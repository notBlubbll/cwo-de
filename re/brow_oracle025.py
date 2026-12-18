# brow_oracle025.py -- byte-level settlement of the checker-vs-port brow
# discrepancy at DLL level. Calls the real 0.2.5 functions from the pinned DLL:
#   FUN_1803cdcb0 (RVA 0x3cdcb0) -- full undead head painter, signature from
#       closure FUN_180147740 (re\decomp\cgen-closures\FUN_180147740.condensed.c:71):
#       (out, body, detail, &colour[4], female, variant)
#   FUN_1803cc960 (RVA 0x3cc960) -- brow painter alone, mimicking the undead
#       caller exactly: (vol, x, y=15, z, float* colour*0.75, expr byte, mirror)
# A/B: standalone brow state vs full-painter final state at the brow cells.
# Equal -> the binary keeps the solid brow bytes (nothing later overwrites);
# different -> the binary itself repaints those cells after the brow.
#
# Volume facts learned the hard way (2026-12-05): FUN_1803cdcb0 FORCES the
# header before any write -- stores DAT_18052ed90 (=0x1200000000) at vol+0 and
# UNK_18052ed98 (=0x1000000014) at vol+8, i.e. width=18, depth=20, height=16
# (18*20*16 = 5760 voxels = its memset(vol+0x10, 0, 0x4380) / 3; mask at
# vol+0x60010 is a bit-packed bitmap, 0x4000 bytes = 131072 bits = the 0x20000
# index cap). Read back with THOSE dims regardless of what you packed in.
import ctypes as ct
import os
import struct

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
RW, RD, RH = 18, 20, 16          # canonical undead volume (forced by the painter)
COLOR_BASE = 0x10
MASK_BASE = 0x60010
VOL_BYTES = MASK_BASE + 0x4000 + 64

os.add_dll_directory(os.path.dirname(DLL))
lib = ct.WinDLL(DLL)

FULL = ct.WINFUNCTYPE(None, ct.c_void_p, ct.c_ulonglong, ct.c_uint, ct.c_void_p,
                      ct.c_int, ct.c_int)(lib._handle + 0x3cdcb0)
BROW = ct.WINFUNCTYPE(None, ct.c_void_p, ct.c_int, ct.c_int, ct.c_int, ct.c_void_p,
                      ct.c_ubyte, ct.c_int)(lib._handle + 0x3cc960)


def h32(x):
    x &= 0xFFFFFFFF
    x = ((x >> 16) ^ x ^ 0x3D) * 9 & 0xFFFFFFFF
    x = ((x >> 4) ^ x) * 0x27D4EB2D & 0xFFFFFFFF
    return (x >> 15) ^ x


def f32(x):
    return struct.unpack("f", struct.pack("f", x))[0]


def closure_colours(body):
    # FUN_180147740: bright = ((h32(body+3)%999)/1000*0.7 + 0.5) fp32 chain,
    # channels = bright * (h32(body+k)%30 + 220), k=0,1,2 (SIMD lanes),
    # 4th float = bright * (h32(body+2)%30 + 220)   (condensed lines 25, 64-70)
    t = f32(f32(float(h32((body + 3) & 0xFFFFFFFF) % 999)) / 1000.0)
    bright = f32(f32(t * 0.7) + 0.5)
    ch = [f32(bright * float(h32((body + s) & 0xFFFFFFFF) % 30 + 220)) for s in (0, 1, 2)]
    fourth = f32(bright * float(h32((body + 2) & 0xFFFFFFFF) % 30 + 0xDC))
    return ch, fourth


def new_vol():
    vol = ct.create_string_buffer(VOL_BYTES)
    struct.pack_into("<I", vol, 4, RW)
    struct.pack_into("<I", vol, 8, RD)
    struct.pack_into("<I", vol, 0xC, RH)
    return vol


def get(vol, x, y, z):
    if not (0 <= x < RW and 0 <= y < RD and 0 <= z < RH):
        return None
    idx = (RD * z + y) * RW + x
    o = COLOR_BASE + idx * 3
    return tuple(vol.raw[o:o + 3])


def scan_nonzero(vol):
    out = {}
    for z in range(RH):
        for y in range(RD):
            for x in range(RW):
                v = get(vol, x, y, z)
                if v and any(v):
                    out[(x, y, z)] = v
    return out


def run_full(body, detail, variant, female):
    vol = new_vol()
    ch, fourth = closure_colours(body)
    col = ct.create_string_buffer(struct.pack("<ffff", ch[0], ch[1], ch[2], fourth))
    FULL(vol, body, detail, col, female, variant)
    hdr = struct.unpack_from("<II", vol, 4)
    print("   [probe] header after call: +4=%d +8=%d +0xc=%d  nonzero voxels=%d"
          % (hdr[0], hdr[1], struct.unpack_from("<I", vol, 0xC)[0], len(scan_nonzero(vol))))
    return vol, ch


