#!/usr/bin/env python3
"""plotme45_01112.py - hunt the pointLights[256] fill + per-chunk bake:
 A) contexts of imm 0x3000 (12288 = 256*48) - buffer creation candidates
 B) clusters: cmp-with-0x100 + sqrt-family instr + stride-48 lea (*3)
    or imul-0x30 within 0x400 - the gather/bake loops
 C) same for 0xFF (255) compares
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

def dis(rva, n, label, maxlines=120):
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
                raw = data[toff:toff+40]
                s = raw.split(b"\0")[0]
                if len(s) >= 3 and all(32 <= c < 127 for c in s):
                    note += f"   ; str {s.decode()!r}"
        print(f"  0x{ins.address:x}: {ins.mnemonic} {ins.op_str}{note}")
        k += 1
        if k >= maxlines: print("  ..."); break

# ---- A) 0x3000 imm32 contexts ----
print("=== A) imm 0x3000 contexts ===")
a_hits = []
for m in re.finditer(rb"\x00\x30\x00\x00", data[_trp:_trp+_trs]):
    off = _trp + m.start()
    # ensure it's really an imm32 (preceded by 81 F8/F9... cmp, B8 mov, C7 ... etc.)
    a_hits.append(off)
for off in a_hits:
    rva = off2rva(off)
    print(f"\n--- site 0x{rva:x} ---")
    dis(max(_tva, rva - 0x30), 0x60, "ctx", maxlines=30)

# ---- B) cmp 0x100 / 0xFF clusters with sqrt + stride-48 ----
print("\n\n=== B) cmp-0x100 sites (raw byte scan for 81 F8/F9 xx 00 01 00 / 3D xx 00 01 00) ===")
c100 = []
for m in re.finditer(rb"(\x81[\xf8\xf9\xfa\xfb\xfc\xfd\xfe\xff]|\x3d)\x00\x01\x00\x00", data[_trp:_trp+_trs]):
    off = _trp + m.start()
    c100.append(off2rva(off))
print(f"  count: {len(c100)}")

# sqrt family: F3 0F 51 (sqrtss), 0F 51 (sqrtps), C5 F8/F9 .. 51 (vsqrtss/ps), C5 F8 52 vrsqrt
sqrt_pat = re.compile(rb"(\xf3\x0f\x51|\xc5[\xf8\xf9\xfa\xfb\xfc\xfd\xfe\xff]\x51|\xc5[\xf8\xf9\xfa\xfb\xfc\xfd\xfe\xff]\x52)")
sq = []
for m in sqrt_pat.finditer(data[_trp:_trp+_trs]):
    sq.append(off2rva(_trp + m.start()))
print(f"sqrt-family sites: {len(sq)}")

# stride-48 helpers: lea rX,[rY+rY*2] (3x) or imul r64, imm 0x30
s48 = []
for off in range(_trp, _trp + _trs - 4):
    if data[off] in (0x48, 0x4c) and data[off+1] == 0x8d:
        modrm = data[off+2]
        if (modrm & 0xC7) == 0x04:
            sib = data[off+3]
            if (sib & 0xC0) == 0x40 and ((sib >> 3) & 7) == (sib & 7):
                s48.append(off2rva(off))
for off in range(_trp, _trp + _trs - 7):
    if data[off] in (0x48, 0x49, 0x4c, 0x4d) and data[off+1] == 0x69:
        if data[off+3:off+7] == b"\xb8\x40\x06\x00":
            s48.append(off2rva(off))
print(f"stride-48 sites: {len(s48)}")

def near(rva, lst, radius=0x400):
    return [r for r in lst if abs(r - rva) <= radius]

print("\n=== B2) cmp-0x100 sites with sqrt AND/OR stride-48 within 0x400 ===")
scored = []
for r in c100:
    ns = len(near(r, sq)); n48 = len(near(r, s48))
    if ns + n48 >= 2:
        scored.append((ns + n48, ns, n48, r))
scored.sort(reverse=True)
for sc, ns, n48, r in scored[:25]:
    print(f"  0x{r:x}: score={sc} sqrt={ns} s48={n48}")
