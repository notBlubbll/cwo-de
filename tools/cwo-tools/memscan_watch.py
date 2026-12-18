#!/usr/bin/env python3
"""
memscan_watch.py - repeated LIGHT one-shot scans of a process's private memory for WSP1 frames.

Why: the launcher is serving a live in-world session; its reply frames are transient but the
per-pass volume is tiny (~16 MB), so a 300 ms cadence is ~50 MB/s of ReadProcessMemory - nothing
like the 20 ms x 2 GB loop that wedged the launcher before. No Frida, no injection, read-only.

Prints each NEW (type, reserved, len, payload-head) once, with context bytes.
"""
import ctypes
import sys
import time
from ctypes import wintypes

PROCESS_QUERY_INFORMATION = 0x0400
PROCESS_VM_READ = 0x0010
MEM_COMMIT = 0x1000
PAGE_GUARD = 0x100
PAGE_NOACCESS = 0x01
READABLE = (0x02, 0x04, 0x08, 0x20, 0x40, 0x80)


class MEMORY_BASIC_INFORMATION(ctypes.Structure):
    _fields_ = [
        ("BaseAddress", ctypes.c_void_p), ("AllocationBase", ctypes.c_void_p),
        ("AllocationProtect", wintypes.DWORD), ("__alignment1", wintypes.DWORD),
        ("RegionSize", ctypes.c_size_t), ("State", wintypes.DWORD),
        ("Protect", wintypes.DWORD), ("Type", wintypes.DWORD),
        ("__alignment2", wintypes.DWORD),
    ]


k32 = ctypes.WinDLL("kernel32", use_last_error=True)
k32.OpenProcess.restype = wintypes.HANDLE
k32.OpenProcess.argtypes = [wintypes.DWORD, wintypes.BOOL, wintypes.DWORD]
k32.VirtualQueryEx.argtypes = [wintypes.HANDLE, ctypes.c_void_p,
                               ctypes.POINTER(MEMORY_BASIC_INFORMATION), ctypes.c_size_t]
k32.VirtualQueryEx.restype = ctypes.c_size_t
k32.ReadProcessMemory.argtypes = [wintypes.HANDLE, ctypes.c_void_p, ctypes.c_void_p,
                                  ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]
k32.ReadProcessMemory.restype = ctypes.wintypes.BOOL


def pid_of(name):
    import subprocess
    out = subprocess.run(["tasklist", "/FI", f"IMAGENAME eq {name}.exe", "/FO", "CSV", "/NH"],
                         capture_output=True, text=True).stdout
    for line in out.splitlines():
        parts = [p.strip('"') for p in line.split('","')]
        if len(parts) >= 2 and parts[0].lower() == f"{name}.exe".lower():
            return int(parts[1])
    return None


def ascii_of(b):
    return "".join(chr(c) if 32 <= c < 127 else "." for c in b)


def scan_once(h, pattern, extra):
    mbi = MEMORY_BASIC_INFORMATION()
    addr = 0
    frames = []
    MEM_PRIVATE = 0x20000
    while k32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi)):
        base = mbi.BaseAddress or 0
        size = mbi.RegionSize
        prot = mbi.Protect
        if (mbi.State == MEM_COMMIT and not (prot & PAGE_GUARD) and not (prot & PAGE_NOACCESS)
                and (prot & 0xFF) in READABLE and 0 < size <= 64 * 1024 * 1024
                and mbi.Type == MEM_PRIVATE):
            buf = ctypes.create_string_buffer(size)
            got = ctypes.c_size_t(0)
            if k32.ReadProcessMemory(h, ctypes.c_void_p(base), buf, size, ctypes.byref(got)) and got.value:
                data = buf.raw[:got.value]
                start = 0
                while True:
                    i = data.find(pattern, start)
                    if i < 0:
                        break
                    if pattern == b"WSP1" and i + 16 <= len(data):
                        ftype = int.from_bytes(data[i + 4:i + 6], "little")
                        fres = int.from_bytes(data[i + 6:i + 8], "little")
                        fid = int.from_bytes(data[i + 8:i + 12], "little")
                        flen = int.from_bytes(data[i + 12:i + 16], "little")
                        if flen <= 8192:
                            end = min(i + 16 + flen + extra, len(data))
                            frames.append((ftype, fres, fid, flen, data[i + 16:end]))
                    else:
                        end = min(i + len(pattern) + extra, len(data))
                        frames.append((-1, -1, -1, len(pattern), data[i:end]))
                    start = i + len(pattern)
        nxt = base + size
        if nxt <= addr:
            break
        addr = nxt
    return frames


def main():
    args = [a for a in sys.argv[1:] if not a.startswith("--")]
    name = args[0] if args else "wollay-launcher"
    seconds, interval, extra = 60, 0.3, 96
    pattern = b"WSP1"
    for a in sys.argv[1:]:
        if a.startswith("--watch"):
            seconds = int(a.split("=")[1]) if "=" in a else seconds
        if a.startswith("--interval"):
            interval = float(a.split("=")[1]) if "=" in a else interval
        if a.startswith("--extra"):
            extra = int(a.split("=")[1]) if "=" in a else extra
        if a.startswith("--needle"):
            v = a.split("=", 1)[1] if "=" in a else ""
            pattern = v.encode("ascii", "replace") if v else pattern
    pid = None
    deadline = time.time() + seconds
    while pid is None and time.time() < deadline:
        pid = pid_of(name)
        if pid is None:
            time.sleep(1.0)
    if pid is None:
        print(f"process {name}.exe never appeared within {seconds}s")
        return
    h = k32.OpenProcess(PROCESS_QUERY_INFORMATION | PROCESS_VM_READ, False, pid)
    if not h:
        print(f"OpenProcess failed pid={pid}")
        return
    print(f"watching {name}.exe pid={pid} for {seconds}s (interval {interval}s, extra {extra}B, needle {pattern[:24]!r})", flush=True)
    seen = {}
    deadline = time.time() + seconds
    passes = 0
    while time.time() < deadline:
        t0 = time.time()
        for f in scan_once(h, pattern, extra):
            ftype, fres, fid, flen, blob = f
            key = (ftype, flen, bytes(blob[:48]))
            if key in seen:
                seen[key] += 1
                continue
            seen[key] = 1
            label = f"type={ftype} reserved={fres} id={fid} len={flen}" if ftype >= 0 else f"needle-hit len={flen}"
            print(f"[{time.strftime('%H:%M:%S')}] NEW {label}", flush=True)
            print(f"            {blob.hex()}", flush=True)
            print(f"            ascii: {ascii_of(blob[:240])}", flush=True)
        passes += 1
        dt = time.time() - t0
        time.sleep(max(0.01, interval - dt))
    k32.CloseHandle(h)
    print(f"\n{passes} passes, {len(seen)} distinct frame(s):", flush=True)
    for (t, ln, head), cnt in sorted(seen.items()):
        print(f"  type={t} len={ln} x{cnt}  {head.hex()[:80]}", flush=True)


if __name__ == "__main__":
    main()
