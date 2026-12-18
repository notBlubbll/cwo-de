# poses_scan5.py
# (1) confirm the +0x0d byte's record is the 0x18-stride TILE record
#     (index = (row&0x3f) | ((col&0x3f)<<6), *0x18)
# (2) find WRITERS of that byte
# (3) hunt actor-record animation-id: jump tables whose index is a byte/word
#     loaded from a creature-ish offset, and large cmp-chains on a byte field.
import struct, pefile, bisect
from collections import Counter, defaultdict
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
pe = pefile.PE(DLL, fast_load=True)
sec = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
T = sec[".text"]
TEXT = pe.get_data(T.VirtualAddress, T.SizeOfRawData)
TEXT_VA = BASE + T.VirtualAddress
RD = sec[".rdata"]
RDATA = pe.get_data(RD.VirtualAddress, RD.SizeOfRawData)
RDATA_VA = BASE + RD.VirtualAddress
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

print("=== tile-index idiom (and 0x3f / shl 6) inside the mask functions ===")
for fn in (0x180240020, 0x180241470, 0x1802446c0, 0x18036de30, 0x18036e020):
    o = owner(fn)
    if not o:
        print("  %#x no pdata" % fn); continue
    lo, hi = o
    blob = TEXT[lo - TEXT_VA: hi - TEXT_VA]
    c_and3f = c_shl6 = c_mul18 = c_fc0 = 0
    for ins in md.disasm(blob, lo):
        s = ins.op_str
        if ins.mnemonic == "and" and s.endswith("0x3f"): c_and3f += 1
        if ins.mnemonic == "and" and "0xfc0" in s: c_fc0 += 1
        if ins.mnemonic == "shl" and s.endswith(", 6"): c_shl6 += 1
        if "0x18" in s and ins.mnemonic in ("imul", "lea", "shl"): c_mul18 += 1
    print("  FUN_%x size=%d  and_3f=%d and_fc0=%d shl6=%d *18ish=%d" % (
        fn, hi - lo, c_and3f, c_fc0, c_shl6, c_mul18))

print("\n=== writers: mov byte ptr [reg+0x0d], ... inside .text ===")
# C6 /0 ib with mod=01 disp=0x0d : C6 (modrm 01_000_rm) 0D ib
# also with rex: 4x C6 ...
wc = Counter()
examples = defaultdict(list)
i = 0
n = len(TEXT) - 5
while i < n:
    b0 = TEXT[i]
    base_i = i
    if b0 in (0x40, 0x41, 0x42, 0x43, 0x44, 0x45, 0x46, 0x47):
        i += 1
        b0 = TEXT[i]
    if b0 == 0xC6 and i + 3 < n and TEXT[i + 2] == 0x0D:
        modrm = TEXT[i + 1]
        if (modrm >> 6) == 1 and ((modrm >> 3) & 7) == 0:
            imm = TEXT[i + 3]
            va = TEXT_VA + base_i
            o = owner(va)
            fn = ("FUN_%x" % o[0]) if o else "no_pdata"
            wc[(fn, imm)] += 1
            if len(examples[(fn, imm)]) < 1:
                examples[(fn, imm)].append(va)
    i = base_i + 1
agg = Counter()
for (fn, imm), c in wc.items():
    agg[fn] += c
print("functions writing byte [r+0x0d]:", len(agg))
for fn, c in agg.most_common(25):
    imms = sorted(set(im for (f, im) in wc if f == fn))
    print("  %-20s writes=%3d  imm-values=%s  e.g. %s" % (
        fn, c, imms[:14], hex(examples[(fn, imms[0])][0])))
