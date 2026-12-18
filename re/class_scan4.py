import re, os, glob
D = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re"
files = glob.glob(os.path.join(D, "tgen-decompile", "fn", "*.condensed.c")) + glob.glob(os.path.join(D, "decomp", "*.condensed.c"))
hits = []
for p in files:
    if re.search(r"build021|quarantine|v021|forced", p): continue
    for i, l in enumerate(open(p, encoding="utf-8", errors="replace").read().splitlines()):
        if re.search(r"'\$'|0x24;|0x24\)|= 0x24\b|== 0x24\b", l) and re.search(r"\+ 0(\b| \+ \w+ \* 0x18\))|\* 0x18\) = |param_\d+ \+ \d+ \+ \w+ \* 0x18\) = ", l):
            hits.append((os.path.basename(p).replace(".condensed.c", ""), i + 1, l.strip()[:120]))
print("stores/tests of 0x24 (' $ ') on a 0x18-stride record: %d" % len(hits))
for h in hits[:20]: print("   %-16s :%-5d %s" % h)
