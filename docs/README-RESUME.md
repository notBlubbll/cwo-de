# Cube World Omega — WollayEmu project bundle (resume on another machine)

Exported 2026-10-13. Everything needed to pick this up cold: emulator stack, headless client,
mitm tooling, captured tokens/tapes, RE artifacts and findings.

---

## 1. What this project is

Reverse-engineering **Cube World Omega** (the real, live game: launcher `wollay-launcher.exe`
0.4.8 + game `cubeworld-avx2.dll`) and running it against a **private emulator**
(`WollayEmu` account-API forge + `WollayEmu.Game` UDP server), plus a headless protocol client
(`WollayClient`).

Two independent "sides":
- **Server-side emulation** — a fake account API and a fake UDP game server that replays a
  recorded real session. Gets the client past sign-in into a realm.
- **Protocol/auth understanding** — how the launcher mints tickets, how the game authenticates,
  and the `wollay-platform` pipe protocol (WSP1).

## 2. Machine layout (paths matter — the code has some absolute paths baked in)

| what | path |
|---|---|
| **project root (cwd)** | `C:\Users\User\Desktop\EXPERIMENTS\CWO` |
| launcher install | `C:\Users\User\AppData\Local\Wollay Launcher\` |
| launcher data | `C:\Users\User\AppData\Local\com.wollay.launcher\` |
| installed game | `…\com.wollay.launcher\games\cube-world-omega\beta\releases\<build-hash>\` |
| **runtime workdir** (built binaries, logs, tape, tokens) | `C:\Users\User\AppData\Local\Temp\opencode\` |
| ├── forge output | `Temp\opencode\WollayEmu\` (needs `certs/`, writes `requests.log`) |
| ├── emulator output | `Temp\opencode\WollayEmu.Game\` (writes `game.log`) |
| └── mitm hooks/captures | `Temp\opencode\mitm\` |
| python | `C:\Users\User\AppData\Local\Python\pythoncore-3.14-64\python.exe` |

> The C# projects are **edited in the project root** and **copied to `Temp\opencode\...`** before
> building, because a running instance locks its output exe. Both are `net10.0`.

## 3. Quick start (the working setup)

```powershell
$py = "C:\Users\User\AppData\Local\Python\pythoncore-3.14-64\python.exe"
$E  = "C:\Users\User\AppData\Local\Temp\opencode\WollayEmu"
$G  = "C:\Users\User\AppData\Local\Temp\opencode\WollayEmu.Game"
$M  = "C:\Users\User\AppData\Local\Temp\opencode\mitm"

# 1. forge (account API forge on 127.0.0.2:443, needs certs/ + writes requests.log)
Start-Process "$E\bin\Debug\net10.0\WollayEmu.exe" -WorkingDirectory $E
# 2. emulator (UDP 127.0.0.2:1235, replays the tape)
cmd /c "set WOLLAY_TAPE=$M\tape_44064.hex&& start `"`" `"$G\bin\Debug\net10.0\WollayEmu.Game.exe`""
# 3. birth-attach watcher (captures the game's wollay-platform pipe traffic)
cmd /c "set CWO_PIPES=1&& start `"`" `"$py`" `"$M\spawnfreezer_watch.py`""
# 4. arm the launcher (dns.js redirects wollay.com + token hosts to the forge)
Start-Process $py -ArgumentList $M\catch_launcher.py

# then either: the launcher's Play (real production), or:
#   WollayClient.exe  -> "Launch game" (emulator)  /  "Launch via launcher" (production)
#   F5 run · F6 mint ticket · F7 decode · F8 reload accounts · F9 launch game
```

Rebuild after editing (Stop the running exe first, it locks its output):
```powershell
Copy-Item CWO\WollayEmu\Program.cs $E\Program.cs -Force      # then build in $E
dotnet build "$E\WollayEmu.csproj"
```

## 4. Credentials / tokens in this bundle

| file | what |
|---|---|
| `runtime/refresh_token.txt` | **Firebase refresh token** (long-lived). Mints id tokens on demand. Treat as a password. |
| `runtime/ticket.b64`, `ticket*.b64` | minted OWJ1 join tickets (short-lived, ~90 s) |
| `runtime/realm-forward.json` | realm → real host mapping used by the relay |
| `forge-requests.log` | the forge's request/response log (contains **JWTs** — treat as sensitive) |

Mint a fresh id token:
```powershell
$key = "AIzaSyAMaF7aOQXqceROqGVVtXHfj7tzC7CDzys"       # project apiKey, from the launcher binary
$rt  = (Get-Content refresh_token.txt -Raw).Trim()
Invoke-RestMethod -Method Post -Uri "https://securetoken.googleapis.com/v1/token?key=$key" `
  -Body "grant_type=refresh_token&refresh_token=$rt" -ContentType "application/x-www-form-urlencoded"
# -> id_token (bearer for https://wollay.com/api/...), valid ~1h; refresh_token does NOT rotate
```

