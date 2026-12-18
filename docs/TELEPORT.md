# CWOL teleport — how it works, why, and what to do after a game update

Verified live across three builds:

| build (`cubeworld-avx2.dll`) | size | `globalRva` | `posOffset` | mirror |
|---|---|---|---|---|
| `cd91d89d…49e8` (2026-10-21) | 114,693,656 | `0x590F00` | `0xFE0B528` | `0x443A20` |
| `55ece943…b2c3` (2026-10-22, SHA-256 `A80CE4D2…7C76`) | 114,734,104 | `0x599FC0` | `0xFE0B768` | `0x443A20` (unchanged) |
| `80efc087…93968` (2026-10-24, 0.1.10, assets external, module ~9 MB) | small | `0x5A1680` | `0xFE09170` | `0x443A38` |

Everything here was verified in game, not inferred from the binary alone.

---

## 1. TL;DR — the one fact that matters

The position physics actually integrates is **fixed point `uint64 = value × 2³²`**:

```
arena + 0x443A20   uint64  x = round(x_double * 2^32)
arena + 0x443A28   uint64  y
arena + 0x443A30   uint64  z
```

`arena` is the pointer stored at `module + globalRva` (per build, see the table above).
On 0.1.10 that pointer value is the arena region base **+0x80** — all `posOffset`/
`mirror` offsets are relative to the pointer value itself, exactly as before.

Writing those 24 bytes moves the player and **the change sticks** — no rubberband,
no revert, and it survives the next save. Everything else in the arena that looks
like a position is an output the engine recomputes.

**Pulse-test evidence (2026-10-22):** writing ONLY the x quadword at the mirror
moved the player +5000 units exactly; writing the double triple also moved it;
writing every other tracked copy (including the `+0x20` decoy mirror family and
the twin at `0x455558`) did nothing. **The mirror write alone carries a teleport**;
the struct write is belt-and-braces (and had in fact been landing in a junk slot
for months due to the `-0x600` bug below — teleports still worked, which proves
the mirror is the payload).

---

## 2. Coordinate space and encoding

| thing | value |
|---|---|
| internal range | `0 … 2³²`, world centre `2147483648` |
| HUD units | `internal / 16` (`/tph` multiplies by 16 before sending) |
| save validator | `1024 < x,y < 4294966271`, `z > 0` |
| encoding written | `uint64 = round(value × 2³²)` — **UNSIGNED** |

The fixed-point encoding is the tell: a *rounded copy* would be a `double`. The
`× 2³²` relationship is a fixed-point register pair, which is why the field is
`int64`-sized and why the neighbouring `double` copies are always downstream.

**Unsigned pitfall (cost a false "mirror missing" on 2026-10-22):** a coordinate
at or east/south of the centre (≥ 2³¹) has its top bit set — a **signed** read
(`ToInt64`) turns it into a huge negative number and any value-match against it
fails. Always read the quads with `ToUInt64`. `TpArenaMirror` always did;
`TpFindMirrorByValue` and the scan tools didn't.

---

## 3. Why the obvious targets fail

The arena holds several position-shaped copies. All of them are outputs:

| address | content | written by | writing it |
|---|---|---|---|
| `arena + 0xFE0B528` | `double` x,y,z (slot A) | camera/state update, rewritten < 5 ms | ignored, reverted |
| `arena + 0xFE0B548` | `double` x,y,z (slot B, "already sent" shadow) | copied from slot A | ignored |
| `arena + 0xFE0B570` | `double` z + 1.85 | derived | that is eye height, not the body |
| heap records, 152-byte stride | `double` x,y,z + floats | entity history ring | ignored, reverted within a tick |
| **`arena + 0x443A20`** | **`int64` fixed point** | physics | **the player moves** |

Two traps made this expensive to find:

1. **No authoritative `double` or `float32` triplet exists.** A full process scan
   (≈7.6 GB) finds exactly five `double` triplets and every one is an output.
