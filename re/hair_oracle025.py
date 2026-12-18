# hair_oracle025.py -- byte-exact verification of the port's paint025 against the
# real 0.2.5 DLL FUN_1803c4670 (RVA 0x3c4670), called through ctypes.
# Two passes: flat ctx (geometry only, independent of the colour formulas) and the
# real elf/human ctx (colours). The real-ctx pass is circular for the ctx FORMULA
# itself (port and oracle derive it from the same byte-traced rolls) -- the flat
# pass is the independent geometry check.
import ctypes as ct
import os
import struct
import sys

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
W, D, H = 18, 24, 20                     # non-clipping volume dims (binary's own are unknown)
COLOR_BASE = 0x10
MASK_BASE = 0x60010
VOL_BYTES = MASK_BASE + ((W * D * H) + 63) // 64 * 8

os.add_dll_directory(os.path.dirname(DLL))
lib = ct.WinDLL(DLL)
PAINT = ct.WINFUNCTYPE(None, ct.c_void_p, ct.c_void_p, ct.c_int, ct.c_int, ct.c_int,
                       ct.c_int, ct.c_int, ct.c_int, ct.c_int, ct.c_uint32, ct.c_int)
paint = PAINT(lib._handle + 0x3c4670)

DETAILS = [0, 1, 7, 42, 100, 999, 12345, 0xDEAD, 0x1000, 0xABCDEF, 0x12DAF, 0x55AA55AA,
           0x2468ACE0, 0x0BADF00D, 0x7FFFFFFF, 0x11111111, 0x22222222, 0x33333333,
           0xDEADBEEF, 0xCAFEBABE]


def h32(x):
    x &= 0xFFFFFFFF
    x = ((x >> 16) ^ x ^ 0x3D) * 9 & 0xFFFFFFFF
    x = ((x >> 4) ^ x) * 0x27D4EB2D & 0xFFFFFFFF
    return (x >> 15) ^ x


def real_ctx(detail):
    # elf/human hair ctx as built by FUN_1803c86b0 at 0x1803ca81e (A/B rolls
    # byte-traced by the port session; B.r/A.b/+3 salt partially lead-verified).
    D_ = detail & 0xFFFFFFFF
    a = [10 + h32((D_ + k) & 0xFFFFFFFF) % 240 for k in (0, 1, 3)]
    t = (h32((D_ + 6) & 0xFFFFFFFF) % 1000) / 999.0
    b = [a[2] + t * (h32(D_) % 240 - h32((D_ + 3) & 0xFFFFFFFF) % 240),
         (10 + h32((D_ + 4) & 0xFFFFFFFF) % 240) + t * (h32((D_ + 1) & 0xFFFFFFFF) % 240 - h32((D_ + 4) & 0xFFFFFFFF) % 240),
         (10 + h32((D_ + 6) & 0xFFFFFFFF) % 240) + t * (h32((D_ + 3) & 0xFFFFFFFF) % 240 - h32((D_ + 6) & 0xFFFFFFFF) % 240)]
    return [0, a[0], a[1], a[2], 12, b[0], b[1], b[2], 0]


def flat_ctx():
    return [0, 60, 120, 200, 12, 60, 120, 200, 0]


def ctx_bytes(vals):
    return struct.pack("<i f f f i f f f i", *vals)


def oracle(flat, detail, female):
    vol = ct.create_string_buffer(VOL_BYTES)
    struct.pack_into("<I", vol, 4, W)
    struct.pack_into("<I", vol, 8, D)
    struct.pack_into("<I", vol, 0xC, H)
    ctx = ct.create_string_buffer(ctx_bytes(flat_ctx() if flat else real_ctx(detail)))
    seed = (detail + (7 if female else 8)) & 0xFFFFFFFF
    paint(vol, ctx, 4, 6, 9, 10, 8, 3, 7, seed, 1 if female else 0)
    out = {}
    for z in range(H):
        for y in range(D):
            for x in range(W):
                idx = (D * z + y) * W + x
                r, g, b = vol.raw[COLOR_BASE + idx * 3: COLOR_BASE + idx * 3 + 3]
                if r or g or b:
                    out[idx] = (r, g, b)
    return out


DUMP = r"C:\Users\User\AppData\Local\Temp\opencode\species-verify\dump025.bin"
raw = open(DUMP, "rb").read()
off = 0
lines = []
full_lines = []          # EVERY mismatch entry, uncapped -- written to its own file
tot_ok = tot_bad = 0
extra_expected = extra_ok = 0
while off < len(raw):
    flat = raw[off]; detail = struct.unpack_from("<I", raw, off + 1)[0]; female = raw[off + 5]
    ex_flag = raw[off + 6]
    off += 7
    port = {}
    while True:
        idx = struct.unpack_from("<i", raw, off)[0]
        off += 4
        if idx == -1:
            break
        r, g, b = raw[off], raw[off + 1], raw[off + 2]
        off += 3
        port[idx] = (r, g, b)
    got = oracle(flat, detail, female)
    bad = []
    for idx, v in sorted(got.items()):
        pv = port.get(idx)
        if pv is None:
            bad.append("missing@%d exp=%s" % (idx, "x".join(map(str, v))))
        elif (pv[0], pv[1], pv[2]) != (2 * v[0], 2 * v[1], 2 * v[2]):
            bad.append("byte@%d port=%s dll=%s" % (idx, pv, v))
    for idx, pv in sorted(port.items()):
        if idx not in got:
            bad.append("extra@%d port=%s" % (idx, pv))
    tag = "flat" if flat else "colour"
    head = "CASE %-6s detail=%08x female=%d" % (tag, detail, female)
    # 2026-12-05 (extra-loop port): the six hitExtraLoop runs moved INTO the
    # scored set -- the extra loop 0x1803c7bbf + stripe loop 0x1803c7fbb are
    # now ported, so there is no exemption left. The ex_flag byte is still
    # parsed (dump format unchanged) and echoed for provenance only.
    if bad:
        tot_bad += 1
        exTag = " EXTRA-FORMERLY-EXEMPT" if ex_flag else ""
        lines.append(head + exTag + " MISMATCH %d: %s" % (len(bad), bad[:6]))
        full_lines.append("%s%s MISMATCH %d" % (head, exTag, len(bad)))
        full_lines.extend("  " + b for b in bad)
    else:
        tot_ok += 1
lines.append("")
lines.append("byte-exact cases: %d perfect, %d with mismatches (FULL set of %d scored)"
             % (tot_ok, tot_bad, tot_ok + tot_bad))
txt = "\n".join(lines)
open(r"C:\Users\User\AppData\Local\Temp\opencode\species-verify\hair_result.txt", "w", encoding="utf-8").write(txt)
open(r"C:\Users\User\AppData\Local\Temp\opencode\species-verify\hair_full_mismatches.txt", "w", encoding="utf-8").write("\n".join(full_lines) + "\n")
print(txt[-2000:])