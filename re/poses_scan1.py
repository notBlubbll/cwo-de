# poses_scan1.py — locate AnimationId consumers in the 0.2.5 DLL.
# Image base 0x180000000. .text FO = RVA-0xC00 is NOT assumed; pefile maps.
# ASCII stdout only.
import struct, pefile, bisect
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
    if i >= 0 and STARTS[i][0] <= va < STARTS[i][1]:
        return STARTS[i]
    return None

def rva_off(va):
    return va - TEXT_VA

# --- A. immediate 0x3ec used as a shift mask: look for the dword bytes ---
pat = struct.pack("<I", 0x3ec)
hits = []
start = 0
while True:
    j = TEXT.find(pat, start)
    if j < 0:
        break
    hits.append(TEXT_VA + j)
    start = j + 1
print("A. imm32 0x3ec sites in .text: %d" % len(hits))
for h in hits[:40]:
    o = owner(h)
    print("   %#x  %s" % (h, ("FUN_%x" % o[0]) if o else "no_pdata"))

# --- B. cmp byte ptr [reg+0x0d], imm8   encodings ---
# 80 /7 ib : 80 xx 0d ib    where ModRM mod!=3, rm disp8, reg field = 7 (cmp)
# also 80 /7 with disp32 would be rare for +0x0d. disp8 form: mod=01.
# ModRM: mod=01 (disp8), reg=7 (cmp), rm = reg.  byte = 0x40 | (7<<3) | rm = 0x78|rm for rm 0..7
# but rm=4 is SIB. We just scan 80 ?? 0d and filter.
print("B. '80 xx 0D ib' (cmp r/m8,imm8 disp8=+0x0d) grouped by imm")
from collections import Counter, defaultdict
groups = defaultdict(list)
i = 0
n = len(TEXT) - 4
while i < n:
    if TEXT[i] == 0x80 and TEXT[i + 2] == 0x0D:
        modrm = TEXT[i + 1]
        mod = modrm >> 6
        reg = (modrm >> 3) & 7
        if mod == 1 and reg == 7:
            imm = TEXT[i + 3]
            groups[imm].append(TEXT_VA + i)
    i += 1
for imm in sorted(groups):
    sites = groups[imm]
    owners = Counter()
    for s in sites:
        o = owner(s)
        owners[("FUN_%x" % o[0]) if o else "no_pdata"] += 1
    top = owners.most_common(4)
    print("   imm=%3d (0x%02x) sites=%4d  top=%s" % (imm, imm, len(sites), top))

print("DONE B total cmp-byte-+0x0d sites:", sum(len(v) for v in groups.values()))
