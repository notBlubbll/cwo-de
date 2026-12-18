# Patching the client's connection guard (cubeworld-avx2.dll) — recipe for current & future versions

This documents the RE + runtime-patch pipeline for the client-side connection
guard (the desync/kick logic) in Cube World Omega 0.1.x `cubeworld-avx2.dll`.
It was developed on the shipped demo builds:

- `69bc9c7e…` (official launcher install) — first analyzed, Ghidra project `CWO69`
- `55ece943…` (current demo release) — Ghidra project `CWO55`

The two builds share the same code; only addresses shift (verified by byte
comparing the keeper regions: identical instructions, only RIP-relative
displacement immediates differ). All RE results transfer between them via
byte-signature search, not addresses.

## 1. How the client's connection state machine is structured

Everything below was found from anchor strings (the game logs its connection
events to **std::clog**, which lands on the process stderr):

| Function (69bc VA) | Role | Key events logged |
|---|---|---|
| `FUN_1801e7b60` | login/handshake keeper (f0 01 / f0 03 re-send, 1s pacing) | `server_silent` (5001 ms), `reconnect_started` (20001 ms), `login_timeout` (45001 ms), `ticket_failed` |
| `FUN_18016f2e0` | **in-world session keeper** (45 KB, the kick orchestrator) | same thresholds + `logout_sent`, `logout_started`, `replication_paused`, "SERVER NOT RESPONDING" UI at 15000 ms silence |
| `FUN_18017cbf0` | character-state machine (40 KB) | `character_state_pending`, `character_state_ready`, `character_position_invalid`, `replication_resumed` |
| `FUN_1801acdb0` | realm connection failure reporter | "REALM CONNECTION FAILED" |
| `FUN_1801e8c10` etc. | 22 logger wrappers → write `[Connection] event=<name> time_ms=…` to clog | — |

Important: all keeper thresholds are measured on the **speedhack-scaled
virtual clock**. At N× speed, 5001 scaled ms is only 5001/N real ms — the
guards fire N× sooner in wall time. This is why the kick appears at ≥2×.

Event-name vocabulary in the string pool (useful anchors):
`login_accepted/denied/started/timeout/waiting_for_session`,
`logout_sent/started`, `server_silent`, `reconnect_started`,
`reconnect_ticket_rejected`, `ticket_failed`,
`realm_switch_connected/failed/rejected/started`, `realm_transition`,
`character_state_pending/ready`, `character_position_invalid`,
`replication_paused/resumed`, `pending_seq`, `expected_seq`,
`remote_sequence`, `travel_request_started/rejected`.

## 2. Ghidra headless pipeline (repeatable recipe)

Tools: Ghidra 12.1.4 (`C:\Tools\ghidra_12.1.4_PUBLIC`), scripts in
`C:\Tools\ghidra-work\scripts\` (StringXrefScan, EventXrefScan, DumpAsm,
DecompDump, DecompBig, MemMapDump).

### 2.1 Import + analyze a new build (~10 min)

```powershell
New-Item -ItemType Directory -Path 'C:\Tools\ghidra-work\cwoXX' -Force   # must exist!
& 'C:\Tools\ghidra_12.1.4_PUBLIC\support\analyzeHeadless.bat' `
    'C:\Tools\ghidra-work\cwoXX' CWOXX `
    -import '<path to cubeworld-avx2.dll>' `
    -analysisTimeoutPerFile 3600 `
    -scriptPath 'C:\Tools\ghidra-work\scripts'
```

Later runs reuse the project (`-process -noanalysis` — opens in ~1 min):

```powershell
& 'C:\Tools\ghidra_12.1.4_PUBLIC\support\analyzeHeadless.bat' `
    'C:\Tools\ghidra-work\cwoXX' CWOXX -process -noanalysis `
    -scriptPath 'C:\Tools\ghidra-work\scripts' `
    -postScript EventXrefScan.java 'C:/Tools/ghidra-work/scan-out/event-xrefs.txt'
```

### 2.2 Map the state machine (EventXrefScan)

`EventXrefScan.java` scans all defined strings for the known event names and
prints every code reference that reaches them — the referencing function IS
the handler. Update its `EVENTS` array when new event names appear.

```powershell
# find the handler functions:
-postScript EventXrefScan.java '<out>'
# decompile a big (40-45 KB) handler with a long timeout:
-postScript DecompBig.java '<out>' 1500 <hexaddr>
# decompile normal-sized ones:
-postScript DecompDump.java '<out>' <hexaddr>...
# raw disassembly windows around a known call site (when decompile chokes):
-postScript DumpAsm.java '<out>' 0x300 0x300 <hexaddr>...
```

