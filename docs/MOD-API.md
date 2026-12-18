# CWO Mod API v0.1

Client-side modding layer for Cube World Omega, built on top of the seam inventory
(`.opencode-findings/modding-api-seam-inventory-2026-10-29.md`). It does **not** touch the
shipped `run-mitm\plus-x64.dll`.

Status: v0.1 â€” host DLL, asset overlay, verified hook primitives, plugin loader, event bus,
seam registry + verifier. In-game relay wiring is deliberately deferred (see Â§7).

## 1. Layout

```
CWO\mods\
  cwo_api.h              C ABI (events, queries, host function table)
  cwo_modapi.c           host DLL source
  example_mod.c          reference plugin (subscribes to events)
  build.ps1              builds everything with MinGW gcc
  cwo_modapi.dll         built host
  plugins\               drop mod DLLs here (each exports cwo_mod_init)
  overlay\               asset overrides, mirrors the game's relative paths
  test\harness.c         offline verifier (all criteria)
  test\faketarget.c      test double: imports CreateFileW, has caller/callee pair
  test\harness.exe       built harness
```

Toolchain: **MinGW gcc 16.2.0** (`C:\msys64\mingw64\bin`). The local MSVC install has no
Windows SDK headers, so `cl` cannot build console/DLL code here â€” MinGW is the supported path.

```
powershell -ExecutionPolicy Bypass -File CWO\mods\build.ps1
CWO\mods\test\harness.exe
```

Both must succeed with zero warnings (verified 2026-10-29).

## 2. ABI

Host exports (`cwo_modapi.dll`, 19):

| Export | Purpose |
|---|---|
| `cwo_register(name, version)` | announce a mod (logged) |
| `cwo_subscribe(ev, cb, user)` | register an event callback |
| `cwo_emit(ev, payload)` | deliver an event (also the test hook) |
| `cwo_query(id, out, len)` | read API version / overlay dir / build id |
| `cwo_log(msg)` | append to `cwo_modapi.log` |
| `cwo_override(rel_path, data, len)` | write an overlay file |
| `cwo_patch_e8_site(site, expect, new)` | verified `E8 rel32` rewrite (with near-stub for far relays) |
| `cwo_relay_slot(slot, target, cb)` | bind one of 4 arg/SSE-preserving relay stubs |
| `cwo_wire_seams(bs, bf, fs, ff)` | wire bootstrap/frame seams to the event bus |
| `cwo_wire_auto(module, ini)` | resolve seam RVAs from `seams.ini` and wire them |
| `cwo_install_race_hook(module)` | intercept the descriptor `memcpy` |
| `cwo_race_set(model, gender)` | arm the race override |
| `cwo_race_clear()` | disarm |
| `cwo_race_state(out, n)` | `{on, target, hits}` |
| `cwo_install_iat(module, dll, fn, repl, old)` | verified import-slot replacement |
| `cwo_install_asset_hook(module)` | install the `CreateFileW` overlay hook on a loaded module |
| `cwo_load_mods()` | load `plugins\*.dll`, call each `cwo_mod_init` |
| `cwo_overlay_dir()` | overlay path (UTF-8) |
| `cwo_test_redirect(path, out, n)` | pure redirect resolution (diagnostics) |

A mod is a DLL exporting:

```c
int cwo_mod_init(const cwo_host_api *api);   /* return 0 on success */
```

`cwo_host_api` = `{ version, subscribe, emit, log, overlay_dir }`. Mods never import the host,
so there is no link-time dependency and no CRT coupling.

### Events

`CWO_EV_CLIENT_START` (bootstrap), `CWO_EV_FRAME`, `CWO_EV_THREAD_START`, `CWO_EV_CHAT`,
`CWO_EV_WORLDGEN`, `CWO_EV_SESSION_JOIN`, `CWO_EV_PICK`.

Delivery is synchronous, in the emitting thread. Callbacks must not block; a slow callback
delays the game thread that emitted.

## 3. Asset / sound overlay

