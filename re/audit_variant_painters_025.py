#!/usr/bin/env python3
# audit_variant_painters_025.py -- RESEARCH ONLY.
# Variant-contract audit, painter side: for each head painter, locate the incoming stack
# argument home slot (param_5/param_6/param_7) and the byte load that feeds the expression
# argument of the eye painter FUN_1803cb370. Frame size is derived from the prologue
# (pushes + sub rsp,imm) so param_N home slot = [rsp + frame + 0x20 + 8*(N-5)].
# ASCII-only stdout. Pin-checked.
import hashlib
import sys
import pefile
import capstone as cs
from capstone.x86 import X86_OP_MEM, X86_OP_REG

DLL = (r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases"
       r"\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
SHA = "574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17"

PAINTERS = [
    ("elf/human FUN_1803c86b0 (races 0-3, 7 args: expr=param_7)", 0x3c86b0,
     [(0x3ca92c, "eye call x=6"), (0x3ca96f, "eye call x=0xb")]),
    ("undead FUN_1803cdcb0 (races 10/11, 6 args: expr=param_6)", 0x3cdcb0,
     [(0x3d47ee, "eye call x=6"), (0x3d4843, "eye call x=0xb")]),
    ("dwarf FUN_180400400 (races 4/5, 6 args: expr=param_6)", 0x400400,
     [(0x4033a1, "eye call x=6"), (0x4033d7, "eye call x=0xb")]),
    ("orc FUN_1803ec1b0 (races 14/15, 6 args: expr=param_6)", 0x3ec1b0,
     [(0x3f2ac9, "eye call x=6"), (0x3f2aef, "eye call x=0xb")]),
    ("goblin FUN_1803da010 (races 6/7, 6 args: expr=param_6)", 0x3da010, []),
]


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

    for label, rva, calls in PAINTERS:
        b, e = func_of(rva)
        insns = list(md.disasm(pe.get_data(b, e - b), b))
        print("=" * 100)
        print("%s  range 0x%x..0x%x  (%d insns)" % (label, b, e, len(insns)))

        # ---- prologue -> frame size ----
        pushes = 0
        subv = 0
        for i in insns[:40]:
            if i.mnemonic == "push":
                pushes += 8
            elif i.mnemonic == "sub" and i.op_str.startswith("rsp,"):
                subv += int(i.op_str.split(",")[1].strip(), 0)
            elif i.mnemonic in ("vmovaps", "vmovups", "vmovdqu", "movaps", "movups",
                                "vmovdqa", "movdqa"):
                pass
            else:
                break
        frame = pushes + subv
        print("  prologue: pushes=%d sub_rsp=0x%x frame=0x%x" % (pushes, subv, frame))
        print("  => param_5 home [rsp+0x%x]  param_6 home [rsp+0x%x]  param_7 home [rsp+0x%x]"
              % (frame + 0x20, frame + 0x28, frame + 0x30))
        for i in insns[:14]:
            print("     0x%x: %s %s" % (i.address, i.mnemonic, i.op_str))

        slots = (frame + 0x20, frame + 0x28, frame + 0x30, frame + 0x38)
        print("  -- every read of the incoming-arg home slots %s --"
              % ", ".join("[rsp+0x%x]" % s for s in slots))
        cnt = 0
        for i in insns:
            for op in i.operands:
                if op.type != X86_OP_MEM:
                    continue
                try:
                    base = i.reg_name(op.mem.base) if op.mem.base else ""
                except Exception:
                    base = ""
                if base == "rsp" and op.mem.disp in slots and op.access & 1:  # read
                    print("    0x%x: %s %s" % (i.address, i.mnemonic, i.op_str))
                    cnt += 1
                    break
        if not cnt:
            print("    (none)")

        # ---- stores into the outgoing expression slot [rsp+0x30] ----
        print("  -- stores of a BYTE into the outgoing expression slot [rsp+0x30] --")
        cnt = 0
        for i in insns:
            if i.mnemonic == "mov" and "byte ptr [rsp + 0x30]" in i.op_str:
                print("    0x%x: %s %s" % (i.address, i.mnemonic, i.op_str))
                cnt += 1
        if not cnt:
            print("    (none)")

        # ---- elf/human special: where does bl (the eye expression reg) come from ----
        if rva == 0x3c86b0:
            print("  -- writes to bl / ebx / rbx from a stack slot (expr register trace) --")
            for i in insns:
                if i.mnemonic in ("mov", "movzx", "movsx", "movsxd") and i.op_str:
                    dst = i.op_str.split(",")[0].strip()
                    if dst in ("bl", "ebx", "rbx") and ("[rsp" in i.op_str or "byte ptr" in i.op_str):
                        print("    0x%x: %s %s" % (i.address, i.mnemonic, i.op_str))


if __name__ == "__main__":
    main()
