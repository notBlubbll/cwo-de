# check_goblin_port025.py -- INDEPENDENT expected-value oracle for the goblin
# head painter port skeleton (cwo-cgen creaturegen/painters/goblin_head.{h,cpp},
# staged port of FUN_1803da010 RVA 0x3DA010).
#
# Ground truth (do NOT import anything from the port): the corpus decompile
#   re/decomp/cgen-painters/FUN_1803da010.condensed.c
# read line-by-line on 2026-12-06 for this oracle, plus
#   .opencode-findings/cwo-goblin-orc-expression-deltas-2026-12-06.md ss2/ss5.
# Every expected value below carries its decompile line citation.
#
# Rules encoded (binary semantics; the port stores the literal bytes the
# binary stores, no x2 conversion -- see module header colour-scale note):
#   speckle gate   :1047   (param_6 & 0xfb) == 1   -> param_6 in {1, 5}
#   stripe start   :1940-1945  base + (param_6==4 ? 6 : 5)
#   row bound      :6692   (uVar38 - (param_6==2)) + 2
#   row cursor     :7995-8004  base - hashBit + (2 -> +1, 1 -> -1, else 0)
#   run facts      TWO switches (they differ!):
#     first  switch, param_5==0 (:3094): cases 1,2,4,5 + default (:3930)
#       case 1   RGB(5,5,5)     horizontal X=5..0xc  (:3108-3212)
#       case 2   RGB(127,100,100) vertical x=6       (:3302-3305)
#       default  RGB(127,127,127) vertical x=6       (:3944-3947)
#       case 4   RGB(127,127,127) vertical x=6       (:4550-4553)
#       case 5   RGB(5,5,5)     horizontal X=6..0xb  (:5250-5323)
#     twin switch, param_5!=0 (:5386):
#       case 1   RGB(5,5,5)     from x=5, first cell only (:5398-5400)
#       case 2   RGB(127,100,100) from x=5, first cell   (:5568-5570)
#       default  RGB(127,127,127) vertical x=5           (:5910-5912)
#       case 4   RGB(127,127,127) vertical x=5           (:6178-6181)
#       case 5   RGB(1,1,1)     from x=5, first cell     (:6478-6480)
#   layer bits     bit0 = run valid+painted; bit1 = speckle gate true
#
# Paint-cell expectations use the SAME documented layout convention as the
# harness (grid 24^3; ls 0..3: runY=4+ls, runZ=5+2*ls, verticalCells=3+ls).
# Horizontal fact -> cells (x, runY, runZ) for x in [xFrom..xTo] (the painter
# paints the fact extent; extentComplete is informational). Vertical fact ->
# cells (xFrom, runY, runZ+k), k in [0..verticalCells-1] (row axis mapped to
# grid z by the documented convention only).
import re
import subprocess
import sys
import os

DUMP = r"C:\Users\User\AppData\Local\Temp\opencode\species-verify\goblin_dump025.txt"
HARNESS = r"C:\Users\User\AppData\Local\Temp\opencode\species-verify\goblin_harness025.exe"

# ---- expected scalar rules (derived from the decompile cites above) ----

def exp_speckle(p6):
    return 1 if p6 in (1, 5) else 0          # :1047 (p6 & 0xfb) == 1

def exp_stripe(base, p6):
    return base + (6 if p6 == 4 else 5)      # :1940-1945

def exp_rowbound(u, p6):
    return (u - (1 if p6 == 2 else 0)) + 2   # :6692

def exp_rowcursor(base, hb, p6):
    delta = 1 if p6 == 2 else (-1 if p6 == 1 else 0)   # :7999-8003
    return base - hb + delta

# ---- expected run facts: (r, g, b, xFrom, xTo, vertical, complete) ----

RUNS_P5_0 = {
    1: (5, 5, 5, 5, 0xC, False, True),        # :3108-3212
    2: (127, 100, 100, 6, 6, True, True),     # :3302-3305
    4: (127, 127, 127, 6, 6, True, True),     # :4550-4553
    5: (5, 5, 5, 6, 0xB, False, True),        # :5250-5323
}
RUNS_P5_0_DEFAULT = (127, 127, 127, 6, 6, True, True)   # :3944-3947

