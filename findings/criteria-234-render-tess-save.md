# Criteria 2/3/4 decoded: world render loop, UI tessellation, save format (2026-11-01)

## Criterion 2 — WORLD RENDER LOOP (decoded)

The frame pipeline structure, verified by the game::run call map (tools/game_run_calls.py)
and the FUN_18031D040 decompile (re/cur/frame-subsys-decompile.c, 5,124 lines):

```
game::run (FUN_18018C320, 50,036 B) — the main loop
  ├─ frame timing: clock pairs FUN_1804D9770/FUN_1804D9760 (x14)
  ├─ FUN_18031D040 (27,078 B, called TWICE) — the plasma::scheduler frame dispatch
  │    ├─ AcquireSRWLockExclusive (thread safety)
  │    ├─ 24 MHz-tick → nanosecond time conversions (24000000/10000000 constants)
  │    ├─ render passes (in call order):
  │    │    FUN_1803241A0 (L520), FUN_1803254E0 (L616), FUN_180325AD0 (L623),
  │    │    FUN_180325F00 (L660), FUN_18030D200 (L732), FUN_18030D060 (L1112),
  │    │    FUN_180324AB0 (L1127/L1949), FUN_180326780 (L2216),
  │    │    FUN_180324CC0 (L2823/L3266), FUN_180326670 (L3798),
  │    │    FUN_180328390 (L4298), FUN_18030D100 (L4548), FUN_180324ED0 (L4650/L5098)
  │    ├─ FUN_180327250 (L4992/L5082) — thread-pool task allocation (sprite meshing!)
  │    └─ w::work_limit::submit<plasma::scheduler::world_thread_pool> (L5072)
  │       (Ghidra resolved the lambda RTTI inside the function — CONFIRMS this is
  │        plasma::scheduler code submitting to the world thread pool)
  ├─ per-frame subsystem block (consecutive calls @0x1801976F0-0x180197713):
  │    FUN_18015EA20 (3,546 B), FUN_1801597A0 (3,887 B), FUN_180158220 (4,449 B),
  │    FUN_18015FD00 (2,863 B), FUN_180153500 (10,167 B — creature-record dispatch)
  ├─ FUN_18020FE40 (1,451 B, x32 — the 32-entity iteration)
  ├─ FUN_1801800B0 (8,318 B — entity sim / interact root)
  ├─ FUN_18015B840 (10,711 B — a major subsystem)
  ├─ FUN_18016AB30 (1,951 B — bind_journal_read_state)
  └─ FUN_180151720 (290 B — the action poster)
```

The GPU submit path: the render-pass functions FUN_18022BC10 (5,635 B), FUN_18022D3E0 (5,531 B),
FUN_180235E20 (6,893 B), FUN_180237BB0 (6,893 B) call the vkQueueSubmit wrappers
(FUN_180239A00/23C7E0/24ED20) — these record Vulkan commands and submit per frame
(tools/submit_callers.py).

FUN_180228E60 (7,827 B) = plasma::graphics SHUTDOWN: vkDeviceWaitIdle, vkFreeCommandBuffers (x4 sets),
vkDestroyImageView, vkDestroySwapchainKHR, then ~53 vkDestroyPipeline calls — the graphics object
layout: VkDevice @+0x870, pipeline pairs @+0x1ACF0..+0x1B1F0 (106 slots = ~53 {device,pipeline} pairs),
4 command-buffer sets @+0x1B268..+0x1B360, swapchain @+0x1B3F8 area. Total object > 142 KB.

## Criterion 3 — UI TESSELLATION: **NO CPU TESSELLATION (CONFIRMED)**

The widget draw path:
1. FUN_1803084A0 (2,390 B, 507 lines) = the widget DRAW/LAYOUT method — pure float math
   (hundreds of float locals, ZMM registers). Computes widget layout (sizes, positions).
2. FUN_180207BF0 (857 B, 168 lines) = the widget SUBMISSION — a dirty-tracked per-slot
   batch writer (decompile evidence):

```c
FUN_180207BF0(batch, slot_id, values_64B, int_a, int_b, floats_36B):
    // check dirty bitmap: batch->dirty_a[slot >> 6] & (1 << (slot & 63))
    if (!(dirty_a[slot>>6] & (1<<(slot&63)))) {
        memcpy(batch->values + slot*0x50, values_64B, 64);   // per-slot 0x50-byte record
        dirty_a[slot>>6] |= bit;
    }
    if (int_a != batch->int_a[slot]) { batch->int_a[slot] = int_a; dirty_b |= bit; }
    if (int_b != batch->int_b[slot]) { batch->int_b[slot] = int_b; dirty_c |= bit; }
    // compare 9 floats (vcmpss with NAN checks) — if changed:
    //   write the 0x30-byte float array + dirty_d |= bit
```

