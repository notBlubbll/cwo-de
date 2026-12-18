# mouth_undead025.py -- targeted undead face dump: every cell in the face band
# (y=12..15, all z; plus the z=2..4 slab), for expressions 0..6, with exact
# bytes, and the per-cell expression deltas. ASCII stdout only.
import ctypes as ct
import os
import struct

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
VB = 0x60010 + 0x4000 + 64
os.add_dll_directory(os.path.dirname(DLL))
lib = ct.WinDLL(DLL)
UNDEAD = ct.WINFUNCTYPE(None, ct.c_void_p, ct.c_ulonglong, ct.c_uint,
                        ct.c_void_p, ct.c_int, ct.c_int)(lib._handle + 0x3cdcb0)
B, D = 0x12345678, 0x22222222


def paint(ex, fem=1):
    v = ct.create_string_buffer(VB)
    c = ct.create_string_buffer(struct.pack("<ffff", 180.0, 120.0, 110.0, 100.0))
    UNDEAD(v, B, D, c, fem, ex & 0xFF)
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


RUNS = []
for ex in range(7):
    cs, dims = cells(paint(ex))
    RUNS.append(cs)
    print("expr=%d nz=%d" % (ex, len(cs)))

print()
print("== per-cell expression deltas (expr k vs expr 0), face band y=12..15 ==")
seen = set()
for ex in range(1, 7):
    a, b = RUNS[0], RUNS[ex]
    ks = set(a) | set(b)
    delta = []
    for k in ks:
        va, vb = a.get(k), b.get(k)
        if va != vb and (k[1] >= 12 or k[2] <= 4):
            delta.append((k, va, vb))
    delta.sort(key=lambda t: (t[0][2], t[0][1], t[0][0]))
    print("-- expr %d vs 0: %d cells" % (ex, len(delta)))
    for k, va, vb in delta:
        key = (k, va, vb)
        if key in seen:
            continue
        seen.add(key)
        print("   (x=%2d,y=%2d,z=%2d) %s -> %s" % (k[0], k[1], k[2], va, vb))

print()
print("== expr=0 face band dump (y=13..15, z=2..10) ==")
a = RUNS[0]
for z in range(2, 11):
    for y in (13, 14, 15):
        row = []
        for x in range(3, 15):
            t = a.get((x, y, z))
            row.append("%s" % ("   .   " if t is None else "%s" % (str(t).replace(" ", ""))))
        line = " ".join(row)
        if any(t is not None for t in [a.get((x, y, z)) for x in range(3, 15)]):
            print("  z=%2d y=%d x=3..14: %s" % (z, y, line))