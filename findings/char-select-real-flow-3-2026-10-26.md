# CWO v24.43 — REAL 0.1.12 login/char-select flow + the matdebug cave at /spawn (2026-10-26)

## Shipped
- **EMU v24.43**: `run-emu\WollayEmu.Game.dll` 212992B **CRC32 5F805898** (dotnet publish, zero warnings): the REAL 0.1.12 login/char-select flow served from byte-exact capture templates, gated on `creRealReady`.
- **DLL v24.43**: plus-x64.dll 529402B **CRC32 FECF8055** (gcc 16.2.0, zero warnings, `plotme armed v24.43`): the matdebug cave AT /spawn. Deployed + hash-verified to ALL 10 copies (every copy B6324E93 -> FECF8055):
  - `CWO\CWO\tools\plus-x64.dll`
  - `CWO\run-mitm\plus-x64.dll`
  - `CWO\panel-publish\plus-x64.dll`
  - `CWO\run-blazor\plus-x64.dll`, `CWO\run-blazor\run-mitm\plus-x64.dll`
  - `CWO\CWO\WollayClient.Blazor\plus-x64.dll`, `CWO\CWO\WollayClient.Blazor\panel-publish\plus-x64.dll`
  - `CWO\CWO\WollayClient.Blazor\bin\Release\net11.0\plus-x64.dll`, `...\net11.0\win-x64\plus-x64.dll`, `...\net11.0-windows\win-x64\plus-x64.dll`
- Doc rows appended to `docs\mixed-world-flatpatch.md` after the v24.42 row: `char-select-real-flow-3 (emu build 5F805898; no DLL change - WollayEmu.Game only)` + `v24.43 (build FECF8055, armed line "plotme armed v24.43")`.

