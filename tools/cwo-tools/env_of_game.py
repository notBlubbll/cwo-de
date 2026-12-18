import ctypes
import subprocess
from ctypes import wintypes

ntdll = ctypes.WinDLL("ntdll")
k32 = ctypes.WinDLL("kernel32", use_last_error=True)


class PBI(ctypes.Structure):
    _fields_ = [("ExitStatus", ctypes.c_void_p), ("PebBaseAddress", ctypes.c_void_p),
                ("AffinityMask", ctypes.c_void_p), ("BasePriority", ctypes.c_void_p),
                ("UniqueProcessId", ctypes.c_void_p), ("InheritedFromUniqueProcessId", ctypes.c_void_p)]


class SMBI(ctypes.Structure):
    _fields_ = [("BaseAddress", ctypes.c_void_p), ("AllocationBase", ctypes.c_void_p),
                ("AllocationProtect", wintypes.DWORD), ("__alignment1", wintypes.DWORD),
                ("RegionSize", ctypes.c_size_t), ("State", wintypes.DWORD),
                ("Protect", wintypes.DWORD), ("Type", wintypes.DWORD),
                ("__alignment2", wintypes.DWORD)]


PROCESS_BASIC_INFORMATION = 0
k32.OpenProcess.restype = wintypes.HANDLE
k32.OpenProcess.argtypes = [wintypes.DWORD, wintypes.BOOL, wintypes.DWORD]
k32.ReadProcessMemory.argtypes = [wintypes.HANDLE, ctypes.c_void_p, ctypes.c_void_p,
                                  ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]
k32.VirtualQueryEx.argtypes = [wintypes.HANDLE, ctypes.c_void_p, ctypes.POINTER(SMBI), ctypes.c_size_t]


def read(h, addr, size):
    buf = ctypes.create_string_buffer(size)
    got = ctypes.c_size_t(0)
    if not k32.ReadProcessMemory(h, ctypes.c_void_p(addr), buf, size, ctypes.byref(got)):
        return None
    return buf.raw[:got.value]


def pid_of(name):
    out = subprocess.run(["tasklist", "/FI", f"IMAGENAME eq {name}.exe", "/FO", "CSV", "/NH"],
                         capture_output=True, text=True).stdout
    for line in out.splitlines():
        parts = [p.strip('"') for p in line.split('","')]
        if len(parts) >= 2 and parts[0].lower() == f"{name}.exe".lower():
            return int(parts[1])
    return None


pid = pid_of("cubeworld")
if pid is None:
    print("cubeworld not running")
    raise SystemExit
h = k32.OpenProcess(0x0400 | 0x0010, False, pid)
if not h:
    print(f"OpenProcess failed ({ctypes.GetLastError()})")
    raise SystemExit

pbi = PBI()
ret = ntdll.NtQueryInformationProcess(wintypes.HANDLE(h), PROCESS_BASIC_INFORMATION,
                                      ctypes.byref(pbi), ctypes.sizeof(pbi), None)
if ret:
    print(f"NtQueryInformationProcess failed: 0x{ret & 0xffffffff:x}")
    raise SystemExit
peb = pbi.PebBaseAddress
print(f"game pid={pid} peb=0x{peb:x}")

pp = int.from_bytes(read(h, peb + 0x20, 8), "little")
print(f"ProcessParameters=0x{pp:x}")
env_ptr = int.from_bytes(read(h, pp + 0x80, 8), "little")
env_size_field = int.from_bytes(read(h, pp + 0x3F0, 8), "little")
print(f"Environment=0x{env_ptr:x} EnvironmentSize field=0x{env_size_field:x}")

size = env_size_field if 0 < env_size_field < 0x100000 else 0x10000
raw = read(h, env_ptr, size)
if raw is None:
    print("env read failed")
    raise SystemExit
# UTF-16LE, double-null terminated
text = raw.decode("utf-16-le", errors="replace")
end = text.find("\x00\x00")
if end >= 0:
    text = text[:end]
lines = [l for l in text.split("\x00") if l]
print(f"env vars: {len(lines)}")
for l in lines:
    if "WOLLAY" in l.upper() or "pipe" in l.lower() or "wollay" in l.lower():
        print("  " + l)
print("--- full list head ---")
for l in lines[:25]:
    print("  " + l)
