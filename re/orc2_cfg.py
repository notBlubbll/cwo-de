# re\orc2_cfg.py -- basic-block CFG of FUN_1803ec1b0 (0x1803ec1b0..0x1804003f9) from a
# capstone linear sweep + a proper worklist reaching-definitions ("may last-writer of
# [rsp+0x58]") analysis. shell + python only (project rule: no rea.* on the DLL).
# ASCII stdout only.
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

PAT = re.compile(r"\[rsp \+ 0x58\]|\[rsp \+ 58h\]")
IMM = re.compile(r"^0x[0-9a-fA-F]+$")


def is_write58(i):
    if not PAT.search(i.op_str) or i.mnemonic == "cmp":
        return False
    return PAT.search(i.op_str.split(",")[0]) is not None


def is_jcc(m):
    return m.startswith("j") and m != "jmp"


succ_i = {}
weird = []
for k, i in enumerate(insns):
    nxt = []
    m = i.mnemonic
    if m == "jmp" or is_jcc(m):
        fld = i.op_str.split(" ")[0].strip()
        if IMM.match(fld):
            nxt.append(int(fld, 16))
        else:
            weird.append((i.address, m, i.op_str))
        if m != "jmp" and k + 1 < len(insns):
            nxt.append(insns[k + 1].address)
    elif m == "ret" or m.startswith("ret"):
        pass
    elif k + 1 < len(insns):
        nxt.append(insns[k + 1].address)
    succ_i[i.address] = nxt
print("insns: %d ; non-straight control transfers: %d" % (len(insns), len(weird)))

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

preds = {b[0]: [] for b in blocks}
for b in blocks:
    for t in succ[b[0]]:
        preds[t].append(b[0])

writers = set()
for b in blocks:
    for x in b:
        if is_write58(insns[A2I[x]]):
            writers.add(x)
print("blocks: %d ; writers: %s" % (len(blocks), sorted(hex(w) for w in writers)))

BL_WRITERS = {b[0]: set(a for a in b if a in writers) for b in blocks}
IN = {b[0]: None for b in blocks}
OUT = {b[0]: frozenset() for b in blocks}
IN[START_VA] = frozenset()
wl = [b[0] for b in blocks]
inwl = set(wl)
steps = 0
while wl and steps < 200000:
    b0 = wl.pop()
    inwl.discard(b0)
    steps += 1
    newout = (IN[b0] or frozenset()) | BL_WRITERS[b0]
    if OUT[b0] == newout:
        continue
    OUT[b0] = newout
    for t in succ[b0]:
        if IN[t] is None:
            IN[t] = newout
        else:
            IN[t] = IN[t] | newout
        if t not in inwl:
            wl.append(t)
            inwl.add(t)
    OUT[b0] = newout
    print_skipped = None
print("worklist steps: %d" % steps)


def stmt(probe):
    for b in blocks:
        if probe in b:
            b0 = b[0]
            seen = set(IN[b0] or frozenset())
            for a in b:
                if a == probe:
                    return b0, seen
                if a in writers:
                    seen = {a}
            return b0, seen
    return None, None


print()
print("=== may-last-writers of [rsp+0x58] at probes (forward may-analysis) ===")
for probe in (0x1803ec360, 0x1803ef768, 0x1803f044e, 0x1803f098e, 0x1803f1b50,
              0x1803f5be9, 0x1803f60c9, 0x1803f20f2, 0x1803f2502, 0x1803f2565,
              0x1803f2ab6, 0x1803f2b47, 0x1803f2c4f, 0x1803f2db5):
    b0, s = stmt(probe)
    print("probe 0x%x  block 0x%x  MAY-writers=%s" % (probe, b0, sorted(hex(x) for x in (s or frozenset()))))

print()
print("=== writers block info ===")
for probe in sorted(writers):
    b0, _ = stmt(probe)
    b = [x for x in blocks if x[0] == b0][0]
    print("writer 0x%x  block 0x%x..0x%x  preds=%s  succ=%s" %
          (probe, b0, b[-1], sorted(hex(x) for x in preds[b0]), sorted(hex(x) for x in succ[b0])))
print("DONE")