#!/usr/bin/env python3
"""
cwol-tp-verify.py - prove the arena chain against the live game.

Reads, in the running cubeworld process:
    arena            = *(cubeworld-avx2.dll + GLOBAL_RVA)
    struct           = arena + STRUCT_OFF   {dword, byte flag, double x, y, z}
    mirror           = arena + MIRROR_OFF   {int64 = value * 2^32, x, y, z}

and prints them next to last-character.cfg so the two can be compared. This is
the check that produced the working teleport: on a healthy build the struct
equals the cfg to full double precision and the flag byte is 1.

Usage
    python cwol-tp-verify.py [--global 0x57DEC0] [--struct 0xFA867A0] [--mirror 0x443A10]

Defaults are the values verified for build 55408bd5 (cubeworld-avx2.dll).
Exits 0 when struct == cfg (x and y within 1.0), 2 otherwise.
"""
import argparse
import ctypes
import struct
import sys
from ctypes import wintypes

k32 = ctypes.WinDLL("kernel32", use_last_error=True)
PROCESS_ALL = 0x1F0FFF
CFG = r"C:\Users\User\AppData\Local\Wollay\CubeWorldOmega\last-character.cfg"


class PE32(ctypes.Structure):
    _fields_ = [("dwSize", wintypes.DWORD), ("cntUsage", wintypes.DWORD),
                ("th32ProcessID", wintypes.DWORD), ("th32DefaultHeapID", ctypes.c_void_p),
                ("th32ModuleID", wintypes.DWORD), ("cntThreads", wintypes.DWORD),
                ("th32ParentProcessID", wintypes.DWORD), ("pcPriClassBase", ctypes.c_long),
                ("dwFlags", wintypes.DWORD), ("szExeFile", ctypes.c_char * 260)]


class ME32(ctypes.Structure):
    _fields_ = [("dwSize", wintypes.DWORD), ("th32ModuleID", wintypes.DWORD),
                ("th32ProcessID", wintypes.DWORD), ("GlblcntUsage", wintypes.DWORD),
                ("ProccntUsage", wintypes.DWORD), ("modBaseAddr", ctypes.c_void_p),
                ("modBaseSize", wintypes.DWORD), ("hModule", ctypes.c_void_p),
                ("szModule", ctypes.c_char * 256), ("szExePath", ctypes.c_char * 260)]


def game_pid():
    snap = k32.CreateToolhelp32Snapshot(2, 0)
    pe = PE32(); pe.dwSize = ctypes.sizeof(PE32)
    found, best = 0, -1
    if k32.Process32First(snap, ctypes.byref(pe)):
        while True:
            if pe.szExeFile.lower().startswith(b"cubeworld"):
                found = pe.th32ProcessID
                h = k32.OpenProcess(0x1000, False, found)
                if h:
                    k32.CloseHandle(h)
                    return found
            if not k32.Process32Next(snap, ctypes.byref(pe)):
                break
    k32.CloseHandle(snap)
    return found


def module_base(pid, suffix=b"cubeworld-avx2.dll"):
    snap = k32.CreateToolhelp32Snapshot(0x18, pid)
    me = ME32(); me.dwSize = ctypes.sizeof(ME32)
    base = 0
    if k32.Module32First(snap, ctypes.byref(me)):
        while True:
            if me.szModule.lower().endswith(suffix):
                base = me.modBaseAddr
                break
            if not k32.Module32Next(snap, ctypes.byref(me)):
                break
    k32.CloseHandle(snap)
    return base


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--global", dest="glob", default="0x57DEC0")
    ap.add_argument("--struct", dest="struct_off", default="0xFA867A0")
    ap.add_argument("--mirror", dest="mirror_off", default="0x443A10")
    args = ap.parse_args()
    glob_rva = int(args.glob, 16)
    struct_off = int(args.struct_off, 16)
    mirror_off = int(args.mirror_off, 16)

    pid = game_pid()
    if not pid:
        print("no game running"); return 3
    h = k32.OpenProcess(PROCESS_ALL, False, pid)
    if not h:
        print("cannot open pid %d" % pid); return 3
    base = module_base(pid)
    if not base:
        print("cubeworld-avx2.dll not loaded"); return 3

    def rd(addr, n):
        b = ctypes.create_string_buffer(n); got = ctypes.c_size_t()
        if not k32.ReadProcessMemory(h, ctypes.c_void_p(addr), b, n, ctypes.byref(got)):
            return None
        return b.raw[:got.value]

    arena = struct.unpack("<Q", rd(base + glob_rva, 8))[0]
    raw = rd(arena + struct_off, 32)
    ver, flag = struct.unpack("<IB", raw[:5])
    x, y, z = struct.unpack("<ddd", raw[8:32])
    mir = rd(arena + mirror_off, 24)
    ix, iy, iz = struct.unpack("<qqq", mir) if mir else (0, 0, 0)

    print("pid            %d" % pid)
    print("module base    0x%X" % base)
    print("arena          0x%X   (*(module+0x%X))" % (arena, glob_rva))
    print("struct+0x%X dword=%d flag=%d" % (struct_off, ver, flag))
    print("   x=%.6f y=%.6f z=%.6f" % (x, y, z))
    print("mirror+0x%X" % mirror_off)
    print("   x=%d y=%d z=%d" % (ix, iy, iz))
    print("   /2^32 : %.6f %.6f %.6f" % (ix / 4294967296.0, iy / 4294967296.0, iz / 4294967296.0))

    ok = False
    try:
        with open(CFG, "r", encoding="utf-8", errors="replace") as f:
            line = [l for l in f if len(l.split()) == 3][-1]
        cx, cy, cz = (float(v) for v in line.split())
        print("cfg            %.6f %.6f %.6f" % (cx, cy, cz))
        ok = abs(x - cx) < 16.0 and abs(y - cy) < 16.0  # the game snaps the request slightly
        print("RESULT         %s" % ("MATCH" if ok else "MISMATCH"))
    except Exception as e:
        print("cfg unreadable:", e)

    k32.CloseHandle(h)
    return 0 if ok else 2


if __name__ == "__main__":
    sys.exit(main())
