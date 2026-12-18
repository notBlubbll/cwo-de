#!/usr/bin/env python3
# audit_variant_dwarf_flow_025.py -- RESEARCH ONLY.
# Variant-contract audit: the dwarf painter FUN_180400400 captures param_6 (the requested
# expression byte, home [rsp+0x3a8]) into r13d at 0x402c9e, but r13 is also written later
# (0x40325c..0x403300). This dump prints 0x402c40..0x4033b0 with every jump source/target
# so the actual reaching definition of r13b at the store 0x403374 is unambiguous.
# ASCII-only stdout. Pin-checked.
import hashlib
import sys
import pefile
import capstone as cs

DLL = (r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases"
       r"\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
SHA = "574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17"

LO, HI = 0x402c40, 0x4033b0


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
    insns = list(md.disasm(pe.get_data(LO, HI - LO), LO))
    for i in insns:
        txt = "%s %s" % (i.mnemonic, i.op_str)
        mark = ""
        if i.mnemonic in ("jmp", "je", "jne", "jl", "jle", "jg", "jge", "jb", "ja", "jbe",
                          "jae", "js", "jns", "jp", "jnp", "jo", "jno"):
            # capstone prints the absolute target in op_str for x86-64 rel jumps
            mark = "   <<< JUMP"
        if "r13" in txt and ("r13b" in txt or "byte ptr" in txt):
            mark += "   <<< R13 byte op"
        if i.mnemonic == "call":
            mark += "   <<< CALL"
        print("  0x%x: %s%s" % (i.address, txt, mark))


if __name__ == "__main__":
    main()
