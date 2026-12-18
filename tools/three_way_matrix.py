import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
IC = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes"

def snake(camel):
    s = re.sub(r"(?<=[a-z0-9])([A-Z])", r"_\1", camel)
    s = re.sub(r"(?<=[A-Z])([A-Z][a-z])", r"_\1", s)
    return s.lower()

def tree_classes(tree):
    out = set()
    root = os.path.join(IC, tree)
    for base in ("include", "src", "plasma"):
        d = os.path.join(root, base)
        if not os.path.isdir(d):
            continue
        for dirpath, dirs, files in os.walk(d):
            for f in files:
                if not f.endswith((".h", ".hpp")):
                    continue
                try:
                    txt = open(os.path.join(dirpath, f), encoding="utf-8", errors="replace").read()
                except OSError:
                    continue
                for m in re.finditer(r"\b(?:class|struct)\s+([A-Z][A-Za-z0-9_]{2,40})\b", txt):
                    out.add(snake(m.group(1)))
    return out

def omega_classes():
    out = set()
    p = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\rtti-classes.txt"
    for ln in open(p, encoding="utf-8", errors="replace"):
        for m in re.finditer(r"\.\?AV\??([a-z0-9_]+)@", ln):
            out.add(m.group(1))
    return out

A = tree_classes("alpha")
R = tree_classes("release")
O = omega_classes()

print("class counts: alpha %d | release %d | omega(official RTTI) %d" % (len(A), len(R), len(O)))
print()
print("=== OMEGA classes in RELEASE only (release-lineage evidence) ===")
rel_only = sorted(O & (R - A))
for c in rel_only[:40]:
    print("  " + c)
print("  total: %d" % len(rel_only))
print()
print("=== OMEGA classes in ALPHA only (alpha-lineage evidence) ===")
alp_only = sorted(O & (A - R))
for c in alp_only[:40]:
    print("  " + c)
print("  total: %d" % len(alp_only))
print()
print("=== OMEGA classes in BOTH trees ===")
both = sorted(O & A & R)
for c in both[:40]:
    print("  " + c)
print("  total: %d" % len(both))
print()
print("=== OMEGA classes in NEITHER tree (Omega-only subsystems) ===")
neither = sorted(O - A - R)
for c in neither[:60]:
    print("  " + c)
print("  total: %d" % len(neither))
