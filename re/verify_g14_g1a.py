# Lead verification of the G14/G1a retry's load-bearing claims (2026-12-06).
# 1) beach plane base rbp+0x11fc inside FUN_1804d3ab0 (corrects the G16 record+0 claim)
# 2) param_5/param_6 at the four sampler call sites
# 3) callee-side compares in FUN_1804cce90 + twin FUN_18036d980
# 4) the three record-copy sites that deliver (4,1) into +0x12
import re
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
B = 0x180000000
pe = pefile.PE(DLL)
md = Cs(CS_ARCH_X86, CS_MODE_64)
out = []

def win(rva, n):
    return list(md.disasm(pe.get_data(rva, n), B + rva))

def show(tag, rva, n):
    out.append("")
    out.append("=== %s @ %#x (len %#x) ===" % (tag, B + rva, n))
    for x in win(rva, n):
        out.append("  %#010x  %-8s %s" % (x.address, x.mnemonic, x.op_str))

# 1) beach plane base: scan FUN_1804d3ab0 for references to rbp+0x11fc and rbp+0x1211
LO, HI = 0x4D3AB0, 0x4DC1D8
ins = list(md.disasm(pe.get_data(LO, HI - LO), B + LO))
out.append("FUN_1804d3ab0 insns: %d" % len(ins))
for needle in ("0x11fc", "0x1211", "0x155c", "0x1560", "0x360", "0x36c"):
    hits = [x for x in ins if needle in x.op_str]
    out.append("refs to %s: %d" % (needle, len(hits)))
    for x in hits[:8]:
        out.append("  %#010x  %-8s %s" % (x.address, x.mnemonic, x.op_str))

# 2) param setup windows before the four sampler call sites
for site in (0x4A586E, 0x4A5962, 0x4D58A4, 0x4D5B71):
    show("call-site window before %#x" % (B + site), site - 0x40, 0x48)

# 3) sampler prologues
show("FUN_1804cce90 prologue", 0x4CCE90, 0x130)
show("FUN_18036d980 prologue (twin)", 0x36D980, 0x130)

# 4) the record-copy sites
for a in (0x4A258E, 0x4A2C8C, 0x4A2E3E):
    show("record-copy window at %#x" % (B + a), a - 0x28, 0x50)

open(r"C:\Users\User\AppData\Local\Temp\opencode\verify_g14_g1a.txt", "w", encoding="utf-8").write("\n".join(out))
print("written %d lines" % len(out))