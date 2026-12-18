import re, subprocess, sys, time
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
bd = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release"
mapfile = bd + r"\cubeworld.map"

# 1. run + crash
subprocess.run(["powershell", "-Command",
    "Remove-Item '%s\\log_startup.txt' -ErrorAction SilentlyContinue; $p = Start-Process '%s\\cubeworld.exe' -WorkingDirectory '%s' -PassThru; Start-Sleep 6; Write-Output ('alive: ' + (-not $p.HasExited)); if ($p.HasExited) { Write-Output ('exit: ' + $p.ExitCode) }" % (bd, bd, bd)],
    capture_output=True, text=True, timeout=60)

# 2. the fresh event log entry
ev = subprocess.run(["powershell", "-Command",
    "Get-WinEvent -FilterHashtable @{LogName='Application'; StartTime=(Get-Date).AddMinutes(-2)} | Where-Object { $_.Message -match 'cubeworld' } | Select-Object -First 1 | ForEach-Object { $_.Message }"],
    capture_output=True, text=True, timeout=60)
msg = ev.stdout
m = re.search(r"Fault offset: 0x([0-9a-f]+)", msg)
print("event:", msg.strip().split("\n")[3] if len(msg.strip().split("\n")) > 3 else msg[:200])
if not m:
    print("no crash event found — maybe it survived?!"); sys.exit(0)
fault_rva = int(m.group(1), 16)
print("fault RVA: 0x%x" % fault_rva)

# 3. resolve in the map
best = None
pat = re.compile(r"^ [0-9a-f]{4}:([0-9a-f]{8})\s+(\S+)\s+([0-9a-f]+)\s+f?:?(.*)$")
for ln in open(mapfile, encoding="utf-8", errors="replace"):
    mm = pat.match(ln)
    if not mm: continue
    off = int(mm.group(1), 16)
    # .text starts at RVA 0x1000; map section 0001 = .text typically
    rva = 0x1000 + off
    if rva <= fault_rva:
        if best is None or rva > best[0]:
            best = (rva, mm.group(2), mm.group(4))
if best:
    print("RESOLVED: crash RVA 0x%x -> %s (function %s+0x%x)" % (
        fault_rva, best[1], best[1], fault_rva - best[0]))
else:
    print("no map entry <= RVA")
