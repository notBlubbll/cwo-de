# Round 11b: voxel batch decompile — corrections + the widget decoded (2026-11-01)

Batch: re/cur/voxel-terrain-decompile.c (930 KB, 45 functions — preserved). Key results,
including one self-correction:

## CORRECTION: FUN_180441320 is NOT a terrain function

My byte-scan called 0x180441320 the "terrain-type-selector (8 consts)". The decompile disproves
it: it is an 11x11 grid scanner (row stride 0xb, 3-byte records at param_1+index*3 with
parallel word/byte arrays at +0x11/+0x12; offsets 0x717, 0x672, 0x5cd... differ by 0xA5 = 3*55 =
5 rows of 11) — the constants 3..10 are GRID COORDINATES (uVar23 = 10, 9, 8, 7, 6, 5, 4, 3
cascading with iVar8/uVar19 = the previous value — a top-scan on a lattice). Semantic false
positive. The block-type evidence stands on the functions below.

## CONFIRMED: FUN_18038f890 = the swim-surface finder (Water=2 + Wet=3!)

Walks a 64x64x64 zone column (0x40 stride, & 0x3f masks) with records of 0x18 bytes:
- WALK condition: `[rec+0x13] & 0xfe == 2` -> byte in {2, 3} = **{BlockWater(2), BlockWet(3)}**
  — the &0xfe trick catches the two CONSECUTIVE 2019 enum values (Water=2, Wet=3 — the Wet
  value exists ONLY in the 2019 enum!)
- DESTINATION check: `[rec+0xf] - 1` must NOT hit the mask 0x8fffffd (bits {0,2,3..19,27})
  -> byte ∉ {1,3,4..20,28} -> byte ∈ {0, 2, 21, 22, 23..27, 29, 30} = **{Air, Water, 21, 22,
  Storey0Floor..Storey4Floor, 29, 30}** — the open-interior set (air/water/storey interiors)!
- Also requires `[rec+0x14]==0`, `[rec+0x18]==0`, and the top cell `[+0xd]&0xfe != 2`
- This is the 2019 swim/dive surface logic: scan up/down through water/wet, land on the first
  valid open cell pair.

## CONFIRMED: FUN_18035bb20 = the storey/building function

Line 1047: `if (pbVar21[-8] == 0x1e)` — **BlockStorey7Floor(30)**, the 2019 Zone.cpp:6652
range-check family (`type >= BlockStorey0Floor && <= BlockStorey7Floor`).

## The terrain diagnostics = wollay's F10 terrain logger (FUN_18012f670/18012f580)

update_terrain_diagnostics (0x18012ee90) posts to a diagnostics queue (mutex game+0x5b43fd8,
seq game+0x5b44024) whose lambda body renders literal UI strings:
- `"TERRAIN LOG SAVED - PLEASE SEND IT TO WOLLAY"` (iVar3==1, with a 3-float color pack)
- `"LOGS: %LOCALAPPDATA%\\WOLLAY\\CUBEWORLDOMEGA\\DIAGNOSTICS"`
- `"DIAGNOSTICS BUSY - PRESS F10 AGAIN"` / `"TERRAIN LOG FAILED"`
=> F10 saves terrain-generation logs for wollay's own debugging. (Flavor + confirms Omega-era
terrain work is wollay's own code path.)

## The voxel_widget decoded (structure + methods)

- The widget object: **game+0xdcec00**; its vftable pointer stored at **game+0x3ea580**
  (Ghidra names it `plasma::voxel_widget::vftable` in the unwind stub FUN_1801ae710, which also
  constructs two lists at game+0x4b2920/+0x4b2908)
- Three mutex+seq records inside the widget (same pattern as the action record):
  - +0xc8198/+0xc81e4 — the POINTER INPUT queue (virt0 pumps it, QPC-throttled to 100 ms,
    via FUN_180307810 with the value at +0xc8160)
  - **+0xc8248/+0xc8294 — the PLACEMENT record** (virt3 = FUN_1802e8700 locks it and calls
    FUN_1802e7170; the poster FUN_1802ecb70/FUN_1802ed0a0 write it)
  - game+0xe96e48/+0xe96e94 — the item/slot state record (the L15 lambda locks it)
- The upgrade/customization TABLE at widget+0xc82d4 (16-byte entries = items!), current index
  at +0xc8390/+0xc8440, bounds at +0xc8354 — the 2019 m_availableCustomizations
- THE MATERIAL COLOR LUT: byte at widget+0xc83bb in range [22..27] (`add cl,0xea; cmp cl,5`)
  indexes RGB LUTs {Plant(22): (127,119,75), Ice(23): (40,127,48), Light(24): (127,64,16),
  Glass(25): (24,64,127), Silk(26): (24,117,110), Linen(27): (117,125,127)} — **the 2019
  ItemMaterial values 22-27 verbatim** (SpriteManager.cpp's materialColor palette)
- The hover-tint at +0xc83b8-0xc83ba (RGB - 2*alpha adjustments from an RGBA record)
- The lambdas: L15 (FUN_1801a9eb0) reads the SAME hotbar/inventory selector as the action
  posters — FUN_180146fb0(DAT_180601200) choosing between game+0x101ec0a0 and game+0x100caf60
  (the action_use_item tables!) then updates the slot state at +0xe9704c-0xe9707e; L16
  (FUN_1801a9f40) toggles via FUN_1802ebd50(game+0xdcec00, byte^1); L17 (FUN_1801a9fd0)
  dispatches byte==1 -> FUN_1802ed0a0 / else FUN_1802ecb70(game+0xdcec00, byte) — the
  place/pickup dispatch (2019 placeUpgrade's three branches!)
- Virtuals: virt0 = the 100ms input pump; virt1 (FUN_1803084a0, 2390B) + virt2 (FUN_1802e9740,
  5002B) = heavy float/ZMM render methods (the 2019 VoxelWidget::draw projections)

## Updated verdict

The voxel-materials match HOLDS and strengthens: Water(2)+Wet(3) as a consecutive pair
(swim scan), Storey7Floor(30) in the storey builder, the open-interior set {Air, Water,
21-30}, the widget's material-color LUT over ItemMaterial 22-27, and the widget reading the
same hotbar/inventory tables as the action system. One candidate (0x180441320) was retracted
as a grid scanner — recorded here for honesty; the classifier FUN_180347d70 (the only getBlock
caller, fully hand-decoded) remains the anchor proof.

Evidence: re/cur/voxel-terrain-decompile.c (FUN_18038f890, FUN_18035bb20:1047, FUN_18012f670,
FUN_1801a9eb0/fd0/f40, FUN_1802e8f90, FUN_180307cf0, FUN_1802e8700, Unwind_1801ae710);
tools/audit_batch.py, peek_*.py; the hand decode of FUN_1802ecb70's material LUT
(tools/capstone_blocks.py output).
