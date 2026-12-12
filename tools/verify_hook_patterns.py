#!/usr/bin/env python3
"""Verify hook and weapon signatures against client.dll and its RTTI vtables."""
import argparse
import hashlib
from pathlib import Path
import re
import struct


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('client', type=Path)
    args = parser.parse_args()
    raw = args.client.read_bytes()
    pe = struct.unpack_from('<I', raw, 0x3c)[0]
    assert raw[:2] == b'MZ' and raw[pe:pe + 4] == b'PE\0\0', 'Invalid PE'
    machine, count = struct.unpack_from('<HH', raw, pe + 4)
    optional_size = struct.unpack_from('<H', raw, pe + 20)[0]
    optional = pe + 24
    assert machine == 0x8664, 'Expected Windows x64'
    base = struct.unpack_from('<Q', raw, optional + 24)[0]
    image = bytearray(struct.unpack_from('<I', raw, optional + 56)[0])
    executable_ranges = []
    for index in range(count):
        section = optional + optional_size + index * 40
        size, rva, raw_size, offset = struct.unpack_from('<IIII', raw, section + 8)
        image[rva:rva + raw_size] = raw[offset:offset + raw_size]
        flags = struct.unpack_from('<I', raw, section + 36)[0]
        if flags & 0x20000000:
            executable_ranges.append((rva, rva + size))
    exception_rva, exception_size = struct.unpack_from('<II', raw, optional + 112 + 3 * 8)
    function_starts = {
        struct.unpack_from('<I', image, offset)[0]
        for offset in range(exception_rva, exception_rva + exception_size, 12)
    }
    source = (Path(__file__).resolve().parents[1] /
              'cs2/velocity-cs2/project/protection/patterns.cc').read_text()
    print('client.dll SHA-256:', hashlib.sha256(raw).hexdigest())
    for name, type_name, slot, leaf in (
        ('parse_report_hit', b'.?AVCCSUsrMsg_ReportHit@@\0', 0, False),
        ('post_network_data_received', b'.?AVCPrediction@@\0', 15, False),
        ('get_spread', b'.?AVC_CSWeaponBase@@\0', 378, True),
        ('weapon_update_accuracy', b'.?AVC_CSWeaponBase@@\0', 416, False),
    ):
        block = source.split('& ' + name + ' =', 1)[1].split(';', 1)[0]
        hashed = re.search(r'Hash\((.*?)\),', block, re.S)[1]
        pattern = ''.join(re.findall(r'"([^"]*)"', hashed)).split(':', 1)[1]
        literals = ''.join(re.findall(r'"([^"]*)"', block))
        assert literals == ('client.dll:' + pattern) * 2, f'{name}: hash/runtime mismatch'
        assert len(pattern) % 2 == 0
        regex = b''.join(
            b'.' if pattern[i:i + 2] == '??'
            else re.escape(bytes.fromhex(pattern[i:i + 2]))
            for i in range(0, len(pattern), 2)
        )
        hits = [m.start() for m in re.finditer(regex, image, re.S)]
        assert len(hits) == 1, f'{name}: expected one match, got {len(hits)}'
        target = hits[0]
        # A leaf getter has no stack frame and need not appear in .pdata.
        if not leaf:
            assert target in function_starts, f'{name}: not a function entry'
        assert any(start <= target < end for start, end in executable_ranges)

        # MSVC x64 RTTI: TypeDescriptor name follows two pointer fields;
        # primary CompleteObjectLocator -> vtable[-1] -> selected virtual slot.
        types = [m.start() - 16 for m in re.finditer(re.escape(type_name), image)]
        assert len(types) == 1, f'{name}: ambiguous RTTI type'
        vtables = []
        for match in re.finditer(re.escape(struct.pack('<I', types[0])), image):
            locator = match.start() - 12
            if locator < 0 or locator + 24 > len(image):
                continue
            signature, displacement, constructor, _, _, self_rva = struct.unpack_from(
                '<6I', image, locator)
            if (signature, displacement, constructor, self_rva) != (1, 0, 0, locator):
                continue
            for ref in re.finditer(re.escape(struct.pack('<Q', base + locator)), image):
                if ref.start() % 8 == 0:
                    vtables.append(ref.start() + 8)
        assert len(vtables) == 1, f'{name}: ambiguous primary vtable'
        expected = struct.unpack_from('<Q', image, vtables[0] + slot * 8)[0] - base
        assert target == expected, f'{name}: signature matched the wrong function'
        print(f'{name}: unique RVA 0x{target:X}; RTTI vtable slot {slot} agrees')


if __name__ == '__main__':
    main()
