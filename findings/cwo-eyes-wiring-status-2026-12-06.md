# CWO eyes wiring status — 2026-12-06 (subagent, FINAL)

SCOPE: cwo-cgen/creaturegen/painters/head.{cpp,h} + new scripts under re\.
BIN PIN: cubeworld-avx2.dll SHA256 574fe21b… (0.2.5), base 0x180000000, .text FO=rva-0xC00, .rdata FO=rva-0x1400. All float constants below were read from the pinned file's .rdata this session: DAT_1804fef74=255.0, DAT_1804fe78c=200.0, DAT_1804fbfc8=3.0, DAT_1804fb6e8=0.5, DAT_1804fe760=0.2.
New re\ scripts (all pin-checked, ASCII stdout): dis_eye_sites025.py, trace_rsp9c025.py, dis_windows025.py, trace_args025.py, trace_args2_025.py, **check_eye_dll025.py** (the deliverable oracle).

## Item 1 — undead double-eye z (decompile `uVar15`): **PINNED — fixed-per-invocation, seed-derived (1 bit)**. Grade [L] byte + [A] decompile cross-ref. NOT a loop variable.
Full chain (VAs; every claim re-derivable by running the re\ scripts above):
- Entry prologue 0x1803cdcb0..0x1803cdd1d = pushes + xmm saves only; **rdx (= entry param_2 = BODY seed**, closure FUN_180147740, head.h:141 + brow_oracle025.py:3-5) untouched through the coin.
- Coin 0x1803cdd23..0x1803cdd56: `mov ecx,edx; shr ecx,0x10; xor ecx,edx; xor ecx,0x3d; lea ecx,[rcx+rcx*8]` … `imul ecx,r9d,0x27d4eb2d` … `shr/xor 0xf` = **drawHash(body)**; `and r15d,1`; `lea esi,[r15+7]`; `mov r10d,esi; shr r10d,1` → r10d = (7+(drawHash(body)&1))>>1 ∈ {3,4}.
- 0x1803cdd71 `mov [rsp+0x118],r10` — SOLE writer of that slot (scan: 1 write / 12 accesses).
- Init region right after the two volume-clear calls (0x1803ce16c/0x1803ce181): 0x1803ce1df `mov eax,0xb`; 0x1803ce1e4 `mov r12,[rsp+0x118]`; 0x1803ce1ec `sub eax,r12d`; **0x1803ce1f3 `mov [rsp+0x9c],eax`** — SOLE write of the z slot (whole-function disp32 scan: 23 accesses, exactly 1 write).
- Loop safety: EXACT scan of every E9 / 0F 8x / 7x jump in FUN_1803cdcb0 (sources > 0x1803ce1f8, targets in [entry, 0x1803ce1f8)) = **0 hits** → never re-entered.
- Consumption: 0x1803d47e4 `mov ebp,[rsp+0x9c]` → 0x1803d47eb `mov r9d,ebp` → call 0x1803d47ee (x=6 `mov edx,6` @0x1803d47d9, y=0xf @0x1803d47de); second call reuses ebp (`mov r9d,ebp` @0x1803d4840 → call 0x1803d4843, x=0xb @0x1803d4835). Colour blocks A=B=(3,3,3): xmm6 = broadcast rip-rel @0x1803d476d → 0x1804fbfc8 (=3.0, .rdata-read) vmovlps'd to [rsp+0x1b8]/[rsp+0x238] + dword 0x40400000 (3.0f) at +8. arg7=[rsp+0x30]=r13b (requested expr), arg8=[rsp+0x38]=1 (@0x1803d47c6).
- **Formula: z = undeadEyeZ025(body) = 0xb - ((7 + (drawHash(body) & 1)) >> 1)** → 8 (coin 0) / 7 (coin 1). Decompile cross-ref :360 `uVar15 = 0xb - uVar58`, read at :3168/:3176.
- NOTE: same coin BIT as the brow-u formula (brow_oracle025.py:101: u = 10 - ((h&1)+7)//2) but different base constant (0xb vs 0xa) — two distinct derivations, one hash bit.

## Item 2 — elf/human + dwarf caller args

### ELF/HUMAN FUN_1803c86b0 (0x1803ca92c / 0x1803ca96f) — **PINNED → WIRED**. Grade [L+A].
- x: `mov edx,6` @0x1803ca91b / `mov edx,0xb` @0x1803ca95e; y: `mov r8d,0xd` @0x1803ca920/0x1803ca963 (**y=13 both**); z: `mov r9d,4` @0x1803ca926/0x1803ca969 (**constant 4 both**); arg8: `mov dword[rsp+0x38],1` @0x1803ca910/0x1803ca953.
- colourB (arg6=r13): r13 writers scanned = only `lea r13,[rsp+0x98]` @0x1803c936f/0x1803c938e; block content built @0x1803ca8e6 (`vmovlps` broadcast rip-rel 0x1803ca8dd+0x13468e → **0x1804fef74 = 255.0**) + @0x1803ca8ef (`mov dword[rsp+0xa0],0x437f0000` = 255.0f) → **(255,255,255)**. Matches decompile :1569-1582.
- colourA (arg5=rsi=&[rsp+0x120] @0x1803ca903): the VERIFIED body-roll row {hash(body+k)%240+10} (head.h:221-234, re/verify_feature_colours.py); build idiom visible @0x1803c8728.. (%240 via 0x88888889/0xf0 idioms @0x1803c874c..0x1803c8769). Port source: `getEyeColor(race,body,detail)` (races 0-3 branch = body roll).
- arg7 = bl @0x1803ca8fa ← decompile :1577/:1582 pass-through of FUN_1803c86b0's own **param_7**; closure FUN_180146220 fills the painter's arg7 stack slot ([rsp+0x30]) from r10b @0x1801463b9 before `call 0x1803c86b0` @0x1801463cb — the requested-expression channel. Runtime value consumed = the port's existing `variant` contract (same channel the verified undead brow gate uses). Generator-side mapping beyond the closure slot: UNCONFIRMED (documented, not invented).
- Overlap comparison (required before replacing): generic EyesMouthPainter eyes sit at yOffset ∈ {2,3} (head.cpp:488 `2 + (h2 & 1)`); binary y=13 → **cell sets provably disjoint** (no voxel ever shared). Conflict rule therefore resolves to "keep binary-faithful, record divergence": generic eye contribution REPLACED for races 0-3; mouth stays generic (binary mouth logic out of scope).

### DWARF FUN_180400400 (0x1804033a1 / 0x1804033d7) — args pinned EXCEPT gating flag → **NOT WIRED (documented)**.
- [L+A] x=6/0xb (`mov edx` @0x180403393/0x1804033c9), y=0xe (`mov r8d,0xe` @0x180403398/0x1804033ce), arg7=r13b ([rsp+0x30] @0x180403374/0x1804033aa) = decompile param_6 (requested expr), arg8=edi ([rsp+0x38] @0x180403370/0x1804033a6).
- [L+A] arg8 ladder RESOLVED — earlier apparent asm-vs-decompile conflict was MY misread of fall-through order. Selector @0x180402db4..0x180402e15: `cmp r13b,2; je 0x180403347` → expr==2 path builds colourB with 200.0 lanes (broadcast @0x180403347 rip-rel → 0x180403350+0xfb43c = **0x1804FE78C = 200.0**, stored @ [rsp+0x1a4]; over 255.0 lane0) and sets edi=0/esi=1 (@0x180403359-5b); `cmp r12d,4; jne 0x180403362` → else edi=1/esi=2 (@0x180403362-67); fall-through (expr==4) edi=2/esi=3 (@0x180402e0b-10). Default colourB block (male path) = (255,255,255) @0x180402dda-dec (broadcast 0x1804fef74 → [rsp+0x1a0] + 0x437f0000 @ [rsp+0x1a8]). => **arg8 = 0 (expr 2) / 2 (expr 4) / 1 (else)** = exactly decompile :1991-2009 uVar33 ladder (CONCAT44(uVar88,uVar33) at :2010 is Ghidra noise; asm is authoritative and both calls store edi).
- [A] z: decompile :2010 `iVar7 + -7`; :773 `iVar7 = uVar12 + (10 - uVar30)`; :182-189 `uVar5 = drawHash(param_2=body); uVar30 = uVar5 & 1; uVar12 = uVar30 ^ 7` (grep: no further writes to either before :773) → **z = 10 (coin 0) / 8 (coin 1)**. asm: `lea ebp,[r14-7]` @0x18040336c, r14=[rsp+0xd0] @0x180402dca; [rsp+0xd0] single writer @0x180401664 (`lea eax,[rdi+r15]`).
- BLOCKER (why unwired): entry gate `movzx r11d,[rsp+0x3a0]; test r11b,r11b; je 0x180402e1a` @0x180402db4-c0 — the ENTIRE eye/colour block runs only when that flag ≠ 0 (decompile :1980 `if (param_5 == 0) goto LAB_180402918` agrees structurally). Flag↔param_5 identity, the closure-side meaning of param_5, and the flag==0 path (starts `cmp r13b,5` @0x180402e1a) are UNTRACED. Per the task rule ("wire ONLY where the args pin down"), dwarf stays on the generic path; the pinned male-path facts above are recorded here + in head.cpp comments for the follow-up.

## Item 3 — DLL-backed eye oracle: **BUILT, mechanism sound, 1800/1800**.
- brow_oracle025.py mechanism studied (lines 22-34): `ct.WinDLL(DLL)` + `lib._handle + RVA` + ctypes WINFUNCTYPE — loader-resolved address, zero hand base math; demonstrably drives real painters on plain buffer volumes. Generalized VERBATIM in **re\check_eye_dll025.py**: `EYES = WINFUNCTYPE(None, c_void_p, c_int, c_int, c_int, c_void_p, c_void_p, c_ubyte, c_int)(lib._handle + 0x3CB370)`.
- Safety analysis held: every write dimension-guarded in-function; trap needs index > 0x1ffff (unreachable at 24×20×16); header/mask handling per brow_oracle layout; 0 crashes in 1800 calls.
- Scale handling: binary stores HALF-scale bytes; the oracle runs a BINARY-SCALE twin of check_eye_painter025.py's proven model (seed_cell >> 1 prefill; identical float chains minus the ×2 presentation layer; cell sets/guards/OOB-zero semantics mirrored line-for-line from FUN_1803cb370.condensed.c).
- Result: **parsed 1800 CASEs (grid 24×20×16, SEED rule=1) from the same eye_dump025.txt the port checker consumes → 1800/1800 byte-exact (DLL == binary-scale model), 0 mismatched, 0 crashed.** Triangle closed: model(port-scale) == C++ port (1800/1800, check_eye_painter025) ∧ model(binary-scale) == real DLL (1800/1800) ⇒ paintEyes025 ≡ FUN_1803cb370 modulo the exact ×2 mapping, across the whole expression×variant grid incl. boundary positions.
- One self-inflicted divergence found & fixed during bring-up: first draft used CHUNK=512 (not a multiple of 3) for the delta extractor, rotating every refined triplet by 2 bytes; proved by hand-decoding case 0 raw bytes (observed "extra (23,9,0)=(0,100,50)" = bytes 719..721 = the correctly-written A*0.5 pair). Fixed to CHUNK=768; no DLL/model change was needed. Recorded because it briefly LOOKED like 1452 mismatches.

## Wiring implemented (head.h + head.cpp; g++ -fsyntax-only exit 0)
- head.h: `undeadEyeZ025(body)` added with the full citation block; stale "NOT wired / OPEN" comment on undeadDoubleEyeCalls025 replaced; `EyesMouthPainter::paint` gained `bool suppressEyes = false` (default keeps every existing caller byte-identical).
- head.cpp `HeadPainter::paint` step 3:
  - races 0-3 (elf/human): generic eyes suppressed; `paintEyes025(grid, 6|0xb, 13, 4, getEyeColor(race,body,detail), SkinColor(255,255,255), variant, 1)` ×2 — unconditional, matching the binary.
  - races 10/11 (undead) with `undeadDoubleEyeCalls025(variant)`: generic eyes suppressed; `paintEyes025(grid, 6|0xb, 15, undeadEyeZ025(body), SkinColor(3,3,3), SkinColor(3,3,3), variant, 1)` ×2. Gate off → generic path untouched.
  - races 4-5 (dwarf): deliberately unchanged (see blocker above).
  - Mouth: unchanged/generic for all races (binary mouth logic not established in this task — no invented coordinates).
- Divergence record (as required): for races 0-3 and gated undead, the retired generic eye geometry (yOffset {2,3}, port-own colours/sizes) and the binary-faithful cells (y=13/y=15) never overlap, so the replacement changes WHERE eyes are drawn without destroying any shared voxel; binary-faithful wins per the fold-in rule.

## Green checks (all run AFTER the edits, this session)
| check | result | exit |
|---|---|---|
| g++ -std=c++17 -fsyntax-only -I creaturegen creaturegen\painters\head.cpp | clean | 0 |
| re\check_eye_painter025.py | **1800 byte-exact, 0 mismatched (total 1800)** | 0 |
| re\check_brow_port.py | **cases: 216, checks failed: 0** | 0 |
| re\check_eye_colour_port.py | **checked 144 verified-row cases, failures: 0** | 0 |
| re\hair_oracle025.py | **byte-exact: 80 perfect, 0 mismatches (FULL set of 80 scored)** | 0 |
| re\brow_oracle025.py | 6 legs ran (3 details × variants 4,3), exit 0; standalone-vs-full brow-cell diffs 7/4/7/4/7/4 — the script's designed measurement (full painter repaints brow cells afterwards), unchanged by this task | 0 |
| re\check_eye_dll025.py (NEW) | **1800/1800 byte-exact, 0 mismatched, 0 crashed** | 0 |

No harness exe was touched or rebuilt (none needed; the dump-consuming checkers ran against the existing eye_dump025.txt unchanged).

## Remaining OPEN items
1. **Dwarf eye wiring** — finish tracing: (a) what `[rsp+0x3a0]`/param_5 holds coming from the dwarf closure (candidates: female/has-face flag; even race id = male per head.h:126 might correlate but is UNCONFIRMED), (b) the flag==0 path from 0x180402e1a (`cmp r13b,5` ladder), (c) then wire with the already-pinned male facts (z ∈ {8,10} = `(drawHash(body)&1)^7 + (10-(drawHash(body)&1)) - 7`, arg8 ladder 0/2/1, colourB (255,255,255)/(255,200,200)).
2. **Generator-side contract**: **CLOSED 2026-12-06** — proven 1:1 end-to-end by `cwo-generator-variant-contract-2026-12-06.md` (the lead independently re-verified the five `movzx r?d, byte ptr [rcx+0x18]` closure loads at `0x14622a`/`0x14774a`/`0x1471ea`/`0x146d27`/`0x146867`): factory `FUN_180145690` copies record+0x10 → closure obj+0x18 (`0x1456d3`/`d6`); every head closure loads `[rcx+0x18]` into the painter's expression arg slot; every wired painter re-stores that same byte into its eye-painter call's expression argument. Port `variant` == binary record+0x10 == obj+0x18 == painter expression arg — no rotation anywhere in the chain. Upstream rule (audit §7): `variant = (part==0 && species < 0x10) ? (byte)[ctx+0x114] : 0` — **hard zero for part!=0 and species>=0x10**; the port-side parity consequence of that forcing is flagged in audit §9 for the tools owner (a port that passes non-zero variants for those cases diverges from the binary).
3. **Orc (races 14/15, FUN_1803ec1b0, calls 0x1803f2ac9/0x1803f2aef-area)** — out of this task's scope; NOTE for lead: head.h's orcEyeSelect025 table now has a second byte-confirmed instance in the DWARF painter (:1991-2009 ladder ≡ asm selector 0x180402df7..0x180402e15), which slightly strengthens (but does not complete) the orc facts; Y/Z placement there remains UNCONFIRMED per head.h:274.
4. **Undead/elf-human MOUTH** logic in the real painters is unpinned; mouths remain on the generic port path for the newly-wired races.
5. Optional hardening: an end-to-end DLL leg running full FUN_1803cdcb0 and locating the retone cells would independently confirm undeadEyeZ025 in vivo (the byte-level proof above is already decisive; the brow-u coin shares the same hash bit, so a differential on h32(body)&1 flips would separate eyes from brows).