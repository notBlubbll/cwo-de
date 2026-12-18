import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
path = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\text-disasm.txt"

FLAGS = {1: "OnGround", 2: "InWater", 4: "AtWall", 0x10: "PartlyAboveWater",
         0x20: "MovementBlocked", 0x40: "InsideBarrier", 0x80: "InLava",
         0x100: "AtSpecialWall", 0x200: "InPoison", 0x400: "OnSnow",
         0x800: "OnFoliage", 0x1000: "WallAboveFeet", 0x2000: "OnPath",
         0x4000: "AtPassableWall"}

# dump the flag-test sequence of FUN 0x180002c40 and 0x18007e650 in order
for target in ("2c40", "7e650", "881e0"):
    fva = int(target, 16)
    print("=== FUN 0x180%s: the ordered flag-bit walk ===" % target)
    seq = []
    with open(path, encoding="utf-8", errors="replace") as f:
        for line in f:
            if not line.startswith("18000" + target + " "):
                if seq:
                    break
                continue
            parts = line.rstrip("\n").split(" ", 3)
            if len(parts) < 4:
                continue
            mn, ops = parts[2], parts[3]
            m = re.match(r"^(test|mov|cmp|j\w+|set\w+|cmov\w+)\s+(.*)$", mn + " " + ops)
            if m:
                body = m.group(2)
                # keep only test/cmp/mov with flag values + short labels
                m2 = re.match(r"^(.*?), (0x[0-9a-f]+|\d+)$", body)
                if m2:
                    try:
                        v = int(m2.group(2), 0)
                    except ValueError:
                        continue
                    if v in FLAGS:
                        seq.append((mn, m2.group(1), v, FLAGS[v]))
                        continue
                if mn in ("test",) and re.match(r"^[a-z0-9]+$", body):
                    seq.append((mn, body, None, ""))
    for mn, tgt, v, nm in seq[:60]:
        print("  %-5s %-24s %s" % (mn, tgt[:24], ("<- %s (%d)" % (nm, v)) if nm else ""))
    print("  (%d flag-instrs shown of %d)" % (min(60, len(seq)), len(seq)))
    print()
