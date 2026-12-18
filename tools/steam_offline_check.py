import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"

print("=== platform/SteamOffline.cpp (our build's Steam stub) ===")
p = os.path.join(rel, "platform", "SteamOffline.cpp")
txt = open(p, encoding="utf-8", errors="replace").read()
lines = txt.split("\n")
print("  %d lines" % len(lines))
for i, ln in enumerate(lines[:60]):
    s = ln.rstrip()
    if s:
        print("  %4d: %s" % (i + 1, s[:130]))
print("  ...")
print()
print("=== the multiplayer entry points in Game.cpp (host/join UI hooks) ===")
gp = os.path.join(rel, "src", "cube", "Game.cpp")
gl = open(gp, encoding="utf-8", errors="replace").read().split("\n")
for i, ln in enumerate(gl):
    if re.search(r"m_host\.|m_client\.|HostSession|joinSession|invite|Multiplayer", ln):
        print("  L%d: %s" % (i + 1, ln.strip()[:125]))
