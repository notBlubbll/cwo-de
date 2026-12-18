import re, os
D = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re"
gen = open(os.path.join(D, "tgen-decompile", "fn", "FUN_1804d3ab0.condensed.c"), encoding="utf-8", errors="replace").read().splitlines()
print("=== the switch that dispatches FUN_1800fd5b0 ===")
for i, l in enumerate(gen):
    if "FUN_1800fd5b0" in l:
        j = i
        while j > 0 and "switch" not in gen[j]: j -= 1
        print("  call at :%d   switch at :%d : %s" % (i + 1, j + 1, gen[j].strip()[:110]))
        for k in range(j, j + 3): print("       :%d %s" % (k + 1, gen[k].strip()[:110]))
        # which case label precedes the call?
        c = i
        while c > j and not re.match(r"\s*case ", gen[c]): c -= 1
        print("       case label at :%d : %s" % (c + 1, gen[c].strip()[:60]))
# puVar40 is a ushort* -> index 7 = byte +14 = 0xe. Confirm the declaration.
for i, l in enumerate(gen):
    if re.search(r"ushort \*puVar40|puVar40 = ", l): print("  puVar40 declared/assigned :%d %s" % (i + 1, l.strip()[:120]))
print("\n=== the poison fills in FUN_1800fd5b0 (10th arg 0x13) ===")
P = open(os.path.join(D, "decomp", "FUN_1800fd5b0.condensed.c"), encoding="utf-8", errors="replace").read().splitlines()
for i, l in enumerate(P):
    if re.search(r"FUN_180110440\(.*0x13\)|FUN_180110440\(.*\)$", l) and i < 560:
        seg = " ".join(x.strip() for x in P[i:i + 3])
        if "0x13" in seg: print("  :%d %s" % (i + 1, seg[:170]))
