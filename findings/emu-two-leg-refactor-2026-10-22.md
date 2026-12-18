# One-process two-leg emulator (REPLAY + CUSTOM) — 2026-10-22

## Outcome
`WollayEmu.Game` is ONE process (split build pid 12664, since 09:15) serving BOTH UDP legs:
- `127.0.0.2:1235` REPLAY — pristine recorded-session replay (verified below).
- `127.0.0.3:1235` CUSTOM — responsive server-side character creation → own-tick WORLD pusher → persistent chars.

The "All pipe instances are busy" spam (08:54:19.866 chat pipe err) is fixed: it came from TWO emulator processes each creating 1-instance named pipes; now one process owns them once, plus a 60s same-message throttle with count (`PipeServers.PipeErr()` in `CWO\WollayEmu.Game\PipeServers.cs`).

## File layout (SPLIT 2026-10-22 — Program.cs was ~1930 monolithic lines; now one file per responsibility, zero behavior change)
All files `namespace WollayEmu.Game;` (net10.0, ImplicitUsings+Nullable):
- `Program.cs` (~35 lines) — entry: `PipeServers.Start` → legs config (WOLLAY_BIND/WOLLAY_CUSTOM_IP; both well-known legs always serve, exotic WOLLAY_BIND IPs added as extra pristine legs) → `new EmuCore()` → `LegServer` per leg → `await Task.WhenAll(...)`.
- `Log.cs` — `static GameLog.Write` (file-only logger; console detached).
- `Models.cs` — `enum LegPhase { Menu, Creation, World }`, `class CustomChar`.
- `PipeServers.cs` — static: ticket blob, WOLLAY_PIPE_HASH pipe-name selection, legacy + WSP1 pipe servers (window-refreshed owj1 ticket), throttled `PipeErr`.
- `EmuCore.cs` — `internal sealed partial class EmuCore`: ALL shared fields (tapes, ids, ep-keyed session dicts, knobs, counters, phase machine), ctor (challenge → LoadTapes → DetectIds → LoadConfig → LoadCreateFlags → LoadChars → LoadLevelAndTapeTag — same log order as before), `Log()`, `ParseU16/32`, consts `TICKS_PER_SECOND`/`MAX_CATCHUP`.
- `EmuCore.Tape.cs` — `LoadTapes` (world tape + create-tape + rates), `DetectIds` (refClientId [20:24], serverId [16:24] modal autodetect).
- `EmuCore.Codec.cs` — static tag tables + `Walk/ValOf/TagNameOf/DecodeTags/FindName/IsSegPairs/SegFirstKey/SegHasPair`, instance `Translate` (statics are imported bare in LegServer via `using static WollayEmu.Game.EmuCore;`).
- `EmuCore.Transforms.cs` — consts (`SWAP_PAYLOAD_IDS`/`PATCH_CHAR_SLOT`/`DROP_WORLD_ENTITIES`/`RENAME_SELF`, all false) + `IsWorldEntity`, `ApplyRecFix`, `ApplyKeyFix`, `PatchCharSlot`, `ApplyPayloadIds`, `InjectSlot`, `RenameSelfCharacter`, `StampHead`/`StampsOn`, `ApplyCreateName`, `ApplyLevel`, `RenameTapeTag`.
- `EmuCore.Creation.cs` — `ResolveCreateName`, `CommitChar`, `BuildBlankBlock`, `RosterChars` (persisted chars → DEMO_NAME_1/2 fallback), `BuildDemoBlock`, `TplCreateIntro`/`BuildCreateIntro`/`BuildEditAck`/`BuildSaveAck` (cap-1235 verbatim hex), `NextSerial` (from 0x401).
- `EmuCore.Serve.cs` — `Serve(useTick, liveTick, clientId, serverTick)`: inject → tape packets (Translate + transforms) + roster-name census.
- `LegServer.cs` — per-leg class (ctor: core+ip+custom; computes alive/offline/create/commit ctl paths per IP): `RunAsync` (bind RETRY 2s, alive task 10s, prod-parity keepalive 1Hz, receive loop with the phase machine, `RefreshSrc` stays a local function), `DoBlip`, `PushWorld`, `Tag`. Per-leg fields: udp, lastPkt, epSeen, wasSimOff, paceStalls, last03; the shared core state is accessed via local reference aliases at the top of `RunAsync` (loop body is the verbatim old text) + `core.` for mutably-shared scalars (rhythmSrv/pickupLogCount/last*Log) and helpers.
- Split refactor verification (09:16-09:17): build 0 errors (2 CS0162 unreachable-code warnings = the intentional false const flags, same as monolith); CUSTOM probe `[ok]` end-to-end (intro WOLFECH/48B ack/preview group 1289/8s COMMIT→pusher 33.7ms/tick, WOLFECHO re-persisted); REPLAY probe PASS (CAELSEN ×8, RHIZAR ×4, char-list ×4, zero WOLFECH bytes, zero 96B intros, no pusher on .2); pipe errors only pre-restart (09:06:13), none on the split build; startup log sequence byte-identical (ticket → WSP1 → legs → challenge → tape → ids C6844BBF/0571B3A4 → knobs → chars → launching).

