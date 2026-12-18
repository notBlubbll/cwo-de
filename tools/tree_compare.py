import hashlib, os, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

IC = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes"
TREES = ("alpha", "release", "delta")

def files_of(tree):
    root = os.path.join(IC, tree)
    out = {}
    for base in ("src", "include", "plasma"):
        d = os.path.join(root, base)
        if not os.path.isdir(d):
            continue
        for dirpath, dirs, files in os.walk(d):
            for f in files:
                if not f.endswith((".cpp", ".h", ".hpp", ".c")):
                    continue
                p = os.path.join(dirpath, f)
                rel = os.path.relpath(p, root).replace("\\", "/")
                try:
                    data = open(p, "rb").read()
                except OSError:
                    continue
                out[rel] = (len(data), hashlib.md5(data).hexdigest(), p)
    return out

sets = {t: files_of(t) for t in TREES}
print("=== FILE COUNTS (src+include+plasma, cpp/h/c) ===")
for t in TREES:
    print("  %-8s %4d files" % (t, len(sets[t])))
print()

allrel = sorted(set(sets["alpha"]) | set(sets["release"]) | set(sets["delta"]))
print("=== FILES PRESENT IN SOME BUT NOT ALL ===")
for rel in allrel:
    have = [t for t in TREES if rel in sets[t]]
    if len(have) < 3:
        print("  %-52s in: %s" % (rel, ", ".join(have)))
print()

print("=== DELTA vs RELEASE (our fork's patch surface) ===")
dr = 0
for rel in sorted(set(sets["delta"]) | set(sets["release"])):
    a = sets["release"].get(rel)
    b = sets["delta"].get(rel)
    if not a or not b:
        print("  %-52s only in %s" % (rel, "delta" if b else "release"))
        dr += 1
        continue
    if a[1] != b[1]:
        print("  %-52s content differs (%d vs %d bytes)" % (rel, a[0], b[0]))
        dr += 1
print("  total delta-vs-release differences: %d" % dr)
print()

print("=== ALPHA vs RELEASE: content differences in shared files ===")
ar = 0
for rel in sorted(set(sets["alpha"]) & set(sets["release"])):
    a = sets["alpha"][rel]
    b = sets["release"][rel]
    if a[1] != b[1]:
        print("  %-52s %6d -> %6d bytes" % (rel, a[0], b[0]))
        ar += 1
print("  shared files with different content: %d" % ar)
