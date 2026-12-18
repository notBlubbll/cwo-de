#!/usr/bin/env python3
"""plotme46_01112.py - correct stride-48 hunt:
 A) imul r64, r/m64, 0x30  (48 69 /r 30 00 00 00) - all sites + contexts
 B) *3-lea followed by shl r,4 within 0x20 (lea 3x; shl 4 -> 48x)
 C) the three-vmovups store triple at +0/+0x10/+0x20 (record writer)
 D) 16-slot -1 store loops: mov dword [r+rcx*4], -1 with cmp 0x10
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

def dis(rva, n, label, maxlines=140):
    print(f"\n=== {label} rva=0x{rva:x} ===")
    off = rva2off(rva)
    k = 0
    for ins in md.disasm(data[off:off+n], rva):
        note = ""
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

# ---- A) imul r64, r/m64, 0x30 ----
print("=== A) imul r64, x, 0x30 sites ===")
a = []
for m in re.finditer(rb"[\x48\x49\x4c\x4d]\x69.\x30\x00\x00\x00", data[_trp:_trp+_trs]):
    a.append(off2rva(_trp + m.start()))
print(f"  count: {len(a)}")
for r in a:
    dis(max(_tva, r - 0x40), 0x90, f"ctx 0x{r:x}", maxlines=42)

# ---- B) *3-lea then shl r,4 within 0x20 ----
print("\n=== B) lea *3 + shl ,4 within 0x20 (48x index) ===")
b = []
for off in range(_trp, _trp + _trs - 0x24):
    if data[off] in (0x48, 0x4c) and data[off+1] == 0x8d:
        modrm = data[off+2]
        if (modrm & 0xC7) != 0x04: continue
        sib = data[off+3]
        if (sib & 0xC0) != 0x40: continue
        if ((sib >> 3) & 7) != (sib & 7): continue
        # shl reg,4 : C1 E0 04 / 48 C1 E0 04 (reg from lea dest)
        dest = (modrm >> 3) & 7
        seg = data[off+4:off+0x24]
        if b"\xc1" in seg or b"\x48\xc1" in seg:
            for mm in re.finditer(rb"(\x48)?\xc1\xe0\x04", seg):
                b.append((off2rva(off), off2rva(off + 4 + mm.start())))
print(f"  count: {len(b)}")
for lea_r, shl_r in b[:30]:
    print(f"  lea 0x{lea_r:x} -> shl 0x{shl_r:x}")

# ---- C) three vmovups store triple (+0, +0x10, +0x20) ----
print("\n=== C) vmovups triple store scan ===")
c = []
for m in re.finditer(rb"\xc5[\xf8\xfc]\x11", data[_trp:_trp+_trs]):
    off = _trp + m.start()
    # decode the store addr roughly: next 2-7 bytes; look for another two
    # C5 F8 11 within the next 0x40 bytes with displacements +0x10/+0x20
    seg = data[off:off+0x40]
    if seg.count(b"\xc5\xf8\x11") >= 3 or seg.count(b"\xc5\xfc\x11") >= 3:
        c.append(off2rva(off))
print(f"  candidate triples: {len(c)}")
seen = []
for r in c:
    if any(abs(r - s) < 0x40 for s in seen): continue
    seen.append(r)
    dis(max(_tva, r - 0x10), 0x50, f"triple 0x{r:x}", maxlines=24)

# ---- D) mov dword [reg+idx*4], -1 near cmp 0x10 ----
print("\n=== D) -1 stores with 16-count loops ===")
d = []
for m in re.finditer(rb"\xc7\x04\x9d|\xc7\x04\x95|\xc7\x04\x8d|\xc7\x04\x85|\xc7\x04\xb5|\xc7\x04\xad|\xc7\x04\xbd|\xc7\x04\x9c", data[_trp:_trp+_trs]):
    off = _trp + m.start()
    if data[off+4:off+8] == b"\xff\xff\xff\xff":
        d.append(off2rva(off))
print(f"  mov [idx*4],-1 sites: {len(d)}")
