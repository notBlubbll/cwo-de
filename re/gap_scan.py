import re, os, glob, subprocess
D = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re"
decomp = glob.glob(os.path.join(D, "decomp", "*.condensed.c")) + glob.glob(os.path.join(D, "struct-decomp2", "fn*", "*.condensed.c")) + glob.glob(os.path.join(D, "tgen-decompile", "fn", "*.condensed.c"))
decomp = [p for p in decomp if not re.search(r"build021|quarantine|v021|forced", p)]
have = {os.path.basename(p).replace(".condensed.c", "").replace("FUN_", "") for p in decomp}   # 18xxxxxxxx
lines = {}
for p in decomp:
    try: lines[os.path.basename(p).replace(".condensed.c", "").replace("FUN_", "")] = sum(1 for _ in open(p, encoding="utf-8", errors="replace"))
    except Exception: pass
def callees(a):
    out = subprocess.run(["python", os.path.join(D, "xref025.py"), "--callees", a], capture_output=True, text=True).stdout
    return dict(re.findall(r"(?:sub|FUN|in_FUN|no_pdata)_(18[0-9a-f]{7})(?:\+0x[0-9a-f]+)? x(\d+)", out))
crt = set("1804eed50 1804f34c0 1804f34e0 1804eeb24 1804ef2cc 1804ef294 1804f2fc0 1804f2fe0 1804f2f80 1804f2fb0 1804f2e70 1804eec14 1804eecc8 1804eee48 1804a4660 1804a4c60 1801233f0 180131cb0 1801416e3 1802c0310 18040c3b0 1804f14ac".split())
root = {k: int(v) for k, v in callees("0x1804d3ab0").items()}
have_t = [k for k in root if k in have]; miss = sorted(k for k in root if k not in have and k not in crt)
print("section generator: %d direct callees | %d decompiled | %d CRT/infra/other-range | %d NOT decompiled" % (len(root), len(have_t), sum(k in crt for k in root), len(miss)))
print("NOT decompiled:", ["0x" + k for k in miss])
# Of the decompiled ones, which have never been DOCUMENTED (no findings mention)? use size as a proxy for 'read at call-graph level only'
print("\nDECOMPILED but large (>=1500 decompiled lines) = candidates for an unread line-level pass:")
big = sorted(((lines.get(k, 0), k, root[k]) for k in have_t), reverse=True)
for n, k, c in big:
    if n >= 1500: print("   0x%s  %5d lines  called x%d" % (k, n, c))
