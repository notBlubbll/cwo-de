# Char-select flow: binary verification 0.1.12 + 0.1.13 (2026-10-27 RE session)

Task: "actual Cube World Omega protocol checks — how the character selection flow REALLY works, check the 0.1.13 decompilation."

Method: Ghidra headless (analyzeHeadless, `-noanalysis` + postScripts StringXrefScan / FindImmScan / DecompDump) on
- 0.1.12 = `proj-race\cwrace` (cubeworld-avx2.dll 854fba2e)
- 0.1.13 = `proj-1013\cw1013` (user's live client, `9c5eb111…`, avx2 5,533,208 B CRC A6455372, fully analyzed 442 s)
plus clog decode (`%LocalAppData%\Wollay\CubeWorldOmega\diagnostics\clog-*.txt`), box ladder-capture.log, and the emu's real-flow templates (`patch-archive\v0.1.12-854fba2e\emu\ladder01112\*.bin`).

## 1. The client charstate machine (gate chain) — BINARY-PROVEN in both builds

Charstate fn (runs the loading screen's pending/ready decision). Three gates before it does anything:

- **Gate A — packet validator** (0.1.12 `FUN_180204ac0`, 0.1.13 `FUN_180205af0`): walks the incoming packet's record list (two nested (tag,len) walks, tags ≤ 0x5c7b outer / ≤ 0x2609 inner), checks ~58 stored ints via AVX2 tables (replay/incarnation guard), seq-window rules vs `+0x343f8`, and pins/rejects via `FUN_180204e20` (pins id at `+0x34fa0+idx*4`, zeroes `+0x34f98`). On accept stores the packet's binding at `+0x34f98` (`FUN_1802082e0` stores the window seq `+0x343f8`). **Reject = silent return.**
- **Gate B — seq agreement**: `world+0xffd1c58 == world+0xffd1c50` (0.1.13: `0xffd2ac0 == 0xffd2ab8`) else silent return. `+0x34f90` (=`0xffd1c50`) = the **world-context incarnation id**, written ONLY by the world-context constructor `FUN_1801ab1d0` from a global TLS-guarded counter (`DAT_1806b1048++`) — i.e. expected = current session incarnation; `+0x34f98` (=`0xffd1c58`) = last-ACCEPTED packet's binding. Gate B passes only when the newest accepted packet matches the current incarnation.
- **Gate C — release flags**: pending while `world+0xffa6524 != 0 || world+0xffa6525 == 0` (0.1.13 `0xffa738c/0xffa738d`); ready when position within ±2^42 AND `level < 16` (level at `0xffa6566`/`0xffa73ce`, position block `0xffa6556..61`/`0xffa73be..c9`). Invalid position → `character_position_invalid` log + `FUN_18015bde0`/`FUN_18015c1c0` callback.

On ready: `replication_resumed` logged ONCE (flag `0xff97955`/`0xff987bd` = 1; cleared by the keeper on kick — `XCHG` at `18018ada4/ae2e`, `MOV 0` at `18018eec7`). Char switch (`received != expected`) → zero `0xff978b0/b2/b8` (`0xff98718/1a/20`) + free/realloc the two per-char string buffers; roster-revision equality (`0xffa7ec0==0xff9d1f8` / `0xffa8d28==0xff9e060`) gates the appearance commit to `0x106085a0` (`0x10609408`).

### Offset map (0.1.12 | 0.1.13)
| meaning | 0.1.12 | 0.1.13 |
|---|---|---|
| charstate fn | FUN_180195360 | FUN_1801959a0 |
| keeper (kick) | FUN_180186470 | FUN_180186ab0 |
| validator gate A | FUN_180204ac0 | FUN_180205af0 |
| login reset | FUN_1801fe320 | FUN_1801fede0 |
| watchdog | FUN_1802014c0 | FUN_180201f80 |
| world-tick bookkeeping | FUN_180123900 | FUN_180123950 |
| requested_character | 0xff9ccc0 | 0xff9db28 |
| received_character | 0xffa64e8 | 0xffa7350 |
| release flags | 0xffa6524/5 | 0xffa738c/d |
| level / position | 0xffa6566 / 0xffa6556..61 | 0xffa73ce / 0xffa73be..c9 |
| gate B pair | 0xffd1c58/0xffd1c50 | 0xffd2ac0/0xffd2ab8 |
| replication flag | 0xff97955 | 0xff987bd |
| roster_revision (log field) | 0xffb6158 | 0xffb6fc0 |
| char-switch reset block | 0xff978b0/b2/b8 | 0xff98718/1a/20 |
| revision compare pair | 0xffa7ec0==0xff9d1f8 | 0xffa8d28==0xff9e060 |
| appearance commit dst | 0x106085a0.. | 0x10609408.. |

Validator-internal (param_1 = requested_char block): `+0x34f90` incarnation/expected, `+0x34f98` last-accepted, `+0x34fa0..0x3509c` pinned-id tables, `+0x343f8` seq window, `+0x350ac/0x350ad` mismatch flags. Constructor `FUN_1801ab1d0` zeroes the tables and seeds `+0x34f90` from `DAT_1806b1048++`.

## 2. Watchdog + login reset (why the reconnect client never re-requests)

`FUN_1802014c0` watchdog: 5000 ms silence → `server_silent` (once); below the 45 s ladder it re-sends the 58 B hello (`0x3a`) or 372 B ticket (`0x174`) every 1000 ms; at the ladder top → `reconnect_started` (or `login_timeout`) → `FUN_1801fe320`. That matches clog `reconnect_started silence_ms=15733` (early path) at 12:30:06.

`FUN_1801fe320` = CONNECTION-session reset only: wipes ticket/state fields, fresh 16 B nonce (BCryptGenRandom), `param_1+2 = 0x1f0` (wire `f0 01`), sets `0x11000000`, logs `login_started reconnect=`. **It does NOT touch the world context** (validator tables, incarnation id, tick counters) — that survives every in-process reconnect. This is the binary basis of the three flavors: FRESH (new world ctx), RESUME-from-launcher (new process = new world ctx), RESUME-in-session/kick-reconnect (world ctx SURVIVES).

## 3. Wire format (from the emu's real templates)

`[0:4] type (3 | FFFFFF03 seg-flush) [4:8] tick/seq (RestampReal'd per serve) [8:12] lane (00010000 ack / 0002xxxx seg / 0003xxxx open / 0007xxxx flush + idx) [12:16] len [16:20] srvId [20:24] cliId [24:] records`. RestampReal rewrites tick[4:8] (+mirrored [24:28]) and both id slots — verified in `Ladder018.Real01112.cs` L126-147.

## 4. #16 root cause (kick-reconnect leg) — chain of evidence

1. clog 12:29-12:30: kick → `reconnect_started silence_ms=15733` → `login_accepted` +74 ms → **NO `character_state_pending`/`ready` ever again**. Gate A/B silent-return is exactly this signature (charstate returns before the pending log at dump L826-832).
2. The reconnect client streams its 232B confirm/announce at 30 Hz with `tick=0x420` and CONTINUING serials — its world-layer tick counter survives (world ctx persists per §2).
3. The emu's `OnRehello` (`Ladder018.cs` L227-234) **removes the LState entirely** (`states.TryRemove`) → fresh LState → `NextServeTick` (`Ladder018.Create01111.cs` L548-554) computes from `haveTick?lastTick:0` = **0** → serve ticks restart at 1,2,3… while the client sits at 0x420 → every re-serve is outside the client's seq window/incarnation binding → gate A rejects → gate B never passes → charstate dead, game layer starved, announce loops forever.
4. Same mechanism explains #9/#9b's "dark world": the #9b IN-WORLD RESUME chain was served with restarted ticks after the LState reset; the still-in-world client dropped everything.
5. The misroute compounds it: the confirm-family shape `0000[7]{slot,1,2,…} v6=0 WITH 000a` falls past #9b's `!000a` gate into the SELECT CONFIRMED handler → `ServeWorldEntry` (the entry the resume client refuses) instead of `ServeRealRejoinChain`; `rejoinArmed` never set → no post-chain ladder, rescue live.

## 5. #16 fix design (RE-backed, awaiting user go-ahead)

1. **Tick continuity**: carry `lastTick/haveTick` (and the pre-kick `cliId`) across `OnRehello`'s LState swap so `NextServeTick` continues at client_tick+1 (0x421+) — the client's validator window then accepts the rejoin chain. Fresh joins unaffected (their LState starts naturally at tick 0).
2. **Route**: on the post-rehello confirm family (`manV6==0`, `0000[7]{slot,1,2}` tail, `000a` present, no prior conversation), serve `ServeRealRejoinChain` (like #9b) instead of `ServeWorldEntry`, which arms `rejoinArmed` + the #15 `RealPostLadder` (the game-layer flip to in-world 0013/0015/001e mode) and keeps the rescue gated until ladder-complete.
3. Serve-id question (old vs new cliId binding) remains open — covered by keeping the pre-kick id if the client rejects the new one; one live kick test settles it empirically.

## 6. Artifacts
- `C:\Tools\ghidra-work\scan-out\string-xref-01112.txt`, `string-xref-01113.txt` — connection-fn maps both builds
- `C:\Tools\ghidra-work\scan-out\conkeeper-01112.txt` / `conkeeper-01113.txt` — charstate/keeper/watchdog/login-reset decompiles
- `C:\Tools\ghidra-work\scan-out\selectpath-01112.txt` — validator gate A + select-path fns
- `C:\Tools\ghidra-work\scan-out\imm-readyflags-01112.txt`, `imm-charblock-01112.txt`, `imm-seqtable-01112.txt` — writer scans (flag writers are bulk/region ops; seq-table writers pinned)
- `C:\Tools\ghidra-work\scan-out\seqwriters-01112.txt` — `FUN_1801ab1d0` (world-ctx ctor, incarnation source) + pinner/store helpers
- Ghidra projects: `proj-race\cwrace` (0.1.12), `proj-1013\cw1013` (0.1.13, fully analyzed)
- clog sessions decoded: 02:29 fresh (+160 ms), 12:06 resume (+5.19 s), 12:29 resume→kick→dead, 12:43 resume (+5.11 s, entry ingested, game layer stalled — post-chain ladder is the missing flip)
