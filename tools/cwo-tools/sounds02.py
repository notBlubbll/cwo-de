#!/usr/bin/env python3
"""sounds02.py - footstep RE round 2: find code referencing the
sounds/step-{grass,gravel,stone,snow,water}N.wav strings.
 1. compute RVAs of those strings (pe_sections mapping)
 2. scan .text for RIP-relative lea/mov targeting them
 3. disasm the referencing functions - the material->category mapping"""
import re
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
def off2rva(off):
    for name, vaddr, vsz, rptr, rsz in SECS:
        if rptr <= off < rptr + rsz:
            return vaddr + (off - rptr)
    return None

def rva2off(rva):
    for name, vaddr, vsz, rptr, rsz in SECS:
        if vaddr <= rva < vaddr + max(vsz, rsz):
            d2 = rva - vaddr
            if d2 < rsz:
                return rptr + d2
    return None

# 1. string offsets -> RVAs
names = {}
for m in re.finditer(rb"sounds/step-(grass|gravel|stone|snow|water)([1-4])\.wav", data):
    rva = off2rva(m.start())
    names[rva] = m.group().decode()
print("step-string RVAs:")
for rva in sorted(names):
    print(f"  {rva:#010x}  {names[rva]}")

# 2. scan .text for RIP-relative refs to these RVAs
TEXT = next(s for s in SECS if s[0] == ".text")
_tn, _tva, _tvs, _trp, _trs = TEXT
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = True

refs = []
# brute: for each 4-byte displacement position, check if (addr+size+disp) hits a string RVA
targets = set(names)
base = _trp
end = _trp + _trs
# collect every lea/mov rip-relative instruction via linear disasm chunks (aligned from function starts is unreliable;
# instead brute-force scan for 48 8d 0d/15/05/35... patterns (lea r64,[rip+d]) and 48 8b 05 (mov rax,[rip])
i = base
while i < end - 8:
    # lea r64, [rip+disp32]: REX.W 8D /r with mod=00 rm=101
    if data[i] in (0x48, 0x4C) and data[i+1] == 0x8D:
        # modrm = data[i+2]: need mod=00, rm=101 -> (modrm & 0xC7) == 0x05
        modrm = data[i+2]
        if (modrm & 0xC7) == 0x05:
            disp = struct.unpack_from("<i", data, i + 3)[0]
            ins_end_rva = off2rva(i) + 7
            tgt = ins_end_rva + disp
            if tgt in targets:
                refs.append((off2rva(i), tgt))
    i += 1
print(f"\nRIP-relative refs to step strings: {len(refs)}")
for r, t in refs:
    print(f"  code rva {r:#010x} -> {names[t]}")

# 3. disasm around each ref site
for r, t in refs[:12]:
    a = r - 0x50
    print(f"\n=== around ref {r:#x} ({names[t]}) ===")
    for ins in md.disasm(data[rva2off(a):rva2off(r + 8)], a):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tg = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tg:#x}" + (f" {names[tg]}" if tg in names else "")
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}")
