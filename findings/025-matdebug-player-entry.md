# Matdebug at the selected character, with stock 0.2.5 voxel samples

**Result:** [Actual native game view at the test character's entry](evidence/local025-matdebug-64c20813.png). The room is generated around the selected character; there is no `/spawn` teleport. The far wall remains a color chart. The solid labels identify the **voxel material byte** used on each pad, not the sequential station index or an inventory-item material.

## Position and geometry

`CWO/tools/plus.c` calls `matdebug_from_sheet` in the existing local-actor physics path. `CWO/tools/matdebug025.h:44–52` reads `const unsigned char *xyz = (const unsigned char *)(sheet + 0x1b) + 2;` and `memcpy(&x, xyz + 2, 4); memcpy(&y, xyz + 8, 4);`. This is the selected character's server-replicated spawn/correction, not the camera file from the last launch or continuous walking input. A new slot with unresolved Z uses the configured plain. A placed card supplies its own foot elevation. Terrain workers read a single published XYZ snapshot per column. Invalid/unselected cards have no room. The entrance has free headroom and the first row starts three blocks ahead. The native default voxel sampler, surface queries, direct writes and inner tile-local writes all use the same voxel rule.

## Material provenance

The 64-ID sweep and fallback gray have been removed. `CWO/tools/matdebug025.h` contains four **complete stock voxel words** per 2×2 pad (uniform materials repeat). The high byte remains the material ID; the low three bytes retain the generator's RGB. `matdebug_samples[index][2 * iy + ix - 2]` feeds the pad without reinterpreting the material. Numbers use a separate solid material so a transparent sample does not erase its label.

Source: unchanged archived 0.2.5 AVX2 generator SHA-256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`. Surveyed 160 stock-world zones, 235 seed-2027 POI zones, and the 20 previously hashed stock-zone crops in [the original survey archive](structure-data-from-captures.zip). All 60 pad words were compared against these outputs. Below is the first literal specimen of each ID, with a reproducible world-voxel location. `stock` means unmodified generation cells; `2027` uses the archived seed-2027 cell inputs with the unchanged stock zone builder. These are the 15 distinct non-air IDs observed in those samples, not a claim that no other IDs exist in rare content or other releases.

| ID | Native packed word | X, Y, Z | Inputs |
|---:|---|---|---|
|1|`01096400`|2118148614, 2316430847, 785|stock|
|3|`031e7e4b`|2147484627, 2147486410, 564|2027|
|4|`040482c2`|2503682396, 2448164334, 712|stock|
|5|`054691aa`|4076943637, 1537302494, 492|stock|
|6|`063d3d3b`|2147490368, 2147489280, 798|2027|
|7|`07676869`|2147488676, 2147486603, 681|2027|
|8|`08296390`|2147490375, 2147492719, 643|2027|
|9|`094b96b0`|3426256301, 1181487058, 636|stock|
|10|`0a7f7f7f`|2147491679, 2147484576, 569|2027|
|11|`0ba0756e`|118496831, 1651518201, 874|stock|
|12|`0ca0756e`|305179947, 1499644384, 760|stock|
|17|`110f599d`|2147483862, 2147481450, 762|stock|
|18|`121a3147`|2147484167, 2147486579, 567|2027|
|20|`14006400`|2147486258, 2147481616, 715|2027|
|21|`15635c5c`|2147488928, 2147479780, 808|2027|

## Verification and installation

* Genuine local CUSTOM Play, disposable `MatCheck` card, c5c08b24 AVX2 client PID 24844. F9 measured the player at `(2147489645.5, 2147479948.5, 627.910003662)` with height `1.79999995232`; the plugin recorded `matdebug: room at character entry (2147489645,2147479948), floor voxel 626`. The floor's top is Z627, above the test's configured plain of 600. No teleport or game-memory edit was used to place the QA player. F10 `terrain-1795824299743-24844-394244283-F10.txt` reported `write_failures=0`, meshed columns and the documented material on **8/8** pad voxels in the diagnostic window: four at material 1 and four at material 6. Screenshot SHA-256 `f0a6f09f2d06e25db30d3255337e397f39a4d616b90d07ce11d028d848045fc3`. This on-screen verification covers AVX2; it does not establish a baseline graphical run.
* `CWO/tools/tests/matdebug025.c` checks a distant card, a different/new slot at the signed coordinate seam, cleared selection, number glyphs, the entire room's sampler/outer/inner/surface agreement and the open entrance. The creature-terrain and movement regressions also passed.
* The installed module SHA-256 is `326266fa48a904b50cafbc7b9480089b3646d70010451ef695c8cdd971cc182b`; panel `433d25332728a033acf5f236459c3f0db05579106cf30a28514f829edaa5aff1`. The normal Player roster and backup were verified byte-identical after QA; the user's hosted matdebug selection was restored and the temporary card removed. The optional native-only ZIP SHA-256 is `52c656078d4efcb13efdf290a4447d081f41a8b5db8697099ac1744754f2dd70` (70,005 bytes). No server code changes are needed.
