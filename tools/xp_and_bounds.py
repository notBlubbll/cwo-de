import os, re, struct, bisect, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"
root = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"

# 1. the 2019 XP formula + character style
print("=== 2019: experience/level formulas ===")
for fn in ("Game.cpp", "World.cpp", "Creature.cpp", "Common.cpp"):
    p = os.path.join(rel, "src", "cube", fn)
    if not os.path.exists(p):
        continue
    lines = open(p, encoding="utf-8", errors="replace").read().split("\n")
    for i, ln in enumerate(lines):
        if re.search(r"experience|levelUp|maxHP|maxMP|::level\(|armor\(\)|power\(\)", ln, re.I):
            s = ln.strip()
            if len(s) > 5 and ("xp" in s.lower() or "experience" in s.lower() or "level" in s.lower() or "maxHP" in s or "maxMP" in s):
                print("  %s:L%d: %s" % (fn, i+1, s[:130]))
print()

print("=== 2019: struct CharacterStyle + PlayerData (Creature.h:204-248) ===")
ch = os.path.join(rel, "include", "cube", "Creature.h")
lines = open(ch, encoding="utf-8", errors="replace").read().split("\n")
for i in range(203, 258):
    print("  %d: %s" % (i+1, lines[i].rstrip()[:130]))
print()

# 2. function bounds for the new targets
d = open(root + r"\re\cur\cubeworld-avx2.dll", "rb").read()
BASE = 0x180000000
pe = struct.unpack_from("<I", d, 0x3c)[0]
nsec = struct.unpack_from("<H", d, pe + 6)[0]
opt = struct.unpack_from("<H", d, pe + 20)[0]
secs = []
for s in range(nsec):
    off = pe + 24 + opt + s * 40
    name = d[off:off+8].rstrip(b"\x00").decode("ascii", "replace")
    vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", off and d, off + 8)
    secs.append((name, vaddr, vsize, raddr, rsize))
pdata = [s for s in secs if s[0] == ".pdata"][0]
funcs = []
for i in range(pdata[4] // 12):
    s_rva, e_rva, u = struct.unpack_from("<III", d, pdata[3] + i * 12)
    funcs.append((s_rva, e_rva))
funcs.sort()
import bisect
def fstart(va):
    rva = va - BASE
    i = bisect.bisect_right(funcs, (rva, 0xFFFFFFFF)) - 1
    if i >= 0 and funcs[i][0] <= rva < funcs[i][1]:
        return BASE + funcs[i][0], funcs[i][1] - funcs[i][0]
    return None, None

print("=== pdata bounds for the avatar/mob targets ===")
for va, lbl in ((0x180002c40, "flag-walker (13-enum witness)"),
                (0x18007e650, "flag-reader chain"),
                (0x1800881e0, "flag-setter add-based"),
                (0x1802fad70, "all-13 flags A"),
                (0x18013a6ac, "appearance-init (.text cluster)"),
                (0x18013cdec, "headScale 1.01 site"),
                (0x1801616a0, "InLava/AtSpecialWall reader"),
                (0x18022bc10, "creature update A"),
                (0x18030d4b0, "creature update B"),
                (0x18009e790, "creature update C"),
                (0x18036e020, "InLava/WallAboveFeet reader"),
                (0x18035bb20, "storey fn (decompiled ok)")):
    fs, sz = fstart(va)
    print("  site 0x%x (%s): function 0x%x, %d B" % (va, lbl, fs or 0, sz or 0))
