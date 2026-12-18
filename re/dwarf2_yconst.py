# dwarf2_yconst.py -- extract the literal Y coordinate of every voxel-index computation in FUN_180400400.
# Pattern: idx = (dimY*z + Y) * dimX + x  ->  "add <reg>, Yimm" immediately before "imul <reg>, [rsp+0x68]".
# Also prints the site's enclosing region tag so male/female attribution is visible.
# PIN: base 0x180000000, .text FO = rva - 0xC00. ASCII stdout only.
import hashlib, sys
from pathlib import Path
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = Path(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
data = DLL.read_bytes()
assert hashlib.sha256(data).hexdigest().startswith("574fe21b"), "WRONG BINARY"
BASE = 0x180000000
FO_TEXT = 0xC00
LO = 0x180400400
HI = 0x18040b1eb
md = Cs(CS_ARCH_X86, CS_MODE_64)

def region(a):
    if 0x180402dc2 <= a < 0x180403749: return "FEMALE-BRANCH"
    if 0x180403749 <= a < 0x180403a31: return "MALE-p6==5"
    if 0x180403a31 <= a < 0x180403d11: return "MALE-p100!=1"
    if 0x18040273c <= a < 0x180402dc2: return "MALE-pre-gate"
    if 0x180403d11 <= a < 0x180403f40: return "SHARED-tail-from-d11"
    return "other"

off = LO - BASE - FO_TEXT
code = data[off:off + (HI - LO)]
prev = []
for ins in md.disasm(code, LO):
    t = ins.mnemonic + " " + ins.op_str
    if "dword ptr [rsp + 0x68]" in ins.op_str and ins.mnemonic.startswith("imul"):
        reg = ins.op_str.split(",")[0]
        cand = None
        if prev and prev[-1].mnemonic == "add" and prev[-1].op_str.startswith(reg + ", 0x"):
            cand = prev[-1]
        elif prev and prev[-1].mnemonic == "add" and prev[-1].op_str.split(",")[0] == reg:
            cand = prev[-1]
        print(f"--- imul site {ins.address:#x} [{region(ins.address)}] reg={reg}")
        for p in prev[-4:]:
            print(f"    {p.address:#x}: {p.mnemonic} {p.op_str}")
        print(f"    {ins.address:#x}: {ins.mnemonic} {ins.op_str}")
    prev.append(ins)
    if len(prev) > 8:
        prev.pop(0)
print("DONE")
