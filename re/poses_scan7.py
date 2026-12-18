# poses_scan7.py — find functions that read BOTH [reg+0x94] (disp32) and [reg+0xA8]
# (the actor layout fingerprint: anim phase + skill id), then dump their
# skill-id compare chains and any float constants they load.
import struct, pefile, bisect
from collections import defaultdict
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

def disp32_sites(disp):
    pat = struct.pack("<I", disp)
    out = []
    s = 0
    while True:
        j = TEXT.find(pat, s)
        if j < 0:
            break
        if j >= 1 and (TEXT[j - 1] >> 6) == 2:
            out.append(TEXT_VA + j)
        s = j + 1
    return out

s94 = disp32_sites(0x94)
sA8 = disp32_sites(0xA8)
f94 = defaultdict(int)
fA8 = defaultdict(int)
for va in s94:
    o = owner(va)
    if o: f94[o[0]] += 1
for va in sA8:
    o = owner(va)
    if o: fA8[o[0]] += 1
both = sorted(set(f94) & set(fA8))
print("functions reading BOTH +0x94 and +0xA8: %d" % len(both))
for fn in both:
    o = owner(fn)
    print("  FUN_%x size=%d  +94reads=%d +A8reads=%d" % (fn, o[1] - o[0], f94[fn], fA8[fn]))

# also report +0xA8 readers count for context
print("\n+0xA8 disp32 sites:", len(sA8), " functions:", len(fA8))
print("+0x94 disp32 sites:", len(s94), " functions:", len(f94))
