# re\orc2_slot_reach.py -- generic "which writer can be the LAST write to slot S
# before probe address P" analysis on the female-path-restricted CFG (param_5==0
# edges deleted; [rsp+0x480] is read-only in this function -- zero writes).
# usage: python orc2_slot_reach.py <slotHex> <probeVAHex>  e.g. 0x88 0x1803edcdf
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

SLOT = int(sys.argv[1], 0)
PROBE = int(sys.argv[2], 0)
PAT = re.compile(r"\[rsp \+ 0x%x\]|\[rsp \+ %xh\]" % (SLOT, SLOT))


def is_write(i):
    if not PAT.search(i.op_str) or i.mnemonic == "cmp":
        return False
    return PAT.search(i.op_str.split(",")[0]) is not None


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
BSTART = {b[0]: b for b in blocks}
BADDR = {}
for b in blocks:
    for a in b:
        BADDR[a] = b[0]
succ = {}
for b in blocks:
    last = insns[A2I[b[-1]]]
    s = set(x for x in succ_i[last.address] if x in A2I and x in BADDR)
    if last.mnemonic != "jmp":
        k = A2I[last.address]
        if k + 1 < len(insns) and insns[k + 1].address in BADDR:
            s.add(insns[k + 1].address)
    s = {BADDR[x] for x in s}
    # female-path restriction: delete param_5==0-only edges
    s.discard(0x1803eff87)
    s.discard(0x1803f0802)
    s.discard(0x1803f2502)
    succ[b[0]] = sorted(s)

writers = set()
for b in blocks:
    for a in b:
        if is_write(insns[A2I[a]]):
            writers.add(a)
print("slot 0x%x writers: %s" % (SLOT, sorted(hex(w) for w in writers)))
print("probe 0x%x in block 0x%x" % (PROBE, BADDR[PROBE]))

reach = set()
stack = [START_VA]
while stack:
    x = stack.pop()
    if x in reach:
        continue
    reach.add(x)
    stack.extend(succ[x])
if BADDR[PROBE] not in reach:
    print("PROBE UNREACHABLE in restricted graph")
    sys.exit(0)

res = {}
for w in sorted(writers):
    pb = BADDR[w]
    if any(is_write(insns[A2I[a]]) and a > w for a in BSTART[pb]):
        res[w] = "no (later write in same block)"
        continue
    stack = list(succ[pb])
    seen = set()
    ok = False
    while stack:
        x = stack.pop()
        if x in seen:
            continue
        seen.add(x)
        blk = BSTART[x]
        if any(is_write(insns[A2I[a]]) for a in blk):
            continue
        if x == BADDR[PROBE]:
            ok = True
            break
        stack.extend(succ[x])
    res[w] = "YES-LAST" if ok else "no (another write always follows)"
for w in sorted(writers):
    print("  %s : %s" % (hex(w), res[w]))
print("DONE")