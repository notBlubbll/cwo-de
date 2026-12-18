#!/usr/bin/env python3
"""plotme26_01112.py - half-height ring RE round 2:
 1. find E8 callers of noise stage 0x113630; disasm the pack of rcx/rdx
    at each call site (what EXACTLY are the packed position args?)
 2. scan the stage body 0x113630..0x114175 for WRITES to ebx/edi/rbx/rdi
    (are the position registers still live at the compose window?)"""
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
TEXT = next(s for s in SECS if s[0] == ".text")
_tn, _tva, _tvs, _trp, _trs = TEXT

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
from capstone.x86 import X86_REG_EBX, X86_REG_EDI, X86_REG_RBX, X86_REG_RDI

# ---- 1. E8 callers of 0x113630
sites = []
for off in range(_trp, _trp + _trs - 5):
    if data[off] != 0xE8:
        continue
    rel = struct.unpack_from("<i", data, off + 1)[0]
    r = off2rva(off)
    if r is not None and r + 5 + rel == 0x113630:
        sites.append(r)
print(f"E8 callers of 0x113630: {len(sites)}: {[hex(s) for s in sites]}")

for s in sites[:6]:
    a = s - 0x60
    print(f"\n=== caller context around {s:#x} ===")
    for ins in md.disasm(data[rva2off(a):rva2off(s + 5)], a):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tgt = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tgt:#x}"
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}")

# ---- 2. liveness: writes to ebx/edi in the stage body
print("\n=== WRITES to ebx/edi inside stage body 0x113630..0x114175 ===")
n = 0
for ins in md.disasm(data[rva2off(0x113630):rva2off(0x114175)], 0x113630):
    if ins.mnemonic.startswith("mov") or ins.mnemonic.startswith("lea") or ins.mnemonic.startswith("pop"):
        for op in ins.operands:
            if op.type == 1 and op.reg in (X86_REG_EBX, X86_REG_EDI, X86_REG_RBX, X86_REG_RDI):
                print(f"  {ins.address:#010x}  {ins.mnemonic:8s} {ins.op_str}")
                n += 1
                break
print(f"(total {n} writes)")
