# re\dis_eye_sites025.py -- capstone disassembly windows around FUN_1803cb370 call sites.
# Binary: game-lib\releases\c5c08b24...\cubeworld-avx2.dll (SHA256 574fe21b...), base 0x180000000
# .text FO = rva - 0xC00. ASCII stdout only.
import sys, hashlib
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
TEXT_FO_DELTA = 0xC00  # FO = rva - 0xC00 for .text

data = open(DLL, "rb").read()
h = hashlib.sha256(data).hexdigest()
assert h.startswith("574fe21b"), "WRONG BINARY: " + h[:16]

md = Cs(CS_ARCH_X86, CS_MODE_64)
md.detail = False
md.skipdata = True

def disas_window(call_rva, before=0x90, after=0x10, label=""):
    rva = call_rva - BASE
    start = call_rva - before
    fo = rva - before - TEXT_FO_DELTA
    code = data[fo:fo + before + after]
    print("=" * 78)
    print("### %s  call@0x%x  window 0x%x..0x%x" % (label, call_rva, start, call_rva + after))
    print("=" * 78)
    for ins in md.disasm(code, BASE + start):
        mark = ">>>" if ins.address == BASE + call_rva else "   "
        ops = ins.op_str if ins.op_str else ""
        print("%s 0x%09x: %-8s %-40s ; %s" % (mark, ins.address, ins.mnemonic, ops, ins.bytes.hex()))
    print()

sites = [
    (0x1803D47EE, "undead FUN_1803cdcb0+0x6b3e (x=6 call)"),
    (0x1803D4843, "undead FUN_1803cdcb0+0x6b93 (x=0xb call)"),
    (0x1803CA92C, "elf/human FUN_1803c86b0+0x227c"),
    (0x1803CA96F, "elf/human FUN_1803c86b0+0x22bf"),
    (0x1804033A1, "dwarf FUN_180400400+0x2fa1"),
    (0x1804033D7, "dwarf FUN_180400400+0x2fd7"),
]
for rva, label in sites:
    disas_window(rva, label=label)