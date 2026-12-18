# dwarf2_slots.py -- frame-slot census for FUN_180400400 (0.2.5, SHA256 574fe21b...).
# Prints every instruction touching the requested [rsp + 0xNN] slots, tagged W(store) / R(load) / O(other).
# PIN: base 0x180000000, .text FO = rva - 0xC00. ASCII stdout only.
import hashlib, sys, re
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

def classify(ins, slot):
    t = ins.mnemonic + " " + ins.op_str
    if slot not in t:
        return None
    lhs = ins.op_str.split(",")[0]
    mem_dest = "[" in lhs and slot in lhs
    if mem_dest and ins.mnemonic.startswith(("mov", "lea", "and", "or", "xor", "add", "sub", "inc", "dec")):
        return "W"
    if mem_dest:
        return "W?"
    return "R"

if __name__ == "__main__":
    slots = sys.argv[1:] or ["rsp + 0x68", "rsp + 0x58"]
    off = LO - BASE - FO_TEXT
    code = data[off:off + (HI - LO)]
    hits = {s: [] for s in slots}
    for ins in md.disasm(code, LO):
        for s in slots:
            k = classify(ins, s)
            if k:
                hits[s].append((ins.address, k, ins.mnemonic + " " + ins.op_str))
    for s in slots:
        print(f"== slot [{s}]: {len(hits[s])} accesses ==")
        for a, k, t in hits[s]:
            print(f"{a:#x}: {k} {t}")
    print("DONE")
