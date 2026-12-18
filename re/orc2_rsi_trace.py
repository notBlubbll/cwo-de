# re\orc2_rsi_trace.py -- disassemble the straight-line span 0x1803ef617..0x1803ef790
# and report every write to rsi/r8/ebp/rcx (the values stored to [rsp+0x58] by the
# two same-shaped writers 0x1803ef768 / 0x1803f044e), plus a census of writes to
# [rsp+0x98] (the source operand) inside FUN_1803ec1b0.
# shell + python only (project rule: no rea.* on the DLL). ASCII stdout only.
import re
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
data = open(DLL, "rb").read()
md = Cs(CS_ARCH_X86, CS_MODE_64)
md.skipdata = True

START_VA = BASE + 0x3EC1B0
END_VA = 0x1804003F9
LEN = END_VA - START_VA + 1
lo = 0x3EC1B0 - 0xC00
insns = list(md.disasm(data[lo:lo + LEN], START_VA))
A2I = {i.address: k for k, i in enumerate(insns)}

print("=== straight-line span 0x1803ef617..0x1803ef790 ===")
for i in insns:
    if 0x1803ef617 <= i.address <= 0x1803ef790:
        print("0x%x: %-8s %-50s %s" % (i.address, i.mnemonic, i.op_str, i.bytes.hex()))

print()
print("=== span 0x1803f03a9..0x1803f0455 ===")
for i in insns:
    if 0x1803f03a9 <= i.address <= 0x1803f0455:
        print("0x%x: %-8s %-50s %s" % (i.address, i.mnemonic, i.op_str, i.bytes.hex()))

print()
print("=== span 0x1803f0960..0x1803f09a0 ===")
for i in insns:
    if 0x1803f0960 <= i.address <= 0x1803f09a0:
        print("0x%x: %-8s %-50s %s" % (i.address, i.mnemonic, i.op_str, i.bytes.hex()))

# census of [rsp+0x98] writers
print()
PAT = re.compile(r"\[rsp \+ 0x98\]|\[rsp \+ 98h\]")
print("=== [rsp+0x98] WRITES (dest of first comma field) ===")
for i in insns:
    if PAT.search(i.op_str) and i.mnemonic != "cmp" and PAT.search(i.op_str.split(",")[0]):
        print("0x%x: %-8s %s" % (i.address, i.mnemonic, i.op_str))
print()
print("=== [rsp+0x480] / [rsp+0x488] / [rsp+0x108] accesses ===")
for pat in (r"\[rsp \+ 0x480\]", r"\[rsp \+ 0x488\]", r"\[rsp \+ 0x108\]"):
    print("-- %s --" % pat)
    P = re.compile(pat)
    for i in insns:
        if P.search(i.op_str):
            kind = "WRITE" if (i.mnemonic != "cmp" and P.search(i.op_str.split(",")[0])) else "read"
            print("  %s 0x%x: %-8s %s" % (kind.ljust(5), i.address, i.mnemonic, i.op_str))
print("DONE")