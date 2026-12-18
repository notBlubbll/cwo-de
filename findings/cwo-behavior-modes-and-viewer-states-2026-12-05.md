# cwo-behavior-modes-and-viewer-states — mode table decoded, animation side open (2026-12-05)

**Binary:** `game-lib/releases/c5c08b24…/cubeworld-avx2.dll`, SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`, image base `0x180000000`. Below: **AI/behaviour side (byte-decoded this session, agent-reported with RVAs cited); the ANIMATION/RENDER side is NOT yet reached — every pose parameter is UNCONFIRMED.** No `rea.*` tools, no `cwo-v1143` citations. Springboard: `.opencode-findings/025-native-mob-ai-policy.md`.

**(2026-12-05, restored): the agent working the animation side truncated this file mid-rewrite and died; the content below is the restored record of its first pass — the mode table it decoded. Everything from the animation pass beyond this was lost with it and must be redone.)**

**Offset convention (corrected here):** `.text` file offset = RVA − **0xC00**, `.rdata` = RVA − **0x1400**. An earlier note's `0x387a20/0x38c2bf` table values came from a wrong `.rdata` mapping and are superseded.

## 1. The behaviour-mode dispatch (byte-decoded)

Dispatcher at `0x37B76B`: `cmp al,0xc; ja default; lea rcx,[rip+0x1ac8f7]` → table base **RVA `0x528074`**, 13 signed dwords, `target = table_base + disp` (offsets relative to the TABLE base, not the image base). Modes → handler:

| mode | handler RVA | behaviour (from the handler bytes) |
|---|---|---|
| 0, 2 | `0x37B79D` / `0x37B882` | mode 2 clears flag `+0x98` bit `0x20`, then `0x38F270`, then a **model-0x62 (VAMPIRE)** branch (`cmp dword [rbx+0x24],0x62; mov eax,0x8b; mov ecx,0xc000; cmove`, `0x37B8B1-0x37B8BF`), then terrain placement `0x39BD10` |
| 1 | `0x37B99A` | `add eax,-0x7f; cmp eax,9; ja roam` → **water handler `0x38F810` for models `0x7F–0x88` ONLY** (fish/mermaid/shark family); others fall to anchor-return `0x3902C0` → candidate scan `0x38F270` → roam |
| 3 | `0x37B903` | identity resolve `0x397170` → `0x391E10`: writes target ID to `+0x114/+0x10C`, `target−self` scaled `2^-32` into `+0xB4/+0xB8/+0xBC`; in reach zeroes `+0x74`, clears `+0x98` bit `0x20`, clears skill if `0xB2`/`0xA7`; else steps to `target+0x40` adjusted by half height and `target+0x98 & 4` |
| 4 | `0x37B7BD` | existing springboard work, re-verified byte-identical |
| 5 | `0x37B9B9` | identity resolve → range test `0x397850` → writes IDs and `target−self` → height midpoint from `+0x80` of both actors → mode-1 roam tail `0x37BC92` |
| 6 | `0x37BA7C` | `mov qword [rbx+0x74],0; mov dword [rbx+0x7C],0; mov word ptr [rbx+0xA8],0xA4` — **zero movement input + skill/pose field `0xA4`**; the strongest binary-verified "pose-only mode" |
| 7 | `0x37B950` | identity resolve → `0x392040`, threshold table indexed by flag `+0x98` bit `0x20` at `0x3920F9`; stop+face or the in-range skill-interrupt sequence |
| 8 | `0x37BA99` | pure hash wander (`+0xE XOR 0x3D`, `+4`, `+8`) → `0x39CE30` → `0x391750` → Z-adjusted `0x391850` walk |
| 9, 12 | `0x37B786` (identical code) | `mov qword [rbx+0x58],0; mov [rbx+0x74],0; and byte [rbx+0x98],0xdf; call 0x38F270` — freeze velocity/movement, clear flag bit, nearest-candidate scan |
| 10 | `0x37B7AD` → `0x390490` | seated/dwelling: sub-state byte `+0x11B08`; if nonzero and mode timer `+0x11AB8 > 2.0` zeroes `+0x58/+0x74`, clears `+0x98` bit `0x20` and `+0x99` bit `0x40`, clears skill, writes hash-derived dwell to `+0x11B30`; if zero, increments `+0x11B2C` and scans furniture records (type filter `0x700002200` at `0x390926–0x390934`, `0x11B`-type sub-pass at `0x390988`, calls `0x393000`/`0x393280` per record) |
| 11 | `0x37B86F` → `0x392AE0` | Dark Cultist (springboard work re-verified) |

**Mode NAMES are UNCONFIRMED** — no binary strings were found for the 13 modes; the descriptions above are from handler bytes only. Names like "swim"/"aggro"/"sit"/"sleep" must not be attached to specific mode numbers until confirmed (mode 1 = fish water path, mode 6 = freeze+pose, mode 9/12 = freeze+scan, mode 10 = furniture dwell are behaviourally solid but still unnamed).

## 2. Actor fields and their AI-side writers (RVAs cited)

`+0xA8` = skill/pose u16 · `+0xC0` = skill elapsed ms · `+0x11ACC` = requested mode · `+0x11AF0` = previous mode · `+0x11AB8` = per-mode timer ms · `+0x11B08` = mode-10 sub-state · `+0x11B2C` = mode-10 counter · `+0x11B30` = mode-10 dwell ms · `+0x11AE4/E8` = anchor X/Y (`(-1,-1)` = absent) · `+0x11AD0..DA` = designated target `(u32,u32,u16,u16)` · `+0x74/+0x78/+0x7C` = steer/movement input · `+0x58/+0x60/+0x68` = velocity · `+0xB4/+0xB8/+0xBC` = target−self relative vector · `+0x738` = candidate-present bitmask · `+0x98` flags incl. bit `0x20` (movement-active) and bit `0x4` (water) · `+0x99` bit `0x40` · `+0xD4` = life · `+0x80` = height/radius · `+0x24` = model id · `+0x20` = type.

**Remote side:** `0x1A64CA..0x1A64FA` copies 36 bytes into `+0x11ACC..` (byte 0 = desired mode, `+0x11AD0/+4/+8/+A` = designated target); the send path `0x19FFCE..0x1A0004` requires `+0x11B60 == 1` and indexes a `0x418`-byte upload row.

## 3. Model table (203 entries, names recovered)

Full `0x00–0xCA` table decoded via the second `lea` of the `cmp cl,1; cmove` pair (model table RVA `0x5157E8`). Verified entries include `0x11 GREEN SLIME`, `0x15 HEDGEHOG`, `0x18 BAT`, `0x26 SKELETON`, `0x33 CAT`, `0x37 SHEEP`, `0x5A SORCERER`, `0x5C KOALA`, `0x62 VAMPIRE`, `0x69 LEMON BEETLE`, `0x7F BLUE FISH` … `0x88 BLOW FISH`, `0xB5 DARK CULTIST`, `0xB8 NECROMANCER`, `0xC7 ANGEL`.

> **CORRECTION (2026-12-05, lead-settled):** this section first said `0x5C SORCERER`, contradicting the creature-types front. Settled from the name dispatcher's own jump table (base `0x5157E8`, entry offsets table-relative, `re\settle_5c_name.py`): index `0x5C` → `0x18021A94C` (the block loading "KOALA", VA `0x1805431EB`) and index `0x5A` → `0x18021B2BE` (the block containing the SORCERER lea at `0x18021B3CA`, VA `0x18053FCF4`). **`0x5C` = KOALA, `0x5A` = SORCERER.** The original pass-1 entry was wrong; the creature-types front's claim was right.

## 4. What the viewer currently exposes (read-only inventory)

- `viewer/cwo-creature-viewer.html` — 19 hard-coded creatures, `PART_OFFSETS` 357–366, `CREATURE_TYPES` 369–405, voxel builder 503–543, controls (reset/wireframe/rotate/part toggles) 655–685; data `sprites/creatures.json` (19 keys).
- `viewer/omega-creature-viewer.html` — 97 bundles from `sprites/creature-bundles.json`, `PART_OFFSETS` (with a `wing` entry) 186–194, `CREATURE_ADJUSTMENTS` 197–229 (incl. a `// Flying` group), controls 417–427.
- `viewer/omega-viewer-v3.html` — most structured: `QUADRUPED_LEGS` (4 named legs), `HUMANOID` (left/right hand/foot split), `FLYING` (left/right wing + tail), `QUAD_ADJ`/`HUMANOID_ADJ`, plus `toggleAxis`.
- `real-model-viewer.html`, `character-preview.html`, `seedpreview*.html`, `voxelworld.html` — no pose/state controls beyond camera/wireframe/rotate.
- **Net: no viewer exposes any behaviour mode, pose, or state; no model of the 13 modes exists yet.**

