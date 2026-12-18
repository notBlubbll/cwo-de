# Broader scan: references to ANY shaders/*.spv path string, plus wstrings.
import struct
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
pe = pefile.PE(DLL)
sec = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
d = open(DLL, "rb").read()

TARGETS = {}
# every 'shaders/' occurrence in file
i = 0
while True:
    i = d.find(b"shaders/", i)
    if i < 0: break
    end = d.find(b"\0", i)
    s = d[i:end].decode("ascii", "replace")
    # file -> VA: locate containing section by raw data
    for sname, st in sec.items():
        if st.PointerToRawData <= i < st.PointerToRawData + st.SizeOfRawData:
            va = BASE + st.VirtualAddress + (i - st.PointerToRawData)
            TARGETS[va] = s
    i += 1

print(len(TARGETS), "shader path strings")
for va, s in sorted(TARGETS.items()):
    print(hex(va), s)

t = sec[".text"]
CODE = pe.get_data(t.VirtualAddress, t.SizeOfRawData)
TEXT_VA = BASE + t.VirtualAddress
md = Cs(CS_ARCH_X86, CS_MODE_64)
md.detail = True
md.skipdata = True
hits = []
for ins in md.disasm(CODE, TEXT_VA):
    for op in ins.operands:
        if op.type == 3 and op.mem.base and "rip" in ins.reg_name(op.mem.base).lower():
            tgt = ins.address + ins.size + op.mem.disp
            if tgt in TARGETS:
                hits.append((ins.address, ins.mnemonic, ins.op_str, TARGETS[tgt]))
print("\n--- rip refs ---")
for site, mn, ops, label in sorted(hits):
    print(f"{label:44s} @ 0x{site:x}: {mn} {ops}")
if not hits:
    print("(none)")