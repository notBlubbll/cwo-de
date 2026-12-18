# Modding API — seam inventory (build 3f902e96)

Date: 2026-10-29. Scope: what a client mod API should attach to, what is already proven, what still needs locating, and what v0.1 costs. All RVAs are image-relative for `cubeworld-avx2.dll` (imagebase `0x180000000`), verified this session.

## 0. Principles

1. **Signature-anchored, never hardcoded forever.** Every seam must be re-findable on a new build by a byte signature or a string anchor. `tools\sigscan.py` + the from→to hunt (UPDATE-COOKBOOK §7) is the precedent — a hotfix port cost hours, not weeks.
2. **Server-first where possible.** The emu is a modding surface we fully control: zero client patching, zero patch churn. Anything that can be authoritative server-side should be.
3. **Hooks only where the server can't act.** Client-side seams are for rendering, input, local simulation, asset override, and single-player.
4. **Data over code.** If a seam can be expressed as an override (asset bytes, table entry, spawn rule), expose it as data, not as a callback.

## 1. Lifecycle map (resolved this session)

```
omega_client_run            export 0x0A2990
└─ 0x0A29B8 → run_client    0x09E790-0x0A1C6C  (13,532 B — argv/launcher parse + graphics bring-up)
   ├─ 0x09F901 → 0x0A4F90   vkCreateInstance + layer probe
   ├─ 0x09FD21 → 0x21F340   device/allocator setup (vkCreateSampler, memory props)
   ├─ 0x0A10D5 → 0x22BC10   frame submit (vkCmdPipelineBarrier2, vkQueueSubmit, fences)
   ├─ 0x09FE11 → 0x147080   thread starter: T2, T3, T7
   └─ 0x0A03D8 → 0x152B60   thread starter: T5  (main thread)
main loop                    0x18C320-0x198694  (50,036 B, 36 strings — game::run equivalent)
   ├─ 0x18D56B → 0x1D5A90   thread starter: T6
   └─ 0x18D390 → 0x4CFCF0   thread starter: T9  (DTLS network)
```

**Bootstrap seam:** `0x09E790` runs once, after Vulkan device creation, before threads — the correct place to initialise a plugin runtime. **Tick seam:** `0x22BC10` (per-frame submit) and/or `0x18C320` (main loop).

## 2. Thread map (all 9 creation sites resolved)

| # | Creation site → thread proc | Reaches | Identity evidence |
|---|---|---|---|
| T1 | `CreateThread` @ `0x51E7` (fn `0x4F70`) → `0x771F0` | 1 fn | tiny helper (single callee) |
| T2 | `_beginthreadex` @ `0x1262EE` (fn `0x125220`) → `0x12A430` | 69 fns | `temp_directory_path`, `invalid string position`, ` model=` |
| T3 | `0x12B94C` (fn `0x12B790`) → `0x12E740` | 64 fns | `Cube World Omega terrain diagnostics v1`, `terrain-`, `-F10.txt` → **terrain diagnostics** |
| T4 | `0x14D682` (fn `0x147080`) → `0x1D0D40` | 1 fn | thin trampoline |
| T5 | `0x15303D` (fn `0x152B60`) → `0x18C2C0` | **967 fns** | `[A] EDIT ITEM`, `[X] MARK  [Y] SELL` → **main game thread** (reaches worldgen `0x353B60`) |
| T6 | `0x1D5C70` (fn `0x1D5A90`) → `0x1E0240` | 5 fns | small worker |
| T7 | `0x20CAE3` (fn `0x20C9E0`) → `0x20CBE0` | 2 fns | small worker |
| T8 | `0x21CE98` (fn `0x21CD60`) → `0x21E020` | 8 fns | `vector too long`, `bad array new length` → container worker |
| T9 | `0x4D0391` (fn `0x4CFCF0`) → `0x4D14D0` | 45 fns | `OMEGA_DTLS_CERTIFICATE`, `OMEGA_DTLS_CA_FILE` → **network/DTLS** |

This is the map that was missing: `0x18C2C0` is the main thread entry, `0x4D14D0` the network thread, and the world-generation cluster is reachable from the main thread (and from the worker paths behind `plasma::scheduler::world_thread_pool`).

