#!/usr/bin/env python3
"""plotme12_01112.py - why the plot interior is still gray despite
absolute green RGB in the surface override (user: "ACTUAL green").
Three questions:
 1. The terrain FILL pipeline: chunk site 3 (decider call 0x478210) ->
    writer call 0x4782ae only 0x9e bytes later: does the written voxel
    {R,G,B,MAT} take the decider's out rgb directly, or is the color
    re-derived (biome table / tint) with only the material surviving?
 2. Same for site 4 (decider 0x47869c) and its writer 0x47861f.
 3. The decider 0xDE7E0 body: the (biome?4:0)+5 material site - where
    does "biome" come from (one of the 6 stack floats, or an internal
    noise by x,y)? That tells us if the wrapper can force the grass
    BIOME (green texture guaranteed) by tweaking the input floats.
"""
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

def const_note(tgt):
    off = rva2off(tgt)
    if off is None:
        return ""
    try:
        f = struct.unpack_from("<f", data, off)[0]
        if abs(f) > 1e-6 and abs(f) < 1e7:
            return f" (f32={f:.5g})"
    except Exception:
        pass
    return ""

def dis(rva_start, rva_end, title):
    off = rva2off(rva_start)
    code = data[off:off + (rva_end - rva_start)]
    print(f"\n=== {title} [{rva_start:#x}, {rva_end:#x}) ===")
    for ins in md.disasm(code, rva_start):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tgt = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tgt:#x}{const_note(tgt)}"
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}")

# 1. fill pipeline: decider -> writer, tight window
dis(0x478200, 0x478320, "chunk site 3 (decider 0x478210) -> writer 0x4782ae")
# 2. site 4 region (writer 0x47861f comes BEFORE decider 0x47869c - loop)
dis(0x478540, 0x478640, "chunk site 4 area: writer 0x47861f context")
dis(0x478690, 0x478760, "chunk site 4: decider 0x47869c + aftermath")
# 3. the decider material site ((biome?4:0)+5) + blend weights
dis(0xDE7E0, 0xDE9DD, "decider 0xDE7E0 body part 1")
