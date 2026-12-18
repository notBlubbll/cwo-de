#!/usr/bin/env python3
"""
memscan_wsp1.py - find, decode and WATCH WSP1 frames inside a live process (ctypes, no deps).

Why: the LAUNCHER serves the sign-in pipe that works, so its memory holds the correct reply
bodies. Our own bodies are rejected (the game asks and then drops the pipe, err 109), and the
recovered type=12 frame is BINARY - 25 bytes with the account name inline - not the JSON body
our client has been sending.

Framing (recovered earlier from game memory):
    "WSP1" | u16 type | u16 reserved | u32 id | u32 len | payload

Usage:
  python memscan_wsp1.py [process] [--dump] [--max-mb N] [--watch=SECONDS]

Watch mode exists because the bodies are short-lived: start it, then trigger a sign-in
(click Play in the official launcher) and every new frame is printed as it appears.
"""
import ctypes
import sys
import time
from ctypes import wintypes
from collections import Counter

PROCESS_QUERY_INFORMATION = 0x0400
PROCESS_VM_READ = 0x0010
MEM_COMMIT = 0x1000
PAGE_GUARD = 0x100
PAGE_NOACCESS = 0x01
READABLE = (0x02, 0x04, 0x08, 0x20, 0x40, 0x80)   # R, RW, WC, ER, ERW, EWC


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
k32.ReadProcessMemory.restype = wintypes.BOOL


def pid_of(name):
    import subprocess
    out = subprocess.run(["tasklist", "/FI", f"IMAGENAME eq {name}.exe", "/FO", "CSV", "/NH"],
                         capture_output=True, text=True).stdout
    for line in out.splitlines():
        parts = [p.strip('"') for p in line.split('","')]
        if len(parts) >= 2 and parts[0].lower() == f"{name}.exe".lower():
            return int(parts[1])
    return None


def scan_once(pid, pattern, max_mb, private_only=False):
    """Read the process now and return every decodable WSP1 frame.

    private_only skips image/mapped-file regions and scans just the private heaps, where pipe
    buffers live. A full pass over the launcher takes ~1 s, and the reply bodies are transient -
    the sign-in completes inside that window - so cutting the scanned volume is what makes the
    difference between catching a reply and missing it.
    """
    h = k32.OpenProcess(PROCESS_QUERY_INFORMATION | PROCESS_VM_READ, False, pid)
    if not h:
        return [], 0
    mbi = MEMORY_BASIC_INFORMATION()
    addr = 0
    scanned = 0
    frames = []
    MEM_PRIVATE = 0x20000
    try:
        while k32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi)):
            base = mbi.BaseAddress or 0
            size = mbi.RegionSize
            prot = mbi.Protect
            if (mbi.State == MEM_COMMIT and not (prot & PAGE_GUARD) and not (prot & PAGE_NOACCESS)
                    and (prot & 0xFF) in READABLE and 0 < size <= 64 * 1024 * 1024
                    and (not private_only or mbi.Type == MEM_PRIVATE)
                    and scanned < max_mb * 1024 * 1024):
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
                            if flen <= 8192 and i + 16 + flen <= len(data):
                                frames.append({
                                    "va": hex(base + i), "type": ftype, "reserved": fres,
                                    "id": fid, "len": flen,
                                    "payload": data[i + 16:i + 16 + flen].hex(),
                                })
                        start = i + 4
            nxt = base + size
            if nxt <= addr:
                break
            addr = nxt
    finally:
        k32.CloseHandle(h)
    return frames, scanned


def main():
    args = [a for a in sys.argv[1:] if not a.startswith("--")]
    name = args[0] if args else "wollay-launcher"
    dump = "--dump" in sys.argv
    watch = 0
    max_mb = 2048
    pattern_hex = "57535031"
    for a in sys.argv[1:]:
        if a.startswith("--watch"):
            watch = int(a.split("=")[1]) if "=" in a else 120
        if a.startswith("--max-mb"):
            max_mb = int(a.split("=")[1]) if "=" in a else max_mb
        if a.startswith("--pattern"):
            pattern_hex = a.split("=")[1] if "=" in a else pattern_hex
    pattern = bytes.fromhex(pattern_hex)

    pid = pid_of(name)
    if pid is None:
        print(f"process {name}.exe not running")
        return

    if watch:
        print(f"watching {name}.exe pid={pid} for {watch}s - trigger the sign-in NOW", flush=True)
        seen = {}
        deadline = time.time() + watch
        while time.time() < deadline:
            found, _ = scan_once(pid, pattern, max_mb, private_only=True)
            for f in found:
                key = (f["type"], f["len"], f["payload"][:80])
                if key in seen:
                    seen[key] += 1
                    continue
                seen[key] = 1
                print(f"[{time.strftime('%H:%M:%S')}] NEW type={f['type']} reserved={f['reserved']} "
                      f"id={f['id']} len={f['len']} va={f['va']}", flush=True)
                if f["payload"]:
                    print(f"            {f['payload']}", flush=True)
            time.sleep(0.02)   # poll continuously: the replies are transient
        print(f"\ncaptured {len(seen)} distinct frame(s):")
        for (t, ln, _p), cnt in sorted(seen.items()):
            print(f"  type={t} len={ln} x{cnt}")
        return

    frames, scanned = scan_once(pid, pattern, max_mb)
    print(f"target: {name}.exe pid={pid}  pattern={pattern.hex()}")
    print(f"scanned {scanned/1048576:.1f} MB   decodable frames: {len(frames)}")
    print()
    print("=== frames by (type, reserved, len) ===")
    grouped = Counter((f["type"], f["reserved"], f["len"]) for f in frames)
    for (t, r, ln), cnt in grouped.most_common(25):
        ex = next(f for f in frames if (f["type"], f["reserved"], f["len"]) == (t, r, ln))
        print(f"  type={t:<4} reserved={r:<6} len={ln:<6} x{cnt:<4} sample id={ex['id']} va={ex['va']}")
    if dump:
        print()
        print("=== unique payloads (up to 15) ===")
        seen = set()
        for f in sorted(frames, key=lambda f: (f["type"], f["len"])):
            key = (f["type"], f["len"], f["payload"][:64])
            if key in seen:
                continue
            seen.add(key)
            print(f"--- type={f['type']} reserved={f['reserved']} len={f['len']} id={f['id']} va={f['va']} ---")
            print("  " + (f["payload"][:600] if f["payload"] else "(empty)"))
            if len(seen) >= 15:
                break


if __name__ == "__main__":
    main()
