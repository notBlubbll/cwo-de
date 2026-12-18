import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\render-passes-decompile.c").read()

for name in ("18022bc10", "18022d3e0", "180235e20", "180237bb0", "1802faa00"):
    m = re.search(r"(?s)// ===== FUN_%s .*?(?=// ===== FUN_|\Z)" % name, t)
    if not m:
        print("== %s: NOT FOUND ==" % name); continue
    lines = m.group(0).split("\n")
    print("== FUN_%s (%d lines) ==" % (name, len(lines)))
    print("  sig: %s" % lines[2].strip()[:120])
    # extract vk calls in order
    vk_calls = []
    other_calls = set()
    for i, ln in enumerate(lines):
        for mm in re.finditer(r"vk[A-Za-z]+", ln):
            if mm.group(0) not in vk_calls:
                vk_calls.append(mm.group(0))
        for mm in re.finditer(r"FUN_[0-9a-f]{9}", ln):
            other_calls.add(mm.group(0))
    print("  vk calls in order: %s" % ", ".join(vk_calls[:25]))
    print("  other calls (%d): %s" % (len(other_calls), ", ".join(sorted(other_calls)[:15])))
    print()
