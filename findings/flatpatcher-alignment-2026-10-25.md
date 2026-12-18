# Flatpatcher alignment (seedpatcher family) + documentation (2026-10-25, turn 2)

User asked: store the documentation of how the mixed world happened + how to
reproduce (and how to NOT), and make the flat world a "flatpatcher" analogous
to the seedpatcher. Delivered:

## 1. Documentation — docs\mixed-world-flatpatch.md (NEW, canonical doc)
- The mixed world: symptom, the client-side-terrain context, the confirmed
  root cause (emu leg never injected the DLL at launch; DLL arrived 13s
  late via the speed control → 11-14s stock window around spawn), with the
  verbatim panel-log timeline.
- HOW TO REPRODUCE deliberately (A/B): revert the post-launch inject gate to
  emuHosted-only (or just never touch a speed control) → stock-center /
  reseeded-rim; evidence method (blazor-client.log timestamps vs
  speedhack.log attach/armed lines, gap > ~2s = stock window).
- HOW TO NOT: the emu|emuHosted post-launch inject + seedwatcher 50ms
  cadence; verification checklist (patchdll line within ~1s, hits=602
  before world entry, no seam).
- The flatpatcher: full RE (31-caller height blender 0x10C2A0, exact 16-byte
  tail at 0x10CCEF, cache-writer thunks 0x113630/0x113633, ICF sibling
  0x46DCxx), the 3-row patch table with sig/rep hex, enable/tune (panel
  switch + height input), verify (speedhack.log hit lines, expect 4),
  limitations (water stays noise-driven - raise height if lakes appear;
  one-shot arm semantics).
- New-release procedure: sigscan coverage + the re-derivation recipe
  (anchors: terrain_generation_rejected string xref, comiss consts
  0x4D1350/0x4D1354; helper tools find-flat-site.py / dump-flat-region.py /
  flat-sig-check.py / callers-blender.py; fallback-rel32 drift handling).
- File map (all touchpoints).

## 2. Flatpatcher naming aligned to the patcher family
- Gate file renamed flatworld.txt -> **flatpatch.txt** (matches
  seedpatch.txt/guardpatch.txt/domainpatch.txt).
- DLL log tag "flatpatch" everywhere (armed/first-scan lines +
  sig_patch_scan tag); panel log lines "flatpatch: armed/cleared".
- speedhack.c: g_fpath strcpy, comments, arm + watcher log strings.
- GameService.cs: FlatWorldFile -> run-mitm\flatpatch.txt, log lines,
  comments. UI option names stay FlatWorld/FlatWorldHeight (user-facing).

## 3. Version-verification coverage (cookbook §1 flow)
- tools\sigscan01112.py now parses g_flattab (regex block after the seed
  table) + docstring expectations: flat_height 2 hits, fallback A/B 1 each,
  rel32 drift note. RUN against 854fba2e:
  [flat] flat_height blend->const  2 hits 0x10CBEF, 0x46DC8E (.text)
  [flat] flat_fallback A call->mov 1 hit  0x10CC3A (.text)
  [flat] flat_fallback B call->mov 1 hit  0x46DCD9 (.text)
  (the only misses: seed zone1/zone2 a-variants — expected, b-variants hit).
- UPDATE-COOKBOOK.md §1 row list now includes the FLATPATCH rows + pointer
  to docs\mixed-world-flatpatch.md.

## 4. Rebuild + deploy state (current)
- speedhack-x64.dll rebuilt after the rename: 449,044B sha 55975B81...,
  deployed to ALL THREE consumers (CWO\tools, CWO\WollayClient.Blazor,
  run-mitm). Binary-verified in run-mitm copy: row-name strings
  ("flat_height blend->const" etc.), "flatpatch armed" string, sigA bytes
  C5FA5EC2C5A258C0C5DA5ECAC5FA58D7, repA bytes
  B800009643C5F97EC0C5FA10D0 all present. (The gate-file literal shows no
  contiguous string — gcc inlines the short strcpy literals as instruction
  immediates, same as seedpatch.txt, which also has no contiguous string.)
- Panel rebuilt clean (0 errors) with the flatpatch.txt gate.
- STILL DEFERRED (user mid-session): panel §4b republish + restart so the
  injection fix + flatpatch gate + account fix + seed fallback go live;
  then the verification checklist in docs\mixed-world-flatpatch.md §1/§2.

## Correction vs the previous findings record
mixed-world-fix-flatworld-2026-10-25.md (turn 1) used the flatworld.txt
naming; the canonical name is now flatpatch.txt per this turn. The docs file
(docs\mixed-world-flatpatch.md) is authoritative.