2. **A 16-byte offset error is silent.** `0x443A10` (an old default) writes x into
   z's slot and produces a plausible-looking record that the next tick rewrites —
   so the teleport "does nothing" and reports no error.

---

## 4. How a teleport is performed

```
1. pid    = cubeworld-* process
2. base   = module base of cubeworld-avx2.dll
3. arena  = *(int64*)(base + globalRva)              // per build, see the table at the top
4. hint   = tp-offsets.json  "mirror"                // 0x443A20
5. locate the double triple: search ±0x100 around posOffset for the signature
   {dword, byte flag == 1, pad, double x, double y, double z}
6. locate the mirror: search ±0x200 around the hint for consecutive uint64 whose
   value/2^32 matches that triple's x and y — AND whose z is in (0, 100000) and
   whose x/y are inside the world band. Matching x/y alone once accepted a slot
   whose z was −1, which is how a corrupt triple got written 400 times.
   The fallback value-search (±4 MB) applies the SAME guards: unsigned reads plus
   sane z. Without the z check it picks the +0x20 decoy (0x443A40) — the exact
   slot from the save-corruption incident, which also tracks live x/y.
7. write the fixed-point triple (24 bytes) — this ALONE moves the player (pulse-
   verified) — and the double struct (32 bytes, flag = 1) as belt-and-braces
8. repeat step 5-7 for every other arena that has a *verified* mirror
9. verify: re-read the live position after ≥700 ms and require two consecutive
   matches (reading immediately reports our own value as success)
```

**Do not teleport before the world finishes loading.** Right after launch the
mirror family is still zeroed/garbage, validation fails, and a write at that
moment hits a decoy (or refuses silently). If the log says
`no verified mirror near 0x… - writing the hint (world still loading?)`, wait
until the world is up and try again.

**z handling.** `/tp x y` sends `z = 0`. Zero means *surface*: the game resolves the
terrain height at the destination, so you land on the ground instead of hovering at
your old altitude. Only x and y come from the request. `/tp x y z` honours an
explicit z.

**Why there is a visible delay.** Step 9 is the wait — roughly 0.7–1.5 s of
verification before the command reports success.

---

## 5. Side effects you must know about

### The controller stall ("stuck")

A **large** position write does more than move you: it stalls the local controller.
Measured: 600 units above ground with nothing underneath, `z` stayed at `1490.00`
for four seconds, zero drift. No gravity, and movement input does not resume until
the position is written again (which also stalls).

- A **small** delta is adopted normally and the sim keeps running (10 steps of
  30 units, 40 ms apart → the player fell back 270 of 300, gravity alive).
- A **same-position** write (delta 0) does *nothing at all* — that is why a
  "freeze in place" toggle cannot work by simply re-writing the current position.
- Restarting the position with a second write, or tapping a movement key, does not
  clear the stall.

**Do not "fix" this with a staged/interpolated move.** That was tried: it read a
start value through a mis-located mirror, interpolated from garbage, and wrote 400
steps of it — which ended up in `last-character.cfg` as a shifted tuple
(`(stale_x, x, y)`) and put the character at `z = 2.3e-315`. The guards in step 6
exist because of that.

### Removed features (do not rebuild them by accident)

| feature | why it was removed |
|---|---|
| gravity lock (`G`) | it is the stall above: gravity off **and** movement blocked — not flight |
| flight (`F`, entity velocity) | velocity is re-derived each tick; ground contact forces `vz = 0`; airborne writes lift but gravity out-runs any sane write rate, and 12 ms writes made the game stutter |

The entity record layout recovered during that work (kept for future reference):

```
addr-16   float32  vx      r = 0.966 vs dX/dt
addr-12   float32  vy      r = 0.979 vs dY/dt
addr-8    float32  vz      r = 0.709 vs dZ/dt
addr+0    float64  x
addr+8    float64  y
addr+16   float64  z
```

