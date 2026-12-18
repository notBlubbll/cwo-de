import re, os
D = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re"
L = open(os.path.join(D, "decomp", "FUN_1800ff3c0.condensed.c"), encoding="utf-8", errors="replace").read().splitlines()
print("FUN_1800ff3c0: the cell[0x15] suppression test and its context")
for i in range(417, 427): print("  :%d %s" % (i + 1, L[i].strip()[:140]))
# Is the lamp cluster's gate on the same byte?
for i in range(425, 431): print("  :%d %s" % (i + 1, L[i].strip()[:140]))
# Where does 0x24 get written into +0x15? check the stampers' kind literals across the corpus.
print("\nstamps of literal 0x24 / '$' into a record's +0x15 (lVar+0xf) across the corpus:")
import glob
for p in glob.glob(os.path.join(D, "decomp", "*.condensed.c")) + glob.glob(os.path.join(D, "tgen-decompile", "fn", "*.condensed.c")):
    if re.search(r"build021|quarantine|v021|forced", p): continue
    for i, l in enumerate(open(p, encoding="utf-8", errors="replace").read().splitlines()):
        if re.search(r"(\+ 0x15|\+ 0xf) \+ \w+ \* 0x18\) = (0x24|'\$'|36);", l): print("   %s:%d  %s" % (os.path.basename(p).replace(".condensed.c", ""), i + 1, l.strip()[:120]))
