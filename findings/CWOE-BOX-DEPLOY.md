# CWOE BOX DEPLOYMENT — the ordered layout (2026-11-14, corrected)

## UPDATE 2026-11-15: real TLS cert, emu rebuild, and the hosted race-swap fix

### TLS / DNS truth (supersedes the "DNS is stale" note below)
- The Cloudflare zone (`ec0c0d648b4ffbccd39a624f507d3dda`) has
  `A wollay.win -> 77.90.57.32` (unproxied) and `A cwol.wollay.win -> 77.90.57.32`
  (proxied). Public DoH (Google + Cloudflare) resolve to the new box; only a local
  resolver cache looked stale.
- **REAL Let's Encrypt cert LIVE**: `CN=wollay.win`, issuer `YR1 / Let's Encrypt`,
  valid 2026-11-15 -> 2027-02-13, chain YR1 -> Root YR -> ISRG Root X1. Served by the
  forge; browsers validate with no warning (`curl` without `-k` = HTTP 200).
- CertifyTheWeb (`D:\Program Files\CertifyTheWeb`, data `D:\ProgramData\certify`) did
  the issuance. Its **CLI bulk automation is license-gated** (`certify add ... --perform-request`
  -> "only available in the licensed version"); the **local UI/API path is free** and is
  what we drove: `http://127.0.0.2:9696` with Windows auth
  (`Invoke-RestMethod -UseDefaultCredentials` as Administrator on the box; from this PC
  the portproxy `100.123.243.10:9697 -> 127.0.0.2:9696`, still Windows-auth).
  - Routes used: `POST /api/managedcertificates/update` (create; **`ItemType` is the
    NUMERIC enum, 0 = Certificate** - a string 400s), `POST .../search` (`{}` = all),
    `GET .../renewcert/{id}/false/false` (perform request), `GET .../log/{id}/{limit}`.
  - Validation = **http-01** (port 80 open + firewall rule `CWOE-HTTP-In`); ACME account
    created with `certify acmeaccount add letsencrypt.org admin@wollay.win`.
  - Issued cert lands in `LocalMachine\My`; export leaf+chain as PFX with password
    **emu** (the forge loads `certs/wollay.pfx` with that password, Program.cs:18).
- **Auto-renewal on the forge side**: `CWOE-CertSync` daily task (05:30, SYSTEM) runs
  `CWOE\cert-sync.ps1`: finds the newest `wollay.win` cert in `LocalMachine\My`, exports
  PFX(emu), swaps `Server\forge\certs\wollay.pfx` (keeps `wollay-prev.pfx`), restarts the
  forge - **only when the thumbprint changed**. Log: `CWOE\cert-sync.log`.
- **THIS PC hosts file**: the `wollay.win` pin was `100.110.252.49` (dead old box) ->
  now `100.123.243.10` (elevated edit).

### Emu build on the box
- `Server\emu\WollayEmu.Game.dll` = 289,280B, sha256 prefix `4D0C6904040D488F`
  (the character-lifecycle build: native 0.2.1 selection serve p0023..p0035,
  roster-slot stride fix 0x4ea4+8i, atomic character saves). Old build parked as
  `.bak-20261115-171326`.

### HOSTED RACE / MODEL SWAP: "ladder roster not found" (FIXED 2026-11-15 20:00)
- Symptom: on custom-hosted (`wollay.win`), changing **race** (the panel's model/gender
  picker) failed with `ladder roster not found`. Forge log showed `POST
  /api/emu/modelswap` at 19:18:23 and 19:18:42 with no write.
