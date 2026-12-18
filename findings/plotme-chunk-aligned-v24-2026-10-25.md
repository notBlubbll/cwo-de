# PlotMe v24 — chunk-aligned plot grid (2026-10-25)

**User ask (v24):** "make the plotme plot borders actually AROUND chunks - 4 chunks should be the INSIDE GREEN of one plot; the rest is street & plot border, stretch the street if a chunk is required for it."

**Status:** SHIPPED — build 01DD53CF (497,399 B, -Wall clean) deployed to all 9 plus-x64.dll copies; panel republished + restarted (5280 = HTTP 200, v24 texts live); docs §5 v24 row written. Awaiting user playtest (together with gallery v23).

## 1. Engine render chunk = 32×32 blocks (RE, build 854fba2e)

Extraction evidence: `C:\Users\User\AppData\Local\Temp\opencode\chunk_re_1.txt` (builder head 0x180474f00-0x180475260), `chunk_re_2.txt` (Chunk-size string site 0x18020ee00-0x18020f080), `chunk_re_3.txt` (work-queue trampoline 0x1802e0fd3 tail-jmp), `chunk_re_4.txt` (builder body 0x180475289-0x180475600).

1. **Chunk-builder coordinate bound** — chunk_re_1.txt lines 245/248:
   ```
   180475149:	41 81 fa ff ff ff 07 	cmp    r10d,0x7ffffff
   18047515a:	3d ff ff ff 07       	cmp    eax,0x7ffffff
   ```
   0x7FFFFFF = 2^27−1 = EXACTLY the max `u32(world)>>5` chunk index; only the single wrap-seam chunk fails it. A 16-block chunk would need 2^28−1 (rejecting half the world), a 64-block one 2^26−1 (2× too small) — only 32 fits.
2. **Builder zone window** — chunk_re_4.txt:
   ```
   180475390:	41 c1 eb 06          	shr    r11d,0x6
   1804753af:	c1 e8 06             	shr    eax,0x6
   180475409:	c1 e0 06             	shl    eax,0x6
   ```
   `(2*chunk_x ± 2..3) >> 6` = ±2 16-unit tiles around the chunk origin = the decider's ±16-unit query margin.
3. **Voxel writer + camera**: the writer claims `x&~31` tiles (`xl&31` in-cell); the camera's chunk ints = `world>>5` (~0x3FFFFFF at map center).

**Red herring ruled out:** `Chunk size: ` (cw-strings.txt line 24660: `00000001804e4a92 Chunk size: `) is loaded at 0x18020ef80 inside a GPU vertex/index-buffer size log cluster — chunk_re_2.txt:
```
18020ee0e:	48 c1 e8 05          	shr    rax,0x5
18020ee12:	48 b9 7d 3f 35 5e ba 	movabs rcx,0x20c49ba5e353f7d
```
(÷294912 magic = shadow-cascade math, not world chunking.)

## 2. v24 design (cell = green + ONE 32-block strip)

