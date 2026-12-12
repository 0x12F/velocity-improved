## Requirements

- Visual Studio 2026 with the Desktop development with C++ workload
- MSVC v145 C++ x64/x86 build tools and a Windows 10/11 SDK
- vcpkg integration for Visual Studio
- x64 CPU with AVX2 support
- Internet access for the first dependency restore

FreeType is declared in `cs2/velocity-cs2/vcpkg.json` and restored through
Visual Studio's vcpkg integration using the `x64-windows-static` triplet.
Both configurations use the release static runtime and release dependencies.

## Build Guide

Open `cs2/velocity-cs2.slnx` in Visual Studio, select **Ship | x64** or
**Development | x64**, and choose **Build > Build Solution**.
You can also open `cs2/velocity-cs2/velocity-cs2.vcxproj` directly.

Alternatively, from a Developer Command Prompt at the repository root:

```cmd
msbuild cs2\velocity-cs2\velocity-cs2.vcxproj /p:Configuration=Ship /p:Platform=x64
msbuild cs2\velocity-cs2\velocity-cs2.vcxproj /p:Configuration=Development /p:Platform=x64
```

Outputs are `cs2/bin/cs2.dll` and `cs2/bin/velocity-cs2-dev.dll`.
Intermediate files and compiled modules are isolated under
`cs2/bin/intermediates/<Configuration>/`. Use Visual Studio's Clean/Rebuild
commands, or add `/t:Clean` or `/t:Rebuild` to the corresponding MSBuild command.

The project builds directly with MSVC and MSBuild. MSVC 14.50 or newer is
required: the older 14.42 compiler fails to import the combined module
containing JSON templates.

### Cross-building on Linux

`tools/build_linux.py` builds the same Windows x64 DLLs using MSVC through
Wine or Proton. It does not produce a native Linux library.

Install MSVC 14.50 or newer and the Windows SDK with
[msvc-wine](https://github.com/mstorsjo/msvc-wine), including its `install.sh`
wrapper setup. Obtain FreeType **2.14.3** (the version selected by the vcpkg
baseline), for example from the upstream `VER-2-14-3` tag. The script compiles
FreeType statically with its bundled compression support and no optional
external dependencies.

With the tools installed at the script's default locations:

```bash
python tools/build_linux.py all
# Or build one configuration:
python tools/build_linux.py Ship
python tools/build_linux.py Development
```

Run `python tools/build_linux.py --help` to override the MSVC installation,
Wine executable directory, dedicated Wine prefix, FreeType source directory,
or parallel job count. Defaults use `~/.cache/tooling/{msvc,velocity-wine,
freetype-2.14.3}` and Steam's `Proton 11.0/files/bin` directory. Two compiler
jobs run at a time. Build products stay in `cs2/bin/`, with Linux build
intermediates and per-file compiler logs under
`cs2/bin/intermediates/<Configuration>/linux/`.

### Basic injector (Windows x64 / Proton)

Build the C++ injector with the installed Linux toolchain:

```bash
bash tools/build_injector.sh
```

Output: `cs2/bin/injector.exe` and `injector.pdb`. The build script accepts
`MSVC_ROOT`, `WINE_BIN`, and `BUILD_WINEPREFIX` environment overrides.
On Windows, from an x64 Developer Command Prompt:

```cmd
cl /std:c++20 /EHsc /W4 /O2 /MT tools\injector.cc /Fe:cs2\bin\injector.exe
```

Usage: `injector.exe <process.exe | Windows-PID> <DLL-path>`.
Start the Windows game under Proton first. Run the injector with the **same
Proton version and compatibility prefix** as that game. Native Linux
processes cannot load these Windows DLLs. For example, from the repository
root, adjusting these paths for your Steam library and selected Proton:

```bash
steam_root="$HOME/.local/share/Steam"
proton="$steam_root/steamapps/common/Proton 11.0/proton"
export STEAM_COMPAT_CLIENT_INSTALL_PATH="$steam_root"
export STEAM_COMPAT_DATA_PATH="$steam_root/steamapps/compatdata/730"
"$proton" runinprefix "$PWD/cs2/bin/injector.exe" cs2.exe \
  'cs2\bin\velocity-cs2-dev.dll'
```

Use `'cs2\bin\cs2.dll'` for Ship. PIDs are Windows/Wine PIDs, not Linux
PIDs; specifying `cs2.exe` avoids that distinction. If multiple processes
match, the injector asks for a PID. DLL paths are interpreted inside Wine;
relative paths resolve from the working directory, and absolute host paths
can be written as `Z:\home\...\file.dll`.

The injector uses `LoadLibraryW`, waits up to 30 seconds, and checks the
target's loaded modules. Success confirms loading; the DLL's asynchronous
initialization may still fail, so consult its logs when diagnosing issues.

## Contributing

Contributions are welcome. If you want to help, open a pull request with a clear
description of what changed and why.

Follow the [Google C++ Style Guide](https://google.github.io/styleguide/cppguide.html)
for first-party code. Use `.cc` implementation files, `.cppm` module interface
files, and lowercase filenames with underscores. Reserve `.h` files for
textual platform/macro boundaries, with path-based `VELOCITY_..._H_` guards.
Both build configurations target C++20.

Bundled code under `project/external/` retains its upstream style and filenames.
Windows ABI declarations, engine-facing names in strings, and third-party API
names must retain their required spelling. Keep platform integration includes
in the global module fragment when making style changes.

## Why

I was bored.

![image](media/menu.jpg)
