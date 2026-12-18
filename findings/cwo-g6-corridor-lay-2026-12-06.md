# G6 corridor-lay, candidate validator, ring-rim parity — CLOSED (2026-12-06)

Binary pin: `game-lib\releases\c5c08b24...\cubeworld-avx2.dll`, SHA256 574fe21b..., base 0x180000000,
.text FO = rva−0xC00, .pdata bare RVAs. Method: existing Ghidra corpus (`re\decomp\*.condensed.c`,
0.2.5 headers) + fresh capstone disassembly of FUN_180254500 (linear sweep, 1348 instrs,
0x180254500–0x180255b66) + pefile .pdata lookup. Register-frame convention PROVEN this pass:
in the corridor/street blocks the index register r12 = **plane base + 6** (= Ghidra's `lVar1`),
so asm disp 0x17/0x14/0x02 = Ghidra/corpus offsets +0x1d/+0x1a/+0x08 (proof: reset-pass gate
`0x1802545aa test byte ptr [r12 + rbp*8 + 0x17], 4` ≡ corpus `+0x1d & 4` at
FUN_180254500.condensed.c:183, and `0x1802545de mov byte ptr [rbp + 0xd], dil` ≡ `lVar1 + ... + 0xd`
at :196; also `0x180254c73 add r8, 6` before +0x15/+0x16 probes ≡ +0x1b/+0x1c direct-space checks).
Calibration note: capstone prints big unsigned displacements as negatives — salt 0xb5b8c3c2 appears
as `0x180254895 lea r10d, [rdi - 0x4a473c3e]`, so naive salt greps give false zeros; the complements
of 0x988f0ba4 (−0x6770f45c) and 0x1cde2437 were also not found as immediates in the linear sweep —
how those two constants are materialized is UNCONFIRMED (corpus decompile values stand).

## 0. Address verification (.pdata, pefile, this pass)

```
BEGIN 0x254500 END 0x255bd7 UNW 0x56a8e4
BEGIN 0x26ac20 END 0x26afe2 UNW 0x56a9c4
BEGIN 0x26aff0 END 0x26b5ee UNW 0x56a9d8
```

FUN_18026ac20 (validator) and FUN_18026aff0 (street-end stamper) confirmed as real function entries
in the pinned DLL; corpus headers agree (`re\decomp\FUN_18026ac20.condensed.c:1`:
`// FUN_18026ac20 @ 18026ac20 size 962`). Note: .pdata size for FUN_180254500 is 0x16D7 (5847 B),
corpus header says "size 5743" — benign discrepancy, ranges overlap consistently.

---

## 1. CLAIM: FUN_18026ac20 is "the candidate validator gating the min-score scans" — CONFIRMED, predicate fully decoded

Call sites (the only two in the corpus): FUN_180254500.condensed.c:398-399 and :416-417:

```
398:         if (((*(int *)(local_198 + uVar29 * 8 + 4) != -1) &&
399:             (cVar6 = FUN_18026ac20(&local_1d8,puVar18), cVar6 != '\0')) &&
```

- `param_2` = one 8-byte candidate entry `[x(u8), y(u8), dirTag(u16 LE), score(u32)]` — layout proven
  by the writer sites (:243-246, :256-259, :270-273, :284-287) and by the winner decode asm below (§2).
- `param_1` = context block anchored at `&local_1d8`; inside the validator `plVar2 = *param_1` →
  `{planeBase(param_4), &local_25d}` where `local_25d` = byte copy of `param_3` (village/site id,
  stored at :98 `local_25d = param_3;`). So `*(char*)plVar2[1]` = site id (FUN_18026ac20.condensed.c:35).

### Branch dispatch — `param_2[2]` = LOW BYTE of the direction tag

Collection wrote dir tags 0xff (x−1 probe, :245), 1 (x+1 probe, :258), 0xff00 (y−1 probe, :272),
0x100 (y+1 probe, :286). Low bytes: 0xff / 0x01 / 0x00 / 0x00. Hence:

- **Branch A, `param_2[2] == 0`** (tags 0xff00/0x100 — candidates discovered via a **y±1 neighbour**):
  bounds-checks y (`:24` `if (0x3f < param_2[1]) { return 0; }`), then walks the **row** through the
  candidate cell in ±x while run-continuation holds (`:32-53`).
- **Branch B, `param_2[2] != 0`** (tags 0xff/0x01 — discovered via an **x±1 neighbour**):
  bounds-checks x (`:91-92` `if (0x3f < *param_2) { return 0; }`), walks the **column** in ±y
  (`:101-124`). Mirror-image logic, identical gates.

### Run-continuation predicate (every cell walked)

FUN_18026ac20.condensed.c:33-36 (Branch A; Branch B :105-107 identical with swapped axes):

```
33:       if (((*(char *)(*plVar2 + 0x1b + (ulonglong)(uVar9 + uVar11) * 0x18) != '\x01') ||
35:           (lVar6 = *plVar2 + (ulonglong)(uVar9 + uVar11) * 0x18,
35:           *(char *)(lVar6 + 0x1c) != *(char *)plVar2[1])) || ((*(byte *)(lVar6 + 0x13) & 0xfe) != 2)
```

i.e. continue only while cell is (a) stamped lot `+0x1b == 1`, (b) of THIS village `+0x1c == siteId`,
(c) ring-tagged `(+0x13 & 0xfe) == 2`.

### Admission gates (all must hold; any failure ⇒ return 0)

1. Both walk directions terminate properly: left run end `< 0x40` (`:54-56` `if (0x3f < uVar11) { return 0; }`)
   and the right/forward walk must not die on the edge-guard (Branch A `:75-77` `if (uVar8 - uVar7 == 1) { return 0; }`;
   Branch B `:125-127`, `:146-148`). A run that wraps off the 64-grid is rejected.
2. The FAR-END cell of the run (last cell before the break) must be (Branch A `:57-67`, Branch B `:128-138`):
   - lot of this village again (`+0x1b == 1`, `+0x1c == siteId`),
   - **NOT ring-tagged**: `:65-66` `if ((*(byte *)(lVar1 + 0x13) & 0xfe) == 2) { return 0; }`,
   - building-kind whitelist on `+0x15`: `:68-70`
     ```
     68:     bVar4 = *(char *)(lVar1 + 0x15) - 1;
     69:     if ((bVar4 < 0x20) && ((0x88fffffdU >> (bVar4 & 0x1f) & 1) != 0)) {
     ```
     Mask 0x88fffffd has every bit 0..0x1f set EXCEPT bit 1 ⇒ admit ⟺ `(kind−1) ≥ 32` (signed char)
     **or** `(kind−1) ≡ 2 (mod 32)` (i.e. kind ∈ [33..127] ∪ {3} modulo the 32-class; exotic negative-char
     wraps follow the same formula literally). This is a DIFFERENT whitelist from the 0x110000002 mask
     used by the approach-tag gate (FUN_180254500:589) and by FUN_18026aff0:32 — both coexist.
   - `+0x14 == 0` (`:72-74`) and `+0x18 == 0` (`:78-80`).
3. The cell ONE PAST the far end must exist and be a lot of this village (Branch A `:81-88`):
   ```
   85:     lVar6 = lVar6 + 6 + uVar10 * 0x18;
   86:     if (*(char *)(lVar6 + 0x16) != *(char *)(lVar1 + 0x1c)) {
   ```
   (the `+6` shift makes `+0x16` alias record `+0x1c` — same site-id equality).
4. Shared tail on that beyond-cell (`:161-164`, offsets again +6-aliased: `+0xd`→`+0x13`, `+0xf`→`+0x15`,
   `+0xe`→`+0x14`, `+0x12`→`+0x18`):
   ```
   161:   if (((*(byte *)(lVar6 + 0xd) & 0xfe) != 2) &&
   162:      (((bVar4 = *(char *)(lVar6 + 0xf) - 1, 0x1f < bVar4 ||
   163:        ((0x88fffffdU >> (bVar4 & 0x1f) & 1) == 0)) && (*(char *)(lVar6 + 0xe) == '\0')))) {
   164:     return CONCAT71((int7)((ulonglong)lVar6 >> 8),*(char *)(lVar6 + 0x12) == '\0');
   ```
   ⇒ beyond-cell must be untagged, pass the SAME 0x88fffffd kind whitelist on `+0x15`, have `+0x14 == 0`;
   truthiness returned folds in `+0x18 == 0` (Ghidra mangles the pack; callers only test `!= 0`,
   FUN_180254500:399/:417 — the exact low-bit packing is a decompiler artifact, UNCONFIRMED at byte level).

### Verdict (item 1)

**Admits** exactly the candidates whose axis-run of contiguous ring-tagged lot cells (axis chosen by the
dir-tag low byte: tag low byte 0 ⇒ horizontal row walk; nonzero ⇒ vertical column walk) through the
candidate cell terminates cleanly inside the grid, capped by an UNtagged, kind-whitelisted, empty-flag
(`+0x14`/`+0x18` zero) lot cell of the same village on the far side, with one more compatible lot cell
beyond that. **Rejects**: runs hitting the grid edge/guard, far-end cell ring-tagged or wrong kind or
flagged (`+0x14`/`+0x18` ≠ 0), missing/mismatched beyond-cell. Semantics: a candidate becomes a street
anchor only if it sits on a clean, bounded stretch of ring-road rim suitable for a cross-street junction.
(The "junction suitability" gloss is INFERRED; every gate above is line-cited.)

---

## 2. CLAIM (cwo-roads-seeding-decompile-2026-12-04.md:147-161): street-bit writes — CONFIRMED at byte level, extents refined

Corpus cite under test (`.opencode-findings\cwo-roads-seeding-decompile-2026-12-04.md:149-151`):

```
149:   pbVar11 = (byte *)(lVar4 + 0x1d + uVar16 * 0x18); *pbVar11 = *pbVar11 | 2;
150:   pbVar11 = (byte *)(lVar4 + 0x1a + uVar16 * 0x18); *pbVar11 = *pbVar11 & 0xe4;
151:   *(undefined2 *)(lVar4 + 8 + uVar16 * 0x18) = uVar26;
```

### Winner loop (post-selection, FUN_180254500.condensed.c:445-449 + asm)

- `:445` `local_230 = 0;` … `:803-804` `local_230 = local_230 + 1; } while (local_230 != local_240);`
  — iterates 1 or 2 selected winners. Count slot asm: `0x180254b87 mov qword ptr [rsp + 0x68], rax`
  with `0x180254b82 mov eax, 1` (no-second-winner path, reached from `0x180254510 cmp r14d, -1 / je`)
  and `0x180254538 mov eax, 2` (both winners; B-qword stored at `0x180254525 mov qword ptr [rsp + 0xa8], rcx`,
  A at `[rsp+0xa0]`); loop bump/exit `0x180254b90-b9d` (`inc rax; cmp rax,[rsp+0x68]; je 0x18025563b`).
- Winner decode, `0x180254ba3`–`0x180254bc0` (kills the suspected Ghidra scaling loss — ALL FOUR loads
  carry scale 8, so corpus `:447` `*(byte *)(&local_208 + local_230)` is a display artifact only):
  ```
  0x180254ba3 movzx ecx, byte ptr [rsp + rax*8 + 0xa0]   ; x
  0x180254bab movzx edx, byte ptr [rsp + rax*8 + 0xa1]   ; y
  0x180254bb3 movsx  esi, byte ptr [rsp + rax*8 + 0xa2]  ; dir-tag LOW byte, signed
  0x180254bc0 movsx  r10d, byte ptr [rsp + rax*8 + 0xa3] ; dir-tag HIGH byte, signed
  ```
- Dispatch `:464` `if (iVar9 == 0)` ≡ `0x180254c7b test esi, esi` / `0x180254c7d je 0x180254d10`:
  - **tag low byte 0** (winners from tags 0xff00/0x100, i.e. discovered via y±1 neighbours) → the
    ROW-scan branch that writes **`+0x1d |= 2`** (horizontal strip, corpus :464-598);
  - **tag low byte ≠ 0** (tags 0xff/0x01, x±1 discoveries) → the COLUMN branch writing **`+0x1d |= 1`**
    (vertical strip, corpus :599-802). Geometric reading (street laid perpendicular to the discovery
    direction) is INFERRED; the write sets themselves are byte-proven.

### The street-cell triple store — all six sites, asm-proven

Horizontal (`|2`), single + parity-unrolled pair, corpus :551-574:

```
0x180254fc0 or  byte ptr [r12 + rdx*8 + 0x17], 2      ; plane+0x1d |= 2
0x180254fc6 and byte ptr [r12 + rdx*8 + 0x14], 0xe4   ; plane+0x1a &= 0xe4
0x180254fcc mov  word ptr [r12 + rdx*8 + 2],  r14w    ; plane+0x08 (u16) = street height
```
(pair loop body repeats the identical triple at 0x180254fee/f4/ffa and 0x18025500f/15/1b; parity pre-test
`0x180254faf test r8b, 1 / jne 0x180254fd5` = corpus `:550` `if ((uVar7 + uVar30 & 1) == 0)`.)

Vertical (`|1`), corpus :741-763:

```
0x180255356 or  byte ptr [r12 + rdx*8 + 0x17], 1
0x18025535c and byte ptr [r12 + rdx*8 + 0x14], 0xe4
0x180255362 mov  word ptr [r12 + rdx*8 + 2],  si
```
(pair iterations at 0x180255391/397/39d and 0x1802553b5/3bb/3c1; parity pre-test
`0x180255342 test r8b, 1 / jne 0x18025536b`; stride `0x1802553c7 sub edx, -0x80` = +2 rows.)

**Fields written per street cell, both directions:** `+0x1d |= 2` (horizontal) or `|= 1` (vertical)
[axis bit]; `+0x1a &= 0xe4` (clears bits 0,1,3,4; keeps 2,5,6,7); `+0x08` u16 = street height.
The seeding doc's cited ranges are right with one refinement: the vertical block is **:736-768**, not
:741-761 (key stores land at :742/:754/:760, :744/:756/:762, :745/:757/:763). Its :147-152 horizontal
cite (:551-556) is exact. **No other field is touched by the street-span loops.**

### Ribbon width and parity — RE-DERIVED

- Span endpoints come from run-extension scans outward from the winner cell (:469-497 horizontal,
  :602-636 vertical): extend while the neighbour cell satisfies lot(`+0x1b==1`) ∧ village(`+0x16`@lVar1
  ≡ `+0x1c`) ∧ ring-tagged(`(+0xd`@lVar1 ≡ `+0x13)&0xfe == 2`) — corpus :482
  `} while ((*(byte *)(lVar19 + 0xd) & 0xfe) == 2);` and forward-break :496. Bounds are grid-edge guards
  only (`0x3f <` / `-1 <` tests), **NOT the village bbox**.
- Width = contiguous ring-tagged run length containing the winner (back-extent + 1 + forward-extent) cells;
  height = 1 cell row (horizontal) / 1 column (vertical).
- The `(& 1)` parity test only chooses whether an odd-aligned cell is written singly before the 2-wide
  unrolled loop — **coverage is the full inclusive span; parity skips nothing**.
- Height value `uVar26`: max over the 3-cell band perpendicular to the street of
  `byte(+0x12 TYPE) + word(+0x06 LEVEL)` (horizontal probes rows y−1/y/y+1, :515-540; vertical probes
  columns x−1/x/x+1, :645-731), clamped `≤ 0xffff` (:543-545; asm `0x180254f8c cmp r14d, 0xffff /
  cmovae`; probe reads `0x180254e9e movzx r13d, word ptr [r12 + r14*8]` (+6 LEVEL) and
  `0x180254ea3 movzx r14d, byte ptr [r12 + r14*8 + 0xc]` (+6+0xc = +0x12)).
- **REFUTES roadnet025.js:101's "Street extent: rim-to-rim across the bbox"** — the binary extent is
  ring-run-driven, not bbox-clamped (see §3 for the port deltas).

### Street ENDS — FUN_18026aff0 (assignRole/end-cap stamper)

Calls (corpus): horizontal `:577-578`
`FUN_18026aff0(&local_1b8,uVar20,bVar3,0xffffffff,0,0x10,2,uVar26);` / `(…,uVar24,uVar8,1,0,0x10,2,uVar26);`
vertical `:769-770` `(…,uVar7,uVar30,0,0xffffffff,8,1,uVar26);` / `(…,uVar7,uVar8,0,1,8,1,uVar26);`
— direction-byte pairs (0x10, 2) and (8, 1) exactly as the seeding doc claimed (:155-157).
Callee behaviour (FUN_18026aff0.condensed.c), all line-cited:

- Target gate :27-33: lot ∧ village ∧ NOT ring-tagged ∧ kind-whitelist **0x110000002** ∧ `+0x14==0` ∧ `+0x18==0`.
- Stamp :36-49: `+0x1a &= 0xe4`; `+0x1d = (+0x1d & 0xe7) | 0x10`; then
  ```
  40:       if (*(char *)plVar2[2] == '\x01') {
  41:         *(byte *)(lVar3 + 0x1a) = bVar7 | param_6;
  42:         if (*(char *)plVar2[3] == '\x01') {
  43:           *(byte *)(lVar3 + 0x1d) = bVar1 | 0x18;
  ```
  else `+0x1a |= param_7` (:47); finally `word +8 = param_8` (:49). **plVar2[2]/[3] are the two
  per-village flag BYTES whose addresses are stuffed into the context block — see §3: they are
  `&local_246`/`&local_245`, the 0x1cde2437-hash coin and its gate flag.** (Slot identity confirmed
  structurally; exact rsp-offset ↔ Ghidra-local bijection UNCONFIRMED.)
- Neighbour propagation gated on **Δheight < 4** — `:77` `if (uVar6 < 4) {` (and twin :132) — CONFIRMING
  the seeding doc's "Δ ≤ 4 height-gate" (previously CITED from item 16) with a direct line; the tie-break
  is a hash coin with NEW salt **0xa944031d** (`:78-79`
  `uVar6 = (param_3 + param_4 * 7 + param_5 * 0x11 + *(int *)param_1[2] * 0x40) * 0x27d4eb2f + ... + 0xa944031d;`)
  tested at `:107` `((uVar6 >> 0x10 ^ uVar6) & 1) != 0`, then a third cell stamped under the stricter gate
  `+0x1a & 0x1f == 0 ∧ +0x1d == 0` (:120-122).
- Post-loop approach tagging inside FUN_180254500: `+0x14 &= 0xf8 | 4` under the 0x110000002-style gate
  (:583-591, mirrors :347/:358/:368/:380/:783) — PLUS one store the seeding doc missed: the shared tail
  `:798-799` `*(byte *)(lVar4 + 0x1a + uVar16 * 0x18) = *(byte *)(lVar4 + 0x1a + uVar16 * 0x18) & 0xf8 | 4;`
  — the SAME `&0xfc` treatment applied to **`+0x1a`** (reachable from the horizontal branch via
  `:594-597 goto joined_r0x000180255507` and from the vertical branch by fallthrough `:786-787`).
  Gate on that cell: lot ∧ village ∧ untagged ∧ kind-whitelist ∧ `+0xe==0` ∧ `+0x12==0` (:789-797).

**Item 2 verdict: CONFIRMED** for `+0x1d |= 2` horizontal, `+0x1d |= 1` vertical, `+0x1a &= 0xe4` clear
(six store sites, asm addresses above); corrections: vertical range :736-768; added find `+0x1a &= 0xfc`
tail at :798-799; ribbon extent = ring-run, not bbox.

---

## 3. CLAIM (lead closure item 3 / task): "the :108-110 second hash (salt 0x1cde2437) feeds the re-seed at :138-140" — REFUTED

The re-seed, FUN_180254500.condensed.c:138-139:

```
138:         if ((*pbVar15 & 0xfe) == 2) {
139:           *pbVar15 = (byte)uVar7 & 1 | 2;
```

consumes **uVar7**, which is exclusively the FIRST hash stream seed (:92-94):

```
92:   uVar7 = (uVar27 * 0x3f1 + uVar10) * 0x27d4eb2f + param_1 * 0x165667b1 + 0x988f0ba4;
93:   uVar7 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
94:   uVar7 = uVar7 >> 0x10 ^ uVar7;
```

Between :94 and the bbox scan (:119-147) uVar7 is never written (the :103 call result and the :108 hash
both land in uVar8; the collection-loop rewrites of uVar7 at :161/:177/:216 all occur AFTER the scan).
⇒ **The ring-rim parity stamp `(hash1 & 1) | 2` comes from the 0x988f0ba4-family first hash, uniformly
for every rim cell of one village invocation — NOT from the 0x1cde2437 hash, and NOT per-row.**
The lead closure's ":108-110 feeds the re-seed at :138-140" phrasing is wrong; its §4 item 2 wording
("a second parity hash") conflated the two streams.

### What the 0x1cde2437 bit actually is

:105-110:

```
105:   local_246 = 1;
106:   local_245 = (uVar8 & 0xfffffffb) != 1;
108:     uVar8 = (uVar27 * 0x3f5 + uVar10) * 0x27d4eb2f + param_1 * 0x165667b1 + 0x1cde2437;
110:     local_246 = ((byte)((uint)iVar9 >> 0x10) ^ (byte)iVar9) & 1;
```

- Default `local_246 = 1`; overwritten by `mix(... + 0x1cde2437) & 1` ONLY when
  `(FUN_180116e60(...) & 0xfffffffb) != 1` (return of :103). `local_245` records that gate.
  (What FUN_180116e60 returns semantically: UNCONFIRMED — not traced this pass.)
- Grep-proof of no value-consumers inside FUN_180254500: `local_246` occurs only at :43 (decl), :105,
  :110, and **:452 `local_70 = &local_246;`** — its ADDRESS escapes into the per-winner context block
  (slots `local_70`/`local_68` = `&local_246`/`&local_245`, :452-453), which is the block handed to
  FUN_18026aff0 at :577/:578/:769/:770 (`&local_1b8` anchor; the block physically spans the candidate
  arrays down through the local_70/local_68 slots). The callee reads those slots as `param_1[2]`/`param_1[3]`
  flag bytes and uses them exactly as quoted in §2 (`== '\x01'` tests steering `+0x1a |= 0x10/0x2` vs
  `|= 0x8/0x1` and gating `+0x1d |= 0x18`; mirrored polarity at FUN_18026aff0:148-155).
- ⇒ **Corrected semantics: the 0x1cde2437 bit is a per-village directional coin for STREET-END cap
  stamping (which axis-bit pair the end cells receive), defaulting to 1 behind the FUN_180116e60 gate —
  it has nothing to do with ring-rim parity.** (Exact rsp-slot ↔ local-name bijection for
  `[rsp+0x62]`/`[rsp+0x63]` pointer stores at 0x180254be9-0x180254bfb: structurally matching adjacent
  byte-pair, UNCONFIRMED at symbol level.)

### What roadnet025.js assumes instead (port deltas)

`cwo-tgen\web\js\roadnet025.js`:

```
 93:   // - Ring parity source: uVar7 behaves as the row counter -> parity(z)
321:       if ((G8(idxR, 0x13) & 0xfe) === 2) WG8(idxR, 0x13, 2 | (zz & 1));
```

- Port assumption 1 (header :93): "uVar7 behaves as the row counter → parity(z)" — **WRONG twice**:
  uVar7 is the finalized first-hash seed (constant across the whole scan), and parity is not z-dependent.
- Port assumption 2 (:315-321): stamps `2 | (zz & 1)` — ALTERNATING per-row parity over the bbox.
  Binary: UNIFORM `(hash1 & 1) | 2` for every rim cell in one invocation (either all-even-stamp 2 or
  all-odd-stamp 3, decided by the seed hash). The port therefore mis-models roughly half of villages'
  ring-tag LSBs and never reproduces the hash-determined choice.
- Port assumption 3 (:95-96, :317): "rim extent INFERRED, tagged cells anywhere inside the lot bbox" —
  extent itself is actually fine (the binary's full-plane scan is self-limiting to the same lot+village
  population the bbox spans), but for the wrong stated reason; and :101's "street extent rim-to-rim"
  is refuted by §2 (ring-run extent).
- Port assumption 4 (:113-114): treats 0x1cde2437 as a "±6 per-cell jitter" salt — no such use exists in
  FUN_180254500; the salt's only product is the end-cap coin above. (The ±6/jitter story presumably came
  from the seeding doc's variant-coin note at :142 — same conflation.)
- Also note the port omits the validator entirely (no FUN_18026ac20 analogue) and models scoring as
  row/column mixes (:337-341) whereas the binary scores 2-D lot-edge candidate entries with per-probe
  salts and a greedy min-score + Manhattan>5 pairwise selection (:393-444, verified in the lead closure).

---

## 4. Corrections ledger (prior findings that were wrong or incomplete)

| Prior statement | Source | Verdict |
|---|---|---|
| "second hash (0x1cde2437) feeds the re-seed at :138-140" | lead closure §6 item 3 | **REFUTED** — re-seed consumes uVar7 = first hash (:92-94, :139); second hash only ever writes local_246 (:110), whose address escapes to the end-cap context (:452) |
| "uVar7 behaves as the row counter → parity(z)" | roadnet025.js:93 | **REFUTED** — uVar7 = finalized hash seed, constant during the scan; parity uniform per invocation |
| ring parity `2 \| (zz & 1)` per row | roadnet025.js:321 | **REFUTED** — binary writes uniform `(hash1 & 1) \| 2` |
| "Street extent: rim-to-rim across the bbox" | roadnet025.js:101 | **REFUTED** — extent = contiguous ring-tagged run around the winner, grid-edge guarded only (§2) |
| "+0x1d \|= 2 horiz / \|= 1 vert / +0x1a &= 0xe4" | seeding doc :147-161 | **CONFIRMED** byte-proven (six sites, §2 asm addresses); vertical block really :736-768 |
| "direction bytes 0x10/2 or 8/1, Δ ≤ 4 height-gate" | seeding doc :155-157 (CITED) | **UPGRADED to VERIFIED** — FUN_18026aff0.condensed.c:77/:132 `if (uVar6 < 4)`, calls at FUN_180254500:577-578/:769-770 |
| corpus :447 winner-byte load missing ×8 scaling | FUN_180254500.condensed.c:447 | **Ghidra display artifact** — asm 0x180254ba3/bab/bb3/bc0 all scale ×8 |
| FUN_18026ac20 "decode its predicate" (open) | lead closure §6 item 1 | **CLOSED** — §1 |

## 5. Remaining UNCONFIRMED (bounded)

1. Encoding-level location of constants 0x988f0ba4 / 0x1cde2437 in the linear disassembly (not found
   as immediate or negated-displacement form; values rest on the Ghidra corpus).
2. FUN_180116e60 return semantics (the `& 0xfffffffb != 1` gate on the end-cap coin default).
3. Exact rsp-offset ↔ Ghidra-local symbolization for the context-block flag slots (§2/§3 bracketed evidence).
4. Validator return-value bit packing (callers only test ≠ 0; Ghidra CONCAT71 mangling at :164).
5. Out-of-range branch targets at 0x18025450c/0x18025450e (`jb/jmp 0x18025449d/a0`, before the .pdata
   function start) — most plausibly MSVC assembler stub islands; immaterial to any claim above.