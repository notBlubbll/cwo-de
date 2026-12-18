#!/usr/bin/env python3
# audit_variant_contract4_025.py — RESEARCH ONLY. Part 4: the sole direct caller of the
# closure factory (call site 0x3b97d2 inside FUN_0x3b8890) builds the params record at
# [rbp+0x160]. Find every write into that record, especially the variant byte at +0x14,
# and trace its source register backwards.
# ASCII-only stdout.
import hashlib
import sys
import pefile
import capstone as cs
from capstone.x86 import X86_OP_MEM, X86_OP_REG

DLL = (r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases"
       r"\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
SHA = "574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17"
FUNC = 0x3b8890
END = 0x3ba488
REC = 0x160  # params record base = rbp+0x160 (call site: lea rbx,[rbp+0x160]; mov rcx,rbx)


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
    insns = list(md.disasm(pe.get_data(FUNC, END - FUNC), FUNC))
    print("FUN_0x%x: %d insns" % (FUNC, len(insns)))

    print("--- all instructions touching [rbp + 0x%x + k] (k in 0..0x20) ---" % REC)
    rec_hits = []
    for i in insns:
        for op in i.operands:
            if op.type == X86_OP_MEM and op.mem.base and op.mem.disp >= REC and op.mem.disp < REC + 0x24:
                nm = md.reg_name(op.mem.base)
                if nm == "rbp":
                    rec_hits.append(i)
                break
    for i in rec_hits:
        print("  0x%x: %s %s" % (i.address, i.mnemonic, i.op_str))
    if not rec_hits:
        print("  (none)")

    # byte writes at +0x14 specifically
    print("--- byte-sized writes at rbp+0x%x+0x14 (the variant byte) ---" % REC)
    for i in rec_hits:
        if i.op_str.find("+ 0x174]") >= 0 or i.op_str.find("0x174") >= 0:
            print("  0x%x: %s %s" % (i.address, i.mnemonic, i.op_str))

    # what does the record look like BEFORE the call? dump insns 0x3b97b8..0x3b97d2 fully
    print("--- setup of the record base (search: lea/mov writing the record pointer) ---")
    for i in insns:
        if i.mnemonic == "lea" and i.op_str.find("rbp") >= 0 and (i.op_str.find("0x160]") >= 0):
            print("  0x%x: %s %s" % (i.address, i.mnemonic, i.op_str))


if __name__ == "__main__":
    main()