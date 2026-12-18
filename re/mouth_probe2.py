# mouth_probe2.py -- dynamic face-feature hunt, one prototype per painter,
# mirroring the proven brow_oracle025.py calling pattern exactly.
# Goal: (a) enumerate every voxel that CHANGES with the expression byte
# (eyes/brows/cheeks/mouth pivot points), (b) list all "dark" voxels in the
# lower-face band, per race. ASCII stdout only.
import ctypes as ct
import os
import struct
from collections import Counter

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
VB = 0x60010 + 0x4000 + 64
os.add_dll_directory(os.path.dirname(DLL))
lib = ct.WinDLL(DLL)

UNDEAD = ct.WINFUNCTYPE(None, ct.c_void_p, ct.c_ulonglong, ct.c_uint,
                        ct.c_void_p, ct.c_int, ct.c_int)(lib._handle + 0x3cdcb0)
DWARF = ct.WINFUNCTYPE(None, ct.c_void_p, ct.c_ulonglong, ct.c_uint,
                       ct.c_void_p, ct.c_int, ct.c_int)(lib._handle + 0x400400)
ORC = ct.WINFUNCTYPE(None, ct.c_void_p, ct.c_ulonglong, ct.c_uint,
                     ct.c_void_p, ct.c_int, ct.c_int)(lib._handle + 0x3ec1b0)
ELF = ct.WINFUNCTYPE(None, ct.c_void_p, ct.c_ulonglong, ct.c_uint, ct.c_int,
                     ct.c_void_p, ct.c_int, ct.c_int)(lib._handle + 0x3c86b0)


def undead(b, d, col, fem, ex):
    v = ct.create_string_buffer(VB)
    c = ct.create_string_buffer(struct.pack("<ffff", *col))
    UNDEAD(v, b & 0xFFFFFFFF, d & 0xFFFFFFFF, c, fem, ex & 0xFF)
    return v


def dwarf(b, d, col, fem, ex):
    v = ct.create_string_buffer(VB)
    c = ct.create_string_buffer(struct.pack("<ffff", *col))
    DWARF(v, b & 0xFFFFFFFF, d & 0xFFFFFFFF, c, fem, ex & 0xFF)
    return v


def orc(b, d, col, fem, ex):
    v = ct.create_string_buffer(VB)
    c = ct.create_string_buffer(struct.pack("<ffff", *col))
    ORC(v, b & 0xFFFFFFFF, d & 0xFFFFFFFF, c, fem, ex & 0xFF)
    return v


def elf(b, d, desc, col, fem, ex):
    v = ct.create_string_buffer(VB)
    c = ct.create_string_buffer(struct.pack("<ffff", *col))
    ELF(v, b & 0xFFFFFFFF, d & 0xFFFFFFFF, desc, c, fem, ex & 0xFF)
    return v


def cells(v):
    w, dd, h = struct.unpack_from("<III", v, 4)
    out = {}
    for z in range(h):
        for y in range(dd):
            for x in range(w):
                o = 0x10 + ((dd * z + y) * w + x) * 3
                t = tuple(v.raw[o:o + 3])
                if any(t):
                    out[(x, y, z)] = t
    return out, (w, dd, h)


COL = (180.0, 120.0, 110.0, 100.0)
B = 0x12345678
D = 0x22222222


def report(name, fn, extra_elf_desc=None):
    res = {}
    for fem, ex in ((1, 0), (1, 2), (1, 5), (0, 0)):
        if name == "elf":
            v = elf(B, D, extra_elf_desc, COL, fem, ex)
        else:
            v = fn(B, D, COL, fem, ex)
        cs, dims = cells(v)
        res[(fem, ex)] = cs
        print("%s fem=%d expr=%d dims=%s nz=%d" % (name, fem, ex, dims, len(cs)))
    a = res[(1, 0)]
    for key in ((1, 2), (1, 5)):
        b2 = res[key]
        dk = set(a) ^ set(b2)
        chg = [(k, a.get(k), b2.get(k)) for k in dk if a.get(k) != b2.get(k)]
        chg.sort(key=lambda t: (t[0][2], t[0][1], t[0][0]))
        print("  expr differs %s vs %s : %d cells" % (key, (1, 0), len(chg)))
        for k, u, v2 in chg[:40]:
            print("     (x=%d,y=%d,z=%d) %s -> %s" % (k[0], k[1], k[2], u, v2))
        if len(chg) > 40:
            print("     ... %d more" % (len(chg) - 40))
    # dark voxels in the lower face band (y >= 11), excluding pure black eyelash
    dark = [(k, v) for k, v in sorted(a.items())
            if k[1] >= 11 and max(v) <= 140]
    print("  fem=1 expr=0 dark voxels with y>=11: %d" % len(dark))
    for k, v in dark[:30]:
        print("     DARK (x=%d,y=%d,z=%d)=%s" % (k[0], k[1], k[2], v))
    if len(dark) > 30:
        print("     ... %d more" % (len(dark) - 30))
    print()


report("undead", undead)
report("dwarf", dwarf)