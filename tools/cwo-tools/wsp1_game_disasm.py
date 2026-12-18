import sys
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

P = (r"C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta"
     r"\releases\4436455f2c6135f7ff2b5ff4499fd961d83d796e45463525eaac352b000dc481"
     r"\cubeworld-avx2.dll")
d = open(P, "rb").read()
md = Cs(CS_ARCH_X86, CS_MODE_64)

start, end = int(sys.argv[1], 16), int(sys.argv[2], 16)
base = 0x140000000
for i in md.disasm(d[start:end], base + start):
    op = i.op_str
    note = ""
    if "0x31505357" in op:
        note = "   <== WSP1 magic"
    elif i.mnemonic == "cmp":
        note = "   <== compare"
    print(f"0x{i.address:x}  {i.mnemonic:7s} {op}{note}")
