# G16 self-scan: find the `+0 == 0x24` comparison inside FUN_1804d3ab0's coverage
# window (byte-compare with 0x24 against any memory form), then identify the base.
import re
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
B = 0x180000000
pe = pefile.PE(DLL)
md = Cs(CS_ARCH_X86, CS_MODE_64)
out = []

LO, HI = 0x1804D3AB0, 0x1804DC1D8
ins = list(md.disasm(pe.get_data(LO - B, HI - LO), LO))
out.append("FUN_1804d3ab0 insns: %d" % len(ins))

# any cmp/test with immediate 0x24 against memory or register
pat = re.compile(r"(cmp|cmpb|test).*0x24")
hits = []
for x in ins:
    if x.mnemonic == "cmp" and ("0x24" in x.op_str):
        hits.append(x)
out.append("")
out.append("=== cmp ...,0x24 sites: %d" % len(hits))
for x in hits[:20]:
    out.append("  %x  %-6s %s" % (x.address, x.mnemonic, x.op_str))

# byte-compare against memory forms specifically: cmp byte ptr [...], 0x24
out.append("")
out.append("=== cmp byte ptr [mem], 0x24 sites ===")
n = 0
for x in ins:
    if x.mnemonic == "cmp" and x.op_str.startswith("byte ptr") and x.op_str.rstrip().endswith("0x24"):
        n += 1
        # show context: 6 preceding + 4 following
        i = next(j for j, y in enumerate(ins) if y.address == x.address)
        lo_i = max(0, i - 6)
        out.append("  --- site at %x ---" % x.address)
        for y in ins[lo_i:i + 5]:
            out.append("    %x  %-8s %s" % (y.address, y.mnemonic, y.op_str))
out.append("  byte-cmp sites: %d" % n)

open(r"C:\Users\User\AppData\Local\Temp\opencode\g16_scan.txt", "w", encoding="utf-8").write("\n".join(out))
print("written %d lines" % len(out))