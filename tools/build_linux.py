#!/usr/bin/env python3
"""Cross-build the Windows DLLs using MSVC through Wine (no MSBuild needed)."""
import argparse
import concurrent.futures
import os
from pathlib import Path
import re
import subprocess

ROOT = Path(__file__).resolve().parents[1]
SOURCE = ROOT / 'cs2/velocity-cs2/project'
CACHE = Path.home() / '.cache/tooling'


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('configuration', choices=['Ship', 'Development', 'all'], default='all', nargs='?')
    parser.add_argument('--msvc', type=Path, default=CACHE / 'msvc')
    parser.add_argument('--wine-bin', type=Path, default=Path.home() / '.local/share/Steam/steamapps/common/Proton 11.0/files/bin')
    parser.add_argument('--wine-prefix', type=Path, default=CACHE / 'velocity-wine')
    parser.add_argument('--freetype', type=Path, default=CACHE / 'freetype-2.14.3')
    parser.add_argument('-j', type=int, default=2)
    args = parser.parse_args()
    os.chdir(ROOT)
    os.environ['PATH'] = f'{args.msvc}/bin/x64:{args.wine_bin}:' + os.environ['PATH']
    os.environ['WINEPREFIX'] = str(args.wine_prefix)
    os.environ['WINEDEBUG'] = '-all'

    def win(path):
        path = Path(path).resolve()
        try:
            return str(path.relative_to(ROOT)).replace('/', '\\')
        except ValueError:
            return 'Z:' + str(path).replace('/', '\\')

    def run(tool, options, target, inputs=(), extra_outputs=()):
        target = Path(target)
        rsp = target.with_suffix(target.suffix + '.rsp')
        content = ' '.join('"' + str(x).replace('"', '\\"') + '"' for x in options)
        if (target.exists() and all(p.exists() for p in extra_outputs)
                and rsp.exists() and rsp.read_text(encoding='utf-16') == content
                and all(Path(p).stat().st_mtime <= target.stat().st_mtime for p in inputs)):
            return
        target.parent.mkdir(parents=True, exist_ok=True)
        rsp.write_text(content, encoding='utf-16')
        for output in (target, *extra_outputs):
            output.unlink(missing_ok=True)
        print(f'[{tool}] {target.relative_to(ROOT)}', flush=True)
        proc = subprocess.run([tool, '@' + win(rsp)], stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
        log = target.with_suffix(target.suffix + '.log')
        log.write_bytes(proc.stdout)
        if proc.returncode:
            for output in (target, *extra_outputs):
                output.unlink(missing_ok=True)
            print(proc.stdout.decode(errors='replace'), flush=True)
            raise RuntimeError(f'{tool} failed ({proc.returncode}); see {log}')

    def parallel(tasks):
        with concurrent.futures.ThreadPoolExecutor(max_workers=args.j) as pool:
            list(pool.map(lambda f: f(), tasks))

    # Same release static runtime and feature-free FreeType as the vcpkg manifest.
    ftout = ROOT / 'cs2/bin/intermediates/freetype-linux'
    ft = args.freetype.resolve()
    cmake = (ft / 'CMakeLists.txt').read_text()
    sources = re.search(r'set\(BASE_SRCS\s+(.*?)\n\)', cmake, re.S)[1].split()
    sources += ['builds/windows/ftsystem.c', 'builds/windows/ftdebug.c']
    ftobjects = [ftout / (Path(s).stem + '.obj') for s in sources]
    parallel([lambda s=s, obj=obj: run('cl', ['/nologo', '/c', '/MT', '/O2', '/W1', '/D', 'FT2_BUILD_LIBRARY', '/I' + win(ft / 'include'), '/Fo' + win(obj), win(ft / s)], obj, [ft / s]) for s, obj in zip(sources, ftobjects)])
    ftlib = ftout / 'freetype.lib'
    run('lib', ['/nologo', '/OUT:' + win(ftlib)] + [win(o) for o in ftobjects], ftlib, ftobjects)

    textfiles = list(SOURCE.rglob('*.cppm')) + list(SOURCE.rglob('*.cc')) + list(SOURCE.rglob('*.h'))
    headers = sorted(set(h for p in textfiles for h in re.findall(r'import\s*<([^>]+)>', p.read_text())))
    interfaces = {}
    for path in SOURCE.rglob('*.cppm'):
        name = re.search(r'export module ([\w.:]+);', path.read_text())[1]
        interfaces[name] = path
    dependencies = {name: {'velocity:' + dep for dep in re.findall(r'(?:export\s+)?import\s+:([\w.]+);', path.read_text())} for name, path in interfaces.items()}
    common_inputs = list(SOURCE.rglob('*.h')) + list(SOURCE.rglob('*.hpp')) + list(SOURCE.rglob('*.inl'))
    configs = ['Ship', 'Development'] if args.configuration == 'all' else [args.configuration]
    for config in configs:
        out = ROOT / 'cs2/bin/intermediates' / config / 'linux'
        common = ['/nologo', '/c', '/std:c++20', '/permissive-', '/EHsc', '/MT', '/GS-', '/arch:AVX2', '/Gy', '/Z7', '/W1', '/DVELOCITYCS2_EXPORTS', '/D_WINDOWS', '/D_USRDLL', '/DNOMINMAX', '/DWIN32_LEAN_AND_MEAN', '/I' + win(SOURCE), '/I' + win(SOURCE / 'external/phnt'), '/I' + win(ft / 'include')]
        common += ['/DDEV', '/Od', '/Oy-'] if config == 'Development' else ['/DNDEBUG', '/O2', '/Oi']
        header_flags = []
        for h in headers:
            header_flags += ['/headerUnit:angle', h + '=' + win(out / 'headers' / (h + '.ifc'))]
        parallel([lambda h=h: run('cl', common + ['/exportHeader', '/headerName:angle', h, '/ifcOutput', win(out / 'headers' / (h + '.ifc')), '/Fo' + win(out / 'headers' / (h + '.obj'))], out / 'headers' / (h + '.ifc'), extra_outputs=[out / 'headers' / (h + '.obj')]) for h in headers])
        ifcs = {name: out / 'modules' / (name.replace(':', '-') + '.ifc') for name in interfaces}
        objects = {name: path.with_suffix('.obj') for name, path in ifcs.items()}
        remaining = set(interfaces)
        done = set()
        while remaining:
            ready = sorted(name for name in remaining if dependencies[name] <= done)
            if not ready:
                raise RuntimeError(f'Circular module dependencies: {remaining}')
            def build_module(name):
                refs = [x for dep in sorted(done) for x in ['/reference', dep + '=' + win(ifcs[dep])]]
                run('cl', common + header_flags + refs + ['/translateInclude', '/interface', '/TP', '/ifcOutput', win(ifcs[name]), '/Fo' + win(objects[name]), win(interfaces[name])], ifcs[name], [interfaces[name]] + common_inputs + [ifcs[d] for d in dependencies[name]], [objects[name]])
            parallel([lambda name=name: build_module(name) for name in ready])
            remaining.difference_update(ready)
            done.update(ready)
        refs = [x for name in sorted(ifcs) for x in ['/reference', name + '=' + win(ifcs[name])]]
        sources = sorted(p for p in SOURCE.rglob('*') if p.suffix in ('.cc', '.cpp', '.c'))
        objs = [out / 'objects' / p.relative_to(SOURCE).with_suffix('.obj') for p in sources]
        def compile_source(p, obj):
            options = common if p.suffix != '.c' else [x for x in common if x not in ('/std:c++20', '/permissive-', '/EHsc')] + ['/std:c17']
            # phnt_windows.h already sets UNICODE. StackWalker is the only
            # tchar.h consumer and also needs VS CharacterSet's _UNICODE.
            if p.name == 'stackwalker.cpp':
                options = options + ['/D_UNICODE']
            if p.suffix != '.c':
                options = options + header_flags + refs + ['/translateInclude']
            run('cl', options + ['/Fo' + win(obj), win(p)], obj, [p] + common_inputs + list(ifcs.values()))
        parallel([lambda p=p, obj=obj: compile_source(p, obj) for p, obj in zip(sources, objs)])
        dll = ROOT / 'cs2/bin' / ('cs2.dll' if config == 'Ship' else 'velocity-cs2-dev.dll')
        allobjs = objs + list(objects.values()) + [out / 'headers' / (h + '.obj') for h in headers]
        options = ['/NOLOGO', '/DLL', '/SUBSYSTEM:WINDOWS', '/ENTRY:Entry', '/DEBUG', '/OUT:' + win(dll), '/PDB:' + win(dll.with_suffix('.pdb'))]
        if config == 'Ship':
            options += ['/OPT:REF', '/OPT:ICF']
        options += [win(o) for o in allobjs] + [win(ftlib), 'Synchronization.lib', 'winhttp.lib', 'kernel32.lib', 'user32.lib', 'gdi32.lib', 'winspool.lib', 'comdlg32.lib', 'advapi32.lib', 'shell32.lib', 'ole32.lib', 'oleaut32.lib', 'uuid.lib', 'odbc32.lib', 'odbccp32.lib']
        run('link', options, dll, allobjs + [ftlib])
        print(f'Built {dll}', flush=True)


if __name__ == '__main__':
    main()
