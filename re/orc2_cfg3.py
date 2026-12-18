# re\orc2_cfg3.py -- female-path (param_5 != 0) resolution of the [rsp+0x58] slot.
# Builds the CFG of FUN_1803ec1b0, then DELETES the edges that are only taken when
# param_5 == 0 (slot [rsp+0x480] is read-only inside this function -- zero writes --
# so those edges are provably off the female path):
#   0x1803ef5cf -> 0x1803eff87   (gradient block, param_5==0)
#   0x1803ef611 -> 0x1803f0802   (stripe feature,    param_5==0)
#   0x1803f2091 -> 0x1803f2502   (male branch of the sex gate)
# then asks, for each writer W of [rsp+0x58], whether W can be the LAST write on
# some path from the entry to the eye-y load 0x1803f2ab6.
# shell + python only (project rule: no rea.* on the DLL). ASCII stdout only.
import re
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
PAT58 = re.compile(r"\[rsp \+ 0x58\]|\[rsp \+ 58h\]")


def is_write58(i):
    if not PAT58.search(i.op_str) or i.mnemonic == "cmp":
        return False
    return PAT58.search(i.op_str.split(",")[0]) is not None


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
FULL_SUCC = {}
for b in blocks:
    last = insns[A2I[b[-1]]]
    s = set(x for x in succ_i[last.address] if x in A2I and x in BADDR)
    if last.mnemonic != "jmp":
        k = A2I[last.address]
        if k + 1 < len(insns) and insns[k + 1].address in BADDR:
            s.add(insns[k + 1].address)
    FULL_SUCC[b[0]] = sorted(BADDR[x] for x in s)

FORBIDDEN = [(0x1803ef5cf, 0x1803eff87), (0x1803ef611, 0x1803f0802), (0x1803f2091, 0x1803f2502)]
succ = {}
for b in blocks:
    s = set(FULL_SUCC[b[0]])
    for e in FORBIDDEN:
        if b[0] == e[0]:
            s.discard(e[1])
    succ[b[0]] = sorted(s)
preds = {b[0]: [] for b in blocks}
for b in blocks:
    for t in succ[b[0]]:
        preds[t].append(b[0])

writers = set()
for b in blocks:
    for a in b:
        if is_write58(insns[A2I[a]]):
            writers.add(a)
print("writers: %s" % sorted(hex(w) for w in writers))

# sanity: which blocks became unreachable after removing the three edges
reach = set()
stack = [START_VA]
while stack:
    x = stack.pop()
    if x in reach:
        continue
    reach.add(x)
    for t in succ[x]:
        stack.append(t)
dead = [b[0] for b in blocks if b[0] not in reach]
print("blocks unreachable after edge deletion: %d -> %s" % (len(dead), [hex(x) for x in sorted(dead)[:12]]))
probe = 0x1803f2ab6
print("eye-y load 0x%x reachable from entry in restricted graph: %s" % (probe, BADDR[probe] in reach))

# for each writer: can it be the LAST write on some path to the probe?
# = probe's block reachable from the instruction right after W, with no block
#   (in the restricted graph) containing another writer on the way.
nxt_blk_after = {}
for w in sorted(writers):
    pb = BADDR[w]
    tail = set()
    # could a write occur LATER in the same block?
    later_in_blk = any(is_write58(insns[A2I[a]]) and a > w for a in BSTART[pb])
    if later_in_blk:
        continue
    # walk forward from the block tail
    stack = list(succ[pb])
    seen = set()
    ok = False
    while stack:
        x = stack.pop()
        if x in seen:
            continue
        seen.add(x)
        blk = BSTART[x]
        if any(is_write58(insns[A2I[a]]) for a in blk):
            continue
        if x == BADDR[probe]:
            ok = True
            break
        for t in succ[x]:
            stack.append(t)
    nxt_blk_after[w] = ok
print()
print("=== can writer W be the LAST [rsp+0x58] write before the eye-y load? ===")
for w in sorted(writers):
    print("  %s : %s" % (hex(w), "YES-candidate" if nxt_blk_after.get(w) else "no (another write always follows)"))
print("DONE")