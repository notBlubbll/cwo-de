#!/usr/bin/env python3
"""plotme48_01112.py - the shader loader/pipeline registry:
 A) lea xrefs to the shader-name strings (solid.vert 0x4d2321,
    solid.frag 0x4d2456, shaders/ 0x4d2219)
 B) disasm the inline .spv region 0x20e800..0x20fd00"""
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

def dis(rva, n, label, maxlines=2000):
    print(f"\n########## {label} rva=0x{rva:x}..0x{rva+n:x} ##########")
    off = rva2off(rva)
    k = 0
    for ins in md.disasm(data[off:off+n], rva):
        note = ""
        if ins.mnemonic == "movabs":
            try:
                b = struct.pack("<q", ins.operands[1].imm)
                if all(32 <= c < 127 for c in b): note = f"   ; '{b.decode()}'"
            except Exception: pass
        m = re.match(r"^lea \w+, \[rip \+ (0x[0-9a-f]+)\]$", f"{ins.mnemonic} {ins.op_str}")
        if m:
            tgt = ins.address + ins.size + int(m.group(1), 16)
            toff = rva2off(tgt)
            if toff:
                s = data[toff:toff+40].split(b"\0")[0]
                if len(s) >= 3 and all(32 <= c < 127 for c in s):
                    note += f"   ; str {s.decode()!r}"
        print(f"  0x{ins.address:x}: {ins.mnemonic} {ins.op_str}{note}")
        k += 1
        if k >= maxlines: print("  ..."); break

print("=== A) shader string xrefs ===")
for trva, nm in [(0x4d2321, "solid.vert"), (0x4d2456, "solid.frag"), (0x4d2219, "shaders/")]:
    for src in find_lea_xref(trva):
        print(f"  lea @0x{src:x} -> {nm}")

import sys
which = sys.argv[1] if len(sys.argv) > 1 else "b"
if which == "b":
    dis(0x20E800, 0x1500, "B) inline .spv shader-loader region")