## 5. The open gap (animation/render side)

Only the AI side is decoded. The animation consumer of `+0xA8`/mode is NOT located. Known surface: RTTI shows `plasma::creaturegen::part`, `plasma::creaturegen::creature_state`, and `sprite_manager::resolve_creature_sprite(sprite_handle&, creaturegen::part, const creaturegen::creature_state&, world_thread_pool&)` — so a real `creature_state` type exists and is the correct target, but its definition/fields were not located. The string `animation_matrix` (`0x53639A`) is referenced once, at `0x12EB57`, inside the diagnostics formatter `FUN_18012D090` (a log writer, not a render consumer).

Next highest-value steps: (1) locate `creature_state`'s definition via `creaturegen::generator`'s 74 painter lambdas and the `resolve_creature_sprite` RTTI, and a direct-call caller scan on `0x13E940` (the helper that writes `+0xA8`); (2) decompile `FUN_180390490`, `FUN_180392040`, `FUN_18038F810` in ONE Ghidra batch to confirm mode-10/7/1 behaviour before naming; (3) grep `run-mitm/rx-session.jsonl` / `rx-create-mage.jsonl` for observed `+0x11ACC` byte values; (4) only then write the viewer spec — which must state plainly that toggles for the 13 modes do not exist yet and that `omega-viewer-v3.html`'s `HUMANOID` left/right split and `FLYING` entries are the only placement primitives available to build them.