The only honest route to flight is a **code patch** in the physics update (zero the
vertical acceleration), not a value write.

---

## 6. After a game update — the runbook

### What can break

| piece | risk | symptom |
|---|---|---|
| `globalRva` (arena pointer) | moves | "arena pointer null", teleport does nothing |
| `mirror` offset | moves | writes land in a recomputed copy, no movement, no error |
| `posOffset` (hint only) | drifts | harmless: the triple is self-located ±0x100 |
| encoding | rarely changes | nothing works and no offset helps — full re-discovery needed |

### What happens automatically (no action needed)

1. **Startup validation.** The client checks the arena: flag byte `== 1`, x/y in
   band. A stale set is rejected and re-analysis runs by itself:
   `cached values are stale for this build - re-analysing` →
   `analyze: posOffset=… mirrorOffset=…` → `tp-offsets: extracted module=… global=…`.
2. **Structural self-location.** The triple is found by signature within ±0x100 and
   the mirror within ±0x200, both validated against the live values.
3. **Value-based mirror search.** If the mirror moved further, the client scans
   ±4 MB around the hint in 1 MB chunks for two consecutive int64 whose `value/2³²`
   equals the live x and y, and logs
   `mirror missing at 0x… - located by value at 0x…`. This needs no offsets and no
   disassembly at all.
4. **`posOffset` is pinned on save** to the offset that validates live, so the old
   `+8`-per-session creep cannot walk the search window off the triple.

### If teleport still fails

```powershell
# 1. what does the client think it has?
curl http://127.0.0.1:5280/api/cwo/teleport      # globalRva / posOffset / mirrorOffset / arenas
curl http://127.0.0.1:5280/api/cwo/pos           # source should be "arena", not "cfg"
curl http://127.0.0.1:5280/api/cwo/fields        # raw block + mirror values

# 2. re-derive offline (no game needed) and probe a running one
python CWO/tools/cwol-tp-offsets.py --validate
python CWO/tools/cwol-tp-verify.py

# 3. runtime byte-pattern analysis (used automatically, can be run on demand)
#    CWO/WollayClient.Blazor/Services/CwoTpAnalyzer.cs
```

Then edit `%LOCALAPPDATA%\Wollay\CubeWorldOmega\tp-offsets.json` — both `mirror`
and `mirrorOffset` are read:

```json
{
  "module": "cubeworld-avx2.dll",
  "globalRva": 5836544,
  "posOffset": 266384680,
  "fields": { "x": 8, "y": 16, "z": 24, "type": "double" },
  "mirror": 4471328,
  "mirrorOffset": 4471328,
  "mirrorFields": { "x": 0, "y": 8, "z": 16, "type": "int64_fixed32" }
}
```

### Verification rules (learned the hard way)

- **Never verify a write by reading immediately** — you read back your own value.
  Wait ≥700 ms and require two consecutive matches.
- **Never use `last-character.cfg` to confirm a teleport in the same second** — the
  game writes it on its own save cadence, so it lags.
- **Never verify with a same-position write** — delta 0 produces no observable
  change even when everything works.
- **Verify gravity by altitude**, not by movement: put the player 300 units up and
  watch whether z holds (stall) or falls (engine alive).

### If the encoding itself changed (last resort)

The discovery recipe, in order, using the PowerShell probes in `CWO/tools/`:

| step | tool | what it answers |
|---|---|---|
| 1 | `scan-arena-fixed.ps1` | ALL fixed-point (×2³²) x/y pairs in the whole arena matching live, with z sanity — the authoritative mirror has a sane z, decoys usually don't. Unsigned-aware. |
| 2 | `pulse-candidates.ps1` | **the decisive test**: dynamically finds slots tracking live around the mirror hint, pulses each (+5000 on x), samples the live position, restores. Prints `<<<< AUTHENTIC` on the real slot. Also tests pairs. |
| 3 | `debug-struct-selection.ps1` | replicates the write path's struct/mirror selection with prints — how the 0x300 bug was found |
| 4 | `scan-pos-mode.ps1` / `scan-near-x.ps1` | older probes around the position base (see git history) |
| 5 | `pos-teleport-fixed.ps1` | standalone teleport (no backend) — the reference implementation |