- Root cause: `POST /api/emu/modelswap` (in the FORGE process) resolved the roster as
  `custom-chars.<local-account.txt>.json` ONLY. The emu scopes its store by
  `CWOE_ACCOUNT` (the panel's player-name field -> `AccountIdFromName`), so on the box
  the played store is **`custom-chars.player.json`** while `local-account.txt` still held
  the pre-name random id `f6bc47c17bf3` -> 404 on every hosted pick.
- Fix: new **`CWO\WollayEmu\ForgeRoster.cs`** - resolution order
  `WOLLAY_ROSTER` env -> `emu\roster.txt` pointer -> `CWOE_ACCOUNT` (same
  `AccountIdFromName` algorithm as `EmuCore.EnsureAccount`) -> `local-account.txt` ->
  fallback scan of `custom-chars.*.json` preferring the file that carries
  `active-char.txt`'s name, else newest write. 404 body now carries `detail` + `emuDir`;
  the console logs `api: emu modelswap roster -> <file> (<why>)`.
- `CWO\WollayEmu.Game\EmuCore.cs` `LoadChars` now also writes `emu\roster.txt`
  (the store file name it loaded) so the forge never has to guess. **Source-only so far**
  - it ships with the next emu build; the forge works today without it because
  `roster.txt` was seeded by hand on the box.
- Deploy: forge is framework-dependent (`WollayEmu.exe` apphost 73KB + `WollayEmu.dll`),
  so a code update = stop forge, swap `Server\forge\WollayEmu.dll`, `start-forge.bat`.
  Done 20:00:59 with `WollayEmu.dll` 118,272B sha256 `89AE8DEFC1446847622CF06A173E2396`;
  previous dll kept as `WollayEmu.dll.bak-20261115-200140`. Forge pid 5512.
- Verified live on `https://wollay.win`:
  - `POST /api/emu/modelswap {"m":0,"g":0}` -> `{"ok":true,"unchanged":true,...,"char":"CAELSEN"}`
    (reads the roster, finds the active char, no write, no kick).
  - real write round-trip `g 0 -> 1 -> 0` -> both `{"ok":true,...}`, `kick.txt` bumped,
    roster spliced and restored, file still valid JSON (22 chars, CAELSEN Model 0 Gender 0).
  - `/`, `/api/account/profile`, `/api/launcher/authorize`, `/api/warps`, `/download`
    all 200 on the new build; no exceptions in `forge-console.log`.

## The box (wollay)

- Tailscale: **wollay** = `100.123.243.10` (the ONLY reliable path; public = `77.90.57.32`)
- Admin: `Administrator` (password session-only, NEVER in files/findings)
- Access: SMB `\\100.123.243.10\D$` (net use), remote exec = `schtasks /S 100.123.243.10 (SYSTEM)`
- ALL paths use the tailnet address (public 445/3389 firewalled). wollay.win DNS is
  stale - ignore it, target this box.

## THE LAYOUT (corrected 2026-11-14: WollayEmu IS the server)

Everything lives under **`D:\Users\Administrator\Desktop\CWOE\`**:

```
CWOE\
  Client\    <- ONLY the client distributables (nothing executable runs from here)
    cwoe.exe        the launcher/panel the website serves
    cwoe.zip        the full client package (site download)
    cwoe-linux.sh   the linux bootstrap
  Server\    <- THE ACTUAL SERVER (both apps + the site)
    start-cwoe.bat    kills + starts the game emu + dtls_term
    stop-cwoe.bat     stops emu + dtls_term + forge
    forge\            WollayEmu (the wollay.win server itself)
      WollayEmu.exe/.dll   HTTP 443: hosted site + APIs + OWJ1 tickets + downloads
      site\                the wollay.win site mirror (static served by the forge)
      certs\               TLS certs (wollay.pfx on 443)
      downloads\           (optional) copy/junction of ..\..\Client for the /download route
      start-forge.bat      starts the forge (FORGE_BIND 0.0.0.0:443)
      stop-forge.bat
    emu\              the GAME EMULATOR (custom + hosted)
      WollayEmu.Game.exe/.dll   the ladder (UDP legs 127.0.0.2/.3:2235)
      dtls_term.exe             DTLS 1.2 terminator (wire 0.0.0.0:1235 -> 127.0.0.3:2235)
      tape*.hex                 world tapes; active-tape.txt names the live one
      ladder018\                world set (built from the 0.2.1 tape)
      ladder018-select\         char-select set
      ladder018-create\         create set (canned)
      ladder01111\ ladder01112\ the real template sets (real-*.bin)
      create-*.hex, custom-chars*.json, certs, clients\ (per-client folders)
```

Rule of thumb: **anything that RUNS = Server; anything that's a bundle for players = Client.**

## Services (scheduled tasks, /RU SYSTEM, ONSTART)

    CWOE-Forge   -> ...\CWOE\Server\forge\start-forge.bat
    CWOE-Server  -> ...\CWOE\Server\start-cwoe.bat

    schtasks /S 100.123.243.10 /U Administrator /P <pw> /Create /TN CWOE-Forge ^
      /TR "D:\Users\Administrator\Desktop\CWOE\Server\forge\start-forge.bat" /SC ONSTART /RU SYSTEM /F
    schtasks /S 100.123.243.10 /U Administrator /P <pw> /Create /TN CWOE-Server ^
      /TR "D:\Users\Administrator\Desktop\CWOE\Server\start-cwoe.bat" /SC ONSTART /RU SYSTEM /F

## Firewall (game wire + site)

    netsh advfirewall firewall add rule name="CWOE-DTLS-In" dir=in action=allow protocol=UDP localport=1235
    netsh advfirewall firewall add rule name="CWOE-Site-In" dir=in action=allow protocol=TCP localport=443

## FIRST-TIME DEPLOY (fresh box)

1. Stage locally: `deploy-<date>\Client` + `deploy-<date>\Server` (recipe below).
2. `net use \\100.123.243.10\D$ /user:Administrator <pw>` (session-only).
3. robocopy both stage trees to `\\100.123.243.10\D$\...\CWOE\{Client,Server}` /E.
4. Create the two scheduled tasks + firewall rules (above).
5. Run: `schtasks /S ... /Run /TN CWOE-Forge` then `/Run /TN CWOE-Server`.
6. Verify: `https://100.123.243.10/` answers; `/download` serves cwoe.exe;
   tasklist shows WollayEmu.Game.exe + dtls_term.exe; `Server\emu\game.log` tail shows
   legs listening (127.0.0.2/.3:2235).

## UPDATES (only dlls change)

- Ladder: `Server\emu\WollayEmu.Game.dll` — upload as .new, run start-cwoe.bat via
  schtasks (kills + swaps + restarts). Never overwrite in place (mmap'd).
- Forge: `Server\forge\WollayEmu.dll` — same pattern with start-forge.bat.
- Downloads flip: cwoe.zip -> `Client\cwoe.zip` (size-verify, keep .prev).

## THE STAGING RECIPE

- `Client\`: copy the newest `cwoe.exe`, `cwoe.zip`, `cwoe-linux.sh` (the distributables).
- `Server\forge\`: `dotnet publish CWO\WollayEmu\WollayEmu.csproj -c Release -r win-x64
  --self-contained -o <stage>\Server\forge`, then copy `site\`, `certs\`.
- `Server\emu\`: `dotnet publish CWO\WollayEmu.Game\... -o <stage>\Server\emu`, then copy
  dtls_term.exe, certs, tapes, ladder sets, create tapes, custom-chars, active-*.
- Ladder sets: rebuild from the live 0.2.1 tape:
  `python CWO\tools\make_ladder_set.py <tape.hex> <dir>` (>= 27 packets; normalizes the
  captured client id [20:24] to 8a2e0d42).

## v26.0 PER-CLIENT MODEL SWITCHING (in the 11-14 emu build)

The old switch was GLOBAL: `kick.txt` (single file) armed every live session and
`active-char.txt` (single file) drove every session's char. v26.0:

- **Targeted kicks**: `kick-<target>.txt` next to the exe. Target tokens (CI): `all`,
  `ip:port`, bare `port`, bare `ip`, the session's cliId hex, or the client NAME.
  File CONTENT = the char name. Only matching sessions switch; the pick is STICKY on
  the session (st.switchCharName) and served on its stream only.
- **Per-client folders**: `clients\<name>\active-char.txt` (name = the client's announced
  c2s name; falls back to the endpoint key when unnamed). Pick priority per session:
  session switchCharName -> clients\<client>\active-char.txt -> global active-char.txt.
- **Pick binding**: a slot pick binds to the session + writes the per-client file;
  the GLOBAL file is only touched when exactly ONE session is live (local-dev contract).
- **sessions.txt**: published ~5/s next to the exe - endpoint | client | cliId | char |
  phase | routed. Use its tokens as kick targets. (Watch task: the panel can echo this.)
- Note: without per-client IPs in dtls_term, the endpoint key is 127.0.0.1:<random> and
  changes on reconnect; the NAME binding (leg's c2s-name learn `BindClientName`) is what
  makes the folder stable across reconnects. The select flow IS a reconnect - the
  client keeps its folder because the name re-binds each session.

## DEPLOYED + RUNNING (2026-11-14 — first live deploy of the new box)

State: **LIVE**. Forge (443), game emu (legs 127.0.0.2/.3:2235), dtls_term (0.0.0.0:1235).
Verified: site 200 (Host: wollay.win), /download streams the full cwoe.zip (68,606,529B),
tasks CWOE-Forge + CWOE-Server registered (ONSTART/SYSTEM), downloads junction OK.

### Fixes discovered during the first deploy (ALL REQUIRED on a fresh box)

1. **VC++ runtime is APP-LOCAL**: the box had no vcruntime140.dll -> dtls_term.exe died
   with 0xC000007B. Ship `vcruntime140.dll`, `vcruntime140_1.dll`, `msvcp140.dll`
   INSIDE Server\emu (copied from the build box's System32). Same for the forge if its
   .NET files need it (self-contained, usually fine).
2. **dtls_term needs libssl-4-x64.dll + libcrypto-4-x64.dll** in Server\emu (it links
   OpenSSL 4, unlike the game's libssl-3). Hash-verify after upload.
3. **`emu_only.txt` next to WollayEmu.exe IS REQUIRED for production**: without it the
   forge forwards "unmatched" requests to req.Host.Host - on the box that is ITSELF ->
   an infinite self-forward storm (thousands of ESTABLISHED conns). The file flips the
   emu-only gate: unmatched = local 404, zero forwards (the documented production mode).
4. The static site handler sits BEFORE the emu-only gate, so site/downloads still serve
   in emu-only mode. Site works on the REAL hostname (Host: wollay.win); a bare-IP GET
   (Host: 100.123.243.10) legitimately falls to the 404 gate.
5. Server robocopy: use `/MT:16` WITHOUT `/Z` - the ladder dirs have ~15k tiny files and
   restartable mode crawls (27MB/min); MT did the whole remainder in seconds.

### Staging tree (this deploy)

`deploy-2026-11-14\` = Client\ (cwoe.exe/.zip/.sh) + Server\{forge,emu} + box-setup.cmd
+ start/stop scripts. The emu includes the **v26.0 per-client build** (targeted
kick-<target>.txt, clients\<name>\ folders, sessions.txt publisher).

## History

- The ORIGINAL box (znwio-test = old `100.110.252.49`, public 89.144.30.72) ran the
  same stack under `...\CWO\{forge,emu}`. SUPERSEDED by CWOE\{Client,Server} on the new
  box (wollay).
- Old recipes referencing `\\100.110.252.49\...\CWO\forge\...` must be re-pointed to
  `\\100.123.243.10\D$\...\CWOE\Server\forge\...`.
