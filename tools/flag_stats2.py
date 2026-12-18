import re, sys, collections
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
path = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\text-disasm.txt"

FLAGS = {1: "OnGround", 2: "InWater", 4: "AtWall", 0x10: "PartlyAboveWater",
         0x20: "MovementBlocked", 0x40: "InsideBarrier", 0x80: "InLava",
         0x100: "AtSpecialWall", 0x200: "InPoison", 0x400: "OnSnow",
         0x800: "OnFoliage", 0x1000: "WallAboveFeet", 0x2000: "OnPath",
         0x4000: "AtPassableWall"}
BLOCKCMP = {2: "water", 0x11: "lava", 0x13: "poison", 0xa: "snow", 8: "leaves",
           13: "path", 0xc: "type12", 0xe: "rock", 0: "air", 0x14: "lightsrc"}

r_imm = re.compile(r"^(.*?), (0x[0-9a-f]+|\d+)$")
r_cmp = re.compile(r"^(byte ptr \[[^]]+\]|[a-z0-9]+b|[a-z0-9]+), (0x[0-9a-f]+|\d+)$")

per_fn = collections.defaultdict(lambda: collections.defaultdict(list))
global_count = collections.Counter()
block_cmps = collections.defaultdict(list)

with open(path, encoding="utf-8", errors="replace") as f:
    for line in f:
        parts = line.rstrip("\n").split(" ", 3)
        if len(parts) < 4:
            continue
        fva = int(parts[0], 16)
        addr = int(parts[1], 16)
        mn, ops = parts[2], parts[3]
        if mn == "cmp":
            m = r_cmp.match(ops)
            if not m:
                continue
            try:
                v = int(m.group(2), 0)
            except ValueError:
                continue
            if v in BLOCKCMP and ("byte ptr" in m.group(1) or m.group(1).endswith("b")):
                block_cmps[fva].append((addr, v))
            continue
        if mn not in ("or", "test", "add", "mov"):
            continue
        m = r_imm.match(ops)
        if not m:
            continue
        try:
            v = int(m.group(2), 0)
        except ValueError:
            continue
        if v not in FLAGS:
            continue
        per_fn[fva][mn].append((addr, m.group(1), v))
        global_count[(mn, v)] += 1

print("=== global counts of CreatureFlag-value immediates ===")
for (mn, v), n in sorted(global_count.items(), key=lambda kv: -kv[1])[:24]:
    print("  %-5s %-16s (%d): %d sites" % (mn, FLAGS[v], v, n))
print()

print("=== functions touching >= 4 DISTINCT CreatureFlag values ===")
scored = []
for fva, kinds in per_fn.items():
    vals = set()
    for mn in kinds:
        vals |= set(h[2] for h in kinds[mn])
    scored.append((len(vals), fva, kinds))
scored.sort(reverse=True)
for nvals, fva, kinds in scored[:20]:
    if nvals < 4:
        break
    names = sorted(set(FLAGS[h[2]] for mn in kinds for h in kinds[mn]))
    bc = block_cmps.get(fva, [])
    bnames = sorted(set(BLOCKCMP[b[1]] for b in bc))
    print("FUN 0x%x: %d distinct flags: %s%s" % (fva, nvals, ", ".join(names),
          ("   [block cmps: %s]" % ", ".join(bnames)) if bnames else ""))
    for mn in ("or", "add", "mov", "test"):
        for a, tgt, v in kinds.get(mn, [])[:8]:
            print("    %-4s rva-0x%-6x %-30s <- %s" % (mn, a, tgt[:30], FLAGS[v]))