**Probe pitfall:** `OpenProcess` needs `PROCESS_VM_WRITE` (`0x0020`). An access mask
of `0x0418` silently fails every `WriteProcessMemory`, which makes a correct
candidate look harmless — that false negative cost a full round of testing. Use
`0x0430`.

---

## 7. Reference

### Endpoints (WollayClient.Blazor, port 5280)

| endpoint | meaning |
|---|---|
| `GET /api/cwo/pos` | live position (`source: arena`) or cfg fallback |
| `POST /api/cwo/teleport {x,y,z,freeze}` | the write path in section 4 |
| `GET /api/cwo/teleport` | loaded offsets, arena list, scan state |
| `GET /api/cwo/fields` | raw dump of the position block (diagnostic) |
| `GET /api/cwo/ram?delta=&len=` | raw read relative to the position base (diagnostic) |

CWOL exposes the same call as `POST /api/plus/teleport` on port 5290 — that is what
the chat command `/tp` uses.

### Log lines worth grepping

| line | meaning |
|---|---|
| `teleport: game-setter write arena=… mirror@+0x443A20 … accepted=True` | normal success |
| `teleport: mirror missing at 0x… - located by value at 0x…` | self-heal worked |
| `no verified position mirror in any arena` | refused to write (nothing validated) |
| `position looks corrupt (x=… y=… z=…)` | refused to act on garbage |
| `game-setter unavailable (…Exception) - using scanned copies` | the good path threw; **the fallback writes do not move the player** — treat this as a failure |

### Files

| file | role |
|---|---|
| `CWO/WollayClient.Blazor/Services/GameService.cs` | `TpWriteArena`, `TpArenaTriple`, `TpArenaMirror`, `TpFindMirrorByValue`, `TpTeleport`, `TpSaveOffsets` |
| `CWO/WollayClient.Blazor/Services/CwoTpAnalyzer.cs` | byte-pattern analysis + structural global probe |
| `CWO/tools/cwol-tp-offsets.py`, `cwol-tp-verify.py` | offline derivation and live probing |
| `%LOCALAPPDATA%\Wollay\CubeWorldOmega\tp-offsets.json` | the offsets the client loads |
| `CWO/tools/*.ps1` | live probes listed in section 6 |

---

## 8. Update log

### 2026-10-22 — game update `55ece943…b2c3` (cubeworld-avx2.dll 114,734,104 bytes)

Symptom: after the update, `/tp` reported `accepted=False` on every retry — writes
landed, the player never moved. What actually happened, in order:

1. **Startup self-heal worked.** The old `globalRva 0x590F00` dereferenced to null,
   the client re-analysed and saved `globalRva=0x599FC0`, `posOffset=0xFE0B768`.
   The mirror hint `0x443A20` stayed valid. No manual offset derivation was needed.
2. **The user teleported while the world was still loading.** The mirror family
   (`0x443A20`/`0x443A40`) was not initialised yet, `TpArenaMirror` failed, and
   `TpFindMirrorByValue` — which back then matched x/y only, with SIGNED reads —
   grabbed the decoy at `0x443A40`. Writes stuck there and did nothing.
3. **`TpArenaCandidates` had an off-by-0x300 bug** (`cand = hint - 0x600 + i` over a
   buffer starting at `hint - 0x300`): every candidate offset came out 0x300 too
   low, the value-match re-read junk below the real triple, and the struct write
   stamped a dead slot (`0xFE0B488`) — including `prevZ`, which feeds the z=0
   retry. This bug was older than the update; teleports still worked because the
   mirror write alone carries them (the old build's struct write also went 0x300
   too low — `struct@+0xFE0B220` in the corruption-incident log was the same bug).