## 3. Seam catalogue

### Tier 0 — already shipping (proven, hooked today)

| Seam | RVA | Sites | What mods get |
|---|---|---|---|
| `surface` (terrain surface decider) | `0x0E0710` | 7 | height/surface override |
| `structq` (structure presence) | `0x117820` | 16 | structure removal/placement |
| `structq2` (structure variant) | `0x117430` | 43 | variant control |
| `featq` (feature presence) | `0x31CB90` | 3 | feature (tree/rock) control |
| `writer` (chunk writer) | `0x111720` | 28 | voxel write veto |
| `featq2` (post-fill flush) | `0x4CB780` | 5 | post-fill feature kill |
| `inner` (inner-bypass) | `0x111890` | 30 | bypass path control |
| `stage` (LOD/stage) | `0x116520` | 2 | LOD stage control |
| `featp1` / `featp2` (LOD feature placement) | `0x3178D0` / `0x317F70` | 2 / 2 | minimap/LOD placement |
| force-hook site | `0x1026D9` | 1 | inner-bypass fixup |
| `D18` derived-state window | `0x57FF58` | — | noise/derived state (seedpatch) |
| pick flow | server (emu) | — | unlimited model picks, no restart |

### Tier 1 — located this session, ready to hook

| Seam | RVA | Evidence | API value |
|---|---|---|---|
| client bootstrap | `0x09E790` (13.5 KB) | argv parse + `Initializing Vulkan graphics…` + starts threads | plugin init, pre-thread setup |
| frame submit | `0x22BC10` (5.6 KB) | `vkResetCommandBuffer…vkQueueSubmit` | per-frame tick (pre-submit) |
| main loop | `0x18C320` (50 KB) | 36 UI strings, starts network thread | per-tick game logic, input |
| asset registry (sprites) | `0x3A4E20` | **490** `*.cub` paths | asset override / new sprites |
| audio registry | `0x14EEC0` | **136** `*.wav` paths | sound override |
| UI text/menus | `0x2EF480` (71 strings), `0x1D5F00` (52) | menu labels, `Loading…` | UI mods |
| GPU/device info | `0x231390` (4.1 KB) | `vkCreateDevice`, feature strings | capability query |
| swapchain | `0x252180`, `0x22D3E0` | `vkCreateSwapchainKHR` | render-target hooks |
| thread procs T1–T9 | see §2 | 9 resolved | thread naming/instrumentation |
| worldgen stages | `0x3D6360` (82 KB), `0x40AA20` (48 KB), `0x3EA5B0` (47 KB), `0x416850` (46 KB), `0x3B7E60` (45 KB), `0x4327F0`, `0x422B70`, `0x353B60`, `0x443F90`, `0x42AC30` | one caller each, no data ptr | world-gen stage callbacks (needs caller resolution) |

### Tier 2 — candidates, need locating (1–2 days each)

| Seam | Locator hint | API value |
|---|---|---|
| item use | RTTI `<lambda_N>@?0??action_use_item@game@plasma` → binder in game loop | on_item_use |
| item place | same pattern (`action_place_item`) | on_item_place |
| crafting refresh | `refresh_crafting_formulas@game@plasma` | recipe hooks |
| travel / realm switch | `request_travel@game@plasma` + `realm_switch_connected` string | on_travel |
| entity spawn/despawn | `creaturegen` generator lambdas (73 of them) + `CREATURE DUMP` strings | on_spawn, spawn tables |
| inventory | `inventory_widget`, `character_slot_widget` vtables | item queries |
| chat/commands | `controller_text_input@game@plasma`, chat watch (we already read `chat.txt`) | chat commands |
| input | `controls_key_down`, `controls_mouse_button` binders | key/mouse events |

### Tier 3 — server-side API (no client patch, no churn)

Already implemented in the emu: login/session, `ladder018` tick/stamp, replication, the pick flow (`/api/plus/modeltest` + kick/resync), world snapshot/travel, chat. Expose as:
`world rules` (flat/gallery seeds, curb/street/cell), `spawn rules`, `economy/loot`, `teleport`, `session policy` (kick/resync), `custom content manifests`.