Mechanism: the host patches the **`CreateFileW` IAT slot** of the loaded game module
(`cubeworld-avx2.dll`, fallback `cubeworld-baseline.dll`) to its own wrapper. When a path
contains a `sprites\`, `sounds\` or `shaders\` segment, the wrapper looks for
`<host dir>\overlay\<segment>\...`; if that file exists it is opened instead.

```
CWO\mods\overlay\sprites\aim.cub      -> replaces sprites\aim.cub
CWO\mods\overlay\sounds\step-grass4.wav
CWO\mods\overlay\shaders\solid.frag.spv
```

Why this works without RE: the game ships its art/audio/shaders as **raw, uncompressed files**
(verified: 2,595 `.cub`, 137 `.wav`, 27 `.spv`; no container codec in the binary), so byte-level
replacement is enough.

Limitations: only `CreateFileW`; a module calling `NtCreateFile` directly or a statically linked
loader bypasses the hook. The hook is idempotent (`cwo_install_asset_hook` returns 0 once
installed) and refuses a missing module (`-1`) instead of crashing.

## 4. Hook primitives

`cwo_patch_e8_site(site, expect_target, new_target)`
* verifies `site[0] == 0xE8` and that the current rel32 target equals `expect_target` **before**
  writing â€” a stale seam can never corrupt an unrelated call;
* returns `-2` (not a call), `-3` (target mismatch), `-4` (protection), `-5` (no near stub);
* when the replacement is farther than Â±2 GB, allocates a `jmp qword ptr [rip+0]` stub within
  range and patches to that instead (proven in the harness).

`cwo_install_iat(module, dll, fn, repl, old_fn)` â€” walks the module's import descriptors,
replaces one slot under `VirtualProtect`, returns `old_fn`. Returns `-3` if the import is absent.

## 5. Seam registry

`CWO\tools\seams.json` + `CWO\tools\verify_seams.py`.

Seams are resolved **structurally**, never from a hardcoded address:

| kind | resolution |
|---|---|
| `export` | PE export name |
| `string` | ASCII string -> `lea` xref -> containing `.pdata` function |
| `callee` | callees of another seam, filtered by "calls import X" |
| `caller` | callers of another seam |
| `call_site` | the `E8` site inside a given function that targets another seam |
| `import_callers` | functions calling an import (through the import thunk) |
| `thread_procs` | `CreateThread` / `_beginthreadex` sites + thread-proc argument |
| `thread_proc_of` | thread proc of a given starter seam |
| `thread_starter_by_proc_string` | starter whose thread proc's reachable set contains a string |
| `rva` | fixed RVA, **drift-blind** (only used for the shipped plus.c hooks) |

```
python CWO\tools\verify_seams.py                 # active build
python CWO\tools\verify_seams.py --dll <path>    # any build
python CWO\tools\verify_seams.py --list
python CWO\tools\verify_seams.py --json out.json
```

Statuses: `OK` (structural, matches expectation), `FIXED` (rva-kind, cannot drift-detect),
`DRIFT` (structurally resolved but moved), `MISS` (anchor not found).

### Measured results (2026-10-29)

* 3f902e96 (current): **OK=15, FIXED=15, DRIFT=0, MISS=0** â€” evidence
  `.opencode-findings/evidence/seams-3f902e96.txt`
* 0920e9f0 (previous era): **OK=5, FIXED=15, DRIFT=10, MISS=0** â€” the ten drifts are real moves
  resolved at their new addresses (frame `0x22BC10 -> 0x22ABD0`, sprites `0x3A4E20 -> 0x3A3A40`,
  net thread `0x4D14D0 -> 0x4D00F0`, â€¦) â€” evidence
  `.opencode-findings/evidence/seams-0920e9f0.txt`

This is the port recipe: run the verifier on the new build, compare `DRIFT` rows, update
`expect` (and any `rva` seams) once the moved sites are confirmed.

## 6. Verification

`test\harness.exe` proves, offline and without launching the game:

1. baseline file read returns the original bytes;
2. after `cwo_install_asset_hook`, the same read returns the overlay bytes;
3. a missing target module is refused (`-1`) â€” no crash;
4. `cwo_patch_e8_site` rewrites a real call, the relay runs and forwards, and a mismatched
   expectation is refused (`-3`);
5. a plugin loads, registers, and receives `client_start` + 3 `frame` events;
6. the arg-preserving relay forwards integer and `xmm0` float calls unchanged;
7. file-driven wiring (`cwo_wire_auto` + `seams.ini`) delivers events from patched calls.

Result: **16/16 PASS** â€” `.opencode-findings/evidence/modapi-harness.txt`.

## 7. In-game wiring (v0.1b)

Seam addresses are produced by the verifier, never typed by hand:

```
python CWO\tools\verify_seams.py --emit-ini seams.ini
```
```ini
bootstrap_fn=0x9E790
bootstrap_site=0xA29B8
frame_fn=0x22BC10
frame_site=0xA10D5
```

The host resolves those two `E8` sites inside the loaded game module and patches them to
**argument-preserving relay stubs** (`relay.S`): each stub saves the volatile integer registers
and `xmm0-5`, calls the C event emitter, restores everything, then tail-jumps to the original
function. Arguments and return values are untouched â€” proven in the harness for both an integer
call (`5 -> 11`) and an `xmm0` float call (`2.0f -> 5.0f`).

```c
int rc = cwo_wire_auto("cubeworld-avx2.dll", L"...\\seams.ini");
/* rc 0 = both seams wired; -2 module not loaded; -3 ini unreadable; -4 seams missing */
```

After wiring, the plugin receives `CWO_EV_CLIENT_START` on every `run_client` entry and
`CWO_EV_FRAME` on every frame submit.

## 8. Race override (no reconnect)

Live model changing without a roster splice or a session restart.

**Mechanism (proven 2026-10-30 with a hardware write watchpoint).** The engine never assigns the
race field in place: it composes a character descriptor on the stack and `memcpy`s it into the
actor slot. Watchpoint evidence: writer `RIP = VCRUNTIME140 memcpy`, `dest = 0x…24398`,
`src = 0x…BF58` (stack), value `148`. Descriptor layout:

```
+0x00  0x00000100        constant
+0x04  raceGender        model*2 + gender
+0x08  0
+0x0C  8-byte token      changes with race
```

Pool stride between descriptor slots is ~0x718, which is why 22 addresses moved together during
the differential.

**Implementation.** `cwo_install_race_hook(module)` replaces the target module's `memcpy` IAT slot
(`VCRUNTIME140.dll`, falling back to `msvcrt.dll`). When an override is armed and a copy matches
the descriptor signature (`w0 == 0x100`, `w1 <= 400`, `w2 == 0`, `n <= 256`), the wrapper copies
to a local buffer, writes `raceGender` at +4, and forwards that buffer. Non-matching copies pass
through untouched.

```c
cwo_install_race_hook("cubeworld-avx2.dll");
cwo_race_set(55, 0);        /* model 55, gender 0 -> raceGender 110 */
int st[3];
cwo_race_state(st, 3);      /* {on, target, hits} */
cwo_race_clear();
```

Why it works where a direct write does not: the rebuild re-materialises the descriptor every time,
so the override is applied on each rebuild instead of being overwritten by it.

Verified offline (harness section 5): patched IAT, unchanged copy while disarmed, rewritten
`148 -> 110` while armed, state reporting, and non-descriptor copies untouched.

## 9. Deferred (with reasons)

* **Lua binding** (v0.2): the ABI is already table-driven, so a Lua host can wrap it without
  changing the C surface.
* **Tier-2 seams** (item/entity/travel/input): locators documented in the seam inventory;
  1â€“2 days each.
* **Worldgen stage callbacks**: the ten 40â€“80 KB stages still need their callers resolved
  (~1 week).
* **Content addition** (new items/creatures): the tables are compiled in; v1.0 work.

## 10. Per-hotfix procedure

1. `python tools\sigscan.py` (byte census of the plus.c hooks).
2. `python CWO\tools\verify_seams.py --dll <new build>` â€” expect DRIFT rows only for seams that
   actually moved; `MISS` means an anchor string/import changed and needs attention.
3. Update `expect` values in `seams.json`; any `rva` seam must be re-derived by the fromâ†’to hunt
   (UPDATE-COOKBOOK Â§7).
4. Re-run `test\harness.exe` after rebuilding (the harness is build-independent).