## cap-1235 creation-protocol ground truth (production, build 69bc9c7e)
- **Name NEVER crosses UDP c2s.** VAELSEN appears in 99 s2c rows, 0 c2s rows. Server already knows it at the first intro (account-API side) → custom leg owns naming via `create-name.txt`/`WOLLAY_CREATE_NAME` (`ResolveCreateName()`).
- **Create request**: c2s 44B `03 0b0000` lead record `0x0003 cnt1 [entityId]` (e.g. 0x1111111a), repeated ~3× → s2c 96B intro `0x0011 [id] + 0x0174 cnt2 <7-char name lanes + NUL> + 0x01b9 [6,0x251ce811] + 0x01bf [1,0x61f70ebc] + 0x01c5 [1,0x1ea47ebd] + 03000100 trailer` (cap-1235 rows 5551-5558).
- **Property request**: c2s 64B lead 0x0021 + `0x0011 [0x20xxx]` + 0x01b9/0x01bf/0x01c5 → same 96B intro re-served (1:1 per request).
- **Edit deltas**: c2s seg-framed (u16 key,u16 value) pair streams, seg1-only (`[32:34]=payload len`), lead key 0x000f, 44-104B, ~30Hz → s2c 48B ack `pairs (0x000f,2),(0x0013,3),(0x001c,1)` (row 9395) or 44B `(0x000f,2),(0x0013,2)`.
- **Appearance snapshots**: c2s 588-616B record lead 0x09BF → s2c seg-framed preview group (1200B companion + 652-692B preview; name rides trailing 0x4e6a cnt2 lanes — record walk CANNOT reach it; signature-scan `6a 4e 02 00` + 8B lanes rewrites it).
- **Save upload**: c2s 716B/996B pair-stream (seg1 24B + seg2 ~656B) containing 0x4e6a/0x4e6e/0x4e70 keys → s2c 48B ack `pairs (0x0009,1),(0x001d,1),(0x0021,1)` (row 6337).
- **Commit→world was NEVER captured** (capture ends mid-editor; 716B and 996B saves both occur mid-editing) → commit policy = manual ctl `run-emu\create-commit-127-0-0-3.txt` OR 8s idle after edit activity; the old "2.5s after first 0x09BF" rule survives only for `WOLLAY_REPLAY_CREATE=1` legs.
- **Creation heartbeat**: 1200B ×8 datagrams/tick in creation UI; menu is 40-64B ticks — ENTRY gate remains `d.Length>536 && tt>200`.
- **Name length**: 0x0174/0x4e6a lanes are 8B ⇒ 7 chars + NUL on wire (WOLFECHO → WOLFECH; VAELSEN fits exactly).

