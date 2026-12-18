#!/usr/bin/env python3
# audit_variant_thunks_025.py -- RESEARCH ONLY.
# Variant-contract audit, binary side: for every WIRED race's head closure thunk, show
#   (a) where the closure object pointer lives (rcx at entry), and
#   (b) the exact instruction that reads byte [reg+0x18] (the captured params record
#       byte 16 = template offset 16 = port 'variant'), and
#   (c) where that byte is stored for the painter call (register or [rsp+0x20..0x40]).
# Also dumps the make_closure stores that establish closure+0x18 <= record[16..19].
# ASCII-only stdout. Pin-checked.
import hashlib
import sys
import pefile
import capstone as cs
from capstone.x86 import X86_OP_MEM

DLL = (r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases"
       r"\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
SHA = "574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17"

THUNKS = [
    (0x146220, "races 0-3 elf/human head (part 0)", "FUN_1803c86b0"),
    (0x146780, "species 130/131 elf/human (parts 2/3)", "FUN_1803c86b0"),
    (0x147740, "races 10/11 undead head (part 0)", "FUN_1803cdcb0"),
    (0x1471e0, "races 4/5 dwarf head (part 0)", "FUN_180400400"),
    (0x146d20, "races 14/15 orc head (part 0)", "FUN_1803ec1b0"),
    (0x146860, "races 6/7 goblin head (part 0)", "FUN_1803da010"),
]

OUT_SLOTS = (0x20, 0x28, 0x30, 0x38, 0x40)


def main():
    raw = open(DLL, "rb").read()
    h = hashlib.sha256(raw).hexdigest()
    if h != SHA:
        print("SHA MISMATCH: %s" % h)
        sys.exit(1)
    print("PIN OK sha256=%s" % h)
    pe = pefile.PE(data=raw, fast_load=True)
    pe.parse_data_directories()
    md = cs.Cs(cs.CS_ARCH_X86, cs.CS_MODE_64)
    md.detail = True

    bounds = []
    for ent in pe.DIRECTORY_ENTRY_EXCEPTION:
        bounds.append((ent.struct.BeginAddress, ent.struct.EndAddress))

    def func_of(rva):
        for b, e in bounds:
            if b <= rva < e:
                return b, e
        return None, None

    # ---------- 1. make_closure prologue: closure obj layout ----------
    b, e = func_of(0x145690)
    print("=" * 100)
    print("make_closure FUN_180145690  range 0x%x..0x%x" % (b, e))
    for i in list(md.disasm(pe.get_data(b, min(e - b, 0x60)), b))[:45]:
        txt = "%s %s" % (i.mnemonic, i.op_str)
        mark = ""
        if "rdx +" in i.op_str:
            for o in ("+ 8]", "+ 0x10]", "+ 0x18]", "+ 0x20]"):
                if o in i.op_str:
                    mark = "   <<< params-record READ"
        if "rcx +" in i.op_str:
            for o in ("+ 8]", "+ 0x10]", "+ 0x18]"):
                if o in i.op_str:
                    mark = "   <<< closure obj WRITE"
        print("  0x%x: %s%s" % (i.address, txt, mark))

    # ---------- 2. each head thunk ----------
    for rva, label, painter in THUNKS:
        b, e = func_of(rva)
        print("=" * 100)
        print("thunk FUN_%x  RVA 0x%x  range 0x%x..0x%x" % (0x180000000 + rva, rva, b, e))
        print("  %s  -> calls %s" % (label, painter))
        insns = list(md.disasm(pe.get_data(b, e - b), b))
        print("  -- full listing (%d insns) --" % len(insns))
        for i in insns:
            txt = "%s %s" % (i.mnemonic, i.op_str)
            marks = []
            for op in i.operands:
                if op.type != X86_OP_MEM:
                    continue
                try:
                    base = i.reg_name(op.mem.base) if op.mem.base else ""
                except Exception:
                    base = ""
                if op.mem.disp == 0x18 and base != "rsp" and base:
                    marks.append("READS [%s+0x18]" % base)
                if base == "rsp" and op.mem.disp in OUT_SLOTS:
                    marks.append("outgoing arg slot [rsp+0x%x]" % op.mem.disp)
            print("    0x%x: %s%s" % (i.address, txt,
                                       ("   <<< " + "; ".join(marks)) if marks else ""))


if __name__ == "__main__":
    main()
