"""learef.py — find RIP-relative LEA references to a VA (correct general scan).
Usage: learef.py <dll> <hexva> — prints code VAs referencing it.
"""
import struct
import sys

dll = sys.argv[1]
tgt = int(sys.argv[2], 16)
d = open(dll, "rb").read()
to = 1024
ln = 4360704
tva = 0x180001000
out = []
for i in range(ln - 7):
    b0 = d[to + i]
    if b0 == 0x8D:
        o = i
        modrm = d[to + o + 1]
        disp_off = o + 2
    elif 0x40 <= b0 <= 0x4F and d[to + i + 1] == 0x8D:
        o = i
        modrm = d[to + o + 2]
        disp_off = o + 3
    else:
        continue
    if (modrm & 0xC7) != 0x05:
        continue
    if tva + disp_off + 4 + struct.unpack_from("<i", d, to + disp_off)[0] == tgt:
        out.append("0x%x" % (tva + o))
print("refs to 0x%x: %d" % (tgt, len(out)))
for x in out[:12]:
    print(" ", x)
