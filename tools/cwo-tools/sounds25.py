#!/usr/bin/env python3
"""sounds25.py - dump 0x120-byte windows before ALL 230 QUEUE/QCOUNT sites
to a file, then flag windows containing:
 - shr r32, 0x18  (C1 E8-EF 18 / 41 C1 E8-EF 18)  <- vox MAT extract
 - movzx r32, byte [reg+3] (0F B6 4x 03)            <- MAT byte at +3
 - computed word id (mov word [..], reg / 66 89)"""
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
TEXT = next(s for s in SECS if s[0] == ".text")
_tn, _tva, _tvs, _trp, _trs = TEXT

CONSTS = {0x10601518, 0x10608518}
sites = []
for off in range(_trp, _trp + _trs - 4):
    if struct.unpack_from("<I", data, off)[0] in CONSTS:
        sites.append(off)
print(f"sites: {len(sites)}", flush=True)

def win(off, back=0x120):
    lo = off - back
    ins = list(md.disasm(data[lo:off + 0x10], off2rva(lo)))
    return ins

flagged = []
for off in sites:
    ins = win(off)
    txt = []
    has18 = False
    has3 = False
    for i in ins:
        line = f"{i.mnemonic} {i.op_str}"
        txt.append(line)
        if i.mnemonic == "shr" and "0x18" in i.op_str:
            has18 = True
        if i.mnemonic == "movzx" and "byte ptr" in i.op_str and "+ 3]" in i.op_str.replace(" ", " ").replace(" +0x3]", " + 3]"):
            has3 = True
        if i.mnemonic == "movzx" and "byte ptr" in i.op_str and ("+ 3]" in i.op_str or "+0x3]" in i.op_str):
            has3 = True
    if has18 or has3:
        flagged.append((off, has18, has3, txt))

print(f"\nflagged windows: {len(flagged)}", flush=True)
for off, h18, h3, txt in flagged:
    print(f"\n=== site {off2rva(off):#x} shr18={h18} byte+3={h3} ===", flush=True)
    for line in txt:
        print(f"    {line}", flush=True)
