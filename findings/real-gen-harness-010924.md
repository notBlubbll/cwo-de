# REAL generator harness breakthrough (2026-10-24)

## Goal
Replace viewer's synthetic terrain stand-ins with the REAL game generation: load the shipped
`cubeworld-avx2.dll` (0.1.10) in-process and call the real chunk producer for any (cx, cz).

## 0.1.10 producer twin found + verified
- Anchor method: the producer's clear-loop writes qword imm `0x10000f600007f7f`
  (bytes `7f 7f 00 00 f6 00 00 01`) via `movabs` at **function start + 0x22**.
- 0.1.8 calibration: hit at VA `0x1802fe8a2` = FUN_1802fe880+0x22 (prologue
  `41 56 56 57 55 53 48 81 ec 70 01 00 00`, params RCX=cx, RDX=cz, R8=buf, R9=flag).
- 0.1.10 twin: identical byte sequence at `0x180302be2` → **producer VA 0x180302bc0
  (RVA 0x302bc0, delta +0x4340)**. Prologue bytes verified in file AND at runtime.
- Scan script: `C:\Tools\ghidra-work\scan-twins.py` (python; also maps .rdata +0x6000:
  8982/10074/5663/60293/76363/6007/120047 doubles @0x180493fb8..ff0,
  78743/2009393/112003/8432 @0x1804ba6f0..7a0).
- Ghidra project `C:\Tools\ghidra-work\cwo1010` (import+analysis of 0.1.10 avx2 dll) —
  created for chain verification; cwo55/cwo69 both hold 0.1.8 binaries (177-183MB dbs).

## Harness WORKS (tools\GenHarness, C# console)
- `LoadLibraryExW(dll, 0, LOAD_WITH_ALTERED_SEARCH_PATH)`; entry = base + 0x302bc0;
  prologue runtime-verified; delegate `void ChunkGen(int cx, int cz, IntPtr buf, byte flag)`.
- Call `gen(cx, cz, p+8, 0)` with a 0x180c0+ slot buffer. ~14-48 ms per chunk.
- Output: `chunks\chunk_<cx>_<cz>.bin` (99008 B = 0x180c0 + slack).

## Chunk layout CONFIRMED empirically
- Slot 0x180c0 bytes; producer param_3 = slot+8 (game convention from FUN_1802f6b50).
- Slot header: `65 9c 01 00` @+8 (u32, region-ish id; cx=105572 → 0x19c65? 0x00019c65=105317),
  `02 00` @+0xc. Tile grid starts **slot+0x0e**, 4096 records × 24 B (0x18000 total).
- Record n = **z*64 + x** (x fastest) — proven by cross-chunk edge continuity:
  correct orientation mean |Δh| = 1.08 (x-edge) / 0.73 (z-edge); swapped = 8.8/10.6.
- h = u16 @ record+0. Seed-66 spawn chunk (105572, 89075): h ∈ [800, 831], avg 809.
- Init record pattern (cleared tiles): u32@+0=0, u16@+4=0, qword@+6=`7f 7f 00 00 f6 00 00 01`,
  u32@+0xe=0, u16@+0x12=0x400, u32@+0x14=0. Generator modifies +6,+7,+8,+9 (e.g. `77 99 17 00`).
- type census (u8 @ record+0xf): mostly 0; spawn chunk has 19×type3, 4×type4, 5×type5,
  1×{6,7,8,9,11,12,13,27}; neighbor chunk has 20×type25, 4×type26. Real features present.

## Next steps
1. Live-game validation: launch game via panel (seed 66), AOB-scan game memory for a unique
   byte slice of `chunks\chunk_105572_89075.bin` (cheatengine MCP), byte-compare slot.
2. Panel endpoint (e.g. /api/cwo/tile?cx&cz) serving harness chunks; seedpreview/voxelworld
   fetch real data when on panel origin, synthetic stays offline fallback.
3. Decode feature records (types 3-13, 25-27 → trees/structures/bridges) for rendering;
   land-color gradient still pending (FUN_180433560 in 0.1.8 dump gen2.c).

## Traps
- PS 5.1 `[byte[]].IndexOf(byte,int)` has no overload → use python scans.
- cwo55/cwo69 Ghidra projects = 0.1.8 binary (all scan-out addresses are 0.1.8).
- 0.1.10 .rdata shifted +0x6000 vs 0.1.8; code deltas vary per function (+0x4340 for producer).
