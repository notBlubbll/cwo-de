#!/usr/bin/env python3
"""disfam01112.py - disassemble one noise-family function of cubeworld-avx2.dll
(854fba2e) around 0x47D000 (leas to 0x52E978/0x52EA98, stores to the
0x52EE98-family staging block, shared init guard at 0x52F3B8) to decode the
table dataflow: which .rdata perm copy feeds which .data table, and what the
shared tables 0x52E978 / 0x52EA98 / 0x52F198 hold."""
import struct
import capstone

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
            d = rva - vaddr
            if d < rsz:
                return rptr + d, name
    return None, None

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = True

def dis(rva_start, rva_end, mark=None):
    off, _ = rva2off(rva_start)
    code = data[off:off + (rva_end - rva_start)]
    notes = []
    for ins in md.disasm(code, rva_start):
        line = f"  {ins.address:#010x}  {ins.mnemonic:10s} {ins.op_str}"
        # annotate rip-relative targets
        for op in ins.operands:
            if op.type == capstone.x86.X86_OP_MEM and op.mem.base == capstone.x86.X86_REG_RIP:
                tgt = ins.address + ins.size + op.mem.disp
                sec = next((n for n, va, vs, rp, rs in SECS if va <= tgt < va + max(vs, rs)), "?")
                line += f"   ; -> {tgt:#x} ({sec})"
        # annotate direct calls/jumps
        if ins.mnemonic in ("call", "jmp") and ins.op_str.startswith("0x"):
            t = int(ins.op_str, 16)
            line += f"   ; {t:#x}"
        notes.append(line)
    return notes

print("=== family function region 0x47CFC0 - 0x47D620 ===")
for l in dis(0x47CFC0, 0x47D620):
    print(l)
