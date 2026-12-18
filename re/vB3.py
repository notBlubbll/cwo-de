import re, os
D = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\decomp"
L = open(os.path.join(D, "FUN_1800e5ea0.condensed.c"), encoding="utf-8", errors="replace").read().splitlines()
for i in range(484, 498): print("  :%d %s" % (i + 1, L[i].strip()[:150]))
S = open(os.path.join(D, "FUN_1801108b0.condensed.c"), encoding="utf-8", errors="replace").read().splitlines()
print("\nFUN_1801108b0 (%d lines): class tests" % len(S))
for i, l in enumerate(S):
    if re.search(r"0x1f|0x1e|0x1d|'\x1f'|'\x1e'|'\x1d'", l): print("  :%d %s" % (i + 1, l.strip()[:130]))
