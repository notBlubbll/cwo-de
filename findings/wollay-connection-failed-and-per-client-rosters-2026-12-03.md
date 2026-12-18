# wollay.win "connection failed" fix + per-client rosters (2026-12-03)

## 1. "connection failed" on custom-hosted (wollay.win) — FIXED

**Symptom:** client log `CUSTOM server did not confirm the selected world: normal` on every
hosted launch from 13:14 onward; the join pipe answered each type=2 with **0 bytes** instead of
314B; game diagnostics `event=ticket_failed`.

**Chain:** the panel only hands the ticket to the game after
`https://wollay.win:8443/cwoe/worlds/v1/select` confirms the world. That service (Cwoe.WorldMatch,
`--cwoe-world-match-host`) forwards the proof over the emu's **named control pipe** to the game
emu (`CharacterControlPipe.ListenAsync`, started by `LegServer.RunAsync` when `custom`).

**Root cause:** the game emu was running as **WOLLAY\Administrator** (restarted by hand at
13:20:45) while the world-match service ran as **SYSTEM**. The pipe is created with
`PipeOptions.CurrentUserOnly`, so a different-user client is accepted and then fails on read:
emu `game.log` lines `character control pipe: Unable to read beyond the end of the stream.`
The endpoint therefore threw -> **500** -> `ConfirmAsync` false -> empty ticket reply.

**Fix:** restart the emu through its scheduled task so it runs as SYSTEM:
`Stop-ScheduledTask CWOE-Server; Stop-Process WollayEmu.Game,dtls_term; Start-ScheduledTask CWOE-Server`.

**Verified:** `POST /cwoe/worlds/v1/select` with an unmatched proof now answers **409**
(correct refusal) instead of 500; all three processes SYSTEM; pipe present.
NOTE: the first attempt restarted the WRONG service (world-match was already SYSTEM) - the
owner check must be read from `GetOwner` output, not assumed.

**Reproduce check from this PC:** `C:\Users\User\AppData\Local\Temp\opencode\worldsel.py`
(expect `normal 409` / `flat 409`).

**Operational rule:** NEVER start `WollayEmu.Game.exe` / `dtls_term.exe` by hand on the box.
Always `schtasks /Run /TN CWOE-Server`. A by-hand start as Administrator re-breaks hosted joins.

## 2. Per-client rosters — IMPLEMENTED + DEPLOYED

**Request:** "each client should have its own roster; local client id identifies the user."

**Already in place (client):** `AccountService.HostedPlayerId` = 28-char lowercase hex GUID per
install, stored in `blazor-accounts.json`. The hosted launcher mints the pipe identity and the
OWJ1 tickets with that id (`Protocol.GenerateTicket(mintRealm, challenge, HostedUid, "test")`).

**Server change (CWO\WollayEmu.Game):**
- `Proto025.Handshake.ClientIdFromJoin(ReadOnlySpan<byte> f003)` (Proto025.cs): reads the
  client id from the OWJ1 ticket carried in the 372B join packet (ticket starts at offset 58;
  length byte 104 == 28, id at 105..133). STRICT: lowercase hex only, else null (the value
  becomes a file name).
- `EmuCore(EmuCore server, string storeId)` private ctor + `ForClient(string)` +
  `LoadClientChars()` (EmuCore.cs): a lightweight per-client core (no tape load, no watcher),
  store `custom-chars.<clientId>.json` beside the shared store, own
  `clients\<clientId>\active-char.txt` and `create-name.txt`. `custom-chars.<id>.active-id`
  (last-played pointer) is already per-client because the file name carries the id.
- `LegServer.Character025.cs` join: if the join carries a valid client id the session is built on
  `core.ForClient(id)` (then `LoadClientChars()`); otherwise the shared store, unchanged.
  Log line gains `roster=client '<id>'`.

**Behaviour:** each client id gets its own roster, created empty on first join. Older launchers
/ the shared `test` identity keep the shared store (`custom-chars.player.json`, 22 chars on the
box) - nobody loses existing characters. The user did not choose a migration option, so the
shared roster was left as-is.

**Deployed - CORRECTED 2026-12-04 02:05.** The emu on the box is a **single-file
bundle** (`WollayEmu.Game.exe`, ~80 MB, runtime + code embedded); it does NOT load the
`WollayEmu.Game.dll` beside it. The first "deployment" on 12-03 22:15 swapped only that dll and
therefore had NO effect (verified: boot marker and join diagnostics never appeared, live launch
played a shared-roster character). The correct artefact is the published EXE:

    dotnet publish CWO\WollayEmu.Game\WollayEmu.Game.csproj -c Release -r win-x64 --self-contained true ^
      -p:PublishSingleFile=true -p:IncludeNativeLibrariesForSelfExtract=true -p:TargetLatestRuntimePatch=false ^
      -o C:\Users\User\Desktop\EXPERIMENTS\CWO\emu-publish\perclient-<date>

(Runtime 11.0.0-rc.2 must be installed locally; the box's runtimeconfig pins it.)
Deployed exe: 80,396,257 B, sha256 `E803BA9FEAA1B96A6D2F03BDF2BABFBF2F2EC50D9D4D903A30185372ACAFCF82`
(uploaded as `.new`, hash-verified; previous exe kept as `WollayEmu.Game.exe.bak-20261204-020543`).
The stray `WollayEmu.Game.dll` (969,728 B, 12-04 01:17) left by the dll-only deploys is unused by
the bundle and can be deleted.

**Verified end to end (2026-12-04 02:15, real launch from Downloads\CWOE\cwoe.exe):** game log
`login_accepted`; server `game.log`:
`chars: client '4bb5e253d2b64b289ba20cab648c' - no characters yet` and
`character session joined ... roster=client '4bb5e253d2b64b289ba20cab648c'`.
The user's client id is `4bb5e253d2b64b289ba20cab648c`; its roster
`custom-chars.4bb5e253d2b64b289ba20cab648c.json` is written on the first in-game commit.

**DEPLOY RULE for this emu: publish the single-file EXE, never swap the dll.**

**Tests:** `CWO\WollayEmu.Game.Tests\PerClientRosterTests.cs` (registered in Program.cs).
`LocalCommandPeer025.Join(byte[]? ticket = null)` (MaxSkillsTests.cs) gained an optional ticket.
Result: **passed 67, failed 2**. The 2 failures (`matdebug water bubbles ... Malformed material
pad`, `local max ... accepted another machine's peer on a loopback-bound server`) are
PRE-EXISTING: confirmed by running the suite against the ORIGINAL server sources
(passed 66, failed 2, same two messages).

**Deployed:** see the CORRECTED deployment note above (single-file EXE, 2026-12-04 02:05).

**Still to do:** a real hosted launch from the user's client to confirm end to end; identify
which client id is the user's and optionally move/copy chosen characters from the shared
roster into it.

## 3. shell:startup — nothing broken

All Startup-folder shortcuts point at existing targets; no CWOE entry exists in the folder or
in any Run key. No change made.

## 4. "CurrentAccount"

`CurrentAccount` in `blazor-launch-options.json` is only the selected-account id; the account
list is `blazor-accounts.json`. The hosted build uses one synthetic identity per install by
design (see section 2).

## Box access used this session

WinRM (`New-PSSession -ComputerName 100.123.243.10 -Credential Administrator`) over Tailscale.
The password was supplied by the user for this session only and is deliberately NOT recorded
here. `schtasks /S` and `net use \\100.123.243.10\D$` are denied from this PC; WinRM works.
The old `deploy-remote\deploy.rdp` DPAPI blob no longer decrypts (error 13) and targets the
retired box 89.144.30.72 - do not rely on it.
