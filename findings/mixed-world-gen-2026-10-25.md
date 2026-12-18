# The Mixed World — why our seed worldgen mixes with server-side content (2026-10-25)

**The phenomenon:** on a reseeded custom/custom-hosted world the terrain looks
like a HYBRID — new macro shapes, but stock-looking details, landmarks floating
or buried, creatures sitting inside rock, warps landing in oceans/rock.

**Verdict: expected architecture behavior, not a bug in what shipped.** Three
independent sources blend into the visible world:

## Source 1 — terrain is 100% CLIENT-side (no server chunks exist)
Terrain in Cube World Omega 0.1.8+ is generated entirely in the client,
deterministically, from hardcoded per-layer seed constants inside
cubeworld-avx2.dll (terrain-seed-re-2026-10-23: 297 seed sites found, one per
procedural layer; the primitive is `coord * mixer + imm32-seed` then a
lowbias32-style PRNG advance). There is NO master seed variable, NO
server-sent terrain, and NO server validation — the only client sanity check
is NaN/range on its OWN generated heights
(`terrain_generation_rejected`, reason=invalid_height).

## Source 2 — the seedpatch is deliberately partial (~30 of 297 sites)
The shipped seedpatch re-keys the WORLEY PERMUTATION TABLE (macro landscape
core) + 12 tier-1 constants + zone1-7 + macro offsets (~604 AOB hits). The
other ~260 per-layer seed imm32s (zone-detail streams, vegetation, detail
instances, landmark placement) still carry STOCK seeds → stock-looking detail
distributions ON TOP of reseeded macro terrain. A mix within one client.

## Source 3 — the emu streams stock-world content at stock coordinates
The ladder018 world tape replays the recorded stock world:
- `0x588C` region/landmark pairs at FIXED stock coordinates
- creature snapshots at fixed stock positions
- warps.json / sheep / ladder content tuned for stock terrain

The client renders server-objects wherever the server says WITHOUT
re-validating them against its own terrain → after a reseed, landmarks float
or bury, mobs intersect rock, warps land in oceans
(terrain-seed-re-2026-10-23 §5: "a client-side reseed alone ⇒
creatures/landmarks floating or buried"). The custom world pusher already
SYNTHESIZES creature spawns, so emu-side placement CAN be re-rolled.

## 0.1.12 extra risk (watch item)
The 3 boot-materialized .data perm copies (rva 0x52EE98/0x52EF98/0x52F098)
feed boot-time derived state (d18 selectors); if that state feeds the visible
world, part of the CLIENT's own worldbuild stays stock even after all 604
hits (seedpatch-guardpatch-01112 §3).

## What a FULL fix needs
1. Generic seed sweep: derive EVERY one of the 297 `imul-mixer + add imm32`
   sites from one master (deterministic, same world on every client).
2. Emu re-synthesis: re-roll synthesized creature spawns + re-place
   0x588C landmarks + retune warps for the new terrain (ideally reusing the
   client's own hash math so placement is deterministic on valid ground).
3. Open RE: the tile-cache WRITER (the true macro-landscape seed owner,
   "terrain instance publication incomplete" xref) is still unidentified.

## Flat test world (companion feature)
A flat world mode that bypasses noise entirely: patch the client's height
path to a constant → perfectly level ground for test worlds (no
terrain-dependent content mismatch visible, ideal for character/roster work).
Gate file: `flatworld.txt` next to the DLL (value = height).
