# MITM ticket-layer root cause + fix — the NAME mismatch (2026-10-27)

## TL;DR
The mitm leg to the official servers died at the ticket layer because the game
memcmp-gates the pipe identity against the minted ticket and the **name**
diverged: the pipe served the switcher label **"local"** while the genuine
wollay.com mint carried the backend account name **"gold"**. The uid matched.
Fixed in `GameService.cs` (stale-cache re-mint + ticket-exact name), published
to `panel-publish\`, awaiting the run-blazor refresh + panel restart.

## The live evidence chain (00:41:31 session, pid 9984, steered US leg)
- `blazor-client.log` 00:41:20.458: `auth: official direct, udp via relay (mitm)`; token refreshed uid=iih4yk5l.
- 00:41:21.238: `sign-in identity: uid=iih4yk5l... name=local (login fallback, ticketUid=Zq7Vn2Xw...)` — pipe identity name = switcher label.
- `blazor-mitm.log`: `[C>S] 162B -> [S>C] 1400B x2 -> [C>S] 133B -> [S>C] 55B` = the first DTLS handshake with a real official server EVER.
- `blazor-wsp.log` 00:41:38.478: `[join] recv type=2 id=1 len=32 body=B0-EE-7B-1C-...` (the game's challenge).
- `blazor-api.log` 00:41:38.489 / 39.326: `api: POST https://wollay.com/api/game/join realm=omega-local-test chall=b0ee7b1c...` -> `200 447B {"ticket":"...","expiresIn":90}` — a GENUINE backend mint, ~842 ms.
- 00:41:39.332: `[join] wsp: -> type=2 id=1 body=314B` — ticket delivered.
- 00:41:39.758: `[join] wsp: read end (err 109)` — the game closed ALL pipes **426 ms after ticket delivery**; 00:41:40.79 all three platform pipes err 109; game exited ~00:41:41.7. The DTLS server Finished (55B) arrived at 00:41:40.584 — the abort happened BEFORE the handshake even completed; no post-mint [C>S] login packet ever left; the official server re-sent its 85B challenge every ~1.2 s.

## Decoded real ticket (the api log carries the full b64 — decoded 2026-10-27)
314B OWJ1: issued 00:41:36, expiry +90s, realm "omega-local-test",
challenge == the game's piped b0ee7b1c... **exactly**, uid iih4yk5l6fP5dTBChaeYN70dLVo2,
**name "gold"** ([233]=0x04, [234:238]="gold"). Layout matches
`Protocol.cs` `GenerateTicket` doc + `Protocol.TicketName` (line 77):
`"single-BYTE length followed by ASCII in zero padding ... before the 64B signature"`
`if (!ok || t[s + len] != 0) continue;` (Protocol.cs:93). TicketName traced on the
live bytes: returns "gold" (len byte at 233 sits in the [135:233] zero padding).

