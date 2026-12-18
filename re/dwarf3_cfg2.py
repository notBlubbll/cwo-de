# dwarf3_cfg2.py -- round 2: snapped window dumps, fixed slot censuses, full reg-writer
# scan, join-unfrozen backward-edge check. READ ONLY. stdout ASCII.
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
def walk(start):
    q = deque([start])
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
walk(0x180400400)
print("decoded=%d" % len(instr))
order = sorted(instr)

def fmt(a):
    s, m, o = instr.get(a, (0, "???", "<undecoded>"))
    return "0x%x: %-8s %s" % (a, m, o)

def dump(lo, hi, title):
    print("\n=== %s ===" % title)
    started = False
    for a in order:
        if a < lo:
            continue
        if a >= hi:
            break
        if not started and a not in instr:
            pass
        started = True
        print(fmt(a))

# --- 1. gate / ladder tests / male dispatch / V1 head (the lead's quoted guard lives here)
dump(0x180402DB0, 0x180402EC0, "GATE + LADDER TESTS + MALE DISPATCH + V1 HEAD")

# --- 2. deepseek-cited exact addresses: verify or correct
print("\n=== deepseek-cited anchor addresses ===")
for a in (0x180402688, 0x180402690, 0x180402839, 0x180402961, 0x1804029ab, 0x1804029b3,
          0x180402c9e, 0x180402dd2, 0x180402db4, 0x180402dbd, 0x180402dc0, 0x180402dc2,
          0x180402df7, 0x180402e01, 0x180402e1a, 0x180402e1f, 0x180403370, 0x180403386,
          0x180403393, 0x180403398, 0x18040339e, 0x1804033a1, 0x1804033c9, 0x1804033ce,
          0x1804033d4, 0x1804033d7, 0x1804033e4, 0x1804033e7, 0x180400519, 0x180400475,
          0x180400651, 0x180400655, 0x18040065e):
    print(fmt(a) if a in instr else "0x%x: <NOT DECODED>" % a)

# --- 3. ladder value-set + colourB + eye calls + darkrun entry
dump(0x180403330, 0x180403400, "LADDER VALUES / COLOURB / EYE CALLS / DARKRUN ENTRY")

# --- 4. male V1 arm body sample (row anchors, first stores, guards)
dump(0x180402EC0, 0x180402FA0, "MALE V1 ARM BODY (head)")
dump(0x180403140, 0x1804031E0, "MALE V1 ARM TAIL + EXIT EDGES")

# --- 5. male V5 arm head (guard 0x180403750) + first stores
dump(0x180403749, 0x1804037C0, "MALE V5 ARM HEAD")

# --- 6. male VX arm head (CF row logic) + tail (slab gate, float voxels, restores)
dump(0x180403A31, 0x180403AB0, "MALE VX ARM HEAD (CF rows)")
dump(0x180403BF0, 0x180403D11, "MALE VX TAIL (grey col end, slab gate, floats, restores)")

# --- 7. BAND after join: confirm x=6 / x=0xb stores at row r12d=[r14-8], y=14
dump(0x180403D11, 0x180403F20, "POST-JOIN BAND (common to ALL arms)")

# --- 8. fixed slot censuses
def census(slot, title):
    pat = "[rsp+%s]" % slot
    print("\n=== census [rsp+%s] (%s) ===" % (slot, title))
    n = w = 0
    for a in order:
        s, m, o = instr[a]
        oo = o.replace(" ", "")
        if pat in oo:
            parts = o.split(",")
            isw = len(parts) > 1 and pat in parts[0].replace(" ", "")
            tag = "W" if isw else "R"
            if isw:
                w += 1
            n += 1
            print("%s %s" % (tag, fmt(a)))
    print("total=%d writes=%d" % (n, w))

census("0x100]", "mirror slot: FULL access list")
census("0x3a8]", "arg6 param_6 home")
census("0x3a0]", "arg5 female flag home")
census("0xd0]", "iVar7 slot")
census("0xc8]", "eyeZ+1 slot")

# --- 9. r12/r13 writers incl. movzx/lea/xor (whole fn)
print("\n=== r12*/r13* register writers (all mov-family) ===")
for a in order:
    s, m, o = instr[a]
    if not (m.startswith("mov") or m in ("lea", "xor", "pop")):
        continue
    parts = o.split(",")
    dst = parts[0].strip().replace(" ", "")
    if dst in ("r12b", "r12w", "r12d", "r12", "r13b", "r13w", "r13d", "r13"):
        print(fmt(a))

# --- 10. all calls in fn (targets)
print("\n=== all call sites ===")
for a in order:
    s, m, o = instr[a]
    if m == "call":
        print(fmt(a))

# --- 11. backward-edge check: can post-join code re-enter the face zones?
JOIN = 0x180403D11
def bfs(root, freeze=None):
    seen = set()
    q = deque([root])
    while q:
        x = q.popleft()
        if x in seen or not (FN_S <= x < FN_E):
            continue
        if freeze is not None and x == freeze:
            seen.add(x)
            continue
        if x not in instr:
            continue
        seen.add(x)
        s, m, o = instr[x]
        nxt = x + s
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

rj = bfs(JOIN)
back = sorted(x for x in rj if 0x180403340 <= x < JOIN)
print("\n=== post-join BFS ===")
print("post-join reachable:", len(rj))
print("intersection with [0x180403340..0x180403d11):",
      ", ".join(hex(x) for x in back) if back else "EMPTY (no backward re-entry into face zones)")
rm = bfs(0x180402E1A, freeze=JOIN)
zmale = sorted(x for x in rm if 0x180403340 <= x < 0x180403749)
print("male(frozen-at-join) intersection with eye/darkrun zone:",
      ", ".join(hex(x) for x in zmale) if zmale else "EMPTY")