- **INSIDE GREEN** = plotmepatch.txt line 2, rounded UP to whole 32-block chunks (min 32; default 64 = 2×2 chunks = the user's "4 chunks").
- **STRIP** = exactly one chunk between neighboring greens: this plot's E/S curb `[size, size+curbw)`, STREET `[size+curbw, cell−curbw)` (STRETCHED to fill the chunk = the ask), the next plot's W/N curb `[cell−curbw, cell)`.
- **plotmepatch.txt line 3 REUSED**: road width → **border/curb width** (`g_pm_road` → `g_pm_curbw`, 0..15, default 2). The street is chunk-forced: 32−2·curbw = 28 blocks at default.
- **ANCHOR**: `off = (size/2)%32==0 ? size/2 : 0` — green centered on 2^31 when chunk-aligned (whole 64s → "spawn mid-plot"), else green SW corner AT 2^31 ("spawn at green corner"), logged at arm time. 2^31 mod 32 == 0 and cell % 32 == 0 → EVERY green edge lands on a chunk boundary (default green covers chunk indices 2^26−1..2^26 on both axes). Custom-leg spawn = map center = plot center at default.
- **pm_class**: green = `mx<size && my<size`; border = Chebyshev band of width curbw AROUND the green (corners included; the ring's W/N half WRAPS into cell-local `[cell−curbw, cell)` — consistent because the wrapped band is the curb of exactly one neighboring green); street = the rest of the strip.
- **pm_plot_k**: hash anchor shifted +b → plot index CONSTANT over green+ring, flips at the ring's outer edge (lx == cell−b); gradient t unwraps the wrapped ring (`mx>=cell−b ? mx−cell : mx`) and clamps [0,1]; the `cell<<27` positivity shift kept (multiple of cell, > 2^31).
- **Street paint**: strip center mid=16, inner band |d−16|≤2; the 16-block repeating WORLD-axis along-street gradient kept (16 divides the strip → seamless across cells).
- **Garden**: curb shimmer edges `mx>=size || mx>=cell-b` (per axis); flower dodecagon at the GREEN center (mx=my=gs=size/2, guard [0, size+32) with the same off anchor) — same world positions as v22 (2^31, 2^31).
- **v22 seam fix RETAINED**: signed 64-bit mod (2^32 % 96 = 64 ≠ 0 — the chunk grid needs it exactly like the 71-cell grid did).
- **Hook totals UNCHANGED**: 138 + force 0xFFD7F + dice 0x47BC02 + dice 0x47BCE0 + 1 sndq — pure C rework, no new families.

## 3. Code map (plus.c, v24)

- `C:\Users\User\Desktop\EXPERIMENTS\CWO\CWO\tools\plus.c:444` — `static int g_pm_curbw = 2;  /* v24: the plot BORDER (curb ring) width in` (new global; line 3 semantics)
- `plus.c:890` — `static void pm_grid(int x, int y, int *mx, int *my)`; body: `int cell = g_pm_size + 32;` + `int off = (g_pm_size / 2) % 32 == 0 ? g_pm_size / 2 : 0;`
- `plus.c:955` — `static int pm_class(int mx, int my)`; band: `inx = (mx >= cell - b) || (mx < g_pm_size + b);`
- `plus.c:1011` — `static float pm_plot_k(int x, int y, int mx, int my)` (hash anchor +b, unwrapped t)
- `plus.c:1089` — `static void pm_paint_f(int x, int y, int mx, int my, int cls,` (street branch mid=16)
- `plus.c:1221` — `static int pm_garden_vox(int x, int y, int mx, int my, int cls,` (curb shimmer edges + flower dodecagon)
- `plus.c:2902` — `size = (size + 31) & ~31;` (round green up to whole chunks; curbw clamp 0..15 right after)
- `plus.c:2955` — `sprintf(b, "plotme armed v24 - mode %s height %.1f green %d (%d chunks/axis, chunk-aligned%s) curb %d street %d cell %d ztop %d mats %d/%d/%d bordermode %d roadsnd=0x%02x",`

## 4. Panel + deploy

- Panel edits: `CWO\WollayClient.Blazor\Services\GameService.cs:1511` — `var pcurb = Math.Clamp(PlotMeRoad, 0, 15);` (psize clamp 32..1024 at 1510; armed text v24); `Services\OptionsService.cs:76` — `public int PlotMeRoad { get; set; } = 2;`; `Pages\Index.razor:1292` — `plotMeRoad = o.PlotMeRoad is >= 0 and <= 15 ? o.PlotMeRoad : 2;` (plus plot/border labels, v24 hint block, dropdown description).
- Build/deploy: gcc -shared -O2 -Wall clean → 497,399 B, SHA256 prefix 01DD53CF; all 9 copies certutil-verified (run-mitm, run-blazor, run-blazor\run-mitm, Blazor root, bin\Release\net11.0, bin\Release\net11.0\win-x64, root panel-publish, Blazor\panel-publish, tools).
- **Robocopy lesson (IMPORTANT for next panel syncs):** the background robocopy sat in an ERROR-32 retry loop for ~3 min because the panel (`WollayClient.Blazor.exe`, running from run-blazor since 1:40 PM) held `run-blazor\WollayClient.Blazor.dll` — the "no panel running" check made BEFORE the publish went stale within minutes. FIX: `Stop-Process -Name WollayClient.Blazor` + `dotnet build-server shutdown` (also reaps MSBuild/VBCSCompiler holding the publish output) → the pending robocopy retry completed on its own: exit 3, 3 files copied, 394 skipped, 0 FAILED. **STOP THE PANEL IMMEDIATELY BEFORE THE ROBOCOPY, NOT BEFORE THE PUBLISH.**
- Panel restarted from run-blazor (PID 17588): probe 1 = HTTP 200 on 127.0.0.1:5280; page contains the v24 "chunk-aligned" hint + "INSIDE GREEN" title + gallery v23 hint (prerendered HTML). run-blazor\WollayClient.Blazor.dll == panel-publish (775,680 B @ 2:16:31 PM). No hostfxr.dll in run-blazor (the .bak guard holds).
- Docs: `docs\mixed-world-flatpatch.md` §5 — v24 row (chunk proof chain + layout + anchor + line-3 semantic change + build 01DD53CF) + the "Grid math" tail paragraph rewritten for v24 (pre-v24 math preserved as history).

## 5. Playtest checklist

**PlotMe v24 (custom leg, world type plotme)** — `run-mitm\plus.log` should show:
- `plotme armed v24 - mode plotme height <h> green 64 (2 chunks/axis, chunk-aligned, spawn mid-plot) curb 2 street 28 cell 96 ztop <h> mats ...` + the v24 note line.
- 138 hook lines + force 0xFFD7F + dice 0x47BC02/0x47BCE0 + 1 sndq (unchanged totals).
- In-world: one plot's inside green = EXACTLY 4 chunks (2×2), edges on chunk boundaries; white curb ring AROUND the green (outside it); 28-block streets between curbs; v22 seam fix still holding W/N of center (no dual curb lines near 2^31−31/−32).
- Panel: plot input = inside green (32..1024), border input = curb width (0..15), street auto-computed.

**Gallery v23 (from before)** — armed v23 line + `gal:` patches + `ra=` logs at REAL spawn coords (map-centered ≈ +325M,+942M from 2^31) + one structure per plot + both map layers FULLY DISCOVERED.

## 6. Constraints / gotchas

- Green sizes that are multiples of 32 but NOT of 64 (96, 160, ...) anchor the green's SW corner AT 2^31 → spawn at the green corner, not mid-plot (armed log says which).
- curbw max 15 (keeps ≥2 street blocks in the strip); curbw 0 = no ring, the whole strip is street.
- The street width is NO LONGER tunable (chunk-forced); plotmepatch line 3 tunes the border instead.
- The real spawn area is at signed (−1.82B, −1.21B) = map-centered (+325M, +942M) — NEVER re-add a plausibility guard around 2^31 (v23 lesson).
- Disasm extract tool: `python CWO\CWO\tools\disasm_extract.py <lo> <hi> [<lo2> <hi2> ...] <out.txt>` (full disasm is UTF-16LE; `$`-anchored regexes fail — CRLF).
