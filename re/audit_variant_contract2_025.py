#!/usr/bin/env python3
# audit_variant_contract2_025.py — RESEARCH ONLY. Part 2 of the variant-contract audit:
# trace the closure's [rcx+0x18] byte (port's `variant` slot, tmpl[16]) from its entry load
# into the painter call: which pre-call stack slot / register argument does it become, and is
# the holding register ever overwritten between load and call?
# ASCII-only stdout.
import hashlib
import sys
import pefile
import capstone as cs
from capstone.x86 import X86_OP_MEM, X86_OP_IMM, X86_OP_REG

DLL = (r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases"
       r"\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
SHA = "574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17"
BASE = 0x180000000

# name, closure rva, expr-load insn addr, expr reg (64-bit name), call addr
CASES = [
    ("elf/human 0-3", 0x146220, 0x14622a, "r10", 0x1463cb),
    ("goblin    6-7", 0x146860, 0x146867, "r9", 0x1469c9),
    ("undead    10-11", 0x147740, 0x14774a, "r9", 0x1478e9),
    ("dwarf     4-5", 0x1471e0, 0x1471ea, "r9", 0x147385),
    ("orc       14-15", 0x146d20, 0x146d27, "r9", 0x146e89),
]
# Win64: pre-call from caller frame, arg5=[rsp+0x20], arg6=[rsp+0x28], arg7=[rsp+0x30], arg8=[rsp+0x38]
SLOT_ARG = {0x20: "arg5", 0x28: "arg6", 0x30: "arg7", 0x38: "arg8"}


def disasm_range(pe, start, end):
    md = cs.Cs(cs.CS_ARCH_X86, cs.CS_MODE_64)
    md.detail = True
    return list(md.disasm(pe.get_data(start, end - start), start))


def reg_name(md, i, idx):
    op = i.operands[idx]
    if op.type == X86_OP_REG:
        return md.reg_name(op.reg)
    return None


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

    for name, rva, load_addr, expr_reg, call_addr in CASES:
        b = e = None
        for ent in pe.DIRECTORY_ENTRY_EXCEPTION:
            if ent.struct.BeginAddress <= rva < ent.struct.EndAddress:
                b, e = ent.struct.BeginAddress, ent.struct.EndAddress
                break
        insns = disasm_range(pe, b, e)
        print("=" * 100)
        print("CLOSURE %s RVA 0x%x  expr-load 0x%x -> %s   painter call 0x%x"
              % (name, rva, load_addr, expr_reg, call_addr))
        byaddr = {i.address: n for n, i in enumerate(insns)}
        if load_addr not in byaddr or call_addr not in byaddr:
            print("  !! address not in function range")
            continue
        li, ci = byaddr[load_addr], byaddr[call_addr]

        # writes to expr_reg between load and call (first-operand writes; also 8/16-bit forms)
        sub = [expr_reg, expr_reg[0] + "d", expr_reg[0] + "w", expr_reg[0] + "b"]
        writes = []
        for i in insns[li + 1:ci]:
            if i.operands and i.operands[0].type == X86_OP_REG:
                nm = md.reg_name(i.operands[0].reg)
                if nm in sub:
                    writes.append(i)
        print("  --- writes to %s between load and call: %d ---" % (expr_reg, len(writes)))
        for i in writes:
            print("    0x%x: %s %s" % (i.address, i.mnemonic, i.op_str))
        if not writes:
            print("    (none - register preserved)")

        # arg-setup window: 26 insns before the call
        print("  --- %d insns before the painter call ---" % min(26, ci))
        for i in insns[max(0, ci - 26):ci + 1]:
            mark = ""
            for op in i.operands:
                if op.type == X86_OP_MEM and op.mem.disp in SLOT_ARG and op.mem.base is None:
                    pass
                if op.type == X86_OP_MEM and op.mem.disp in (0x20, 0x28, 0x30, 0x38):
                    mark = "   <<< pre-call slot %s" % SLOT_ARG[op.mem.disp]
            print("    0x%x: %s %s%s" % (i.address, i.mnemonic, i.op_str, mark))


if __name__ == "__main__":
    main()