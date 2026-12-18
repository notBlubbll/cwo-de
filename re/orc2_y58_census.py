# re\orc2_y58_census.py -- full census of [rsp+0x58] accesses inside FUN_1803ec1b0
# (orc head painter, 0x1803ec1b0..0x1804003f9) + direct control-flow edge dump.
# TEXT-based operand matching (capstone 4.x detail-mode operands property is
# unreliable in this install; orc_eye_args025.py's idiom returns 0 hits here).
# shell + python only (project rule: no rea.* on the DLL). ASCII stdout only.
import re
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
data = open(DLL, "rb").read()

FUNC_RVA = 0x3EC1B0
FUNC_END_VA = 0x1804003F9
FUNC_LEN = (FUNC_END_VA - (BASE + FUNC_RVA)) + 1
md = Cs(CS_ARCH_X86, CS_MODE_64)
md.skipdata = True
lo = FUNC_RVA - 0xC00
insns = list(md.disasm(data[lo:lo + FUNC_LEN], BASE + FUNC_RVA))
print("disassembled insns: %d (0x%x..0x%x)" % (len(insns), insns[0].address, insns[-1].address))

PAT = re.compile(r"\[rsp \+ 0x58\]|\[rsp \+ 58h\]")
hits = [(i.address, i.mnemonic, i.op_str) for i in insns
        if PAT.search(i.op_str)]
writes = [(a, m, t) for a, m, t in hits if PAT.search(t.split(",")[0])]
print("total [rsp+0x58] accesses: %d ; WRITE candidates: %d" % (len(hits), len(writes)))
print()
print("=== ALL WRITES to [rsp+0x58] (dest of first comma-field) ===")
for a, m, t in writes:
    print("0x%x: %-7s %s" % (a, m, t))
print()
print("=== READS / other uses (full list) ===")
for a, m, t in hits:
    if (a, m, t) not in writes:
        print("0x%x: %-7s %s" % (a, m, t))

print()
print("=== control-flow edges (linear text parse) ===")
IMMPAT = re.compile(r"^0x[0-9a-fA-F]+$")
edges = []
for i in insns:
    m = i.mnemonic
    if m == "jmp" or (m.startswith("j") and len(m) <= 3):
        fld = i.op_str.split(" ")[0].strip()
        if IMMPAT.match(fld):
            edges.append((i.address, m, int(fld, 16)))
lo_va, hi_va = BASE + FUNC_RVA, FUNC_END_VA
internal = [e for e in edges if lo_va <= e[2] <= hi_va]
print("jump insns with internal targets: %d" % len(internal))
for s, m, t in sorted(internal, key=lambda x: x[2]):
    print("  0x%x %-5s -> 0x%x" % (s, m, t))
print("DONE")