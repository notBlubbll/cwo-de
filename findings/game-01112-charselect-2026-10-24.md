# Game 0.1.12 re-sig + local CWOE update + char-select click decode (2026-10-24)

## Game update (cookbook execution, LOCAL ONLY - publish held for user go)
- New release via CWO+ panel 23:21: `gh-40128979778-1-e5675ebc` = build
  `854fba2e817ae6478ea684302947a49fe3db8babb8869de0d1ce06b04d9c668d`, 2788 files,
  160MB, our patched libssl re-installed ("installed our build" - updater fix held).
  Landed in the PRIVATE library `CWO\game-lib\` (official launcher lib untouched,
  still 6b72ef65).
- cubeworld-avx2.dll: 5,512,216B sha `8DB2477BA2C8F73CE6A61DAE49F0F82FF5CC9B1C0871A39A5A8391C5358BAFBE`
  (0.1.11 was 5,525,528B / `03CBFC0C...`). cubeworld.exe A9771A4D..., baseline 5,319,704B.
- game-lib private lib now has TWO release dirs (6b72ef65 2792 files + 854fba2e 2790).

## Signature scan (tools/sigscan01112.py - parses speedhack.c directly, no transcription)
- GUARD/TIMEOUT all 6 intact: server_silent x2, reconnect x2, login_timeout x2,
  not_responding x1, repl_pause imm x1, repl_pause jl->jmp x1 = 9 total. NO changes.
- T1 (17 rows) all 1-hit. T2 macro doubles (4) all 1-hit. zone3-7 intact.
- zone1: old `81 C7` misses, b-variant `81 C6` hits @ rva 0x2D9E15 (same variant as
  0.1.11). zone2: `81 C1` hits @ rva 0x2DA532. Both already in the table since
  0.1.11 - NO speedhack.c changes, NO dll rebuild needed.
- T4 perm table: perm00..31 all 15 hits, exactly ONE distinct 256B copy - intact.
- ftrace twins intact, imm UNCHANGED: 0x18678 @ rva 0x445880 (tile gen),
  0x2BE8 @ rva 0x2D9390 (zone builder).
- Producer prologue intact, entry MOVED: 0x3103A0 -> **0x30E7C0** (movabs
  48 BA 7F7F.. at entry+0x20). tools/GenHarness/Program.cs ProducerRva updated.
- Domain strings: wollay.win/wollay.com absent (30 'wollay' hits = build-path
  username strings, same as 0.1.11; heap-scan watcher still covers the runtime
  host strings).
- cwol-tp-offsets.py --validate: posOffset=266377520 (0xFE09930),
  mirrorOffset=4471360 (0x443A40) - BOTH UNCHANGED from 0.1.11. globalRva null =
  known retired-extractor state (arena path self-locates). Teleport needs nothing.

## Build + deploy (LOCAL ONLY)
- game-lib.zip rebuilt (stage-gamelib-01112.ps1, pwsh - ZIP create overload:
  compression level goes on CreateEntry, NOT ZipFile.Open): 136,133,649B,
  2791 entries = installed.json + releases\854fba2e...\ ONLY (single-release shape),
  avx2 entry sha verified == 8DB2477B..., installed.json active=854fba2e
  generation 1792874396762. Old zip kept as game-lib.zip.bak.
- Demo exe republished (same command as 21:09Z build): 207,091,402B (197MB),
  23:27:43 build, sha 41459C099A0F221ADA5A4A20EE6A157477C0455EC5892E600B3D0C86E663DB9A.
- Smoke test PASSED (cwoe-test-010910, CWOE_PORT=5299): diag JSON ok, / renders
  200, installed.json flipped to 854fba2e on first boot (generation guard works),
  release extracted.
- DEPLOYED to C:\Users\User\Downloads\CWOE\cwoe.exe (was 21:09Z build). Booted on
  sticky 5281: / 200, installed.json flipped, releases\854fba2e extracted,
  avx2 5,512,216B verified. LEFT RUNNING for the user.
- PUBLISH TO wollay.win HELD (user will say go). Live zip is still the 21:09:35Z
  build (0.1.11).

## Emu (char-select hex-dump instrumentation + local retest path)
- Ladder018.Create01111.cs: unmatched trace now also logs `cre01111 hex[len]:`
  full raw hex ONCE per NEW packet shape (pktShapesDumped HashSet in
  Create01111State; retransmits of a known shape skip). Needed because the
  summaries truncate values.
- WollayEmu.Game rebuilt 23:28 (169,984B dll) + deployed to CWO\run-emu. The
  user's char-select retests go through the DEV panel (port 5280) -> dev run-emu
  emu (one process serves both legs 127.0.0.2/127.0.0.3 on :2235 + dtls_term on
  :1235; panel autostarts it on Play; emu was stopped at 22:57:54 - panel
  restarts it). The demo exe does NOT build the emu in (panel refs CWOL.Core +
  CWOL.Overlay only) - the hex dump only matters for the dev-panel flow.
- Downloads\CWOE\run-emu contains ONLY ladder018 templates (no emu exe) - demo
  custom-hosted connects to the remote forge, no local emu needed there.

## Char-select click WIRE DECODED (from run-emu\ladder-capture.log, 22:57 session)
tools/decode01112click.py parses the segmented layout:
[0:4] cmd 03 | [4:8] tick | [8:12] cls | [12:16] area len | [16:20] client id |
[20:24] server id | [24:28] tick copy | [28:32] seq | [32:34] records len |
[34:36] seg2 len | [36:] records (seg u16 tag, u16 cnt, cnt*u32), then seg2.

- IDLE STREAM (30/s, 140B, seq 0x16): first record `0x0001[6] vals
  {3, 2, 1111111a, 2200051, 1000000, 1}` + 0008[1]=1, 000a[1]=1, 000e[1]=1,
  0010[4]{a06bfa0b, 8c429365, b8262e4f, 31ceb8b}, 001d[2]{28e3, 22},
  0021[1]{c0000000}, 25d6[2]{936580, b8260e}.
- CLICK SHAPE (144B): IDENTICAL packet except the first record becomes
  **`0x0000[7]` with ONE VALUE PREPENDED: N** = `0x0000[7] vals {N, 3, 2,
  1111111a, 2200051, 1000000, 1}` + same tail. N = the pending selection.
  Observed: N=1 @22:57:20.175 (3 retransmits = 1 click), N=0 @22:57:52.013
  (3 retransmits), N=1 @22:57:53.5 (x7).
- After a click the WHOLE 30/s stream switches to the 144B shape with N echoed
  in every packet ("selection pending") - the client waits for the server ack
  that never came (32s wait after click 1; user clicked again at 52s; at 53s
  the client transitioned on its own to the 60B world-keepalive stream
  0000[1]=1, 0006[1]=1, 000e[1]=1 and then the user exited at 54.6).
- Right before click 1: 568B upload (tick 0xf, seq 0xd) with seg2 = manifest
  tables: 0000[1]=40002, 000d[1]=2000f, 0012[4]{10017,10019,5001b,20029},
  0148[1], 014c[3]{10150,10152,10154}, 0156/015a/... series and a long
  (tag,val) offset-table tail (0b42->10b60, 0cfa->10d18, ... val = tag+0x1001e
  pattern) - the char-screen manifest upload.
- Occasional len=168 = idle stream + seg2 {44cf[1]=144d8, 44e1[1]=14f09} and at
  53s len=92/72 with seg2 {44cf, 44e1, 58af[1]=258ce} - unknown small-record
  family (addresses?), logged for the next capture round.

## Next moves
1. Wire the SELECT handler in Ladder018.Create01111.cs: detect the 144B click
   (first record 0x0000[7] with N prepended to the idle value set, no other
   records changed) -> N = clicked roster slot. Expected response (analogy to
   create-screen row acks): ack the row serial + re-serve the pre-intro/intro
   chain with SetActiveChar(roster[N]) + PatchPreIntro 0000 low byte = N +
   roster splice; then on 0006[1]=0 Play serve world entry. Verify with the
   hex dump (the dev emu already has it) on the user's next retest.
2. Publish the 0.1.12 exe to wollay.win AFTER user go: stage zip (cwoe.exe +
   cwoe-linux.sh), upload-flip-010924e.ps1 (dynamic stamp), changelog in BOTH
   index.html copies ("Game 0.1.12 support").
3. If the friend's Linux retest surfaces issues, check blazor-panel-console.log.
