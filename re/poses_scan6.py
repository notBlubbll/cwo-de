# poses_scan6.py — who reads actor+0x94 (anim phase/seed) and actor+0xA8 (skill),
# and look for per-skill float tables (transform deltas).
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

# disp32 = 0x94 : look for memory operands. Scan for the byte pattern of
# [reg+disp32] where disp32 == 0x00000094. ModRM mod=10 (disp32), any reg.
# Encoding: (rex) opcode modrm disp32. We just find the disp32 bytes and
# check the preceding modrm has mod==2.
pat = struct.pack("<I", 0x94)
sites = []
s = 0
while True:
    j = TEXT.find(pat, s)
    if j < 0 or j < 2:
        if j < 0:
            break
        s = j + 1
        continue
    modrm = TEXT[j - 1]
    if (modrm >> 6) == 2:  # disp32
        sites.append(TEXT_VA + j - 1)
    s = j + 1
print("disp32=0x94 memory operands:", len(sites))
fc = Counter()
for va in sites:
    o = owner(va)
    fc[("FUN_%x" % o[0]) if o else "no_pdata"] += 1
for fn, c in fc.most_common(30):
    print("  %-22s %d" % (fn, c))

print("\n=== sample disasm around first site per top function ===")
seen = set()
shown = 0
for va in sites:
    o = owner(va)
    fn = o[0] if o else 0
    if fn in seen:
        continue
    seen.add(fn)
    off = (va - 1) - TEXT_VA
    blob = TEXT[max(0, off - 8): off + 24]
    base = TEXT_VA + max(0, off - 8)
    lns = []
    for ins in md.disasm(blob, base):
        if abs(ins.address - (va - 1)) < 12:
            lns.append("%#x %s %s" % (ins.address, ins.mnemonic, ins.op_str))
    print("  %s: %s" % (("FUN_%x" % fn) if fn else "?", " || ".join(lns[:4])))
    shown += 1
    if shown >= 18:
        break
