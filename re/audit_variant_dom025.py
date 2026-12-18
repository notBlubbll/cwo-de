#!/usr/bin/env python3
# audit_variant_dom025.py -- RESEARCH ONLY.
# Variant-contract audit, remaining dominance questions:
#  A) ORC: aligned window from the param_6 capture [rsp+0x488] to the eye-painter call.
#  B) DWARF: the 0x402842 jmp 0x402dda source is BEFORE the r13 capture at 0x402c9e and
#     its target is INSIDE the eye block -> dump 0x4027f0..0x402e30 to see which gender
#     path that is and whether r13 is (re)loaded on it; then dump 0x403330..0x4033b0.
# ASCII-only stdout. Pin-checked.
import hashlib
import sys
import pefile
import capstone as cs

DLL = (r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases"
       r"\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
SHA = "574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17"

WINDOWS = [
    ("A) ORC capture->call", 0x3f2a60, 0x3f2b10),
    ("B1) DWARF pre-capture path", 0x4027f0, 0x402db0),
    ("B2) DWARF eye block tail", 0x403330, 0x4033b0),
]


def main():
    raw = open(DLL, "rb").read()
    h = hashlib.sha256(raw).hexdigest()
    if h != SHA:
        print("SHA MISMATCH: %s" % h)
        sys.exit(1)
    print("PIN OK sha256=%s" % h)
    pe = pefile.PE(data=raw, fast_load=True)
    md = cs.Cs(cs.CS_ARCH_X86, cs.CS_MODE_64)
    md.detail = True
    md.skipdata = True
    for label, lo, hi in WINDOWS:
        print("=" * 100)
        print(label)
        for i in md.disasm(pe.get_data(lo, hi - lo), lo):
            txt = "%s %s" % (i.mnemonic, i.op_str)
            mark = ""
            if "0x3a8" in txt and "rsp" in txt:
                mark += "   <<< param_6 home (expression)"
            if "0x3a0" in txt and "rsp" in txt:
                mark += "   <<< param_5 home (female flag?)"
            if "r13b" in txt or ("r13d" in txt and "byte" in txt):
                mark += "   <<< R13 low byte"
            if i.mnemonic == "call":
                mark += "   <<< CALL"
            print("   0x%x: %s%s" % (i.address, txt, mark))


if __name__ == "__main__":
    main()
