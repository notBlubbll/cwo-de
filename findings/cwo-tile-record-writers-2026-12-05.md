# G1a — tile-record byte writers: FIRST WRITER FOUND (self-scan, 2026-12-05)

**Method (mine, not delegated):** the five qwen agents for this wave died together in a
provider-wide 502 outage with zero output, so the scan ran in the primary session.
Corrected a calibration bug on the way: capstone's `op_str` omits the mnemonic, so a
pattern anchored on "mov byte ptr…" matches nothing — an earlier scan of mine reported
"0 hits across all .text" from exactly that bug. Two scan rounds then ran over all
**5364 `.pdata` function ranges**:
`re\g1a_selfscan.py` (byte stores), `re\g1a_selfscan2.py` (SIB forms + word/dword
stores in the generator ranges).

## Negative result (durable fact — corrects the register's next-step)

**No immediate BYTE store of `4 → +0x12` or `1 → +0x13` exists anywhere in `.text`**
(0 hits across all 5364 functions). The register's planned pattern (`C6 /0 12 04` /
`C6 /0 13 01`) therefore cannot succeed; the writes use wider stores. This closes that
line of attack rather than leaving it open.

## Positive result — the writer class

In `FUN_1804a1ce0` (the generator aggregate function, `0x4a1ce0..0x4b020c`):

```
1804a1fa5  dword [r12 +rbx + 0xe],  0
1804a1fae  word   [r12 +rbx + 0x12], 0x400      <-- the record +0x12/+0x13 pair
1804a1fbf  word   [r12 +rbx + 0x1c], 0
1804a1fcc  dword [r12 +rbx + 0x26], 0
1804a1fd5  word   [r12 +rbx + 0x2a], 0x400      <-- symmetric second pair
1804a1fdd  dword [r12 +rbx + 0x2c], 0
```

`0x400` little-endian at `+0x12` writes **`+0x12 = 0x00`, `+0x13 = 0x04`** — i.e. these
records carry (style 0, subtype 4) as a 16-bit pair, not two separate bytes. A second
identical pair sits at `+0x2a/+0x2c` (the record-array second plane).

## The open question this creates (recorded, NOT guessed)

The grass gate reads `rec+0x12 == param_5` and `rec+0x13 == param_6`
(`re\decomp\FUN_1804cce90.condensed.c:138,155`), and Appendix A of the register proved
`param_6 = 1` at the four grass-share sampler call sites. But this writer puts `4` at
**+0x13**, not +0x12. So one of these must be settled next, and it is a genuine
ambiguity, not an oversight:

1. the register's "gate is `+0x12==4 && +0x13==P6`" may transpose the two bytes for
   THIS record family (i.e. the grass gate actually needs `+0x13==4`); or
2. the four sampler call sites pass different param_5/param_6 pairs than the grass
   ones (the `mov byte [rsp+0x28],1` sites are only the grass-share subset); or
3. a separate writer (computed, not immediate — e.g. `movzx`/`mov` of a register
   holding 4) produces the `+0x12==4` records the grass gate selects.

**Next step (precise):** re-disassemble the sampler function `FUN_1804cce90`'s four
call sites in the generator and record each site's actual param_5/param_6 values (they
are the `mov byte ptr [rsp+…], imm` pairs already located at `0x4A586E/0x4A5962/
0x4D58A4/0x4D5B71` — dump the full argument-setup window at each, not just the P6
immediate), then match against this writer's byte layout. That closes G1a; nothing here
is claimed as done until that match is byte-level.

## SETTLEMENT (2026-12-06) — G1a closed; hypothesis 3 survives, 1 and 2 are dead

Done exactly as the next step prescribed (G14/G1a agent scans + lead re-verification,
`re\verify_g14_g1a.py` → `%TEMP%\opencode\verify_g14_g1a.txt`):

- **All four call sites pass param_5 = 4 and param_6 = 1**: `mov byte ptr [rsp + 0x20], 4`
  at `0x1804a5873` / `0x1804a5967` / `0x1804d58a9` / `0x1804d5b76`, each right after the
  `mov byte ptr [rsp + 0x28], 1` already on record. Hypothesis 2 (sites differ) is DEAD.
- **Callee-side mapping kills hypothesis 1**: `FUN_1804cce90` reads
  `movzx r14d, byte ptr [rsp + 0x98]` (`0x1804cd05e`) + `movzx r15d, byte ptr [rsp + 0x90]`
  (`0x1804cd067`), then `cmp byte ptr [rcx + r13*8 + 0x12], r15b` (`0x1804cd13c`) and
  `cmp byte ptr [rax + 0x13], r14b` (`0x1804cd19a`) — the gate literally requires
  rec+0x12 == 4 and rec+0x13 == 1. Twin `FUN_18036d980` identical
  (`0x18036db4e`/`0x18036db57`/`0x18036dc2d`/`0x18036dc8b`). The bytes are NOT transposed.
- **Hypothesis 3 PARTLY SURVIVES, REFINED (2026-12-06, cross-chain census):** the
  register-sourced copy mechanism is real (`movzx r14d, word ptr [rax + r10*4 + 9]`
  (`0x1804a2554`) → `mov word ptr [r12 + r11*8 + 0x12], r14w` (`0x1804a258e`, plus
  `0x1804a2c8c` and `0x1804a2e3e`); source: the 0xc-stride chunk plane's tile+9 word)
  **but the value it delivers is the init-only invariant 0x0400** — LOW = `rec+0x12`
  = 0x00, HIGH = `rec+0x13` = 0x04 (sole writer `mov word [rax+rdx−2],0x400`
  @`0x1804a28b9`; zero probe/refiner stores to +0x13 exist in the pipeline, two
  independent 1.1M-instruction sweeps) — i.e. (class 0, subtype 4), **NOT the
  gate-matching (4,1)**. The earlier "(4,1) values arrive by copy" claim is therefore
  WITHDRAWN, and the producer of the gate-matching `(4,1)` records is a NEW bounded
  OPEN question (the copy path demonstrably cannot supply them). Detail:
  `cwo-tgen-leftovers-2026-12-06.md` Task 2 + `cwo-tgen-cross-chain-2026-12-06.md`.
- The `mov word … , 0x400` init idiom also appears in `FUN_18022f120` and `FUN_180236130`
  (`g1afx_pairscan.txt`) — a shared record-init idiom, not the grass-gate value source.
- **Still OPEN (bounded)**: the chunk-plane tile+9 producer — the ultimate origin of the
  class-4 value; the pool is managed by `FUN_18048b010`/`FUN_1804a1ce0` but no tile-field
  writer was located. Full detail in `cwo-tgen-g14-g1a-followup-2026-12-06.md`.