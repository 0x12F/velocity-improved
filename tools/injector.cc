#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <windows.h>
#include <tlhelp32.h>
#include <fcntl.h>
#include <io.h>

#include <cstdint>
#include <cstdio>
#include <cwchar>
#include <string>
#include <vector>

namespace {

struct Handle {
  HANDLE value;
  ~Handle() {
    if (value && value != INVALID_HANDLE_VALUE) CloseHandle(value);
  }
  Handle(const Handle&) = delete;
  Handle& operator=(const Handle&) = delete;
  explicit Handle(HANDLE handle) : value(handle) {}
};

int Error(const wchar_t* operation) {
  const DWORD code = GetLastError();
  wchar_t message[512]{};
  FormatMessageW(FORMAT_MESSAGE_FROM_SYSTEM | FORMAT_MESSAGE_IGNORE_INSERTS,
                 nullptr, code, 0, message, 512, nullptr);
  fwprintf(stderr, L"%ls failed (%lu): %ls\n", operation, code, message);
  return 1;
}

HANDLE Modules(DWORD pid) {
  for (int attempt = 0; attempt < 8; ++attempt) {
    HANDLE result = CreateToolhelp32Snapshot(TH32CS_SNAPMODULE, pid);
    if (result != INVALID_HANDLE_VALUE || GetLastError() != ERROR_BAD_LENGTH)
      return result;
    Sleep(10);
  }
  return INVALID_HANDLE_VALUE;
}

DWORD FindProcess(const wchar_t* target) {
  if (*target && wcsspn(target, L"0123456789") == wcslen(target)) {
    wchar_t* end = nullptr;
    const auto pid = _wcstoui64(target, &end, 10);
    if (pid > 0 && pid <= MAXDWORD) return static_cast<DWORD>(pid);
    SetLastError(ERROR_INVALID_PARAMETER);
    return 0;
  }
  Handle snapshot(CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0));
  if (snapshot.value == INVALID_HANDLE_VALUE) return 0;
  PROCESSENTRY32W entry{sizeof(entry)};
  DWORD found = 0;
  if (!Process32FirstW(snapshot.value, &entry)) return 0;
  do {
    if (_wcsicmp(entry.szExeFile, target) != 0) continue;
    if (found) {
      fwprintf(stderr, L"Multiple matching processes; specify a Windows PID.\n");
      SetLastError(ERROR_DUP_NAME);
      return 0;
    }
    found = entry.th32ProcessID;
  } while (Process32NextW(snapshot.value, &entry));
  if (!found) SetLastError(ERROR_NOT_FOUND);
  return found;
}

// Resolve the owning module too: LoadLibraryW can be forwarded to KernelBase.
LPTHREAD_START_ROUTINE RemoteLoader(DWORD pid) {
  const auto loader = GetProcAddress(GetModuleHandleW(L"kernel32.dll"),
                                     "LoadLibraryW");
  if (!loader) return nullptr;
  HMODULE owner = nullptr;
  if (!GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS |
                            GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                        reinterpret_cast<LPCWSTR>(loader), &owner))
    return nullptr;
  wchar_t owner_path[32768]{};
  if (!GetModuleFileNameW(owner, owner_path, 32768)) return nullptr;
  const wchar_t* name = wcsrchr(owner_path, L'\\');
  name = name ? name + 1 : owner_path;
  const auto offset = reinterpret_cast<std::uintptr_t>(loader) -
                      reinterpret_cast<std::uintptr_t>(owner);
  Handle snapshot(Modules(pid));
  if (snapshot.value == INVALID_HANDLE_VALUE) return nullptr;
  MODULEENTRY32W entry{sizeof(entry)};
  if (!Module32FirstW(snapshot.value, &entry)) return nullptr;
  do {
    if (_wcsicmp(entry.szModule, name) == 0 && offset < entry.modBaseSize)
      return reinterpret_cast<LPTHREAD_START_ROUTINE>(entry.modBaseAddr + offset);
  } while (Module32NextW(snapshot.value, &entry));
  SetLastError(ERROR_MOD_NOT_FOUND);
  return nullptr;
}

bool IsLoaded(DWORD pid, const wchar_t* path) {
  Handle snapshot(Modules(pid));
  if (snapshot.value == INVALID_HANDLE_VALUE) return false;
  MODULEENTRY32W entry{sizeof(entry)};
  if (!Module32FirstW(snapshot.value, &entry)) return false;
  do {
    if (_wcsicmp(entry.szExePath, path) == 0) return true;
  } while (Module32NextW(snapshot.value, &entry));
  return false;
}

