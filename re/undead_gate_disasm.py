# undead_gate_disasm.py -- raw disassembly of the undead angry-eyebrow gate in the REAL 0.2.5 file.
# Resolves: which seed (param_2 or param_3) and which salt (+4 per one decompile reading, or +8 per
# another) is hashed, and which stack slot feeds it. Uses capstone; finds the appearance_hash idiom
# (xor 0x3d ; lea *9 ; imul 0x27d4eb2d) inside FUN_1803cdcb0 and prints the surrounding instructions.
import struct, sys
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
B = 0x180000000
pe = pefile.PE(DLL)
start, size = 0x1803cdcb0, 44727
code = pe.get_data(start - B, size)
md = Cs(CS_ARCH_X86, CS_MODE_64)
ins = list(md.disasm(code, start))
out = []
# locate every appearance_hash idiom: an instruction with immediate 0x3d shortly followed by imul 0x27d4eb2d
hits = []
for i, x in enumerate(ins):
    if x.mnemonic == "xor" and "0x3d" in x.op_str:
        for j in range(i + 1, min(i + 8, len(ins))):
            if ins[j].mnemonic == "imul" and "0x27d4eb2d" in ins[j].op_str:
                hits.append(i); break
out.append("appearance_hash idioms in FUN_1803cdcb0: %d" % len(hits))
for k, i in enumerate(hits):
    out.append("")
    out.append("--- idiom #%d ---" % k)
    for x in ins[max(0, i - 14): i + 7]:
        out.append("  %x  %-8s %s" % (x.address, x.mnemonic, x.op_str))
# the eyebrow calls: FUN_1803cc960 is at 0x1803cc960; find call targets to it
out.append("")
out.append("--- calls to the eyebrow painter FUN_1803cc960, with the 12 preceding instructions ---")
for i, x in enumerate(ins):
    if x.mnemonic == "call" and x.op_str.strip() == "0x1803cc960":
        out.append("")
        for y in ins[max(0, i - 12): i + 1]:
            out.append("  %x  %-8s %s" % (y.address, y.mnemonic, y.op_str))
open(r"C:\Users\User\AppData\Local\Temp\opencode\undead_gate_disasm.txt", "w", encoding="utf-8").write("\n".join(out))
