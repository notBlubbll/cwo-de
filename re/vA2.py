import re, os
o = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c", encoding="utf-8", errors="replace").read().splitlines()
print("beach guard, raw (:1417-1421):")
for i in range(1416, 1422): print("  :%d %s" % (i + 1, o[i].rstrip()[:150]))
# acStack_737's base: what is it assigned from, and is it a record-array base (so index*0x18 lands on +0)?
for i, l in enumerate(o):
    if re.search(r"acStack_737\b", l) and "=" in l and "acStack_737 [" not in l and "acStack_737[" not in l:
        print("  acStack_737 assignment :%d %s" % (i + 1, l.strip()[:140]))
# Does ANY other guard in the generator read the +0x15 byte of that same 6x6 window? (pattern: + 0x15 + <idx>*0x18 on acStack_737 / local_74c)
print("\nreads of byte +0x15 on the 6x6 window / cell array in the generator:")
for i, l in enumerate(o):
    if re.search(r"\+ 0x15 \+ (\(ulonglong\))?(\w+ )*\(?\w+ \+ \w+\)?\)? ?\* ?6\) \* 0x18|\+ 0x15 \+ \w+ \* 0x18", l): print("  :%d %s" % (i + 1, l.strip()[:150]))
