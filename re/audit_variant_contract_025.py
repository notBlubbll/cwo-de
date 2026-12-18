#!/usr/bin/env python3
# audit_variant_contract_025.py — RESEARCH ONLY (no repo edits; script lives under re\audit_).
# For each wired race's head-painter closure in the pinned 0.2.5 DLL, find:
#   (a) every read of the closure ctx byte at [reg+0x18] (tmpl[16] = the port's `variant` slot),
#   (b) the painter call + argument-setup window (which stack slot / register carries the
#       expression byte into the painter),
#   (c) all internal call targets of the closure (to identify the painters invoked),
#   (d) all writes to a given register (reg tracking) to answer "where does byte X originate".
# ASCII-only stdout. Capstone Intel syntax; op_str omits mnemonics -> always print mnemonic+" "+op_str.
import hashlib
import sys
import pefile
import capstone as cs
from capstone.x86 import X86_OP_MEM, X86_OP_IMM

DLL = (r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases"
       r"\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
SHA = "574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17"
BASE = 0x180000000

CLOSURES = [
    ("elf/human  races 0-3", 0x146220),
    ("goblin     races 6-7", 0x146860),
    ("undead     races 10-11", 0x147740),
    ("dwarf      races 4-5", 0x1471e0),
    ("orc        races 14-15", 0x146d20),
]
PAINTER_HINTS = {
    0x3c86b0: "elf/human head painter FUN_1803c86b0",
    0x3cdcb0: "undead head painter FUN_1803cdcb0",
    0x400400: "dwarf head painter FUN_180400400",
    0x3ec1b0: "orc head painter FUN_1803ec1b0",
}


def func_bounds(pe, rva):
    for e in pe.DIRECTORY_ENTRY_EXCEPTION:
        b = e.struct.BeginAddress
        end = e.struct.EndAddress
        if b <= rva < end:
            return b, end
    return None, None


def disasm_func(pe, rva):
    b, e = func_bounds(pe, rva)
    md = cs.Cs(cs.CS_ARCH_X86, cs.CS_MODE_64)
    md.detail = True
    if b is None:
        insns = []
        for i in md.disasm(pe.get_data(rva, 0x800), rva):
            insns.append(i)
            if i.mnemonic == "ret":
                break
        return insns
    return list(md.disasm(pe.get_data(b, e - b), b))


def text(i):
    return "%s %s" % (i.mnemonic, i.op_str)


def reg_of(op):
    """register name for a reg operand"""
    try:
        return op.reg
    except Exception:
        return None


def insns_writing_reg(insns, reg):
    """instructions whose FIRST operand is the given register (writes to it)."""
    out = []
    for i in insns:
        if not i.operands:
            continue
        op = i.operands[0]
        if op.type == 3:  # X86_OP_REG
            try:
                nm = i.reg_name(op.reg)
            except Exception:
                nm = None
            if nm == reg:
                out.append(i)
    return out


def main():
    raw = open(DLL, "rb").read()
    h = hashlib.sha256(raw).hexdigest()
    if h != SHA:
        print("SHA MISMATCH: %s" % h)
        sys.exit(1)
    print("PIN OK sha256=%s" % h)
    pe = pefile.PE(data=raw, fast_load=True)
    pe.parse_data_directories()

    X86_OP_REG = 3
    for name, rva in CLOSURES:
        print("=" * 100)
        print("CLOSURE %s  RVA 0x%x  (VA 0x%x)" % (name, rva, BASE + rva))
        insns = disasm_func(pe, rva)
        print("  function length: %d insns" % len(insns))

        calls = [(i.address, i.operands[0].imm) for i in insns
                 if i.mnemonic == "call" and i.operands and i.operands[0].type == X86_OP_IMM]
        print("  --- internal call targets ---")
        for a, t in calls:
            print("    0x%x -> 0x%x %s" % (a, t, PAINTER_HINTS.get(t, "")))

        print("  --- mem reads with disp in {0x8,0x10,0x14,0x18,0x1c} (any base reg) ---")
        hits = []
        for i in insns:
            for op in i.operands:
                if op.type == X86_OP_MEM and op.mem.disp in (0x8, 0x10, 0x14, 0x18, 0x1c):
                    hits.append(i)
                    break
        for i in hits:
            print("    0x%x: %s" % (i.address, text(i)))
        if not hits:
            print("    (none)")


if __name__ == "__main__":
    main()