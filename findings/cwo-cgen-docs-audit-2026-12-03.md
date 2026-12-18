# cwo-cgen documentation audit — 2026-12-03

Scope: make every claim in the `cwo-cgen` documentation match the evidence. Edits were made only to `README.md`, `docs/*.md`, `docs/parts/*.md`, `docs/findings/*.md` and two `tools/*.py` **docstring headers**. Nothing was committed. `creaturegen/*`, `web/*`, `tools/*.js` were not touched (their working-tree diffs belong to other agents, including the pre-existing `web/index.html` and `web/css/style.css` changes, which are intact).

Evidence used: the real binary `C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll` (SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`, 5,968,408 bytes, hash re-computed here); direct calls into that DLL through `ctypes` ("oracle": dispatcher RVA `0x145690`, rig RVA `0x140E60`); Ghidra 11.4.3 decompiles of the real 0.2.5 program via `ghidra025-safe.ps1`; `pefile`/`capstone` byte and disassembly checks; and the repo's own `tools/generated/parity_report.md` (recorded WASM hash `473c7f46…` matches the shipped `omega-025.wasm`).

Probe scripts: `C:\Users\User\AppData\Local\Temp\opencode\cgen-docs-*.py` (bald / bald2..8, undead..undead6, cov, closures, jumptable, jumptable2, parts-addrs, final-audit). Decompiles: `C:\Users\User\AppData\Local\Temp\opencode\cgen-docs-decomp-heads2.txt`, `cgen-docs-decomp-undead.txt`.

---

## 1. Task 1 — the wrong SHA-256

The string `c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2` is the release **folder** name. The DLL's real hash is `574fe21b…`. Fixed in 25 prose locations. A grep for `SHA-?256[:\s`]*c5c08b24|hash:\s*c5c08b24` over all owned files now returns nothing.

| File:line | Before → after | Why |
|---|---|---|
| `README.md:7` | `(SHA256: c5c08b24…)` → `(SHA256 574fe21b…; the c5c08b24… string … is only the legacy game-lib\releases\ folder label, not a file hash)` | wrong hash in prose |
| `docs/CHAR_TGEN_RULES.md:3` | `(SHA256 c5c08b24…)` → real hash + folder-label note | " |
| `docs/OMEGA_025_GENERATORS.md:3` | " → " | " |
| `docs/SPECIES_TABLE.md:368` (old line no.) | `(SHA256 c5c08b24...)` → real hash + note | " |
| `docs/WOLLAY_VERIFICATION.md` footer | `(SHA256: c5c08b24...)` → real hash + note | " |
| `docs/parts/ACCESSORY_PAINTERS.md:3`, `GENERATOR_CORE.md:3`, `PRNG_SYSTEM.md:3`, `SPECIES_HANDLERS.md:3`, `VOXEL_PRIMITIVES.md:3`, `LIMB_PAINTERS.md:4` and `:703` | full wrong hash → real hash + note | " |
| `docs/parts/BODY_PAINTERS.md:5` | wrong hash → real hash; **"complete verification" → "decompilation-based analysis"** | the doc is a 0.2.1 analysis, not a verification |
| `docs/parts/HEAD_PAINTERS.md:3` | `(SHA256: c5c08b24...)` → real hash | " |
| `docs/findings/`: `accessory-painters-verification.md:4`, `body-painters-verification-2026-11-28.md:4`, `creature-additional-features.md:3`, `creaturegen-prng-reverse-engineering.md:239`, `head-painters-verification-20261128.md:4`, `limb-painters-analysis.md:5` (also `hash:` → `SHA256`), `prng-verification-report.md:4`, `seed-name-appearance-system.md:3`, `species-dispatch-system.md:3`, `species-dispatch-verification-2026-11-28.md:4`, `voxel-primitives-analysis.md:3`, `generator-core-verification-2026-11-28.md:4` (`(SHA256: c5c08b24fcc)`) | wrong hash → real hash (+ note) | " |
| `tools/extract_omega025_all.py:4` (docstring) | `(SHA256 c5c08b24...)` → real hash + "the c5c08b24... string in DLL_PATH below is only the legacy release folder name" | header comment only |
| `tools/extract_omega025_wasm.py:4` (docstring) | same | " ; the file's own `EXPECTED_SHA` on line 26 was already the correct hash |

**Left intact on purpose (correct as written):**

- Every **path** occurrence: `tools/build_web_assets.py:20`, `tools/convert-cub-to-json.py:49`, `tools/extract_omega025_all.py:26`, `tools/extract_omega025_wasm.py:23`, `tools/parity_oracle.py:29`, `docs/findings/species-dispatch-verification-2026-11-28.md:122`, `025-native-mob-ai-policy.md:5`, `OMEGA-025-CREATURE-PLACEMENT.md:5` — these are the real folder name.
- Files that already stated the right hash and used the long string only as a release label: `025-native-fall-report-and-respawn.md:5`, `025-native-mob-ai-policy.md:5`, `OMEGA-025-CREATURE-PLACEMENT.md:5`.
- Plain build/folder shorthand with no hash claim: `(c5c08b24)` in `body-scales-rand-fix.md`, `limb-painters-verification-2026-11-28.md`, `lower-leg-proper-implementation.md`, `origin-body-detail-verification.md`; `(build c5c08b24)` in `mob-character-procedural-seeding-2026-11-28.md`; "build c5c08b24" in `025-custom-mob-spawning.md`, and the `c5c08b24` mentions in the `025-creaturetest-*` findings.

**Left for the core/painter agents (not in my ownership):**

- `creaturegen/painters/limbs.h:6`, `creaturegen/prng.cpp:6`, `creaturegen/prng.h:6` — ` * Binary: c5c08b24fcc…` code comments.
- `web/js/cgen.js:149` — "canonical 0.2.5 binary (build c5c08b24, …)" (this one reads as a build label; harmless, but worth a glance).
- `tools/extract_omega025_all.py:115` — **executable code**: `"dllSha256": "c5c08b24fcc…"` writes a wrong hash into the generated `omega-procedural.json`. It is a real bug but outside "header comments only".
- `tools/extract_omega025_wasm.py:54` (`raise ValueError("Expected 0.2.5 AVX2 DLL (c5c08b24...)")`) and `:237` (template for the generated-file header `tools/generated/Omega025Program.inc:1`) — code strings; the label is not wrong, just ambiguous.

---

## 2. Task 2 — `docs/WOLLAY_VERIFICATION.md`

The file was rewritten (same structure, Wollay's snippets kept verbatim). Every status now cites its evidence.

### What the evidence shows

Measured by painting heads through the real dispatcher (`RVA 0x145690`, slot 0), 400 `detail_seed` values, `body_seed` fixed at `0x62B3F1E4` (and spot-checked at other body seeds). A head is "bald" when its top-most occupied slab has the skin colour.

| Rule | Result on the real 0.2.5 DLL | Decompile |
|---|---|---|
| Human male bald (10%) | bald on 42/400 detail seeds; the bald set is **exactly** `{d : lane(d, 7) % 10 == 0}` (symmetric difference 0). Females 0/400. Independent of `body_seed`. | painter `FUN_1803c86b0` (RVA `0x3C86B0`, size 11,383) |
| Elf male bald | identical to human male: same 42/400 set | same painter `0x3C86B0` (not stated by Wollay; found here) |
| Dwarf male bald (50%) | bald on 188/400 detail seeds (47%). Females 0/400. Detail-seed driven. **Exact predicate not identified**: no `lane(d, salt) % m == r`, `& mask == r` or bit test for any salt ≤ `0x20000`, and no two-hash XOR/add/sub/mul combination of small salts, reproduces the observed set. `lane(d, 7) % 2 == 0` (the formula in `CHAR_TGEN_RULES.md`) predicts 196/400 with symmetric difference 200/400 — it is bald on the *opposite* seeds. | painter `FUN_180400400` (RVA `0x400400`, size 47,163); gate not located in the decompiler output |
| Undead angry in neutral mood (50%) | the neutral head already has angry brows on exactly `{d : lane(d, 8) & 1 == 1}` (symmetric difference 0 over 400 seeds; 203/400). True for undead male (`#10`, diff bands 80–84 vs 97–102 voxels) and female (`#11`, 56–60 vs 70–75). | **found verbatim** in `FUN_1803cdcb0` (RVA `0x3CDCB0`, size 44,727): `bVar22 = 2; if (((uVar56 >> 0xf ^ uVar56) & 1) == 0) bVar22 = param_6; if (param_6 != 0) bVar22 = param_6;` then `FUN_1803cc960(param_1, 6, 0xf, …, bVar22, 0)` and `FUN_1803cc960(param_1, 0xb, 0xf, …, bVar22, 1)`. `FUN_1803cc960` (RVA `0x3CC960`, size 1,222) draws brows from its 6th argument (raised for 1/4, slanted for 3 and 2) and contains no hash. |

### Relabelled claims in the document

| Entry | Before | After |
|---|---|---|
| §1 Undead angry | `✅ VERIFIED`, "Checked via species type ✅ Logic preserved" | **CONFIRMED IN BINARY** (`lane(detail, 8) & 1`, overridden by a non-neutral expression). **PORT GAP**: `head.cpp:404` is `lane(seed, 0x16) & 1`, a different salt, applied to every species, with no undead or neutral-expression condition. |
| §2 Human male bald | `✅ VERIFIED`, "✅ Logic in HairPainter" | **CONFIRMED IN BINARY** (`lane(detail, 7) % 10 == 0`). Port: the same rule now exists in `hasHair_025` (`head.h:108-114`, used at `head.cpp:781`) — **added by another agent on 2026-12-03 while this audit was running**. The port's hair colour/style seed (`body + 0xea`) and bald head shape are **UNVERIFIED**. |
| §3 Dwarf male bald | `✅ VERIFIED`, "baldness check happening in the species-specific caller" | **GATE CONFIRMED IN BINARY** (188/400); exact predicate **UNVERIFIED**. **PORT GAP**: `hasHair_025` returns `true` for dwarves. The quoted `calculateStyle` (`head.cpp:612-624`) is a hairstyle picker, not a baldness check. |
| "Salt 0xEA confirmed" | `✅` | **UNVERIFIED** for 0.2.5; the value comes from the 0.2.1 lambda notes |
| Hash section | "MurmurHash3-style finalizer" | the hash is confirmed in the binary, but it is **not** MurmurHash3 (see §3 below) |
| "All three … are verified against our reverse-engineered implementation" | bold conclusion | replaced by a per-snippet table; the 2026-11-28 claim is explicitly retracted |
| Additional discoveries §1 (`head.cpp:126-150`) | quoted a `switch (race / 2)` with `case 4: Lizardman`, `case 5: Undead`, `case 7: Orc` and ear notes | **the quote did not match the source**. Real code: `case 3: Goblin; case 7: (unused?)` share the green formula, `case 4/6` Lizardman/Frogman, `case 5` Undead, default Elf/Human/Dwarf/Orc. Replaced with the real code. |

### `file:line` citation check (against the working tree at the end of the audit)

| Citation | Points at the quoted code? |
|---|---|
| `head.cpp:403-405`, `:425`, `:612-624`, `:754`, `:792→796`, `:126-150→152` | yes (line numbers for snout and the switch end moved by +4 because of the other agent's edit; the doc now cites the current numbers) |
| `head.cpp:776-787` | was correct when the task was written; now `776-791` because of the new gate comment and condition — doc updated |
| `prng.h:49-54` | yes at time of writing; `prng.h` is being edited by another work stream, so the doc says the number may move |

Note: the parallel agent's file `C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings\cwo-cgen-painters-verify-2026-12-03.md` **does not exist** (checked at the start and again at the end), so there was nothing to fold in; the binary questions above were settled directly instead.

---

## 3. Task 3 — sweep of the other docs

### 3a. Coverage statement (precise)

"203 / 203" means every species has a model in the viewer. It does not mean every model is generated from the game's code. Against the real 0.2.5 DLL (my own dispatcher probe, `tools/generated/parity_report.md`, and `.opencode-findings/cwo-cgen-viewer-parity-2026-12-03.md` agree):

| Class | Count | Species | Evidence |
|---|---:|---|---|
| Procedural, lifted from the DLL's machine code (`web/wasm/omega-025.wasm`) | 37 | `#0..#35`, `#202` | byte-identical to the DLL: 1304/1304 (species, slot, seed) tests over 8 seed pairs (`parity_report.md`); 1956/1956 over 12 seed pairs (viewer-parity findings) |
| Hybrid (DLL-lifted head + `.cub` body) | 2 | `#130`, `#131` | head byte-identical |
| Static `.cub` + `0x140E60` rig | 163 | all others except `#36` | bundle bytes equal the game files (163/163) |
| Approximated | 1 | `#36` Water Bubble | no closure from `0x145690`, no creature `.cub`, and the only species on the dispatcher's default target |
| Hand port (`creaturegen/`) | — | — | **no output-level comparison against the DLL exists anywhere in the repo**; its fidelity is unverified |

- "74 closures" = **74 distinct closure functions** (unique invoke RVAs, counted here); they are used in **163 (species, slot) places** across 39 species. Both numbers are real; the docs never said which was which.
- Dispatch: the real species table is at VA `0x180506C10` (RVA `0x506C10`), 199 entries for IDs **4..202**, **138 distinct targets = 137 handlers + 1 default** (`0x1801453B9`). Verified by decoding the table and by disassembling `FUN_180140e60`: `mov r10d,[rcx+4]; add r10d,-4; cmp r10d,0xc6; ja 0x1801453b9; lea r11,[rip+0x3c5cd9]; movsxd r10,[r11+r10*4]; add r10,r11; jmp r10`.

### 3b. Edits made

| File:line | Before → after | Why |
|---|---|---|
| `README.md:5,7,11` | "1:1 C++ replication", "replicates that system exactly" → a C++ replication with two implementations of different fidelity | not byte-exact |
| `README.md` new section "📊 Coverage status: how exact is this repo" | added the coverage table above + anchor link from line 7 | the coverage claim was not precise |
| `README.md` tree | removed `web/sprites/omega-procedural.json` (does not exist); added `web/wasm/omega-025.wasm`, `creature_size.h`, `extract_omega025_wasm.py`, `generated/parity_report.md`; "Verified PRNG + exact Omega playable painters" → "Hand-written PRNG + painters (fallback, approximate)" | tree described files that do not exist |
| `README.md` "✅ Verified Against Wollay's Code" → "🔍 Checked Against Wollay's Published Code" | the three `✅ Confirmed` lines replaced with the binary result and the port status | same hollow claims as `WOLLAY_VERIFICATION.md` |
| `README.md` "Two Seeds" | "combined into a 64-bit seed" → each seed is hashed as its own 32-bit lane (`lane(body, n)` / `lane(detail, n)`); the 64-bit form is described as something the port documents in some interfaces | the binary never combines them; baldness and the angry bit are detail-seed lanes |
| `README.md` "MurmurHash3-style finalizer" / "`0x27d4eb2d` MurmurHash3 finalizer" / credit "MurmurHash3 by Austin Appleby" | → a custom hash built from xxHash32's primes; credit → xxHash by Yann Collet | `0x27d4eb2f` = `XXH_PRIME32_4`, `0x165667b1` = `XXH_PRIME32_5`; MurmurHash3's finalizer constants are `0xff51afd7` / `0xc4ceb9fe1` |
| `README.md` Statistics | "197 species (4-200)", "175 unique handlers" → 199 ids (`4..202`), 137 + 1 default, 74 functions / 163 uses; unverified counts marked as not re-checked; "~400KB" dropped (no source) | wrong figures (see dispatch above) |
| `README.md` Reverse Engineering Method | "Dynamic analysis with x64dbg and Cheat Engine", "Validation against in-game creature appearance" → calling the DLL, decompiling/disassembling, comparison with the snippets; states that the port has not been compared output-for-output | no record of in-game validation for the port |
| `README.md` viewer section | "161 static .cub", `omega-procedural.json`, "6 seed presets" → 163 `.cub`, live WASM, `#36` approximated; note that the inspector's baldness label is a guess | stale / wrong |
| `README.md:269` (footer) | "Last updated: 2026-11-29" — left as is | cosmetic; not changed |
| `docs/SPECIES_TABLE.md` overview | "Creaturegen Range 4-200 (197…)", "175 unique handlers", "Jump Table RVA 0x4ECB14" → 4-202, 137 + 1, `0x180506C10` | wrong |
| `docs/SPECIES_TABLE.md` "Creaturegen Dispatch" | `cmp r10d, 0xC4 ; check bounds (196)` → the real instruction sequence | wrong |
| `docs/SPECIES_TABLE.md` ground-truth table | rows "161 static" + "Special/Effect 3 (#36, #114, #201)" → "163 static" + "No painter and no .cub: 1 (#36)"; "100% coverage" → definition of 203/203; `CreatureModels025.json` → `creaturegen/creature_models.json` | `#114` and `#201` are ordinary `.cub` models; no `CreatureModels025.json` exists |
| `docs/CHAR_TGEN_RULES.md:105-111` (head table) | Dwarf "50% bald (`% 2 == 0`)" → 188/400, exact hash not identified, `% 2 == 0` does not match; Undead `& 1` → `lane(detail, 8) & 1`; "Live in `web/wasm/omega-head.wasm`" → `omega-025.wasm`; "Size" byte column removed; note added that the hand port implements the human/elf gate only | disproven formula; file does not exist; the byte sizes match neither Ghidra's function sizes nor any source in the repo |
| `docs/CHAR_TGEN_RULES.md:59` and `docs/OMEGA_025_GENERATORS.md:89` | "Verified 16,240/16,240 zero-diff …" — **left unchanged** | see Honest gaps: could not be reproduced, could not be refuted |
| `docs/HASH_CONSTANTS.md:7,24,32,34` | "MurmurHash3-style finalizer", "MURMUR_FINAL … MurmurHash3 finalizer constant" → xxHash32-derived | wrong family |
| `docs/parts/*.md` (all 8) | added a dated **Build note** under the header: the function addresses are from the **0.2.1** build (`re\v021\cubeworld-avx2.dll`, SHA256 `bc312b1943554c991ac81ae1f4b54b15a734c7ca5295562e2046fddc07b5a3d4`) | measured: of 96 `0x180…` function addresses cited in these 8 files, 88 are 0.2.1 function starts and 8 are 0.2.5 (per build `.pdata`); after the hash fix the headers named the 0.2.5 binary, which would have been more misleading |
| `docs/parts/HEAD_PAINTERS.md:5` | "Status: Verified against binary decompilation" → notes from the 0.2.1 build; points to the 0.2.5 painters and to `WOLLAY_VERIFICATION.md` | the file's own §"Wollay's Rules" says the gates were "NOT FOUND", contradicting the old ✅ in `WOLLAY_VERIFICATION.md` |
| `docs/parts/BODY_PAINTERS.md:5` | "complete verification" → "decompilation-based analysis" | not a verification |
| `docs/parts/SPECIES_HANDLERS.md` header | "VERIFIED from binary + existing implementation" → superseded notice with the real dispatch disassembly and table facts | the file's "175 handlers at 0x4ECB14" is wrong |
| `docs/parts/PRNG_SYSTEM.md` §4.1, §6.1, §7 | "CRITICAL: Incorrect test vectors in prng.h … WRONG" → resolved: `prng.h` now has the correct vectors (all re-computed here and matching: `appearance_hash(0)=0xc0a9496a`, `(1)=0x27922c9d`, `(0x12345678)=0x45adcdd4`, `(0x3d)=0`, salted `(0,2)=0xc6793575`, `(0,3)=0x87d06fbe`, `(0x1000,0xea)=0xd7950142`, `(0x1000,0x13af)=0xc2f4ac4a`, `position_hash(64,64)=0xa9f28f7a`, `(128,256)=0x1013a9fd`, and the seed `0x1234` derived table); salts "✅ VERIFIED" → "0.2.1 only"; "MurmurHash3 finalizer constant" → xxHash-derived | stale contradiction with the code; salts not re-checked on 0.2.5 |
| `docs/findings/species-dispatch-system.md:33-35` | `CreatureModels025.json`; "IDs 4-200" → `creature_models.json` + dated correction (4..202, 137 + 1, `0x180506C10`) | stale |
| `docs/findings/species-dispatch-verification-2026-11-28.md`, `generator-core-verification-2026-11-28.md` | dated correction notice added under the title; original text kept | reports state the wrong dispatch figures as "VERIFIED" |

### 3c. Relabelled-claims list (summary)

1. `WOLLAY_VERIFICATION.md` §1–§3: `✅ VERIFIED` ×3 → CONFIRMED IN BINARY (with predicates) and PORT GAP / MATCHES for the port.
2. `README.md` "✅ Verified Against Wollay's Code": `✅ Confirmed` ×3 → binary result + port status.
3. `README.md:7`, `:11`: "1:1 replication", "replicates … exactly" → replication with stated gaps.
4. `README.md`, `SPECIES_TABLE.md`, `OMEGA_025_GENERATORS.md`: "161 static .cub" / "Special/Effect 3" / "100% coverage" → 163 / 1 approximated / definition of 203/203.
5. `SPECIES_TABLE.md`, `SPECIES_HANDLERS.md`, two findings: "175 unique handlers", "IDs 4-200", "jump table RVA 0x4ECB14" → 137 + 1, 4..202, `0x180506C10`.
6. `CHAR_TGEN_RULES.md` §4: Dwarf "`% 2 == 0`" → exact hash not identified; "Live in `omega-head.wasm`" → `omega-025.wasm`.
7. `CHAR_TGEN_RULES.md` §4: Human "10% bald (`lane(detail, 7) % 10 == 0`)" and Undead "`& 1`" — **confirmed**, now marked with the 400-seed evidence.
8. `HASH_CONSTANTS.md`, `PRNG_SYSTEM.md`, `README.md`: "MurmurHash3" → xxHash32-derived constants.
9. `PRNG_SYSTEM.md`: "Test vectors ❌ WRONG" → correct; salts "✅ VERIFIED" → 0.2.1 only; `position_hash_3d` stays SPECULATIVE.
10. `BODY_PAINTERS.md`, `HEAD_PAINTERS.md`, `SPECIES_HANDLERS.md`: "complete verification" / "Verified against binary decompilation" / "VERIFIED from binary" → 0.2.1 decompilation notes.
11. All 8 `docs/parts/*.md`: header implied the 0.2.5 binary → explicit 0.2.1 build note.

Kept as verified (evidence holds): the PRNG hash constants and all test vectors in `HASH_CONSTANTS.md`, `CHAR_TGEN_RULES.md` §1 and `PRNG_SYSTEM.md` §3; the entry points and closure RVAs in `OMEGA_025_GENERATORS.md` (39 species and 74 distinct closure functions were re-counted here); the 203-species rig coverage.

### 3d. README encoding

`README.md` is **valid UTF-8 without BOM**, and its tree uses the canonical box-drawing sequences (`├` = `E2 94 9C` ×27, `─` = `E2 94 80` ×70, `│` ×26, `└` ×8, `→` ×4). There are no double-encoded sequences and no U+FFFD. The `dY"?` in the task description is what a cp1252/cp437 console shows for those bytes (`├──` decodes as `â”œâ”€â”€` under cp1252). The file was therefore **not re-encoded** — on GitHub it renders correctly, and rewriting valid UTF-8 risked corrupting it. All edited docs were checked afterwards: UTF-8, no BOM, no mixed line endings.

---

## 4. Honest gaps

- **Dwarf baldness predicate.** The gate is real (188/400, detail seed, males only) but the exact hash is not known. A wide black-box search found no match. Settling it needs the branch around the single hair call in `FUN_180400400` to be read in disassembly. A code comment added today in `creaturegen/painters/head.h:102-107` (not mine) reports two candidate values there, `hash(detail + 9) & 3` and `hash(detail + 10) & 1`, and says no simple predicate on them matched either (best symmetric difference 43/400).
- **The "16,240/16,240 zero-diff" actor-size claim** (`CHAR_TGEN_RULES.md` §3, `OMEGA_025_GENERATORS.md` §4, `creature_size.h` header) was **not reproduced and not refuted**. My attempt called `get_transform` (`0x140E60`) and read its `entityScale` floats, but that returned `(1, 1, 1)` for almost every species regardless of flags, so the probe was not measuring actor size (the `Form` layout the size code reads was not worked out). The claim is specific and plausible; it is left in the docs as reported by its author, and nothing in this audit confirms it.
- **Hand-port fidelity in general.** No output-level comparison of `creaturegen/` against the DLL exists, so this audit can only say which individual rules are present or absent. The port changed during the audit (another agent added the human/elf baldness gate and rewrote `species_dispatch.cpp` from the real binary); the docs describe the port as it stood at the end of 2026-12-03.
- **Hair colour/style seed and bald-head geometry** of the port, and the "goblin haircut" and gradient rows for dwarves: unverified; the binary's hair-shape painter was not decompiled.
- **Salts in `docs/parts/`** (0x15–0x18, 0xEA, 0x3D7, 0xC823, the noise salts) are 0.2.1 values. At least one use differs in 0.2.5 (the gates use detail + 7 and detail + 8); the rest were not re-checked.
- **The web inspector's trait labels** (`web/js/cgen.js:468-473`: `hHair % 10` on the body seed, `hHair % 2`) do not match the binary (baldness is detail-seeded; the dwarf predicate is unknown). `web/*` is outside this audit's ownership; the README and `WOLLAY_VERIFICATION.md` now say the label is a guess.
- **Other "verified" claims not re-checked**: the colour/ear rules in the head-painter table of `CHAR_TGEN_RULES.md` (marked as taken from the WASM lift), the non-playable painter RVAs in §5, and the contents of `docs/findings/*.md` other than the hash strings and the dispatch figures.
- `tools/extract_omega025_all.py:115` still writes the wrong hash into its output JSON (code, not edited — see §1).
- Runner usage note: `ghidra025-safe.ps1` does **not** accept several positional addresses when invoked with `powershell -File` (only the first is bound). It worked with `-Command "… -Script DecompTargets.java -Timeout 300 0xA,0xB"`. `DecompCreate.java` fails to compile in this install (`DisasmFunc.java:22: cannot find symbol`).

---

## 5. Files changed by this audit (26 docs + 2 headers)

`README.md`; `docs/CHAR_TGEN_RULES.md`, `HASH_CONSTANTS.md`, `OMEGA_025_GENERATORS.md`, `SPECIES_TABLE.md`, `WOLLAY_VERIFICATION.md`; `docs/parts/` (all 8); `docs/findings/` accessory-painters-verification, body-painters-verification-2026-11-28, creature-additional-features, creaturegen-prng-reverse-engineering, generator-core-verification-2026-11-28, head-painters-verification-20261128, limb-painters-analysis, prng-verification-report, seed-name-appearance-system, species-dispatch-system, species-dispatch-verification-2026-11-28, voxel-primitives-analysis; `tools/extract_omega025_all.py` and `tools/extract_omega025_wasm.py` (docstring line 4 only; the larger diff in `extract_omega025_wasm.py` is another agent's).
