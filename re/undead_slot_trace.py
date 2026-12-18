# undead_slot_trace.py -- trace [rsp+0x138] at the gate (0x1803d484d) back to its inputs.
# Writes to the slot: 0x1803cde8b (ebp = param_2+4), 0x1803d4bcf (ecx = rax + 0x3ea75978, rax = r11d*0x1a67fca8),
# 0x1803d5b59 (r8 -- after the gate). So at the gate the slot holds r11d*0x1a67fca8 + 0x3ea75978.
# r11d at 0x1803d4ba8: trace every write to r11/r11d between function entry and that point, in order,
# and show the instruction context, so the seed chain can be read off exactly.
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
B = 0x180000000
pe = pefile.PE(DLL); s = 0x1803cdcb0
ins = list(Cs(CS_ARCH_X86, CS_MODE_64).disasm(pe.get_data(s - B, 44727), s))
out = []
GATE, SLOT_WRITE = 0x1803d484d, 0x1803d4bcf
out.append("--- all writes to r11/r11d BEFORE the slot write at %x (last one wins) ---")
for i, x in enumerate(ins):
    if x.address >= SLOT_WRITE: break
    dst = x.op_str.split(",")[0].strip()
    if dst in ("r11", "r11d", "r11w", "r11b") and x.mnemonic in ("mov", "lea", "add", "sub", "xor", "and", "or", "shr", "shl", "imul", "movzx", "movsx", "neg"):
        out.append("  %x  %-7s %s" % (x.address, x.mnemonic, x.op_str))
out.append("")
out.append("--- is the slot write at %x dominated by the gate, or does the gate precede it? ---" % SLOT_WRITE)
out.append("  gate reads slot at %x ; slot is (re)written at %x -> %s" % (GATE, SLOT_WRITE, "gate sees the EARLIER value (0x1803cde8b)" if GATE < SLOT_WRITE else "gate sees the later value"))
out.append("")
out.append("--- control flow: is there a jump from before 0x1803d4bcf straight to the gate? (branch targets into 0x1803d4840..0x1803d4850) ---")
for x in ins:
    if x.mnemonic.startswith("j") and x.op_str.startswith("0x") and 0x1803d4840 <= int(x.op_str, 16) <= 0x1803d4850:
        out.append("  %x  %-7s %s" % (x.address, x.mnemonic, x.op_str))
out.append("")
out.append("--- the chain right before the slot write (0x1803d4b90..0x1803d4bd6) ---")
for x in ins:
    if 0x1803d4b90 <= x.address <= 0x1803d4bd6:
        out.append("  %x  %-8s %s" % (x.address, x.mnemonic, x.op_str))
open(r"C:\Users\User\AppData\Local\Temp\opencode\undead_slot_trace.txt", "w", encoding="utf-8").write("\n".join(out))
