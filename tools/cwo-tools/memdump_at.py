import ctypes
import subprocess
import sys
from ctypes import wintypes

k32 = ctypes.WinDLL("kernel32", use_last_error=True)
k32.OpenProcess.restype = wintypes.HANDLE
k32.OpenProcess.argtypes = [wintypes.DWORD, wintypes.BOOL, wintypes.DWORD]
k32.ReadProcessMemory.argtypes = [wintypes.HANDLE, ctypes.c_void_p, ctypes.c_void_p,
                                  ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]


def pid_of(name):
    out = subprocess.run(["tasklist", "/FI", f"IMAGENAME eq {name}.exe", "/FO", "CSV", "/NH"],
                         capture_output=True, text=True).stdout
    for line in out.splitlines():
        parts = [p.strip('"') for p in line.split('","')]
        if len(parts) >= 2 and parts[0].lower() == f"{name}.exe".lower():
            return int(parts[1])
    return None


def dump(name, va_hex, before, after):
    pid = pid_of(name)
    if pid is None:
        print(f"{name} not running")
        return
    h = k32.OpenProcess(0x0400 | 0x0010, False, pid)
    va = int(va_hex, 16) - before
    buf = ctypes.create_string_buffer(before + after)
    got = ctypes.c_size_t(0)
    if not k32.ReadProcessMemory(h, ctypes.c_void_p(va), buf, before + after, ctypes.byref(got)):
        print(f"read failed at 0x{va:x}")
        return
    data = buf.raw[:got.value]
    print(f"--- {name} pid={pid} @ 0x{va:x} (+{before} marks the target) ---")
    for off in range(0, len(data), 16):
        row = data[off:off + 16]
        hexs = " ".join(f"{b:02x}" for b in row)
        asc = "".join(chr(b) if 32 <= b < 127 else "." for b in row)
        marker = " <== target" if off <= before < off + 16 else ""
        print(f"  0x{va + off:012x}  {hexs:<48}  {asc}{marker}")


if __name__ == "__main__":
    dump(sys.argv[1], sys.argv[2], int(sys.argv[3]), int(sys.argv[4]))
