# dwarf3_micro.py -- round 4 (loose ends): exit stub 0x180403a24, iVar7 producer,
# full male V5 arm. READ ONLY. stdout ASCII.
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

def fmt(a):
    s, m, o = instr.get(a, (0, "???", "<undecoded>"))
    return "0x%x: %-8s %s" % (a, m, o)

def dump(lo, hi, title):
    print("\n=== %s ===" % title)
    for a in order:
        if lo <= a < hi:
            print(fmt(a))

dump(0x180403A18, 0x180403A35, "EXIT STUB REGION (targets of jb 0x180403a24 etc.)")
dump(0x180401630, 0x180401680, "iVar7 PRODUCER around store 0x180401664")
dump(0x180403749, 0x180403A30, "MALE V5 ARM FULL [0x180403749..0x180403a30)")