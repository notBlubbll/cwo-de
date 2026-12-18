import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
B = 0x180000000
pe = pefile.PE(DLL); s = 0x1803cdcb0
ins = list(Cs(CS_ARCH_X86, CS_MODE_64).disasm(pe.get_data(s - B, 44727), s))
out = ["--- every instruction that defines ebp/rbp before its store to [rsp+0x138] (0x1803cde8b) ---"]
for x in ins:
    if x.address >= 0x1803cde8b: break
    if ("ebp" in x.op_str or "rbp" in x.op_str) and x.mnemonic in ("mov","lea","add","xor","and","shr","shl","imul","sub","or"):
        out.append("  %x  %-8s %s" % (x.address, x.mnemonic, x.op_str))
out.append("")
out.append("--- 0x1803cdd44 .. 0x1803cdd84 (after the first hash) ---")
for x in ins:
    if 0x1803cdd44 <= x.address < 0x1803cdd84:
        out.append("  %x  %-8s %s" % (x.address, x.mnemonic, x.op_str))
open(r"C:\Users\User\AppData\Local\Temp\opencode\undead_ebp.txt", "w", encoding="utf-8").write("\n".join(out))
