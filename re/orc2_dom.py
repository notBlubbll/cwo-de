# re\orc2_dom.py -- dominator analysis on the female-path-restricted CFG of
# FUN_1803ec1b0, deciding which writers of a frame slot DOMINATE a probe address.
# usage: python orc2_dom.py <slotHex> <probeVAHex>   e.g. 0x58 0x1803f2ab6
# Restriction: the CFG edges taken only when the female flag [rsp+0x480]==0 are
# deleted (je 0x1803eff87, je 0x1803f0802, je 0x1803f2502); [rsp+0x480] has ZERO
# writes in this function (census-verified), so those edges are provably off the
# female path. shell + python only (project rule: no rea.* on the DLL).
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


def wr(i):
    return bool(PAT.search(i.op_str)) and i.mnemonic != "cmp" and PAT.search(i.op_str.split(",")[0])


def jcc(m):
    return m.startswith("j") and m != "jmp"


si = {}
for k, i in enumerate(insns):
    n = []
    m = i.mnemonic
    if m == "jmp" or jcc(m):
        f = i.op_str.split(" ")[0].strip()
        if IMM.match(f):
            n.append(int(f, 16))
        if m != "jmp" and k + 1 < len(insns):
            n.append(insns[k + 1].address)
    elif m == "ret" or m.startswith("ret"):
        pass
    elif k + 1 < len(insns):
        n.append(insns[k + 1].address)
    si[i.address] = n
leaders = {START_VA}
for i in insns:
    n = si[i.address]
    if len(n) != 1 or n[0] != i.address + i.size:
        leaders.add(i.address)
        for x in n:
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
    s = set(x for x in si[last.address] if x in A2I and x in BADDR)
    if last.mnemonic != "jmp":
        k = A2I[last.address]
        if k + 1 < len(insns) and insns[k + 1].address in BADDR:
            s.add(insns[k + 1].address)
    s = {BADDR[x] for x in s}
    s.discard(0x1803eff87)   # male-only edge (flag==0)
    s.discard(0x1803f0802)    # male-only edge
    s.discard(0x1803f2502)    # male-only edge
    succ[b[0]] = sorted(s)
preds = {b[0]: [] for b in blocks}
for b in blocks:
    for t in succ[b[0]]:
        preds[t].append(b[0])
starts = [b[0] for b in blocks]
idx = {b0: k for k, b0 in enumerate(starts)}

# reachability
reach = set()
st = [START_VA]
while st:
    x = st.pop()
    if x in reach:
        continue
    reach.add(x)
    st.extend(succ[x])

# dominator algorithm (Cooper-Harvey-Kennedy), restricted to reachable blocks
dom = {b0: set(starts) for b0 in starts}
dom[START_VA] = {START_VA}
changed = True
while changed:
    changed = False
    for b0 in starts:
        if b0 == START_VA or b0 not in reach:
            continue
        ps = [p for p in preds[b0] if p in reach]
        if not ps:
            continue
        new = set(starts)
        for p in ps:
            new &= dom[p]
        new = new | {b0}
        if new != dom[b0]:
            dom[b0] = new
            changed = True

probe_blk = BADDR[PROBE]
print("slot 0x%x ; probe 0x%x (block 0x%x) ; reachable=%s" % (SLOT, PROBE, probe_blk, probe_blk in reach))
writers = [a for b in blocks for a in b if wr(insns[A2I[a]])]
print("writers: %s" % [hex(w) for w in writers])
print()
print("=== writers that DOMINATE the probe block (must-execute on every female path) ===")
domw = []
for w in writers:
    wb = BADDR[w]
    if wb in dom[probe_blk]:
        domw.append(w)
        print("  0x%x  (block 0x%x) -- DOMINATES" % (w, wb))
if not domw:
    print("  (none)")
print()
print("=== writers reachable from the probe's block but NOT dominating (may-execute only) ===")
for w in writers:
    if w not in domw:
        wb = BADDR[w]
        print("  0x%x  (block 0x%x)" % (w, wb))
print("DONE")