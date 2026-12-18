# THE ENTITY/AI HUNT - STATE OF PLAY (2026-11-03, rounds 88-143)

## VERIFIED FACTS (safe to build on)
1. Entity layout from the diagnostics dump FUN_1801a4100:
   - array base `param_1 + 0x10`, stride **0x778**, count in a dword
   - **race at +0x44**, **name seed at +0x4c** (both passed straight to the name dispatcher
     FUN_180208050 - this is what the naming port needed)
   - flags byte at +0x34, active gate at +0x771, plus reads at 0x2c/0x30/0x40/0x58/0x60/0x68/
     0x70/0xa0/0xa4/0xa8/0xb8/0x108
2. Render instance builder FUN_1801346a0 reads entity fields at 0x738/0x750/0x778/0x7b0/0x7c8/
   0xea8/0xeb8/0xe34/0xe44/0xe60/0xf44 - i.e. the entity struct is AT LEAST 0xf48 bytes.
   => the 0x778 stride and the 0xf48 field extent CONTRADICT each other: the entity the renderer
   reads is NOT the 0x778-strided record of the diagnostics dump. There are two different
   structures, and I conflated them. This is the single biggest misunderstanding in the hunt.
3. Eleven functions index with stride 0x778 (all dump/render/mission/lifecycle - none is an AI).
4. Live instrumentation works: base 0x7FFE44EE0000 + offset (byte-verified), CE 7.4 bridge v12,
   scan_all/read_memory/read_integer/debug_set_breakpoint_for_thread/get_context all work.
5. ctypes VirtualQueryEx + ReadProcessMemory gives fast whole-region scanning (the CE
   get_memory_regions endpoint is dead: returns 0 always).

## FALSIFIED (do not retry)
- update_frame FUN_18016c320 as the AI: 3 switches only, no per-entity call
- RTTI-based vtable classification: binary has NO RTTI
- vtable store at object head: absent from every decompiled constructor
- hit-count cadence: only 4 hardware debug registers
- stack-frame walks at a break: [RSP] reads zero
- Intel LBR: needs kernel debugger
- run_client string captures (15 live) and CRT helpers (4 live): not entities
- 0x1804e2xxx vtable band: run_client startup lambdas (mouse/window)
- inline 0x778 entity array in the scanned heap (~200 MB): zero matches with the strict pattern
- pointer-array search: 2 weak runs, targets are bitfield garbage, not creatures
- HUD numbers as raw floats: float 2200 x55, none with a nearby 100.0f

## THE CONTRADICTION TO RESOLVE FIRST (next session's first task)
The diagnostics record (stride 0x778, race +0x44) and the renderer's entity (fields to +0xf44)
cannot be the same struct. Resolve by re-reading FUN_1801a4100's loop bound and the exact
expression it walks (is it `param_1 + 0x10 + i*0x778`, or an array of POINTERS with 0x778 as a
pointer stride?), then re-derive the field offsets. Everything downstream depends on this.

## WHAT WOULD END THE HUNT QUICKLY
Interactive Cheat Engine with the user: find the player's HP by scanning the HUD number across a
damage/heal event (needs the user to act), then "find what writes" -> the entity + the AI caller.
Autonomously this has been blocked by not knowing a raw value; with one real number from the
user it collapses to a few steps.


## UPDATE (rounds 143-144)
RESOLVED THE CONTRADICTION: the render instance builder FUN_1801346a0 advances its pointer by
**0x980** (line 342: `lVar39 = lVar39 + 0x980`), NOT 0x778. So:
  - the 0x778 array (diagnostics FUN_1801a4100) is a SNAPSHOT/DESCRIPTOR array (race, seed, name)
  - the 0x980 array (renderer) is a different container (render instance state)
  They are different structures; my earlier "entity struct" conflated them. Field offsets
  (race +0x44, seed +0x4c) are valid ONLY for the 0x778 snapshot array.
STRIDE-0x980 HEAP SCAN: 6 "candidate arrays" per region, but every one is a false positive - the
  "seeds" are float bit patterns (0x3DCCCCCD = 0.1f, 0x529BAFA4, ...). No real 0x980 entity array.
CONCLUSION: autonomous pattern-scanning has run out of discriminators. Every remaining test
  accepts arbitrary floats/indices as "race/seed". What is needed is an ANCHOR VALUE the user can
  observe (HP across a damage/heal event) - that makes the entity findable in a few steps and is
  the documented next action.