## Ground truth — the real 0.1.12 capture
Source: `run-mitm\dtls-plain-s2-inworld.jsonl` (3.9GB, 38 sessions). Windows: type-A rejoin head L1..L130, type-B char screen L37620..L37740. 251 packets staged to `run-emu\ladder01112-real-stage\` (`L<line>-<dir>-<len>.bin`), verified line-by-line against `Temp\opencode\real01112-manifest.txt` + `s2-key-packets.txt`.

### TYPE-A rejoin (open `0000[1]=N>0`), ids 1a01e2f0/258e361d
ack-48 x3 (L13) -> login-80 x3 (L16) -> keepalive-40 (L19) -> confirm-52 (L20) -> sheet-1008 (L30) -> sheet-1200 (L32) -> seg-936 (L33) -> sheet-1200b (L35) -> seg-936b (L36) -> seg-07fc (L38) -> acklist-168 (L39) -> seg-07fcb (L41) -> acklist-140 (L42) -> acklist-156 (L44); then the client streams loading keepalives (`0006[1]=1`) and enters the world straight (L80+) — no click.

### TYPE-B char screen (open `0000[1]=0`), ids e0ee34e3/420d2e8a
ub-ack-48 x3 (L37638) -> ub-login-80 x3 (L37641) -> ub-login-60 (L37644) -> ub-keepalive-40 x2 (L37646) -> roster-76 (L37655) -> [sheet-1200 + tail-160] -> [sheet-1200b + seg-ffff + tail-192] -> [sheet-1200c + seg-ffffb + tail-164] -> [sheet-1200d + seg-ffffc + tail-164b] (L37657..71) -> ub-seg-07fc (L37673) -> trailer-216 (L37674, `0000[1]=0x20003`) -> trailer-124 (L37676) -> ack-112 (L37678) -> ack-160 (L37679) -> ack-160b (L37681); then each ~30ms open retransmit is answered with a steady UI lane (L37683+: 136/116/108/100/96/76/72 rotation).

### Semantics settled
- **THE CLIENT OWNS ITS SLOT**: the open's `0000[1]` is the client's LOCAL pending slot (0 = char screen — served EVEN when a char exists at slot 0; N>0 = rejoin slot N straight to the world). The server's sheet composite `(1<<16|slot)` only CONFIRMS. The whole capture holds zero server-initiated slot moves and zero clicks. Slots 0-based (fam1+1 = CLANA@index 1; live residue 2 = display card 3; the user's client residue is now 0 -> card 1 preselected naturally).
- fam1+slot = rejoin sheet; fam2+step = create chain (0x20003 = create-panel step 3, same family as the 0.1.11 create chain); fam1+6 = login ack; client `0000[6]/[7]` echoes = `(count<<16|tag)` ack lists.
- Capture "re-sends" are byte-DIFFERENT sheet segments (md5-verified: L32≠L35, L33≠L36, L38≠L41, all four ub-sheets, all three ffff-segs, L37679≠L37681) — each kept as its own template.

## Templates
43 `real-*.bin` in `run-emu\ladder01112\` (the LoadReal01112 required list). Extraction/curation scripts: `Temp\opencode\extract_real01112.py` + `curate_real01112.py` (md5s logged in the curation output).

## Code changes (WollayEmu.Game)
- NEW `CWO\CWO\WollayEmu.Game\Ladder018.Real01112.cs` — LoadReal01112, RestampReal (BOTH captured id pairs -> live ids; tick `[4:8]` + mirrored `[24:28]`), SendReal, PatchRealSheet (PatchCreateIntro lanes + composite `(1<<16|slot)`), PatchRealRosterName (4ea4/4ea8/4eaa), ServeRealRejoinChain (`cs.realPhase = 1;` @ line 190), ServeRealCharScreen (`cs.realPhase = 2;` @ line 249), ServeRealSteady.
- `Ladder018.Create01111.cs` — state fields (realPhase/realSteadyIdx/realLastSteadyAt/echoSlot) @ ~127-131 (`internal int echoSlot = -1;       // last client sheet-state echo slot (tracked, never set)`); REAL PLAY gate (the 224B family) @ 666 (`// ---- v24.43 REAL 0.1.12 PLAY (the 224B family) -------------------------`); sheet-state echo swallow (544B/132B) @ 708; open-gate slot routing + steady answers (logs @812/819). Both gates sit BEFORE the 683B man-block in HandleCreate01111.
- `Ladder018.cs:178` — `LoadReal01112();` wired after LoadCreate01112.
- Gate shapes: Play = `0000[1]{slot} + 0006[1]{0} + 000a cmd1`, len>=130, no 000e/0002, `!st.routed`, retransmit dedupe via `realPhase == 1`; echo swallow = `0000[1] + 0003[2] + 001d + 0008 + 000a==1`, len 130..600, no 000e/0002/`0006{0}`. Gated on creRealReady — absent templates = v24.42 0.1.11-chain behavior byte-for-byte.
- Rejoin/Play answer: serve the real fam1+slot sheet chain, then arm `pendingSelIdx`/`pendingSelAt` so the EXISTING commit detector (0006[1]=1 keepalives, no 0001, len<130, <15s) serves ServeWorldEntry + world-steady handoff — no new loading handler.

