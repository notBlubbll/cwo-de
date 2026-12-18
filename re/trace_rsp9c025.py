# re\trace_rsp9c025.py -- find every [rsp+0x9c] access inside FUN_1803cdcb0 (undead head painter).
# Byte-proven trace of the z argument (uVar15 in the decompile) feeding the two
# FUN_1803cb370 eye calls at 0x1803d47ee / 0x1803d4843. ASCII stdout only.
import hashlib
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
data = open(DLL, "rb").read()
assert hashlib.sha256(data).hexdigest().startswith("574fe21b")

FUNC_RVA = 0x3CDCB0          # FUN_1803cdcb0
FUNC_LEN = 0x8000            # generous; the eye calls sit at +0x6b3e/+0x6b93
md = Cs(CS_ARCH_X86, CS_MODE_64)
md.skipdata = True

lo = FUNC_RVA - 0xC00
hi = lo + FUNC_LEN
MODRMS = {0x84, 0x8C, 0x94, 0x9C, 0xA4, 0xAC, 0xB4, 0xBC}  # mod=10 rm=100(rsp), any reg

i = lo
nhit = 0
while i < hi - 5:
    j = data.find(b"\x24\x9c\x00\x00\x00", i, hi)
    if j < 0:
        break
    i = j + 1
    if data[j - 1] not in MODRMS:
        continue
    nhit += 1
    op = data[j - 2]
    pre = data[j - 3]
    rex = "" if not (0x40 <= pre <= 0x4F) else "REX:%02x " % pre
    kind = {0x89: "MOV rm,reg (WRITE)", 0x8B: "MOV reg,rm (READ)", 0x8D: "LEA",
            0x3B: "CMP", 0x33: "XOR", 0x63: "MOVSXD", 0x69: "IMUL"}.get(op, "op=%02x" % op)
    print("--- hit #%02d @ approx 0x%x  %s%sopcode %02x modrm %02x  [rsp+0x9c]" %
          (nhit, BASE + j - 2, rex, kind, op, data[j - 1]))
    start = j - 10
    fo = start - BASE - 0xC00
    for ins in md.disasm(data[fo:fo + 24], BASE + start):
        print("      0x%x: %-8s %-46s [%s]" % (ins.address, ins.mnemonic, ins.op_str, ins.bytes.hex()))
        if ins.address > BASE + j + 5:
            break
print("total [rsp+0x9c] disp32 candidates:", nhit)