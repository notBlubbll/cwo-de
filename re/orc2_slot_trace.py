# re\orc2_slot_trace.py -- census writers/readers of named frame slots used by the
# [rsp+0x58] (orc eye Y) chain. usage: python orc2_slot_trace.py 0x12c 0x98 0x88 ...
# shell + python only (project rule: no rea.* on the DLL). ASCII stdout only.
import re
import sys
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
data = open(DLL, "rb").read()
START_VA = BASE + 0x3EC1B0
END_VA = 0x1804003F9
LEN = END_VA - START_VA + 1
md = Cs(CS_ARCH_X86, CS_MODE_64)
md.skipdata = True
lo = 0x3EC1B0 - 0xC00
insns = list(md.disasm(data[lo:lo + LEN], START_VA))

for arg in sys.argv[1:]:
    slot = int(arg, 0)
    P = re.compile(r"\[rsp \+ 0x%x\]|\[rsp \+ %xh\]" % (slot, slot))
    rows = []
    for i in insns:
        if P.search(i.op_str):
            kind = "WRITE" if (i.mnemonic != "cmp" and P.search(i.op_str.split(",")[0])) else "read"
            rows.append((i.address, kind, "%s %s" % (i.mnemonic, i.op_str)))
    print("=== [rsp+0x%x] : %d accesses ===" % (slot, len(rows)))
    for a, k, t in rows:
        print("  %s 0x%x: %s" % (k.ljust(5), a, t))
    print()
print("DONE")