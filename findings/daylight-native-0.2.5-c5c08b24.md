# Native daylight on Windows CWO 0.2.5 — staged, 2026-11-27

**Result:** In a newly panel-launched CUSTOM, CUSTOM-HOSTED or REPLAY game, native daylight holds its existing phase by default. `/day` sets 0.5, `/night` sets 0.0, and it stays there. Stock game time deltas continue to be passed to the stock step. No deployed file or active session was changed; the validation below used private mappings and fixtures, not a game launch or screenshot.

## Installed evidence and rediscovery

The workspace's `game-lib/installed.json:1` has `"active":"c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2"`. `game-version.txt` in that release reads `0.2.5`. `publish-demo` has byte-identical copies. All addresses below are image RVAs, for diagnosis only.

| Backend | SHA-256 of installed DLL | TimeDateStamp / SizeOfImage | Tick arithmetic opcode | Conditional native clock refresh | Command-consumer call → native target |
|---|---|---|---:|---:|---|
| AVX2 | `574FE21BAA2BCE757832DE126ED57941C45433EE96FCED25EE6D7023B75C8F17` | `6AFA22AB / 751000` | `18AA87` | `1A4FE5` | `18AAD9 → 169810` |
| baseline | `F86E660DBCC40DC04018556E08B23EF24A8EE72EABFFD5677E3DB500DF3FC1D8` | `6AFA22AA / 71F000` | `1702A0` | `189D45` | `170303 → 14E1B0` |

* AVX2 `18AA76` divides elapsed milliseconds by the `.rdata` double at `512D50` = `1440000.0`; `18AA85` is `vaddsd xmm0,xmm0,[rax+0x6b4df8]`. `18AAAE` writes the wrapped double; `18AABA` publishes its float to `+0x6b4e00`. Baseline `17028F` divides by the same value, adds at `17029E`, stores the double at `1702D7`, and publishes the float at `1702E6`. The patch changes just the arithmetic opcode (`58` to `10`, native scalar load). The division, wrapping, stores, and subsequent ordinary calls remain native.
* A changed world-clock sample can replace both fields independently. AVX2 `1A4FE5: je 1A504E` encloses exactly the clock conversion and its two stores. Baseline `189D45: je 189DCB` encloses the SSE form. Make that same branch unconditional, landing just after the float store. No other state written within that branch except the clock pair.
* AVX2 `1BE4B1`–`1BE4CD` initializes the subworld clock pair to double `0.4` / float `0.4f`. `167FBE` reads the daylight float for the published world snapshot separately from the preceding advancing double at `+0x1027f7a0`. `16F736` reads daylight for ambient sound. `179079` consumes the snapshot float for lighting; `17F308` reads that same float for the HUD. The HUD's phase mapping selects sprite `0x110` at 0.5 and `0x111` at 0.0. `3B31E0`/`3B322F` load the `0x110` sprite slot / `icon-day.cub`; `3B329D`/`3B32EC` load `0x111` / `icon-night.cub`.
* `CWO/tools/daylight025.h:54–77`: `BYTE *t = daylight_unique(text, len, daylight_tick_pattern[avx]);` and `BYTE *s = daylight_unique(text, len, daylight_refresh_pattern[avx]);`. The compiled resolver verifies each opcode sequence is unique, the RIP-relative divisor, identical accumulated/stored field displacements, adjacent float, same frame object for the command consumer and actual branch destination. Unknown instruction layouts or duplicate candidates leave stock behavior; do not rebase these RVAs by hand. On a changed compiler layout, find the native dt/24-minute-day accumulator again and cross-check the two clock writers and the HUD before changing signatures.
* `CWO/tools/daylight025.h:88–98`: `daylight_stock_step(world, dt);` The existing Plus call-site patcher attaches only the verified post-publication call. Default does not write a preset. Command writes touch the two known daylight fields on the game thread. This path does not replace a timing API or scale a frame/simulation/animation delta.

## Chat and ownership

* `CWO/WollayClient.Blazor/Services/GameService.cs:2374–2375`: `string? daylightToken = PlusAllowedMode(launchMode) ? Guid.NewGuid().ToString("N") : null;` The DLL requires that per-launch token to open a new process-lifetime control mapping. The launch owner is recorded at line 2437. `SetDaylight` also requires that exact live Process object, the permitted mode and exactly one owned PID. There is no fallback window or PID lookup.
* `CWOL/Program.cs:499–505`: `app.MapPost("/api/plus/daylight/{phase}", ...` dispatches only to the local panel. Panel route: `CWO/WollayClient.Blazor/Program.cs:152–156`. Both `CWOL/wwwroot/js/cwol-ws.js:325–332` and `CWOL/wwwroot/js/cwol-chatcmd.js:93–102` consume `/day` and `/night` locally, reject arguments, and distinguish queued from applied.

