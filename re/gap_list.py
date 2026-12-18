# gap_list.py -- write the list of second-order helpers (called by the Phase F emitters) that have no
# decompile yet, so they can be decompiled in one batch. Output: re\gap_helpers.txt (comma-separated 0x..).
import re, os, glob, subprocess
D = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re"

decomp = [p for p in glob.glob(os.path.join(D, "decomp", "*.condensed.c")) + glob.glob(os.path.join(D, "struct-decomp2", "fn*", "*.condensed.c"))
          + glob.glob(os.path.join(D, "tgen-decompile", "fn", "*.condensed.c")) if not re.search(r"build021|quarantine|v021|forced", p)]
have = {os.path.basename(p).replace(".condensed.c", "").replace("FUN_", "") for p in decomp}

def callees(addr):
    out = subprocess.run(["python", os.path.join(D, "xref025.py"), "--callees", "0x" + addr], capture_output=True, text=True).stdout
    return dict(re.findall(r"(?:sub|FUN|in_FUN|no_pdata)_(18[0-9a-f]{7})(?:\+0x[0-9a-f]+)? x(\d+)", out))

CRT = set("""1804eed50 1804f34c0 1804f34e0 1804eeb24 1804ef2cc 1804ef294 1804f2fc0 1804f2fe0 1804f2f80 1804f2fb0
1804f2e70 1804eec14 1804eecc8 1804eee48 1804a4660 1804a4c60 1801233f0 180131cb0 1801416e3 1802c0310 18040c3b0
1804f14ac 18057737e 18051a6cf 18051ebc2 1800ad9d0""".split())
EMITTERS = """1800e2b60 1800f4be0 1800e3cc0 1800efd80 1800f08c0 1800e4cc0 1800ff3c0 1800f2540 1804e5a40
1800fc580 1800fcea0 1800fb4c0 1800fbc60 1800fc820 1800e6c10 1800e5ea0 1800ed3d0 1800ed010 1800ebc50 1800ec6f0
1800ed5e0 1800ee410 1804875c0 1804891b0 18048a380 18048efc0 18048e160 18048cae0 18048c030 1800fd5b0
1804e73c0 1804dcf70 1804dc810""".split()

second = {}
for e in EMITTERS:
    for k, v in callees(e).items():
        if k not in have and k not in CRT and k != e:
            second[k] = second.get(k, 0) + int(v)
todo = sorted(second, key=lambda k: -second[k])
with open(os.path.join(D, "gap_helpers.txt"), "w") as f:
    f.write(",".join("0x" + k for k in todo))
print("%d helpers -> gap_helpers.txt" % len(todo))
for k in todo:
    print("   0x%s x%d" % (k, second[k]))
