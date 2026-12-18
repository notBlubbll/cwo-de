# Reverse-engineering coverage map — cubeworld-avx2.dll (3f902e96)

Date: 2026-10-29. Script: `%TEMP%\opencode\coverage_stats.py` (+ `coverage_map.py`, `dark_ptrs.py`).

## Method

* Functions: `.pdata` RUNTIME_FUNCTION table → **5,315** functions (contiguous, exact boundaries).
* Edges: direct `E8 rel32` calls + `E9` tail-calls whose target is a function start.
* Roots (anchors):
  * exports `omega_client_run` (0xA2990), `omega_client_abi` (0xA2980)
  * vtable entries (runs of ≥6 consecutive function pointers in `.rdata`/`.data`) → 250 tables, 1,535 slots, 222 distinct targets
  * functions referencing a `.rdata`/`.data` string literal (`lea reg,[rip+disp]`, printable + NUL-terminated)
  * functions calling an IAT import (`FF 15`/`FF 25` → `vulkan-1`, `SDL2`, `MSVCP140`, …)
  * our own hook sites from `CWO\tools\plus.c` (10)

## Result

| Metric | Count | Share |
|---|---|---|
| Functions | 5,315 | 100% |
| Anchored (string / import / vtable / our hook) | 1,229 | 23.1% |
| Reachable from entry + vtables (direct call graph) | 1,015 | 19.1% |
| **Covered (union)** | **1,761** | **33.1%** |
| **"Dark" (no anchor, unreachable)** | **3,554** | **66.9%** |

## What the dark mass actually is

Size profile of the 3,554 dark functions: **median 79 B**, mean 503 B, 2,175 (<128 B), 3,014 (<512 B), only 47 over 5 KB. 1,906 are leaves (no callees); 831 have at least one direct caller; only 54 are address-taken via `lea`.

→ The bulk is **small template/inline helpers** (string/vector/`std::function` plumbing), i.e. low-information code, not game logic.

The genuinely interesting dark set is a cluster of **huge procedural functions**:

| Function | Size | Callers | Data ptr | `lea` ref |
|---|---|---|---|---|
| `0x3d6360-0x3ea5a9` | 82,505 B | 1 (`0x13fe50`) | none | 0 |
| `0x40aa20-0x416849` | 48,681 B | 1 | none | 0 |
| `0x3ea5b0-0x3f6049` | 47,769 B | 1 | none | 0 |
| `0x416850-0x421c11` | 46,017 B | 1 | none | 0 |
| `0x3b7e60-0x3c2f81` | 45,345 B | 1 | none | 0 |
| `0x4327f0-0x439ee3` | 30,451 B | 1 | none | 0 |

They have no pointer table entry and no address-taken reference — they are plain single-caller callees, so static reachability stops at an **indirect boundary above them**. The binary imports `CreateThread`, `_beginthreadex`, `_Thrd_join`, `_Cnd_wait/_signal`, `_Mtx_lock` — i.e. **MSVC `std::thread` worker pool**. Those 40–80 KB functions are the world/creature generation stages that run on `plasma::scheduler`'s `world_thread_pool` (RTTI: `?$submit@Vworld_thread_pool@scheduler@plasma@@`), started through the CRT thread trampoline that static `E8` analysis cannot follow.

So the 67% "dark" is: ~85% template noise, ~15% real logic sitting behind thread entry points.

## Largest covered functions (already mapped by anchors)

| Function | Size | Anchor |
|---|---|---|
| `0x0ad9d0-0x0d4f63` | 161,171 B | 4 strings, 8 imports (single mega-function — likely the main game loop / bake) |
| `0x3f6560-0x40aa12` | 83,122 B | 1 string |
| `0x3c41c0-0x3d5eb9` | 72,953 B | 1 string |
| `0x3942f0-0x3a2ea2` | 60,338 B | 1 string |
| `0x48ba90-0x499d38` | 58,024 B | 2 strings, 1 import |
| `0x37f480-0x38d366` | 57,062 B | 8 strings |
| `0x16c320-0x17a169` | 56,905 B | 4 strings, 5 imports |
| `0x18c320-0x198694` | 50,036 B | 36 strings, 10 imports |
| `0x1d5f00-0x1e0080` | 41,344 B | 52 strings (UI) |
| `0x49dde0-0x4a7322` | 38,210 B | 2 strings, 3 imports |

## Practical reading

* ~1/3 of the binary can be identified **today** with zero manual work (strings + imports + vtables + our hooks + direct call graph).
* The remaining 2/3 is dominated by tiny helpers; the informative part is the thread-started generator cluster.
* Next cheapest win: resolve the `CreateThread` / `_beginthreadex` call sites (few) → their start routines pull in the 40–80 KB worldgen stages → coverage jumps to roughly half the "real" code.
* Full named map estimate: **2–4 months** focused work, dominated by the 40 functions >20 KB (decompiler output needs manual reconstruction).
