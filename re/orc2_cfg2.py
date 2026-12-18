# re\orc2_cfg2.py -- print the CFG (block ranges + successors) for a window of
# FUN_1803ec1b0, plus the written-source register for each [rsp+0x58] writer's
# neighbourhood. Usage: python orc2_cfg2.py 0x1803ef500 0x1803f2100
# shell + python only (project rule: no rea.* on the DLL). ASCII stdout only.
import re
import sys
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
data = open(DLL, "rb").read()
START_VA = BASE + 0x3EC1B0
END_VA = 0x1804003F9
LEN = END_VA - START_VA + 1
md = Cs(CS_ARCH_X86, CS_MODE_64)
md.skipdata = True
lo = 0x3EC1B0 - 0xC00
insns = list(md.disasm(data[lo:lo + LEN], START_VA))
A2I = {i.address: k for k, i in enumerate(insns)}
IMM = re.compile(r"^0x[0-9a-fA-F]+$")


def is_jcc(m):
    return m.startswith("j") and m != "jmp"


succ_i = {}
for k, i in enumerate(insns):
    nxt = []
    m = i.mnemonic
    if m == "jmp" or is_jcc(m):
        fld = i.op_str.split(" ")[0].strip()
        if IMM.match(fld):
            nxt.append(int(fld, 16))
        if m != "jmp" and k + 1 < len(insns):
            nxt.append(insns[k + 1].address)
    elif m == "ret" or m.startswith("ret"):
        pass
    elif k + 1 < len(insns):
        nxt.append(insns[k + 1].address)
    succ_i[i.address] = nxt
leaders = {START_VA}
for i in insns:
    nxt = succ_i[i.address]
    if len(nxt) != 1 or nxt[0] != i.address + i.size:
        leaders.add(i.address)
        for x in nxt:
            if x in A2I:
                leaders.add(x)
blocks = []
cur = []
for i in insns:
    if i.address in leaders and cur:
        blocks.append(cur)
        cur = []
    cur.append(i.address)
if cur:
    blocks.append(cur)
succ = {}
for b in blocks:
    last = insns[A2I[b[-1]]]
    s = set(x for x in succ_i[last.address] if x in A2I)
    if last.mnemonic != "jmp":
        k = A2I[last.address]
        if k + 1 < len(insns) and insns[k + 1].address not in s:
            s.add(insns[k + 1].address)
    succ[b[0]] = sorted(s)

lo_v = int(sys.argv[1], 0) if len(sys.argv) > 1 else 0x1803ef500
hi_v = int(sys.argv[2], 0) if len(sys.argv) > 2 else 0x1803f2100
print("=== blocks with start in [0x%x,0x%x] ===" % (lo_v, hi_v))
for b in blocks:
    if lo_v <= b[0] <= hi_v or lo_v <= b[-1] <= hi_v:
        print("B 0x%x..0x%x -> %s" % (b[0], b[-1], [hex(x) for x in succ[b[0]]]))
print()
print("=== blocks CONTAINING a given address ===")
for probe in (0x1803ef603, 0x1803ef609, 0x1803ef611, 0x1803f03a9, 0x1803f04c0,
              0x1803f1ac1, 0x1803f1bad, 0x1803f2089, 0x1803f2091, 0x1803f2097,
              0x1803f2502, 0x1803f2a80, 0x1803ec360, 0x1803ef768):
    for b in blocks:
        if probe in b:
            print("0x%x in block 0x%x..0x%x -> %s" % (probe, b[0], b[-1], [hex(x) for x in succ[b[0]]]))
            break
    else:
        print("0x%x not found" % probe)
print("DONE")