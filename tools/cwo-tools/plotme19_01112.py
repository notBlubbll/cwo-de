#!/usr/bin/env python3
"""plotme19_01112.py - material tables: dump + context.
Found: mat 1..5 select a 5-entry float table (0x4c9040 / 0x4cede4).
Dump those tables + disassemble their consumers; also dump the
surface decider's head (how mat/rgb get computed) and one mesher
consumer of the stored vox rgb.
"""
import struct
import capstone
from capstone.x86 import X86_OP_MEM, X86_REG_RIP

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\854fba2e817ae6478ea684302947a49fe3db8babb8869de0d1ce06b04d9c668d\cubeworld-avx2.dll"
data = open(DLL, "rb").read()

def rva2off(rva):
    return rva - 0x494000 + 0x492a00 if rva >= 0x494000 else rva - 0x1000 + 0x400

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = True

def dis(rva_start, rva_end, title):
    off = rva2off(rva_start)
    code = data[off:off + (rva_end - rva_start)]
    print(f"\n=== {title} [{rva_start:#x}, {rva_end:#x}) ===")
    for ins in md.disasm(code, rva_start):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tgt = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tgt:#x}"
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}")

def dumpf(rva, n, title):
    off = rva2off(rva)
    vals = struct.unpack_from(f"<{n}f", data, off)
    print(f"\n=== {title} @ {rva:#x} ({n} floats) ===")
    for i, v in enumerate(vals):
        print(f"  [{i}] {v:.6g}")

dumpf(0x4c9040, 8, "table A (mat-1 .. mat-5 at 0x4c9040)")
dumpf(0x4cede4, 8, "table B (mat-1 .. mat-5 at 0x4cede4)")
dis(0x34a5c0, 0x34a6c0, "consumer A (site 0x34a5de)")
dis(0x4553b0, 0x455470, "consumer B (site 0x4553d4)")
dis(0x10d270, 0x10d360, "0x10d270 (mesh tint helper?)")