RUNS_P5_1 = {
    1: (5, 5, 5, 5, 5, False, False),         # :5398-5400 (first cell)
    2: (127, 100, 100, 5, 5, False, False),   # :5568-5570 (first cell)
    4: (127, 127, 127, 5, 5, True, False),    # :6178-6181 (first cell + rows)
    5: (1, 1, 1, 5, 5, False, False),         # :6478-6480 (first cell)
}
RUNS_P5_1_DEFAULT = (127, 127, 127, 5, 5, True, False)  # :5910-5912

def exp_run(p5, p6):
    table = RUNS_P5_0 if p5 == 0 else RUNS_P5_1
    default = RUNS_P5_0_DEFAULT if p5 == 0 else RUNS_P5_1_DEFAULT
    return table.get(p6, default)

# ---- STRUCTURE phase (S4): independent decompile-derived expectations ----
# Volume 18x22x18 (dims finding), grid mapping byte-exact:
#   grid x = binary x, grid y = binary row, grid z = binary plane.
# Every extent below is derived from FUN_1803da010.condensed.c lines:
#   :229-231  hA = drawHash(seed)          (uVar13)
#   :232-234  hB = drawHash(seed+1)        (uVar38)
#   :236      a3 = hB % 3                  (uVar66)
#   :238-241  VZ = hA % 3 + (param5==0 ? 9 : 8)   (uVar7 / local_198)
#   :243      UY = (a3 + 9) >> 1           (uVar39 / local_1e4)
#   :246      VZ0 = (param5^9) - (VZ>>1)   (uVar51 / local_250)
#   :250      VZ1 = VZ0 + VZ - 2           (uVar58)
# Fill loop A (:272-308): x 5..12 (lVar54 5..!=0xd), y (13-UY)..(17-UY+a3)
#   (uVar23 = -UY+0xd :248; exit while y+1 < -UY+0xd+a3+5 :303),
#   z VZ0..VZ1-1 (puVar57 from local_250 :247 while != uVar58 :299).
# Fill loop B (:315-356): x 4..13 (lVar54 4..!=0xe), y (13-UY)..(16-UY+a3)
#   (exit while y+1 < -UY+0x11+a3 :351), z (VZ0+1)..VZ1 (the +0x4c0 base =
#   plane+1 x=4 :312; VZ-2 steps :347).
# FUN_1804825a0 ring calls (:364/:367/:370/:372/:564/:570/:574), args
#   (x0, y0, z0, dx, dy, dz) verbatim; helper semantics (:32-95): ring at z0
#   (all dx*dy cells except the 4 corners, :49), solid slab
#   z0+1..z0+dz-2 (the :68-:91 shadow loop; every k<dz-2 passes the :71 gate
#   since local_74 = dz-2 is never reached), nothing at z0+dz-1.
# Colour (:251-255/:226 c0, :259-262 c1, :281-292 store): c0 = p*0.5+127.5
#   (r,g) and p2*0.5+25.0 (b), c1 = p, t = z/13 (z<13) else flat c1,
#   stored byte = (int)(c*0.5).
# param_4 = closure FUN_180146860 :17-33: s = ((h(seed+2)%999)/1000)*0.7+0.5,
#   colour = (s*(h(seed)%200+10), s*255, 0).

DX, DY, DZ = 18, 22, 18


def draw_hash(seed):
    h = ((seed >> 16) ^ seed ^ 0x3D) * 9 & 0xFFFFFFFF   # :229
    h = ((h >> 4) ^ h) * 0x27D4EB2D & 0xFFFFFFFF        # :230
    return (h >> 15) ^ h                                # :231


def exp_skin(body):
    s = ((draw_hash(body + 2) % 999) / 1000.0) * 0.7 + 0.5   # closure :26
    return (s * float(draw_hash(body) % 200 + 10),           # closure :22
            s * 255.0,                                       # closure :27
            s * 0.0)                                         # blob[2]


def exp_struct_dims(body, p5):
    hA, hB = draw_hash(body), draw_hash(body + 1)
    a3 = hB % 3                                   # :236
    b3 = hA % 3
    vz = b3 + (9 if p5 == 0 else 8)               # :238-241
    uy = (a3 + 9) >> 1                            # :243
    vz0 = (9 if p5 == 0 else 8) - (vz >> 1)       # :246
    return a3, b3, vz, uy, vz0


