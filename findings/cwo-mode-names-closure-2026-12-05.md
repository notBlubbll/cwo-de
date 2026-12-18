# Behaviour-mode NAMES — question CLOSED as unreachable (2026-12-05)

**Verdict: closed.** No authoritative naming source for the 13 behaviour modes exists in any
artifact on this machine. The mode numbers are real and well-decoded (handler semantics,
capture observations); their human-readable names simply are not recoverable from what we
have. The standing rule stands: **never attach "swim"/"aggro"/"sit"/"sleep" (or any other
name) to a mode number.** The sanctioned vocabulary is the evidence-token descriptor table in
§3 below.

## 1. Sources swept this pass (2026-12-05)

| Source | Result |
|---|---|
| Game DLL (whole-`.text`/`.rdata` string surface, two independent sweeps — behavior-modes pass 2 + creature-types pass) | **No strings name any mode.** The dispatcher is pure code (`0x37B76B`, table `0x528074`). |
| Emulator server `C:\Users\User\Desktop\EXPERIMENTS\CWO\CWO\WollayEmu.Game\` (incl. `CreatureTestWorld025.Wander.cs`) | **Numeric only** — e.g. `CreatureTestWorld025.Wander.cs:131` `result[j] = home with { ModeOverride = 1, ... }`. No enum names for modes. |
| `cwo-server-src\WollayEmu\` + `WollayEmu.Game\` | grep for `BehaviourMode|BehaviorMode|aggro|swimming|sitting|sleeping` → **zero matches**. |
| Panels/overlays (`CWOL`, `CWOL.Overlay`, `panel-*`, `deploy-*`, `publish-*`) | No mode-name vocabulary (only framework noise). |
| Capture corpus (`run-mitm\*.jsonl`, `.opencode-findings\025-*.md`) | Modes appear as **numbers on the wire** (`+0x11ACC` byte); observed class associations in §3. |
| Adjacent trap, explicitly NOT authoritative: `.opencode-findings\evidence\local025-slime-gallery-live-data.json` contains keys `"wander"` (line 2368) and `"swim"` (line 2736) — that is **our own emulator-side test harness vocabulary**, not stock game naming. Do not promote it to a mode-name source. |

## 2. Why this is a closure, not an open item

The register previously carried "mode names UNCONFIRMED" as if a future decompile might
produce them. Two independent whole-binary string sweeps found nothing, and the mode value
itself arrives server-chosen over the wire — the client consumes it as an integer. There is
no client-side table to recover. Any future "names" would be invention.

## 3. Sanctioned descriptor table (evidence tokens only)

| Mode | Evidence-anchored description | Source |
|---|---|---|
| 0 | observed: town staff / type-3 NPCs (innkeeper + three vendors), placement mask 0x40 | `025-npc-behavior-survey.md:9` |
| 1 | observed: bats, ogres (mobile hostiles), also zombie in a spawn message; handler adds the fish/water path for models 0x7F–0x88 | `025-npc-behavior-survey.md:13-14`; behavior-modes §1 row 1 |
| 2 | handler: vampire (model 0x62) branch, then terrain placement | behavior-modes §1 row 2 |
| 3 / 5 / 7 | target-approach family (3 and 7 share `FUN_180391E10`) | behavior-modes §1 rows 3/5/7 |
| 6 | pose-only: zero movement input + skill `0xA4` write | behavior-modes §1 row 6 |
| 8 | pure hash wander | behavior-modes §1 row 8 |
| 9 / 12 | freeze velocity/movement + nearest-candidate scan; slimes observed in 9 | behavior-modes §1 row 9; `025-npc-behavior-survey.md:14` |
| 10 | furniture seek/dwell (`FUN_180390490`) | behavior-modes §1 row 10 |
| 11 | Dark Cultist (models 0xB5/0xB6) attack sequence | behavior-modes §1 row 11; `025-native-mob-ai-policy.md:37` |

These tokens are what the viewer preset buttons use (cgen-web `bb744c2`) and what any future
documentation must use.