#!/usr/bin/env python3
# audit_variant_final_025.py -- RESEARCH ONLY.
# Variant-contract audit, last two gaps in FUN_1803b8890 (sole caller of the closure
# factory FUN_180180145690):
#   A) 0x3b88a0..0x3b8920  -- how record byte +0x10 (variant) is computed from the
#      descriptor pointer r14 (fields +4, +0xc, +0x10, +0x114).
#   B) 0x3b8f60..0x3b9130  -- the OTHER site that reads the record as a 16-byte xmmword
#      and the variant dword (0x3b8fd6 / 0x3b8fe0): is it a second closure creation?
# ASCII-only stdout. Pin-checked.
import hashlib
import sys
import pefile
import capstone as cs

DLL = (r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases"
       r"\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
SHA = "574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17"

WINDOWS = [
    ("A) record fill (variant = byte at [rbp+0x3bc])", 0x3b88a0, 0x3b8920),
    ("B) the second 16-byte record copy site", 0x3b8f60, 0x3b9130),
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
            if "rbp + 0x3a" in txt or "rbp + 0x3b" in txt or "rbp + 0x3c" in txt:
                mark += "   <<< record window"
            if "0x114" in txt:
                mark += "   <<< descriptor +0x114 (variant source)"
            if i.mnemonic == "call":
                mark += "   <<< CALL"
            print("   0x%x: %s%s" % (i.address, txt, mark))


if __name__ == "__main__":
    main()
