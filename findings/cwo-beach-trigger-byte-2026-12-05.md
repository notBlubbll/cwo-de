# G16 — beach trigger byte: the compared byte is the record TYPE byte (self-scan, 2026-12-05)

The qwen batch for this wave died in a provider-wide 502 outage; this scan ran in the
primary session (`re\g16_selfscan.py`).

## The site — exactly one in the whole generator

`FUN_1804d3ab0` (6591 instructions) contains exactly ONE comparison against `0x24`:

```
1804d5d8b  shr ecx, 4
1804d5d8e  sub eax, dword ptr [rbp + 0x1560]
1804d5d94  sub ecx, dword ptr [rbp + 0x155c]
1804d5d9a  lea rax, [rax + rax*2]
1804d5d9e  lea rax, [rcx + rax*2]
1804d5da2  lea rax, [rax + rax*2]
1804d5da6  cmp byte ptr [rbp + rax*8 + 0x1211], 0x24
1804d5db6  jne 0x1804d5e81
```

Index arithmetic: `rax = 3·col + 18·row` after the two `lea` triples, so the byte lives
at `rbp + 0x1211 + 24·col + 144·row` = **`rbp+0x1211 + 24·(col + 6·row)`** — a 6×6
window over the stride-0x18 (24-byte) record plane, and since
`0x1211 = 24·0xC0 + 0x11`, the compared byte is at **record byte +0 of record
(0xC0 + col + 6·row)** — the record TYPE byte. This settles the register's open
wording ("what byte +0 denotes"): it *is* the type byte, and the trigger value is
**type 36 (0x24)**.

## What remains (precise, not guessed)

1. **Which record plane is this?** The base slot `rbp+0x155c/0x1560` (window origin
   coordinates) and the plane base must be identified — same record array as the grass
   sampler's (rec+0x12/+0x13) or the object-record plane (then type 36 is an object
   type, cross-referenceable against the G14 sprite-id work and the item census).
2. **Who writes record+0 = 36?** The G1a lesson applies directly: expect a WIDER store
   (the byte-immediate scan found nothing for +0x12=4); scan for word/dword/SIB stores
   placing 36 at +0, plus computed forms.
3. Coverage threshold (>0.75) and the beach override itself are already documented
   (`STRUCTURES_ENGINE.md:619`) and are NOT re-derived here.

## Also verified this pass (register accuracy check)

The G8 note's two claimed JS bugs in `cwo-tgen-structures-wasm-final-2026-12-05.md`
were read against `web/js/organic025.js` — agreement/divergence to be recorded when the
reading finishes; nothing was edited (read-only rule).

## CORRECTION (2026-12-06) — the compared byte is record **+0x15**, not the type byte +0

This file's earlier claim ("the compared byte is at record byte +0 … the record TYPE byte …
trigger = type 36") is **WITHDRAWN**. The plane base this file had listed as open is now
identified (lead-verified, `re\verify_g14_g1a.py` + the G14/G1a agent's scans):

- `rbp + 0x11fc` is the 6×6 staging plane base inside `FUN_1804d3ab0`: 71 references,
  including the three SIMD record copies `vmovdqu xmmword ptr [rbp + r11*8 + 0x11fc], xmm0`
  at `0x1804d43a8` / `0x1804d44cf` / `0x1804d4641`, `lea rdi, [rbp + 0x11fc]` at
  `0x1804d4883`, and `lea rcx, [rbp + 0x11fc]` at `0x1804d5150` / `0x1804d5169`
  immediately before the two `0x4D58xx` sampler calls.
- The plane is `0x360` bytes (864 = 36 records × 24): the bound check `cmp rcx, 0x360` at
  `0x1804d3d34`, and the plane ends exactly at the window-origin slots `rbp+0x155c` /
  `rbp+0x1560`. The window arithmetic closes: max offset `0x15 + 24·35 = 861 < 864`.
- Therefore `rbp+0x1211` = staging record **(col + 6·row) + 0x15** — the compared byte is
  the staging record's **+0x15** field, NOT a type byte at +0, and the record index is
  (col + 6·row), not 0xC0 + col + 6·row. The trigger value `0x24` (36) and the 6×6
  stride-24 window are unchanged.
- Consequence: the register's "what byte +0 denotes" was the wrong question for this site.
  Which field +0x15 is remains **OPEN** — plausibly the same 16-bit anchor-type tag family
  ({0x0009, 0x0008, 0x0700, 0x000c} at record +0x14/+0x15 in the village-lots path), but
  that mapping is UNCONFIRMED.