#!/usr/bin/env python3
"""plotme29_01112.py - half-height RE round 5: full disasm of the fill
driver loop body 0x10bd30..0x10cc52, focused on:
 - writes to r13/r15/r9/r10/rbx (position registers feeding the stage
   call args ecx=r15d, edx=r13d)
 - the region right before the stage calls 0x10cb00..0x10cc52 in FULL
This tells us the packed-arg Q-format and whether true world coords
survive anywhere we can reach."""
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

def dis(a, b, title, only_pos=False):
    print(f"\n=== {title} [{a:#x}, {b:#x}) ===")
    cnt = 0
    for ins in md.disasm(data[rva2off(a):rva2off(b)], a):
        line = f"  {ins.mnemonic:12s} {ins.op_str}"
        if only_pos:
            hit = any(r in ins.op_str for r in ("r13", "r15", "r9", "r10", "rbx"))
            if not hit:
                continue
            # keep control flow for orientation
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tgt = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tgt:#x}"
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}")
        cnt += 1
        if cnt > 220:
            print("  ... (truncated)")
            break

# writes to position regs across the whole driver
dis(0x10bd30, 0x10cc52, "DRIVER: instrs touching r13/r15/r9/r10/rbx", only_pos=True)
# full window before the stage calls
dis(0x10cb00, 0x10cc52, "FULL window before the 2 stage calls")