Pulse-test proof (game live, `pulse-candidates.ps1`): `0x443A20` x-quad +5000 →
player moved exactly +5000 (`<<<< AUTHENTIC`); `0xFE0B768` double triple → also
moved; the `0x443A40` decoy, the `0x455558` twin, `0xFE0B488`, `0xFE0B788` →
nothing. After the world finished loading, the unchanged offset set teleported
`accepted=True` twice (explicit z, and z=0 surface).

Fixes shipped: candidate offset `-0x600` → `-0x300`; `TpFindMirrorByValue` reads
unsigned + sane-z + in-band guards; a `no verified mirror … (world still loading?)`
log line; scan tools made unsigned. Offsets after this update:
`globalRva 0x599FC0`, `posOffset 0xFE0B768`, `mirror 0x443A20`.

### 2026-10-24 — game update `80efc087…93968` (0.1.10; assets moved out of the DLL, engine code shifted)

Symptom: every cached offset broke at once — `module+0x599FC0` dereferenced to null,
so the arena was unresolvable and `/tp` could not write at all. Unlike the previous
update, the mirror offset moved too (`0x443A20` → `0x443A38`).

What worked, in order:

1. **Full-process position-family scan** (`scan-pos-family-010910.ps1`, repo root):
   found the live double triples in a ~272 MB private region at `0x290836F7000`,
   at region offsets `0xFE091F0`/`0xFE09210` (the old `posOffset 0xFE0B9F8` was
   dead; note the backend's own analyzer had guessed `0xFE09170`, which is the
   same slot relative to a base 0x80 lower — see step 3).
2. **Tolerant fixed-point scan** (`scan-arena-global-010910.ps1`, low 16 bits
   masked — double→fixed rounding makes exact uint64 equality fail by ±1 LSB):
   mirror candidates with SANE-Z at region `+0x443AB8` (primary), `+0x4555F0`,
   `+0xFEB41E8/+0xFEB4900/+0xFEB5018` (stride 0x718), `+0xFF90930/+0xFF90AC8`.
3. **Range-scan of the module** (`scan-ranges-010910.ps1`): the exact-value scans
   found NO module global holding the arena base — the new global
   (`rva 0x5A1680`, old `0x599FC0`, delta `+0x76C0`) points at **arena+0x80**, so
   only a scan for qwords pointing *anywhere inside* the arena allocation finds it.
   Semantics are unchanged (offsets relative to the pointer value), which is why
   the backend's baked-in analyzer independently derived the same chain
   (`analyze: posOffset=0xFE09170 mirrorOffset=0x443A38 … MATCH global=0x5A1680`).
4. **Pulse test** (`pulse-candidates-010910.ps1`): `+0x443A38` mirror and
   `+0xFE09170` double struct both `<<<< AUTHENTIC` (+5000 → player moves exactly
   +5000); the `+0x20` twin, `+0x455570`, the `0xFEB…`/`0xFF90…` families → all
   passive (maxdev 0).
5. **End-to-end**: `/tp` small delta with explicit z → `accepted=True`; `/tp` with
   `z=0` (surface) → `accepted=True`, game drops the player onto the terrain;
   after a relaunch (new pid) the cached offsets validated instantly with no
   re-derivation.

Runbook lesson: the automatic self-heal (`TpAnalyzeAndProbe`) probes the *live*
arena, so it cannot match while the world is still loading right after an update —
the boot-time attempt logs `cached values are stale … re-analysing` and gives up
until the next trigger. The triggers are a **pid change** (watch loop) or **any
`/tp` attempt** (`TpTeleport` re-analyzes when the arena write fails). So after a
game update: get in-world first, then fire one `/tp` — it re-derives and retries
itself.

Offsets after this update: `globalRva 0x5A1680`, `posOffset 0xFE09170`,
`mirror 0x443A38` (all relative to the global's value, which is the arena region
base +0x80 on this build).
