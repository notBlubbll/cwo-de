import re
import sys

def h32(x):
    x &= 0xFFFFFFFF
    x = ((x >> 16) ^ x ^ 0x3D) * 9 & 0xFFFFFFFF
    x = ((x >> 4) ^ x) * 0x27D4EB2D & 0xFFFFFFFF
    return (x >> 15) ^ x

P = r"C:\Users\User\AppData\Local\Temp\opencode\species-verify\brow_out.txt"
cur = None
ncase = 0
nmatch = 0
for line in open(P, encoding="utf-8"):
    m = re.match(r"CASE race=(\d+) body=([0-9a-f]+) detail=([0-9a-f]+)", line)
    if m:
        cur = (int(m[1]), int(m[2], 16), int(m[3], 16))
        ncase += 1
        continue
    m = re.match(r"\s+eye x=(-?\d+) y=(-?\d+) z=(-?\d+) rgb=(\d+),(\d+),(\d+)", line)
    if m and cur:
        r, b, d = cur
        if r // 2 == 0:
            exp = tuple(10 + h32((b + k) & 0xFFFFFFFF) % 240 for k in range(3))
        elif r // 2 == 2:
            exp = tuple(10 + h32((d + k) & 0xFFFFFFFF) % 240 for k in range(3))
        else:
            continue
        got = (int(m[4]), int(m[5]), int(m[6]))
        if got == exp:
            nmatch += 1
            print("race %d: eye match at (%s,%s,%s) = %s" % (r, m[1], m[2], m[3], got))
print("CASE lines: %d, eye-colour matches: %d" % (ncase, nmatch))
sys.exit(0 if nmatch else 1)