## 5. How auth actually works (established, not guessed)

1. launcher **Play** → `POST /api/game/join` `{challenge, protocol:3, realm}` → **314-byte OWJ1 ticket**
2. the game is spawned with `--server <host:port>` and a **decoy** `--auth-pipe \\.\pipe\wollay-game-<hash>`
3. the real auth channel is **`\\.\pipe\wollay-platform-<hash>`**, opened via `Nt*` syscalls (invisible to
   kernel32 hooks). Wire format: **`"WSP1" | u32 type | u32 flag(=1) | u32 payloadLen | payload`**;
   type `02` carries the **32-byte challenge** and the reply carries the ticket. Types seen: `01` identity,
   `02` ticket, `0c` heartbeat.
4. the game then does UDP `f001 → f002 (challenge24+tail12) → f003 (echo|zeros|challenge24|tail12|ticket) → f004`
5. **Production gates unregistered sessions**: any f001 the platform didn't register gets **`f005`** (20 B)
   instead of `f002`. A launcher-less game also prints `GAME SIGN-IN FAILED. CHECK THE LAUNCHER.`
   → to play production you MUST use the launcher's Play (the client's "Launch via launcher" button does this).

`tail12` is the constant `c1824c97ba8d7775575f01f6`. `challenge24` starts `0aad`.

## 6. Tooling inventory

**C# (project root):**
- `WollayEmu/` — account-API forge (Kestrel 127.0.0.2:443, mitmproxy-CA-signed SAN cert in `certs/`):
  forged news/realms/channels, update pinning (`PIN_UPDATES=false` now so clients can update),
  **captures refresh tokens** from `securetoken`/`identitytoolkit` traffic.
- `WollayEmu.Game/` — UDP server on 127.0.0.2:1235. **Tick-keyed tape replay**: answers live client
  tick N with the tape's tick-N packets, rebasing per endpoint on `f003`, catching up skipped ticks,
  auto-detecting the tape's client id. Flags: `PATCH_CHAR_SLOT`, `DROP_WORLD_ENTITIES`, `RENAME_SELF`
  (all false = faithful replay). `WOLLAY_TAPE=<path>` overrides the tape.
- `WollayClient/` (net11 WinForms) — headless client + launcher driver:
  `run`/`ticket`/`decode`; Sign in (OAuth PKCE, **blocked by the backend**), Refresh token (uses the
  captured refresh token), Handshake+Run, Mint ticket, Decode; `Launch game` (own spawn → emulator),
  `Launch via launcher` (writes `settings.json` + clicks Play → production); F5–F9 shortcuts.

**Python (tools/):** `reffind.py` `xref.py` `func.py` `vtable.py` `rtti.py` `strfind.py` `strrva.py`
`capdec.py` (Capstone pseudo-C) `pe_survey.py` `findptr.py` `schema.py` `ticketdec.py` `extract_tape.py`
`msgwalk.py` `namescan.py` `namepackets.py` `worldentry.py` `clientsends.py` `findtrigger.py`
`diffserved.py` `summarize_forward.py` `forward_relay.py` `shrink_pe.py`.

**mitm (Frida):** `dns.js` (redirects wollay + google token hosts to the forge), `hook_lean.js` (UDP
capture — **the workhorse recorder**), `pipeio.js` (ntdll `Nt*` pipe capture — and the Frida-17 fix:
use `Module.load(x).getExportByName`, NOT the removed static form), `spawnfreezer.js`,
`spawnfreezer_watch.py` (birth-attach; `CWO_PIPES=1` adds pipeio), `catch_launcher.py`, `slotprobe.js`.

**RE:** Ghidra **12.1.4** at `C:\Tools\ghidra_12.1.4_PUBLIC` + `GHIDRA_INSTALL_DIR` set; script
`DecompTargets.java` (see `re/`). REA MCP is installed but its Ghidra provider **hard-caps at 330 s**
and cannot ingest these binaries — use headless Ghidra instead. `re/decomp*.txt` = decompiled C.

## 7. RE state (build `4436455f…`, and the previous `173a864f…`)

