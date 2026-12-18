# re\orc_eye_args025.py -- census every [rsp+0x58] (orc eye/dark-run Y arg slot,
# disp8 encoding) and [rsp+0xe0] (orc eye z arg slot, disp32) access inside
# FUN_1803ec1b0 (orc head painter). Method: capstone linear walk w/ skipdata,
# operand filter base==rsp(SIB 0x24 via capstone reg idiom), disp in {0x58,0xE0}.
# PIN: cubeworld-avx2.dll SHA256 574fe21b..., base 0x180000000, .text FO = rva - 0xC00.
# ASCII stdout only.
import hashlib
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
from capstone.x86 import X86_REG_RSP

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
data = open(DLL, "rb").read()
assert hashlib.sha256(data).hexdigest().startswith("574fe21b")

FUNC_RVA = 0x3EC1B0           # FUN_1803ec1b0 (end 0x1804003f9 per corpus header)
FUNC_LEN = 0x14300            # generous cover of 0x14249
md = Cs(CS_ARCH_X86, CS_MODE_64)
md.skipdata = True
md.detail = True
lo = FUNC_RVA - 0xC00         # file offsets
hi = lo + FUNC_LEN

hits = []
for ins in md.disasm(data[lo:hi], BASE + FUNC_RVA):
    try:
        ops = ins.operands
    except Exception:
        continue  # skipdata filler -- no operand info
    if not ops:
        continue
    for o in ops:
        if o.type == 3 and o.mem.base == 44 and o.mem.disp in (0x58, 0xE0, 0x118):  # 3=MEM, 44=RSP
            dstwr = (ins.mnemonic == "mov" and ins.operands
                     and ins.operands[0].type == 3
                     and ins.operands[0].mem.base == 44
                     and ins.operands[0].mem.disp == o.mem.disp)
            hits.append((ins.address, o.mem.disp, "WRITE" if dstwr else "other",
                         "%s %s" % (ins.mnemonic, ins.op_str)))
            break

print("total hits:", len(hits))
for va, disp, kind, txt in hits:
    print("%s  0x%x  [rsp+0x%x]  %s" % (kind.ljust(5), va, disp, txt))

# context dump around each WRITE
for va, disp, kind, txt in hits:
    if kind != "WRITE":
        continue
    print("==== WRITE ctx @ 0x%x (disp 0x%x) ====" % (va, disp))
    fo = va - BASE - 0xC00
    start = max(lo, fo - 16)
    for ins in md.disasm(data[start:start + 40], BASE + start + 0xC00):
        mark = " >>" if ins.address == va else "   "
        print("%s 0x%x: %-7s %-46s [%s]" % (mark, ins.address, ins.mnemonic, ins.op_str, ins.bytes.hex()))
        if ins.address > va + 12:
            break
print("DONE")