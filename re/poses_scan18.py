# poses_scan18.py — decode the skill-id jump table at 0x1805285F4 (index = skill-8,
# bound 0x57) inside FUN_1803805a0, and show each case's first instructions
# plus whether the case writes a float to a record field (a pose delta).
import struct, pefile, bisect
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
pe = pefile.PE(DLL, fast_load=True)
sec = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
T = sec[".text"]
TEXT = pe.get_data(T.VirtualAddress, T.SizeOfRawData)
TEXT_VA = BASE + T.VirtualAddress
RD = sec[".rdata"]
JT = 0x1805285F4
jt_rva = JT - BASE
N = 0x58  # entries 0..0x57
raw = pe.get_data(jt_rva, N * 4)
entries = []
for i in range(N):
    d = struct.unpack_from("<i", raw, i * 4)[0]
    entries.append(JT + d)

# group by target
from collections import defaultdict
groups = defaultdict(list)
for i, t in enumerate(entries):
    groups[t].append(i + 8)  # skill id = index + 8

md = Cs(CS_ARCH_X86, CS_MODE_64)
print("distinct targets: %d" % len(groups))

def preview(va, n=9):
    off = va - TEXT_VA
    out = []
    for ins in md.disasm(TEXT[off:off + 64], va):
        out.append("%s %s" % (ins.mnemonic, ins.op_str))
        if len(out) >= n:
            break
        if ins.mnemonic in ("jmp", "ret"):
            break
    return " | ".join(out)

for t in sorted(groups):
    ids = groups[t]
    rng = ",".join(hex(x) for x in ids[:8]) + (".." if len(ids) > 8 else "")
    print("\n[%d ids] %s -> %#x" % (len(ids), rng, t))
    print("   ", preview(t))
