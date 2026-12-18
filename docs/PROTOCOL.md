# Cube World Omega — Protocol & Emulator Notes

Researched Oct 10–11 2026 via binary analysis + live Frida MITM. Ground truth: memory captures in `mitm/` (see `captures` note), not speculation.
Working dirs: this repo (`WollayEmu/` = C# account-API forge, `WollayEmu.Game/` = C# UDP game server).
Live state Oct 11: game release `gh-38058447609-1-ff3bbe12` (manifest protocol **3**), launcher **0.4.7**.

## 1. Binaries

| Binary | Language | Notes |
|---|---|---|
| `wollay-launcher.exe` (11 MB) | **Rust + Tauri 2.12.2** (MSVC) | tokio, serde, `wry-0.57`, `tao-0.37`, WebView2. Decompiles to nothing useful; strings leak `src/*.rs` paths. |
| `cubeworld.exe` (43 KB) | C++ (clang, MSVC CRT) | Thin bootstrapper: crash handler (`crashdumps\`), `--help`, loads DLL via `LoadLibraryExW`, calls `omega_client_run`. |
| `cubeworld-avx2.dll` / `-baseline.dll` (~114 MB each) | C++20, SDL2, **Vulkan-only** (`vkCreateInstance`, no D3D/GL) | All game logic. Exports only `omega_client_abi`, `omega_client_run`. Plasma (`plasma@@`) UI widgets. No bundled server. |

Game install: `%LOCALAPPDATA%\com.wollay.launcher\games\cube-world-omega\<beta|dev>\releases\<manifest-hash>\`.
Omega local store: `%LOCALAPPDATA%\WOLLAY\CubeWorldOmega\` (`preferences.cfg` only — no save dirs on disk).
**Singleplayer: NOT IMPLEMENTED in the shipped client** (build 173a864f, verified by string+RTTI+mangled-symbol census 2026-10-11):
- Only SP-specific string anywhere is the reserved save root `saves/singleplayer-v1` (inside a token/asset-name blob, directory absent on disk).
- `OFFLINE` is NOT a mode: it neighbours `ONLINE`/`DECLINE`/`RESUME` and the DLL carries `PRESENCE`×14, `AWAY`×13, `BUSY`×2 → social presence status.
- Menus: `MAIN MENU` (in-game) + `MULTIPLAYER_MENU` (binary data table). **No `SINGLEPLAYER_MENU`, no `--singleplayer` flag**; no `new world`/`create world` strings.
- Function groups `SP/OFFLINE/SINGLE` and `NET/REALM/TICKET`: **0 RTTI/mangled hits** (no singleplayer code paths; networking carries no RTTI-bearing classes).
- What DOES exist (shared with multiplayer): `plasma::game` (`run` w/ lambdas 0–27, `acquire_world_snapshot`, `update_terrain_diagnostics`, `action_use_item`, `refresh_crafting_formulas`, `request_travel`), `plasma::world_map::draw`, `plasma::creaturegen::generator` (146 symbols), `plasma::sprite_manager::load_sprite`, free fn `run_client`, 19 `plasma` widget classes incl. `character_creation_widget`/`character_slot_widget`.
- Launcher (`wollay-launcher.exe`) has **zero** singleplayer strings (`singleplayer`/`single-player`/`--singleplayer`/`new world` all absent; `offline.` only as an expired-token error).
- Reversing note: MSVC RTTI is present (364 classes, 310 under `plasma`), so class-level target names are available; tools `tools/sp_focus.py`, `tools/rtti_scan.py`, `tools/symbol_scan.py`.
Old demo saves (different game): `Documents\My Games\Allumeria\`.

## 2. Launcher account API (`https://wollay.com`)

Auth: Firebase Google JWT (`aud: cube-world-online`, `user_id` = game account id), Bearer on most calls. Signed envelopes (keyIds `wollay-launcher-ui-2026-1`, `omega-updates-1`) for UI bundle + manifests. TLS backend honors the Windows user cert store (our mitm CA worked, no pinning found).

| Endpoint | Method | Auth | Shape |
|---|---|---|---|
| `/api/launcher/news?channel=beta\|dev` | GET (beta), POST (dev) | no / yes | `{schema:1, channel, activeRelease, currentPatch\|null, patches[≤40], blog[≤20]}`; UI validates strictly, caches in localStorage |
| `/api/launcher-ui/current` | GET | no | `{keyId, payload(b64), signature}` UI bundle descriptor |
| `/api/launcher-update/check/{ver}` | GET | Bearer (tauri-plugin-updater UA) | 204 = no update |
| `/api/game/realms` | POST `{}` | Bearer | `{version:1, realms:[{id,name,region,host,port,access,channels}]}` — backend-validated (`Invalid realm list from website`) |
| `/api/game/join` | POST `{challenge(32B hex), protocol:3, realm}` | Bearer | `{ticket: <b64 OWJ1 blob>, expiresIn: 90}` — ticket minted per Play! |
| `/api/launcher/exchange` | POST | Bearer | session exchange (sign-in flow) |
| `/api/updates/channels` | POST `{}` | Bearer | `{uid, channels:["beta"]}` — THE grant list; UI hides non-granted VERSION options |
| `/api/updates/check` | POST `{channel}` | Bearer | 1.6 MB signed channel manifest + chunk map, or 403 `ADMIN_ERROR` without grant, or 503 when service down |
| `/api/updates/chunks/...` | GET | Bearer | deflate-raw chunks (`gear-v1`, sha256 manifest) |
| `/api/feedback/v1/{list,mine,submit,delete,image...}` | POST | Bearer | `{access:{dev,beta,purchase,label}, topics[]}` |
| `/api/social/v1/{list,summary}` | POST | Bearer | friends/incoming/outgoing/blocked |
| `/api/launcher-ui/...`, `/api/feedback/...` | … | … | UI bundle files, feedback images |

Manifest (decoded): product `cube-world-omega`, `windows-x86_64-avx2`, multiplayer, `minBridgeVersion: 2`, `protocol: 3`, entrypoint `cubeworld.exe`, chunking `gear-v1`, compression `deflate-raw`.

**Forged so far (all render in client):** news beta+dev, dev blog posts, realms + injected `EMU Local Test Realm` (127.0.0.2:1235, selected, Ready to play), `channels` +dev grant (unlocks DEVELOPMENT mode, Dev version option, `Custom address (local testing)` field).
**Server-side walls (unforgable):** dev download + admin = 403 `ADMIN_ERROR`; grant list is authoritative.

## 3. Game launch + ticket

Real cmdline: `"\\?\...\cubeworld.exe" --server HOST:PORT --shadows Q --view-range Q --fullscreen|--windowed --vsync=on|off --auth-pipe \\.\pipe\wollay-game-<32hex>`
Other flags: `--cpu-backend auto|baseline|avx2`, `-h`. Client validates launch options at boot (`Invalid launch options` unless pipe name matches `wollay-game-*` pattern).
`--server` default `localhost:1235`. No singleplayer flag or singleplayer code path (see §1) — singleplayer is unimplemented, so the launcher's only route is a realm.

Ticket (`/api/game/join` → base64 `T1dKMQ...` = starts with `OWJ1`):
`f003` (372 B) layout — fields vary per session except where noted:
```
[0:2]   f003                    [2:4]   salt (random u16: 09cb/1dc2/6266/…)
[4:12]  client nonce8           [12:18] second nonce6
[18:22] flags 0                 [22:46] server-challenge echo (24 B, from f002)
TICKET (326 B):
[46:56]  4c97ba8d + "wuW_" + 01f6   (ticket magic + version)
[56:84]  0000 | 03000000 | 0000 | A | 0 | B   (A,B = 4 B values ~0x5A apart, per session)
[84:112] "omega-local-test" + pad            (audience, CONSTANT)
[146:162] 16 B binary account id (per session? differs across sessions)
[162:194] 32 B user token, CONSTANT: iih4yk5l6fP5dTBChaeYN70dLVo2
[194:292] 98 B zeros                          [296:300] 04 + "gold" (tier string)
[308:372] 64 B signature (ed25519 shape, per session)
```
Cross-session comparison (4 sessions): salt/nonces/echo/magic-prefix/timestamps/acct16/signature all vary; user token + audience constant.
Proven 2026-10-11 (same-session 49188, `tools/_tmp` one-offs, since cleaned): `f003[58:] (314 B) == /api/game/join` OWJ1 blob **verbatim** (`match True`); `f003[46:58] == f002 tail12`; `f003[22:46] == f002 challenge24`. Join challenge `J` (32 B) splits as `J[0:20] → f002 challenge24[4:24]` (prefixed by 4 B `0aad…`), `J[20:32] → f002 tail12 → f003[46:58]` **and** the matching 12 B inside OWJ1. So the client assembles `f003 = echo + tail(from UDP f002) + OWJ1(from launcher)`. The unknown launcher→game channel therefore carries exactly the **314 B OWJ1** (`4f574a31…`), not the 372 B f003 — grep of all `mitm/*.log` finds `4f574a31` ONLY in UDP `f003 sendto` (37 hits, zero pipe/file/env/TCP). Previous `wpm.js` logged `nbytes` only, never buffer content, so a WPM-carried OWJ1 would have been invisible.
**Ticket channel launcher→game: SOLVED 2026-10-11 (WSP1 over `wollay-platform` pipes).** The launcher creates 1× `wollay-game-<hex>` + 3× `wollay-platform-<hex>` pipes ~7 s pre-spawn and passes the game pipe name via `--auth-pipe` (validated, never used — decoy, 4 sessions). The game opens a platform pipe invisibly (no CreateFileW/NtCreateFile with parsable name seen; inherited-handle or NtOpenFile-dir-enumeration suspected) and speaks `WSP1 <type:u32> <01:u32> <len:u32 LE>` + payload: game→launcher `type 02 len 32` = join challenge `J`; launcher→game `type 02 len 314` = OWJ1 ticket (other types `01`/`0c` = unrelated chatter). Proven on 21160: `W16+W32(J)` at :43.316–.317, `R16+R314(OWJ1)` at :43.952–.953, `f003` 4 ms later. Capture requires overlapped-aware hooks (`hook.js`: WriteFile onEnter-send, `GetOverlappedResult/Ex` + `GetQueuedCompletionStatus` completion map, `NtOpenFile` tracking, `GetFileType` fallback for pre-existing handles, Frida-pipe feedback filter) — plain hooks see only empty async events. Previous suspects ruled out with frozen-at-birth evidence: pipe IO (none), WPM/RPM/MapView/IOCTL content (none), files (NVIDIA+`preferences.cfg` only), env (full `EnvBlock` + ticket-sized `ENV-BIG`/`GetEnv`, clean), registry (no residue, game imports no registry API at all), loopback TCP (no `connect` ever; game imports no `connect`).

## 4. Game wire protocol (UDP, plaintext, ~30 Hz lockstep)

Target `HOST:1235` (real: `34.175.248.218`, `34.75.151.184`).

**Handshake (`f0`):**
```
c→s [58] f0 01 | salt u16 (random) | nonce8 | nonce6 | flags 00000007
s→c [58] f0 02 | salt echo | nonce8 echo | nonce6 echo | 00000000 | challenge24 | tail12
c→s [372] f0 03 | salt | nonce8 | nonce6 | 00000000 | challenge echo | TICKET (see §3)
s→c [18] f0 04 | salt | nonce8 | nonce6   (bare accept)
```
Critical: `f002` MUST be 58 B — a 46 B f002 (no tail12) is silently ignored and the client retries `f001` forever. Tail12 varies per session (`c1824c97…` / `594b15c7…` / `c4ee20fc…`); replay of a captured tail is accepted. Client re-handshakes with fresh salts roughly every ~6 s until snapshots flow.
**Bug-compatible emulator behavior:** answer every `f001` with 58 B `f002`, every `f003` with 18 B `f004`.

Live-verified extras (2026-10-18 census): `f001[22]` = protocol version byte, **0x0d live** (the client default `Ver=0x07` draws `f005`). Rejects are `f005(19B)` with the reason as LAST byte: 2=realm full, 3=already-connected, 4=version, 5=shutting-down. Close pair: client `f006(18B)` → server `f007(18B)` echo, same session id. Keepalive: 1B bare `0x02` ~1Hz BOTH directions (prod parity; the client's reconnect gate watches this channel). `tail12` is per-handshake fresh (31/31 distinct), NOT a constant — join POST challenge J = `challenge24[4:24] ++ tail12`. Session-control channel `0xEF`: fixed 272B, `[1:4]` subtype, `[4:20]` 16B session id; prod cycle c2s `0103`×8 ↔ s2c `0104`×8 (1:1), plus `0105/010a00/0101/0102/0106/0107` pushes; contents past byte 40 still uncracked.

**`03` channel:** header `03 | 000000 | tick u32 | 00000100 | len1 u32 | own_id | peer_id | ack_tick | … | len2 u32 | payload`.
Ticks start at 01 per session, both directions, ~30 Hz. Client `own_id` random per boot (e.g. `67B629B1`); server id e.g. `aeb383af`; unknown peer = `00000000`.

**Verified 40-byte header map** (live census, 677k packets — canonical source `.opencode-findings/udp-wire-protocol.md`; the python twin is `tools/packet_decode.py`, the C# twin is the tag decoder in `WollayEmu.Game/Program.cs`):
```
[0]     0x03
[1:4]   SUBTYPE = stream selector: ffffff main drip (41.5%) | 000000 baseline (17%)
        | b82e00 anim-triple | 0b0000 bulk-upload | 0c0000 3-min mode |
        14/15/160000 majors | 454e00/4e0000/494100/594100/500000 event majors |
        859ce3/cbcbc2 per-session keys
[4:8]   tick u32 LE (sender's own tick)
[8:12]  (u16a,u16b): routine (0,1); chains (0,1)->(1,2)->(2,3); bulk b=8/10, a=counter
[12:14] paylen == len-16 (149129/149129); record stream = [36, 36+paylen)
[14:16] kind: 0 routine (~93%); 0x095C s2c-tick; 0x100 c2s entity batch; 0x4093
        c2s control bulk; 1/46/65535/52824 rare control
[16:20] own id (SENDER: c2s client / s2c server)   [20:24] peer id (00000000 pre-assign)
[24:26] nonce16: uniform-random per packet (s2c always; c2s bulk zeros it)
[26:30] o32 = (ID << 10) | SUB. s2c: ID = server packet SERIAL (monotonic; gaps
        64/128 = double-sent bursts, 0 = retry). c2s: ID = batch id. SUB:
        0 routine, 1023 ENDS a batch, small {1,4,14,37,46,164,450,580} open.
[30:32] subkind2 (0 default, independent axis)     [32:36] preface (slot1 class,
        slot2 = first-record byte-need 4+cnt*4; slot2=0 -> need=slot1)
```
Old names `seq`/`tick2` for `[8:12]`/`[26:30]` are WRONG — field-by-field verified against raw IDs (`be11d4a2→3ae61613` cross-echo). Bytes `[32..36)` are the record-preface DATA, not a payload length (the old "effects bugs" section below).
**Payloads:** *record-structured* messages are a sequence of
```
<tag u16 LE> <count u16 LE> <count x u32 LE>
```
(So the old "`XX 4c` message opens" were simply u16 tags whose high byte is `0x4c` — e.g. `87 4c` = tag `0x4c87`.) **Not every payload is a record stream**: several ops (e.g. `0x52`, `0x38`, `0xa8`) carry raw binary — terrain/chunk blobs — where this framing coincidentally yields plausible tags. Only trust parsed tags where the stream consumes the payload exactly.

**Record tag addressing (decompiled 2026-10-22, cubeworld-avx2.dll build 69bc9c7e):** `tag = (block << 6) | varIdx`.
Verified pairs: `0x0174` = blk5/var52 (name), `0x0178` = blk5/var56 (level); roster rows blk304:
`0x4c22` v34 name / `0x4c26` v38 level / `0x4c28` v40 flag, second char `0x4c2a` v42 / `0x4c2e` v46 / `0x4c30` v48;
new-build sheet rows blk313 (`0x4e62..0x4e70`) reuse the SAME var layout as blk304.
Block 0 = control grammar, block 5 = the char sheet. The MITM decoder renders unknown tags
as `b<block>v<var>` (e.g. `0x014b/b5v11`) in `packet_decode.one_line()` and in the relay
JSONL `records` tuples, so census output self-documents its addressing.

**Charlist slot widget (decompiled, `plasma::character_slot_widget`):** ctor FUN_18021f040,
render FUN_18021f8b0 (xrefs to the `"EMPTY SLOT"` string at VA 0x18048082d). 8 character
slots, stride `0x20` per slot; `char* name` at slot+0x10, `int level` at slot+0x18.
`level == 0` → the literal 10-char `"EMPTY SLOT"` is font-blitted; `level != 0` → the slot's
name string renders. This is the exact gate the emulator's blank/demo char blocks target
(decomp dumps archived under `re/decomp-2026-10-22/`, Ghidra scripts under `re/ghidra-scripts/`).

Character record block (sent **once**, at tape ticks 13–16, and never again in-session), found inside op `0x00` payloads:
```
0x0146 n=3 [1,4,1]          0x014a n=3 [2,14,1]
0x014e..0x0168 step 2, n=1, value 1        (14 per-slot flags)
0x016b n=1  [char id]        0x0174 n=2 ["NAME\0"]  (8 B NUL-padded ASCII)
0x0178 n=1  [? level/class]
```
**Important consequence:** because the character list is pushed only at session start, a client that reconnects mid-session never sees it again *unless the emulator rebases ticks* — observed live: after a server restart the client resumed at tick **14526** rather than 1, so the list stayed empty. `WollayEmu.Game` now arms a per-endpoint rebase on every `f003` and maps the client's continuing counter back to tape tick 1.
Opcode roles so far: `0x00` = world/entity snapshot family (contains the char record block), `0x52`/`0x38`/`0xa8` = raw terrain/chunk blobs, `0x11` = per-player identity/nameplate stream (plaintext name + numeric fields; presence-ish), `0x49` = appearance/customisation uploads during character creation, `0x9b`/`0x94` = session setup, `0x09..` = gameplay transitions. Tooling: `tools/opcodes.py` (census), `tools/records.py` + `tools/dump_tick.py` (decode), `tools/inspect_session.py` (what the emu served), `tools/diff_session.py` (real vs emu compare), `tools/text_payloads.py`.
No encryption; no cleartext chat seen (positions as raw floats/doubles). Client tick counters persist across reconnects.

## 5. MITM infrastructure (all in `mitm/`)

- `hook.js` — Frida hooks for game+launcher: WSASendTo/sendto/WSASend/send, WSARecvFrom/recvfrom/WSARecv/recv (payload hex, CAP 4096), CreateFileW (pipes + ticket-ish files), CreateNamedPipeW, Read/WriteFile on pipe handles, CreateFileMappingW/OpenFileMappingW, connect/bind, GetEnvironmentVariableW/StringsW, NtCreateFile/NtReadFile (pipe-filtered). Frida 17 API! (`Module.load(m).getExportByName`, `ptr.readByteArray` — the `Memory.*` statics are GONE.)
- `pipe2.js` — CallNamedPipeW/TransactNamedPipe/NtCreateNamedPipeFile. `dns.js` — GetAddrInfoW redirect `*wollay* → 127.0.0.2`.
- `spawnfreezer.js` + `spawnfreezer_watch.py` — suspend-at-birth via launcher CreateProcessW hook (race-free boot capture; remember to fix the watched log path).
- `catch_spawn.py` / `catch_launcher.py` — poll-and-attach daemons (reload JS per attach!).
- `wpm.js` — launcher WriteProcessMemory/VirtualProtectEx watcher (ticket-injection theory).
- `WollayEmu/` — C# (net10) account-API forge: Kestrel 127.0.0.2:443 with mitm-CA-signed `wollay.com` leaf (`certs/`), per-request logging (`requests.log`), forged news/realms/channels, transparent forward otherwise. Needs mitm CA in CurrentUser\Root + Frida DNS hook (launcher ignores system proxy!).
- `WollayEmu.Game/` — C# UDP server 127.0.0.2:1235 + pipe server + **tick-keyed snapshot replay**. Tape format `<tick> <ms> <hex>` built by `tools/extract_tape.py` (dedupes ONLY exact double-log artifacts; >1 packet per tick allowed). The server answers live client tick N with the tape's tick-N packets, rewriting tick/ack/own/peer + payload client-id swap, clamping at tape edges. **The recorded session's own-player id is AUTO-DETECTED** from the tape (modal value of bytes `[20..24)` of server→client `03` packets — the client id sits at `[20..24)`, the server id at `[16..20)`; logged as `tape client id auto-detected: <hex>`). A stale hard-coded id here silently produces exactly the symptoms of a working character list plus an `OFFLINE` banner and wrong slot, because the client never recognises itself in the replayed stream. **Critical history:** v1–v4 indexed the tape by array position over a *deduped* extraction (10,668 packets for a 413 s span vs 18,218 real ticks) — legitimate repeats were dropped, tick alignment was destroyed, and the client silently received the wrong packet each tick (this was the real reason the character list never appeared). Wall-clock replay also desynced acks. Verified 2026-10-11: tick 13 → 3 packets (1200/1200/924 B) carrying the character record `0x0174` name; ticks 14–16 → 4 packets each with the name; id swap leaves 0 recorded-id leftovers. **Character slot (verified 2026-10-12):** the character block is `0x0146 n=3 [1,4,1]` (constant) then `0x014a n=3 [slot,14,1]`; census across capture-46300 showed `0x014a`'s FIRST u32 was the only value that varied (1 and 2) => it is a 1-BASED slot index, rendered by the client as 0-based index (slot-1). The emu rewrites it to `CHAR_SLOT_TARGET` (1) so the character lands at index 0. **Header trap:** server messages have a FIXED 36-byte header (`03 | 000000 | tick | seq/flags | len1 | own | peer | ...`) and bytes `[32..36)` are DATA, NOT a payload length (observed 789676 on the tick-13 packet). Reading a payload length from `[32..36)` makes any record walk bail out silently; walk records from fixed offset 36 instead (or signature-scan `4a 01 03 00`). This was why the first slot-patch attempt never logged a single `slot:` line.
- `tools/` — one-off analyzers (PE scans, opcode census, handshake/ticket comparators, UI-bundle extractor).
- `captures` note: `mitm/capture-*.log` + `cap-*.log` are the raw Frida JSONL captures (~56 MB); `server_stream.hex` = ordered server→client 03 stream with relative ms; `pipe_candidate.bin` = replay ticket section; `ticket_join.bin` = decoded join ticket.

## 6. Open questions (emulator roadmap)

0. **Character creation flow (implemented 2026-10-21, see `.opencode-findings/character-creation-screen-2026-10-21.md`)**: `create-tape.hex` (from
   the production cap-1235 session) replays the REAL creation-screen preview bytes at ticks 1289-1295; entry lands there, the blank block
   (0x0146/0x014a/flags/0x0174 zeroed/0x0178 [0]) renders the EMPTY SLOT roster, c2s 588-614B lead-0x09BF uploads arm the commit, and 2.5s
   later the session syncs onto the world tape roster with the created name stamped into 0x0174/0x4c22 rows (truncated to lane width).
   DEMO roster (default since 2026-10-22): the creation entry serves a 592B demo character block (`BuildDemoBlock`) instead of the empty
   sheet, composed from real-server ground truth: sheet head 0x0146 [1,4,1] + 0x014a [2,14,1] + even flags 0x014e..0x0168 AND odd family
   0x0147/0x0149..0x0169 (the new-build catalog shape, cap-1235 tick 15), 0x0174 'CAELSEN' + 0x0178 [7] + property triples 0x01b8/0x01be/
   0x01c4 [1, highish-id] + stat pairs 0x01ca..0x01ee (recorded values verbatim), roster rows 0x4c22 'CAELSEN' [7] / 0x4c2a 'RHIZAR' [6]
   (tape ticks 102-105 shape), and new-build roster family 0x4E62/0x4E66 [7]/0x4E68 [7]/0x4E6A/0x4E6E [7]/0x4E70 [1] (cap-1235 tick-14
   sheet). Re-served (10s throttle) after appearance edits while on the creation screen. `WOLLAY_CREATE_BLANK=1` still renders the EMPTY
   SLOT roster; `WOLLAY_CREATE_DEMO=0` disables the demo rows. Probe: `tools/probe_demo.py` verifies the block decodes (names + levels).
   Knobs: `WOLLAY_CREATE` (on by default with the tape present), `WOLLAY_CREATE_BLANK`, `WOLLAY_CREATE_DEMO`, `WOLLAY_CREATE_NAME` / `run-emu/create-name.txt`,
   `WOLLAY_CREATE_TAPE`. Regression probe: `tools/probe_create.py` (needs >8.6s menu ticks before the entry upload because of the tt>200 gate).

1. **Ticket channel** (last unknown): hook NtCreateFile-proven? WPM injection? Needs one instrumented Play (spawnfreezer + full hooks + WPM watch all armed).
2. **f002 tail12 semantics**: varies per session; replay works. Determine if client checks the magic bytes (`wuW_/01f6` variant) vs length-only (test: random 12 B).
3. **World entry / PLAY (open):** the world-entry snapshot burst lives ONLY at tape ticks 13-20, and replay is tick-bound, so a client that clicks PLAY at any later tick is served the tape's end-of-session deltas instead of a fresh snapshot and nothing happens. Fix = request-triggered world entry: detect the client message that PLAY emits (emu now logs `udp: 03 PAYLOAD CHANGE` for any input-payload change, since steady-state heartbeats repeat byte-for-byte) and emit the ticks 13-20 burst on receipt. Then: **Snapshot generation**: entering a world needs character-list + world snapshots
4. **f004 sufficiency**: client re-sends f003 ~every 6 s even after f004 — likely stops once snapshots flow (verify post-replay).
5. Dev/admin: server-side only; `updates/check` dev = 403 ADMIN_ERROR; updates backend flaps (503s observed).
