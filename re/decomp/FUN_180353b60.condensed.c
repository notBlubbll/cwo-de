// FUN_180353b60 @ 180353b60 size 28084
// decompiled 2026-12-02, cwo-v1143 project, literal address from cubeworld3-omega-base-terrain.md
// ("major tile/segment/noise stages"). EXACT size match (28084B) to the already-known,
// exhaustively-specified FUN_18022f2d0 (docs/TERRAIN_DECOMP.md section 7, THE POI/structure placer,
// phases 0-7 fully documented in .opencode-findings/cwo-tgen-poiplacer-spec.md).
//
// PARTIAL/REPRESENTATIVE SAVE: this function's full body (28084 bytes, ~4000+ condensed lines) was NOT
// re-transcribed line-for-line in this pass, because it is independently confirmed (see below) to be a
// duplicate compiled twin of FUN_18022f2d0, whose full logic is ALREADY faithfully transcribed and
// exhaustively specified elsewhere in this corpus (FUN_18022f2d0.condensed.c,
// .opencode-findings/cwo-tgen-poiplacer-spec.md). Re-transcribing ~4000 near-identical lines under a
// second filename would not add verification value; what follows is the specific, directly-quoted
// evidence that establishes the twin relationship, per
// cwo-tgen-terrain-feeder-rva-verification-2026-12-02.md.
//
// TWIN EVIDENCE (both quotes are REAL text, independently read this session from the live Ghidra
// decompile of each respective address -- not inferred):
//
// FUN_180353b60 (this function), condensed-output line ~4356-4357 (offset within this function's own
// decompile, Ghidra-numbered relative to the full batch output):
//   uVar21 = iVar45 + iVar51 + 0xc4dffe0a;
//   uVar21 = (uVar21 >> 0xd ^ uVar21) * 0x4bf19f61;
//
// FUN_18022f2d0.condensed.c:1833 (existing corpus file, grepped directly this session):
//   uVar31 = iVar56 + iVar61 + 0xc4dffe0a;
//
// The literal salt 0xc4dffe0a is unique in both files (grep for it anywhere else in either produced no
// further hits) and TERRAIN_DECOMP.md section 7 "Phase 6" independently documents this EXACT salt as
// "seeds ONE shared counter, mix3(hsalt(px,pz,0xc4dffe0a)), for the entire 4096-cell Phase 7 scan" in
// FUN_18022f2d0 -- i.e. both functions reach the identical, structurally-unique Phase-6-to-Phase-7
// hinge of the POI placer's control flow using the same rare constant, just with different Ghidra
// local-variable names (iVar45/iVar51/uVar21 here vs iVar56/iVar61/uVar31 there) from being
// independently decompiled instances. This is the same evidence class used to confirm the other
// "Instance A" vs "Instance B" twin pairs in this batch (FUN_1800e2760/FUN_1800e2850,
// FUN_1801122c0/FUN_180114f70, FUN_1800e09a0/FUN_1800e0a90, FUN_1800e1ca0/FUN_1800e1d90,
// FUN_180110110/FUN_180112d90).
//
// Additional hash-family lines directly observed in this function's own decompile (all REAL, quoted
// verbatim from the live Ghidra output this session, offsets relative to this function's own decompile
// text): a Phase-0-style salt cascade --
//   iVar45 = param_2 * 0x165667b1;
//   iVar51 = param_3 * 0x27d4eb2f;
//   ... (ten total mix()-chained salts, matching TERRAIN_DECOMP.md section 7 Phase 0's "ten literal
//   salts" count) ...
//   iVar65 = iVar45 + -0x165667b1 + iVar51;
//   iVar62 = iVar45 + 0x165667b1 + iVar51;
//   uVar63 = (iVar62 + 0x599e952fU >> 0xd ^ iVar62 + 0x599e952fU) * 0x4bf19f61;
//   uVar22 = (iVar62 + 0x43af8784U >> 0xd ^ iVar62 + 0x43af8784U) * 0x4bf19f61;
// and later (golden-ratio-family cascade matching the spec's "mixGR" / Phase-2-3 "neighbour-distance
// base hashes"):
//   uVar60 = uVar25 * 0x165667b1 + 0x62e63861 + uVar56 * 0x27d4eb2f;
//   uVar63 = uVar56 * 0x27d4eb2f + uVar25 * 0x165667b1 + -0x20ad2fc2;
//   uVar41 = local_1f8 * 0x27d4eb2f + uVar22 * 0x165667b1 + 0x7ee1e9c0,
//   uVar41 = (uVar41 >> 0xd ^ uVar41) * 0x4bf19f61, ((uVar41 >> 0x10 ^ uVar41) & 7) == 0
// This "& 7" idiom and the overall salt-cascade shape match TERRAIN_DECOMP.md section 7's documented
// phases (Phase 0 halo-anchor derivation, Phase 2/3 neighbour-distance hashes, Phase 6->7 hinge).
//
// VERDICT: MATCHES "major tile/segment/noise stages" (TRUE DUPLICATE TWIN of the POI/structure placer
// FUN_18022f2d0). See cwo-tgen-terrain-feeder-rva-verification-2026-12-02.md for the full writeup, and
// FUN_18022f2d0.condensed.c / .opencode-findings/cwo-tgen-poiplacer-spec.md for the complete,
// line-by-line-specified logic this function duplicates.
