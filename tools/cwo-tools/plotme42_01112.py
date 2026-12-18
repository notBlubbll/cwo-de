#!/usr/bin/env python3
"""plotme42_01112.py - find the CPU-side point-light pipeline:
 A) lea xrefs to the emissive/light log strings (pending= active=
    source_emissive= queued_emissive= alive= sprite= finite= phase= base=)
 B) stride-48 vector store loops: lea rX,[rY+rY*2] (3x) feeding
    vmovups [base + rX*16] (3*16 = 48B = the point_light record)
 C) 16-slot -1 fill loops (the per-chunk index bake terminator)
 D) 0x3000 (12288 = 256*48) and 0x100 (256) immediates near B
"""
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

def dis(rva, n, label, maxlines=400):
    print(f"\n=== {label} rva=0x{rva:x} ===")
    off = rva2off(rva)
    k = 0
    for ins in md.disasm(data[off:off+n], rva):
        note = ""
        if ins.mnemonic == "movabs":
            try:
                b = struct.pack("<q", ins.operands[1].imm)
                if all(32 <= c < 127 for c in b): note = f"   ; '{b.decode()}'"
            except Exception: pass
        print(f"  0x{ins.address:x}: {ins.mnemonic} {ins.op_str}{note}")
        k += 1
        if k >= maxlines: print("  ..."); break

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

# ---- A) emissive/light log strings ----
print("=== A) emissive/light string xrefs ===")
def enclosing_string(off):
    """return (start_off, full_str) of the NUL-terminated string containing off"""
    s = off
    while s > 0 and data[s-1] != 0: s -= 1
    e = s
    while e < len(data) and data[e] != 0: e += 1
    return s, data[s:e].decode("ascii", "replace")
strs = {}
for pat in [b"source_emissive=", b"queued_emissive=", b"alive=", b"finite=", b"phase="]:
    for m in re.finditer(re.escape(pat), data):
        so, full = enclosing_string(m.start())
        srva = off2rva(so)
        if srva: strs[srva] = full
for trva, s in sorted(strs.items()):
    x = find_lea_xref(trva)
    print(f"  str @0x{trva:x} {s!r}" + (f"  xrefs: {[hex(v) for v in x]}" if x else "  (no lea xref)"))

# ---- B) stride-48 vector store loops ----
# lea r32, [r32 + r32*2] = 8D /2*8+reg<<3|reg with sib... encoding:
#   lea eax,[rax+rax*2] = 8D 04 40 ; reg field = dest, sib base=index=src
# 64-bit: 48/4C 8D /r with SIB 04 (base+index*2) -> modrm xx/04: 8D 04 40+rd
print("\n=== B) lea *3 (+ vmovups *16 within 0x40) candidate stride-48 loops ===")
# find 48/4C/8D with modrm mod=00 reg=dst rm=100, sib: scale=01 index=base=src
bhits = []
for off in range(_trp, _trp + _trs - 0x50):
    if data[off] in (0x48, 0x4c) and data[off+1] == 0x8d:
        modrm = data[off+2]
        if (modrm & 0xC7) != 0x04: continue
        sib = data[off+3]
        if (sib & 0xC0) != 0x40: continue      # scale=01 (*2)
        idx = (sib >> 3) & 7
        base = sib & 7
        if idx != base: continue               # rX + rX*2
        bhits.append(off2rva(off))
print(f"  lea *3 sites: {len(bhits)}")

# ---- C) -1 fill loops / mov dword [mem], -1 near loops ----
print("\n=== C) mov reg, 0xFFFFFFFF clusters (index bake terminators) ===")
chits = []
for off in range(_trp, _trp + _trs - 6):
    # mov r32, -1: B8+r FF FF FF FF / or 41 B8+r
    if data[off] == 0xB8 or (data[off] == 0x41 and data[off+1] == 0xB8):
        p = off + (2 if data[off] == 0x41 else 1)
        if data[p:p+4] == b"\xff\xff\xff\xff":
            chits.append(off2rva(off))
print(f"  mov reg,-1 sites: {len(chits)}")

# ---- D) 0x3000 / 0x100 imm32 near B/C ----
print("\n=== D) imm 0x3000 (12288) sites ===")
dhits = []
for m in re.finditer(rb"\x00\x30\x00\x00", data[_trp:_trp+_trs]):
    off = _trp + m.start() - 1
    dhits.append(off2rva(off))
print(f"  count: {len(dhits)}")

# cluster summary: intersect neighborhoods
def clusters(rvas, radius=0x300):
    out = []
    for r in sorted(rvas):
        if out and r - out[-1][-1] <= radius: out[-1].append(r)
        else: out.append([r])
    return out

print("\n=== B+C+D cluster summary (within 0x400) ===")
allhits = [(r, "B3") for r in bhits] + [(r, "Cm1") for r in chits] + [(r, "D30") for r in dhits]
allhits.sort()
cl = []
for r, tag in allhits:
    if cl and r - cl[-1][0][0] <= 0x400: cl[-1].append((r, tag))
    else: cl.append([(r, tag)])
# report clusters containing at least 2 distinct tags
interesting = []
for c in cl:
    tags = set(t for _, t in c)
    if len(tags) >= 2 or len(c) >= 3:
        interesting.append(c)
print(f"  interesting clusters: {len(interesting)}")
for c in interesting[:40]:
    print(f"  0x{c[0][0]:x}..0x{c[-1][0]:x}: " +
          ", ".join(f"{t}@0x{r:x}" for r, t in c[:8]))
