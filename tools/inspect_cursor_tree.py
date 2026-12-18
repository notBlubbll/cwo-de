import json, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = json.load(open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\plx-model\cursor.plx.tree.json", encoding="utf-8"))
print("top-level: %d" % len(t))
for n in t:
    print("  %-22s id=%-4d %s" % (n.get("name"), n.get("id"), "children=%d" % len(n.get("children", [])) if "children" in n else "len=%d" % n.get("len", 0)))
print()
for n in t:
    if n.get("name") in ("Node", "TextShape", "SmoothMeshShape", "Transformation", "Display"):
        print("=== %s (id %d) ===" % (n["name"], n["id"]))
        for sub in n.get("children", []):
            if "children" in sub:
                print("  %-26s children=%d" % (sub["name"], len(sub["children"])))
                for s2 in sub["children"][:4]:
                    print("    %-24s len=%d data=%s" % (s2["name"], s2.get("len", 0), (s2.get("data") or "")[:56]))
            else:
                print("  %-26s len=%-5d data=%s" % (sub["name"], sub.get("len", 0), (sub.get("data") or "")[:64]))
