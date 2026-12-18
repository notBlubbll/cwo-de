# poses_scan3.py — map the bt-mask idiom over byte [reg+0x0d].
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

# 1. every "movzx r, byte ptr [r+0xd]" : 0F B6 ?? 0D   (mod=01 disp8)
print("=== movzx r32/r64, byte [r+0x0d] ===")
sites = []
i = 0
n = len(TEXT) - 4
while i < n:
    if TEXT[i] == 0x0F and TEXT[i + 1] == 0xB6 and TEXT[i + 3] == 0x0D:
        modrm = TEXT[i + 2]
        if (modrm >> 6) == 1:
            sites.append(TEXT_VA + i)
    # rex-prefixed: 4x 0F B6 modrm 0D
    if TEXT[i] in (0x41, 0x44, 0x45, 0x49, 0x4C, 0x4D) and TEXT[i + 1] == 0x0F and TEXT[i + 2] == 0xB6 and i + 4 < len(TEXT) and TEXT[i + 4] == 0x0D:
        modrm = TEXT[i + 3]
        if (modrm >> 6) == 1:
            sites.append(TEXT_VA + i)
    i += 1
print("sites:", len(sites))
fc = Counter()
for va in sites:
    o = owner(va)
    fc[("FUN_%x" % o[0]) if o else "no_pdata"] += 1
for fn, c in fc.most_common(30):
    print("  %-22s %d" % (fn, c))

# 2. within each owning function, what immediate is BT'd against that byte?
#    scan each function body for 'mov r32, imm32' where imm has bits only in 0..31
#    AND a following bt. Cheaper: for each movzx site, disasm next 6 insns and
#    report if a bt/test/cmp follows and with what mask.
print("\n=== idiom after each movzx (first per function) ===")
seen = set()
for va in sites:
    o = owner(va)
    fn = o[0] if o else None
    if fn in seen:
        continue
    seen.add(fn)
    off = va - TEXT_VA
    blob = TEXT[off:off + 40]
    lines = []
    for ins in md.disasm(blob, va):
        lines.append("%s %s" % (ins.mnemonic, ins.op_str))
        if len(lines) >= 6:
            break
    tag = ("FUN_%x" % fn) if fn else "no_pdata"
    print("  %#x %s :: %s" % (va, tag, " | ".join(lines)))
    if len(seen) >= 40:
        break
