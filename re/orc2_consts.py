# re\orc2_consts.py -- read the .rdata constants used by the orc colourA AVX hash
# (vpbroadcastd/vpmulld operands) from the pinned DLL. .rdata FO = rva - 0x1400.
# shell + python only (project rule: no rea.* on the DLL). ASCII stdout only.
import struct

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
data = open(DLL, "rb").read()

TARGETS = [0x1805019E0, 0x1805019E4, 0x180501A70, 0x180501BA0, 0x180501B14]
for va in TARGETS:
    fo = (va - BASE) - 0x1400
    v = struct.unpack("<I", data[fo:fo + 4])[0]
    f = struct.unpack("<f", data[fo:fo + 4])[0]
    print("0x%x  FO 0x%x  u32=0x%08x (%d)  float=%.6f" % (va, fo, v, v, f))