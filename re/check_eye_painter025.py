# check_eye_painter025.py -- INDEPENDENT expected-value oracle for the faithful
# 0.2.5 eye painter port paintEyes025 (cwo-cgen creaturegen/painters/head.cpp,
# port of FUN_1803cb370 RVA 0x3CB370).
#
# Ground truth (do NOT import anything from the port): the corpus decompile
#   re/decomp/cgen-painters/FUN_1803cb370.condensed.c
# read line-by-line on 2026-12-06, plus the lead-verified constants/dispatch in
#   .opencode-findings/cwo-eye-and-brow-expression-deltas-2026-12-06.md ss1/ss3.
# Rules encoded here (binary half-scale semantics; this oracle reproduces the
# BYTE-LEVEL binary result x2 because the port stores full-range bytes):
#   dispatch (:36-56 region / findings [L]): param_7(expression) == 1 or 5 ->
#     re-tone branches; every other expression -> ladder on param_8(variant):
#     0 -> row-z triple; 2 -> 3x3 over z..z+2; other -> six cells over z..z+1.
#     NOTE: the findings prose says "5 voxels" for the other-variant; the cited
#     decompile block :717-882 contains SIX distinct guarded writes. The
#     decompile wins here (source-of-truth); divergence flagged in the status file.
#   re-tone formula (:68-82 chain): per channel, h = stored byte; 
#     new = clamp255(trunc((h*0.2*2 + 0.8)*0.5)); stored x2 for the port.
#   expr-1 cells (:57-278): centre READ (x,y,z) -> re-tone WRITTEN (x,y,z+1)
#     (separate guards; OOB source leaves zeros which the dest write stores);
#     (x+1,y,z+1), (x-1,y,z+1), (x+1,y,z), (x-1,y,z) re-tone in place.
#   expr-5 cells (:279-415): (x,y,z), (x+1,y,z), (x-1,y,z) re-tone in place.
#   variant 0 (:422-475): (x,y,z)=trunc(A*0.5); (x-1,y,z)=(x+1,y,z)=trunc(B*0.5).
#   variant 2 (:478-716): centre col A*0.25 @z, A*0.5 @(z+1,z+2);
#     sides (x+-1,y,z) = side-blend; sides (x+-1,y,z+1..z+2) = B*0.5.
#   other (:717-882): centre A*0.25 @z, A*0.5 @(z+1); sides (x+-1,y,z) =
#     side-blend; sides (x+-1,y,z+1) = B*0.5.
#   side-blend (:555-582, :755-785): new_half = (B*0.5 + existing_half)*0.5
#     where existing enters at EXACTLY 1.0x (its *0.5 pre-scale is cancelled by
#     the explicit doubling -- NOT the brow 0.85*2 weights).
# Out-of-bounds writes are SKIPPED by the port (the binary traps; documented
# adaptation) -- mirrored here.
# All arithmetic emulates C float32 step-for-step (-O2 x86-64 baseline has no
# FMA, so no contraction occurs in the harness build).
import re
import struct
import sys

DUMP = r"C:\Users\User\AppData\Local\Temp\opencode\species-verify\eye_dump025.txt"


def f32(x):
    return struct.unpack("<f", struct.pack("<f", x))[0]


C02 = f32(0.2)   # DAT_1804fe760
C05 = f32(0.5)   # DAT_1804fb6e8
C08 = f32(0.8)   # DAT_1804fbfd4


def clamp_byte(v):
    # browClampByte: float clamp, then truncating cast
    if v < 0.0:
        v = 0.0
    if v > 255.0:
        v = 255.0
    return int(v)


def eye_solid(ch, scale):
    # eyeSolidByte: clamp255(2 * trunc(ch * scale))   [scale is exact fp32]
    t = f32(f32(ch) * f32(scale))
    return clamp_byte(f32(2.0 * int(t)))


def retone(p):
    # eyeRetoneRGB lane: h = p*0.5; v = ((h*0.2)+(h*0.2)+0.8)*0.5; 2*trunc(v)
    h = f32(float(p) * C05)
    t1 = f32(h * C02)
    t2 = f32(t1 + t1)
    t3 = f32(t2 + C08)
    t4 = f32(t3 * C05)
    return clamp_byte(f32(2.0 * int(t4)))


def retone_rgb(cell):
    return (retone(cell[0]), retone(cell[1]), retone(cell[2]))


def side_blend(chB, exP):
    # eyeSideBlendByte: h = exP*0.5; v = (chB*0.5 + h)*0.5; 2*trunc(v)
    h = f32(float(exP) * C05)
    s = f32(f32(f32(chB) * C05) + h)
    return clamp_byte(f32(2.0 * int(f32(s * C05))))


