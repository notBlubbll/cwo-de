import re, os
D = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings"
for tag in "BCD":
    p = os.path.join(D, "cwo-tgen-emitters-%s-2026-12-04.md" % tag)
    if not os.path.exists(p): print(tag, "MISSING"); continue
    L = open(p, encoding="utf-8", errors="replace").read().splitlines()
    txt = "\n".join(L)
    print("=== %s: %d lines, %d bytes ===" % (tag, len(L), len(txt)))
    print("   headings:", " | ".join(re.findall(r"(?m)^#{1,2} .{0,52}", txt))[:520])
    led = [i for i, l in enumerate(L) if re.search(r"(?i)ledger|fully read|partly read|untouched|not decompiled", l)]
    if led:
        for i in led[-4:]: print("   L%d: %s" % (i + 1, L[i].strip()[:230]))

