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
    p = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\rtti-names.txt"
    n = 0
    for ln in open(p, encoding="utf-8", errors="replace"):
        n += 1
        # plain classes: .?AVname@plasma@@  (skip ??AV / templates)
        m = re.search(r"\.\?AV([a-z][a-z0-9_]{2,40})@plasma@@", ln)
        if m:
            out.add(m.group(1))
    print("rtti-names.txt lines: %d" % n)
    return out

A = tree_classes("alpha")
R = tree_classes("release")
O = omega_classes()

print("class counts: alpha %d | release %d | omega(official) %d" % (len(A), len(R), len(O)))
print()
print("=== OMEGA classes in RELEASE only ===")
for c in sorted(O & (R - A))[:50]:
    print("  " + c)
print("  total: %d" % len(O & (R - A)))
print()
print("=== OMEGA classes in ALPHA only ===")
for c in sorted(O & (A - R))[:50]:
    print("  " + c)
print("  total: %d" % len(O & (A - R)))
print()
print("=== OMEGA classes in BOTH ===")
for c in sorted(O & A & R)[:60]:
    print("  " + c)
print("  total: %d" % len(O & A & R))
print()
print("=== OMEGA classes in NEITHER (Omega-only subsystems) ===")
neither = sorted(O - A - R)
for c in neither[:80]:
    print("  " + c)
print("  total: %d" % len(neither))