### 2.3 Locating the same logic in a NEW build without re-analyzing

The keeper thresholds are byte-searchable in the raw DLL file
(section map: `.text` raw starts at file offset 0x400, RVA base 0x1000):

| Byte pattern (x64) | Meaning |
|---|---|
| `48 81 F9 89 13 00 00` | `cmp rcx, 5001` — server_silent threshold (2 hits: login + in-world keeper) |
| `48 3D 21 4E 00 00` | `cmp rax, 20001` — reconnect_started threshold (2 hits) |
| `48 3D C9 AF 00 00` | `cmp rax, 45001` — login_timeout threshold (2 hits) |
| `48 3D 98 3A 00 00` | `cmp rax, 15000` — "SERVER NOT RESPONDING" gate |

Search them with a simple byte scan (PowerShell or a small script). If the
new version changed the thresholds, locate the code by the surrounding
LEA-referenced event-name strings instead (scan `.text` for RIP-relative
LEAs that target the "server_silent" string VA).

## 3. Runtime patch delivery (no on-disk DLL modification)

**Never patch the DLL on disk** — the launcher's updater hashes releases and
an on-disk change breaks the auto-update. The plus DLL
(`CWO\tools\plus.c` → `plus-x64.dll`, injected at game start) is
the delivery vehicle: it already scans process memory at runtime (the
wollay.com → wollay.win domain patch uses the same machinery).

### The shipped guard patch (threshold widening)

`guard_patch_scan()` in `plus.c` patches the four keeper compares
`guard_patch_scan()` in `plus.c` patches the keeper compares in-place
(imm32 only - same instruction length, nothing moves), plus the
`replication_paused` silence gate (rows 5-6):

| Signature (AOB) | Original | Replacement | Meaning | Hits |
|---|---|---|---|---|
| `48 81 F9 89 13 00 00` | `cmp rcx,5001` | `cmp rcx,60001` | server_silent (both keepers) | 2 |
| `48 3D 21 4E 00 00` | `cmp rax,20001` | `cmp rax,120001` | reconnect_started (both keepers) | 2 |
| `48 3D C9 AF 00 00` | `cmp rax,45001` | `cmp rax,120001` | login_timeout (both keepers) | 2 |
| `48 3D 98 3A 00 00` | `cmp rax,15000` | `cmp rax,60001` | "SERVER NOT RESPONDING" UI gate | 1 |
| `48 2B 8B C8 00 00 00 BA 00 5E D0 B2` | `mov edx,0xB2D05E00` (3.0 s) | `mov edx,0xFFFFFFFF` (4.29 s) | replication_paused silence threshold (backstop) | 1 |
| `48 39 D1 0F 8C 43 02 00 00` | `cmp rcx,rdx; jl +0x243` | `cmp rcx,rdx; jmp +0x244; nop` | never enter the silence-based replication pause | 1 |

### The replication_paused gate (the actual trip at speed)

Decompiling the in-world keeper (69bc `FUN_18016f2e0`, keeper.c line 8179)
exposed the decision none of the four compares cover - the in-world
**3.0-second silence gate**:

```
sub   rcx, [rbx+0xC8]      ; delta_ns = virtual_now - last_heard_ns
mov   edx, 0xB2D05E00      ; 3,000,000,000 ns = 3.0 s
cmp   rcx, rdx
jl    +0x243               ; < 3s: skip; fallthrough = pause + world reset
```

The fallthrough block zeroes the entity snapshot (`0x1de00`-sized slot array),
captures a fresh one, sets `character_state_pending` and logs
`replication_paused silence_ms=<n>` - after which the character-state machine
re-requests entry (event 0x1A lambda, the 884B `f0 03` manifest=1 loop every
2.2 s, 26 tries) and the session is the observed "zombie" (rescue re-pushes
ignored). At 5x the 3.0 s virtual silence accrues in **0.6 s wall time** -
matching the observed trip after a ~1 s 5x burst (18:47 session). The four
widened compares above never got the chance to matter because this gate fires
first.

Row 6 neutralizes the silence-based entry entirely (unconditional `jmp` to the
same skip target). Server-driven pause/reconnect paths are separate call sites
and remain intact; the widened 120 s `reconnect_started` remains the
genuine-outage net. Row 5 is a layered backstop: if a future build's jump
displacement changes, row 6's pattern misses cleanly and row 5 still widens the
threshold to the imm32 ceiling (4.29 s).

