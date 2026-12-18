# Independent check of the undead brow port against the BINARY formulas.
# skin (undead closure FUN_180147740, verified): each channel = h32(seed+salt)%30+220,
# salts 0/1/2. Brow colour = skin*0.75. Solid byte = 2*trunc(c*0.5) (binary stores
# half-scale, this port stores full-range -> x2). Blend vs an empty cell =
# 2*trunc(c*0.15*0.5). Gate: lane(body,4)&1==1 && variant==0 -> the angry voxel.
import re
import sys

def h32(x):
    x &= 0xFFFFFFFF
    x = ((x >> 16) ^ x ^ 0x3D) * 9 & 0xFFFFFFFF
    x = ((x >> 4) ^ x) * 0x27D4EB2D & 0xFFFFFFFF
    return (x >> 15) ^ x

def skin_undead(body):
    # closure FUN_180147740: {hash(s+k)%30+220 for k in 0,1,2}, x brightness
    # local_20 = (hash(s+3)%999)/1000*0.7 + 0.5 (DAT_1804fb784=1000,
    # DAT_1804fbfd0=0.7, DAT_1804fb6e8=0.5); the scaled float3 is &local_28,
    # i.e. exactly the pointer the brow painter multiplies by 0.75.
    base = [h32((body + s) & 0xFFFFFFFF) % 30 + 220.0 for s in (0, 1, 2)]
    bright = 0.5 + (h32((body + 3) & 0xFFFFFFFF) % 999) / 1000.0 * 0.7
    return [v * bright for v in base]

def solid(c):
    return [2 * int(v * 0.5) for v in c]

def blend_empty(c):
    return [2 * int(v * 0.15 * 0.5) for v in c]

CASES = []
cur = None
for line in open(r"C:\Users\User\AppData\Local\Temp\opencode\species-verify\brow_out.txt", encoding="utf-8-sig"):
    m = re.match(r"CASE race=(\d+) body=([0-9a-f]+) detail=([0-9a-f]+) variant=(\d+) grid=(\d+)x(\d+)x(\d+) skin=([\d.]+),([\d.]+),([\d.]+)", line)
    if m:
        cur = {"race": int(m[1]), "body": int(m[2], 16), "variant": int(m[4]),
               "vox": {}, "skin": [float(m[8]), float(m[9]), float(m[10])]}
        CASES.append(cur)
        continue
    m = re.match(r"\s+voxel x=(-?\d+) y=(-?\d+) z=(-?\d+) rgb=(\d+),(\d+),(\d+)", line)
    if m and cur is not None:
        cur["vox"][(int(m[1]), int(m[2]), int(m[3]))] = (int(m[4]), int(m[5]), int(m[6]))

fails = []
def check(cond, msg):
    if not cond:
        fails.append(msg)

CENTRES = (5, 11)
for c in CASES:
    race, variant, body = c["race"], c["variant"], c["body"]
    tag = "race=%d body=%08x variant=%d" % (race, body, variant)
    if race not in (10, 11):
        # control: no brow voxels anywhere on the face row z 3..7
        browish = [v for (x, y, z), v in c["vox"].items() if y == 1 and 3 <= z <= 7]
        check(len(browish) == 0 or all(v not in ([198, 198, 200], [28, 28, 30]) for v in browish),
              tag + ": control race has brow-like voxels")
        continue
    sk = skin_undead(body)
    check(all(abs(a - b) < 0.01 for a, b in zip(sk, c["skin"])),
          tag + ": skin mismatch port=%s expected=%s" % (c["skin"], sk))
    col = [v * 0.75 for v in sk]
    sol, bl = solid(col), blend_empty(col)
    yoff = {2: 1, 3: 3, 4: 3}.get(variant, 2)
    browZ = 2 + (0 if variant == 3 else 1) + yoff
    if variant == 4:
        browZ += 1  # FUN_1803cc960 raises every voxel by one in z when drawn expr is 1 or 4
    angry = (variant == 0 and (h32((body + 4) & 0xFFFFFFFF) & 1) == 1) or variant == 2
    if variant in (1, 5):
        for cx in CENTRES:
            for dx in (-1, 0, 1):
                for z in (browZ, browZ - 1):
                    v = c["vox"].get((cx + dx, 1, z))
                    check(v is None or v not in (tuple(sol), tuple(bl)),
                          tag + ": brow voxel present at (%d,1,%d) for skipped expression" % (cx + dx, z))
        continue
    snout = tuple(int(v) for v in sk)  # step-6 snout/face overwrite, documented
    snout_r = tuple(int(v + 0.5) for v in sk)  # rounded variant of the same
    for side, cx in enumerate(CENTRES):
        outer = cx + 1 if side == 0 else cx - 1
        inner = cx - 1 if side == 0 else cx + 1
        gotB = c["vox"].get((cx, 1, browZ))
        gotC = c["vox"].get((inner, 1, browZ))
        check(gotB == tuple(sol) or gotB in (snout, snout_r),
              tag + ": B solid at (%d,1,%d) = %s expected %s (or skin-family %s)" % (cx, browZ, gotB, tuple(sol), snout))
        check(gotC == tuple(sol) or gotC in (snout, snout_r),
              tag + ": C solid at (%d,1,%d) = %s expected %s (or skin-family %s)" % (inner, browZ, gotC, tuple(sol), snout))
        gotA = c["vox"].get((outer, 1, browZ))
        check(gotA in (tuple(bl),) or (gotA is not None and gotA != tuple(sol)),
              tag + ": A blend at (%d,1,%d) = %s expected blend %s (or over existing)" % (outer, browZ, gotA, tuple(bl)))
        gotD = c["vox"].get((outer, 1, browZ - 1))
        if angry:
            check(gotD == tuple(sol), tag + ": D angry at (%d,1,%d) = %s expected %s" % (outer, browZ - 1, gotD, tuple(sol)))
        else:
            check(gotD is None or gotD != tuple(sol),
                  tag + ": D angry voxel present at (%d,1,%d) but gate is off" % (outer, browZ - 1))
        if variant == 3:
            # Expression-3 block (findings cwo-eye-and-brow-expression-deltas-2026-12-06.md
            # ss4 [L] branch site 0x1803ccbe9 cmp sil,3 / je 0x1803ccc64 + corpus
            # decompile FUN_1803cc960.condensed.c:114-172): solid trunc(c*0.5) at
            # (outer, 1, browZ+1), then a base-A-style blend at the painter's own x
            # (this checker's centre cell) against whatever content existed there.
            gotU = c["vox"].get((outer, 1, browZ + 1))
            check(gotU == tuple(sol),
                  tag + ": expr3 up-solid at (%d,1,%d) = %s expected %s" % (outer, browZ + 1, gotU, tuple(sol)))
            gotBl = c["vox"].get((cx, 1, browZ + 1))
            check(gotBl is not None and gotBl != tuple(sol),
                  tag + ": expr3 blend at (%d,1,%d) = %s expected blend-over-existing (present, not the plain solid)" % (cx, browZ + 1, gotBl))

print("cases: %d, checks failed: %d" % (len(CASES), len(fails)))
for f in fails:
    print("FAIL " + f)
sys.exit(1 if fails else 0)
