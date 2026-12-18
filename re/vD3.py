import re, os
p = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\tgen-decompile\fn\FUN_18022f2d0.condensed.c"
L = open(p, encoding="utf-8", errors="replace").read().splitlines()
print("FUN_18022f2d0 around the one data-driven +0xd write (:462):")
for i in range(448, 466): print("   :%d %s" % (i + 1, L[i].strip()[:150]))
