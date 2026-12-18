import re, os
# what writes record byte +0 to 0x24? The POI placer writes +0x14 kind; the stampers write +0x1b. Byte +0 = low byte of the u32 at +0.
# In the 0.2.5 POI placer / finalizer, find stores to the record's +0 u32.
for rel in (r"decomp\FUN_18022f2d0.condensed.c", r"decomp\FUN_180236130.condensed.c", r"decomp\FUN_180237280.condensed.c", r"decomp\FUN_1801b3e10.condensed.c"):
    p = os.path.join(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re", rel)
    if not os.path.exists(p): print(rel, "missing"); continue
    L = open(p, encoding="utf-8", errors="replace").read().splitlines()
    hits = [(i + 1, l.strip()[:120]) for i, l in enumerate(L) if re.search(r"\+ 0x24\b|'\$'|0x24\)", l) and re.search(r"= |== ", l)]
    print("%s: %d lines mentioning 0x24/'$'" % (rel.split("\\")[-1], len(hits)))
    for h in hits[:6]: print("    :%d %s" % h)
