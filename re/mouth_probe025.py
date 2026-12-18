# mouth_probe025.py v2 -- dynamic mouth hunt, painters called DIRECTLY (the
# closure thunks are _Do_call trampolines and fault when entered raw; the
# proven brow-oracle pattern calls the painter itself).
# Calling conventions (from the four closures, re\decomp\cgen-closures\):
#   FUN_1803c86b0(vol, seedA(u32), seedB(u32), descId(i32), float col[3], female(i32), expr(byte))
#   FUN_1803cdcb0(vol, seedA(u32), seedB(u32), float col[3], female(i32), expr(byte))
#   FUN_180400400(vol, seedA(u32), seedB(u32), float col[3], female(i32), expr(byte))
#   FUN_1803ec1b0(vol, seedA(u32), seedB(u32), float col[3], female(i32), expr(byte))
# Bin pin: cubeworld-avx2.dll SHA256 574fe21b... (0.2.5). ASCII stdout only.
import ctypes as ct
import os
import struct
import sys

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
VOL_BYTES = 0x60010 + 0x4000 + 64
PAINTERS = {
    "elf":    0x1803c86b0,
    "undead": 0x1803cdcb0,
    "dwarf":  0x180400400,
    "orc":    0x1803ec1b0,
}

os.add_dll_directory(os.path.dirname(DLL))
lib = ct.WinDLL(DLL)

SIX = ct.WINFUNCTYPE(None, ct.c_void_p, ct.c_ulonglong, ct.c_uint, ct.c_void_p,
                     ct.c_int, ct.c_int)
SEVEN = ct.WINFUNCTYPE(None, ct.c_void_p, ct.c_ulonglong, ct.c_uint, ct.c_int,
                       ct.c_void_p, ct.c_int, ct.c_int)
FN = {
    "elf":    SEVEN(lib._handle + PAINTERS["elf"]),
    "undead": SIX(lib._handle + PAINTERS["undead"]),
    "dwarf":  SIX(lib._handle + PAINTERS["dwarf"]),
    "orc":    SIX(lib._handle + PAINTERS["orc"]),
}


def paint(race, seedA, seedB, desc, female, expr, col):
    vol = ct.create_string_buffer(VOL_BYTES)
    cb = ct.create_string_buffer(struct.pack("<fff", col[0], col[1], col[2]))
    if race == "elf":
        FN[race](vol, seedA & 0xFFFFFFFF, seedB & 0xFFFFFFFF, desc,
                 cb, female, expr & 0xFF)
    else:
        FN[race](vol, seedA & 0xFFFFFFFF, seedB & 0xFFFFFFFF,
                 cb, female, expr & 0xFF)
    w, d, h = struct.unpack_from("<III", vol, 4)
    return vol, (w, d, h)


def dump(vol, dims):
    w, d, h = dims
    out = {}
    for z in range(h):
        for y in range(d):
            for x in range(w):
                idx = (d * z + y) * w + x
                o = 0x10 + idx * 3
                v = tuple(vol.raw[o:o + 3])
                if any(v):
                    out[(x, y, z)] = v
    return out


def main():
    # Trial run: undead, proven convention from brow_oracle025.py first.
    COL = (180.0, 120.0, 110.0)
    for race in ("undead", "elf", "dwarf", "orc"):
        try:
            vol, dims = paint(race, 12345678, 89101112, 1, 1, 0, COL)
        except Exception as e:
            print("CRASH %s: %r" % (race, e))
            continue
        cells = dump(vol, dims)
        print("=== %s dims=%s nonzero=%d" % (race, dims, len(cells)))
        if not cells:
            continue
        # per-(y,z) x-run summary of feature-ish cells: group by colour class
        from collections import Counter
        cc = Counter(cells.values())
        print("    top colours: %s" % cc.most_common(6))
        # print the y/z map of occupied cells (class: single most common col -> 'S')
        skin = cc.most_common(1)[0][0]
        w, d, h = dims
        for z in range(h):
            row = []
            for x in range(w):
                ch = "."
                for y in range(d):
                    v = cells.get((x, y, z))
                    if v is None:
                        continue
                    ch = "S" if v == skin else "F"
                row.append(ch)
            print("    z=%2d %s" % (z, "".join(row)))
        # feature cells detail
        for (x, y, z) in sorted(cells):
            if cells[(x, y, z)] != skin:
                print("      feat (%d,%d,%d)=%s" % (x, y, z, cells[(x, y, z)]))


if __name__ == "__main__":
    main()