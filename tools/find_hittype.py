import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"
print("=== 2019 HitType search across the tree ===")
found = False
for sub in (r"\include\cube", r"\include\cube\widgets", r"\src\cube", r"\src\cube\widgets"):
    d = os.path.join(rel, sub)
    if not os.path.isdir(d): continue
    for fn in os.listdir(d):
        if not fn.endswith((".h", ".cpp")): continue
        p = os.path.join(d, fn)
        txt = open(p, encoding="utf-8", errors="replace").read()
        if "HitType" in txt and "enum" in txt:
            lines = txt.split("\n")
            for i, ln in enumerate(lines):
                if re.match(r"\s*enum\s+HitType", ln):
                    found = True
                    print("  %s\\%s:L%d" % (sub.split("\\")[-1], fn, i + 1))
                    for j in range(i, min(i + 20, len(lines))):
                        s = lines[j].strip()
                        if s.startswith("};"): break
                        print("    %d: %s" % (j + 1, s[:125]))
                    print()
    if found: break
if not found:
    # maybe it's in ServerUpdates.h — check what defines HitTypeHeal
    for fn in os.listdir(os.path.join(rel, "include", "cube")):
        p = os.path.join(rel, "include", "cube", fn)
        txt = open(p, encoding="utf-8", errors="replace").read()
        if "HitTypeHeal" in txt:
            lines = txt.split("\n")
            print("  HitTypeHeal found in %s:" % fn)
            for i, ln in enumerate(lines):
                if "HitTypeHeal" in ln or "enum HitType" in ln:
                    print("    L%d: %s" % (i + 1, ln.strip()[:125]))
