import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
root = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"

# 1. the full 2019 Ability enum with values
cid = os.path.join(rel, "include", "cube", "CreatureIds.h")
lines = open(cid, encoding="utf-8", errors="replace").read().split("\n")
print("=== 2019 enum Ability (L390+, with values) ===")
i0 = next(i for i, ln in enumerate(lines) if "enum Ability" in ln)
abilities = {}
val = None
for i in range(i0 + 1, min(i0 + 230, len(lines))):
    ln = lines[i].strip()
    if ln.startswith("};"):
        break
    m = re.match(r"(Ability[A-Za-z0-9_]*)\s*=\s*(\d+)", ln)
    if m:
        val = int(m.group(2))
        abilities[m.group(1)] = val
print("  %d named abilities; value range: %d..%d" % (len(abilities), min(abilities.values()), max(abilities.values())))
interesting = {k: v for k, v in abilities.items() if v in (2, 3, 7, 8, 9, 66, 67, 126, 131, 132, 133, 13489, 150, 151, 152, 153)}
for k, v in sorted(interesting.items(), key=lambda kv: kv[1]):
    print("  %3d = %s" % (v, k))
print()

# 2. the class->ability mapping comments in the 2019 equip code
print("=== 2019 Game.cpp equip: class -> abilities ===")
gc = os.path.join(rel, "src", "cube", "Game.cpp")
gl = open(gc, encoding="utf-8", errors="replace").read().split("\n")
for i, ln in enumerate(gl):
    if re.search(r"currentAbility|abilities\[|m_abilities|Ability[A-Z]", ln) and "=" in ln:
        print("  L%d: %s" % (i+1, ln.strip()[:125]))
print()

# 3. grep the existing Omega creaturegen decompiles for ability-like constants
print("=== Omega creaturegen decompiles: small-int stores/compares (ability candidates) ===")
for fn in ("creaturegen-lambdas.c", "creaturegen-callers.c"):
    p = os.path.join(root, "re", "cur", fn)
    if not os.path.exists(p):
        print("  %s: missing" % fn)
        continue
    t = open(p, encoding="utf-8", errors="replace").read()
    lines2 = t.split("\n")
    print("  == %s (%d lines) ==" % (fn, len(lines2)))
    n = 0
    for j, ln in enumerate(lines2):
        if re.search(r"= \d+;|\(longlong\)\d+\)|switch|case \d+", ln.strip()):
            s = ln.strip()
            if re.match(r"case ", s) or ("= " in s and re.search(r"= \d{1,3};", s)):
                print("    %5d: %s" % (j+1, s[:120]))
                n += 1
                if n >= 30: break
    print()
