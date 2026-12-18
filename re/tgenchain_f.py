# tgenchain_f.py — store census of the two refiners (D2/D3 asm dumps): can they reach the D1 stack grid?
# Also slices D1 around the [rbp+0x18538]/[rbp+0x18508] setters.
import os, re
from collections import Counter
OUTD = os.path.join(os.environ["TEMP"], "opencode", "tgenchain")
out = open(os.path.join(OUTD, "f_refiners.txt"), "w", encoding="utf-8")
def W(*a): out.write(" ".join(str(x) for x in a) + "\n")

for tag in ("D2_22f2d0", "D3_236130"):
    lines = open(os.path.join(OUTD, tag + ".asm"), encoding="utf-8").read().splitlines()
    W(f"===== {tag}: {len(lines)} insns =====")
    # every store: dst is first operand mem
    c = Counter()
    stores = []
    for L in lines:
        a, _, t = L.partition("\t")
        parts = t.split(None, 1)
        if len(parts) < 2: continue
        mn, rest = parts
        if mn.startswith(("mov", "add", "or", "and", "xor", "sub", "inc", "dec", "vmov", "vpins")) and "]" in rest:
            m = re.match(r"^(\w+(?: \w+)?)*?\s*(byte|word|dword|qword|xmmword|ymmword)? ?ptr \[([^\]]+)\]", rest)
            dst = None
            mm = re.search(r"\[((?:[re bx]+" ")|[^\]]+)\]", rest)
            # simpler: take first [...] group
            g = re.findall(r"\[([^\]]+)\]", rest)
            if g and (mn == "mov" or mn.startswith("v")):
                dst = g[0]
                # classify: is it the FIRST bracketed group (i.e. destination)? crude but ok for mov/vmov
                c[re.sub(r"0x[0-9a-f]+", "H", dst)] += 1
                stores.append((a, t))
    W(f"total store-ish insns: {len(stores)}")
    W("--- top dst-form skeletons ---")
    for k, v in c.most_common(25):
        W(f"{v:6d}  [{k}]")
    W("--- stores whose dst mentions *4/*8 index or stride-like disps 0x600/0x18/0xc00 ---")
    n = 0
    for a, t in stores:
        g = re.findall(r"\[([^\]]+)\]", t)
        if not g: continue
        d = g[0]
        if re.search(r"\*", d) or re.search(r"0x(600|c00|18)\b", d):
            W(f"{a}\t{t}")
            n += 1
            if n > 120: W("... truncated"); break
    W("")

# D1 slice: setters of local_110/local_140 slots
d1 = open(os.path.join(OUTD, "D1_4a1ce0.asm"), encoding="utf-8").read().splitlines()
W("===== D1 slice 0x1804a2140..0x1804a2260 (local_110/140 setter context) =====")
for L in d1:
    a, _, t = L.partition("\t")
    try: av = int(a, 16)
    except: continue
    if 0x1804A2140 <= av <= 0x1804A2260:
        W(L)
out.close()
print("DONE_F")