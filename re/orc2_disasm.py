# re\orc2_disasm.py -- window disassembler for the pinned DLL.
# usage: python orc2_disasm.py 0x1803ec360 [count=40] [back=12]
# prints a linear capstone window around an address (VA), ASCII stdout only.
import sys
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
data = open(DLL, "rb").read()

va = int(sys.argv[1], 0)
count = int(sys.argv[2]) if len(sys.argv) > 2 else 40
back = int(sys.argv[3]) if len(sys.argv) > 3 else 12

md = Cs(CS_ARCH_X86, CS_MODE_64)
md.skipdata = True
md.detail = True

start = va - back
fo = start - BASE - 0xC00
n = back + count
for ins in md.disasm(data[fo:fo + n * 15], BASE + fo + 0xC00):
    mark = ">>" if ins.address == va else "  "
    print("%s 0x%x: %-8s %-50s %s" % (mark, ins.address, ins.mnemonic, ins.op_str, ins.bytes.hex()))
    if ins.address >= va + count:
        break
print("DONE")