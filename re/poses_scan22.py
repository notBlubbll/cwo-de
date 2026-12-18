# poses_scan22.py — confirm the 6-slot stride and find who writes the
# per-part animation matrix (slot+0x1c, stride 0xAC, base +0x2A0).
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
print("== slot loop ==")
start = 0x18012e980
for ins in md.disasm(TEXT[start - TEXT_VA:start - TEXT_VA + 200], start):
    print("  %#x: %-8s %s" % (ins.address, ins.mnemonic, ins.op_str))
    if ins.address > 0x18012ea80:
        break

# imul *, 0xac
print("\n== imul imm 0xAC ==")
pat = struct.pack("<I", 0xAC)
s = 0
hits = []
while True:
    j = TEXT.find(pat, s)
    if j < 0:
        break
    # imul r, r, imm32 is 69 /r id  or 6B imm8. 0xAC doesn't fit imm8 signed? 0xAC > 0x7F so imm32.
    if j >= 2 and TEXT[j - 2] in (0x69, 0x6B) or (j >= 3 and TEXT[j - 3] in (0x69,) ):
        hits.append(TEXT_VA + j)
    s = j + 1
print("raw 0xac dword sites near imul-ish:", len(hits))
fc = Counter()
for h in hits:
    o = owner(h - 3)
    fc[o[0] if o else 0] += 1
for fn, c in fc.most_common(15):
    print("  FUN_%x  %d" % (fn, c))