## Race/class ground truth (belt-and-braces RE)
- `C:\Tools\ghidra-work\decomp-race.txt` (Ghidra headless, cubeworld-avx2.dll 854fba2e = 0.1.12, analysis timed out at 480s but the postScript completed): targets 18023a200/18023b0b5 -> `FUN_180239f00` @ 180239f00 = "updating character_creation_widget" (cout string), signature `(ctx, raceGender, class, a, b, c)`, dedup-cached at ctx+0xc8228..238. Targets 180251b36/180251c97 -> `FUN_180251590` @ 180251590 = the nameplate/tooltip builder (name or "NPC" + race + class labels).
- **The widget consumes raceGender DIRECTLY**: race name = `PTR_DAT_1804b5830[raceGender]`, a 16-entry table with each race name DOUBLED — elf,elf,human,human,dwarf,dwarf,goblin,goblin,lizardman,lizardman,undead,undead,frogman,frogman,orc,orc (dumped from the dll: image_base 0x180000000, table rva 0x4b5830). So race = raceGender>>1, gender = raceGender&1 — the exact wire `000f[2]` encoding the emu writes (`raceGender = (Model & 0xFF)*2 + Gender`). WOLFECHO Model 4 Gender 0 -> raceGender 8 -> 'lizardman'.
- Race order (nameplate `PTR_DAT_1804b8d68`, 1-based): 1 elf, 2 human, 3 dwarf, 4 goblin, 5 lizardman, 6 undead, 7 frogman, 8 orc — matches the custom-chars Model comment (0..7) exactly.
- Class table `PTR_s_WARRIOR_1804b58b0` (1-based, 17): 1 WARRIOR, 2 ROGUE, 3 MAGE, 4 RANGER, 5..13 unknown, 14 INNKEEPER, 15 WEAPON VENDOR, 16 ARMOR VENDOR, 17 ITEM VENDOR.

## DLL v24.43 — the cave at /spawn
- `PM_DBG_CX/CY = 80/80` (map (+80,+80)): `#define PM_DBG_CX    80  /* v24.43: the cave center = map (+80,+80); the */` (plus.c:1973). The 161x161 footprint spans map 0..160, fully on ONE side of the +2^31 wrap (the v24.39 seam fix keeps).
- The NW-corner MOUTH is carved at BOTH sinks: pm_dbg_stamp_column's wall branch skips the mouth columns (`if (sdx <= -(PM_DBG_HR - 5) && sdy <= -(PM_DBG_HR - 5)) { g_pm_self = 0; return; }`, plus.c:~3537-3540) and pm_wrap_writer's mode-4 z-band branch writes explicit air for the same region BEFORE the wall test (plus.c:~3686-3694). The floor band below still paints mat 2. /spawn (map 0,0 = sdx/sdy -80/-80) lands ON the cave floor IN the mouth, facing SE into the interior. The station grid (sdx -56..55, sdy -70..-43) and the south-wall 96x24 chart are provably OUTSIDE the mouth zone (sdx/sdy <= -75) — the carve cannot touch them.
- **Build gotcha (the silent exit-1)**: msys2 gcc 16.2.0 needs `C:\msys64\mingw64\bin` on PATH to spawn cc1 — a bare absolute-path invocation exits 1 with NO output. Built via Start-Process with stderr file-captured: ZERO warnings.

## Stale-build anomaly (resolved)
No emu process running; `GameService.cs:3948` (`private void StartEmu(string tapePath, string bindIp)`) spawns `CwoPaths.EmuGameExe` = `run-emu\WollayEmu.Game.exe` with WorkingDirectory run-emu, fresh per Play — the next panel Play runs the v24.43 bytes; the panel (WollayClient.Blazor pid 14080, run-blazor) needs NO restart. The staging dirs (publish-emu, box-update-stage, emu-publish-game, deploy-remote) are never spawned by the panel.

## User test steps
1. Panel Play -> char screen: WOLFECHO preselected at card 1 (client slot 0 = display card 1; the server never moves slots) — no slot dance.
2. Play -> the fam1+slot sheet chain -> world entry as the male LIZARDMAN (Model 4, Gender 0, L1).
3. Respawn as before (emu-respawn-1).
4. Panel world type 'matdebug' -> join -> /spawn -> you stand IN the cave mouth facing SE; pads + chart inside; all footprint chunks load (no seam piece).
5. gallery v24.38 + plotme v24.41 regression checks.

## Open items
- REAL-mode re-arm + cwoe.exe republish (embedded payload still v24.36) — gated on the above confirmations.
- REPLAY-leg watch: the manifest swallow is leg-wide; gate per-leg if the record-player leg regresses.
- Leaked-chunk/rendering investigation (v24.42 row) still open.