The batch object fields: values array (+0x13c4-indexed), int_a (+0x12f8, 4B/slot),
int_b (+0x130e, 4B/slot), float array (+0x1350, 0x30/slot), four dirty bitmaps
(+0x13c4/+0x13d0/+0x13d6/+0x13ca, 64-bit words indexed by slot/64).

**CONCLUSION (observed)**: Omega does NOT tessellate UI geometry on the CPU. Widget draws compute
layout floats and write them into per-slot batch records with dirty-bit tracking; the GPU
(gui-lighting.frag / journal.frag / fullscreen.vert passes) renders the batch arrays. The 2019
plasma::Drawing GLU tessellator (appendDrawingIndex/combineDrawingVertex/tessellate) is fully
replaced by a dirty-tracked batch system + Vulkan rendering. Confirmed by: (a) "tessellat" absent
from the binary, (b) the widget draw is pure math, (c) the submission writes flat per-slot records
with NO vertex/index/tessellation calls.

## Criterion 4 — SAVE FORMAT (client-side, decoded)

FUN_180124210 (2,321 B) = the last-character.cfg WRITER:
- writes "WOLLAY_LAST_CHARACTER 1\n" header (FUN_1800a4660 = ostream <<)
- then operator<< the character id, then more values (zone, position x/y/z as floats)
- validates positions against ~2^52 limits
- uses std::ostream + std::basic_filebuf (C++ file streams)
- observed file content matches: "WOLLAY_LAST_CHARACTER 1\n1 0\n1000.0 1000.0 1000.0\n"

FUN_1801218F0 (361 B) = the preferences.cfg path builder (hardcodes "preferences.cfg")
FUN_1801239D0 (361 B) = the last-character.cfg path builder (hardcodes "last-character.cfg")

Client-side state format summary (all under %LOCALAPPDATA%\Wollay\CubeWorldOmega\):
- cwol.cfg: {"modelpick":true,"modelpickhosted":true} (JSON — string absent from binary; likely
  built via a JSON writer or a different string construction)
- last-character.cfg: "WOLLAY_LAST_CHARACTER 1\n<id> <zone>\n<x> <y> <z>\n" (text, ostream)
- preferences.cfg: "WOLLAY_PREFERENCES 1\n<key> <value>..." (text — the option strings:
  camera_sensitivity, camera_smoothing, controller_aim_assist, master_volume, sfx_volume,
  ambient_volume, music_volume, gui_scale, minimap_scale, widget_tilt, hud_jiggle, bloom_amount,
  fps_limit, menu_button_visibility)
- cache/journal-v1/*.journal: binary (header + counts + length-prefixed strings like
  "ADVENTURER'S GUIDE"/"VILLAGES")
- cache/narrative-v1/*.narrative: text narrative cache
- tp-anchors.json / tp-offsets.json: JSON (emu-related, not the game's own files)

Character/world saves are SERVER-SIDE (online game) — not stored by the client beyond the
last-character pointer. The 2019 Serializer.cpp is the reference for the server-side format.

## Evidence

- re/cur/criteria234-decompile.c (144 KB, 52 functions): FUN_180228E60 (graphics shutdown),
  FUN_180124210 (last-character writer), FUN_1801218F0/FUN_1801239D0 (path builders),
  FUN_1803084A0 (widget draw), FUN_180308E00, FUN_18030A150, FUN_18024AC30
- re/cur/frame-subsys-decompile.c (578 KB, 55 functions): FUN_180207BF0 (widget submission —
  the tessellation answer), FUN_18031D040 (27KB scheduler frame — DECOMPILED, 5,124 lines,
  contains w::work_limit::submit<plasma::scheduler::world_thread_pool> lambda),
  FUN_18015EA20/1597A0/158220/15FD00 (per-frame subsystems)
- tools/game_run_calls.py — the game::run call map (79 distinct callees, call order)
- tools/submit_callers.py — the render-pass → submit-wrapper callers
- tools/cfg_writers.py — the cfg-writer string scan
- tools/graphics_vtable.py — the graphics vtable dump
- tools/peek_cfg_paths.py — the graphics object layout extraction