So: uid matched the pipe, challenge matched the game's, signature never verified
for entry (synth tickets play fine on emu legs) — **the name was the only
divergent field**. The gate kills the whole login on it (err 109 pipe drop,
game exit; NOT err 232 — that's the type=1 identity-frame variant of the gate).

## The stale cached ticket (second inconsistency, also fixed)
`run-emu\ticket-live.bin` (LoadTicket fallback candidate, `GameService.cs:10592-10596`):
314B OWJ1 minted **2026-10-13**, uid **Zq7Vn2Xw9Jd4Rk8Ms3Pc6Tb5Hy1** (a purged-era
account, foreign to the live iih4yk5l session), name "gold". It was served as
the game's INITIAL BUFFER on every mitm launch (`(cached ticket 314B + per-challenge
minting)`). `run-forge\last_ticket.bin` is ABSENT — ticket-live.bin is the source.

## The fix (GameService.cs, built + published 2026-10-27)
1. **Stale-cache re-mint** (the ticket block, now ~1655-1693): on non-custom
   legs with a live idToken, re-mint fresh via `MintTicketAsync(JoinUrl, idToken,
   mintRealm0, seedJ)` when the cached ticket is null OR its uid differs from
   `Auth.JwtClaim(idToken, "user_id")` (foreign account). Realm forced like the
   per-challenge path (`host.StartsWith("127.0.0.1") || host.StartsWith("34.")`
   -> "omega-local-test"). The fresh ticket is NOT written back to disk (the
   credential purge removed stored real data by design). Log:
   `ticket: stored cached ticket is a foreign account (uid X != live Y) - re-minted fresh (314B)`.
2. **Ticket-exact name** (the login fallback, now ~1813-1844): when
   `WspSession.UidFromTicket(ticket) == liveUid`, replace the switcher label with
   `Protocol.TicketName(ticket, liveUid)` before `SetIdentity`. Log:
   `sign-in identity: ticket-exact name "gold" replaces the switcher label "local" (game memcmp-gates pipe vs ticket)`.
   The identity propagates to the type=1 frame (`WspSession.IdentityPayload`),
   the friends-doc self entry (`GameService.cs:2983` uses `WspSession.IdentityName`)
   and everything downstream. The OLD comment's "login label wins / the
   backward-scan misfires (gold ticket yields wollay)" is replaced: the misfire
   was extraction against a stale foreign ticket; the uid guard prevents that.

Result: initial buffer, pipe identity and per-challenge mint are all
(iih4yk5l, "gold") — no matter which pair the game memcmp-compares, they agree.

## Why this is NOT the uid hypothesis from earlier
The per-challenge mint was ALREADY a real backend mint with the live idToken
(`GameService.cs:1899-1922`), so the ticket's uid always matched the pipe uid.
The abort evidence (post-delivery drop) only fits a ticket-content rejection,
and the name was the sole divergent field.

## The 0.1.13 auto-login quirk remains
Auto attempt at +4-5 s fails benignly (no type=2 ask) on the mitm leg; manual
join asks type=2 and proceeds to the (now fixed) mint. Expected on the next
test: type=2 -> mint -> ticket ACCEPTED -> first [C>S] login app-data after the
DTLS Finished -> the official server's session packets.

## seedpatch scope (user check 2026-10-27: "custom and custom-hosted only")
VERIFIED ALREADY CORRECT in the current source:
`if ((launchMode is "emu" or "emuHosted") && !File.Exists(StockWorldFile) && !FlatWorld && !PlotMeWorld)`
(GameService.cs:1456) arms; the else deletes `SeedPatchFile` with log
`"seedpatch: cleared (custom & custom-hosted legs only - not this launch)"`.
Full-log correlation: six mitm launches DID arm it (15:53-16:29 era, old build —
old wording `cleared (not a custom-hosted launch)` proves a pre-fix binary);
after the fix: yesterday's mitm 00:55:48 logged the proper clear; today's mitm
sessions had no file to clear and NO plus DLL injected at all (no `patchdll:`
lines for pids 9984/4364 — mitm legs run stock by design). Replay-tape sessions
ride launchMode "emu" (custom legs) and DO arm it when seed.txt is set —
matches the user's "custom and custom-hosted" rule.

## Deploy state
- `dotnet publish WollayClient.Blazor.csproj -c Release -r win-x64 --self-contained -o panel-publish` exit 0, zero NEW warnings (CS8602 at 1716/1801 = the pre-existing server/idToken Split derefs, shifted).
- `panel-publish\plus-x64.dll` = A81D43F9 (v24.45c) ✓.
- PENDING (needs the user's go, panel live pid 14712): kill -> `robocopy panel-publish run-blazor /E /XO` -> restart -> test mitm Play.

## ADDENDUM 00:50-01:00 — the steer is NOT durable; US-default flip shipped
The user's retest at 00:54:43 (pid 4124) never reached the ticket stage: the
relay had REVERTED `:1235` -> dead EU at 00:50:46. Root cause is BY DESIGN —
the `_relayTargetOverride` doc comment (GameService.cs:10146-10149):
`"Cleared on every fresh Play (LaunchVanilla) which uses its own legs."` —
the user's emu Plays at 00:50/00:53 wiped the 00:39 steer, and the watchdog
restart ("official side detected") rebuilt the relays with the DEFAULT target
(the dead EU IP). ClientHellos went into the void (`[C>S] 162B` x4, zero
`[S>C]`). Any emu Play between steers re-breaks the mitm leg.

ALSO: the backend's realm list CHANGED - `omega-local-test` is GONE; the
current list (GET /api/cwo/realms) is:
- omega-us-bluewater -> 34.75.151.184:1235 (alive, live-proven)
- omega-eu-nightbane -> 164.132.168.206:1235 (NEW EU IP, pings ok)
The hardcoded 34.175.248.218 is in NO realm list anymore - simply dead.

THE FIX (same rebuild as the ticket fix, 2026-10-27 ~01:05):
- GameService EnsureUdpRelays: `:1235` AND `:1236` default -> 34.75.151.184:1235
  (US official); `:1237` -> 164.132.168.206:1235 (nightbane). Override wipes now
  fall back to a WORKING server.
- SwitchRelayRealm + JoinRealmRelaunch: no more hardcoded dead-EU fallback -
  resolve `RealmServerFor(realmId)` from the LIVE realm list, fallback US.
- OptionsService.VanillaServer, AccountService (3 presets), CWOL.Core
  GameLaunchService default server: dead EU -> 34.75.151.184:1235.
- MainForm.cs (legacy WinForms) left as-is (out of scope, not the panel).
Expected relay line on the next mitm Play: `relay: started 127.0.0.1:1235 ->
34.75.151.184:1235` (US default, no steer needed).

## ADDENDUM 01:03-01:06 — deployed, plus TWO more blockers found + fixed at deploy time

**Deploy executed** (first restart 01:03:11 -> build 00:58:53; redeploy
01:05:46 -> build 01:05:22 after the Index.razor flip). Final live state:
panel pid 17648, port 5280 answering, relays verified from the python
children's own command lines:
- 127.0.0.1:1235 -> 34.75.151.184:1235 (US, was dead EU)
- 127.0.0.1:1236 -> 34.75.151.184:1235 (US)
- 127.0.0.1:1237 -> 164.132.168.206:1235 (omega-eu-nightbane)
- 127.0.0.1:1238 -> 34.75.151.184:1235 (US)
run-mitm\plus-x64.dll re-shipped at boot: A81D43F9.

**Blocker 3 — Index.razor still hardcoded the dead EU.** Found by a marker
sweep of the deployed dll (the dead-EU string sat packed among UI literals:
`realm: `, `omega-local-test (EU)`, `TEST`...). Five sites flipped: the
vanillaServer default (line ~815), TopRealm setter (~835), LauncherServer
default (~906), VanillaServerFor (~915), OnVanillaRealmChanged (~1713) —
defaults -> 34.75.151.184:1235 (US), EU picks -> 164.132.168.206:1235
(nightbane). Plus the stale mitm-realm comment (EU 1235 / US 1236 now both
default-forward to US; EU travel = steer API). Build 01:05:22: dead-EU marker
GONE from the dll, zero new warnings (Index.razor CS0414/BL0012 = pre-existing
analyzer noise on untouched methods).

**Blocker 4 — the panel's relays are SPAWNED `python udp_relay.py` children
that OUTLIVE the panel.** Killing the panel orphans them; they keep
127.0.0.1:1235-1238 bound with their OLD targets (observed: the 01:02:25-
spawned relays of the killed pid 14712 still held :1235/:1237 -> dead EU at
01:03:13). The fresh panel's boot EnsureUdpRelays SILENTLY skips busy ports
(the 01:03:14 autostart logged no `relay: started` lines), so a mitm Play
before the ~100 s watchdog cycle rides the ORPHANED relays -> dead EU ->
stuck at connecting. The watchdog DOES eventually recover (it kills/replaces
the port holders — observed at 01:04:58 with the new targets), but a game
launched before that rides the dead leg. Deploy procedure (now in cookbook
§4b): kill the panel AND the udp_relay.py children before restarting.

Verification trick used twice: grep the DEPLOYED WollayClient.Blazor.dll for
utf-16/utf-8 string markers ("stored cached ticket is a foreign account",
"34.175.248.218:1235") — proves which build the live panel runs without
trusting mtimes.

## ADDENDUM 01:06-01:12 — blocker 5: the launch-time re-mint DEADLOCKED the Blazor circuit ("Launching..." forever)

Symptom: Play -> UI stuck at "Launching...": no game process, no clog, no
`launched game` line, launch frozen right after the game-exe resolution
(01:06:15.155 -> join POST logged 5ms later -> silence).

Evidence chain:
- `blazor-api.log`: `api: POST https://wollay.com/api/game/join realm=omega-local-test chall=f1acc4e0...` at 01:06:15.160 + 01:07:04.240 — MintTicketAsync logs the request line BEFORE the send (Protocol.cs:213).
- `run-forge\requests.log`: NO join rows at 01:06/01:07 (last join 01:02:21) — the request NEVER ARRIVED at the forge (wollay.com is hosts-pinned to 127.0.0.2 = the forge: `"dotnet" "WollayEmu.dll" --urls https://127.0.0.2:443`, pid 15560).
- Direct probe (dummy challenge, no auth): fast 403 — the forge's join path is ALIVE.
- The realms call (same SharedHttp, same forge) completed 200 DURING the hang (01:07:04.606) — only the launch thread was stuck.

