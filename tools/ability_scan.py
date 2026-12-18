import re, sys, collections
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
path = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\text-disasm.txt"

ABILITIES = {0: "None", 1: "WatchPlayer", 2: "RightSlash", 3: "LeftSlash", 6: "Perforate",
             7: "RightStab", 8: "LeftStab", 9: "Block", 10: "ShieldAttack", 11: "BlockJab",
             12: "SwirlStrike", 13: "CrossedSweep", 21: "Kick", 22: "RangerKick", 23: "Shoot",
             25: "ChargedShot", 26: "Salvo", 27: "ThrowBoomerang", 31: "FireSwirl", 32: "FireVortex",
             33: "WaterSwirl", 34: "WaterVortex", 38: "Fireball", 40: "Firebolt", 44: "Waterball",
             50: "Intercept", 51: "Teleport", 52: "Retreat", 55: "Smash", 60: "Crush", 64: "Swirl",
             66: "TwoHandedSpin", 67: "TwoHandedSlam", 77: "DashForward", 80: "Sneak", 81: "Sprint",
             83: "Float", 84: "Drink", 85: "Eat", 86: "OfferPetFood", 87: "Sit", 88: "Sleep",
             95: "Cyclone", 104: "FireBeam", 105: "FireRay", 109: "Camouflage", 113: "Bulwark",
             115: "ManaShield", 118: "RidePet", 120: "HangGlide", 121: "SailBoat", 122: "Climb",
             124: "PresentItem", 128: "CarryCreature", 129: "ThrowCreature", 130: "RestHeal",
             134: "HealingStream", 136: "FireBreath", 140: "Assassinate", 141: "Ninjutsu",
             143: "ShadowClone", 144: "WaterBubbles", 146: "FlameRush", 148: "RockFist",
             149: "HeroicShout", 152: "FlightToPoint", 156: "EagleFlight", 157: "MenuView",
             160: "ThrowPoisonVial", 162: "PetAnimal", 163: "Dance"}
FLAGS = {1: "OnGround", 2: "InWater", 4: "AtWall", 0x10: "PartlyAboveWater", 0x20: "MovementBlocked",
         0x40: "InsideBarrier", 0x80: "InLava", 0x100: "AtSpecialWall", 0x200: "InPoison",
         0x400: "OnSnow", 0x800: "OnFoliage", 0x1000: "WallAboveFeet", 0x2000: "OnPath",
         0x4000: "AtPassableWall"}
TRIO = (120, 121, 122)

r_cmp_imm = re.compile(r"^(byte ptr \[[^]]+\]|[a-z0-9]+b), (0x[0-9a-f]+|\d+)$")
r_flag_imm = re.compile(r"^(.*?), (0x[0-9a-f]+|\d+)$")

per_fn_ab = collections.defaultdict(list)
per_fn_flag = collections.defaultdict(list)
with open(path, encoding="utf-8", errors="replace") as f:
    for line in f:
        parts = line.rstrip("\n").split(" ", 3)
        if len(parts) < 4: continue
        fva = int(parts[0], 16); addr = int(parts[1], 16)
        mn, ops = parts[2], parts[3]
        if mn == "cmp":
            m = r_cmp_imm.match(ops)
            if m:
                try: v = int(m.group(2), 0)
                except ValueError: v = None
                if v is not None and v in ABILITIES:
                    per_fn_ab[fva].append((addr, v, m.group(1)))
                    continue
        if mn in ("test", "and"):
            m = r_flag_imm.match(ops)
            if m:
                try: v = int(m.group(2), 0)
                except ValueError: v = None
                if v is not None and v in FLAGS:
                    per_fn_flag[fva].append((addr, v))

print("=== functions with MANY distinct ability-value cmps ===")
scored = sorted(per_fn_ab.items(), key=lambda kv: -len(set(x[1] for x in kv[1])))
for fva, hits in scored[:14]:
    vals = sorted(set(x[1] for x in hits))
    names = [ABILITIES[v] for v in vals]
    fl = sorted(set(FLAGS.get(x[1]) for x in per_fn_flag.get(fva, [])))
    print("FUN 0x%x: %d ability-values: %s%s" % (fva, len(vals), ", ".join(names[:18]),
          ("   [+flag tests: %s]" % ", ".join([x for x in fl if x])) if fl else ""))
    for a, v, tgt in hits[:6]:
        print("    0x%x: cmp %s, %d [%s]" % (a, tgt[:40], v, ABILITIES[v]))
print()
print("=== the movement trio (HangGlide 120 / SailBoat 121 / Climb 122) ===")
for fva, hits in per_fn_ab.items():
    vals = set(x[1] for x in hits)
    have = vals & set(TRIO)
    if len(have) >= 2:
        print("FUN 0x%x: trio hits %s (of %d ability-cmps total)" % (
            fva, [ABILITIES[v] for v in sorted(have)], len(hits)))
