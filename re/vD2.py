import re, os, glob
D = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re"
hits = []
for p in glob.glob(os.path.join(D, "decomp", "*.condensed.c")) + glob.glob(os.path.join(D, "tgen-decompile", "fn", "*.condensed.c")) + glob.glob(os.path.join(D, "struct-decomp2", "fn*", "*.condensed.c")):
    if re.search(r"build021|quarantine|v021|forced", p): continue
    fn = os.path.basename(p).replace(".condensed.c", "")
    for i, l in enumerate(open(p, encoding="utf-8", errors="replace").read().splitlines()):
        # every STORE into the record's +0xd byte, with the value stored
        m = re.search(r"\+ 0xd \+ \w+ \* 0x18\) = ([^;]+);", l)
        if m: hits.append((fn, i + 1, m.group(1).strip()[:30]))
        m = re.search(r"\(lVar\d+ \+ 0xd\) = ([^;]+);", l)
        if m: hits.append((fn, i + 1, m.group(1).strip()[:30]))
        m = re.search(r"\(param_4 \+ 0x13 \+ \w+ \* 0x18\) = ([^;]+);", l)   # u16 at +0x13 = bytes +0x13..? no: +0x13 is u16 -> bytes 0x13,0x14
        if m: pass
print("ALL stores into record byte +0xd across the 0.2.5 corpus:")
for fn, ln, v in sorted(hits): print("   %-16s :%-5d = %s" % (fn, ln, v))
print("distinct values written:", sorted(set(v for _, _, v in hits)))
