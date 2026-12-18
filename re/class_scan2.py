import re, os
o = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c", encoding="utf-8", errors="replace").read().splitlines()
# the beach-rule guard reads acStack_737[ (tx*.. + tz*..) * 0x18 ]  -- byte +0 of the 0x18 record = the +0x00 byte.
print("beach guard (:1417-1421):")
for i in range(1416, 1422): print("   :%d %s" % (i + 1, o[i].strip()[:140]))
# where is acStack_737 filled? It is the 6x6 extended-footprint record window. Find its base pointer and what byte 0 is.
for i, l in enumerate(o):
    if re.search(r"acStack_737\s*=|acStack_737\)", l): print("   def :%d %s" % (i + 1, l.strip()[:140]))
# which record byte is '+0'? In FUN_180114f70 the record's byte +0 is the LOW byte of the u16 at +0 (coords/packed). Check.
E = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\tgen-decompile\fn\FUN_180114f70.condensed.c", encoding="utf-8", errors="replace").read().splitlines()
print("\nFUN_180114f70 record +0 (u32 param_3[0]) writes:")
for i, l in enumerate(E):
    if re.search(r"param_3\[0\] = |\(param_3 \+ 0\) = |\*param_3 = ", l): print("   :%d %s" % (i + 1, l.strip()[:130]))
