#!/usr/bin/env python3
"""plotme38_01112.py - the structure decoration placer found in plotme37
builds sprite names INLINE (movabs rcx,'lantern.' / 'wall-tor'+'rch.cub').
 1) scan ALL of .text for movabs r64 with printable immediates -> every
    runtime-constructed string, filter for light/torch/lantern/sprite-ish
 2) disasm the placer function region with movabs immediates decoded
    as ASCII inline
 3) find the function start + callers of the placer"""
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
def off2rva(off):
    for name, vaddr, vsz, rptr, rsz in SECS:
        if rptr <= off < rptr + rsz: return vaddr + (off - rptr)
    return None

TEXT = next(s for s in SECS if s[0] == ".text")
_tn, _tva, _tvs, _trp, _trs = TEXT

def ascii8(b):
    try:
        return b.decode("ascii")
    except Exception:
        return None

print("=== 1) all inline movabs ASCII in .text (printable>=6) ===")
kw = re.compile(r"(?i)(light|torch|lantern|lamp|glow|candle|flame|fire|sign|house|castle|window|door|chest|fence|roof|wall|tree|spruce|pine|birch|oak)")
rows = []
for off in range(_trp, _trp + _trs - 10):
    # REX.W B8+rd: movabs r64, imm64
    if data[off] in (0x48, 0x49) and 0xB8 <= data[off+1] <= 0xBF:
        imm = data[off+2:off+10]
        if all(32 <= c < 127 for c in imm):
            s = ascii8(imm)
            rva = off2rva(off)
            rows.append((rva, s))
for rva, s in rows:
    mark = " <<<" if kw.search(s) else ""
    print(f"  0x{rva:x}: {s!r}{mark}")
print(f"  total movabs-ascii: {len(rows)}")

# also imm32 movs (c7 xx imm32) forming 4-char fragments, near the torch hits
print("\n=== 2) imm32 ascii fragments (c7 ... imm32) near rva 0x357000-0x35a000 ===")
lo = rva2off = None
for name, vaddr, vsz, rptr, rsz in SECS:
    if name == ".text":
        lo = rptr + (0x357000 - vaddr); hi = rptr + (0x35a000 - vaddr)
for off in range(lo, hi):
    if data[off] == 0xC7:
        # modrm followed by disp maybe; try imm at off+2 (mod=00 reg direct)
        frag = data[off+2:off+6]
        if all(32 <= c < 127 for c in frag):
            rva = off2rva(off)
            print(f"  0x{rva:x}: {ascii8(frag)!r}")

# ---- 3) disasm placer region with movabs annotated ----
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = True

def dis_annot(rva_start, rva_end):
    off = None
    for name, vaddr, vsz, rptr, rsz in SECS:
        if name == ".text":
            off = rptr + (rva_start - vaddr)
            n = rva_end - rva_start
    for ins in md.disasm(data[off:off+n], rva_start):
        note = ""
        # movabs reg, imm64
        if ins.mnemonic == "movabs":
            try:
                imm = ins.operands[1].imm
                b = struct.pack("<q", imm)
                if all(32 <= c < 127 for c in b):
                    note = f"   ; '{b.decode()}'"
            except Exception:
                pass
        # mov dword [mem], imm32 / mov word/byte
        m = re.match(r"mov (dword|word) ptr \[.*\], (0x[0-9a-f]+)$", ins.op_str)
        if m:
            v = int(m.group(2), 16)
            nb = 4 if m.group(1) == "dword" else 2
            b = v.to_bytes(nb, "little")
            if all(32 <= c < 127 for c in b):
                note = f"   ; '{b.decode()}'"
        m2 = re.match(r"mov (dword|word) ptr \[.*\], (0x[0-9a-f]+)$", ins.op_str)
        print(f"  0x{ins.address:x}: {ins.mnemonic} {ins.op_str}{note}")

print("\n=== 3) placer region disasm 0x357e00..0x358600 (annotated) ===")
dis_annot(0x357E00, 0x358600)
