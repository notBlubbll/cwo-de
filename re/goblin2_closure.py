# goblin2_closure.py -- read the DAT_ constants of the goblin head CLOSURE
# FUN_180146860 (re\decomp\cgen-painters\FUN_180146860.condensed.c :26-27:
#   local_8 = ((float)(hash % 999) / DAT_1804fb784) * DAT_1804fbfd0 + DAT_1804fb6e8
#   auVar4  = vblendps(auVar4, _DAT_18050b9e0, 0xe)
# ) plus the 16-byte blend source, straight from the pinned binary.
# Binary pin: game-lib\releases\c5c08b24...\cubeworld-avx2.dll, SHA256
# 574fe21b..., .rdata FO = rva - 0x1400.
#
# Prints ASCII: FLOAT name=... value=... / BLOB name=... r0=.. g0=.. b0=..

import hashlib
import struct
import sys

DLL = ("C:/Users/User/Desktop/EXPERIMENTS/CWO/game-lib/releases/"
       "c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2/"
       "cubeworld-avx2.dll")
RDATA_DELTA = 0x1400

CONSTS = [
    ("DAT_1804fb784", 0x4FB784),
    ("DAT_1804fbfd0", 0x4FBFD0),
    ("DAT_1804fb6e8", 0x4FB6E8),
]
BLOBS = [
    ("_DAT_18050b9e0", 0x50B9E0, 16),
]


def main():
    with open(DLL, "rb") as f:
        data = f.read()
    print("SHA256", hashlib.sha256(data).hexdigest())
    for name, rva in CONSTS:
        off = rva - RDATA_DELTA
        raw = data[off:off + 4]
        print("FLOAT name=%s rva=0x%x value=%r hex=0x%08x"
              % (name, rva, struct.unpack("<f", raw)[0],
                 struct.unpack("<I", raw)[0]))
    for name, rva, n in BLOBS:
        off = rva - RDATA_DELTA
        raw = data[off:off + n]
        vals = struct.unpack("<4f", raw)
        print("BLOB name=%s rva=0x%x values=%r" % (name, rva, vals))
    return 0


if __name__ == "__main__":
    sys.exit(main())