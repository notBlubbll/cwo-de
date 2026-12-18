# Chat 4401 fixed: CWO+ switched to the wollay.win hub; cwol.wollay.win pathway archived (2026-10-25)

## Verdict
"chat disconnected (4401)" in CWO+ was the overlay chat client hitting a hub at
`wss://cwol.wollay.win/ws` that is NOT our wollay.win ChatHub: it is a Cloudflare-fronted
origin that accepts the WS upgrade and then closes `4401 reason='bad_ticket'` (~+0.05s)
for **every** secret we hold (demo + production), while the real wollay.win hub accepts
demo-secret tickets. User decision: stop reverse-engineering the plus hub ("archive cwol
logic"), make CWO+ use the wollay.win chat like everything else. **Done and verified live.**

## Root cause chain (evidence)
- UI string: `CWOL\wwwroot\js\cwol-ws.js:783` — `sys("chat disconnected (code " + code + "), retrying…", "ov-err");`
  The client mints a ticket via the local :5290 overlay server and connects to the URL
  in that response (`cwol-ws.js:743` — `var r = await fetch("/api/plus/ws-ticket?realm=" + ... + role, { cache: "no-store" });`).
- Minter: `CWOL\Program.cs:286-299` loads `chat.json` (wsUrl+secret) next to the exe,
  env `CWOL_WS_URL`/`CWOL_WS_SECRET` override; `:303-316` `WsTicket()` mints HS256 JWT
  {uid,name,realm,ver=1,iat,exp=iat+60,jti}; `:400-405` role=ui remaps uid via
  sha256(uid+"_ui") (panel window vs in-game overlay session split); `:408-410` —
  no config ⇒ echo mode, else `{ok,ticket,url,...}`.
- Running minter instance: `publish-overlay\CWOO.Overlay.exe` (config: `publish-overlay\chat.json`).
  It read `{ "wsUrl": "wss://cwol.wollay.win/ws", "secret": "[REDACTED]/..." }` (production secret).
- DNS truth: `wollay.win` A **100.110.252.49** (direct, our box; Server: Kestrel, title
  "CWOE - CubeWorld Omega Demo"). `cwol.wollay.win` A **104.21.82.160/172.67.159.89**
  (Cloudflare; 404 root has `Server: cloudflare`). Different origins.
- Probe matrix (tools\probe-chat-hub.py + Temp\opencode\chat-probe2.py):
  - `wss://wollay.win/ws/chat` + DEMO-secret ticket → **accepted**: `{"op":"joined",...}`,
    presence, roster, server-side history; idle 5-12s open. (Prod-secret ticket → HTTP 401
    pre-upgrade = repo ChatHub behavior; matches `WollayEmu\Program.cs` hub family.)
  - `wss://cwol.wollay.win/ws` + DEMO or PROD ticket (realms test+eu) → upgrade OK then
    **CLOSED 4401 reason='bad_ticket'**. Third secret or different validator — origin code
    is NOT in this workspace: no `bad_ticket`/`4401` literal in any source, `.pre-reversal.bak`,
    or binary scan (deploy-cwolplus, publish-overlay, box-update-stage, CWOL\bin,
    CWO\CWO\WollayEmu\bin, cwoe-publish); `deploy-remote\cwo-deploy.zip` = emu game server
    deploy only (no chat hub). `deploy-remote\deploy.rdp` → box 89.144.30.72 (Administrator).
  - 4409 duplicate_session confirmed on the wollay.win hub (two sockets same uid) — dedup
    works; role=ui split prevents panel/overlay mutual kicks.
- Demo shared secret (b64): `[REDACTED]`. Production secret
  appeared ONLY in publish-overlay\chat.json (workspace grep for `[REDACTED]`).

## Fix applied
1. Archived the cwol plus-hub config: `publish-overlay\chat.json.cwol-archive.bak`
   (old wsUrl+secret + full rationale; not parsed by anything).
2. Switched `publish-overlay\chat.json` to:
   `{ "wsUrl": "wss://wollay.win/ws/chat", "secret": "[REDACTED]" }`
   — the exact endpoint+secret verified live on the box hub. No JS/client change needed:
   cwol-ws.js carries no hardcoded hub URL (all copies grepped); URL flows
   chat.json → ws-ticket response → new WebSocket(j.url?ticket=...).
3. Restarted the overlay server (config is read only at startup): old instance was already
   gone (user closed the overlay window; process lives as long as the window —
   `CWOL.Overlay\Program.cs:22-25` "blocking - the process lives as long as the window").
   New instance PID 11040, launched with the same args
   (`CWOO.Overlay.exe http://127.0.0.1:5290/overlay?plus=1`) → overlay window re-opened.

## Verification (all live, post-switch)
- chat-info: `ready=True echo=False url=wss://wollay.win/ws/chat`
- Ticket mint: ok=True, name=blubbll, uid=iih4yk5l6fP5dTBChaeYN70dLVo2, realm=eu
- probe-chat-hub.py DEMO-EP: joined/presence/roster + history, 12s open
- Temp\opencode\chat-probe3.py (EXACT panel-iframe path realm=eu&role=ui): joined room
  "eu" as ui-uid rbZOok9gXh3I2HdHOc9U-c, idle 3s STILL OPEN
- overlay /chat page 200 + serves /js/cwol-ws.js; panel :5280 = 200; :5290 listener = PID 11040
- Old plus endpoint still 4401s — expected; nothing references it anymore.

## Notes / follow-ups
- Panel iframe + in-game overlay self-heal: cwol-ws.js re-mints on every reconnect, so open
  windows pick up the new hub without a refresh; only a pane that failed to LOAD during the
  ~1s restart gap needs a panel page refresh.
- chat.json is runtime config, NOT part of the CWOL project — future `dotnet publish` to
  publish-overlay will not overwrite it. deploy-cwolplus\publish has NO chat.json (nothing
  to align); any future box-side CWOO.Overlay deployment gets the same two-line config.
- cwol.wollay.win Cloudflare DNS/tunnel entry can be deleted as housekeeping (user go);
  do NOT chase its secret — archived by decision.
- CWO+ now shares the wollay.win chat rooms (per-realm eu/us/test) with anything else that
  mints demo-secret tickets; demo installs remain solo echo mode (no chat.json ⇒
  `CWOL\Program.cs:408` echo branch).
- Probes kept for regression: `tools\probe-chat-hub.py`,
  `C:\Users\User\AppData\Local\Temp\opencode\chat-probe2.py` (two-secret matrix),
  `C:\Users\User\AppData\Local\Temp\opencode\chat-probe3.py` (role=ui panel path).
