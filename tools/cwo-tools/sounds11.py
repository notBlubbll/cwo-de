#!/usr/bin/env python3
"""sounds11.py - footstep RE round 11: disasm the prime candidates:
 0x1ac929 (the ONLY shr r32,0x18 in .text - vox mat extract?)
 0x716cc lea [r32*4+0x31], 0x109776 lea [r32+0x21],
 0x360fc add eax,0x25, 0xcfa52 / 0xd36c8 add 0x21"""
import struct
import capstone
from capstone.x86 import X86_OP_MEM, X86_REG_RIP

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\854fba2e817ae6478ea684302947a49fe3db8babb8869de0d1ce06b04d9c668d\cubeworld-avx2.dll"
data = open(DLL, "rb").read()

def pe_sections(d):
    pe = struct.unpack_from("<I", d, 0x3C)[0]
    nsec = struct.unpack_from("<H", d, pe + 6)[0]
    optsz = struct.unpack_from("<H", d, pe + 20)[0]
    sec0 = pe + 24 + optsz
    secs = []
    for i in range(nsec):
        o = sec0 + 40 * i
        name = d[o:o+8].rstrip(b"\0").decode()
        vsz, vaddr, rsz, rptr = struct.unpack_from("<IIII", d, o + 8)
        secs.append((name, vaddr, vsz, rptr, rsz))
    return secs

SECS = pe_sections(data)
def rva2off(rva):
    for name, vaddr, vsz, rptr, rsz in SECS:
        if vaddr <= rva < vaddr + max(vsz, rsz):
            d2 = rva - vaddr
            if d2 < rsz:
                return rptr + d2
    return None

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = True

def dis(rva_start, nbytes, title):
    print(f"=== {title} ===")
    off = rva2off(rva_start)
    for ins in md.disasm(data[off:off+nbytes], rva_start):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tg = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tg:#x}"
        print(f"  {ins.address:#010x}  {ins.mnemonic:10s} {ins.op_str}{rip_note}")

dis(0x1ac888, 0x180, "shr r32,0x18 site 0x1ac929 (wide)")
dis(0x71688, 0x80, "lea [r32*4+0x31] @ 0x716cc")
dis(0x109740, 0x80, "lea [r32+0x21] @ 0x109776")
dis(0x360c0, 0x80, "add eax,0x25 @ 0x360fc")
