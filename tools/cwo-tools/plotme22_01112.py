#!/usr/bin/env python3
"""plotme22_01112.py - decisive material contexts:
 - 0x478b80-0x478d00: chunk-band decoration writer (pink mat5 + gray mat10)
 - 0x1362b0-0x1363b0: the {0,16,17,18} set consumer x7
 - 0xf0280-0xf0320:   the {0,1,10,20} transparent+mat1 consumer
 - 0x377e0-0x37860:   the {2,4,5} set consumer x8
 - 0x1fbf70-0x1fc000: the {4,5,7,8} set consumer x7
 - 0x4ed90-0x4ee30:   red mat6 (lava candidate)
 - 0x14b80-0x14c20:   blue mat1 (crystal candidate)
 - 0x12b880-0x12b8e0: light-blue mat17 x4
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

REGIONS = [
    (0x478B80, 0x478D00, "chunk-band decoration writer (pink mat5, gray mat10)"),
    (0x1362B0, 0x1363B0, "{0,16,17,18} set consumer"),
    (0xF0280, 0xF0320, "{0,1,10,20} transparent+mat1 consumer"),
    (0x377E0, 0x37860, "{2,4,5} set consumer"),
    (0x1FBF70, 0x1FC000, "{4,5,7,8} set consumer"),
    (0x4ED90, 0x4EE30, "red mat6 (lava candidate)"),
    (0x14B80, 0x14C20, "blue mat1 (crystal candidate)"),
    (0x12B880, 0x12B8E0, "light-blue mat17 x4"),
]

for a, b, title in REGIONS:
    off = rva2off(a)
    # align disasm by scanning back to a known-good start: just disasm from a-16
    print(f"\n=== {title} [{a:#x}, {b:#x}) ===")
    for ins in md.disasm(data[rva2off(a - 16):rva2off(b)], a - 16):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tgt = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tgt:#x}"
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}")