Rationale: the keepers measure silence on the speedhack-scaled virtual clock;
at Nx speed every threshold fires Nx sooner in wall time (5001 scaled ms =
1 real second at 5x). With a live server the widened thresholds are never
approached (responses arrive in <1 s); genuine outages are only detected
later.
1 real second at 5x). With a live server the widened thresholds are never
approached (responses arrive in <1 s); genuine outages are only detected
later.

Arming: the panel writes `guardpatch.txt` into run-mitm for `emuHosted`
launches (`GameService.GuardPatchFile`); the DLL scans the marker every 2 s
(runtime kill switch: delete the file + the next scan pass disarms nothing
— patched instructions persist until process exit, but a fresh launch
without the marker stays unpatched). Hits are logged to `plus.log`
(`guardpatch: <name> @ <addr>`), and once the expected 9 instructions are patched the watcher stops scanning.

Verified against builds `69bc9c7e…` and `55ece943…`: the byte patterns occur
exactly 2/2/2/1 times in `.text`, all inside the two keepers
(offline simulation scan of the raw file; see the table in §2.3 for the
file offsets in the current demo build).

Verified against builds `69bc9c7e..` and `55ece943..`: the four compare
patterns occur exactly 2/2/2/1 times in `.text`, all inside the two keepers
(offline simulation scan of the raw file; see the table in A2.3 for the
file offsets in the current demo build). The two `replication_paused` rows
are verified in the `55ece943` build only (1 hit each, file offsets
`0x18cc87` / `0x18cc93` in the in-world keeper); the 69bc build's `jl`
displacement has not been byte-matched - a miss leaves the stock gate in
place (fail-safe).

Rebuild: `gcc -shared -O2 -o plus-x64.dll plus.c`
(MSYS2 mingw64 gcc: `C:\msys64\mingw64\bin\gcc.exe`), then copy to
`CWO\WollayClient.Blazor\plus-x64.dll` (embedded as
`cwoe.payload/plus-x64.dll` at build time — see `Cwoe.cs`) and
republish the demo.

### Shipping order (diagnosis first)

1. Publish the clog-capture build FIRST (already live) so the exact event
   at trip time is recorded in `diagnostics\clog-*.txt` — unpolluted by any
   guard patch.
2. Confirm the event against the keeper/character-state decompiles
   (`scan-out/keeper55.c`, `scan-out/keeper.c`, `scan-out/charstate.c`).
3. If the evidence implicates a different check (e.g. the character-state
   machine's `character_state_pending` / `character_position_invalid`
   re-request path), extend the guard table with a targeted patch for that
   decision — same mechanism, new AOB row.
4. Republish with the armed guard patch.

Update 2026-10-23 19:20 UTC: step 2 is done - the keeper decompile
(`scan-out/keeper.c` line 8179) implicates `replication_paused` (3.0 s
silence) as the actual in-world trip, and rows 5-6 of the guard table now
target it. Shipping still waits for the clog capture to confirm the event
name at trip time.

## 4. Clog capture (empirical evidence at trip time)

The game logs `[Connection] event=<name> time_ms=<n> …` to std::clog →
stderr. The panel (GameService.Launch) spawns cubeworld.exe with redirected
stderr/stdout and mirrors both streams into
`%LocalAppData%\Wollay\CubeWorldOmega\diagnostics\clog-<stamp>-<pid>.txt`.
When a kick happens, read the tail of that file: the exact event name, the
silence_ms / seq values at trip time, and the event sequence are printed.

## 5. Publishing the updated demo

```
dotnet publish CWO\WollayClient.Blazor\WollayClient.Blazor.csproj -c Release -r win-x64 `
  --self-contained true -p:PublishSingleFile=true -p:EnableCompressionInSingleFile=true `
  -p:CwoeDemo=true `
  -p:CwoeGameLib=<repo>\game-lib.zip `
  -p:CwoeOverlayWwwroot=<repo>\overlay-wwwroot.zip `
  -p:CwoeWarps=<repo>\publish-demo\warps.json `
  -o <repo>\publish-demo
```

Then: copy the exe as `cwoe.exe` into a zip (`cwoe.zip`, Optimal) →
`Copy-Item -ToSession` to the box's `forge\downloads\` as `cwoe.zip.new` →
flip in place → **stamp the zip's LastWriteTimeUtc to the exe build time**
(the forge's `/download/meta` reports it as `buildUtc`; the launcher's
self-updater compares it against the local exe). Update the changelog in
`CWO\WollayEmu\site\index.html` and upload it to the box's `forge\site\`.
The ladder DLL on the box flips ONLY between user sessions.