## Verification (all local)

1. `gcc -O2 CWO/tools/tests/daylight.c CWO/tools/tests/daylight_math.S -o <stage>/daylight-test.exe`. Run the executable with the absolute installed `cubeworld-baseline.dll` or `cubeworld-avx2.dll` path, once with a second `nogate` argument and once without. It maps the installed DLL with `DONT_RESOLVE_DLL_REFERENCES` (no game initialization), runs the production resolver/installer against that private mapping, checks exact pre/post arithmetic opcodes against linked native fixture instructions and executes those instructions. It invokes the installed Plus relay with a fixture stock consumer and checks guarded fields and call deltas.
   - Both backends: `PASS: launch without a daylight token leaves native code untouched`.
   - Both backends: `PASS: relocated/ambiguous/mismatched sites; stock advances; native held/default/day/night/day; refresh skips clock only; 2400 stock calls, original dt and neighbors`.
   - The relocation fixture changes the clock-field offset, section locations and RIP-relative references. It rejects duplicate ticks, duplicate refreshes, a mismatched published field, a changed cycle constant and missing expected code. Mapping commands reopen by name just as the panel does.
2. `dotnet run --file CWO/tools/tests/daylight_panel.cs -- <staged dev WollayClient.Blazor.dll>`: `PASS: day/night mapping + ACK, all three allowed modes, official/MITM/unknown, wrong/no/ambiguous owner, missing/starting/unsupported backend, invalid command`. The test skips the GameService constructor so no ordinary game watchers or connections start.
3. Node VM exercised both actual chat parsers with a stub fetch. `/day`, `/NIGHT`, and `/night` used POST to the expected relative endpoints; extra arguments were consumed locally without a request. Both files also passed `node --check`. Existing `movement_step.c` and `map_reveal.c` fixtures still passed.
4. Temp-staged Release builds succeeded: MinGW native Plus; .NET 11 development panel; CWOO; and `-p:CwoeDemo=true` integrated Windows panel/overlay. Restore used only the local NuGet cache. Development panel: 0 errors (107 warnings in existing code); integrated build: 0 errors (108 warnings).

## Build / deployment handoff

Stage used: `%LOCALAPPDATA%\Temp\opencode\cwo-daylight-ses_de5a94f18ffezTKVOWc86qJbOP`. Its `handoff\` tree mirrors the active development layout. Nothing was copied from it to an active directory.

| Destination relative to workspace root (after normal coordinated shutdown) | Staged SHA-256 |
|---|---|
| `run-mitm\plus-x64.dll` | `DA1BE3BD35648784064F91D5E03C80D648D9E3D36CE7D834CBA8409D227FDD54` |
| `run-blazor\WollayClient.Blazor.dll` | `AF8E985B3CF54C939AE5C15754FFADD625845770608774DF22511520AC6680DB` |
| `publish-overlay\CWOO.dll` | `1C9C26262C885518F888C6E71EF2E991D70C65A924FA63E1FB46E0F6D8C71BB1` |
| `publish-overlay\wwwroot\js\cwol-ws.js` | `1B77AB54B315672A8AD939C473321492DB25AFD822500979779306C9DCD18FEC` |
| `publish-overlay\wwwroot\js\cwol-chatcmd.js` | `559CB5F084E7B08ECEB1CD373AF7A1AF4C1F66358D45635968512C92ABDB6661` |

`CWOL/Program.cs:74–75`: `if (File.Exists(disk)) return File.ReadAllBytes(disk);` — both physical parser files must accompany the host assembly in this deployment. The current dev entry points are `run-blazor\WollayClient.Blazor.exe` and `publish-overlay\CWOO.Overlay.exe`; the changed managed assemblies sit beside these existing hosts. A **new permitted game launch** through the updated panel is required for the per-launch channel. No game DLL or game-server update is needed for daylight.

For a merged build, recompile the final combined `CWO\tools\plus.c` with `gcc -shared -O2 -o <stage>\plus-x64.dll CWO\tools\plus.c` (both `daylight025.h` and `map_reveal025.h` beside the source). Build the final sources in staged copies with `dotnet build CWO\WollayClient.Blazor\WollayClient.Blazor.csproj -c Release` and `dotnet build CWOL.Overlay\CWOL.Overlay.csproj -c Release`; preserve any newer unrelated changes rather than overwriting them with this staged build. For a packaged CWOE release, stage the new DLL at `CWO\WollayClient.Blazor\plus-x64.dll` before publishing with the usual `-p:CwoeDemo=true` profile, and include the two updated chat scripts in the overlay-wwwroot payload. `Cwoe.cs:107–108` materializes the embedded Plus into `run-mitm`. No live deployment, service restart, production connection, or visual-in-game claim is part of this evidence.