# Find every .text reference (rip-relative lea/mov) to the post-chain shader-name strings in 0.2.5.
import struct, sys
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
pe = pefile.PE(DLL)
sec = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
t = sec[".text"]
TEXT_VA, TEXT_RVA, TEXT_SZ = BASE + t.VirtualAddress, t.VirtualAddress, t.SizeOfRawData
CODE = pe.get_data(TEXT_RVA, TEXT_SZ)

TARGETS = {}
for foff, label in [(0x535286, "bloom-extract"), (0x5352d3, "bloom-blur"),
                    (0x5352ef, "filter.frag"), (0x53525b, "copy.frag"),
                    (0x5351b2, "fullscreen.vert"), (0x535244, "empty.frag")]:
    for s in pe.sections:
        if s.PointerToRawData <= foff < s.PointerToRawData + s.SizeOfRawData:
            va = BASE + s.VirtualAddress + (foff - s.PointerToRawData)
            TARGETS[va] = label

print("string VAs:", {hex(k): v for k, v in TARGETS.items()})

md = Cs(CS_ARCH_X86, CS_MODE_64)
md.detail = True
md.skipdata = True
hits = []
n_ins = 0
for ins in md.disasm(CODE, TEXT_VA):
    n_ins += 1
    if not ins.mnemonic.startswith(("lea", "mov", "cmp")):
        continue
    for op in ins.operands:
        if op.type == 3:  # X86_OP_MEM
            if op.mem.base and "rip" in ins.reg_name(op.mem.base).lower():
                tgt = ins.address + ins.size + op.mem.disp
                if tgt in TARGETS:
                    hits.append((ins.address, ins.mnemonic, ins.op_str, TARGETS[tgt]))
print("instructions decoded:", n_ins)

for site, mn, ops, label in hits:
    print(f"{label:16s} ref @ 0x{site:x}: {mn} {ops}")

# also: absolute pointer tables in data sections pointing at these string VAs
TSET = set(TARGETS)
for sname, s in sec.items():
    if sname == ".text":
        continue
    raw = pe.get_data(s.VirtualAddress, min(s.SizeOfRawData, s.Misc_VirtualSize))
    for i in range(0, len(raw) - 7, 4):
        v = struct.unpack_from("<Q", raw, i)[0]
        if v in TSET:
            print(f"PTR {TARGETS[v]:16s} @ 0x{BASE + s.VirtualAddress + i:x} ({sname})")