## CUSTOM leg phase machine (per endpoint)
- f003 rejoin → phase reset (Menu), pusher cancelled, rebase armed.
- ENTRY (first big upload, 20s cooldown) → Creation: rebase onto createStart (1289), demo/saved-char roster block served.
- Creation handlers (responsive): 0x0003-lead ≤64B → intro; 0x0021+0x0011 → intro; seg-pairs lead 0x000f ≤160B → edit ack; 0x09BF snapshot → next recorded preview group (`previewCursor` rotates createTicks 1289..1295, name-stamped); >600B pair-stream with 0x4e6a → save ack. All mark `createActivity`.
- Commit (ctl file or 8s idle post-activity) → persist char (`custom-chars.json`: Name/Level/Created/Appearance hex), save-ack sent, `nameWindowLeft=60` (roster rename window), phase=World, `PushWorld` task starts, wire=liveTick.
- World: receive loop ONLY updates `lastClientTick` + logs 0x002a/0x002b actions (pickup/mob groundwork); the pusher owns serving.
- `PushWorld`: ~33ms schedule (tapeRate), `wire = max(wire+1, lastClientTick)`, tape pos from 100, wraps into loop region (200..tapeMax), stamps Translate ack = client's latest tick; 30s silence → stop.
- REPLAY leg: identical reactive path to the pre-creation codebase (`wantCreate` false unless `WOLLAY_REPLAY_CREATE=1`).

## Verification (this session)
- Build: 0 errors (warnings = pre-existing kept-but-unused helpers).
- Deployed: monolith 09:06 (pid 17352) → SPLIT build 09:15:59 (pid 12664); ONE process binds BOTH 127.0.0.2:1235 + 127.0.0.3:1235 (netstat confirmed both times; probe results identical).
- CUSTOM probe (`CWO\tools\probe_create.py 127.0.0.3:1235`): handshake ✓ → ENTRY→CREATION (892B) ✓ → 96B intro entity 0x1111111A name WOLFECH ✓ → 48B edit ack ✓ → snapshot→preview group (1200B + 652..692B, tick 1289 group) ✓ → 8s-idle COMMIT → WORLD pusher (wire 313, tape 100, 33.7ms/tick) ✓ → `custom-chars.json` WOLFECHO L1 + appearance hex ✓. Post-commit stream ~30Hz confirmed (46 pkts/2s).
- REPLAY probe (.2): handshake ✓ → ENTRY → `tape 1 (full setup replay)` ✓ → driving to tape tick ~120 served the tape-verbatim roster (CAELSEN ×8 incl. 1200B tick-102, RHIZAR ×4 — matches tape scan exactly) → world stream continues (87 pkts, sizes 1-144B) → **zero** WOLFECH bytes, zero 96B intros: no creation artifacts leak onto .2.
- Pipe errors: last at 09:06:13 (old two-process era); none since (monolith 09:06:28 → split build 09:15:59, both single-process).
- CWOL compat: alive files `emu-alive-127-0-0-2.txt`/`-127-0-0-3.txt` both refreshed every 10s (< EmuAlive's 15s threshold) → `EnsureCustomServer` sees the .3 leg alive and will NOT double-spawn; replay-restart (kill-all → StartEmu WOLLAY_BIND=127.0.0.2) still lands on one process with both legs.

## Emulator knobs (all optional)
`WOLLAY_BIND` (primary leg), `WOLLAY_CUSTOM_IP`, `WOLLAY_REPLAY_CREATE`, `WOLLAY_CREATE`, `WOLLAY_CREATE_BLANK`, `WOLLAY_CREATE_DEMO`, `WOLLAY_CREATE_NAME` (or `run-emu\create-name.txt`), `WOLLAY_TAPE`, `WOLLAY_CREATE_TAPE`, `WOLLAY_ENTRY_REBASE`, `WOLLAY_LOOP_FROM`, `WOLLAY_RATE`, `WOLLAY_KEYFIX`, `WOLLAY_INJECT`, `WOLLAY_RECFIX`, `WOLLAY_LEVEL`, `WOLLAY_NAME`, `WOLLAY_SLOT`, `WOLLAY_PAYLOAD_IDS`, `WOLLAY_REVIVAL`, `WOLLAY_O32_SERIAL`/`_NONCE_RAND`/`_TICKSTAMP`.
Manual commit: `New-Item run-emu\create-commit-127-0-0-3.txt`.

## Follow-ups
1. Real-client smoke test via CWOL in CUSTOM mode (walk creation UI; edits should ack and previews update; ~8s after last edit → world with own-tick) — then REPLAY mode for pristine session.
2. Mob interactions & item pickups: World-phase 0x002a/0x002b action logging is live; server reply shapes still unknown (need a capture where the player grabs items).
3. CWOL UI button writing `create-commit-127-0-0-3.txt`.
4. Playing an existing saved char on the custom leg (currently ENTRY→Creation always; roster shows saved chars via `RosterChars()`).
