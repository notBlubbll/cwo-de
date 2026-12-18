"""Dump the Omega embedded UI font + constants from cubeworld-avx2.dll (v0.2.1).

Font object at VA 0x1805801dc (DAT_1805801dc):
  +0x00000: atlas A pixels (uint32 x 0x10000 = 256x256 RGBA?)
  +0x40000: header (atlasW, ?, glyphW?, glyphH?)
  +0x40010: 256 x uint32 char widths (FUN_180259ee0 advance table)
  +0x40410: 256 x uint32 char -> atlas pixel offsets
  +0x40810: atlas B pixels (0x40000?)
  +0x80810: header B / more tables (DAT_1806009ec..9fc)
  +0x80c20: another 256-entry table (DAT_180600dfc, slot ctor advances)

Also dumps: race-name pointer table DAT_1804fc340 (16 ptrs), colour constants
DAT_1804e4f54, DAT_1804e16e8, DAT_1804f7e60, DAT_1804f8190, DAT_1804fc6e0(4x float?).
"""
import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\v021\cubeworld-avx2.dll"
OUT = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\v021"

data = open(DLL, "rb").read()
pe_off = struct.unpack_from("<I", data, 0x3C)[0]
num_sec = struct.unpack_from("<H", data, pe_off + 6)[0]
opt_size = struct.unpack_from("<H", data, pe_off + 20)[0]
sec_off = pe_off + 24 + opt_size
sections = []
for i in range(num_sec):
    s = sec_off + i * 40
    name = data[s:s + 8].rstrip(b"\0").decode()
    vaddr = struct.unpack_from("<I", data, s + 12)[0]
    rsize = struct.unpack_from("<I", data, s + 16)[0]
    raddr = struct.unpack_from("<I", data, s + 20)[0]
    sections.append((name, vaddr, rsize, raddr))
    print("section %-8s va 0x%-6x raw 0x%-6x size 0x%x" % (name, vaddr, raddr, rsize))


def va_to_off(va):
    rva = va - 0x180000000
    for name, vaddr, rsize, raddr in sections:
        if vaddr <= rva < vaddr + rsize:
            return raddr + (rva - vaddr), name
    return None, None


def dump(va, size, out_name):
    off, sec = va_to_off(va)
    assert off is not None, "VA 0x%x not mapped" % va
    blob = data[off:off + size]
    path = OUT + "\\" + out_name
    open(path, "wb").write(blob)
    print("dumped 0x%x (%d bytes, section %s) -> %s" % (va, size, sec, path))
    return blob


FONT_VA = 0x1805801DC
font = dump(FONT_VA, 0x82000, "omega-font.bin")

# header words
print("\nfont header A @ +0x40000:", [hex(x) for x in struct.unpack_from("<8I", font, 0x40000)])
wtab = struct.unpack_from("<16i", font, 0x40010)  # widths for 'A'..'P' region
print("widths['A'..'P'] (ascii 0x41..0x50):", wtab)
off_tab = struct.unpack_from("<256I", font, 0x40410)
print("offsets for A,R,C,E,S,L,O,T,M,P,Y,H,U,N,K,G:")
for ch in "ARCESLOTMPYHUNKG .0123456789":
    print("   %r width=%d offset=0x%x" % (ch, struct.unpack_from("<i", font, 0x40010 + ord(ch) * 4)[0],
                                          off_tab[ord(ch)]))
print("\nheader B @ +0x80810:", [hex(x) for x in struct.unpack_from("<8I", font, 0x80810)])
print("table C @ +0x80c20 (first 24):", struct.unpack_from("<24i", font, 0x80c20))

# color constants
for name, va in (("DAT_1804e4f54", 0x1804E4F54), ("DAT_1804e16e8", 0x1804E16E8),
                 ("DAT_1804f7e60", 0x1804F7E60), ("DAT_1804f8190", 0x1804F8190),
                 ("DAT_1804fc6e0", 0x1804FC6E0)):
    off, sec = va_to_off(va)
    vals = struct.unpack_from("<4f", data, off)
    print("%s (0x%x) floats: %s" % (name, va, vals))

# race-name pointer table DAT_1804fc340
off, sec = va_to_off(0x1804FC340)
ptrs = struct.unpack_from("<16Q", data, off)
print("\nrace-name table @0x1804fc340:")
for i, p in enumerate(ptrs):
    if p:
        poff, _ = va_to_off(p)
        end = data.index(b"\0", poff)
        print("  [%d] 0x%x -> %r" % (i, p, data[poff:end].decode("ascii", "replace")))
