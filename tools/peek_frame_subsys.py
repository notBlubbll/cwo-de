import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\frame-subsys-decompile.c").read()

# CRITERION 3: FUN_180207BF0 — the widget submission (tessellation answer!)
m = re.search(r"(?s)// ===== FUN_180207bf0 .*?(?=// ===== FUN_|\Z)", t)
if m:
    lines = m.group(0).split("\n")
    print("== FUN_180207BF0 (widget submission): %d lines ==" % len(lines))
    print("sig: %s" % lines[2].strip()[:120])
    calls = set()
    for ln in lines:
        for mm in re.finditer(r"FUN_[0-9a-f]{9}", ln):
            calls.add(mm.group(0))
    print("calls: %s" % sorted(calls))
    for i, ln in enumerate(lines):
        if any(k in ln.lower() for k in ("vertex", "index", "buffer", "upload", "draw", "quad", "tri", "tessell", "sprite", "texture", "uv", "color")):
            print("  L%d: %s" % (i, ln.strip()[:160]))
else:
    print("FUN_180207BF0 not in decompile!")
print()

# CRITERION 2: FUN_18031D040 — the game::run big callee
m2 = re.search(r"(?s)// ===== FUN_18031d040 .*?(?=// ===== FUN_|\Z)", t)
if m2:
    lines2 = m2.group(0).split("\n")
    print("== FUN_18031D040 (game::run big callee): %d lines ==" % len(lines2))
    print("sig: %s" % lines2[2].strip()[:120])
    calls2 = set()
    for ln in lines2:
        for mm in re.finditer(r"FUN_[0-9a-f]{9}", ln):
            calls2.add(mm.group(0))
    print("calls (%d): %s" % (len(calls2), sorted(calls2)[:30]))
else:
    print("FUN_18031D040 not in decompile (failed?)")
print()

# per-frame subsystems: what are they?
for name, label in (("18015ea20", "per-frame A"), ("1801597a0", "per-frame B"), ("180158220", "per-frame C"), ("18015fd00", "per-frame D")):
    m3 = re.search(r"(?s)// ===== FUN_%s .*?(?=// ===== FUN_|\Z)" % name, t)
    if m3:
        lines3 = m3.group(0).split("\n")
        calls3 = set()
        for ln in lines3:
            for mm in re.finditer(r"FUN_[0-9a-f]{9}", ln):
                calls3.add(mm.group(0))
        interesting = [ln.strip()[:140] for ln in lines3 if any(k in ln.lower() for k in ("sprite", "mesh", "draw", "render", "chunk", "terrain", "column", "entity", "creature", "world", "audio", "sound", "network", "packet"))]
        print("== %s (%s): %d lines, %d calls ==" % (label, name, len(lines3), len(calls3)))
        for s in interesting[:8]:
            print("   %s" % s)
    else:
        print("== %s (%s): NOT FOUND ==" % (label, name))
    print()