def run_standalone_brow(body, variant):
    # Mimic FUN_1803cdcb0's two calls (findings 2026-12-04 sec 1c):
    # x=6 mirror 0 / x=11 mirror 1, y=15, z=(req!=3)+u+yoff, colour*0.75,
    # expr byte = drawn (gate: req==0 && lane(body,4)&1 -> 2, else req).
    u = 10 - ((h32(body) & 1) + 7) // 2
    yoff = {2: 1, 3: 3, 4: 3}.get(variant, 2)
    z = (1 if variant != 3 else 0) + u + yoff
    drawn = 2 if (variant == 0 and (h32((body + 4) & 0xFFFFFFFF) & 1) == 1) else variant
    ch, _ = closure_colours(body)
    scaled = ct.create_string_buffer(struct.pack("<fff", f32(ch[0] * 0.75),
                                                 f32(ch[1] * 0.75), f32(ch[2] * 0.75)))
    vol = new_vol()
    for x, mirror in ((6, 0), (11, 1)):
        BROW(vol, x, 15, z, scaled, drawn & 0xFF, mirror)
    return vol, u, z, drawn


def main():
    body = 0x12345678
    for detail in (0, 0x2A, 0x22222222):
        # variant 4 exercises the z-lift + base row; variant 3 (added
        # 2026-12-06) exercises the expression-3 block at z+1 (solid at the
        # outer cell, base-A blend at the painter's own x) decoded in
        # cwo-eye-and-brow-expression-deltas-2026-12-06.md ss4.
        for variant in (4, 3):
            tag = "body=%08x detail=%08x variant=%d female=0" % (body, detail, variant)
            sa_vol, u, zpass, drawn = run_standalone_brow(body, variant)
            print("=== %s | u=%d z_pass=%d drawn=%d" % (tag, u, zpass, drawn))
            fu_vol, ch = run_full(body, detail, variant, 0)
            zc = zpass + (1 if drawn in (1, 4) else 0)   # post-raise write z
            print("   write_z=%d  skin(fp32 emul)=%s  solid raw=%s port-x2=%s" % (
                zc, ["%.4f" % v for v in ch],
                tuple(int(f32(f32(c * 0.75) * 0.5)) for c in ch),
                tuple(int(f32(f32(c * 0.75) * 0.5)) * 2 for c in ch)))
            cells = [(6, zc), (7, zc), (5, zc), (11, zc), (10, zc), (12, zc),
                     (6, zc - 1), (7, zc - 1), (10, zc - 1), (11, zc - 1), (12, zc - 1)]
            if drawn == 3:
                # Expression-3 cells one row ABOVE the base (ss4): solid at the
                # outer cells (binary x=7 mirror0 / x=10 mirror1) and the blend
                # at the painter's own x (6 / 11); the remaining +-1 columns are
                # checked too so an accidental write there would show as DIFF.
                cells += [(6, zc + 1), (7, zc + 1), (5, zc + 1),
                          (11, zc + 1), (10, zc + 1), (12, zc + 1)]
            print("   cell(y=15)     standalone      full-final      same?")
            diffs = 0
            for (x, z) in cells:
                a, b = get(sa_vol, x, 15, z), get(fu_vol, x, 15, z)
                same = (a == b) or ((not a or not any(a)) and (not b or not any(b)))
                if not same:
                    diffs += 1
                print("   (%2d,%2d,%2d)   %-15s %-15s%s" % (
                    x, 15, z, tuple(a) if a else None, tuple(b) if b else None,
                    "" if same else "   <-- DIFF"))
            print("   brow-cell diffs: %d" % diffs)
            # every voxel the full painter left where standalone wrote nothing
            sa, fu = scan_nonzero(sa_vol), scan_nonzero(fu_vol)
            extra = {k: v for k, v in fu.items() if k not in sa}
            print("   full-only voxels (any pass after the brow): %d" % len(extra))
            for k in sorted(extra)[:40]:
                print("      (%2d,%2d,%2d) = %s" % (k[0], k[1], k[2], extra[k]))
            missing = {k: v for k, v in sa.items() if k not in fu}
            if missing:
                print("   standalone-only (erased by a later pass): %d" % len(missing))
                for k in sorted(missing)[:10]:
                    print("      (%2d,%2d,%2d) = %s" % (k[0], k[1], k[2], missing[k]))


if __name__ == "__main__":
    main()