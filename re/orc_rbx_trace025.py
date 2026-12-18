# re\orc_rbx_trace025.py -- every write to ebx/rbx inside FUN_1803ec1b0 before
# 0x1803edd39 (the sole pre-eye writer of [rsp+0x118] = eye z; r11 = rbx-5 there).
# ASCII stdout only. PIN as usual.
import hashlib
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
from capstone.x86 import X86_REG_RBX, X86_REG_EBX

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
data = open(DLL, "rb").read()
assert hashlib.sha256(data).hexdigest().startswith("574fe21b")
md = Cs(CS_ARCH_X86, CS_MODE_64)
md.detail = True
md.skipdata = True
lo = 0x3EC1B0 - 0xC00
STOP = 0x1803EDD39
n = 0
for ins in md.disasm(data[lo:lo + 0x14300], BASE + 0x3EC1B0):
    if ins.address >= STOP:
        break
    try:
        ops = ins.operands
    except Exception:
        continue
    if not ops:
        continue
    d = ops[0]
    if d.type == 1 and d.reg in (X86_REG_RBX, X86_REG_EBX) and ins.mnemonic not in ("push", "pop", "cmp", "test"):
        n += 1
        fo = ins.address - BASE - 0xC00
        print("--- #%02d %s %s   [%s]" % (n, ins.mnemonic, ins.op_str, ins.bytes.hex()))
        # context: 4 instructions before
        start = max(lo, fo - 14)
        k = 0
        for c in md.disasm(data[start:start + 30], BASE + start + 0xC00):
            print("      0x%x: %-7s %-44s" % (c.address, c.mnemonic, c.op_str))
            k += 1
            if c.address >= ins.address:
                break
print("total rbx-writes before stop:", n)