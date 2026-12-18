import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"

print("=== the keys vector construction in Interface.cpp ===")
p = os.path.join(rel, "src", "cube", "Interface.cpp")
lines = open(p, encoding="utf-8", errors="replace").read().split("\n")
for i, ln in enumerate(lines):
    if re.search(r"keys", ln):
        print("  L%d: %s" % (i + 1, ln.strip()[:130]))
print()
print("=== keyFromPhrase / obfuscationKey / license elsewhere ===")
for root, dirs, files in os.walk(rel):
    if "thirdparty" in root:
        continue
    for f in files:
        if not f.endswith((".cpp", ".h")):
            continue
        fp = os.path.join(root, f)
        for i, ln in enumerate(open(fp, encoding="utf-8", errors="replace").read().split("\n")):
            if re.search(r"keyFromPhrase|obfuscationKey|InvalidDemoLicense|PlasmaGraphics\"", ln):
                print("  %s:L%d: %s" % (os.path.relpath(fp, rel), i + 1, ln.strip()[:125]))
