#!/usr/bin/env python3
"""
memscan_json.py - one-shot scan of a process's private memory for JSON keys / markers,
dumping context around each hit. Read-only (ReadProcessMemory), no polling loop.

Why: the launcher's WSP1 reply builders emit JSON bodies (size classes 0x77a / 0x1880
per the disassembly), and the memory copy shows exactly what the launcher serves.
"""
import ctypes
import sys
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


NEEDLES = [
    b'"realms"', b'"endpoints"', b'"announcements"', b'"notices"', b'"incoming"',
    b'"expiresAt"', b'"createdAt"', b'"revision"', b'"username"', b'"ticket"',
    b'"channels"', b'"access"', b'"region"', b'"host"', b'"port"', b'"name"',
    b'OWJ1', b'WSP1',
]


def scan(pid, max_mb, ctx):
    h = k32.OpenProcess(PROCESS_QUERY_INFORMATION | PROCESS_VM_READ, False, pid)
    if not h:
        print(f"OpenProcess failed pid={pid}")
        return
    mbi = MEMORY_BASIC_INFORMATION()
    addr = 0
    scanned = 0
    MEM_PRIVATE = 0x20000
    hits = []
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
                    for needle in NEEDLES:
                        start = 0
                        while True:
                            i = data.find(needle, start)
                            if i < 0:
                                break
                            lo = max(0, i - ctx)
                            hi = min(len(data), i + len(needle) + ctx)
                            hits.append({
                                "needle": needle.decode("ascii", "replace"),
                                "va": base + i,
                                "blob": data[lo:hi],
                            })
                            start = i + len(needle)
            nxt = base + size
            if nxt <= addr:
                break
            addr = nxt
    finally:
        k32.CloseHandle(h)
    print(f"scanned {scanned/1048576:.1f} MB, hits: {len(hits)}")
    seen = set()
    shown = 0
    for hit in hits:
        text = ascii_of(hit["blob"])
        # dedup on the interesting middle: strip surrounding dots
        core = text.strip(".")
        key = (hit["needle"], core[:160])
        if key in seen:
            continue
        seen.add(key)
        shown += 1
        if shown > 40:
            print("  ... (more hits suppressed)")
            break
        print(f"\n=== '{hit['needle']}' @ 0x{hit['va']:x} ===")
        print("  " + text)


def main():
    args = [a for a in sys.argv[1:] if not a.startswith("--")]
    name = args[0] if args else "wollay-launcher"
    ctx = 200
    max_mb = 4096
    for a in sys.argv[1:]:
        if a.startswith("--ctx"):
            ctx = int(a.split("=")[1]) if "=" in a else ctx
        if a.startswith("--max-mb"):
            max_mb = int(a.split("=")[1]) if "=" in a else max_mb
    pid = pid_of(name)
    if pid is None:
        print(f"process {name}.exe not running")
        return
    print(f"target {name}.exe pid={pid} ctx={ctx}B")
    scan(pid, max_mb, ctx)


if __name__ == "__main__":
    main()