def exp_grad_byte(z, c):
    c0 = (c[0] * 0.5 + 127.5, c[1] * 0.5 + 127.5, c[2] * 0.5 + 25.0)  # :251-226
    if z < 13:                                    # :281
        t = z / 13.0                              # :282
        v = (c0[0] + t * (c[0] - c0[0]),          # :283
             c0[1] + t * (c[1] - c0[1]),          # :284
             c0[2] + t * (c[2] - c0[2]))          # :287
    else:                                         # :339-342
        v = c
    return tuple(max(0, min(255, int(x * 0.5))) for x in v)   # :290-292


def exp_box_ring(occ, x0, y0, z0, dx, dy, dz, c):
    """FUN_1804825a0 :32-95 (ring at z0 + solid z0+1..z0+dz-2)."""
    if dx <= 0 or dy <= 0 or dz <= 0:
        return
    xl, yl = x0 + dx - 1, y0 + dy - 1             # :34/:36
    for x in range(x0, xl + 1):
        for y in range(y0, yl + 1):
            ring = (y != yl and y != y0) or (x != xl and x != x0)   # :49
            if ring and 0 <= x < DX and 0 <= y < DY and 0 <= z0 < DZ:
                occ[(x, y, z0)] = exp_grad_byte(z0, c)
            for k in range(dz - 2):               # :90 k < dz-2
                z = z0 + 1 + k                    # :72
                if 0 <= x < DX and 0 <= y < DY and 0 <= z < DZ:
                    occ[(x, y, z)] = exp_grad_byte(z, c)


def exp_struct_cells(body, p5):
    """Final painted cell -> byte map for one (seed, p5), decompile order."""
    a3, b3, vz, uy, vz0 = exp_struct_dims(body, p5)
    c = exp_skin(body)
    occ = {}
    # fill loop A (:272-308)
    for x in range(5, 13):
        for y in range(13 - uy, 17 - uy + a3 + 1):
            for z in range(vz0, vz0 + vz - 3 + 1):
                if 0 <= x < DX and 0 <= y < DY and 0 <= z < DZ:
                    occ[(x, y, z)] = exp_grad_byte(z, c)
    # fill loop B (:315-356)
    for x in range(4, 14):
        for y in range(13 - uy, 16 - uy + a3 + 1):
            for z in range(vz0 + 1, vz0 + vz - 2 + 1):
                if 0 <= x < DX and 0 <= y < DY and 0 <= z < DZ:
                    occ[(x, y, z)] = exp_grad_byte(z, c)
    # the seven ring calls (:364/:367/:370/:372/:564/:570/:574) in order
    exp_box_ring(occ, 5, 11 - uy, vz0 - 1 + vz, 8, a3 + 6, 1, c)
    exp_box_ring(occ, 6, 12 - uy, vz0 + vz, 6, a3 + 4, 1, c)
    exp_box_ring(occ, 5, 13 - uy, vz0 - 1, 8, b3 + 5, 1, c)
    exp_box_ring(occ, 6, 14 - uy, vz0 - 2, 6, a3 + 3, 1, c)
    exp_box_ring(occ, 4, 11 - uy, vz0 + 2, 10, 1, vz - 3, c)
    exp_box_ring(occ, 5, 10 - uy, vz0 + 3, 8, 1, vz - 4, c)
    exp_box_ring(occ, 6, 9 - uy, vz0 + 4, 6, 1, vz - 6, c)
    return a3, b3, vz, uy, vz0, occ

# ---- run the harness and diff ----

def layout(ls):
    return 4 + ls, 5 + 2 * ls, 3 + ls   # runY, runZ, verticalCells

def exp_cells(p5, p6, ls):
    runY, runZ, vcells = layout(ls)
    r, g, b, xf, xt, vert, _comp = exp_run(p5, p6)
    cells = []
    if vert:
        for k in range(vcells):
            cells.append((xf, runY, runZ + k, r, g, b))
    else:
        for x in range(xf, xt + 1):
            cells.append((x, runY, runZ, r, g, b))
    return sorted(cells)

def exp_bits(p6):
    return 1 | (2 if exp_speckle(p6) else 0)   # all facts valid -> bit0 set

# ---- run the harness and diff ----

