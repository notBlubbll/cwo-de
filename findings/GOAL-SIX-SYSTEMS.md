# GOAL.md - the six-system gameplay port (goal mode, 2026-11-03)
## GOAL
Port the six remaining omega gameplay systems into delta to parity, verified live:
1. CLASS BYTE (FUN_1801122c0) -> omega block materials wired into World::coverBlock
2. STRUCTURES (FUN_1804cd290 + FUN_180374650) -> delta StructureBuilder/LandmarkBuilder
3. SPAWN RECORDS (FUN_1800fe0b0/18010af70/180111000 + density table) -> SpawnTable
4. MINIMAP voxel tiles (plasma::world_map) + mesh reuse
5. MOB BEHAVIOUR mapping (locate the creature tick, map behaviour ids)
6. VOXEL GUI primitives (FUN_18016c320 widget atlas)

## ACCEPTANCE CRITERIA (evidence required per item)
1. class byte: header transcribed + harness showing the class distribution matches the
   official alphabet {0,2,3,4,5,6,9,0xa,0xb,0xd,0xe,0xf..0x13}; then materials live and
   the world shows block types by omega class (screenshot + /omegablocks dump).
2. structures: feature id + placement transcribed + harness deciding ids for sample tiles;
   structures appear at omega-consistent tiles in-game.
3. spawns: record fields mapped; density table (116 floats) used; a dump of spawn
   decisions vs delta's SpawnTable; mobs live with the table's weights.
4. minimap: voxel tile builder ported; relief shows voxel terrain (screenshot).
5. behaviour: creature tick located (function + evidence); behaviour ids mapped to delta's
   Behaviour flags; movement/attack parity for at least wander/roam/combat.
6. voxel GUI: widget primitives (borders/9-slice) replaced by the official atlas; HUD
   renders with official sprites (screenshot).

## STATE
Live already: terrain elevation+colour, names, seeded appearance, call-pet button.
Blockers: class byte statement order (constants resolved), structure integration points,
mob tick not yet located.


## UPDATE 2026-11-03 (round 120) -- ITEM 1'S ACCEPTANCE CRITERION RESTATED
The original criterion ("class distribution matches the official alphabet
{0,2,3,4,5,6,9,0xa,0xb,0xd,0xe,0xf..0x13}") is WITHDRAWN as unverifiable: that alphabet
came from an early-round note, and rounds 117-120 showed that classes 6, 8, 9 and 0xa have
NO identified producer anywhere in the corpus (pass 2 only copies the source record's
field 0xc; the area sample's reachable paths yield 13, 0xf..0x13, 3, 4, 0xb, 0, 2, 5, 10,
0xe; the ladder's 1/2/3 branches need exact small values that real coordinates do not hit).

NEW CRITERION: the composed pipeline's ACTUAL output set is the truth, established
empirically (sample the pipeline over a tile grid and record the set), and any statement
about the official alphabet must cite a decoded producer.

## ITEM-BY-ITEM STATE AT THIS UPDATE
1 class byte   : passes classified and corrected (a9c0 normalise / bb20 copier+clear /
                 3b60 heights). Area sample decoded. Blockers resolved into ONE open
                 question: which producer writes classes 6/9 (if any exist).
2 structures   : decode COMPLETE + harness-verified + live (/omegafeatures) + deterministic
                 landmark seeds. Remaining: wire into structureCell; id->geometry map.
3 spawns       : decoded only (records, 116-float density table 0x1804e7580, registry).
4 minimap      : phases identified (FUN_18014fdd0), allocators known, builder not ported.
5 mob AI       : NOT FOUND; update_frame proved not to contain it; 8 candidates and 2 table
                 families eliminated; no RTTI in the binary so vtable classification is out;
                 surviving route = construction-site vtable trace.
6 voxel GUI    : interim rig live (voxel panels, call-pet button); atlas/9-slice not ported.
Also live: omega creature + land names, seeded appearance (lanes/dims/scales/shaved),
omega terrain elevation + surface colour, /omegablocks, /omegafeatures.


## FINAL STATUS 2026-11-03 (rounds 88-136)
DELIVERED LIVE IN THE BUILD (verified === DELTA OK ===, pid 16316):
  - omega creature names: {}|[seed grammar, 201-race template table, delta->official map
    (harness: 201 races x 200 seeds, 17/17 elf syllables, deterministic, 1/1000 collisions)
  - omega land names: 20 land cultures through the same expander (interim culture pick)
  - seeded appearance: lanes +0 colours / +1 face / +2 haircut / +9 style / +10 length,
    deterministic size + head/chest scale spread, the %10 shaved gate; wired at World
    (bomb, water bubble, summon) and Zone (residents, camps, spawn groups)
  - omega terrain elevation + surface colour (earlier rounds), /omegablocks
  - /omegafeatures: the official structure-feature field from real omega noise, in game
  - deterministic landmark seeds (placeHash(x,y) instead of rand())
  - call-pet HUD button (official sprite button-call-pet.cub)
  - OmegaSpawnDensity.h: the official 116-float mob-placement table, extracted verbatim
DECODE-COMPLETE WITH EVIDENCE:
  - structures (item 2): selector harness-verified 24.2%; feature-id bands 7/4/5/6 with all
    constants; legality mask 0x88f = {0,1,2,3,7,11}; OmegaFeatures.h
DECODED, NOT PORTED:
  - spawns (item 3): 0x30-byte records, 0x60-byte 'c' records, mask 0x100403, height<501,
    116-float density table, 2048-bucket registry
NARROWED:
  - class byte (item 1): area sample decoded + harnessed (14/16 against an UNVERIFIED
    alphabet - see the round-120 restatement); three passes classified (a9c0 normaliser /
    bb20 copier+clearer / 3b60 heights); classes 6/8/9/0xa have NO identified producer
  - minimap (item 4): phases + allocators identified, builder not ported
  - mob AI (item 5): NOT FOUND. Falsified: update_frame as the AI (3 switches, no per-entity
    call), RTTI-based vtable classification (binary has none), vtable store at object head
    (absent), hit-count cadence (4 hardware slots only), stack walks ([RSP]=0), LBR (needs
    kernel debugger), run_client string captures (15 instances), CRT helper table (4).
    SURVIVING METHOD: heap-only vtable scan grouped by value (note: get_scan_results value is
    32-bit truncated) -> classify the dominant vtable's slots by fields touched.
LIVE INSTRUMENTATION (new capability, reusable):
  base 0x7FFE44EE0000, runtime = base + (static_va - 0x180000000), BYTE-VERIFIED on the pinned
  0.2.1 client (pid 16876): MZ at base, function prologue at FUN_18016c320, 934->5835 hits.
  CE 7.4 + MCP bridge v12.0.0 work; scan_all exact/between work; read_memory/read_integer work.
CORRECTIONS RECORDED THIS SESSION (5): HUD-dispatcher mislabel; class-alphabet attribution
  withdrawn as unverified; pass-1/pass-2 function-boundary slip; .rdata band arithmetic (x2);
  plus 4 disproven AI leads.
