import re, sys, collections
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
path = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\text-disasm.txt"

# 2019 CreatureFlag values
FLAGS = {1: "OnGround", 2: "InWater", 4: "AtWall", 0x10: "PartlyAboveWater",
         0x20: "MovementBlocked", 0x40: "InsideBarrier", 0x80: "InLava",
         0x100: "AtSpecialWall", 0x200: "InPoison", 0x400: "OnSnow",
         0x800: "OnFoliage", 0x1000: "WallAboveFeet", 0x2000: "OnPath",
         0x4000: "AtPassableWall"}
BLOCKCMP = {2: "water", 0x11: "lava", 0x13: "poison", 0xa: "snow", 8: "leaves",
           13: "path", 0xc: "type12", 0xe: "rock"}

flag_or = collections.defaultdict(list)   # func -> [(addr, target, val)]
mov_imm = collections.defaultdict(list)  # func -> [(addr, reg, val)]
block_cmp = collections.defaultdict(list)
or_reg = collections.defaultdict(list)   # func -> [(addr, memtarget, reg)]

r_or_imm = re.compile(r"^or (byte ptr \[[^]]+\]|word ptr \[[^]]+\]|dword ptr \[[^]]+\]|[a-z0-9]+), (0x[0-9a-f]+|\d+)$")
r_mov_imm = re.compile(r"^mov ([er]?[a-z0-9]+), (0x[0-9a-f]+|\d+)$")
r_cmp_imm = re.compile(r"^cmp (byte ptr \[[^]]+\]|[a-z0-9]+b), (0x[0-9a-f]+|\d+)$")
r_or_reg = re.compile(r"^or (?:byte|word|dword) ptr \[([^]+)\], ([a-z0-9]+)$")

with open(path, encoding="utf-8", errors="replace") as f:
    for line in f:
        parts = line.rstrip("\n").split(" ", 3)
        if len(parts) < 4:
            continue
        fva_s, addr_s, mn, ops = parts[0], parts[1], parts[2], parts[3]
        if mn == "or":
            m = r_or_imm.match(ops)
            if m:
                try:
                    v = int(m.group(2), 0)
                except ValueError:
                    v = None
                if v is not None and v in FLAGS:
                    flag_or[int(fva_s, 16)].append((int(addr_s, 16), m.group(1), v))
                    continue
            m = re.match(r"^or (?:byte|word|dword) ptr \[([^\]]+)\], ([a-z0-9]+[d]?)$", ops)
            if m and m.group(2) not in ("byte", "word", "dword"):
                or_reg[int(fva_s, 16)].append((int(addr_s, 16), m.group(1), m.group(2)))
        elif mn == "mov":
            m = r_mov_imm.match(ops)
            if m:
                try:
                    v = int(m.group(2), 0)
                except ValueError:
                    continue
                if v in FLAGS:
                    mov_imm[int(fva_s, 16)].append((int(addr_s, 16), m.group(1), v))
        elif mn == "cmp":
            m = r_cmp_imm.match(ops)
            if m:
                try:
                    v = int(m.group(2), 0)
                except ValueError:
                    continue
                if v in BLOCKCMP:
                    block_cmp[int(fva_s, 16)].append((int(addr_s, 16), v))

print("=== functions ORing multiple 2019 CreatureFlag values (direct imm) ===")
for fva, hits in sorted(flag_or.items(), key=lambda kv: -len(set(h[2] for h in kv[1]))):
    vals = sorted(set(h[2] for h in hits))
    if len(vals) < 3:
        continue
    names = [FLAGS[v] for v in vals]
    print("FUN 0x%x: %d or-sites, flags: %s" % (fva, len(hits), ", ".join(names)))
    for a, tgt, v in hits[:12]:
        print("    0x%x: or %s, %d  [%s]" % (BASE + a if (BASE := 0x180000000) else a, tgt, v, FLAGS[v]))

print()
print("=== functions loading multiple flag values into registers (register-mediated OR) ===")
for fva, hits in sorted(mov_imm.items(), key=lambda kv: -len(set(h[2] for h in kv[1]))):
    vals = sorted(set(h[2] for h in hits))
    if len(vals) < 3:
        continue
    ors = or_reg.get(fva, [])
    print("FUN 0x%x: mov-imms %s; %d reg-ORs" % (fva, [FLAGS[v] for v in vals], len(ors)))

print()
print("=== the junction: functions with block-type cmps AND flag ORs ===")
common = set(flag_or) | {f for f in mov_imm if len(set(h[2] for h in mov_imm[f])) >= 3}
for fva in sorted(common):
    bc = block_cmp.get(fva, [])
    if bc:
        bts = sorted(set(BLOCKCMP[b[1]] for b in bc))
        fl = flag_or.get(fva) or mov_imm.get(fva)
        names = sorted(set(FLAGS[h[2]] for h in fl))
        print("FUN 0x%x: block-cmps %s + flags %s" % (fva, bts, names))
