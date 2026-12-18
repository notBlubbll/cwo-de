# mouth_attr025.py -- attribute every undead face cell to its painter.
# Paints each sub-painter ALONE on a fresh volume with the undead caller's
# exact arguments, then diffs against the full-painter state.
#   FUN_1803cb370 (eyes):  (vol, x, y, z, A[3], B[3], expr, variant)
#   FUN_1803cc960 (brows): (vol, x, y, z, col[3], expr, mirror)
#   FUN_1803d8de0 (grey strip): (vol, x, z, steps, expr, &seed)
# Undead caller facts: eyes x=6/11 y=15 z=uVar15, A=B={3,3,3} (DAT_1804fbfc8);
# brows y=15 z=local_2c8 col=skin*0.75; grey strip x=6/second, z=?, steps 6.
import ctypes as ct
import os
import struct

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
VB = 0x60010 + 0x4000 + 64
os.add_dll_directory(os.path.dirname(DLL))
lib = ct.WinDLL(DLL)
EYES = ct.WINFUNCTYPE(None, ct.c_void_p, ct.c_int, ct.c_int, ct.c_int,
                      ct.c_void_p, ct.c_void_p, ct.c_ubyte, ct.c_int)(lib._handle + 0x3cb370)
BROW = ct.WINFUNCTYPE(None, ct.c_void_p, ct.c_int, ct.c_int, ct.c_int,
                      ct.c_void_p, ct.c_ubyte, ct.c_int)(lib._handle + 0x3cc960)
STRIP = ct.WINFUNCTYPE(None, ct.c_void_p, ct.c_int, ct.c_int, ct.c_int,
                       ct.c_int, ct.c_void_p)(lib._handle + 0x3d8de0)
UNDEAD = ct.WINFUNCTYPE(None, ct.c_void_p, ct.c_ulonglong, ct.c_uint,
                        ct.c_void_p, ct.c_int, ct.c_int)(lib._handle + 0x3cdcb0)
B, D = 0x12345678, 0x22222222


def fresh():
    v = ct.create_string_buffer(VB)
    struct.pack_into("<III", v, 4, 18, 20, 16)   # sub-painters do NOT force the header
    return v


def get(v, x, y, z):
    w, dd, h = struct.unpack_from("<III", v, 4)
    if not (0 <= x < w and 0 <= y < dd and 0 <= z < h):
        return None
    o = 0x10 + ((dd * z + y) * w + x) * 3
    t = tuple(v.raw[o:o + 3])
    return t if any(t) else None


def show(v, tag, region):
    w, dd, h = struct.unpack_from("<III", v, 4)
    print("-- %s (hdr %dx%dx%d)" % (tag, w, dd, h))
    for (y, z) in region:
        row = []
        for x in range(3, 15):
            t = get(v, x, y, z)
            row.append("." if t is None else str(t).replace(" ", ""))
        if any(c != "." for c in row):
            print("   y=%2d z=%2d x=3..14: %s" % (y, z, " ".join(row)))


REGION = [(13, 4), (14, 4), (15, 4), (13, 6), (14, 6), (15, 6),
          (13, 8), (14, 8), (15, 8), (14, 5), (15, 5)]

# 1) eyes alone: A=B={3,3,3} dark (DAT_1804fbfc8 per wiring status), x=6/11, y=15
for z in (4, 6, 8, 10):
    v = fresh()
    a = ct.create_string_buffer(struct.pack("<fff", 3.0, 3.0, 3.0))
    b = ct.create_string_buffer(struct.pack("<fff", 3.0, 3.0, 3.0))
    EYES(v, 6, 15, z, a, b, 0, 1)
    EYES(v, 11, 15, z, a, b, 0, 1)
    show(v, "EYES alone x=6/11 y=15 z=%d expr=0 A=B=3" % z, REGION)

# 2) brows alone: colour = skin * 0.75 -> (135,90,82)
for z in (6, 8, 10):
    v = fresh()
    c = ct.create_string_buffer(struct.pack("<fff", 135.0, 90.0, 82.0))
    BROW(v, 6, 15, z, c, 0, 0)
    BROW(v, 11, 15, z, c, 0, 1)
    show(v, "BROW alone x=6/11 y=15 z=%d expr=0" % z, REGION)

# 3) grey strip alone: (vol, x, z, steps, expr, &seed)
seed = ct.create_string_buffer(struct.pack("<I", 0x22222222))
for z in (4, 5, 6):
    for expr in (0, 2, 3):
        v = fresh()
        s2 = ct.create_string_buffer(struct.pack("<I", 0x22222222))
        STRIP(v, 6, z, 6, expr, s2)
        show(v, "STRIP alone x=6 z=%d steps=6 expr=%d seed=0x22222222" % (z, expr), REGION)

# 4) full painter for reference
v = fresh()
c = ct.create_string_buffer(struct.pack("<ffff", 180.0, 120.0, 110.0, 100.0))
UNDEAD(v, B, D, c, 1, 0)
show(v, "FULL undead fem=1 expr=0", REGION)