import sys
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

P = (r"C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta"
     r"\releases\47bd7722a39585a1d1e46cfff552cf1e825e06a14c88bded18a0a6ca6465e542"
     r"\cubeworld-avx2.dll")
d = open(P, "rb").read()
md = Cs(CS_ARCH_X86, CS_MODE_64)

start, end = int(sys.argv[1], 16), int(sys.argv[2], 16)
base = 0x140000000
TYPES = {1: "type=1 poll", 2: "type=2 ticket", 5: "type=5 protocol", 7: "type=7 session", 10: "type=10 sessionframe", 12: "type=12 identity", 0xc: 12}
for i in md.disasm(d[start:end], base + start):
    op = i.op_str
    note = ""
    if "0x31505357" in op:
        note = "   <== WSP1 magic"
    elif i.mnemonic in ("cmp", "test", "sub") and ("ecx" in op or "ax" in op.split(",")[0][-3:] or "eax" in op):
        try:
            imm = int(op.split(",")[1].strip(), 0)
            if imm in TYPES:
                note = f"   <== {TYPES[imm]}?"
        except Exception:
            pass
    print(f"0x{i.address:x}  {i.mnemonic:7s} {op}{note}")
