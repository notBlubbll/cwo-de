#!/usr/bin/env python3
# audit_variant_windows_025.py -- RESEARCH ONLY.
# Variant-contract audit, three targeted checks:
#  A) ORC: full pre-call window around the eye calls (capture [rsp+0x488] -> r12b -> [rsp+0x30]).
#  B) DWARF: every branch in FUN_180400400 whose target lies inside the FEMALE eye block
#     [0x402da1,0x4033a1) -- proves whether the r13 reload at 0x402c9e dominates 0x403374.
#  C) GOBLIN: every use of the expression byte at [rsp+0x388] (its own inline painter has
#     no FUN_1803cb370 call) + the two windows where it is consumed.
# ASCII-only stdout. Pin-checked.
import hashlib
import sys
import pefile
import capstone as cs
from capstone.x86 import X86_OP_MEM, X86_OP_IMM

DLL = (r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases"
       r"\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
SHA = "574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17"

DWARF = (0x400400, 0x402da1, 0x4033a1)
GOBLIN = 0x3da010

JCC = ("jmp", "je", "jne", "jl", "jle", "jg", "jge", "jb", "ja", "jbe", "jae", "js",
       "jns", "jp", "jnp", "jo", "jno", "jz", "jnz")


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
    bounds = [(e.struct.BeginAddress, e.struct.EndAddress)
              for e in pe.DIRECTORY_ENTRY_EXCEPTION]

    def func_of(rva):
        for b, e in bounds:
            if b <= rva < e:
                return b, e
        return None, None

    # ---- A) orc window ----
    print("=" * 100)
    print("A) ORC FUN_1803ec1b0 -- window from the capture to the call")
    for i in md.disasm(pe.get_data(0x3f2a70, 0x90), 0x3f2a70):
        print("   0x%x: %s %s" % (i.address, i.mnemonic, i.op_str))

    # ---- B) dwarf branch targets into the female eye block ----
    print("=" * 100)
    print("B) DWARF FUN_180400400 -- branch sources whose TARGET is inside [0x%x,0x%x)"
          % (DWARF[1], DWARF[2]))
    b, e = func_of(DWARF[0])
    insns = list(md.disasm(pe.get_data(b, e - b), b))
    hits = 0
    for i in insns:
        if i.mnemonic not in JCC:
            continue
        for op in i.operands:
            if op.type == X86_OP_IMM:
                t = op.imm
                if DWARF[1] <= t < DWARF[2]:
                    print("   0x%x: %s %s   (target 0x%x)" % (i.address, i.mnemonic, i.op_str, t))
                    hits += 1
    print("   total: %d" % hits)
    print("   (0x402c9e is the r13 capture; any target > 0x402c9e that can reach")
    print("    0x403374 without passing 0x402c9e would break the dominance claim)")

    # ---- C) goblin expression-slot uses ----
    print("=" * 100)
    print("C) GOBLIN FUN_1803da010 -- every access to the expression byte [rsp+0x388]")
    b, e = func_of(GOBLIN)
    insns = list(md.disasm(pe.get_data(b, e - b), b))
    byaddr = {i.address: n for n, i in enumerate(insns)}
    uses = []
    for n, i in enumerate(insns):
        for op in i.operands:
            if op.type == X86_OP_MEM and op.mem.disp == 0x388 and op.mem.base:
                try:
                    base = i.reg_name(op.mem.base)
                except Exception:
                    base = ""
                if base == "rsp":
                    uses.append(n)
                    print("   0x%x: %s %s" % (i.address, i.mnemonic, i.op_str))
                    break
    print("   total: %d accesses" % len(uses))
    print("   -- first two consumption windows (12 insns each) --")
    for n in uses[:2]:
        for j in insns[max(0, n - 6):n + 12]:
            print("      0x%x: %s %s" % (j.address, j.mnemonic, j.op_str))
        print("      ---")


if __name__ == "__main__":
    main()
