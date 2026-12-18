# G1a + G14 — byte order settled; object-record writers + sprite-id table (2026-12-06)

Method: the delegated agents for this task died twice in provider stream cutoffs after
checkpoint-only writes; this report is composed from the last agent's verified scans (temp
outputs `%TEMP%\opencode\g1afx_*.txt`, `g14fx_*.txt`, `appender_*.txt`, `plane_hdr.txt`,
`twin_*.txt` + its scripts) PLUS a lead re-verification pass (`re\verify_g14_g1a.py` →
`%TEMP%\opencode\verify_g14_g1a.txt`). Claims marked **[L]** are lead-verified verbatim in
this session; claims marked **[A]** come from the agent's scans (cited temp file) and were
not re-run by the lead. Binary pin: `game-lib\releases\c5c08b24…\cubeworld-avx2.dll`,
SHA256 `574fe21b…`, base `0x180000000`.

## 1. G1a — the byte order is settled (closes the register's open question)

**Verdict: hypothesis 3 survives; hypotheses 1 and 2 are dead.**

1. **[L] All four grass-share sampler call sites pass param_5 = 4 and param_6 = 1.**
   `mov byte ptr [rsp + 0x20], 4` at `0x1804a5873` / `0x1804a5967` / `0x1804d58a4` /
   `0x1804d5b76`, each immediately after the already-known `mov byte ptr [rsp + 0x28], 1`
   (`0x1804a586e` / `0x1804a5962` / `0x1804d58a4`-site / `0x1804d5b71`-site). The first two
   sites call `FUN_1804cce90`; the second pair call the twin `FUN_18036d980` (both sampler
   calls are preceded by `lea rcx, [rbp + 0x11fc]` — the staging plane as first argument).
   Hypothesis 2 ("the four sites pass different pairs") is **DEAD**.
2. **[L] The callee-side mapping kills hypothesis 1.** `FUN_1804cce90`:
   `0x1804cd05e movzx r14d, byte ptr [rsp + 0x98]` and `0x1804cd067 movzx r15d, byte ptr [rsp + 0x90]`,
   then `0x1804cd13c cmp byte ptr [rcx + r13*8 + 0x12], r15b` and `0x1804cd19a cmp byte ptr [rax + 0x13], r14b`
   — the gate literally requires **rec+0x12 == 4 and rec+0x13 == 1**. The twin
   `FUN_18036d980` carries the identical compares (`0x18036db4e` / `0x18036db57` /
   `0x18036dc2d` / `0x18036dc8b`, per `twin_cmp.txt`). The bytes are **NOT transposed**;
   hypothesis 1 is **DEAD**.
3. **[L] Hypothesis 3 SURVIVES and is now the mechanism.** The record init writes the word
   `0x0400` at `+0x12` (class 0, subtype 4) as established in
   `cwo-tile-record-writers-2026-12-05.md`, and the real (4,1) values arrive by
   **register-sourced copy** inside `FUN_1804a1ce0`'s emit loops:
   `0x1804a2554 movzx r14d, word ptr [rax + r10*4 + 9]` **[A: g1afx_ctx.txt]** →
   `0x1804a258e mov word ptr [r12 + r11*8 + 0x12], r14w` **[L]**, plus
   `0x1804a2c8c mov word ptr [r12 + r10*8 + 0x12], di` **[L]** and
   `0x1804a2e3e mov word ptr [r12 + r11*8 + 0x12], r14w` **[L]** (24-byte record stride,
   loop bound `cmp ecx, dword ptr [rbp + 0x18520]`). Source: the 0xc-stride chunk plane's
   tile+9 word.
4. **[A: g1afx_pairscan.txt]** Exhaustive negative re-run: 0 immediate stores of
   4→+0x12 / 1→+0x13 across 5363 functions. The `mov word … , 0x400` init idiom also
   appears in `FUN_18022f120` and `FUN_180236130` — a shared record-init idiom, not the
   grass-gate value source.
5. **Bonus correction (see also `cwo-beach-trigger-byte-2026-12-05.md`):** the beach
   trigger byte is record **+0x15**, not the type byte +0 — the staging plane base is
   `rbp+0x11fc` (0x360 bytes = 36 records × 24), so `rbp+0x1211` = staging record
   (col + 6·row) + 0x15.
6. **Still UNCONFIRMED:** the chunk-plane tile+9 producer — the ultimate origin of the
   class-4 value. The pool is managed by `FUN_18048b010`/`FUN_1804a1ce0` (0xc0b8 list ops
   verified **[A: g1afx_c0b8.txt]**) but no tile-field writer was located. Bounded follow-up.

## 2. G14 — object-record +0x30 writers + the sprite-id table

- **[A: appender_copy.txt]** Appender `FUN_1800e46d0`: 35 call sites (exhaustive E8 scan),
  record stride 0x60, cap 128, verbatim 3×32-byte copy of the caller's record
  (`mov rsi, r9` @`0x1800e471b`; copy @`0x1800e4a4c`–`0x1800e4a66`).
