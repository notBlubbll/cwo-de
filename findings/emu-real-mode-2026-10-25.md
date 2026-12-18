# EMU REAL mode — fresh handshake + built steady (2026-10-25 21:30)

**THE ASK** (user): "can we not make a FULL server emulation with real profiles and handshake and (re)connect logic, not just a tape replay? im sure it would help here."

## Survey — what was already real vs still tape

Already REAL (dev tree `CWO\WollayEmu.Game\`, newer than the packaged `cwo-server-src`):
- Handshake skeleton: f001→f002 (fresh challenge path EXISTS, overridden), f003→f004, f006/f007 close (LegServer.cs ~244-330).
- Profiles: `BuildRosterBlock`/`SpliceRoster` (Ladder018.Create01111.cs:335) = the account roster from real storage; `ServeSessionOpen` (:527) rebuilds the roster from the account's real char list; `ServeWorldEntry` (:472) patches the live session char (name/class/gender/level) onto the entry packets; creation + commit + persistence (custom-chars.json) fully dynamic.
- Reconnect: `RequestWorldRejoin` (:621) restamped re-entry walks, tick-rate measurement + re-aim, lost-datagram rescues, guard-trip rate preservation (Ladder018.cs:159-195).

Still TAPE (the ask's target):
1. `f002-challenge.bin` seed — the captured challenge is served to EVERY client because the recorded ladder templates' manifest values (0010/25d6, derived from the challenge) must match.
2. The recorded steady cycle — ladder018\p0028..p5008 (4981 tiny 44-156B packets) = the recorded server acking the RECORDED client's uploads (+ its ambient entity stream = the "tape demo players").
3. The world-tape pusher (LegServer.PushWorld:1144) and the reactive tape serve.

## The architecture fact that makes this tractable
`.opencode-findings\client-mob-ai-2026-10-25.md`: the client runs the COMPLETE world/creature sim locally; the wire is a merge channel. Server duty = handshake + profiles + spawn intros + acks + (later) relay. No world simulation needed.

## The wire shape (decoded from the steady templates)
p0028 (44B): `03 FFFFFF | tick | 00010000 | len-16@12 | sid@16 | cid@20 | tick@24 | liveTick@28 | laneBytes=8@32 | maniBytes=0@34` + `582c[1]{1}` — identical header layout to the LIVE-PROVEN `BuildCreateAck2` (creation phase). The record region after the lane section = the round-11 carrier ladder (carrier (T,n) acks the next n records as (cnt<<16|tag) refs, final carrier truncates).

## Implementation
- NEW `CWO\WollayEmu.Game\Ladder018.Real.cs` (partial Ladder018): `RealOn()` (flag poll), `BuildSteadyPkt` (header + 582c heartbeat + carrier-ladder mani — BuildCreateAck2's algorithm), `BuildWorldSteady` (harvests the CURRENT client packet's records in order, excludes 0x0000/seg-pairs, empty return = template fallback), `BuildHeartbeat` (idle shape for the pusher).
- `Ladder018.cs`: ctor takes `realCtl`; the steady loop (OnClientPacket) swaps the recorded cycle for the built ack when `RealOn() && set==world`; empty build → recorded template (safety net).
- `LegServer.cs`: computes `real-<ip>.txt`, passes to the ladder; f002 seed gate `!ladder.RealOn()` (fresh challenge in REAL mode, log marks it); `PushWorld` serves the built heartbeat instead of tape ticks.

## Flag surface
- `real-127-0-0-3.txt` in run-emu = the CUSTOM leg goes REAL (live-polled: DELETE THE FILE = instant revert to tape mid-session, no restart). `WOLLAY_REAL=1` env = boot-time all-legs.
- REPLAY leg (127.0.0.2) stays pristine (no flag).

## Deploy state
- Built clean (pre-existing warnings only), `run-emu\WollayEmu.Game.dll` 195,584B hash 93B2121C, `real-127-0-0-3.txt` armed.
- Smoke test: boot log shows `udp[CUSTOM]: REAL mode armed...` on the CUSTOM leg only; both legs listening.
- CWO+ install: client-only (its run-emu holds just templates) — talks to THIS emu for local realms. Box (custom-hosted) NOT updated (on user go).

## Test (user)
1. Restart the emu (panel) if it was running during the swap; Play on the LOCAL CUSTOM realm (127.0.0.3).
2. game.log expectations: `-> f0 02 + fresh challenge ... (REAL mode - captured seed ignored)`; after world entry `REAL steady ON for <ep>: built acks live (44B..) - recorded cycle off, tape entities gone`.
3. Verify: world entry works, no tape demo players in the ambient stream, reconnect (crash/relaunch or the offline-sim toggle) re-enters cleanly.
4. Any weirdness: delete `real-127-0-0-3.txt` → instant tape revert; report the log lines.

## Risks / honest gaps
- The entry burst (p0001..p0027) stays template-shaped (restamped + roster/name/id spliced live) — it is proven; making it fully built needs the spawn-intro record decode (client-mob-ai §8.1 tag dispatch) = next round.
- If the client validates anything challenge-derived in the entry burst, a fresh challenge breaks entry → revert flag, decode the derivation next.
- 4f09 toggle + the 08xx world-value family (p3000) are NOT in the built packet yet; add if the client misses them (observed via stuck-client logs).
- Position persistence across reconnects: the client publishes pos C→S (TryPlayerPos in Sheep.cs parses it) — persisting + patching the entry spawn record is the next (re)connect upgrade.
