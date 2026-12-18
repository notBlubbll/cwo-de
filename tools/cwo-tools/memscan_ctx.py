#!/usr/bin/env python3
"""
memscan_ctx.py - one-shot WSP1 frame scan with CONTEXT bytes after each frame.

Why: the plain memscan read exactly `len` bytes of payload, but the launcher's type=1
reply (36 B) carries a length-prefixed 28-char string that is cut at 6 chars - the
string continues in memory past the declared payload length. Dumping extra context
bytes after each frame shows the real layout (allocator headers, continued strings,
adjacent frames) without which the wire format cannot be reconstructed.

Safe by construction: single ReadProcessMemory pass (no polling loop, no Frida),
so it cannot wedge the target the way the 20 ms watch loop did.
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
        ("BaseAddress", ctypes.c_void_p),
        ("AllocationBase", ctypes.c_void_p),
        ("AllocationProtect", wintypes.DWORD),
        ("__alignment1", wintypes.DWORD),
        ("RegionSize", ctypes.c_size_t),
        ("State", wintypes.DWORD),
        ("Protect", wintypes.DWORD),
        ("Type", wintypes.DWORD),
        ("__alignment2", wintypes.DWORD),
    ]


k32 = ctypes.WinDLL("kernel32", use_last_error=True)
k32.OpenProcess.restype = wintypes.HANDLE
k32.OpenProcess.argtypes = [wintypes.DWORD, wintypes.BOOL, wintypes.DWORD]
k32.CloseHandle.argtypes = [wintypes.HANDLE]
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
    """Printable-ASCII rendering for a quick eyeball."""
    return "".join(chr(c) if 32 <= c < 127 else "." for c in b)


def scan(pid, pattern, max_mb, extra):
    h = k32.OpenProcess(PROCESS_QUERY_INFORMATION | PROCESS_VM_READ, False, pid)
    if not h:
        print(f"OpenProcess failed for pid={pid}")
        return
    mbi = MEMORY_BASIC_INFORMATION()
    addr = 0
    scanned = 0
    MEM_PRIVATE = 0x20000
    frames = []
    try:
        while k32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi)):
            base = mbi.BaseAddress or 0
            size = mbi.RegionSize
            prot = mbi.Protect
            if (mbi.State == MEM_COMMIT and not (prot & PAGE_GUARD) and not (prot & PAGE_NOACCESS)
                    and (prot & 0xFF) in READABLE and 0 < size <= 64 * 1024 * 1024
                    and mbi.Type == MEM_PRIVATE and scanned < max_mb * 1024 * 1024):
                buf = ctypes.create_string_buffer(size)
                got = ctypes.c_size_t(0)
                if k32.ReadProcessMemory(h, ctypes.c_void_p(base), buf, size, ctypes.byref(got)) and got.value:
                    data = buf.raw[:got.value]
                    scanned += len(data)
                    start = 0
                    while True:
                        i = data.find(pattern, start)
                        if i < 0:
                            break
                        if i + 16 <= len(data):
                            ftype = int.from_bytes(data[i + 4:i + 6], "little")
                            fres = int.from_bytes(data[i + 6:i + 8], "little")
                            fid = int.from_bytes(data[i + 8:i + 12], "little")
                            flen = int.from_bytes(data[i + 12:i + 16], "little")
                            if flen <= 8192:
                                end = min(i + 16 + flen + extra, len(data))
                                frames.append({
                                    "va": base + i, "type": ftype, "reserved": fres,
                                    "id": fid, "len": flen,
                                    "hex": data[i + 16:end].hex(),
                                    "ctx": data[i + 16 + flen:end],
                                    "avail": end - (i + 16),
                                })
                        start = i + 4
            nxt = base + size
            if nxt <= addr:
                break
            addr = nxt
    finally:
        k32.CloseHandle(h)
    print(f"scanned {scanned/1048576:.1f} MB, frames: {len(frames)}")
    seen = set()
    for f in frames:
        key = (f["type"], f["len"], f["hex"][:96])
        if key in seen:
            continue
        seen.add(key)
        print(f"\n--- type={f['type']} reserved={f['reserved']} id={f['id']} len={f['len']} va=0x{f['va']:x}")
        print("  payload+ctx: " + f["hex"])
        print("  ascii      : " + ascii_of(bytes.fromhex(f["hex"])))


def main():
    args = [a for a in sys.argv[1:] if not a.startswith("--")]
    name = args[0] if args else "cubeworld"
    extra = 128
    max_mb = 4096
    for a in sys.argv[1:]:
        if a.startswith("--extra"):
            extra = int(a.split("=")[1]) if "=" in a else extra
        if a.startswith("--max-mb"):
            max_mb = int(a.split("=")[1]) if "=" in a else max_mb
    pid = pid_of(name)
    if pid is None:
        print(f"process {name}.exe not running")
        return
    print(f"target {name}.exe pid={pid} extra={extra}B")
    scan(pid, b"WSP1", max_mb, extra)


if __name__ == "__main__":
    main()
