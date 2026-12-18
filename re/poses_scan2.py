# poses_scan2.py — disassemble around 0x3ec immediates and find shr-mask idiom.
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
md.detail = False

pat = struct.pack("<I", 0x3ec)
sites = []
s = 0
while True:
    j = TEXT.find(pat, s)
    if j < 0:
        break
    sites.append(TEXT_VA + j)
    s = j + 1

# classify each site by the bytes immediately before the imm
print("=== context class of 0x3ec imm (%d sites) ===" % len(sites))
cls = Counter()
byfun = defaultdict(Counter)
examples = {}
for va in sites:
    off = va - TEXT_VA
    pre = TEXT[max(0, off - 6):off]
    key = pre.hex()
    cls[key] += 1
    o = owner(va)
    fn = ("FUN_%x" % o[0]) if o else "no_pdata"
    byfun[fn][key] += 1
    examples.setdefault(key, va)

for key, n in cls.most_common(25):
    print("  pre=%s  n=%3d  e.g. %#x" % (key, n, examples[key]))

print("\n=== per-function site counts (top) ===")
fc = Counter()
for va in sites:
    o = owner(va)
    fc[("FUN_%x" % o[0]) if o else "no_pdata"] += 1
for fn, n in fc.most_common(20):
    print("  %-22s %d" % (fn, n))

# disasm a window before a few representative sites to see the idiom
print("\n=== disasm windows ===")
want = []
seenfn = set()
for va in sites:
    o = owner(va)
    fn = o[0] if o else 0
    if fn in seenfn:
        continue
    seenfn.add(fn)
    want.append(va)
    if len(want) >= 8:
        break
for va in want:
    off = va - TEXT_VA
    lo = max(0, off - 18)
    blob = TEXT[lo:off + 10]
    print("-- around %#x --" % va)
    for ins in md.disasm(blob, TEXT_VA + lo):
        mark = " <<<" if ins.address <= va < ins.address + ins.size else ""
        print("   %#x: %s %s%s" % (ins.address, ins.mnemonic, ins.op_str, mark))
