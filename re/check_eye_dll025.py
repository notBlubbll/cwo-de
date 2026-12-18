# re\check_eye_dll025.py -- DLL-backed oracle for the faithful 0.2.5 eye painter.
# Drives the REAL FUN_1803cb370 (RVA 0x3CB370, cubeworld-avx2.dll SHA256 574fe21b...)
# across the SAME expression x variant x position grid that re\check_eye_painter025.py
# consumes from eye_dump025.txt (1800 cases, SEED rule=1, grid 24x20x16), and
# diffs the DLL's stored bytes against a BINARY-SCALE model of the corpus
# decompile re/decomp/cgen-painters/FUN_1803cb370.condensed.c. The port's
# DIFF values store full-range = 2x binary; see SCALE below.
#
# MECHANISM reused VERBATIM from re\brow_oracle025.py (its lines 22-34): the DLL
# is loaded with ctypes WinDLL and the target addressed as lib._handle + RVA --
# the loader resolves the image base, so NO hand-computed base math anywhere
# (the earlier failed ctypes probe died on exactly that; the blanket ban is
# lifted for this mechanism only, per the 2026-12-06 task).
#
# SCALE: the binary stores HALF-scale bytes; the port (and eye_dump025.txt's
# DIFF values) store full-range = 2x. This oracle therefore runs everything at
# BINARY scale: the prefill seed is check_eye_painter025.py's seed_cell rule
# >> 1, and the model formulas drop the x2 presentation layer (same float
# chains, straight from the decompile: retone :68-82, variant ladders :417-475
# / :478-716 / :717-882, side-blend :555-582 / :755-785). check_eye_painter025.py
# independently proves that model == C++ port output at port scale (1800/1800),
# so DLL == model here closes the triangle modulo the exact x2 mapping.
# Volume layout per brow_oracle025.py: header w@+4 d@+8 h@+0xc, colours@+0x10,
# dirty-bitmask@+0x60010 (write-only in FUN_1803cb370 -- never read, ignored).
# ASCII stdout only.
import ctypes as ct
import hashlib
import os
import re
import struct
import sys

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
DUMP = r"C:\Users\User\AppData\Local\Temp\opencode\species-verify\eye_dump025.txt"

assert hashlib.sha256(open(DLL, "rb").read()).hexdigest().startswith("574fe21b"), "wrong DLL pin"

os.add_dll_directory(os.path.dirname(DLL))
lib = ct.WinDLL(DLL)
# FUN_1803cb370(void* vol, int x, int y, int z, float* A[3], float* B[3], byte expr, int variant)
EYES = ct.WINFUNCTYPE(None, ct.c_void_p, ct.c_int, ct.c_int, ct.c_int,
                      ct.c_void_p, ct.c_void_p, ct.c_ubyte, ct.c_int)(lib._handle + 0x3CB370)

COLOR_BASE = 0x10
MASK_BASE = 0x60010
VOL_BYTES = MASK_BASE + 0x4000 + 64


def f32(x):
    return struct.unpack("<f", struct.pack("<f", x))[0]


C02 = f32(0.2)    # DAT_1804fe760 (.rdata-read 2026-12-06)
C05 = f32(0.5)    # DAT_1804fb6e8
C08 = f32(0.8)    # DAT_1804fbfd4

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
               "B": (f32(float(g[8])), f32(float(g[9])), f32(float(g[10])))}
        CASES.append(cur)
assert seed_rule == 1, "unknown seed rule"
print("parsed %d CASEs from %s (grid %dx%dx%d)" % (len(CASES), os.path.basename(DUMP), W, D, H))


def seed_cell(x, y, z):
    # verbatim copy of check_eye_painter025.py's rule (rule==1)
    if ((x * 7 + y * 13 + z * 29) % 5) != 0:
        return (0, 0, 0)
    return (1 + (x * 37 + y * 11 + z * 17) % 255,
            1 + (x * 53 + y * 7 + z * 3) % 255,
            1 + (x * 11 + y * 97 + z * 41) % 255)


