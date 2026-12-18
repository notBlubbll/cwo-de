import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
ic = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes"

def blocks(tree):
    p = os.path.join(ic, tree, "CMakeLists.txt")
    txt = open(p, encoding="utf-8", errors="replace").read()
    out = []
    for m in re.finditer(r"add_library\s*\((.*?)\)\s*(?=\n\n|\n[a-z#\n])", txt, re.S):
        out.append(m.group(0)[:400])
    return txt, out

for tree in ("alpha", "release"):
    txt, bl = blocks(tree)
    print("=" * 30, tree, "=" * 30)
    # the header (first 60 lines) — where global flags like WINDOWS_EXPORT_ALL_SYMBOLS live
    head = txt.split("\n")[:60]
    print("--- head ---")
    for i, ln in enumerate(head):
        if ln.strip():
            print("  %3d: %s" % (i + 1, ln[:120]))
    print("--- add_library blocks ---")
    for b in bl:
        first = b.split("\n")[0]
        print("  | " + first[:110])
        for ln in b.split("\n")[1:]:
            if ln.strip():
                print("  |   " + ln.strip()[:100])
            if len(b) > 400:
                break
    print()