W = D = H = None
seed_rule = None
CASES = []
cur = None
for line in open(DUMP, encoding="utf-8"):
    line = line.strip()
    m = re.match(r"SEED W=(\d+) D=(\d+) H=(\d+) rule=(\d+)", line)
    if m:
        W, D, H, seed_rule = int(m.group(1)), int(m.group(2)), int(m.group(3)), int(m.group(4))
        continue
    m = re.match(r"CASE expr=(\d+) variant=(\d+) x=(-?\d+) y=(-?\d+) z=(-?\d+) "
                 r"A=([\d.]+),([\d.]+),([\d.]+) B=([\d.]+),([\d.]+),([\d.]+)", line)
    if m:
        g = m.groups()
        cur = {"expr": int(g[0]), "variant": int(g[1]), "x": int(g[2]), "y": int(g[3]),
               "z": int(g[4]),
               "A": (f32(float(g[5])), f32(float(g[6])), f32(float(g[7]))),
               "B": (f32(float(g[8])), f32(float(g[9])), f32(float(g[10]))),
               "diff": {}}
        CASES.append(cur)
        continue
    m = re.match(r"DIFF x=(-?\d+) y=(-?\d+) z=(-?\d+) rgb=(\d+),(\d+),(\d+)", line)
    if m and cur is not None:
        cur["diff"][(int(m.group(1)), int(m.group(2)), int(m.group(3)))] = \
            (int(m.group(4)), int(m.group(5)), int(m.group(6)))

assert seed_rule == 1, "unknown seed rule"


def seed_cell(x, y, z):
    if ((x * 7 + y * 13 + z * 29) % 5) != 0:
        return (0, 0, 0)
    return (1 + (x * 37 + y * 11 + z * 17) % 255,
            1 + (x * 53 + y * 7 + z * 3) % 255,
            1 + (x * 11 + y * 97 + z * 41) % 255)


def in_bounds(x, y, z):
    return 0 <= x < W and 0 <= y < D and 0 <= z < H


def sim_paint(c):
    """Reproduce paintEyes025 from the decompile; return the delta dict."""
    x, y, z = c["x"], c["y"], c["z"]
    A, B = c["A"], c["B"]
    written = {}

    def get(xx, yy, zz):
        if (xx, yy, zz) in written:
            return written[(xx, yy, zz)]
        return seed_cell(xx, yy, zz)

    def put(xx, yy, zz, v):
        written[(xx, yy, zz)] = v

    e, v = c["expr"], c["variant"]
    if e == 1 or e == 5:
        if e == 1:
            # centre relocation: read (x,y,z) under its own guard, write (x,y,z+1)
            centre = (0, 0, 0)
            if in_bounds(x, y, z):
                centre = retone_rgb(get(x, y, z))
            if in_bounds(x, y, z + 1):
                put(x, y, z + 1, centre)
            for dx in (1, -1):                       # row z+1 neighbours, in place
                xx = x + dx
                if in_bounds(xx, y, z + 1):
                    put(xx, y, z + 1, retone_rgb(get(xx, y, z + 1)))
            for dx in (1, -1):                       # row z neighbours, in place
                xx = x + dx
                if in_bounds(xx, y, z):
                    put(xx, y, z, retone_rgb(get(xx, y, z)))
        else:
            for dx in (0, 1, -1):                    # expr 5: three in-place cells
                xx = x + dx
                if in_bounds(xx, y, z):
                    put(xx, y, z, retone_rgb(get(xx, y, z)))
        return {k: val for k, val in written.items() if val != seed_cell(*k)}

    if v == 0:
        if in_bounds(x, y, z):
            put(x, y, z, tuple(eye_solid(a, 0.5) for a in A))
        side = tuple(eye_solid(b, 0.5) for b in B)
        if in_bounds(x - 1, y, z):
            put(x - 1, y, z, side)
        if in_bounds(x + 1, y, z):
            put(x + 1, y, z, side)
        return {k: val for k, val in written.items() if val != seed_cell(*k)}

    full = (v == 2)
    z_hi = z + 2 if full else z + 1
    if in_bounds(x, y, z):
        put(x, y, z, tuple(eye_solid(a, 0.25) for a in A))
    ca = tuple(eye_solid(a, 0.5) for a in A)
    for zz in range(z + 1, z_hi + 1):
        if in_bounds(x, y, zz):
            put(x, y, zz, ca)
    for dx in (-1, 1):
        xx = x + dx
        if in_bounds(xx, y, z):
            ex = get(xx, y, z)
            put(xx, y, z, (side_blend(B[0], ex[0]), side_blend(B[1], ex[1]),
                           side_blend(B[2], ex[2])))
    sb = tuple(eye_solid(b, 0.5) for b in B)
    for zz in range(z + 1, z_hi + 1):
        for dx in (-1, 1):
            xx = x + dx
            if in_bounds(xx, y, zz):
                put(xx, y, zz, sb)
    return {k: val for k, val in written.items() if val != seed_cell(*k)}


ok = bad = 0
fail_lines = []
for c in CASES:
    exp = sim_paint(c)
    got = c["diff"]
    if exp == got:
        ok += 1
    else:
        bad += 1
        if len(fail_lines) < 20:
            miss = {k: v for k, v in exp.items() if k not in got}
            extra = {k: v for k, v in got.items() if k not in exp}
            wrong = {k: (got[k], v) for k, v in exp.items() if k in got and got[k] != v}
            fail_lines.append("CASE expr=%d variant=%d (x=%d,y=%d,z=%d) A=%s B=%s: "
                              "missing=%s extra=%s wrong=%s"
                              % (c["expr"], c["variant"], c["x"], c["y"], c["z"],
                                 c["A"], c["B"], miss, extra, wrong))

print("eye painter cases: %d byte-exact, %d mismatched (total %d)" % (ok, bad, ok + bad))
for fl in fail_lines:
    print("FAIL " + fl)
sys.exit(1 if bad else 0)