def main():
    if not os.path.exists(HARNESS):
        print("FAIL: harness exe missing:", HARNESS)
        return 2
    with open(DUMP, "w", encoding="ascii") as out:
        proc = subprocess.run([HARNESS], stdout=out, stderr=subprocess.PIPE)
    if proc.returncode != 0:
        print("FAIL: harness exit", proc.returncode,
              proc.stderr.decode("ascii", "replace")[:400])
        return 2

    n_rules = n_runs = n_paints = 0
    n_cells_exp = n_cells_act = 0
    mismatches = []

    speckle_re = re.compile(r"RULE speckle p6=(\d+) gate=(\d+)")
    stripe_re = re.compile(r"RULE stripe p6=(\d+) base=(\d+) start=(-?\d+)")
    rowcount_re = re.compile(r"RULE rowcount p6=(\d+) bound2=(-?\d+) bound5=(-?\d+)")
    rowcur_re = re.compile(r"RULE rowcursor p6=(\d+) hb=(\d) base=(-?\d+) out=(-?\d+)")
    run_re = re.compile(r"RUN p5=(\d) p6=(\d) valid=(\d) r=(-?\d+) g=(-?\d+) "
                        r"b=(-?\d+) xFrom=(-?\d+) xTo=(-?\d+) vertical=(\d) "
                        r"complete=(\d)")
    paint_re = re.compile(r"PAINT p5=(\d) p6=(\d) ls=(\d) bits=(\d+)")
    cell_re = re.compile(r"CELL p5=(\d) p6=(\d) ls=(\d) x=(-?\d+) y=(-?\d+) "
                         r"z=(-?\d+) r=(-?\d+) g=(-?\d+) b=(-?\d+)")
    struct_re = re.compile(r"STRUCT seed=(\d+) p5=(\d) a3=(-?\d+) b3=(-?\d+) "
                           r"vz=(-?\d+) uy=(-?\d+) vz0=(-?\d+)")
    scell_re = re.compile(r"SCELL seed=(\d+) p5=(\d) x=(-?\d+) y=(-?\d+) "
                          r"z=(-?\d+) r=(-?\d+) g=(-?\d+) b=(-?\d+)")

    n_struct = 0
    n_scells_exp = n_scells_act = 0
    struct_mismatch = []
    cur_struct = None
    cur_scells = []

    def check_struct():
        nonlocal n_struct, n_scells_exp, n_scells_act, cur_struct, cur_scells
        if cur_struct is None:
            return
        seed, p5 = cur_struct
        n_struct += 1
        a3, b3, vz, uy, vz0, occ = exp_struct_cells(seed, p5)
        n_scells_exp += len(occ)
        n_scells_act += len(cur_scells)
        got = {}
        for (x, y, z, r, g, b) in cur_scells:
            got[(x, y, z)] = (r, g, b)
        if got != occ:
            only_got = sorted(set(got) - set(occ))[:6]
            only_want = sorted(set(occ) - set(got))[:6]
            diffc = [k for k in occ if k in got and occ[k] != got[k]][:6]
            struct_mismatch.append(("SCELLS", (seed, p5),
                                    "extra", only_got,
                                    "missing", only_want,
                                    "colour", diffc))
        # scalar dims (:229-250)
        if (a3, b3, vz, uy, vz0) != exp_struct_dims(seed, p5):
            struct_mismatch.append(("DIMS", (seed, p5),
                                    exp_struct_dims(seed, p5), (a3, b3, vz, uy, vz0)))
        cur_struct = None
        cur_scells = []

    cur_paint = None
    cur_cells = []

    def check_paint():
        nonlocal n_paints, n_cells_exp, n_cells_act
        if cur_paint is None:
            return
        p5, p6, ls, bits = cur_paint
        n_paints += 1
        got = sorted(cur_cells)
        want = exp_cells(p5, p6, ls)
        n_cells_exp += len(want)
        n_cells_act += len(got)
        if got != want:
            mismatches.append(("CELLS", (p5, p6, ls), "want", want, "got", got))
        wb = exp_bits(p6)
        if bits != wb:
            mismatches.append(("BITS", (p5, p6, ls), wb, bits))

    for line in open(DUMP, encoding="ascii"):
        line = line.strip()
        m = speckle_re.fullmatch(line)
        if m:
            p6, gate = int(m.group(1)), int(m.group(2))
            n_rules += 1
            if gate != exp_speckle(p6):
                mismatches.append(("SPECKLE", p6, exp_speckle(p6), gate))
            continue
        m = stripe_re.fullmatch(line)
        if m:
            p6, base, start = int(m.group(1)), int(m.group(2)), int(m.group(3))
            n_rules += 1
            if start != exp_stripe(base, p6):
                mismatches.append(("STRIPE", (p6, base), exp_stripe(base, p6), start))
            continue
        m = rowcount_re.fullmatch(line)
        if m:
            p6, b2, b5 = int(m.group(1)), int(m.group(2)), int(m.group(3))
            n_rules += 2
            if b2 != exp_rowbound(2, p6):
                mismatches.append(("ROWCOUNT2", p6, exp_rowbound(2, p6), b2))
            if b5 != exp_rowbound(5, p6):
                mismatches.append(("ROWCOUNT5", p6, exp_rowbound(5, p6), b5))
            continue
        m = rowcur_re.fullmatch(line)
        if m:
            p6, hb, base, outv = (int(m.group(1)), int(m.group(2)),
                                  int(m.group(3)), int(m.group(4)))
            n_rules += 1
            if outv != exp_rowcursor(base, hb, p6):
                mismatches.append(("ROWCURSOR", (p6, hb, base),
                                   exp_rowcursor(base, hb, p6), outv))
            continue
        m = run_re.fullmatch(line)
        if m:
            g = m.groups()
            p5, p6 = int(g[0]), int(g[1])
            got = (int(g[2]), int(g[3]), int(g[4]), int(g[5]), int(g[6]),
                   int(g[7]), int(g[8]) == 1, int(g[9]) == 1)
            want = exp_run(p5, p6)
            want_t = (1 if want[0] else 0, want[1], want[2], want[3], want[4],
                      1 if want[5] else 0, 1 if want[6] else 0)
            n_runs += 1
            # normalise: valid flag first, then r,g,b,xFrom,xTo,vertical,complete
            got_norm = (got[0], got[1], got[2], got[3], got[4], got[5], got[6], got[7])
            want_norm = (1, want[0], want[1], want[2], want[3], want[4],
                         1 if want[5] else 0, 1 if want[6] else 0)
            if got_norm != want_norm:
                mismatches.append(("RUN", (p5, p6), want_norm, got_norm))
            continue
        m = paint_re.fullmatch(line)
        if m:
            check_paint()
            cur_paint = (int(m.group(1)), int(m.group(2)), int(m.group(3)),
                         int(m.group(4)))
            cur_cells = []
            continue
        m = struct_re.fullmatch(line)
        if m:
            check_struct()
            cur_struct = (int(m.group(1)), int(m.group(2)))
            cur_scells = []
            continue
        m = scell_re.fullmatch(line)
        if m:
            g = m.groups()
            cur_scells.append((int(g[2]), int(g[3]), int(g[4]),
                               int(g[5]), int(g[6]), int(g[7])))
            continue
        m = cell_re.fullmatch(line)
        if m:
            g = m.groups()
            cur_cells.append((int(g[3]), int(g[4]), int(g[5]),
                              int(g[6]), int(g[7]), int(g[8])))
            continue
        if line:
            mismatches.append(("UNPARSED", line[:80]))

    check_paint()
    check_struct()

    print("rules checked:      ", n_rules)
    print("run facts checked:  ", n_runs)
    print("paint combos:       ", n_paints)
    print("cells expected:     ", n_cells_exp)
    print("cells actual:       ", n_cells_act)
    print("structure grids:    ", n_struct)
    print("struct cells exp:   ", n_scells_exp)
    print("struct cells act:   ", n_scells_act)
    print("mismatches:         ", len(mismatches))
    for item in mismatches[:20]:
        print("  MISMATCH:", item)
    for item in struct_mismatch[:20]:
        print("  S-MISMATCH:", item)
    if (mismatches or struct_mismatch or n_rules == 0 or n_runs != 20
            or n_paints != 80 or n_struct != 12):
        print("RESULT: FAIL")
        return 1
    print("RESULT: PASS")
    return 0

if __name__ == "__main__":
    sys.exit(main())