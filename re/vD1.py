import re, os, glob
D = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re"
def load(rel):
    p = os.path.join(D, rel); return open(p, encoding="utf-8", errors="replace").read().splitlines() if os.path.exists(p) else []
# 1) the three claimed writers of cell[0xd] = 2
for rel, lo, hi in ((r"decomp\FUN_1801b3e10.condensed.c", 3103, 3110), (r"decomp\FUN_180376ab0.condensed.c", 565, 572), (r"decomp\FUN_18023cac0.condensed.c", 300, 306)):
    L = load(rel); print("--- %s :%d-%d ---" % (rel.split("\\")[-1], lo, hi))
    for i in range(lo - 1, min(hi, len(L))): print("   :%d %s" % (i + 1, L[i].strip()[:140]))
# 2) does the base evaluator FUN_180114f70 EVER write +0xd? (it writes the class byte at +4, LEVEL at +6, channels at +8/+0x14)
E = load(r"tgen-decompile\fn\FUN_180114f70.condensed.c")
print("\nFUN_180114f70 writes to the record (+0xd = lVar+7 / param_3 + 0xd):")
for i, l in enumerate(E):
    if re.search(r"\+ 0xd\)|\[7\]|lVar\w* \+ 7\b", l) and "=" in l: print("   :%d %s" % (i + 1, l.strip()[:130]))
print("   (none above = the evaluator never writes +0xd)")
