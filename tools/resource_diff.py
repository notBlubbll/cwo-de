import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
omega = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\omega"
rel2019 = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"

# 1. all .cub names the 2019 code references
refs = set()
for sub in ("src\\cube", "include\\cube", "src\\gfx"):
    d = os.path.join(rel2019, sub)
    if not os.path.isdir(d): continue
    for fn in os.listdir(d):
        if not fn.endswith((".h", ".cpp")): continue
        try:
            txt = open(os.path.join(d, fn), encoding="utf-8", errors="replace").read()
        except OSError:
            continue
        for m in re.finditer(r'"([a-z0-9\-_]+\.cub)"', txt):
            refs.add(m.group(1).lower())

# 2. Omega's sprite set
have = set()
for f in os.listdir(os.path.join(omega, "sprites")):
    if f.lower().endswith(".cub"):
        have.add(f.lower())
tgas = [f for f in os.listdir(os.path.join(omega, "sprites")) if f.lower().endswith(".tga")]

missing = sorted(refs - have)
new = sorted(have - refs)
print("=== SPRITE DIFF ===")
print("2019 references: %d .cub | Omega ships: %d .cub (+%d tga)" % (len(refs), len(have), len(tgas)))
print()
print("MISSING (2019 references, Omega does NOT ship) — %d:" % len(missing))
for m in missing[:60]:
    print("  " + m)
if len(missing) > 60: print("  ... (%d more)" % (len(missing) - 60))
print()
print("NEW (Omega ships, 2019 does NOT reference) — %d:" % len(new))
for m in new[:80]:
    print("  " + m)
if len(new) > 80: print("  ... (%d more)" % (len(new) - 80))
print()
print("the .tga files: %s" % ", ".join(tgas))
print()

# 3. the sound diff
srefs = set()
for fn in os.listdir(os.path.join(rel2019, "src", "cube")):
    if not fn.endswith(".cpp"): continue
    txt = open(os.path.join(rel2019, "src", "cube", fn), encoding="utf-8", errors="replace").read()
    for m in re.finditer(r'"([a-z0-9\-_]+\.(?:wav|ogg|mp3))"', txt):
        srefs.add(m.group(1).lower())
shave = set()
for root, dirs, files in os.walk(os.path.join(omega, "sounds")):
    for f in files:
        shave.add(f.lower())
smiss = sorted(srefs - shave)
snew = sorted(shave - srefs)
print("=== SOUND DIFF ===")
print("2019 references: %d | Omega ships: %d" % (len(srefs), len(shave)))
print("MISSING: %d" % len(smiss))
for m in smiss[:40]: print("  " + m)
print("NEW: %d" % len(snew))
for m in snew[:40]: print("  " + m)
if len(snew) > 40: print("  ... (%d more)" % (len(snew) - 40))