---

# PASS 2 (2026-12-05 evening, resumed agent) — skill side CLOSED, render boundary documented, modes 10/7/1 decompiled

**Build-trap warning (new):** `game-lib\releases\` holds TWO builds side by side — `3f902e96…\cubeworld-avx2.dll` = SHA256 `BC312B19…` (**0.2.1**, same as `re\cwo-v1143`) and `c5c08b24…\` = `574FE21B…` (0.2.5, canonical). Any glob like `sorted(os.listdir(releases))[0]` silently picks **0.2.1** and every address decodes to garbage. All Pass-2 results below were re-verified against the canonical `c5c08b24` DLL only. Canonical section layout confirmed via pefile: `.text` va `0x1000` raw `0x400`, `.rdata` va `0x4F4000` raw `0x4F2C00`, `.data` va `0x586000` raw `0x584A00` (consistent with the rva−0xC00 / rva−0x1400 rules).

## 6. Re-verification of §1 on the canonical build

Jump table at RVA `0x528074` read as 13 int32 → handlers `0x37B79D, 0x37B99A, 0x37B882, 0x37B903, 0x37B7BD, 0x37B9B9, 0x37BA7C, 0x37B950, 0x37BA99, 0x37B786, 0x37B7AD, 0x37B86F, 0x37B786` — **matches §1 exactly** (modes 9 and 12 share `0x37B786`). Dispatcher head decoded clean: `0x18037B76B cmp al,0xc / ja 0x18037A20E / movzx eax,al / lea rcx,[rip+0x1AC8F7] / movsxd rax,[rcx+rax*4] / add rax,rcx / jmp rax`. Handler entries are genuine function prologues (`0x38F810 push r15…sub rsp,0x138`; `0x390490 push rbp…sub rsp,0x288`; `0x392040 push r14…sub rsp,0xB8`).

## 7. `+0xA8` semantics RESOLVED: it is a SKILL ID (u16), not a body-part pose

The whole `0x13Cxxx–0x13Fxxx` cluster plus its helpers form the creature **skill system**:

- **Skill-start helper `0x13E940`** (verified capstone on canonical): `mov word ptr [rsi+0xA8], r15w` (skill id) → `mov dword ptr [rsi+0xC0], 0` (elapsed timer) → `call 0x13FA80` (per-MODEL skill dispatch) → `call 0x13F9B0` (validity filter) → re-reads `[rsi+0xA8]` at `0x13E986`. Neighbours `0x13E930/0x13E939` clear `+0x11B67/+0x11B68` flags around a `jmp 0x13E940`. **Direct E8/E9 caller scan over all of `.text`: ZERO callers** — it is a tail-shared block entered by intra-function jumps/fall-through (so "caller scan on 0x13E940" from §5 is answered: none exist; trace the enclosing functions instead, e.g. the big skill tick around `0x13E620`, `push r15…sub rsp,0xC8`, `cmp edx,3; ja` guard).
- **Per-model default-skill dispatch `FUN_18013F960`** (`add ecx,-0x10; cmp ecx,0xb5; ja zero; jmp [table]`): full model→skill table already dumped by earlier pass into `%TEMP%\opencode\model_skill_map.txt` (models 0x10→0x82, 0x11–0x14 slimes→0xAA, 0x15→0xAD, 0x16→0xAC, 0x17→0xAB, 0x18 bat→0xA1, 0x1A→0xA9, 0x3D→0x94, everything else 0). **Validity filter `0x13F9B0`/`0x13FA80`** gates skill ids by a class byte (cl==1/2/3/4) and id windows (<0x12, 0x12..0x17, 0x18..0x1D, ≥0x1E rules) against a 0x24-entry dwords table.
- **Other consumers of those two helpers OUTSIDE the AI/skill regions** (E8 scan, canonical): `0x2A529D/0x2A52A6/0x2A52EA`, `0x2BBC31`, `0x2F9F02…0x2FA083`, `0x387FEC…0x388214`, `0x396358/0x396631`, `0x399990/0x399999` — i.e. spawn/init and further systems pick default skills through the same map.
- **Writers/clearers of `+0xA8` verified byte-exact:** `0x13D5B8` (→0 + timer 0), `0x13D601` (→di + timer 0 + clear `+0x11B78`), `0x13EE30` (→**0x7A** + timer 0 + clear `+0xAC` + set flag), `0x1CCCC3` (change-detect: write cx, `cmp dx,cx; je skip`, reset `+0xC0` only when the skill CHANGED), plus AI-side constants from §1 (`0xA4` mode 6; `0xA7` @ `0x38F6A7`, `0xB2` @ `0x38F379`, `0x56` @ `0x37EC0D`, `0x14/0x37` @ `0x381EB8/0x381F41`, `0x57` @ `0x38F1B9`).
- **Readers of `+0xA8` outside 0x37xxxx–0x39xxxx (the §5 ask), canonical-verified disassembly:**
  - `0x1A072B`: `movzx eax, word [rdi+0xA8]; mov [r14+0x5C], ax; vmovss [r14+0x60], [rdi+0xC0]` → **packs (skill, skill-elapsed) into a secondary record at +0x5C/+0x60 — the network/snapshot serializer** (sits in the same 0x1A0xxx region as the §2 remote-copy code).
  - `0x1A0E6D`: `mov word [rsi+0xA8], 0xB2; vmovss [rsi+0xC0], xmm2` → **forces skill 0xB2 with an explicit timer** (remote/forced skill trigger near the 0x1A64CA mode-copy path).
  - `0x1A715E` and `0x1A735A`: `mov [r14+0xA8], ax/cx; vmovss [r14+0xC0], [r13+0xA8]` → actor→actor **state replication** of (skill, timer).
  - `0x16B239`: `cmp word [r13+0xA8], 0x78` (je) · `0x16D72C`: `cmp word [r13+0xA8], 0x79` (jne) · `0x16CA43`: `movzx eax, word [r13+0xA8]; dec ecx; cmp ecx, 0xB0` → **membership test "skill in 1..0xB1"** — a simulation/consumer function spanning ~0x16B000–0x16Exxx that special-cases skill ids 0x78/0x79 and range-checks the rest. This is the closest thing to a behavioural consumer found outside AI/skill code.
  - Excluded false positive: `0x226AA3` area reads an adjacent `+0xA8` as FLOAT (`vmovss`) → different object layout, not the actor record.

**Render boundary reached (exact):** the skill→visual mapping was NOT statically closed. `sprite_manager::resolve_creature_sprite(sprite_handle&, creaturegen::part, const creaturegen::creature_state&, world_thread_pool&)` RTTI functor types exist as four `_Func_impl`/lambda typeinfo objects in `.data` (object starts RVA `0x599750`, `0x599870`, `0x599970`, `0x599A80`; inline names from `0x599760…`), each with first qword = shared `0x1805341D8`. A whole-file scan for any qword referencing those typeinfo addresses returned **zero CompleteObjectLocators** — they are std::function machinery never dynamic_cast'd, so the RTTI route dead-ends. Remaining route (not done, blocked by two server restarts this session): find where those four functor vfptrs are STORED (xrefs to the vftables adjacent to `0x599750`-family), which lands in the `resolve_creature_sprite` bodies, then read how `creature_state` fields select parts/transforms. **Therefore: which body parts each mode/skill moves, rotates or swaps remains UNKNOWN — the viewer cannot yet reproduce any pose from binary data.** `creature_state`'s field layout is also still unknown (passed by `const&`, `AEBU` in the mangled name; no ctor/debug info found).

## 8. Mode-10 / 7 / 1 handler decompiles (Ghidra cwo025, DecompCreate, one address per run; saved `re\decomp\FUN_180390490|FUN_180392040|FUN_18038F810.condensed.c`)

- **`FUN_180390490` (mode-10 target, size 4593):** sub-state `+0x11B08 != 1` → dwell gate `if (*(float*)(a+0x11AB8) < *(float*)(a+0x11B30)) return;` (timer compared as **float seconds** against dwell, not "ms > 2.0" as §1's byte-pass guessed); past dwell, hash `((*(int)(a+0x34) + *(int)(a+8)) * 0x27D4EB2F … )` with xor-shift mixing drives a **record-array scan** (stride `0x60`, bounds markers `0x257695`/`0x257D08`, base term `+0x88058`, per-record type bytes `0x1B` and `0x20–0x22` tested via `FUN_180393000`/`FUN_180393280`), then placement `FUN_18039BD10` and walk-step `FUN_180391850(...,1,...)`. Sub-state `== 1` branch: height math on `+0x80/+0x84` (vmaxss) and `+0x88`×constants, repeated `FUN_1803631F0(a+0x960)` timer resets, dwell recomputed from `counter +0x11B2C * -0x61C88647 + word +0xE`. **Confirms §1 row 10; name still unattached.**
- **`FUN_180392040` (mode-7 target, size 1262):** scaled squared distance between self (`+0x40/+0x48/+0x50`, ×const `DAT_1804FE4E4`) and target param; **beyond threshold `DAT_1804FE5BC`** → copy dest coords, zero `+0x58..+0x68` velocity, `+0x74/+0x7C` steer, `+0xE8`, latch target id `+0x10C/+0x114`, rel-vector `+0xB4/B8/BC`, reset `+0x960`; **within range** → delegate to `FUN_180391E10` (the SAME chase-step fn §1 credits to mode 3) or clamp to a reach radius derived from own height `+0x80` (+`DAT_1804FB6E8/FE530/FE5A0` terms, `+0x119B8` guard, `+0x74²+0x78²` speed blend via `DAT_1804FBE60`). **Confirms §1 row 7 ("stop+face or in-range handoff"); mode 3 and mode 7 share the approach primitive.**
- **`FUN_18038F810` (mode-1 water path, size 2707):** terrain/water query `FUN_1801CC5D0(param_1, &out, *(u32*)(a+0x44), *(u32*)(a+0x4C), (u32)(*(u64*)(a+0x50)>>32))` returning a type byte (tested `== '\n'` = 10); stuck/idle logic damps steering (`+0x5C += k*[+0x78]`, `+0x58 += k*[+0x74]`, k=`DAT_1804FE518`), compares horizontal speed² vs `DAT_1804FE644`; when stalled it zeroes `+0x58`, resets `+0x11AB8`, takes `rand()`-derived angle θ and probes `FUN_180392E80(dir)` over **θ plus ~8 fixed angular offsets** (`DAT_1804FEAA0`, `DAT_18052A134`, `DAT_1804FE5A4`, `DAT_1804FEAB8`, `DAT_18052A138`, `DAT_1804FE538`, …) until a valid water point is found. **Confirms "water handler for the 0x7F–0x88 fish family" mechanics; name still unattached.**

**Naming status unchanged:** no binary strings name ANY of the 13 modes; swim/aggro/sit/sleep remain forbidden labels.

## 9. Observed-mode grep (run-mitm) — boundary

`run-mitm\` contains **no `rx-session.jsonl` / `rx-create-mage.jsonl`** (those names do not exist there). Recursive enumeration: only `cap-1235.jsonl` (49.9 MB) and `cap-join-1235.jsonl` (6.3 MB) carry content; case-insensitive counts of `mode` / `behaviormode` / `creaturestate` = **0** in every scannable file (captures are opaque DTLS/binary frames; §2's 36-byte `+0x11ACC` copy is inside encrypted/packed payloads). **Observed live mode values are unobtainable from disk** — would need memory reading or capture decryption keys. Do not claim any observed distribution.

## 10. Viewer spec (final, plain statements)

- **Today: NO viewer exposes any behaviour mode, pose, skill or state toggle.** All controls are camera/wireframe/rotate/part-visibility/axis only (`viewer\omega-viewer-v3.html`: Axis button line 78, impl `toggleAxis()` line 549; nothing else stateful).
- **Target file: `viewer\omega-viewer-v3.html`** — the only placement primitives that exist: `QUADRUPED_LEGS` (line 131) + `QUAD_ADJ` (139), `HUMANOID` (158, left/right hand AND foot splits) + `HUMANOID_ADJ` (168), `FLYING` (179, left/right wings + feet + tail); assembly/position code at 303, 389–419, 441–466; type readouts 437/493.
- **Smallest honest addition** (if the owner wants mode preview UI): preset buttons that reuse the existing left/right part splits with position nudges — e.g. an "attack-ish" preset faking skill-0xB2-family stance and a "settled" preset for mode-10 — each labelled with the raw evidence token (`mode 10`, `skill 0xB2`) plus an **UNKNOWN badge**, because §7 proves no binary-derived per-part transforms exist yet.
- **Forbidden:** labeling any toggle "swim", "sit", "sleep", "aggro" etc. (§8); claiming poses match the real game (§7 boundary); citing any address without checking it came from the `c5c08b24` build (§6 trap).

**Pass-2 open items (for the next agent):** (a) xref the four `_Func_impl` vfptrs adjacent to typeinfo `0x599750/0x599870/0x599970/0x599A80` to land in `resolve_creature_sprite` bodies and extract `creature_state` layout — the ONLY remaining route to part-level poses; (b) disassemble the consumer function around `0x16B000–0x16Exxx` (skill-id branches 0x78/0x79, range 1..0xB1) to see what gameplay effect skills have; (c) inspect `0x2A5xxx`/`0x2F9xxx` callers of the model→skill map for spawn-time defaults.

---

## Pass-3 addendum (2026-12-05 evening): binary-derived per-species placement ALREADY EXISTS — rig025

While implementing the viewer preset buttons (below), the lead found the render-boundary statement above needs one qualification: **per-species part placement derived from the DLL is not missing from the project — it lives in `cwo-cgen/web`.** Evidence:

- `cwo-cgen/tools/build_web_assets.py` + `tools/extract_omega025_all.py:136` write `rig025` records into `cwo-cgen/web/sprites/creature-sprites.json` (203 entries): per species, `{archetype, mode, parts{}, pose{chestPos/headPos/handsPos/feetPos/tailPos/wingsPos + scales + rots}, procSlots[], rig025:{entityScale, head/body/leftHand/rightHand/leftFoot/rightFoot/leftWing/rightWing/tail each {pos,rot,scale}}}`.
- `cwo-cgen/web/js/app.js:426`: "Exact 0.2.5 DLL rig025 (**RVA 0x140e60**) + Animation.cpp placement for every slot"; line 420 notes the rigs were extracted at body seed `0x62B3F1E4` and rescaled per-seed by `factor(currentBody)/factor(that seed)`; lines 702-703 consume `rig025.entityScale`.
- README (`cwo-cgen`) line 282: "163 static `.cub` models … assembled with the 63-float 0.2.5 rig (`RVA 0x140E60`)".

So the OPEN half of the boundary is narrower than stated: baseline per-slot placement HAS a binary-derived source (the 63-float record at RVA 0x140E60, same unpacker family as the species colour writes); what remains genuinely unknown is (i) `creature_state`'s field layout and (ii) any MODE/SKILL → per-part DELTA mapping — no binary data connects a behaviour mode to pose changes anywhere yet.

### Viewer preset buttons implemented (omega-viewer-v3.html, live-tested)

Three preset buttons keyed by raw evidence tokens — `skill 0xB2`, `mode 10`, `mode 6 · 0xA4` — each badged `UNK` (pose shapes invented, nudges reuse the existing HUMANOID/QUADRUPED/FLYING part splits; base positions captured per load so Reset restores exactly; second click toggles off; pose survives creature switches). Provenance note on the page points at rig025 as the real placement source and repeats that no mode names exist. Verified in-browser: bat #24 loads (6 parts, 1,330 voxels), `mode 10` moves head/body by the defined deltas, switching presets swaps the active single button, reset returns base positions exactly; console clean apart from the pre-existing external-font CORS noise.

**Pre-existing bug fixed en route:** `load()` consumed `.voxels`/`.dims`, but `sprites/creature-bundles.json` stores the compact palette-indexed form documented by `build_web_assets.py:10` — `d=[sx,sy,sz]`, `p=[0xRRGGBB...]`, `v=[x,y,z,palIdx,...]` flat stride-4 (all 532 parts verified divisible by 4; max palette index observed 45). Without normalisation NO creature could load in v3 (every part hit `voxMesh(undefined)`); the normaliser in `load()` now converts compact→{voxels,dims} and passes legacy-shaped entries through untouched. (Also diagnosed during testing: a stale Chromium cache on localhost:8765 had been serving an old 203-entry `creature-sprites.json` from a previous server root — hard-reload with cache bypass was required to see real behaviour.)