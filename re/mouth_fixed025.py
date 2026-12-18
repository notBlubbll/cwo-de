# mouth_fixed025.py -- isolate COLOUR-INDEPENDENT (fixed-colour) voxels.
# Paint the same head twice with two very different skin colours and keep only
# cells whose 3 bytes are identical in both runs. Fixed-colour cells are the
# candidate "face features" that do not derive from the skin colour argument
# (teeth, pupils, lashes, mouth, horn cores...). ASCII stdout only.
import ctypes as ct
import os
import struct

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
VB = 0x60010 + 0x4000 + 64
os.add_dll_directory(os.path.dirname(DLL))
lib = ct.WinDLL(DLL)

SIX = ct.WINFUNCTYPE(None, ct.c_void_p, ct.c_ulonglong, ct.c_uint,
                     ct.c_void_p, ct.c_int, ct.c_int)
UNDEAD = SIX(lib._handle + 0x3cdcb0)
DWARF = SIX(lib._handle + 0x400400)
ORC = SIX(lib._handle + 0x3ec1b0)
ELF = ct.WINFUNCTYPE(None, ct.c_void_p, ct.c_ulonglong, ct.c_uint, ct.c_int,
                     ct.c_void_p, ct.c_int, ct.c_int)(lib._handle + 0x3c86b0)

B = 0x12345678
D = 0x22222222


def paint(race, col, fem, ex):
    v = ct.create_string_buffer(VB)
    c = ct.create_string_buffer(struct.pack("<ffff", *col))
    if race == "elf":
        ELF(v, B, D, 1, c, fem, ex)
    elif race == "undead":
        UNDEAD(v, B, D, c, fem, ex)
    elif race == "dwarf":
        DWARF(v, B, D, c, fem, ex)
    else:
        ORC(v, B, D, c, fem, ex)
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


C1 = (180.0, 120.0, 110.0, 100.0)
C2 = (40.0, 200.0, 90.0, 30.0)

for race in ("elf", "undead", "dwarf", "orc"):
    for fem in (1, 0):
        for ex in (0, 2):
            v1 = paint(race, C1, fem, ex)
            v2 = paint(race, C2, fem, ex)
            a, dims = cells(v1)
            b, _ = cells(v2)
            fixed = {k: a[k] for k in a if k in b and a[k] == b[k]}
            w, dd, h = dims
            print("=== %s fem=%d expr=%d dims=%dx%dx%d fixed=%d of %d"
                  % (race, fem, ex, w, dd, h, len(fixed), len(a)))
            # group fixed cells into x-runs per (y,z)
            g = {}
            for (x, y, z), t in fixed.items():
                g.setdefault((y, z), []).append((x, t))
            for (y, z) in sorted(g, key=lambda k: (k[1], k[0])):
                xs = sorted(x for x, _ in g[(y, z)])
                cols = sorted({t for _, t in g[(y, z)]})
                # compress x into runs
                runs = []
                s = xs[0]
                p = xs[0]
                for x in xs[1:]:
                    if x == p + 1:
                        p = x
                        continue
                    runs.append((s, p))
                    s = x
                    p = x
                runs.append((s, p))
                print("    y=%2d z=%2d xruns=%s cols=%s"
                      % (y, z, runs, cols[:3]))
            print()
