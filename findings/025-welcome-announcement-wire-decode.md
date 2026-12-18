# 0.2.5 in-game welcome announcement: full wire + gate decode (2026-11-29)

Supersedes the earlier version of this file (kept name for continuity).
Goal: why the per-player "CWOE: WELCOME!" chat/toast never appeared on
custom-hosted although the client emitted type-12 announcements.

## Final pipeline (Ghidra headless, fresh025/cwo025, build c5c08b24)
1. WSP1 wire (WollayClient\WspPipe.cs): 16B header "WSP1"|u16 type|u16 status|
   u32 id|u32 innerLen + body.
2. FUN_1801cf550 drains the 4-slot ring (root+0xe04c0, 0x200c stride) and
   routes type 0xc to FUN_180207280.
3. FUN_180207280 -> FUN_1802078f0 validates + decodes; notices queue into the
   32-entry 432-byte ring (root+0x1d0ba..bd) gated on busy 0xf6eab==0.
4. Promotion: fresh type-12 within 5s + 0xf6ead==1 (ENABLED from init docs) +
   promotedRev < docRev -> notification-ready root+0x1ee7a/b (counter 0x1ee79).
5. FUN_170030 pops per tick: FUN_1801d35b0(record, enable=root+0x1027f7c5)
   - time gate: now < record[+0x1A8] AND record[+0x1A0] <= now+60000
   - host gate FUN_18020e970: record host == any ';'-segment of
     "gamehost:port" (built from social+0x10b6ad/0x10b7ac)
   - survivors -> kind-99 toasts.

## Decoder constraints (all byte-verified ALIGNED with our encoder)
type==12, resv==0; per notice idLen<=36 & strlen==36 (Guid D), source 3..16,
message <=100 non-empty, host <=256 non-empty, t2>t1, t2-t1<=300000, full
consumption (uVar13==len) required.

## ROOT CAUSES of the silent welcome (lived + fixed)
1. `Join()` reset `inWorld` after world-entry had set it; EnteredWorld fired
   once at the transition, so the gate never passed post-join.
2. The synthetic welcome fired while still on the character screen
   (36s before Play); the game's consumer pops/discards queued notices
   pre-world, so it was thrown away before the user pressed Play.
3. Old encoder re-emitted every 250ms poll; dedupe by id happens in-game,
   not launcher-side (only one promotion counter).

## SHIPPED DESIGN (build 2026-11-29 18:14+, forge pid 6052+)
- CustomCharacterEvents now polls Status the same way local custom does:
  local = character pipe every 250ms; hosted = POST /api/emu/character
  {op:Status} every 1000ms (shared static HostedHttp client).
- Forge accepts op:Status|Rename|Max|Items|Class; Status returns the live
  session state incl. the Entry Guid minted at Play (one per Play,
  CharacterSession025.cs:385).
- Poll promotes `Entry` -> Encode emits ONE native announcement
  (id=Entry-D-guid, source CWOE, text Welcome!, host=--server as typed,
  created=now-1s, expires=now+60s) right after the character enters.
- EnteredWorld()/inWorld/announced latch removed (dead code path).

## Related fixes shipped same day
- WorldMatchClient025: ConnectTimeout 2s->8s, retry once, Prewarm() at
  launch (cold TLS was tripping the type=2 ticket timeout ->
  "Connection failed" on first launch).
- GameService: CWOL_PANEL_PORT set before OverlayHost.Start (overlay's
  /api/plus/* proxied to 5280/CWO+ instead of its own 5281 panel ->
  /spawn + commands rejected with the misleading mode message).
- Plus gates (_ourGamePids.Count==1) replaced by tracked-owner checks
  (a lingering zombie cubeworld disabled /name etc).
- Forge /api/emu/modelswap: kickless by default (writes modelswap.txt;
  LegServer's 200ms watcher applies SetDisplayForm in-stream) - the old
  path rewrote the roster + bumped kick.txt (starve -> offline kick).
- cwoe.zip on wollay.win rebuilt with the working exe (old zip carried the
  pre-libssl-orig morning build -> fresh unpack died at
  "Could not load cubeworld-avx2.dll"; ERROR_MOD_NOT_FOUND because the
  patched libssl proxy had no libssl-orig.dll to forward to).
- Junk seed-preview pages (seedpreview(.3d)/voxelworld) removed from
  CWOL wwwroot + routes + packer list.
