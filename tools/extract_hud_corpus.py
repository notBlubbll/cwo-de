"""Extract the HUD decompile corpus from the Ghidra log into a clean .c file."""
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

LOG = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\v021\ui-hud-decompile.log"
OUT = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\v021\ui-hud.c"

lines = open(LOG, encoding="utf-8", errors="replace").read().split("\n")
out = []
capture = False
for ln in lines:
    if "DecompTargets.java> === FUN_" in ln:
        capture = True
        out.append(ln.split("DecompTargets.java> ", 1)[1].split("  (GhidraScript)")[0].rstrip())
        continue
    if not capture:
        continue
    if ln.startswith("INFO  REPORT:"):
        capture = False
        continue
    if ln.startswith("INFO  "):
        body = ln[len("INFO  "):]
        if body.startswith("DecompTargets.java> "):
            body = body[len("DecompTargets.java> "):]
        elif "GhidraScript" in body:
            continue
        out.append(body)
        continue
    out.append(ln.rstrip())

open(OUT, "w", encoding="utf-8").write("\n".join(out))
print("wrote", OUT, len("\n".join(out)), "bytes", len(out), "lines")