Root cause: LaunchVanilla runs on the Blazor CIRCUIT thread (the Play click);
`MintTicketAsync(...).GetAwaiter().GetResult()` = async-over-sync blocking ON
THE CIRCUIT: the continuation is posted back to the blocked context -> the
request never leaves the process -> deadlock. The OLD code had the same
GetResult() landmine in the `ticket is null` branch, but it NEVER ran (the
stale file always served a ticket); the stale-cache re-mint made it run on
EVERY launch (foreign cache) and detonated it.

Fix (deployed 01:11:33, panel pid 17356):
1. Launch-time mint = `Task.Run(...)` + `Wait(5000)` — thread-pool thread (no
   captured context), bounded; on timeout: log + keep the cached buffer
   (harmless — the game pipes its type=2 challenge regardless; the
   per-challenge mint delivers the real ticket).
2. SAFETY NET — per-challenge identity re-sync (GameService type=2 real-mint
   path): after a successful mint, re-set the WspSession identity from the
   MINTED ticket (UidFromTicket + TicketName) so the pipe identity always
   matches the ticket being delivered — even when the launch-time mint timed
   out and the login fallback kept the switcher label ("local" vs backend
   "gold"). Custom-hosted synth tickets are identity-scrubbed -> no-op there.

Verification: build exit 0; total warnings 100 = identical to the previous
build (zero new); deployed dll markers "launch-time re-mint timed out" +
"identity re-synced from the minted ticket" present; relays = 4 children of
pid 17356 (:1235/:1236/:1238 -> 34.75.151.184:1235, :1237 ->
164.132.168.206:1235); run-mitm\plus-x64.dll re-shipped A81D43F9.



