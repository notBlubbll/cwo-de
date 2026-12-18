# Independent check of the ported 0.2.5 EYE colour rows against the binary formulas.
# elf/human (races 0-3): {hash(body+k)%240+10}, k=0,1,2  (FUN_1803c86b0, rdx = body)
# dwarf     (races 4-5): {hash(detail+k)%240+10}        (FUN_180400400, r14 = detail)
# The port stores full-range bytes: paintEye writes cfg.color.toRGB() = trunc(channel).
import re
import sys

def h32(x):
    x &= 0xFFFFFFFF
    x = ((x >> 16) ^ x ^ 0x3D) * 9 & 0xFFFFFFFF
    x = ((x >> 4) ^ x) * 0x27D4EB2D & 0xFFFFFFFF
    return (x >> 15) ^ x

def expected(race, body, detail):
    if race < 4:
        s = body
    elif 4 <= race <= 5:
        s = detail
    else:
        return None
    return tuple(int(10 + h32((s + k) & 0xFFFFFFFF) % 240) for k in (0, 1, 2))

CASES = []
cur = None
for line in open(r"C:\Users\User\AppData\Local\Temp\opencode\species-verify\brow_out.txt", encoding="utf-8-sig"):
    m = re.match(r"CASE race=(\d+) body=([0-9a-f]+) detail=([0-9a-f]+) variant=(\d+)", line)
    if m:
        cur = {"race": int(m[1]), "body": int(m[2], 16), "detail": int(m[3], 16), "vox": {}}
        CASES.append(cur)
        continue
    m = re.match(r"\s+eye x=(-?\d+) y=(-?\d+) z=(-?\d+) rgb=(\d+),(\d+),(\d+)", line)
    if m and cur is not None:
        cur["vox"][(int(m[1]), int(m[2]), int(m[3]))] = (int(m[4]), int(m[5]), int(m[6]))

fails = []
seen = set()
for c in CASES:
    exp = expected(c["race"], c["body"], c["detail"])
    tag = "race=%d body=%08x detail=%08x" % (c["race"], c["body"], c["detail"])
    if exp is None:
        continue
    # the eye block paints exactly the eye colour; it can be outnumbered by
    # skin-coloured head/face voxels in the same rows, so require existence
    hits = [v for (x, y, z), v in c["vox"].items() if y in (2, 3) and 5 <= z <= 9]
    if not hits:
        fails.append(tag + ": no voxels on rows y=2..3, z=5..9")
        continue
    if exp not in hits:
        fails.append(tag + ": eye colour %s not painted anywhere in the eye region (found %s)"
                     % (exp, sorted(set(hits))))
    else:
        seen.add((c["race"], exp, hits.count(exp)))

print("checked %d verified-row cases, failures: %d" % (len([c for c in CASES if expected(c['race'], c['body'], c['detail'])]), len(fails)))
for f in fails:
    print("FAIL " + f)
sys.exit(1 if fails else 0)
