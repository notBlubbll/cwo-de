#!/usr/bin/env python3
"""plotme23_01112.py - last round: chunk decoration writer + special-case
contexts + decider r14b trace. All regions aligned from int3 padding."""
import struct
import capstone
from capstone.x86 import X86_OP_MEM, X86_REG_RIP

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\854fba2e817ae6478ea684302947a49fe3db8babb8869de0d1ce06b04d9c668d\cubeworld-avx2.dll"
data = open(DLL, "rb").read()
_tn, _tva, _tvs, _trp, _trs = ".text", 0x1000, 0, 0x400, 0x492600

def rva2off(rva):
    return rva - 0x494000 + 0x492a00 if rva >= 0x494000 else rva - 0x1000 + 0x400

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = True

def func_head(rva, maxback=0x800):
    """scan back for cc cc cc padding -> next byte is a function head"""
    off = rva2off(rva)
    for back in range(0, maxback):
        j = off - back
        if j < _trp:
            break
        if data[j-1] == 0xCC and data[j-2] == 0xCC and data[j] != 0xCC:
            return rva - back
    return rva

def dis(a, b, title):
    print(f"\n=== {title} [{a:#x}, {b:#x}) ===")
    for ins in md.disasm(data[rva2off(a):rva2off(b)], a):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tgt = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tgt:#x}"
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}")

# 1. chunk decoration writer: function containing 0x478c1f/0x478c53
head = func_head(0x478c1f)
print(f"chunk-decoration function head: {head:#x}")
dis(head, head + 0x1d0, "chunk decoration writer (gray mat10 + pink mat5)")

# 2. special-case contexts (aligned)
for site, note in ((0x6ca2f, "mat==3 special"), (0x704e5, "mat==1 special"),
                   (0x2017ae, "mat==6 special"), (0x2aaa66, "mat==5 special"),
                   (0x2aab1c, "mat==6 special 2"), (0x305dbd, "mat==3 special 2"),
                   (0x348dad, "mat==1 special 2")):
    h = func_head(site)
    dis(max(h, site - 0x50), min(h + 0x1a0, site + 0x28), f"{note} (site {site:#x}, head {h:#x})")

# 3. decider head: r14b trace
dis(0xDE7E0, 0xDE890, "surface decider head (r14b trace)")
