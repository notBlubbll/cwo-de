# THE OMEGA ENTITY SUBSYSTEM (from the 0x778 stride sweep, 2026-11-03)

## THE ENTITY STRUCT (verified)
- Array base: `param_1 + 0x10`, element **stride 0x778** (1,912 B), count in a separate dword.
- Verified fields:
  | offset | meaning | evidence |
  |---|---|---|
  | +0x34 | flags byte (bit 0x10 / 0x08 / 0x04 tested; high bit = negative) | FUN_1801a4100 L284-295 |
  | +0x30 | integer value, masked & formatted (distance/hp display) | FUN_1801a4100 L296 |
  | +0x44 | **RACE** | passed straight to the name dispatcher |
  | +0x4c | **NAME SEED** | passed straight to the name dispatcher |
  | +0x771 | active flag (== 1 gates the diagnostics row) | FUN_1801a4100 L280 |
  | +0x2c, +0x40, +0x58, +0x60, +0x68, +0x70, +0xa0, +0xa4, +0xa8, +0xb8, +0x108 | read by the same dump | FUN_1801a4100 |
  | +0x738, +0x750, +0x778, +0x7b0, +0x7c8, +0xea8, +0xeb8, +0xe34, +0xe44, +0xe60, +0xf44 | read by the RENDER instance builder | FUN_1801346a0 L477-513 |

## EVERY FUNCTION THAT INDEXES WITH THE ENTITY STRIDE (11 total)
| function | size | identified as |
|---|---|---|
| FUN_1801a4100 | 6,811 B | **entity diagnostics dump** - iterates entities, calls the name dispatcher with (race +0x44, seed +0x4c) |
| FUN_1801346a0 | 6,403 B | **render instance builder** - packs entity fields (0x738..0xf44) into the instance buffer |
| FUN_18019aad0 | 33,016 B | missions (matches PORT-LEDGER: missions FUN_18019aad0) |
| FUN_1801616a0 | 21,125 B | render pass (ruled out as appearance earlier; stride 0x121e0 entity loop) |
| FUN_1802cd090 | 11,891 B | unresolved - switches on `(field+4 - 0x11) < 4`, calls FUN_1802cfff0 12x |
| FUN_1803b2860 | 11,382 B | creaturegen mutator (from the lambda chain) |
| FUN_1801e6b00 | 7,208 B | unresolved - data/constant initialiser shape |
| FUN_1802249e0 | 3,378 B | destructor (Unwind_ prefix, releases 0x278..0x2a8) |
| FUN_18015fd00 | 2,862 B | unresolved |
| FUN_1801e61e0 | 2,330 B | constructor (memset 0x678, sets 0xffffffff sentinels) |
| FUN_1801e8b90 | 1,637 B | constructor |

## WHAT THIS GIVES THE PORT
1. The naming port finally has its real inputs: race at +0x44, seed at +0x4c per entity.
2. The entity array is addressable both statically (base+0x10, stride 0x778) and LIVE.
3. The AI is NOT among these 11 (they are dump/render/mission/lifecycle). Good negative: the
   tick takes an entity POINTER, so it never needs the stride - which is why the stride sweep
   cannot find it. The AI must be found by following a CALL from the array walk or from a
   per-frame update, not by stride.
