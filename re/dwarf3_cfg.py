# dwarf3_cfg.py -- BYTE-LEVEL adjudication of FUN_180400400 face-plane CFG (dwarf3 round).
# READ ONLY. Pinned binary. Recursive-descent disassembly + pred/succ edges + slot census
# + reachability proofs. stdout ASCII only.
import hashlib, sys
from collections import deque
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
FN_S, FN_E = 0x180400400, 0x18040BE99

raw = open(DLL, "rb").read()
sha = hashlib.sha256(raw).hexdigest()
assert sha == "574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17", sha
pe = pefile.PE(data=raw, fast_load=True)
sec = None
for s in pe.sections:
    n = s.Name.decode(errors="ignore").rstrip("\x00")
    if n == ".text":
        sec = s
assert sec is not None
TEXT_VA, TEXT_FO = sec.VirtualAddress, sec.PointerToRawData
print("PIN sha256=%s  .text VA=0x%x FO=0x%x vsize=0x%x  (FO==rva-0x%x)" %
      (sha[:8], TEXT_VA, TEXT_FO, sec.Misc_VirtualSize, TEXT_VA - TEXT_FO))
assert TEXT_VA - TEXT_FO == 0xC00, "unexpected .text delta"

def rd(vaddr, n):
    off = (vaddr - BASE) - TEXT_VA + TEXT_FO
    return raw[off:off + n]

md = Cs(CS_ARCH_X86, CS_MODE_64)
md.detail = False

instr = {}      # addr -> (size, mnem, opstr)
gaps = []       # undecodable addrs
unres = []      # indirect jumps/calls
calls = []      # (addr, targetstr)

def decode_one(a):
    code = rd(a, 16)
    for i in md.disasm(code, a, count=1):
        return i
    return None

def walk(start):
    q = deque([start])
    while q:
        a = q.popleft()
        while True:
            if not (FN_S <= a < FN_E) or a in instr:
                break
            i = decode_one(a)
            if i is None:
                gaps.append(a)
                break
            instr[a] = (i.size, i.mnemonic, i.op_str)
            m, o = i.mnemonic, i.op_str
            a += i.size
            if m in ("ret", "retf", "hlt", "iret"):
                break
            if m == "call":
                calls.append((a - i.size, o))
                continue
            if m == "jmp":
                if o.startswith("0x"):
                    q.append(int(o, 16))
                else:
                    unres.append((a - i.size, m, o))
                break
            if m.startswith("j"):
                if o.startswith("0x"):
                    q.append(int(o, 16))
                else:
                    unres.append((a - i.size, m, o))
                    # fallthrough still possible for some jcc forms; keep walking
            # else: fallthrough
    return

walk(FN_S)
print("decoded=%d instrs, gaps=%d, unresolved-indirect=%d" % (len(instr), len(gaps), len(unres)))
if gaps:
    print("GAP addrs:", ", ".join(hex(g) for g in sorted(gaps)[:40]))

def fmt(a):
    s, m, o = instr.get(a, (0, "???", "<not decoded>"))
    return "0x%x: %-8s %s" % (a, m, o)

def dump(lo, hi, title):
    print("\n=== %s [0x%x..0x%x) ===" % (title, lo, hi))
    a = lo
    while a < hi:
        if a in instr:
            print(fmt(a))
            a += instr[a][0]
        else:
            print("-- gap @0x%x --" % a)
            break

def dump_range(lo, hi, title, filt=None):
    print("\n=== %s [0x%x..0x%x) ===" % (title, lo, hi))
    for a in sorted(instr):
        if lo <= a < hi and (filt is None or filt(instr[a])):
            print(fmt(a))

def preds(target):
    print("\n=== predecessors of 0x%x ===" % target)
    hits = []
    for a in sorted(instr):
        s, m, o = instr[a]
        if m == "jmp" or m.startswith("j"):
            if o.startswith("0x") and int(o, 16) == target:
                hits.append((a, m, o, "branch"))
        # fallthrough edge: previous instruction flows here
    # fallthrough edges
    order = sorted(instr)
    for idx, a in enumerate(order):
        s, m, o = instr[a]
        nxt = a + s
        if nxt == target and m not in ("jmp",) and not m.startswith("j") and m not in ("ret", "retf", "hlt"):
            hits.append((a, "fallthrough->", o, "ft"))
    for h in hits:
        print("0x%x: %-14s %s   [%s]" % (h[0], h[1], fmt(h[0]).split(": ", 1)[1], h[3]))
    if not hits:
        print("(none)")

def bfs(root, stop_at_join=False):
    """over-approximate reachable addrs (both jcc outcomes); optionally freeze at 0x180403d11"""
    JOIN = 0x180403D11
    seen = set()
    q = deque([root])
    while q:
        a = q.popleft()
        if a in seen or not (FN_S <= a < FN_E):
            continue
        if stop_at_join and a == JOIN:
            seen.add(a)
            continue
        if a not in instr:
            continue
        seen.add(a)
        s, m, o = instr[a]
        nxt = a + s
        if m in ("ret", "retf", "hlt"):
            continue
        if m == "call":
            q.append(nxt)
            continue
        if m == "jmp":
            if o.startswith("0x"):
                q.append(int(o, 16))
            continue
        if m.startswith("j"):
            if o.startswith("0x"):
                q.append(int(o, 16))
            q.append(nxt)
            continue
        q.append(nxt)
    return seen

