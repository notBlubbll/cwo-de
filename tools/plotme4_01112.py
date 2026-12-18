#!/usr/bin/env python3
"""plotme4_01112.py - build the MATERIAL ID map:
  A. all `mov e?x, imm32; bt e?x, material` bitmask tests -> property sets
  B. all bounded material switches (cmp mat, 0x14 style)
  C. material-name strings (.rdata arrays like grass/dirt/stone/wood)
  D. head of 0x2D8EE0 (suspected tree/feature query) + its callers
"""
import struct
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
            if d2 < rsz:
                return rptr + d2
    return None

def off2rva(off):
    for name, vaddr, vsz, rptr, rsz in SECS:
        if rptr <= off < rptr + rsz:
            return vaddr + (off - rptr)
    return None

TEXT = next(s for s in SECS if s[0] == ".text")
_tn, _tva, _tvs, _trp, _trs = TEXT

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = True

# ---- A. mov e?x, imm32 ; bt e?x, reg  (material bitmasks)
print("=== A. bt-bitmask material tests ===")
hits = []
i = _trp
end = _trp + _trs
while i < end - 12:
    # B8+reg / BA / B9...: mov r32, imm32 = B8+r (or C7 C0 for r8+)
    if data[i] in (0xB8, 0xB9, 0xBA, 0xBB, 0xBC, 0xBD, 0xBE, 0xBF):
        imm = struct.unpack_from("<I", data, i + 1)[0]
        # next insn (5 bytes) = BT with same reg as base? A3 / A2 modrm: 0xA3 (bt r32, rm?) is r/m,reg = 0F A3; reg,imm = 0F BA
        n2 = data[i + 5:i + 10]
        if (n2[0] == 0x0F and n2[1] in (0xA3, 0xA2)) or (n2[0] == 0x0F and n2[1] == 0xBA):
            bits = [k for k in range(32) if (imm >> k) & 1]
            if bits and max(bits) <= 0x18:   # plausible material range
                rva = off2rva(i)
                hits.append((rva, imm, bits, data[i:i+12].hex()))
    i += 1
for rva, imm, bits, raw in hits:
    print(f"  {rva:#x}: mask={imm:#x} bits(mats)={bits}")

# ---- B. cmp eax, 0x14 bounded switches (3D 14 00 00 00 / 83 F8 .. / 80 /7B)
print("\n=== B. bounded material switches (cmp reg, 0x14 or small) ===")
pat = b"\x3d\x14\x00\x00\x00"
i = _trp
while True:
    i = data.find(pat, i, end)
    if i < 0: break
    rva = off2rva(i)
    print(f"  cmp eax,0x14 near {rva:#x}: {data[i-16:i+24].hex()}")
    i += 1
# also cmp r32, 0x14 (81 F8 style)
for reg in range(8):
    pat = bytes([0x81, 0xF8 + reg, 0x14, 0x00, 0x00, 0x00])
    i = _trp
    while True:
        i = data.find(pat, i, end)
        if i < 0: break
        rva = off2rva(i)
        print(f"  cmp r{reg},0x14 near {rva:#x}: {data[i-16:i+24].hex()}")
        i += 1

# ---- C. material-name strings in .rdata
print("\n=== C. candidate material-name strings ===")
names = [b"grass", b"dirt", b"stone", b"sand", b"snow", b"wood", b"plank",
         b"water", b"lava", b"ice", b"gravel", b"clay", b"marble", b"brick",
         b"roof", b"wall", b"leaves", b"trunk", b"stump", b"path", b"road"]
seen = set()
i = 0
while i < len(data):
    for n in names:
        j = data.find(n, i)
        if j >= 0 and j < i + 0x100000:
            rva = off2rva(j)
            if rva and rva > 0x490000 and (rva, n) not in seen:
                ctx = data[max(0,j-24):j+32]
                txt = "".join(chr(c) if 32 <= c < 127 else "." for c in ctx)
                # only compact name-like regions (not path strings with /)
                if "/" not in txt and "." not in n.decode():
                    seen.add((rva, n))
                    print(f"  {n.decode():8s} @ {rva:#x}: {txt}")
    i = max(i + 0x100000, len(data))
print(f"  (found {len(seen)})")

# ---- D. 0x2D8EE0 head + callers
def dis(rva_start, rva_end, title):
    off = rva2off(rva_start)
    code = data[off:off + (rva_end - rva_start)]
    print(f"\n=== {title} [{rva_start:#x}, {rva_end:#x}) ===")
    for ins in md.disasm(code, rva_start):
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}")

def callers(target):
    out = []
    for off in range(_trp, _trp + _trs - 5):
        op = data[off]
        if op not in (0xE8, 0xE9):
            continue
        rel = struct.unpack_from("<i", data, off + 1)[0]
        r = off2rva(off)
        if r is not None and r + 5 + rel == target:
            out.append(r)
    return out

dis(0x2D8EE0, 0x2D8FA0, "0x2D8EE0 head (feature query?)")
print(f"callers of 0x2D8EE0: {[hex(c) for c in callers(0x2D8EE0)]}")
