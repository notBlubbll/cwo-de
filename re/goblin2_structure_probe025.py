# goblin_structure_probe025.py -- independent probe for the goblin head
# STRUCTURE phase (FUN_1803da010, decompile
# re\decomp\cgen-painters\FUN_1803da010.condensed.c).
#
# Purpose: derive, from the DECOMPILE ONLY (no port code), the box/region
# extents the painter fills before the param_6-gated decorations, and print
# them as ASCII so an independent oracle can compare against the port dump.
#
# Key corpus facts (line cites are FUN_1803da010.condensed.c lines):
#   :272-308   fill loop A  (x outer 5..12, y inner uVar21, z inner-inner
#              puVar57, colour = gradient over z, t = z/fVar71)
#   :315-356   fill loop B  (x outer 4..13, same y/z walk, offset base)
#   :415-562   mottled loop (x outer, y, z with %999 brightness jitter)
#   :564-574   seven FUN_1804825a0 box/stripe helper calls
#   :8915      FUN_1803d91a0 accessory call
# The volume is the FIXED 18x22x18 (see the dims finding
# .opencode-findings\cwo-goblin-box-dims-2026-12-06.md): the header store is
# one 16-byte vmovups and the visible stores at :217-218 split into
# [vol+0]/[vol+4] and [vol+8]/[vol+0xc] = (0,18) and (22,18).
#
# Print protocol (ASCII):
#   BOX   name=<n> x0=<i> x1=<i> y0=<i> y1=<i> z0=<i> z1=<i>
#   HASH  body=<i> a=<i> b=<i> c=<i> d=<i>
#   MOTTLE y=<i> zcount=<i>

import sys

DX, DY, DZ = 18, 22, 18


def draw_hash(seed):
    # head.h:76-80 drawHash (also the decompile :229-234 idiom)
    h = ((seed >> 16) ^ seed ^ 0x3D) * 9
    h &= 0xFFFFFFFF
    h = ((h >> 4) ^ h) * 0x27D4EB2D
    h &= 0xFFFFFFFF
    return (h >> 15) ^ h


def goblin_box(body_seed, param5):
    """Region dims/offsets from :232-250 (verbatim structure)."""
    a = draw_hash(body_seed + 1)          # :232-235  ->  uVar38
    b = draw_hash(body_seed)              # :229-231  ->  uVar13 (then reused)
    a3 = a % 3                            # :236 uVar66
    b3 = b % 3                            # uVar13 % 3
    v7 = b3 + (9 if param5 == 0 else 8)   # :238-241 uVar7
    v51 = (param5 ^ 9) - (v7 >> 1)        # :246 uVar51
    v58 = (v7 - 2) + v51                  # :250 uVar58
    return a3, b3, v7, v51, v58


def fill_loop_extents(a3, v7, v51, v58):
    # :272-308 (loop A) as read line by line:
    #   outer counter lVar54 = 5, +1 per pass, exit != 13 -> x = 5..12
    #   y loop: uVar21 starts at uVar23 = 13 - uVar39 (uVar39 = (a3+9)>>1)
    #           do-while tests AFTER the increment: y_last = 17 - uVar39 + a3
    #           (:303 while y+1 < -uVar39 + 0xd + a3 + 5)
    #   z loop: puVar57 from local_250 = uVar51 to uVar58 (exclusive)
    uVar39 = (a3 + 9) >> 1
    y0 = 13 - uVar39
    y1 = 17 - uVar39 + a3
    z0 = v51
    z1 = v58 - 1
    return dict(x0=5, x1=12, y0=y0, y1=y1, z0=z0, z1=z1)


def fill_loop_b_extents(a3, v7, v51):
    # :315-356 (loop B)
    #   outer lVar54 = 4, exit != 14 -> x = 4..13
    #   y: do-while tests after the increment: y_last = 16 - uVar39 + a3
    #      (:351 while y+1 < -uVar39 + 0x11 + a3)
    #   z: puVar57 from uVar51+1 (the +0x4c0 base = plane+1, x=4 :312),
    #      VZ-2 steps (:347) -> z_last = uVar51 + VZ - 2
    uVar39 = (a3 + 9) >> 1
    y0 = 13 - uVar39
    y1 = 16 - uVar39 + a3
    z0 = v51 + 1
    return dict(x0=4, x1=13, y0=y0, y1=y1, z0=z0, z1=v51 + v7 - 2)


def mottle_extents(a3, v7, v51):
    # :415-562 -- outer puVar57 = 4, exit != 14 (10 passes).
    # The middle index puVar25 starts at puVar10 = uVar51+2 (:375-376) and the
    # count is uVar13 = local_198-3 = uVar7-3 (:408). The row index fed to the
    # flat voxel index is uVar21 = (uint)fVar103 + puVar57 (:432/:460) with
    # fVar14 = ((iVar33*uVar7 - uVar39) + 12) * iVar27 (:405-406), i.e. the
    # same row-major walk as the fill loops.
    uVar39 = (a3 + 9) >> 1
    row0 = 13 - uVar39
    return row0, v7 - 3


def main():
    seeds = [0, 1, 7, 0x1234, 0x1000, 0x2000, 0xDEAD, 0xBEEF, 42, 0x2A]
    for s in seeds:
        for p5 in (0, 1):
            a3, b3, v7, v51, v58 = goblin_box(s, p5)
            print("HASH body=%d p5=%d a3=%d b3=%d v7=%d v51=%d v58=%d"
                  % (s, p5, a3, b3, v7, v51, v58))
            n = "p5%d_s%d" % (p5, s)
            e = fill_loop_extents(a3, v7, v51, v58)
            print("BOX name=A/%s x0=%d x1=%d y0=%d y1=%d z0=%d z1=%d"
                  % (n, e["x0"], e["x1"], e["y0"], e["y1"], e["z0"], e["z1"]))
            e = fill_loop_b_extents(a3, v7, v51)
            print("BOX name=B/%s x0=%d x1=%d y0=%d y1=%d z0=%d z1=%d"
                  % (n, e["x0"], e["x1"], e["y0"], e["y1"], e["z0"], e["z1"]))
            row0, cnt = mottle_extents(a3, v7, v51)
            print("MOTTLE name=M/p5%d_s%d row0=%d zcount=%d" % (p5, s, row0, cnt))
    return 0


if __name__ == "__main__":
    sys.exit(main())