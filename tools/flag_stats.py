import re, sys, collections
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
path = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\text-disasm.txt"

FLAGS = {1: "OnGround", 2: "InWater", 4: "AtWall", 0x10: "PartlyAboveWater",
         0x20: "MovementBlocked", 0x40: "InsideBarrier", 0x80: "InLava",
         0x100: "AtSpecialWall", 0x200: "InPoison", 0x400: "OnSnow",
         0x800: "OnFoliage", 0x1000: "WallAboveFeet", 0x2000: "OnPath",
         0x4000: "AtPassableWall"}

r_or = re.compile(r"^or (.*?), (0x[0-9a-f]+|\d+)$")
r_mov = re.compile(r"^mov ([a-z0-9]+), (0x[0-9a-f]+|\d+)$")
r_test = re.compile(r"^test (.*?), (0x[0-9a-f]+|\d+)$")
r_add = re.compile(r"^add (.*?), (0x[0-9a-f]+|\d+)$")
r_and_ = re.compile(r"^and (.*?), (0x[0-9a-f]+|\d+)$")

per_fn = collections.defaultdict(lambda: collections.defaultdict(list))
global_count = collections.Counter()

with open(path, encoding="utf-8", errors="replace") as f:
    for line in f:
        parts = line.rstrip("\n").split(" ", 3)
        if len(parts) < 4:
            continue
        fva = int(parts[0], 16)
        addr = int(parts[1], 16)
        mn, ops = parts[2], parts[3]
        m = None
        if mn in ("or", "test", "add", "and"):
            m = (r_or if mn == "or" else r_test if mn == "test" else r_add if mn == "add" else r_and_).match(ops)
        elif mn == "mov":
            m = r_mov.match(ops)
        if not m:
            continue
        try:
            v = int(m.group(2), 0)
        except ValueError:
            continue
        if v in FLAGS:
            per_fn[fva][mn].append((addr, m.group(1), v))
            global_count[(mn, v)] += 1

print("=== global counts of flag-value immediates by mnemonic ===")
for (mn, v), n in sorted(global_count.items(), key=lambda kv: -kv[1]):
    print("  %-5s %-6s (%d): %d sites" % (mn, FLAGS[v], v, n))
print()

print("=== functions touching >= 4 DISTINCT CreatureFlag values (any mnemonic) ===")
scored = []
for fva, kinds in per_fn.items():
    vals = set()
    for mn in kinds:
        vals |= set(h[2] for h in kinds[mn])
    scored.append((len(vals), fva, kinds))
scored.sort(reverse=True)
for nvals, fva, kinds in scored[:25]:
    if nvals < 4:
        break
    names = sorted(set(FLAGS[h[2]] for mn in kinds for h in kinds[mn]))
    print("FUN 0x%x: %d distinct flags: %s" % (fva, nvals, ", ".join(names)))
    for mn in ("or", "test", "add", "and", "mov"):
        for a, tgt, v in kinds.get(mn, [])[:6]:
            print("    %-4s 0x%-6x %-28s <- %s" % (mn, a, tgt[:28], FLAGS[v]))
