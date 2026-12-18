#!/usr/bin/env python3
"""sounds23.py - hunt the ENQUEUE site: gameplay writes the request struct
{word id, pos, ...}. Scan .text for:
 1. mov word ptr [r+disp], imm16  (66 C7 4x .. imm) with imm in 0x20..0x33
 2. all callers of 0x162100 (the consumer) to find the queue
 3. requests stored near ctx+0x10535dc8 / 0x10536190 -> find queue helpers"""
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

# 1. word-store immediates 0x20..0x33: 66 C7 40-47 imm16 / 66 C7 80-87 disp32 imm16
print("=== mov word [mem], imm16 in 0x20..0x33 ===", flush=True)
hits = []
for off in range(_trp, _trp + _trs - 10):
    if data[off] == 0x66 and data[off+1] == 0xC7:
        modrm = data[off+2]
        if (modrm & 0xC0) == 0x40 and (modrm & 7) != 4:  # disp8
            imm = struct.unpack_from("<H", data, off+4)[0]
            if 0x20 <= imm <= 0x33:
                hits.append((off, imm))
        elif (modrm & 0xC0) == 0x80 and (modrm & 7) != 4:  # disp32
            imm = struct.unpack_from("<H", data, off+7)[0]
            if 0x20 <= imm <= 0x33:
                hits.append((off, imm))
for off, imm in hits:
    print(f"  {off2rva(off):#010x} -> word id {imm:#x}", flush=True)

# 2. callers of consumer 0x162100
callers = []
for o in range(_trp, _trp + _trs - 5):
    if data[o] == 0xE8:
        rel = struct.unpack_from("<i", data, o + 1)[0]
        if off2rva(o) + 5 + rel == 0x162100:
            callers.append(off2rva(o))
print(f"\n=== callers of 0x162100: {len(callers)} ===", flush=True)
for c in callers:
    print(f"  {c:#010x}", flush=True)

# 3. disasm windows around word-store hits
for off, imm in hits[:10]:
    rva = off2rva(off)
    print(f"\n=== around {rva:#x} (word id {imm:#x}) ===", flush=True)
    lo = off - 0x60
    for ins in md.disasm(data[lo:off + 0x50], off2rva(lo)):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tg = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tg:#x}"
        print(f"  {ins.address:#010x}  {ins.mnemonic:10s} {ins.op_str}{rip_note}", flush=True)
