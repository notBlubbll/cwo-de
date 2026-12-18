# undead_gate_slot.py -- what is stored in [rsp+0x138] (the value the undead angry gate hashes)?
# Also confirm the parameter registers at entry: rcx=param_1, rdx=param_2, r8=param_3, r9=param_4.
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
B = 0x180000000
pe = pefile.PE(DLL); start, size = 0x1803cdcb0, 44727
ins = list(Cs(CS_ARCH_X86, CS_MODE_64).disasm(pe.get_data(start - B, size), start))
out = []
out.append("--- every access to [rsp + 0x138] in FUN_1803cdcb0 ---")
for i, x in enumerate(ins):
    if "0x138]" in x.op_str:
        out.append("  %x  %-8s %s" % (x.address, x.mnemonic, x.op_str))
out.append("")
out.append("--- gate, complete (0x1803d484d .. 0x1803d4963): the hash, the bl selection, both eyebrow calls ---")
lo, hi = 0x1803d484d, 0x1803d4968
for x in ins:
    if lo <= x.address < hi:
        out.append("  %x  %-8s %s" % (x.address, x.mnemonic, x.op_str))
out.append("")
out.append("--- first 12 instructions (prologue: where param_2/param_3 are saved) ---")
for x in ins[:12]:
    out.append("  %x  %-8s %s" % (x.address, x.mnemonic, x.op_str))
# and the instruction that writes [rsp+0x138], with 6 instructions of context before it
for i, x in enumerate(ins):
    if x.mnemonic == "mov" and x.op_str.startswith("dword ptr [rsp + 0x138],"):
        out.append("")
        out.append("--- write to the slot at %x, with context ---" % x.address)
        for y in ins[max(0, i - 8): i + 2]:
            out.append("  %x  %-8s %s" % (y.address, y.mnemonic, y.op_str))
open(r"C:\Users\User\AppData\Local\Temp\opencode\undead_gate_slot.txt", "w", encoding="utf-8").write("\n".join(out))
