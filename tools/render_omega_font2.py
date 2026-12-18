"""Render text with Omega's cube10x12.tga pixel font (ASCII-ordered 10x12 cells, 32 cols)."""
import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

TGA = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\sprites\cube10x12.tga"

tga = open(TGA, "rb").read()
w = struct.unpack_from("<H", tga, 12)[0]
h = struct.unpack_from("<H", tga, 14)[0]
depth = tga[16]
bpp = depth // 8
pixels = tga[18 + tga[0]:18 + tga[0] + w * h * bpp]
print("atlas %dx%d bpp=%d" % (w, h, bpp))

GW, GH = 10, 12


def glyph(ch):
    px = ch * GW
    x0 = px % w
    y0 = (px // w) * GH
    rows = []
    for gy in range(GH):
        line = ""
        for gx in range(GW):
            i = ((y0 + gy) * w + x0 + gx) * bpp
            b, g, r, a = pixels[i], pixels[i + 1], pixels[i + 2], (pixels[i + 3] if bpp == 4 else 255)
            line += "#" if a > 0x7f and (r + g + b) > 60 else ("." if a > 0x7f else " ")
        rows.append(line)
    return rows


def render(text, indent=0):
    rows = [""] * GH
    for ch in text:
        g = glyph(ord(ch))
        # advance width = 10 (the caller's table said widths vary; render full cells for now)
        for y in range(GH):
            rows[y] += g[y] + " "
    print("\n".join(" " * indent + r for r in rows))


print("=== 'RACE' ===")
render("RACE")
print("\n=== 'EMPTY SLOT' ===")
render("EMPTY SLOT")
print("\n=== 'v0.2.1' ===")
render("v0.2.1")
print("\n=== 'HUMAN' ===")
render("HUMAN")
