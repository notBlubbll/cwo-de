"""The creature audit, phase 1: delta's Race* names vs the official's 111 creature
families (+ the player races + the specials). Normalizes CamelCase -> kebab and
tries both word orders. Output: the three lists (matched / delta-only / official-
only) saved to the findings."""
import re
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

H = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\delta\include\cube\CreatureIds.h"
OFF = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings\official-creature-families.txt"
OUT = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings\CREATURE-AUDIT.md"

races = []
for m in re.finditer(r"\b(Race\w+)(?:\s*=\s*(-?\d+))?", open(H, encoding="utf-8", errors="replace").read()):
    races.append((m.group(1), m.group(2)))


def camel_to_kebab(name):
    return re.sub(r"(?<!^)(?=[A-Z])", "-", name).lower()


official = [l.strip() for l in open(OUT if False else OFF, encoding="utf-8") if l.strip()]
off_set = set(official)
# the player races (the character creation set - not -body families)
player = ["human", "elf", "dwarf", "goblin", "lizardman", "undead", "frogman", "orc"]
# special families seen in the dll manifest without a -body sprite
special = ["sand-horror", "frightener", "chiling-sprout", "plant-creature-sprout",
           "radish-creature-sprout", "chiling"]

matched = {}
unmatched = []
for name, val in races:
    kebab = camel_to_kebab(name[4:])
    words = kebab.split("-")
    cands = {kebab, "-".join(reversed(words))}
    # dehyphenated forms (plain-runner vs plainrunner) + strip -male/-female variants
    cands |= {c.replace("-", "") for c in list(cands)}
    for c in list(cands):
        for suf in ("-male", "-female"):
            if c.endswith(suf):
                cands.add(c[: -len(suf)])
                cands.add(c[: -len(suf)].replace("-", ""))
    hit = None
    for c in cands:
        if c in off_set or c in player or c in special:
            hit = c
            break
    if hit:
        matched[name] = hit
    else:
        unmatched.append((name, val, kebab))

off_only = sorted(f for f in official if f not in set(matched.values()))

with open(OUT, "w", encoding="utf-8") as f:
    f.write("# THE CREATURE AUDIT: delta's races vs the official's creature set\n\n")
    f.write("Delta races: %d | official -body families: %d | matched: %d\n\n" % (len(races), len(official), len(matched)))
    f.write("## DELTA-ONLY races (no official counterpart - candidates to REMOVE):\n")
    for name, val, kebab in unmatched:
        f.write("- %s (%s, kebab %s)\n" % (name, "id=" + str(val) if val else "auto", kebab))
    f.write("\n## OFFICIAL-ONLY families (in the official, delta lacks them - to ADD):\n")
    for o in off_only:
        f.write("- %s\n" % o)
print("delta races: %d  matched: %d  delta-only: %d  official-only: %d"
      % (len(races), len(matched), len(unmatched), len(off_only)))
print("saved " + OUT)
print("\ndelta-only (first 40):")
for name, val, kebab in unmatched[:40]:
    print("  %-30s %s" % (name, kebab))
print("\nofficial-only (first 40):")
for o in off_only[:40]:
    print("  " + o)
