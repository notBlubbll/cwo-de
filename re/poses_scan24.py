# poses_scan24.py — functions that scale by 0xAC (the part-slot stride) and
# functions that reference the slot-name table 0x1805038b0.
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

# imul r64, r64, 0xac : REX.W 69 /r imm32  => 48 69 modrm ac 00 00 00   or 4x 69
print("== imul *,0xAC sites ==")
i = 0
n = len(TEXT) - 7
sites = []
while i < n:
    if TEXT[i] in (0x48, 0x49, 0x4C, 0x4D) and TEXT[i + 1] == 0x69:
        if struct.unpack_from("<I", TEXT, i + 3)[0] == 0xAC:
            sites.append(TEXT_VA + i)
    if TEXT[i] == 0x69 and struct.unpack_from("<I", TEXT, i + 2)[0] == 0xAC:
        sites.append(TEXT_VA + i)
    i += 1
print("count", len(sites))
for va in sites:
    o = owner(va)
    off = va - TEXT_VA
    lns = []
    for ins in md.disasm(TEXT[off:off + 30], va):
        lns.append("%s %s" % (ins.mnemonic, ins.op_str))
        if len(lns) >= 3:
            break
    print("  %#x %s :: %s" % (va, ("FUN_%x" % o[0]) if o else "?", " | ".join(lns)))

# lea refs to name table
print("\n== lea to 0x1805038b0 ==")
i = 0
while i < n:
    if TEXT[i] in (0x48, 0x4C) and TEXT[i + 1] == 0x8D and (TEXT[i + 2] & 0xC7) == 0x05:
        disp = struct.unpack_from("<i", TEXT, i + 3)[0]
        tgt = TEXT_VA + i + 7 + disp
        if 0x1805038b0 <= tgt <= 0x1805038e0:
            o = owner(TEXT_VA + i)
            print("  %#x -> %#x %s" % (TEXT_VA + i, tgt, ("FUN_%x" % o[0]) if o else "?"))
    i += 1
