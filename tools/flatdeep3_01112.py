#!/usr/bin/env python3
"""flatdeep3_01112.py - the true tails of the height stage 0x113630 and
twin 0x4729B0: the FINAL xmm0-defining instruction, the restore block,
the ret - to design flatpatch v3 (override the RETURN, not the params).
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

def off2rva(off):
    for name, vaddr, vsz, rptr, rsz in SECS:
        if rptr <= off < rptr + rsz:
            return vaddr + (off - rptr)
    return None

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
                off2 = rva2off(tgt)
                note = ""
                if off2 is not None:
                    try:
                        f = struct.unpack_from("<f", data, off2)[0]
                        if abs(f) > 1e-7 and abs(f) < 1e8:
                            note = f" ({f:.5g})"
                    except Exception:
                        pass
                rip_note = f"   -> {tgt:#x}{note}"
        mark = "  <<< RET" if ins.mnemonic == "ret" else ""
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}{mark}")

# main tail: final composition + restores + ret
dis(0x1140C5, 0x114230, "MAIN 0x113630 tail (final composition -> ret)")
# twin tail
dis(0x473444, 0x4735C0, "TWIN 0x4729B0 tail (final composition -> ret)")

# also: the blender's SECOND call site at 0x10CC28 (context) - what path
# reaches it and what xmm2/params it passes
dis(0x10CBB0, 0x10CC60, "blender: path into call @ 0x10CC28 + epilogue call")
dis(0x46DC50, 0x46DD10, "sibling: path into call @ 0x46DCC7 + epilogue call")
