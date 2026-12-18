# CWO dwarf/orc wiring status — 2026-12-06 (FINAL)

Scope: cwo-cgen/creaturegen/painters/head.{cpp,h} + re\dwarf_*/orc_* scripts + re\head_wire_check025.{cpp,exe}.
Bin pin: cubeworld-avx2.dll SHA256 574fe21b… (0.2.5), base 0x180000000, .text FO=rva−0xC00, .rdata FO=rva−0x1400.
History: the delegated finisher agent died ("Failed Dependency") before applying anything; the lead absorbed the task, applied the full spec, and re-verified every claim in the primary session.

## T1 — Dwarf gate: PINNED, verdict = FEMALE (RACE 5 wired, race 4 deliberately unchanged)

- `[rsp+0x3a0]` = the incoming 5th stack argument (frame: 8 pushes + sub 0x338 → entry_rsp+0x28; census re\dwarf_slot3a0_025.py: 9 accesses, ZERO in-function writes).
- Filled by closure FUN_1801471e0 with `sete` of `test r10d,0xfffffff1` over (ctx+8−1) @0x18014736c-78; the same value is passed to the hair painter FUN_1803c4670 as its `female` argument (decompile :1976-1978). ⇒ **flag = FEMALE** (descId odd in [1,15]; port race-parity convention odd=female, consistent with the hair gate at head.cpp step 5).
- Consequences: the two dwarf eye calls (x=6 @0x1804033a1 / x=0xb @0x1804033d7) are the **female (race 5)** path; male dwarves (race 4) make NO eye-painter calls (grep-total = 2, both behind the gate).
- Prior-algebra correction absorbed: an earlier "variant ∈ {1,17}" gloss is wrong; the correct set is descId odd in [1,15] (identical outcome across races 0-15).
- WIRED (race 5): x=6/0xb, y=14, z=dwarfEyeZ025(body) ∈ {8,10}, param_7=requested, param_8 ladder 0(expr==2)/2(expr==4)/1(other) (asm selector 0x180402db4..e15), colourB (255,255,255)/(255,200,200)@expr==2 (DAT_1804fe78c force over lane0). Generic eyes suppressed (disjoint: generic y ∈ {2,3} vs y=14 — the harness confirms y=14 is in-bounds for the dwarf box).
- Race 4 divergence (recorded, NOT suppressed): the binary male path makes no eye-painter calls, but the flag==0 alternative path (`cmp r13b,5` ladder @0x180402e1a) is UNTRACED — erasing the generic eyes without that evidence risks deleting pixels the binary may draw elsewhere. Race 4 keeps the generic path with this comment.
- colourA for the dwarf eye calls is NOT pinned → DIVERGENCE: body-roll fallback via getEyeColor (labelled in-code and here).
- Discovered, NOT wired (scope): the dwarf also has an orc-like dark-run block at decompile :2014-2113 (X=4/5/6/0xc/0xb/0xd, 0.7-midtones, Y literal 0xe) behind the same gate. Left as a cited note for a future pass.

## T2 — Orc wiring: RACE 15 wired, race 14 unchanged

- Same female-gate template (gate 0x1803f2089; grep-total: only :5434/:5436 calls).
- Eye Z = 8 PINNED seed-independent: rides [rsp+0x118], sole pre-call writer `lea r11d,[rbx-5]`→`mov [rsp+0x118],r11` @0x1803edd33/39 (uVar21≡13), loaded `mov r13,[rsp+0x118]` → `mov r9d,r13d` before BOTH calls (0x1803f2ac6/0x1803f2aec) — **lead re-disassembled the full chain this session** (this also CORRECTS the placement finding's earlier `[rsp+0xe0]` z-slot attribution, fixed in place there).
- Eye Y rides [rsp+0x58] (shared with the dark runs by construction); absolute value CANDIDATE 11 (prologue identity; CFG-unresolved) → exposed as orcEyeY025()=11 with an UNCONFIRMED label and used as the Y anchor.
- colourA: shape %240+10 proven, lane0 seed = body+2 byte-proven (:887 via local_2a8); lanes 1-2 seeds UNTRACED → DIVERGENCE fallback getEyeColor (labelled).
- paintOrcDarkRuns025 implemented per placement ss1.4/ss1.5: v5 → exactly (4,Y,8)+(13,Y,8); else-arm → six voxels two rows (rowA=13+cursor−5 ∈{9,10,11}: 5 dark / 6 mid / 0xc dark / 0xb mid; rowB=rowA−1: 4 dark / 0xd dark), guards via inBounds.
- SCALE STANCE (deliberate divergence, documented in-code): binary half-scale bytes rendered ×2 (port full-range convention, body_base.cpp:37-39) — consistent with paintEyes025/paintUndeadBrows025 on the same grid; explicitly NOT goblin_head's literal-byte stance.

## Gates (all run by the lead AFTER the edits)

| check | result |
|---|---|
| g++ -std=c++17 -fsyntax-only -I creaturegen creaturegen\painters\head.cpp | exit 0 |
| re\check_eye_painter025.py | 1800 byte-exact, 0 mismatched |
| re\check_eye_dll025.py (DLL) | 1800/1800 byte-exact, 0 crashed |
| re\check_brow_port.py | cases 216, failures 0 |
| re\check_eye_colour_port.py | 144 verified-row cases, 0 failures |
| re\hair_oracle025.py (DLL) | 80/80 full-set byte-exact |
| re\check_goblin_port025.py | PASS, mismatches 0 (338 cells) |
| re\brow_oracle025.py legs | exit 0 (unchanged from 35345cb round; DLL-driven) |
| **re\head_wire_check025.cpp (NEW harness, this task)** | build OK; 14/14 checks pass, fails=0 — paints race-5 and race-15 heads and asserts every wired cell lands (also proves y=14/y=11 are in-bounds in the port's per-race boxes) |

## Divergences (all labelled in-code)

1. Dwarf/orc colourA = getEyeColor fallback (binary eye colourA not pinned for dwarf; orc lanes 1-2 untraced).
2. Orc absolute Y = 11 candidate (slot shared, CFG-unresolved).
3. Dark-run ×2 full-range scale vs goblin_head literal-byte stance.
4. Race-4 male dwarf keeps generic eyes (flag==0 path untraced).

## Remaining OPEN items (named)

1. Orc colourA lanes 1-2 seeds (body+2 lane0 proven); orc absolute Y (prologue-candidate 11); dwarf flag==0 path contents; dwarf dark-run block (:2014-2113) wiring.
2. Generator-side contract: **CLOSED 2026-12-06** — 1:1 proven end-to-end (`cwo-generator-variant-contract-2026-12-06.md`, lead-verified): the port's `variant` == binary record+0x10 == closure obj+0x18 == the painter's expression argument, and the dwarf's arg6 `[rsp+0x28]` slot (`0x147373`) re-reads (`0x402839`/`0x402c9e`) are the same channel the race-5 wiring consumes — so the wired dwarf path's `variant` is provably the requested-expression byte. Upstream binary rule: variant is hard 0 unless part==0 and species<0x10 (audit §7; port parity consequence flagged for the tools owner in §9).
3. Undead/elf-human/dwarf/orc MOUTH logic unpinned — all mouths remain on the generic path.
4. Cross-cutting: material-category enum names; map-table alloc-side filler; tgen tile+9 per-byte probe ownership.