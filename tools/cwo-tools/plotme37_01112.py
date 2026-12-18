#!/usr/bin/env python3
"""plotme37_01112.py - follow the 3 string leads from plotme36:
 1) dump null-terminated strings around the hits (0x4d7258 light-chest,
    0x4e056c source_emissive=, 0x358244 lantern.H)
 2) find CODE xrefs (lea rip-relative) to 'source_emissive=' string ->
    disasm the material parser around them
 3) find xrefs to 'sprites/light-chest.cub' -> the object placer
 4) xrefs to lantern.H region"""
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

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = True

def strings_around(rva, span=0x300):
    off = rva2off(rva)
    lo = max(0, off - span//2)
    seg = data[lo:off + span]
    # print printable runs >= 4
    i = 0
    out = []
    while i < len(seg):
        if 32 <= seg[i] < 127:
            j = i
            while j < len(seg) and 32 <= seg[j] < 127: j += 1
            if j - i >= 4:
                r = off2rva(lo + i)
                out.append((r, seg[i:j].decode("ascii")))
            i = j
        else:
            i += 1
    return out

print("=== 1) string neighborhoods ===")
for rva, label in [(0x4d7258, "light-chest"), (0x4e056c, "source_emissive"), (0x358244, "lantern.H")]:
    print(f"\n--- around 0x{rva:x} ({label}) ---")
    for r, s in strings_around(rva):
        print(f"  0x{r:x}: {s[:100]}")

# ---- 2) find rip-relative code xrefs to a string RVA ----
def xrefs_to(str_rva, label, window=140):
    print(f"\n=== xrefs to {label} (rva 0x{str_rva:x}) ===")
    hits = 0
    TEXT = next(s for s in SECS if s[0] == ".text")
    _tn, _tva, _tvs, _trp, _trs = TEXT
    base_off = _trp
    # scan for lea reg, [rip+disp] (48 8d 0d/15/05... any modrm with mod=00 rm=101)
    # brute: iterate all offsets, check bytes 48 8d / 4c 8d
    for off in range(_trp, _trp + _trs - 8):
        b = data[off]
        if b not in (0x48, 0x4c): continue
        if data[off+1] != 0x8d: continue
        modrm = data[off+2]
        if (modrm & 0xC7) != 0x05: continue
        disp = struct.unpack_from("<i", data, off + 3)[0]
        src = off2rva(off)
        dst = src + 7 + disp
        if dst == str_rva:
            hits += 1
            print(f"  lea at 0x{src:x}")
            code = data[off:off+window]
            for ins in md.disasm(code, src):
                print(f"    0x{ins.address:x}: {ins.mnemonic} {ins.op_str}")
            if hits >= 3: break
    if not hits: print("  (none)")

xrefs_to(0x4e056c, "source_emissive=")
xrefs_to(0x4d7258, "sprites/light-chest.cub")

# what is 0x358244 exactly? dump raw bytes as hex+ascii
print("\n=== raw around lantern.H 0x358244 ===")
off = rva2off(0x358244)
raw = data[off-0x40:off+0x60]
for i in range(0, len(raw), 16):
    chunk = raw[i:i+16]
    hexs = " ".join(f"{b:02x}" for b in chunk)
    asc = "".join(chr(b) if 32 <= b < 127 else "." for b in chunk)
    print(f"  {off-0x40+i:08x}  {hexs}  {asc}")
