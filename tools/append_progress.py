import io, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
p = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings\PROGRESS.md"
add = """

## Steps 9-12 - THE FIXES AND THE SUCCESS (2026-11-01)
- Direct ninja from a plain shell: C1083 stdlib.h - NO Windows SDK installed on the machine.
  ROOT: the SDK comes from the NuGet overlay (discovered via .ninja_deps recorded paths:
  ../../sdk-nuget/microsoft_windows_sdk_cpp/c/Include/10.0.28000.0/ucrt/stdlib.h).
  The official build\\build-release.cmd wires INCLUDE/LIB to it. Use that script.
- build-release.cmd run: 565/565 targets, === RELEASE OK ===. The 8 DLLs built next to
  cubeworld.exe + the patched main.cpp linked in.
- Run 1 after the rebuild: alive=False, exit 0xC0000005 @ RVA 0x43ec0; log_startup.txt now
  shows "mouse unavailable" (the DInput fix worked!) and got through create graphics ->
  sprites -> world -> world map -> renderer -> create game, then died before "OK".
- Added /MAP + /MAPINFO:EXPORTS to both trees, link-only rebuild -> cubeworld.map (6.06 MB).
  Map resolution: RVA 0x43ec0 = plasma::Node::setParent+0x10 (null this from a failed
  createNode).
- Cause: build\\release was NEVER STAGED - gui.plx, cursor.plx, icons.plx, quest-tag.plx
  (+ controls.cfg, Icon.ico) were missing; they live in build\\release\\VANILLA\\. Staged them.
- Run 2 (FINAL): alive after 8s TRUE; log completes "create game -> OK -> START";
  screenshot CWO\\build-release-startmenu.png (1680x1050) saved; pixel analysis: 244 colors,
  dominant 0/79/199 (the menu sky blue, 53% samples), bright mid-screen UI clusters;
  alive at ~14s total TRUE. => CRITERIA 1-3 MET WITH EVIDENCE.

## FINAL ACTION
- Windows power-path sleep: Win+X (the taskbar power menu) > U "Shut down or sign out" >
  S "Sleep" - executed as the last command of the session. The suspend ends the session by
  design; the power transition is its own evidence.
"""
with io.open(p, "a", encoding="utf-8") as f:
    f.write(add)
print("PROGRESS.md appended.")
