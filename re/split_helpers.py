import re, os
p = r"C:\Users\User\AppData\Local\Temp\opencode\helpers-025.txt"
L = open(p, encoding="utf-8", errors="replace").read().splitlines()
PRE = "INFO  DecompCreate.java> "
D = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\decomp"
starts = [i for i, l in enumerate(L) if l.startswith(PRE + "=== FUN_")] + [len(L)]
n = 0
for a, b in zip(starts, starts[1:]):
    m = re.search(r"=== (FUN_[0-9a-f]+) @ ([0-9a-f]+)  \(size (\d+)\)", L[a])
    name, addr, size = m.group(1), m.group(2), m.group(3)
    body = []
    for l in L[a + 1:b]:
        t = l[len(PRE):] if l.startswith(PRE) else l
        body.append(re.sub(r"\s+\(GhidraScript\)\s*$", "", t))
    while body and not body[0].strip(): body.pop(0)
    hdr = "// %s @ %s size %s\n// decompiled 2026-12-04 from Ghidra project re\\ghidra-proj\\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)\n" % (name, addr, size)
    open(os.path.join(D, name + ".condensed.c"), "w", encoding="utf-8").write(hdr + "\n".join(body) + "\n"); n += 1
print("saved", n, "helper decompiles to re\\decomp")