Landmarks (new build → old build):

| role | new `4436455f…` | old `173a864f…` |
|---|---|---|
| `character_slot_widget` vtable | `0x44AF88` | `0x436ED8` |
| base draw A (2330 B) | `FUN_18026ac10` | `FUN_1802623e0` |
| base draw B (2171 B) | `FUN_18026b540` | `FUN_180262d10` |
| slot widget vtable [3] / [4] | `0x212db0` / `0x212eb0` | `0x210970` / `0x210a70` |
| creation widget vtable | `0x44AD08` | `0x436C68` |
| **"EMPTY SLOT" string** | `VA 0x180470046` | — |
| its readers | `0x21054b`, `0x2114da` (10-char glyph loops) | — |

**Field offsets are IDENTICAL across builds** (this is the part worth relying on):
`+0xc82a0` draw-enabled flag · `+0xc8218` per-widget lock / slot X · `+0xc821c` slot Y ·
`+0xc8264` destroyed-guard (`0x7fffffff`) · `+0xc8178`+`+0xc81c4`+`+0xc8140`+`+0xc8120..+0xc8138`
model block A · `+0x640c0`+`+0x6410c`+`+0x64088`+`+0x64068..+0x64080` model block B ·
`+0xc8210`/`+0xc81e8` snapshot comparison · `+9` byte flag.

Conclusions reached: `character_slot_widget`/`character_creation_widget` are **3D avatar/preview
renderers** (`base draw` builds a rotation matrix with `cosf`/`sinf` over mutex-protected model state).
They are **not** the slot list. The slot labels are literal strings in `.rdata` rendered by 10-char
glyph loops — so the empty/occupied decision is a branch in the code that reads `"EMPTY SLOT"`.

## 8. Open questions / next steps

1. **The empty character list (main blocker).** The emulator serves packets byte-identical to
   production (`tools/diffserved.py` proves it) and the client's properties panel renders, yet the list
   shows 9× `EMPTY SLOT`. Decompile the two functions containing the `"EMPTY SLOT"` references
   (`decomp-empty.txt` in this bundle if the run finished) and find the branch that chooses the label
   over a character's name — that is the condition to satisfy.
2. **`OFFLINE` presence banner** — xref `"ONLINE"`/`"OFFLINE"` (VAs `0x180472AA9` / `0x180472AB0`) the
   same way.
3. **Launcher WSP1 server side** — decompile `wollay-launcher.exe` headless (only ~11 MB) to see how
   the platform server replies, which would allow a fully launcher-less client.
4. **Re-anchor** any address you use against the exact installed build (hashes change on update).

## 9. Gotchas that cost time (don't relearn these)

- Frida 17 removed the **static** `Module.getExportByName`; use `Module.load('x.dll').getExportByName`.
- A full-memory heap scan in-process **freezes the game** (walked ~6 GB). Hook an instruction instead.
- Attach at **birth** (frozen): both game and launcher refuse later Frida attaches.
- The game's `--auth-pipe` is a **decoy**; the platform pipe is opened via `Nt*`, so kernel32 hooks see nothing.
- `strfind.py` lowercased patterns while matching case-sensitively — fixed; the DLL *does* contain UI strings.
- Edit C# in the project root, **copy** to `Temp\opencode\...`, then build (running exe locks output).
- Ghidra via REA times out at 330 s; run `analyzeHeadless` yourself with `-analysisTimeoutPerFile 1500`.
- The 109 MB DLL analyses slowly because of a 109 MB `.tls` asset blob — `tools/shrink_pe.py` zeroes it
  (addresses preserved) for fast analysis.
- Clicking UI windows: `SetForegroundWindow` is refused when a full-screen window has focus — use
  `SetWindowPos(HWND_TOPMOST)` first (`tools/win.ps1`).

## 10. Bundle contents

```
CWO/                 full project source (WollayEmu, WollayEmu.Game, WollayClient, tools/, mitm/,
                     PROTOCOL.md, .opencode-findings/)
runtime/             tape_44064.hex, refresh_token.txt, ticket*.b64, realm-forward.json,
                     watcher.log, game.log
forge/               requests.log (JWT-bearing), certs/, updates_check_beta.json
re/                  DecompTargets.java, decomp.txt, decomp3.txt, decomp-new.txt, decomp-empty.txt
opencode/            goal command + long-run skill for OpenCode (drop into ~/.config/opencode/ and
                     ~/.agents/skills/)
README-RESUME.md     this file
```
