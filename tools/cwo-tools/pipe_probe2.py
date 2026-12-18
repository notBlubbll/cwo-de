import ctypes
from ctypes import wintypes
import sys

k32 = ctypes.WinDLL("kernel32", use_last_error=True)
k32.CreateFileW.restype = wintypes.HANDLE
k32.CreateFileW.argtypes = [wintypes.LPCWSTR, wintypes.DWORD, wintypes.DWORD, ctypes.c_void_p,
                            wintypes.DWORD, wintypes.DWORD, wintypes.HANDLE]
k32.ReadFile.argtypes = [wintypes.HANDLE, ctypes.c_void_p, wintypes.DWORD,
                         ctypes.POINTER(wintypes.DWORD), ctypes.c_void_p]
k32.WriteFile.argtypes = [wintypes.HANDLE, ctypes.c_void_p, wintypes.DWORD,
                          ctypes.POINTER(wintypes.DWORD), ctypes.c_void_p]
k32.CloseHandle.argtypes = [wintypes.HANDLE]
k32.SetNamedPipeHandleState.argtypes = [wintypes.HANDLE, ctypes.POINTER(wintypes.DWORD),
                                        ctypes.c_void_p, ctypes.c_void_p]

PIPE_READMODE_MESSAGE = 0x2
GENERIC_READ = 0x80000000
GENERIC_WRITE = 0x40000000
OPEN_EXISTING = 3

name = sys.argv[1]
ptype = int(sys.argv[2])
payload = bytes.fromhex(sys.argv[3]) if len(sys.argv) > 3 else b""

h = k32.CreateFileW(name, GENERIC_READ | GENERIC_WRITE, 0, None, OPEN_EXISTING, 0, None)
if not h or h == ctypes.c_void_p(-1).value:
    print(f"open failed err {k32.GetLastError()}")
    raise SystemExit(2)

hdr = b"WSP1" + ptype.to_bytes(2, "little") + (0).to_bytes(2, "little") + \
    (0x1234).to_bytes(4, "little") + len(payload).to_bytes(4, "little")
wrote = wintypes.DWORD(0)
if not k32.WriteFile(h, hdr + payload, len(hdr) + len(payload), ctypes.byref(wrote), None):
    print(f"write failed err {k32.GetLastError()}")
    raise SystemExit(3)

# read: first the 16-byte header, then len bytes
buf = ctypes.create_string_buffer(65536)
got = wintypes.DWORD(0)
chunks = []
need = 16
while need > 0:
    if not k32.ReadFile(h, buf, 65536, ctypes.byref(got), None) or got.value == 0:
        print(f"read failed err {k32.GetLastError()} after {sum(len(c) for c in chunks)}B")
        break
    chunks.append(buf.raw[:got.value])
    need = 16 + int.from_bytes(b"".join(chunks)[12:16], "little") - sum(len(c) for c in chunks)
data = b"".join(chunks)
k32.CloseHandle(h)

if len(data) >= 16 and data[:4] == b"WSP1":
    t = int.from_bytes(data[4:6], "little")
    r = int.from_bytes(data[6:8], "little")
    fid = int.from_bytes(data[8:12], "little")
    ln = int.from_bytes(data[12:16], "little")
    pl = data[16:16 + ln]
    print(f"reply: type={t} reserved={r} id={fid} len={ln}")
    print("hex: " + pl.hex())
    print("txt: " + "".join(chr(c) if 32 <= c < 127 else "." for c in pl))
else:
    print("raw: " + data[:64].hex())
