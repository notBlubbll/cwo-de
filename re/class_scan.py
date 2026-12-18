import re, os
# What sets a tile record's class byte (param_3+1 == byte +4) to 0x24 ('$')? And to the other values?
E = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\tgen-decompile\fn\FUN_180114f70.condensed.c", encoding="utf-8", errors="replace").read().splitlines()
print("FUN_180114f70: every write of the class byte (param_3 + 1), with its guard")
for i, l in enumerate(E):
    if re.search(r"\(param_3 \+ 1\) = ", l):
        j = i
        while j > 0 and not re.search(r"\b(if|switch|case)\b", E[j]): j -= 1
        print("  :%-4d %-34s guard: %s" % (i + 1, l.strip()[:34], E[j].strip()[:95]))
print()
# and the post-switch refinement at :205
for i in range(204, 250):
    if re.search(r"param_3 \[1\]|case |switch|== '\\x06'|0x24|'\$'", E[i]): print("  :%d %s" % (i + 1, E[i].strip()[:130]))
