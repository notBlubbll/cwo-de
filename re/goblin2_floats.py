# goblin2_floats.py -- read the DAT_1804xxxxx float constants used by the
# goblin head painter FUN_1803da010 (decompile
# re\decomp\cgen-painters\FUN_1803da010.condensed.c) straight out of the
# pinned binary, so the port can reproduce the exact float arithmetic.
#
# Binary pin (from the project AGENTS.md / cwo-goblin-port-status finding):
#   game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\
#       cubeworld-avx2.dll
#   SHA256 574fe21b..., base 0x180000000, .rdata FO = rva - 0x1400.
#
# Prints ASCII: FLOAT addr=0x1804fb6e8 rva=0x4fb6e8 value=<repr> hex=<bits>

import hashlib
import struct
import sys

DLL = ("C:/Users/User/Desktop/EXPERIMENTS/CWO/game-lib/releases/"
       "c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2/"
       "cubeworld-avx2.dll")
RDATA_DELTA = 0x1400

# Constants cited in FUN_1803da010.condensed.c
CONSTS = [
    ("DAT_1804fb6e8", 0x4FB6E8),  # fVar14 colour scale / t multiplier
    ("DAT_1804fb4e4", 0x4FB4E4),  # additive constant in the colour base
    ("DAT_1804feb90", 0x4FEB90),  # additive constant for the b channel
    ("DAT_180502304", 0x502304),  # additive constant in the %999 jitter
    ("DAT_1804feea4", 0x4FEEA4),  # fVar71 = t denominator (13.0?)
    ("DAT_1804fb6e0", 0x4FB6E0),  # fVar119 = %999 factor
    ("DAT_1804fe518", 0x4FE518),  # fVar72  = %999 factor 2
]


def main():
    h = hashlib.sha256()
    with open(DLL, "rb") as f:
        data = f.read()
    h.update(data)
    print("SHA256", h.hexdigest())
    print("LEN", len(data))
    for name, rva in CONSTS:
        off = rva - RDATA_DELTA
        raw = data[off:off + 4]
        bits = struct.unpack("<I", raw)[0]
        val = struct.unpack("<f", raw)[0]
        print("FLOAT name=%s rva=0x%x off=0x%x value=%r hex=0x%08x"
              % (name, rva, off, val, bits))
    return 0


if __name__ == "__main__":
    sys.exit(main())