# ------------------------------------------------------------------ 1. prologue
dump(0x180400400, 0x180400418, "PROLOGUE")

# ------------------------------------------------------------------ 2. gate + male dispatch
dump(0x180402DA0, 0x180402E60, "FEMALE GATE + LADDER + MALE DISPATCH")

# ------------------------------------------------------------------ 3. male V1 tail
dump(0x180403160, 0x1804031F0, "MALE V1 ARM TAIL")

# ------------------------------------------------------------------ 4. eye calls + darkrun head
dump(0x180403330, 0x180403480, "LADDER MERGE / COLOURB / EYE CALLS / DARKRUN HEAD")

# ------------------------------------------------------------------ 5. shared x=0xd block + boundary to male V5
dump(0x1804036D0, 0x180403790, "SHARED x=0xD BLOCK -> BOUNDARY -> MALE V5 ENTRY")

# ------------------------------------------------------------------ 6. male V5 tail + VX head
dump(0x180403A00, 0x180403A60, "MALE V5 TAIL -> VX ARM HEAD")

# ------------------------------------------------------------------ 7. VX tail + JOIN + band head
dump(0x180403CF0, 0x180403DC0, "VX TAIL / RESTORES / JOIN 0x180403d11 / BAND HEAD")

# ------------------------------------------------------------------ 8. edges into the join
preds(0x180403D11)

# ------------------------------------------------------------------ 9. edges into darkrun arms + male V5 arm
preds(0x1804033EB)
preds(0x18040346A)
preds(0x1804036E0)
preds(0x180403749)
preds(0x180403A31)

# ------------------------------------------------------------------ 10. eye-painter calls
print("\n=== calls to 0x1803cb370 ===")
for a, o in sorted(calls):
    if o.startswith("0x1803cb370"):
        print(fmt(a))
print("total call instrs in fn:", len(calls))

# ------------------------------------------------------------------ 11. slot censuses
def census(slot_hex, title, writes_only=False):
    pat = "[rsp + %s]" % slot_hex
    pat2 = "[rsp+%s]" % slot_hex
    print("\n=== census %s (%s) ===" % (pat, title))
    n = 0
    for a in sorted(instr):
        s, m, o = instr[a]
        oo = o.replace(" ", "")
        if pat.replace(" ", "") in oo or pat2 in oo:
            is_write = (m == "mov" and oo.split(",")[0].endswith(pat.replace(" ", "")) ) or \
                       (m.startswith("mov") and oo.index("[rsp+") < oo.index(","))
            tag = "W" if is_write else "R"
            if writes_only and tag != "W":
                continue
            print("%s %s" % (tag, fmt(a)))
            n += 1
    print("count:", n)

census("0x100]", "LOCAL MIRROR slot", writes_only=False)
census("0x3a8]", "ARG6 param_6 home")
census("0x3a0]", "ARG5 female-flag home")
census("0xd0]", "iVar7 slot (writers only)", writes_only=True)
census("0xc8]", "eyeZ+1 slot (writers only)", writes_only=True)

# ------------------------------------------------------------------ 12. r12/r13 writers (whole fn)
print("\n=== all writes to r12*/r13* regs ===")
for a in sorted(instr):
    s, m, o = instr[a]
    oo = o.replace(" ", "")
    if m == "mov":
        dst = oo.split(",")[0]
        if dst in ("r12b", "r12w", "r12d", "r12", "r13b", "r13w", "r13d", "r13"):
            print(fmt(a))

# ------------------------------------------------------------------ 13. reachability proofs
JOIN = 0x180403D11
male_zone_lo, male_zone_hi = 0x180403340, 0x180403749   # eye-call setup .. darkrun .. up to male V5 entry
rmale = bfs(0x180402E1A, stop_at_join=True)
inter = sorted(x for x in rmale if male_zone_lo <= x < male_zone_hi)
print("\n=== REACHABILITY ===")
print("male-entry(0x180402e1a) reachable (frozen at join):", len(rmale), "addrs")
print("male-reachable INTERSECTION with [0x180403340..0x180403749):",
      ", ".join(hex(x) for x in inter) if inter else "EMPTY")
rfem = bfs(0x180402DC2, stop_at_join=True)
for probe in (0x1804033A1, 0x1804033D7, 0x1804033EB, 0x18040346A, 0x1804036E0, 0x180403719):
    print("female-entry reaches 0x%x: %s" % (probe, probe in rfem))
print("female reaches join 0x180403d11:", JOIN in rfem)
print("male reaches join 0x180403d11:", JOIN in rmale)
# what does the join flow into (first 14 instrs after d11, linear)
print("\n=== JOIN successors: linear from 0x180403d11 ===")
a = JOIN
cnt = 0
while cnt < 14 and a in instr:
    print(fmt(a))
    a += instr[a][0]
    cnt += 1

# ------------------------------------------------------------------ 14. full darkrun zone compact dump
dump_range(0x1804033EB, 0x180403749, "DARKRUN ZONE FULL [0x1804033eb..0x180403749)")