def seed_bin(x, y, z):
    # binary-scale (half) image of the port seed rule
    p = seed_cell(x, y, z)
    return (p[0] >> 1, p[1] >> 1, p[2] >> 1)


def u8(v):
    return 0 if v < 0 else (255 if v > 255 else v)


def retone_bin(s):
    # decompile :68-82 chain at binary scale: v = stored*0.2; ((v+v)+0.8)*0.5; trunc
    v = f32(float(s) * C02)
    t = f32(v + v)
    t = f32(t + C08)
    t = f32(t * C05)
    return u8(int(t))


def retone_rgb_bin(cell):
    return (retone_bin(cell[0]), retone_bin(cell[1]), retone_bin(cell[2]))


def solid_bin(ch, scale):
    # e.g. :417-430 / :486-488: store (char)(int)(channel_fp32 * scale)
    return u8(int(f32(f32(ch) * f32(scale))))


def side_blend_bin(chB, exS):
    # :555-582 / :755-785: existing enters at EXACTLY 1.0x (binary cancels the
    # *0.5 pre-scale with the explicit doubling); new = (B*0.5 + existing)*0.5
    s = f32(f32(f32(chB) * C05) + f32(float(exS)))
    return u8(int(f32(s * C05)))


def in_bounds(x, y, z):
    return 0 <= x < W and 0 <= y < D and 0 <= z < H


def sim_bin(c):
    """Binary-scale twin of check_eye_painter025.py's sim_paint (same cell sets,
    same guards; no x2 layer). Returns the changed-cell delta dict."""
    x, y, z = c["x"], c["y"], c["z"]
    A, B = c["A"], c["B"]
    written = {}

    def get(xx, yy, zz):
        if (xx, yy, zz) in written:
            return written[(xx, yy, zz)]
        return seed_bin(xx, yy, zz)

    def put(xx, yy, zz, v):
        written[(xx, yy, zz)] = v

    e, v = c["expr"], c["variant"]
    if e == 1 or e == 5:
        if e == 1:
            # centre relocation (:57-147): READ (x,y,z) under its own guard,
            # re-tone WRITTEN at (x,y,z+1); OOB source leaves zeros which the
            # dest write stores (:58/:105 initialisations mirrored).
            centre = (0, 0, 0)
            if in_bounds(x, y, z):
                centre = retone_rgb_bin(get(x, y, z))
            if in_bounds(x, y, z + 1):
                put(x, y, z + 1, centre)
            for dx in (1, -1):                    # row z+1 neighbours, in place
                xx = x + dx
                if in_bounds(xx, y, z + 1):
                    put(xx, y, z + 1, retone_rgb_bin(get(xx, y, z + 1)))
            for dx in (1, -1):                    # row z neighbours, in place
                xx = x + dx
                if in_bounds(xx, y, z):
                    put(xx, y, z, retone_rgb_bin(get(xx, y, z)))
        else:
            for dx in (0, 1, -1):                 # expr 5: three in-place cells
                xx = x + dx
                if in_bounds(xx, y, z):
                    put(xx, y, z, retone_rgb_bin(get(xx, y, z)))
        return {k: val for k, val in written.items() if val != seed_bin(*k)}

    if v == 0:
        # variant 0 (:417-475): centre A*0.5 @z; sides B*0.5 @z
        if in_bounds(x, y, z):
            put(x, y, z, tuple(solid_bin(a, 0.5) for a in A))
        side = tuple(solid_bin(b, 0.5) for b in B)
        if in_bounds(x - 1, y, z):
            put(x - 1, y, z, side)
        if in_bounds(x + 1, y, z):
            put(x + 1, y, z, side)
        return {k: val for k, val in written.items() if val != seed_bin(*k)}

    full = (v == 2)
    # rows z..z+1 (other variants, :717-882 six cells) / z..z+2 (variant 2, :478-716)
    z_hi = z + 2 if full else z + 1
    if in_bounds(x, y, z):
        put(x, y, z, tuple(solid_bin(a, 0.25) for a in A))
    ca = tuple(solid_bin(a, 0.5) for a in A)
    for zz in range(z + 1, z_hi + 1):
        if in_bounds(x, y, zz):
            put(x, y, zz, ca)
    for dx in (-1, 1):
        xx = x + dx
        if in_bounds(xx, y, z):
            ex = get(xx, y, z)
            put(xx, y, z, (side_blend_bin(B[0], ex[0]), side_blend_bin(B[1], ex[1]),
                           side_blend_bin(B[2], ex[2])))
    sb = tuple(solid_bin(b, 0.5) for b in B)
    for zz in range(z + 1, z_hi + 1):
        for dx in (-1, 1):
            xx = x + dx
            if in_bounds(xx, y, zz):
                put(xx, y, zz, sb)
    return {k: val for k, val in written.items() if val != seed_bin(*k)}


