#!/usr/bin/env bash
set -euo pipefail
cd -- "$(dirname -- "${BASH_SOURCE[0]}")/.."
export PATH="${MSVC_ROOT:-$HOME/.cache/tooling/msvc}/bin/x64:${WINE_BIN:-$HOME/.local/share/Steam/steamapps/common/Proton 11.0/files/bin}:$PATH"
export WINEPREFIX="${BUILD_WINEPREFIX:-$HOME/.cache/tooling/velocity-wine}"
export WINEDEBUG=-all
mkdir -p cs2/bin/intermediates/injector
cl /nologo /std:c++20 /EHsc /W4 /WX /O2 /MT /Z7 \
  /Fo'cs2/bin/intermediates/injector/injector.obj' \
  /Fe'cs2/bin/injector.exe' tools/injector.cc \
  /link /DEBUG /INCREMENTAL:NO /PDB:cs2/bin/injector.pdb