- **[A: g14fx_writers.txt, 51 KB]** +0x30 writer census: zero-default `vmovups` sites in
  `FUN_1800ea210` / `ec6f0` / `ed3d0` / `108e90` / `fb520` / `f5a10` / `fbc60`; data
  writers `ed010` @`0x1800ed1cb` (fmix32), `ff3c0` @`0x18010009a`/`2b6`/`4e5`/`103729`/
  `104880`, `10da10` @`0x18010dd95`, `eaef0` template copy; **8 register-base sites
  unresolved** (pointer-bump form caveat — flagged, not claimed).
- **[A: g14fx_switch2.txt]** The consumer switch @`0x180377570`, table base `0x180527e7c`:
  **87 fixed entries, 27 dynamic** (types `0x41..0x5b` — exactly the register's range),
  default `mov ax, 0x31; ret` = **street-light.cub CONFIRMED**.
- **[A: g14fx_dyn27.txt]** All 27 dynamic formulas decoded: **21 parity-pair**
  `(hash16 & 1) | base` (base `0x138..0x169`) and **6 mod-3** `(hash32 % 3) + base`
  (`0x132` / `0x135` / `|0x14c` / `+0x15d` / `|0x160` / `+0x199`).
- **[A: g14fx_consumer.txt]** Consumer `FUN_18036de30`: `movzx eax, ax` → `app[subscript]`
  with −1 fallback to slot 0x30 (**gray-cube.cub**), slot stride `0x640c0`.
- **[A: g14fx_be8b0.txt]** Orphan `.cub` xrefs: `icon-outpost.cub` @`0x18053a145` — 0 code
  xrefs BUT 1 `.rdata` qword pointer @`0x1805140e8` (inside an alphabetical `icon-*` name
  run); `sprites/light-chest.cub` @`0x18053a1cd` — 1 LEA xref @`0x1803bed9c` in
  `FUN_1803be8b0` (the `.cub` loader/parser). 230 `.cub` qword pointers total in `.rdata`.
- **Still UNCONFIRMED:** the `app[]` slot→name mapping (which `.cub` each subscript
  selects) — needs the registrar dump. The 996-`.cub` string pool
  (`cwo-item-catalog-2026-12-05.md:57`) is the matching source.

## 3. Register net effect

| Register item | Status |
|---|---|
| G1a "gate is +0x12==4 && +0x13==P6" | **CLOSED** — gate is literally `rec+0x12==4 && rec+0x13==1`; values arrive by register copy, not by the 0x400 init |
| G1a planned byte-pattern scan (`C6 /0 12 04`) | **RETIRED** — the scan family cannot succeed (0 immediate stores in 5363 functions) |
| Beach trigger byte "+0 denotes" | **CORRECTED** — it is +0x15 of the rbp+0x11fc staging plane |
| G14 object types 0x41..0x5b dynamic | **CONFIRMED** — 27 dynamic entries, formulas decoded (21 parity-pair + 6 mod-3) |
| G14 default 0x31 street-light.cub | **CONFIRMED** |
| G14 orphan .cub strings | **RESOLVED** — one is a pure .rdata name-table entry; the other is loaded by FUN_1803be8b0 |
| G14 app[] slot→name map | **OPEN** (registrar dump) |
| G1a chunk-plane tile+9 producer | **CLOSED 2026-12-06** — written by FUN_1804a1ce0's own stack→tile packer @0x1804a2b10..b96: low byte via `vpinsrb` lane 7 (@0x1804a2b55) riding the `vmovq` pack store (@0x1804a2b5d), high byte via a discrete byte store (@0x1804a2b69) — no single word-store ever exists at +9, which is why every field-store scan read zero; source template carries the 0x0400 default word, refined by ten FUN_180114f70 probes + two refiners. Lead-verified verbatim. **REFINED 2026-12-06 (cross-chain):** the packed word is the init-only invariant 0x0400 (LOW=`rec+0x12`=0x00, HIGH=`rec+0x13`=0x04, sole writer @0x1804a28b9) — the gate-matching `(4,1)` does NOT come from this copy path; that producer is a NEW bounded OPEN question. Detail: `cwo-tgen-leftovers-2026-12-06.md` Task 2 + `cwo-tgen-cross-chain-2026-12-06.md`. |
| G14 app[] slot→name map | **CLOSED as exhaustive negative 2026-12-06** — names bind ONLY at runtime (kebab-id → FUN_1803be8b0 resolution; registration order assigns indices); NO static slot→name table exists image-wide (0 code literals, 17 pointer runs all icon/part families with 0 run-head xrefs, no stores to the base-pointer slot). Mechanism decoded: spriteId → ctx_dword[spriteId] (map at scene-context+0) → slotIndex → slots@base [ctx+0x443838], stride 0x640c0, fallback element 0x30 via `cmove` — corroborating the gray-cube anchor. Remaining named gap: the alloc-side map FILLER (only −1 release writers pinned). Detail: `cwo-tgen-leftovers-2026-12-06.md` Task 2 |