bool IsX64Dll(const wchar_t* path) {
  Handle file(CreateFileW(path, GENERIC_READ, FILE_SHARE_READ, nullptr,
                          OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr));
  if (file.value == INVALID_HANDLE_VALUE) return false;
  IMAGE_DOS_HEADER dos{};
  DWORD bytes = 0;
  if (!ReadFile(file.value, &dos, sizeof(dos), &bytes, nullptr) ||
      bytes != sizeof(dos) || dos.e_magic != IMAGE_DOS_SIGNATURE ||
      dos.e_lfanew < static_cast<LONG>(sizeof(dos))) return false;
  LARGE_INTEGER offset{};
  offset.QuadPart = dos.e_lfanew;
  if (!SetFilePointerEx(file.value, offset, nullptr, FILE_BEGIN)) return false;
  DWORD signature = 0;
  IMAGE_FILE_HEADER header{};
  return ReadFile(file.value, &signature, sizeof(signature), &bytes, nullptr) &&
         bytes == sizeof(signature) && signature == IMAGE_NT_SIGNATURE &&
         ReadFile(file.value, &header, sizeof(header), &bytes, nullptr) &&
         bytes == sizeof(header) && header.Machine == IMAGE_FILE_MACHINE_AMD64 &&
         (header.Characteristics & IMAGE_FILE_DLL);
}

}  // namespace

int wmain(int argc, wchar_t** argv) {
  static_assert(sizeof(void*) == 8, "Build the injector for x64.");
  _setmode(_fileno(stdout), _O_U8TEXT);
  _setmode(_fileno(stderr), _O_U8TEXT);
  if (argc != 3) {
    fwprintf(stderr, L"Usage: injector.exe <process.exe | Windows-PID> <DLL-path>\n");
    return 2;
  }
  std::vector<wchar_t> buffer(32768);
  const DWORD length = GetFullPathNameW(argv[2], static_cast<DWORD>(buffer.size()),
                                       buffer.data(), nullptr);
  if (!length) return Error(L"GetFullPathNameW");
  if (length >= buffer.size()) {
    fwprintf(stderr, L"DLL path is too long.\n");
    return 1;
  }
  const std::wstring path(buffer.data(), length);
  if (!IsX64Dll(path.c_str())) {
    fwprintf(stderr, L"DLL must be a readable Windows x64 DLL: %ls\n", path.c_str());
    return 1;
  }
  const DWORD pid = FindProcess(argv[1]);
  if (!pid) return Error(L"FindProcess (use the game's Proton prefix)");
  Handle process(OpenProcess(PROCESS_CREATE_THREAD | PROCESS_QUERY_INFORMATION |
                                 PROCESS_VM_OPERATION | PROCESS_VM_WRITE |
                                 PROCESS_VM_READ, FALSE, pid));
  if (!process.value) return Error(L"OpenProcess");
  USHORT machine = 0, native = 0;
  if (!IsWow64Process2(process.value, &machine, &native))
    return Error(L"IsWow64Process2");
  if (machine != IMAGE_FILE_MACHINE_UNKNOWN || native != IMAGE_FILE_MACHINE_AMD64) {
    fwprintf(stderr, L"Target must be a Windows x64 process.\n");
    return 1;
  }
  if (IsLoaded(pid, path.c_str())) {
    wprintf(L"DLL is already loaded in Windows PID %lu.\n", pid);
    return 0;
  }
  const auto loader = RemoteLoader(pid);
  if (!loader) return Error(L"Resolve remote LoadLibraryW");
  const SIZE_T bytes = (path.size() + 1) * sizeof(wchar_t);
  void* remote = VirtualAllocEx(process.value, nullptr, bytes,
                                MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE);
  if (!remote) return Error(L"VirtualAllocEx");
  SIZE_T written = 0;
  if (!WriteProcessMemory(process.value, remote, path.c_str(), bytes, &written) ||
      written != bytes) {
    const DWORD error = GetLastError();
    VirtualFreeEx(process.value, remote, 0, MEM_RELEASE);
    SetLastError(error);
    return Error(L"WriteProcessMemory");
  }
  Handle thread(CreateRemoteThread(process.value, nullptr, 0, loader, remote, 0,
                                    nullptr));
  if (!thread.value) {
    const DWORD error = GetLastError();
    VirtualFreeEx(process.value, remote, 0, MEM_RELEASE);
    SetLastError(error);
    return Error(L"CreateRemoteThread");
  }
  const DWORD wait = WaitForSingleObject(thread.value, 30000);
  if (wait != WAIT_OBJECT_0) {
    // The loader may still read the path. Leave it allocated until process exit.
    if (wait == WAIT_FAILED) return Error(L"WaitForSingleObject");
    fwprintf(stderr, L"Loader timed out; result unknown. Remote path retained.\n");
    return 1;
  }
  VirtualFreeEx(process.value, remote, 0, MEM_RELEASE);
  // A thread exit code is only 32 bits; verify the full module path instead
  // of treating it as a 64-bit HMODULE.
  if (!IsLoaded(pid, path.c_str())) {
    fwprintf(stderr, L"DLL was not found in the target after loading. Check DLL "
                     L"dependencies and its initialization logs.\n");
    return 1;
  }
  wprintf(L"Loaded %ls into Windows PID %lu.\n", path.c_str(), pid);
  return 0;
}
