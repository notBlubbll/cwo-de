"""Pixel-diff the release (plx cursor) vs delta (code-built cursor) start-menu shots.

The two windows may have different chrome sizes, so the diff searches for the
best whole-image alignment within a small offset window, then reports the
residual: how many pixels differ, where they are, and the worst-case delta.
"""
import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

A = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings\cursor-ab-release.png"
B = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings\cursor-ab-delta.png"

from PIL import Image

ia = Image.open(A).convert("RGB")
ib = Image.open(B).convert("RGB")
print("A: %dx%d  B: %dx%d" % (ia.width, ia.height, ib.width, ib.height))

pa = ia.load()
pb = ib.load()

W = min(ia.width, ib.width)
H = min(ia.height, ib.height)


def score(dx, dy):
    total = 0
    for y in range(0, H - abs(dy), 4):
        for x in range(0, W - abs(dx), 4):
            ax = x + (dx if dx >= 0 else 0)
            ay = y + (dy if dy >= 0 else 0)
            bx = x + (-dx if dx < 0 else 0)
            by = y + (-dy if dy < 0 else 0)
            ca = pa[ax, ay]
            cb = pb[bx, by]
            total += abs(ca[0] - cb[0]) + abs(ca[1] - cb[1]) + abs(ca[2] - cb[2])
    return total


best = None
for dy in range(-40, 41, 2):
    for dx in range(-40, 41, 2):
        s = score(dx, dy)
        if best is None or s < best[0]:
            best = (s, dx, dy)
print("coarse best alignment: score=%d dx=%d dy=%d" % best)
s0, bx0, by0 = best
best2 = None
for dy in range(by0 - 2, by0 + 3):
    for dx in range(bx0 - 2, bx0 + 3):
        s = score(dx, dy)
        if best2 is None or s < best2[0]:
            best2 = (s, dx, dy)
print("fine best alignment: score=%d dx=%d dy=%d" % best2)
_, dx, dy = best2

ax_off = dx if dx >= 0 else 0
ay_off = dy if dy >= 0 else 0
bx_off = -dx if dx < 0 else 0
by_off = -dy if dy < 0 else 0
W2 = W - abs(dx)
H2 = H - abs(dy)

diff_count = 0
max_delta = 0
regions = {}
for y in range(0, H2):
    for x in range(0, W2):
        ca = pa[x + ax_off, y + ay_off]
        cb = pb[x + bx_off, y + by_off]
        d = abs(ca[0] - cb[0]) + abs(ca[1] - cb[1]) + abs(ca[2] - cb[2])
        if d > 30:
            diff_count += 1
            max_delta = max(max_delta, d)
            regions.setdefault((x // 64, y // 64), 0)
            regions[(x // 64, y // 64)] += 1

total_px = W2 * H2
print("compared %dx%d = %d px (threshold 30 per-pixel channel sum)" % (W2, H2, total_px))
print("differing pixels: %d (%.4f%%), worst channel-sum delta %d" % (diff_count, 100.0 * diff_count / total_px, max_delta))
print("regions with differences (64px cells): %s" % ", ".join("%s:%d" % r for r in sorted(regions.items())[:30]))
