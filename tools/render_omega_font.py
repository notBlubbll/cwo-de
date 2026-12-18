"""Parse Omega's cube10x12.tga font + the .rdata offset tables; render sample text.

The init (FUN_1801459f0) copies tables into the font object:
  font+0x40008 = {10, 12}     (glyph cell size)
  font+0x40010 = width table  (built at runtime)
  font+0x40410 <- .rdata 0x1804e1260 region (char -> atlas pixel offsets)
  plus copies from 0x1804f17a0 region.
"""
import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\v021\cubeworld-avx2.dll"
TGA = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\sprites\cube10x12.tga"

data = open(DLL, "rb").read()
pe_off = struct.unpack_from("<I", data, 0x3C)[0]
num_sec = struct.unpack_from("<H", data, pe_off + 6)[0]
opt_size = struct.unpack_from("<H", data, pe_off + 20)[0]
sec_off = pe_off + 24 + opt_size
secs = []
for i in range(num_sec):
    s = sec_off + i * 40
    name = data[s:s + 8].rstrip(b"\0").decode()
    vaddr = struct.unpack_from("<I", data, s + 12)[0]
    rsize = struct.unpack_from("<I", data, s + 16)[0]
    raddr = struct.unpack_from("<I", data, s + 20)[0]
    secs.append((name, 0x180000000 + vaddr, rsize, raddr))


def va_to_off(va):
    for name, vbase, rsize, raddr in secs:
        if vbase <= va < vbase + rsize:
            return raddr + (va - vbase)
    return None


def dump_region(va, size, label):
    off = va_to_off(va)
    blob = data[off:off + size]
    print("%s @0x%x (%d bytes)" % (label, va, size))
    return blob


# the tables the init copies
t1 = dump_region(0x1804E1260, 0x40, "rdat 0x1804e1260")
print("  dwords:", [hex(x) for x in struct.unpack_from("<8I", t1, 0)])
t2 = dump_region(0x1804F17A0, 0x440, "rdat 0x1804f17a0")
print("  first dwords:", [hex(x) for x in struct.unpack_from("<8I", t2, 0)])

# TGA parse
tga = open(TGA, "rb").read()
id_len = tga[0]
cmap_type = tga[1]
image_type = tga[2]
w = struct.unpack_from("<H", tga, 12)[0]
h = struct.unpack_from("<H", tga, 14)[0]
depth = tga[16]
descriptor = tga[17]
print("\nTGA %s: id_len=%d cmap=%d type=%d %dx%d depth=%d desc=0x%x" %
      (TGA.split("\\")[-1], id_len, cmap_type, image_type, w, h, depth, descriptor))
px_off = 18 + id_len
print("  pixel data size: %d (need w*h*bpp = %d)" % (len(tga) - px_off, w * h * (depth // 8)))

bpp = depth // 8
pixels = tga[px_off:px_off + w * h * bpp]

# render: for each char in "RACE", find its cell from the offset table
# offset table at 0x1804e1260 region: check if it looks like {atlasW, atlasH, ...} then offsets
off_tab = struct.unpack_from("<256I", data, va_to_off(0x1804E1268))  # guess: offsets follow a header
print("offset-table sample (A=0x41): 0x%x  R=0x52: 0x%x  E=0x45: 0x%x" %
      (off_tab[0x41], off_tab[0x52], off_tab[0x45]))
print("offset-table [0..15]:", [hex(x) for x in off_tab[:16]])


def render_char(ch):
    o = off_tab[ch]
    # pixel index = o; row = o / w, col = o % w (FUN_1801e2840 math)
    row = o // w
    col = o % w
    lines = []
    for gy in range(12):
        line = ""
        for gx in range(10):
            i = ((row + gy) * w + col + gx) * bpp
            b, g, r, a = pixels[i], pixels[i + 1], pixels[i + 2], (pixels[i + 3] if bpp == 4 else 255)
            line += "#" if a > 0x7f and (r + g + b) > 30 else " "
        lines.append(line)
    return lines


text = "RACE"
print("\n=== rendered %r ===" % text)
rows = [[] for _ in range(12)]
for ch in text:
    glyph = render_char(ch)
    for y in range(12):
        rows[y].append(glyph[y])
for y in range(12):
    print(" ".join(rows[y]))
