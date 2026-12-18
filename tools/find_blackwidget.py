"""Find the blackwidget node's transform in the gui.plx model (where the 2019 style panel sits)."""
import json
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

m = json.load(open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\plx-model\gui.plx.json", encoding="utf-8"))
tr = m["transforms"]
for i, n in enumerate(m["nodes"]):
    if n.get("name") == "blackwidget":
        print("blackwidget node #%d: name=%r shape=%s transform=%s display=%s flags=%s"
              % (i, n.get("name"), n.get("shape"), n.get("transformation"), n.get("display"), n.get("flags")))
        t = n.get("transformation")
        if t is not None and 0 <= t < len(tr):
            print("  transform attrs:", tr[t]["attrs"])
