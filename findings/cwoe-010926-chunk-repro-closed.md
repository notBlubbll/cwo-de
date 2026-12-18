# matdebug chunk-repro CLOSED - not reproduced, chunk works (2026-10-26)

## Report
User-reported artifact: "duplicate, broken chunk at world 2147483773 2147483687 601"
= map (+125,+39), z=601 -> chunk map (96..127, 32..63) - the row-3 pads cols 11-14
chunk (matdebug v24.43 cave; station footprint sdx -56..55 / sdy -70..-43 centered
map (80,80), pads 2x2 at cell ix 2..3 iy 3..4, digit walls iy==1 dz 0..4).

## Live repro attempt (2026-10-26 13:20-13:28, game pid 5428, DLL v24.43 = shipped build)
- Panel Play (world=matdebug h=600) -> automatic world entry (last char WOLFECHO slot 0,
  lastpos restore to map (+110.7,+14.9)).
- TP via panel API POST http://127.0.0.1:5280/api/cwo/teleport {x=2147483773,
  y=2147483687, z=0, freeze=false} (Invoke-RestMethod - curl.exe under PS 5.1 mangles
  the JSON quotes -> HTTP 400 empty) -> {"ok":true,"wrote":1,"accepted":true};
  player snapped to map (115.5,+38.5,z=600.9) - INSIDE the reported chunk, ~9 blocks
  from the exact reported spot.
- Player stood ON the chunk surface (no fall-through/void); cancel churn 728->740
  (counter-only; the 40-line BUILD CANCELLED cap means coords unlogged), zero
  vetoes/lod/mw/mwr anomalies at the pad chunk. Logged cancels #1-33 = the normal
  entry-burst seam-side bake (map -640..-448); #34-40 = burst at the emu char-state
  position (2118148640,-1978536512). NOTHING at the pad chunk.
- Sweep: walk + 4 camera turns + map toggle -> 8 shots + contact sheet; game exited
  13:28:17 by clean CLIENT-INITIATED logout (clog logout_started/logout_sent ack=1;
  emu f0 06/f0 07; NOT a crash).

## Outcome
USER CONFIRMED: "the chunk works now" - artifact does not reproduce; it was transient
(seen once, sighting session pid 10424, 12:31-12:41). NO DLL change, NO re-publish.
Live ship stands: cwoe.zip sha fd0e58ede512c38ef75bd6fb996af23ba6f4a3ea35f3d1b06c0dff99c68fafb0
(plus-x64.dll v24.43 CRC FECF8055), box emu v24.44.

## Interpretation (hypothesis, unverified)
pm_dbg_station_vox is a pure function of (sdx,sdy,dz) - a deterministic duplicate
would reproduce on every rebuild. A bake-then-heals artifact points at one-time bake
state/timing (record-pending cancel churn / first-see race territory; both already
addressed by the v24.43 "chunks finalize with records queued" jz->jmp @ rva 47D5EE
patch). If it EVER recurs: v24.45 = flag-gated trace build with UNCAPPED
BUILD CANCELLED coords (the 40-line cap hid ~1,470 of 1,512 cancels in the sighting
session), then this same live-repro recipe.

## Repro recipe + tooling that survived (temp)
- TP: Invoke-RestMethod POST http://127.0.0.1:5280/api/cwo/teleport @{x,y,z,freeze}
  (z=0 = snap-to-surface; freeze pins the arena pos mirror); GET returns arena+cfg
  position; the 5290 overlay host is only a proxy and dies with the game.
- %TEMP%\opencode\cwo-drive.ps1 - game window input driver (rect/focus/shot/click/
  tap/hold/keydown/keyup/type/mmove; SendInput scancodes; PS 5.1 has no [ushort]
  accelerator - use [uint16] or untyped params).
- %TEMP%\opencode\cwo-repro\ - all screenshots, sheet-1.png, pixgrid.ps1 + grid-*.txt.
- position ground truth: GET arena (posOffset 0xFE099F0 scan) >
  %LOCALAPPDATA%\Wollay\CubeWorldOmega\last-character.cfg (game refills on movement);
  snd census caps ~3 plays/sound id -> use the arena GET, not snd trails.
