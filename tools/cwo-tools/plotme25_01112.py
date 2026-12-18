#!/usr/bin/env python3
"""plotme25_01112.py - half-height ring RE: the noise stage 0x113630 ABI.
The flatpatch replaces the final compose window at 0x114153 with a
constant-height row. For HALF-HEIGHT ring borders we need the stage's
position (x,y) available at that point -> disasm the stage head (arg
setup) + the tail around the compose window, and find which registers
or stack slots hold the sample position at 0x114153."""
import struct
import capstone
from capstone.x86 import X86_OP_MEM, X86_REG_RIP

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\854fba2e817ae6478ea684302947a49fe3db8babb8869de0d1ce06b04d9c668d\cubeworld-avx2.dll"
data = open(DLL, "rb").read()

def rva2off(rva):
    return rva - 0x494000 + 0x492a00 if rva >= 0x494000 else rva - 0x1000 + 0x400

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = True

def dis(a, b, title):
    print(f"\n=== {title} [{a:#x}, {b:#x}) ===")
    for ins in md.disasm(data[rva2off(a):rva2off(b)], a):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tgt = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tgt:#x}"
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}")

dis(0x113630, 0x113720, "noise stage 0x113630 HEAD (ABI: position args)")
dis(0x114100, 0x114175, "final compose window context (the patched window at 0x114153)")
