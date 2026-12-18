import re, os
D = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\decomp"
L = open(os.path.join(D, "FUN_1800e5ea0.condensed.c"), encoding="utf-8", errors="replace").read().splitlines()
print("FUN_1800e5ea0 (%d lines): where the block type uVar16 is set" % len(L))
for i, l in enumerate(L):
    if re.search(r"\buVar16 = ", l): print("  :%d %s" % (i + 1, l.strip()[:130]))
print("block word composition + writer:")
for i, l in enumerate(L):
    if re.search(r"CONCAT13\(uVar16|FUN_180114510\(local_120", l): print("  :%d %s" % (i + 1, l.strip()[:150]))
# the dispatch key: confirm 0x1d/0x1e/0x1f -> FUN_1800e5ea0 and that these are POI/structure kinds (cell[0xf]), so 'tree' here is a structure kind
print("shape test FUN_1801108b0 class gates:")
S = open(os.path.join(D, "FUN_1801108b0.condensed.c"), encoding="utf-8", errors="replace").read().splitlines()
for i, l in enumerate(S[:60]):
    if re.search(r"== 0x1f|== 0x1e|== 0x1d|param_4 ==|'\x1f'|'\x1e'|'\x1d'", l): print("  :%d %s" % (i + 1, l.strip()[:130]))
