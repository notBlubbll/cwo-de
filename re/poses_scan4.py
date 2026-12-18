# poses_scan4.py — record stride + sibling fields for the +0x0d animation-byte readers,
# and a census of the second idiom (add byte,-2 / cmp,8 / bt).
import struct, pefile, bisect
from collections import Counter
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
pe = pefile.PE(DLL, fast_load=True)
sec = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
T = sec[".text"]
TEXT = pe.get_data(T.VirtualAddress, T.SizeOfRawData)
TEXT_VA = BASE + T.VirtualAddress
PD = sec[".pdata"]
pdata = pe.get_data(PD.VirtualAddress, PD.Misc_VirtualSize)
STARTS = []
for i in range(0, len(pdata) - 11, 12):
    b, e, u = struct.unpack_from("<III", pdata, i)
    if b:
        STARTS.append((BASE + b, BASE + e))
STARTS.sort()
KEYS = [s[0] for s in STARTS]

def owner(va):
    i = bisect.bisect_right(KEYS, va) - 1
    if 0 <= i and STARTS[i][0] <= va < STARTS[i][1]:
        return STARTS[i]
    return None

md = Cs(CS_ARCH_X86, CS_MODE_64)
md.detail = True

FNS = [0x180240020, 0x180241470, 0x1802446c0, 0x180249370, 0x180245be0,
       0x18023cac0, 0x18023dc10, 0x180246890, 0x18024a530, 0x18036de30,
       0x1800ed010, 0x180118900, 0x18024d3b0, 0x180251e10]

print("=== function sizes + imul stride immediates (lea/imul *const) ===")
for fn in FNS:
    o = owner(fn)
    if not o:
        print("%#x no pdata" % fn)
        continue
    lo, hi = o
    blob = TEXT[lo - TEXT_VA: hi - TEXT_VA]
    imuls = Counter()
    leas = Counter()
    disp_reads = Counter()
    for ins in md.disasm(blob, lo):
        if ins.mnemonic == "imul" and ins.op_str.endswith(", 0x18"):
            imuls["*0x18"] += 1
        for tok in ("0x18", "0x20", "0x30", "0x48", "0x60"):
            if ins.mnemonic in ("imul", "shl") and tok in ins.op_str.split(",")[-1:]:
                imuls[ins.mnemonic + " " + tok] += 1
        # displacement reads of the record: byte/word ptr [reg + disp]
        if "+ 0x" in ins.op_str and "ptr [" in ins.op_str:
            try:
                d = ins.op_str.split("+ 0x")[-1].rstrip("]").split("]")[0]
                dv = int(d, 16)
                if dv <= 0x40:
                    disp_reads[dv] += 1
            except ValueError:
                pass
    print("%#x size=%d  stride-ops=%s" % (fn, hi - lo, dict(imuls)))
    top = sorted(disp_reads.items())
    print("     field-disp reads:", " ".join("%x:%d" % (k, v) for k, v in top if v >= 2))

print("\n=== second idiom: the mask register loaded before 'add reg,-2' ===")
# For functions using add dl,0xfe style, find the mov reg,imm that seeds the bt mask.
for fn in (0x180245be0, 0x18023cac0, 0x180246890, 0x18024a530):
    o = owner(fn)
    lo, hi = o
    blob = TEXT[lo - TEXT_VA: hi - TEXT_VA]
    imms = Counter()
    for ins in md.disasm(blob, lo):
        if ins.mnemonic == "mov" and ", 0x" in ins.op_str and "ptr" not in ins.op_str:
            rhs = ins.op_str.split(", ")[-1]
            try:
                v = int(rhs, 16)
            except ValueError:
                continue
            if 0 < v <= 0xFFFF:
                imms[v] += 1
    print("  FUN_%x small-imm movs: %s" % (fn, sorted(imms.items())))
