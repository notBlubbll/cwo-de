# dwarf_gate025.py -- byte-level pin of the FUN_180400400 param_5 gate + female/male eye reachability.
# PIN: cubeworld-avx2.dll SHA256 574fe21b... base 0x180000000, .text FO = rva - 0xC00.
# ASCII stdout only. Capstone op_str may omit mnemonics -- we print raw bytes + decoded text side by side.
import hashlib, sys
from pathlib import Path
DLL = Path(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
data = DLL.read_bytes()
sha = hashlib.sha256(data).hexdigest()
assert sha.startswith("574fe21b"), "WRONG BINARY: " + sha
BASE = 0x180000000
FO_TEXT = 0xC00

def va2fo(va): return va - BASE - FO_TEXT
def disasm(va, n):
    from capstone import Cs, CS_ARCH_X86, CS_MODE_64, CS_OPT_DETAIL, CS_OPT_ON
    md = Cs(CS_ARCH_X86, CS_MODE_64)
    md.detail = True
    off = va2fo(va)
    code = data[off:off+n]
    out = []
    for ins in md.disasm(code, va):
        out.append((ins.address, ins.bytes.hex(), f"{ins.mnemonic} {ins.op_str}"))
    return out

def show(va, n, label):
    print(f"== {label} @ {va:#x} ==")
    for addr, hx, txt in disasm(va, n):
        print(f"  {addr:#x}: {hx:<24} {txt}")

# 1. Entry gate region: movzx r11d,[rsp+0x3a0]; test; je 0x180402e1a claimed @0x180402db4-c0
show(0x180402db4, 0x20, "gate exactly")
show(0x180402da1, 0xb0, "gate lead-in wide")
print("DONE")