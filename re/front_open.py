import re, os
D = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings"
for tag in "ACD":
    L = open(os.path.join(D, "cwo-tgen-emitters-%s-2026-12-04.md" % tag), encoding="utf-8", errors="replace").read().splitlines()
    s = next((i for i, l in enumerate(L) if re.match(r"^#{1,2} .*(Open questions|Open\b)", l)), None)
    if s is None: print(tag, "no open section"); continue
    e = next((i for i in range(s + 1, len(L)) if re.match(r"^## ", L[i])), len(L))
    print("=== %s : open questions (%d lines) ===" % (tag, e - s))
    print("\n".join(L[s:e])[:2600])
