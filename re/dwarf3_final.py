# dwarf3_final.py -- round 3: FIXED censuses, strict r12/r13 writer scan, V1-mid +
# cold-band windows, late mirror-reader context. READ ONLY. stdout ASCII.
import hashlib
from collections import deque
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
FN_S, FN_E = 0x180400400, 0x18040BE99
raw = open(DLL, "rb").read()
assert hashlib.sha256(raw).hexdigest() == "574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17"
pe = pefile.PE(data=raw, fast_load=True)
for s in pe.sections:
    if s.Name.decode(errors="ignore").rstrip("\x00") == ".text":
        sec = s
TEXT_VA, TEXT_FO = sec.VirtualAddress, sec.PointerToRawData
def rd(v, n):
    off = (v - BASE) - TEXT_VA + TEXT_FO
    return raw[off:off + n]
md = Cs(CS_ARCH_X86, CS_MODE_64)
instr = {}
q = deque([0x180400400])
while q:
    a = q.popleft()
    while True:
        if not (FN_S <= a < FN_E) or a in instr:
            break
        i = next(md.disasm(rd(a, 16), a, count=1), None)
        if i is None:
            break
        instr[a] = (i.size, i.mnemonic, i.op_str)
        m, o = i.mnemonic, i.op_str
        a += i.size
        if m in ("ret", "retf", "hlt"):
            break
        if m == "call":
            continue
        if m == "jmp":
            if o.startswith("0x"):
                q.append(int(o, 16))
            break
        if m.startswith("j") and o.startswith("0x"):
            q.append(int(o, 16))
order = sorted(instr)
print("decoded=%d" % len(instr))

def fmt(a):
    s, m, o = instr.get(a, (0, "???", "<undecoded>"))
    return "0x%x: %-8s %s" % (a, m, o)

def dump(lo, hi, title):
    print("\n=== %s ===" % title)
    for a in order:
        if lo <= a < hi:
            print(fmt(a))

# ---- 1. FIXED slot censuses (pattern built WITHOUT stray bracket)
def census(slot, title):
    pat = "[rsp+" + slot + "]"
    print("\n=== census %s (%s) ===" % (pat, title))
    n = w = 0
    for a in order:
        s, m, o = instr[a]
        oo = o.replace(" ", "")
        if pat in oo:
            parts = o.split(",")
            isw = len(parts) > 1 and pat in parts[0].replace(" ", "")
            if isw:
                w += 1
            n += 1
            print("%s %s" % ("W" if isw else "R", fmt(a)))
    print("total=%d writes=%d" % (n, w))

census("0x100", "LOCAL MIRROR of param_6 -- FULL access list")
census("0x3a8", "ARG6 param_6 home")
census("0x3a0", "ARG5 female flag home")
census("0xd0", "iVar7 slot")
census("0xc8", "eyeZ+1 slot")

# ---- 2. STRICT r12/r13 writer scan (every mnemonic; classify)
WRITERS = {"mov", "movzx", "movsx", "movsxd", "lea", "xor", "and", "or", "add", "sub",
           "imul", "inc", "dec", "pop", "sete", "setne", "setb", "setae", "seta", "setbe",
           "cmova", "cmovb", "cmovae", "cmovb", "cqo", "cdq"}
print("\n=== STRICT r12*/r13* first-operand scan (whole fn) ===")
for a in order:
    s, m, o = instr[a]
    dst = o.split(",")[0].strip().replace(" ", "")
    if dst in ("r12b", "r12w", "r12d", "r12", "r13b", "r13w", "r13d", "r13"):
        cls = "WRITE" if m in WRITERS else ("nonwrite(" + m + ")")
        if 0x180402600 <= a <= 0x180402E00 or cls == "WRITE":
            print("%-14s %s" % (cls, fmt(a)))

# ---- 3. window around the strict-scan highlight: the 0x180402688->0x1804029ab chain
dump(0x180402680, 0x1804026A0, "CHAIN START: param_6 byte load -> r12d")
dump(0x1804029A0, 0x1804029C0, "CHAIN END: r12 -> [rsp+0x100] ; eyeZ+1 slot store")

# ---- 4. male V1 arm middle (row anchors + x=0xa/0xb stores)
dump(0x180402F90, 0x180403145, "MALE V1 ARM MID (rows + x=0xa/0xb)")

# ---- 5. late reader of the mirror slot (context)
dump(0x180404200, 0x180404260, "LATE [rsp+0x100] READER CONTEXT (~0x18040421e)")

# ---- 6. COLD BAND region: x=8..0xc band stores (y=14, row=r12-equivalent) + slab head
dump(0x18040B268, 0x18040B400, "COLD BAND x>=8 HEAD [0x18040b268..)")