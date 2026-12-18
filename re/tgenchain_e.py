# tgenchain_e.py — slice/annotate D1_4a1ce0.asm: frame setup, init loops, packer setup, imm-0x400 stores,
# magic qword, and every rbp-disp used in the fill region. Input: %TEMP%\opencode\tgenchain\D1_4a1ce0.asm
import os, re
OUTD = os.path.join(os.environ["TEMP"], "opencode", "tgenchain")
lines = open(os.path.join(OUTD, "D1_4a1ce0.asm"), encoding="utf-8").read().splitlines()
addrs = []
for L in lines:
    a, _, rest = L.partition("\t")
    addrs.append((int(a, 16), rest))
idx = {a: i for i, (a, _) in enumerate(addrs)}
out = open(os.path.join(OUTD, "e_slice.txt"), "w", encoding="utf-8")
def W(*a): out.write(" ".join(str(x) for x in a) + "\n")

def show(lo, hi, title):
    W(f"===== {title}: {lo:#x}..{hi:#x} =====")
    for a, t in addrs:
        if lo <= a <= hi:
            W(f"{a:#x}\t{t}")
    W("")

# frame setup
show(0x1804A1CE0, 0x1804A1D40, "PROLOGUE")
# init loop 2 (tail seen at 0x1804a28c0; head ~0x1804a2850) and everything between end of loop1 and packer
show(0x1804A2780, 0x1804A2920, "INIT LOOPS + centre probe")
# packer setup exact
show(0x1804A2AE7, 0x1804A2B10, "PACKER SETUP")
# all imm 0x400 operands anywhere (fixed, no $ anchor)
W("===== all ', 0x400' stores =====")
for a, t in addrs:
    if re.search(r",\s*0x400\b", t):
        W(f"{a:#x}\t{t}")
W("")
# magic qword fragments
W("===== big immediates >= 0x10000 (mov/movabs candidates) =====")
for a, t in addrs:
    m = re.findall(r",\s*(0x[0-9a-f]+)\b", t)
    for v in m:
        if int(v, 16) >= 0x10000 and int(v, 16) < 0x7FFFFFFF:
            W(f"{a:#x}\t{t}")
            break
W("")
# distinct rbp displacements in fill region
W("===== rbp/rsp disp census in 0x1804a2400..0x1804a2c00 =====")
from collections import Counter
c = Counter()
for a, t in addrs:
    if 0x1804A2400 <= a <= 0x1804A2C00:
        for m in re.finditer(r"\[(rbp|rsp) ([+-]) (0x[0-9a-f]+)\]", t):
            c[(m.group(1), m.group(3))] += 1
for k, v in sorted(c.items(), key=lambda kv: -kv[1]):
    W(f"{k[0]}{'' } +/- {k[1]} : {v}")
out.close()
print("DONE_E")