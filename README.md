# cwo-de — Cube World Omega reverse-engineering corpus

Reverse-engineering work for **Cube World Omega 0.2.5** (`cubeworld-avx2.dll`, SHA-256 `574fe21b…`)
plus the CWO+ / CWOE source.

The game binaries themselves are **not** in this repo — bring your own copy of the release and
match the SHA-256 before trusting any address in here.

## Layout

| path | what |
|---|---|
| `re/` | the RE working directory: Ghidra scripts + tooling (`ghidra025-safe.ps1`, `xref025.py`, `DecompTargets.java`, `DecompCreate.java`, …), the decompile corpus (`decomp/`, `tgen-decompile/`, `struct-decomp2/`, `minimap-decomp/`, `cur/`, `fresh025/`), the 0.2.1-era corpus (`v021/`, `decomp-v021-quarantine/`, kept for lineage), the 2019 comparison material (`cmp2019/`, `cwoml/`), and the analysis dumps/logs |
| `findings/` | working notes — ~370 markdown findings (terrain gen, structures engine, emitters, road/seeding, shaders, voxel mesher, minimap, lighting, post chain, creature gen, …) plus evidence screenshots/captures |
| `docs/` | topic documents: `PROTOCOL.md` (WSP1 pipe protocol), `mixed-world-flatpatch.md` (minimap/discovery/map-baker RE), `MOD-API.md`, `TELEPORT.md`, `CWOE-GUEST-ADMISSION.md`, `client-desync-guard-patching.md`, `UPDATE-COOKBOOK.md`, … |
| `tools/` | the Python/Java/C scanner scripts that produced the dumps (`tools/` = one-off scanners, `tools/cwo-tools/` = CWO tool sources: `plus.c`, mod helpers, patch scripts) |
| `cwo-plus/` | **CWO+** sources: `WollayClient/` (CWO+ companion client — auth, updater, launch, protocol, `GameWatcher.cs` key injection), `CWOL.Overlay/`, `CWOL.Core/`, `Shared/`, and the `CWOL/` launcher UI (Blazor) |
| `cwoe/` | **CWOE** hosted-client source (`WollayClient.Blazor` — the panel/host that builds `cwoe.exe`: `Cwoe.cs`, `CwoeShell.cs`, `GameService.cs`, `Pages/Index.razor`, …) |

## Excluded on purpose

- the game DLL(s) / launcher binaries / extracted `.shaders` (copyright; re-extract from your own install)
- Ghidra database folders (`*.rep` — several hundred MB each), `**.gbf`
- build outputs (`bin/`, `obj/`, `publish/`, `panel-publish/`, native payload DLLs)
- certificates / keys / logs from the emulator (they live in the private emulator repo)

One findings file (`findings/chat-4401-cwol-archive-switch-2026-10-25.md`) had the two pasted service
credential strings replaced with `[REDACTED]`.

## Related repos

- [`cwo-tgen`](https://github.com/notBlubbll/cwo-tgen) — terrain/structure generator ports + live voxel viewer
- [`cwo-cgen`](https://github.com/notBlubbll/cwo-cgen) — creature generator (WASM lift of the painters)
- [`cwol`](https://github.com/notBlubbll/cwol) — Cube World Omega Launcher
- `znw_cwo-emu` (private) — the C# server emulator

## Using the Ghidra tooling

The scripts in `re/` target Ghidra 11.4.3 and the verified 0.2.5 project `cwo025`
(image base `0x180000000`). Named-switch invocation only:

```
powershell -File re\ghidra025-safe.ps1 -Out <out.txt> [-Script DecompCreate.java] [-Timeout 600] -Addrs 0x180000000
python re\xref025.py 0x180000000            # direct callers on the real 0.2.5 DLL
python re\xref025.py --callees 0x180000000  # direct callees
```

Older 0.2.1 addresses (`re\v021\`) must be re-anchored with `tools/tgen_reanchor.py` before use — the
0.2.1→0.2.5 delta is not constant.
