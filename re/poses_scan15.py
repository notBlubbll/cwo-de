# poses_scan15.py — who references the pose float constants.
import struct, pefile, bisect
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
from collections import defaultdict

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
pe = pefile.PE(DLL, fast_load=True)
sec = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
T = sec[".text"]
TEXT = pe.get_data(T.VirtualAddress, T.SizeOfRawData)
TEXT_VA = BASE + T.VirtualAddress
R = sec[".rdata"]
RDATA = pe.get_data(R.VirtualAddress, R.SizeOfRawData)
RVA0 = BASE + R.VirtualAddress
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

def find_float(val):
    pat = struct.pack("<f", val)
    out = []
    s = 0
    while True:
        j = RDATA.find(pat, s)
        if j < 0:
            break
        out.append(RVA0 + j)
        s = j + 1
    return out

consts = {
    "neg0.14": find_float(-0.14),
    "neg0.15": find_float(-0.15),
    "neg70": find_float(-70.0),
    "neg50": find_float(-50.0),
    "neg90": find_float(-90.0),
    "120": find_float(120.0),
    "1.25": find_float(1.25),
    "0.75": find_float(0.75),
}
for k, v in consts.items():
    print("%-8s %s" % (k, " ".join(hex(x) for x in v)))

# Build a map of every rip-relative memory operand in .text targeting .rdata.
# Scan for ModRM mod=00 rm=5 (rip-relative) preceded by an opcode. Too broad.
# Instead: for each constant VA, scan .text for the disp32 that a
# rip-relative instruction at each site would need. We scan instruction-agnostic:
# any 4 bytes where site+4+disp == target, within plausible range. That's a
# linear scan per target: for each text offset, compute. Too slow (5MB * N).
# Do it once: for every disp32 in text, test membership. 5M is fine.
targets = {}
for k, vs in consts.items():
    for v in vs:
        targets.setdefault(v, []).append(k)

md = Cs(CS_ARCH_X86, CS_MODE_64)
refs = defaultdict(list)
i = 0
n = len(TEXT) - 6
while i < n:
    # look for rip-relative: bytes .. where a disp32 ends at i+4 and the
    # instruction end is i+4. We accept any occurrence of disp32 whose
    # computed target (va_of_next_insn + disp) hits. Heuristic: the disp32
    # occupies bytes i..i+4 and the instruction ends at i+4 (true for the
    # common forms: opcode(1-3) ModRM disp32, no SIB). Check ModRM at i-1
    # has rm==5 and mod==0.
    if i >= 1:
        modrm = TEXT[i - 1]
        if (modrm & 0xC7) == 0x05:
            disp = struct.unpack_from("<i", TEXT, i)[0]
            tgt = TEXT_VA + i + 4 + disp
            if tgt in targets:
                refs[tgt].append(TEXT_VA + i - 1)
    i += 1

for tgt in sorted(refs):
    print("\nconst %#x (%s) referenced %d times:" % (tgt, ",".join(targets[tgt]), len(refs[tgt])))
    for site in refs[tgt][:14]:
        o = owner(site)
        off = site - TEXT_VA
        lns = []
        for ins in md.disasm(TEXT[max(0, off - 2):off + 12], TEXT_VA + max(0, off - 2)):
            if ins.address >= site - 2:
                lns.append("%#x %s %s" % (ins.address, ins.mnemonic, ins.op_str))
                break
        print("   %s  %s" % (("FUN_%x" % o[0]) if o else "no_pdata", " ".join(lns)))
