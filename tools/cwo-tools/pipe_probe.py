#!/usr/bin/env python3
"""
pipe_probe.py - speak WSP1 to a pipe server like the game does (for probing our own replies).

Usage:
  python pipe_probe.py <pipe-name> <type> [payload-hex]
  python pipe_probe.py list          # list wollay pipes currently open on the machine

Sends one request, prints the reply header + payload. Exits non-zero on any failure.
"""
import socket
import sys

# named pipes on windows via file-like open is easiest through CreateFile; use pywin32-free ctypes
import ctypes
from ctypes import wintypes

GENERIC_READ = 0x80000000
GENERIC_WRITE = 0x40000000
OPEN_EXISTING = 3
FILE_FLAG_OVERLAPPED = 0x40000000
INVALID_HANDLE_VALUE = ctypes.c_void_p(-1).value or -1


def list_pipes():
    out = subprocess.run(["cmd", "/c", r"dir \\.\pipe\ /b"], capture_output=True, text=True).stdout
    for line in out.splitlines():
        if "wollay" in line.lower():
            print("  " + line)
    return 0


subprocess = __import__("subprocess")

k32 = ctypes.WinDLL("kernel32", use_last_error=True)
k32.CreateFileW.restype = wintypes.HANDLE
k32.CreateFileW.argtypes = [wintypes.LPCWSTR, wintypes.DWORD, wintypes.DWORD, ctypes.c_void_p,
                            wintypes.DWORD, wintypes.DWORD, wintypes.HANDLE]
k32.ReadFile.argtypes = [wintypes.HANDLE, ctypes.c_void_p, wintypes.DWORD,
                         ctypes.POINTER(wintypes.DWORD), ctypes.c_void_p]
k32.WriteFile.argtypes = [wintypes.HANDLE, ctypes.c_void_p, wintypes.DWORD,
                          ctypes.POINTER(wintypes.DWORD), ctypes.c_void_p]
k32.CloseHandle.argtypes = [wintypes.HANDLE]


def read_all(h, want_min=16, timeout_s=5):
    import time
    chunks = []
    end = time.time() + timeout_s
    k32.CreateEventW  # noqa (not used; synchronous mode)
    while time.time() < end:
        buf = ctypes.create_string_buffer(65536)
        got = wintypes.DWORD(0)
        ok = k32.ReadFile(h, buf, 65536, ctypes.byref(got), None)
        n = got.value
        if ok and n:
            chunks.append(buf.raw[:n])
            want_min -= n
            if want_min <= 0:
                break
        else:
            err = k32.GetLastError() if not ok else 0
            if err == 0x109:  # broken pipe
                break
            time.sleep(0.05)
    return b"".join(chunks)


def parse_frames(data):
    frames = []
    off = 0
    while off + 16 <= len(data):
        if data[off:off + 4] != b"WSP1":
            break
        t = int.from_bytes(data[off + 4:off + 6], "little")
        r = int.from_bytes(data[off + 6:off + 8], "little")
        fid = int.from_bytes(data[off + 8:off + 12], "little")
        ln = int.from_bytes(data[off + 12:off + 16], "little")
        if off + 16 + ln > len(data):
            frames.append((t, r, fid, ln, None))
            break
        frames.append((t, r, fid, ln, data[off + 16:off + 16 + ln]))
        off += 16 + ln
    return frames


def main():
    if len(sys.argv) > 1 and sys.argv[1] == "list":
        raise SystemExit(list_pipes())
    pipe, t = sys.argv[1], int(sys.argv[2])
    payload = bytes.fromhex(sys.argv[3]) if len(sys.argv) > 3 else b""
    name = pipe if pipe.startswith("\\\\") else rf"\\.\pipe\{pipe}"
    h = k32.CreateFileW(name, GENERIC_READ | GENERIC_WRITE, 0, None, OPEN_EXISTING, 0, None)
    if h == INVALID_HANDLE_VALUE or not h:
        print(f"open failed: err {k32.GetLastError()}")
        raise SystemExit(2)
    # id=0x1234 (non-zero), reserved=0
    hdr = b"WSP1" + t.to_bytes(2, "little") + (0).to_bytes(2, "little") + \
        (0x1234).to_bytes(4, "little") + len(payload).to_bytes(4, "little")
    wrote = wintypes.DWORD(0)
    if not k32.WriteFile(h, hdr + payload, len(hdr) + len(payload), ctypes.byref(wrote), None):
        print(f"write failed: err {k32.GetLastError()}")
        raise SystemExit(3)
    data = read_all(h, want_min=16, timeout_s=5)
    k32.CloseHandle(h)
    frames = parse_frames(data)
    for t2, r2, fid2, ln2, pl in frames:
        print(f"reply: type={t2} reserved={r2} id={fid2} len={ln2}")
        if pl is not None:
            print("  hex: " + pl.hex()[:400])
            txt = "".join(chr(c) if 32 <= c < 127 else "." for c in pl[:400])
            print("  txt: " + txt)


if __name__ == "__main__":
    main()
