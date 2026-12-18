# mouth_dump025.py -- ASCII face maps of the four wired head painters, front
# view (front-most occupied voxel per (x,z) column), with non-skin cells marked.
# Skin family = colour argument * 0.5 (the binary's half-scale store); any cell
# outside that tolerance is a feature cell and is printed with its raw bytes.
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

COL = (180.0, 120.0, 110.0, 100.0)
SKIN = (90, 60, 55)          # round(col*0.5) -- verified below against the modal colour


def paint(race, b, d, fem, ex):
    v = ct.create_string_buffer(VB)
    c = ct.create_string_buffer(struct.pack("<ffff", *COL))
    if race == "elf":
        ELF(v, b, d, 1, c, fem, ex)
    elif race == "undead":
        UNDEAD(v, b, d, c, fem, ex)
    elif race == "dwarf":
        DWARF(v, b, d, c, fem, ex)
    else:
        ORC(v, b, d, c, fem, ex)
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


def is_skin(v):
    return all(abs(v[i] - SKIN[i]) <= 12 for i in range(3))


def face_map(race, b, d, fem, ex, tag):
    v = paint(race, b, d, fem, ex)
    cs, dims = cells(v)
    w, dd, h = dims
    print("=== %s %s dims=%dx%dx%d nz=%d" % (race, tag, w, dd, h, len(cs)))
    from collections import Counter
    cc = Counter(cs.values())
    print("    modal=%s" % (cc.most_common(3),))
    # front-most voxel per (x,z)
    front = {}
    for (x, y, z), t in cs.items():
        k = (x, z)
        if k not in front or y < front[k][0]:
            front[k] = (y, t)
    for z in range(h):
        row = []
        ys = []
        for x in range(w):
            if (x, z) not in front:
                row.append(" ")
                ys.append("  ")
                continue
            y, t = front[(x, z)]
            ys.append("%2d" % y)
            if is_skin(t):
                row.append("#")
            elif max(t) >= 200 and min(t) >= 200:
                row.append("W")           # near-white (teeth / sclera)
            elif max(t) <= 70:
                row.append("D")           # dark (mouth / lash / brow shadow)
            elif abs(t[0] - t[1]) < 6 and abs(t[1] - t[2]) < 6:
                row.append("g")           # grey
            else:
                row.append("F")
        if "".join(row).strip():
            print("    z=%2d |%s|  frontY=%s" % (z, "".join(row), "".join(ys)))
    # list feature cells (non-skin) in the LOWER half of the volume
    lo = []
    for (x, y, z), t in sorted(cs.items()):
        if not is_skin(t):
            lo.append(((x, y, z), t))
    print("    non-skin cells: %d" % len(lo))
    for k, t in lo[:28]:
        print("      (x=%2d,y=%2d,z=%2d) %s" % (k[0], k[1], k[2], t))
    if len(lo) > 28:
        print("      ... %d more" % (len(lo) - 28))
    print()


TH = "body=0x12345678 detail=0x22222222"
face_map("elf", 0x12345678, 0x22222222, 1, 0, TH + " fem=1 expr=0")
face_map("undead", 0x12345678, 0x22222222, 1, 0, TH + " fem=1 expr=0")
face_map("dwarf", 0x12345678, 0x22222222, 1, 0, TH + " fem=1 expr=0")
face_map("orc", 0x12345678, 0x22222222, 1, 0, TH + " fem=1 expr=0")