# Decompiled protocol verification → improved MITM log (2026-10-22)

Task: "actually check the decompiled protocol and adjust our mitm log better."
Method: Ghidra headless (C:\Tools\ghidra_12.1.4_PUBLIC, project `cwo69` =
cubeworld-avx2.dll, the shipped 69bc9c7e build) with custom post-scripts
(`TagScan`, `TagAddrScan`, `DecompDump` — archived in `re/ghidra-scripts/`;
dumps in `re/decomp-2026-10-22/`). The codeonly DLL has no data sections, so
string/RTTI work targeted the real installed
`cubeworld-avx2.dll` (114,590,744 B; PE base 0x180000000).

## Decompiled ground truth

1. **Charlist slot widget** — RTTI `plasma::character_slot_widget`:
   - ctor FUN_18021f040: 8 slots; init writes the vftable
     `plasma::character_slot_widget::vftable`.
   - render FUN_18021f8b0: two xrefs to the `"EMPTY SLOT"` string
     (VA 0x18048082d, file off 0x47fc2d). Per slot (stride 0x20):
     `*(bool*)(widget+0xc827c+i) = slot->level(+0x18) != 0`;
     `level == 0` → blits literal 10-char "EMPTY SLOT";
     else renders `char* name` at slot+0x10 (plus a selected-slot shade via
     a registry lookup `DAT_180578fe0+0xe2d6170`).
   - Same pattern in FUN_18021f040's static slot-grid painter (`iVar24==8`).
   - RTTI also exposes `character_creation_widget@plasma`,
     `player_nameplate_widget@plasma`, `world_map_navigation_widget@plasma`
     (only ~50 RTTI entries survive in the binary).

2. **Record tag addressing** — no immediates exist for 0x4c22-family tags
   (client never compares them numerically as constants); structure derived
   from verified pairs: **tag = (block << 6) | varIdx**:
   - 0x0174 = blk5/v52 name, 0x0178 = blk5/v56 level (matches the widget's
     name/level fields feeding the charlist).
   - roster rows blk304: 0x4c22 v34 name, 0x4c26 v38 level, 0x4c28 v40 flag;
     second char 0x4c2a v42, 0x4c2e v46, 0x4c30 v48.
   - new-build sheet rows blk313 (0x4e62/0x4e66/0x4e68/0x4e6a/0x4e6e/0x4e70)
     reuse the blk304 var layout exactly (cap-1235 ticks 14–16).
   - blk0 = control grammar; blk5 = char sheet (odd flag family 0x0147,
     0x0149..0x0169 = vars 7..41 step 2 in the new build).
   - Negative results: tags are NOT string hashes (djb2/fnv/sdbm/bkdr/crc16
     brute force vs 0x174/0x178/0x4c22... all miss; `re/decomp-2026-10-22/
     hash_guess.py`); no data tables hold the tags; the BABEC0DE handshake
     magic does NOT appear in the game DLL (launcher-side or computed).
   - cap-1235's account character was **ILADRIS LV7** (VAELSEN was the name
     being created in that session).

## MITM log changes (CWO/tools/packet_decode.py + udp_relay.py)

- `packet_decode.py`:
  - `tag_addr(t)` = (t>>6, t&0x3f); `one_line()` renders unnamed tags as
    `0x014b/b5v11` (self-documenting addressing in every log line).
  - TAG_NAMES: 0x4c22 family → roster-name/level/flag-1/2 (was snap-*);
    new-build rows 0x4e62 family named sheet-name/level/mid/flag (a/b);
    0x0147 → sheet-flag-odd. Header comment carries the decompiled truth
    incl. the slot-widget gate (8 slots × 0x20, name@+0x10, level@+0x18,
    EMPTY SLOT iff level==0).
  - decode_03 record dicts now include `blk`/`var`; entities include
    `(roster)`/`(sheet)` markers; STR_TAGS + 0x4e62/0x4e6a (names decode).
- `udp_relay.py`:
  - JSONL `records` tuples (5-shape `[tag,name,cnt,vals,str]`, consumed by
    Blazor GameService.cs:502 — shape preserved) now fill empty names with
    `b<blk>v<var>`, so the CWOL+ log shows addressing instead of raw tags.
  - Startup log rotation: >500 MB → single `.old` generation (the append
    log had grown to 8,267 MB; rotated live on 2026-10-22, relay now on a
    fresh log).
- py-compile verified; live spot-checks: tape tick-102 roster packet
  (CAELSEN LV7 entities + 0x0174 blk5/v52) and cap-1235 tick-15 catalog
  (ILADRIS entities incl. both sheet rows, odd flags named, unknowns as
  b#v#).

## Operational state after this pass

- Fresh EU relay running (pid from `python ... udp_relay.py --listen
  127.0.0.1:1235 --target 34.175.248.218:1235`), log rotated to
  `run-mitm/udp-relay.log.old` (8.2 GB — user may delete).
- 1236/1237 relays are spawned on demand by CWOL EnsureUdpRelays with the
  new code.
- TWO WollayEmu.Game instances were seen holding 127.0.0.2:1235 and
  127.0.0.3:1235 (replay vs custom legs, independent world state) — worth
  consolidating later (CWOL's EnsureCustomServer spawns one while an older
  manual instance holds the other IP).
- Ghidra project `cwo69` holds cubeworld-avx2/baseline (analysis cut short:
  several functions decompile empty — use DecompDump, which falls back to
  disassembly). CWOL.Blazor's GameService.cs has not been rebuilt this pass
  (no C# changes needed — the 5-tuple shape is preserved).
