import re, os
D = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\decomp"
# 1) Anchor list consumers exist and do what's claimed
for fn in ("FUN_18039b640", "FUN_18039c410"):
    p = os.path.join(D, fn + ".condensed.c")
    if not os.path.exists(p): print(fn, "MISSING"); continue
    L = open(p, encoding="utf-8", errors="replace").read().splitlines()
    hits = [(i + 1, l.strip()[:120]) for i, l in enumerate(L) if re.search(r"0x90c58|0x90d18|% \w+;|0x119999a00|0x9999a00", l)]
    print("%s (%d lines): %d anchor-list refs" % (fn, len(L), len(hits)))
    for h in hits[:5]: print("    :%d %s" % h)
# 2) The 'r' test: the two hash idioms, verbatim
L = open(os.path.join(D, "FUN_1800ff3c0.condensed.c"), encoding="utf-8", errors="replace").read().splitlines()
print("\nFUN_1800ff3c0 'r' upgrade test (:3975-3984):")
for i in range(3974, 3985): print("   :%d %s" % (i + 1, L[i].strip()[:150]))