**This is the cheapest half of the API and it exists today.**

## 4. Resolution recipes (per seam, for the next hotfix)

| Anchor type | Recipe |
|---|---|
| string-anchored | `lea` scan → `.rdata` string → containing `.pdata` function; re-anchor by the *string*, not the address (strings change rarely) |
| behaviour-anchored | E8 from a stable neighbour (e.g. export → run_client) + structural check (prologue bytes, callee set) |
| import-anchored | `FF 15` to a named IAT slot (`vkCreateDevice`, `_beginthreadex`) → containing function → walk callees |
| vtable-anchored | scan `.data` for runs of ≥6 function pointers; identify by the class's string table |
| thread-anchored | `_beginthreadex`/`CreateThread` sites → proc argument → BFS |

Every hook ships with: signature bytes, expected site count (the `expect` field pattern we already use), a verify-on-attach log line, and a **graceful degrade** (if resolution fails, log + disable that seam, never crash).

## 5. Proposed API surface (C ABI, versioned)

```
cwo_api_v1.h
  cwo_register(mod_desc)            // name, version, callbacks
  cwo_subscribe(event_id, cb, ctx)  // events below
  cwo_query(query_id, out)          // read-only state
  cwo_override(override_id, data)   // data surfaces
  cwo_hook(seam_id, cb, ctx)        // low-level, opt-in
```

**Events:** `client_start`, `frame_begin`/`frame_end`, `thread_start(id)`, `worldgen_stage(id, args)`, `chunk_generated`, `entity_spawn/despawn`, `item_use/place`, `chat_message`, `session_join/leave` (server), `pick_committed` (server), `asset_request(path)`, `sound_request(path)`.

**Queries:** `player_state` (pos/vel/realm/hp), `world_info` (seed, cell size, ztop), `biome_at(x,y)`, `entities_near(radius)`, `inventory`, `gpu_info`, `build_id`.

**Overrides:** asset bytes by path, sound by path, worldgen params (height/seed/curb/street/cell), spawn table entries, item stat entries, UI strings.

**Scripting:** Lua (sol2-style binding) over the same ABI; hot-reload; mods never compile C.

## 6. Cost estimate (incremental)

| Milestone | Contents | Estimate |
|---|---|---|
| **v0.1** | plugin loader + Lua + Tier 0/1 events (`client_start`, `frame`, `thread_start`) + asset/sound override | **4–6 weeks** |
| **v0.2** | Tier 2 seams (item/entity/travel/input) + queries (player/world/entities) | **+3–4 weeks** |
| **v0.3** | Tier 3 server API surface + mod manifests | **+1–2 weeks** |
| **v1.0** | content addition (new items/creatures/recipes) — table RE + consumer hooks, per system | **weeks per system** |

Per-hotfix maintenance once v0.1 ships: ~0.5–1 day (signature re-anchor + verify), same as this week's port.

## 7. Risks / open questions

* **Worldgen stage seam** is the biggest unknown: the 40–80 KB functions have exactly one caller each and no pointer tables; exposing them cleanly requires resolving their callers (main thread `0x18C2C0` path) and defining safe argument passing. Budget 1 week.
* **Content tables are compiled in** (only 43 kebab-case item ids exist; no data files on disk) — v1.0 content addition is genuinely the expensive tier, not the function map.
* **Two ISA builds** (`avx2`/`baseline`): every signature must match both, or be generated from one and verified on the other.
* **Anti-tamper:** none observed (no packer, no CFG instrumentation, no anti-debug beyond CRT) — hooking stays easy.

## 8. Recommended next actions

1. Resolve the worldgen-stage callers (main-thread path) → complete Tier 1. *(~1 week)*
2. Prototype the plugin loader + `client_start`/`frame` events against `0x09E790` / `0x22BC10`. *(~1 week)*
3. Ship asset/sound override first — it needs no code seams beyond path interception and gives immediate modding value. *(~3 days)*
4. Write the signature pack (`tools\seams.json`) with per-seam patterns + expected counts, wired into `sigscan.py`.
