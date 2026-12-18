# re\orc2_cfg4.py -- namespace-scoped [rsp+0x58] analysis for FUN_1803ec1b0.
# Split of the slot's lifetime into namespaces by block-region provenance, so the
# female path's value can be stated without pretending a full abstract interpreter:
#   * 0x1803ec360        : prologue, Y-anchor for the gradient-mesh scaffolding
#   * 0x1803ef768        : plaid-block anchor  (esi = [rsp+0x98]-1)
#   * 0x1803f044e        : bit==1 variant anchor
#   * 0x1803f098e / 0x1803f1b50 : stripe-feature loop temporaries
#   * 0x1803f5be9/0x1803f60c9 : post-eye colour work
# Reports, per writer, whether it can be the last write on the female path and
# which probes each reaches. shell + python only (no rea.* on the DLL).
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
PAT = re.compile(r"\[rsp \+ 0x58\]|\[rsp \+ 58h\]")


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
    s.discard(0x1803eff87)
    s.discard(0x1803f0802)
    s.discard(0x1803f2502)
    succ[b[0]] = sorted(s)

reach = set()
st = [START_VA]
while st:
    x = st.pop()
    if x in reach:
        continue
    reach.add(x)
    st.extend(succ[x])

PROBES = {
    "eye-y load (0x1803f2ab6)": 0x1803f2ab6,
    "dark-run v5 X=4 (0x1803f2b47)": 0x1803f2b47,
    "dark-run else X=5 (0x1803f2c4f)": 0x1803f2c4f,
    "dark-run else X=4 rowB (0x1803f2db5)": 0x1803f2db5,
    "gate fringe read (0x1803f20f2)": 0x1803f20f2,
}

writers = [a for b in blocks for a in b if wr(insns[A2I[a]])]
print("reachable blocks: %d / %d" % (len(reach), len(blocks)))
for name, p in PROBES.items():
    print("%s : block 0x%x reachable=%s" % (name, BADDR[p], BADDR[p] in reach))
print()
print("%-14s %s" % ("WRITER", " ".join("%-12s" % k.split(" (")[0][:12] for k in PROBES)))
for w in sorted(writers):
    row = []
    for name, p in PROBES.items():
        pb = BADDR[w]
        if pb not in reach:
            row.append("unreach")
            continue
        if any(wr(insns[A2I[a]]) and a > w for a in BSTART[pb]):
            row.append("no-later")
            continue
        st = list(succ[pb])
        seen = set()
        ok = False
        while st:
            x = st.pop()
            if x in seen:
                continue
            seen.add(x)
            if any(wr(insns[A2I[a]]) for a in BSTART[x]):
                continue
            if x == BADDR[p]:
                ok = True
                break
            st.extend(succ[x])
        row.append("LAST" if ok else "shadowed")
    print("0x%x   %s" % (w, " ".join("%-12s" % r for r in row)))
print("DONE")