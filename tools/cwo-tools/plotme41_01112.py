#!/usr/bin/env python3
"""plotme41_01112.py - find xrefs (lea rip-rel) to the 'dynamic_shadows: *'
strings -> the settings parser/applier; then the LightData fill."""
import struct, re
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
            d2 = rva - vaddr
            if d2 < rsz: return rptr + d2
    return None
def off2rva(off):
    for name, vaddr, vsz, rptr, rsz in SECS:
        if rptr <= off < rptr + rsz: return vaddr + (off - rptr)
    return None

TEXT = next(s for s in SECS if s[0] == ".text")
_tn, _tva, _tvs, _trp, _trs = TEXT

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

# targets: the rva of each 'dynamic_shadows: X' string start
targets = {}
for m in re.finditer(rb"dynamic_shadows: ", data):
    rva = off2rva(m.start())
    if rva: targets[rva] = m.group(0).decode()
print("string targets:", {hex(k): v for k, v in targets.items()})

def find_lea_xref(target_rva):
    hits = []
    for off in range(_trp, _trp + _trs - 8):
        if data[off] not in (0x48, 0x4c): continue
        if data[off+1] != 0x8d: continue
        modrm = data[off+2]
        if (modrm & 0xC7) != 0x05: continue
        disp = struct.unpack_from("<i", data, off + 3)[0]
        src = off2rva(off)
        if src + 7 + disp == target_rva:
            hits.append(src)
    return hits

for trva, s in sorted(targets.items()):
    for src in find_lea_xref(trva):
        print(f"\n=== xref: lea @0x{src:x} -> 0x{trva:x} ({s!r}) ===")
        off = rva2off(max(_tva, src - 0x30))
        base = off2rva(off)
        for ins in md.disasm(data[off:off+0xB0], base):
            print(f"  0x{ins.address:x}: {ins.mnemonic} {ins.op_str}")