def build_template():
    n = W * D * H
    out = bytearray(n * 3)
    i = 0
    for z in range(H):
        for y in range(D):
            for x in range(W):
                s = seed_bin(x, y, z)
                out[i] = s[0]
                out[i + 1] = s[1]
                out[i + 2] = s[2]
                i += 3
    return bytes(out)


TEMPLATE = build_template()
NBYTES = W * D * H * 3
CHUNK = 768   # MUST be a multiple of 3: the refine loop below steps k by 3 from
              # the chunk start, so chunk starts must stay on cell (triplet)
              # boundaries. (512 misaligns every chunk by 2 bytes -- caught
              # 2026-12-06 by hand-decoding case 0's raw bytes.)

ok = bad = crash = 0
fail_lines = []
for ci, c in enumerate(CASES):
    vol = ct.create_string_buffer(VOL_BYTES)
    struct.pack_into("<I", vol, 4, W)
    struct.pack_into("<I", vol, 8, D)
    struct.pack_into("<I", vol, 0xC, H)
    vol[COLOR_BASE:COLOR_BASE + NBYTES] = TEMPLATE
    bufA = ct.create_string_buffer(struct.pack("<ffff", c["A"][0], c["A"][1], c["A"][2], 0.0))
    bufB = ct.create_string_buffer(struct.pack("<ffff", c["B"][0], c["B"][1], c["B"][2], 0.0))
    try:
        EYES(vol, c["x"], c["y"], c["z"], bufA, bufB, c["expr"] & 0xFF, c["variant"])
    except Exception as exc:  # pragma: no cover - guards make this unreachable
        crash += 1
        if len(fail_lines) < 20:
            fail_lines.append("CRASH case %d expr=%d variant=%d (x=%d,y=%d,z=%d): %s"
                              % (ci, c["expr"], c["variant"], c["x"], c["y"], c["z"], exc))
        continue
    post = vol.raw[COLOR_BASE:COLOR_BASE + NBYTES]
    got = {}
    for j in range(0, NBYTES, CHUNK):
        if post[j:j + CHUNK] != TEMPLATE[j:j + CHUNK]:
            for k in range(j, min(j + CHUNK, NBYTES), 3):
                trip = post[k:k + 3]
                if trip != TEMPLATE[k:k + 3]:
                    idx = k // 3
                    zc, rem = divmod(idx, W * D)
                    yc, xc = divmod(rem, W)
                    got[(xc, yc, zc)] = (trip[0], trip[1], trip[2])
    exp = sim_bin(c)
    if got == exp:
        ok += 1
    else:
        bad += 1
        if len(fail_lines) < 20:
            miss = {k: v for k, v in exp.items() if k not in got}
            extra = {k: v for k, v in got.items() if k not in exp}
            wrong = {k: (got[k], v) for k, v in exp.items() if k in got and got[k] != v}
            fail_lines.append("CASE %d expr=%d variant=%d (x=%d,y=%d,z=%d) A=%s B=%s: "
                              "missing=%s extra=%s wrong(dll,model)=%s"
                              % (ci, c["expr"], c["variant"], c["x"], c["y"], c["z"],
                                 c["A"], c["B"], miss, extra, wrong))

print("DLL eye-painter oracle: %d/%d cases byte-exact (model==DLL), %d mismatched, %d crashed"
      % (ok, ok + bad + crash, bad, crash))
for fl in fail_lines:
    print("FAIL " + fl)
sys.exit(1 if (bad or crash) else 0)