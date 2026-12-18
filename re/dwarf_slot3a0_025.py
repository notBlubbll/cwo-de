# re\dwarf_slot3a0_025.py -- census every [rsp+0x3a0] access inside the dwarf head
# painter FUN_180400400 (0x180400400..). Goal: prove the gate flag slot has exactly
# ONE writer (the prologue spill of entry param_5) so [rsp+0x3a0] == param_5.
# ASCII stdout only. PIN: SHA256 574fe21b..., base 0x180000000, .text FO = rva-0xC00.
import hashlib
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
data = open(DLL, "rb").read()
assert hashlib.sha256(data).hexdigest().startswith("574fe21b")
md = Cs(CS_ARCH_X86, CS_MODE_64)
md.detail = True
md.skipdata = True
lo = 0x400400 - 0xC00
hi = lo + 0x4000   # generous; stops reporting past the last eye call if it overruns
n = 0
for ins in md.disasm(data[lo:hi], BASE + 0x400400):
    try:
        ops = ins.operands
    except Exception:
        continue
    if not ops:
        continue
    for o in ops:
        if o.type == 3 and o.mem.base == 44 and o.mem.disp == 0x3A0:
            n += 1
            wr = (ins.mnemonic == "mov" and ops[0].type == 3
                  and ops[0].mem.base == 44 and ops[0].mem.disp == 0x3A0)
            print("%s  0x%x: %-7s %-46s [%s]" % ("WRITE" if wr else "read ",
                  ins.address, ins.mnemonic, ins.op_str, ins.bytes.hex()))
            break
print("total [rsp+0x3a0] accesses:", n)