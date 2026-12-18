import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
ic = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes"

def game_section(tree):
    p = os.path.join(ic, tree, "CMakeLists.txt")
    txt = open(p, encoding="utf-8", errors="replace").read()
    lines = txt.split("\n")
    hits = []
    for i, ln in enumerate(lines):
        if re.search(r"add_executable|add_library|SHARED|MODULE|target_link_libraries|\.dll|\.lib|OUTPUT_NAME|SUFFIX|d3d9|proxy", ln, re.I):
            hits.append((i + 1, ln.rstrip()[:125]))
    return lines, hits

for tree in ("alpha", "release", "omega"):
    lines, hits = game_section(tree)
    print("=" * 26, tree, "(the target/link section)", "=" * 26)
    # find the LAST add_executable/add_library and print from there
    start = None
    for i, ln in lines.__iter__().__class__ and enumerate(lines):
        if re.search(r"^add_executable|^\s*add_library\((plasma|cubeworld|Cube|cube)", ln):
            start = i
    if start is None:
        start = max(0, len(lines) - 120)
    # print everything after the last thirdparty lib
    for i in range(start, min(start + 120, len(lines))):
        print("  %4d: %s" % (i + 1, lines[i].rstrip()[:128]))
    print()
