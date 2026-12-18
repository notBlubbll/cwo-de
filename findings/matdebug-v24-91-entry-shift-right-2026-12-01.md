# matdebug v24.91 — shift the material-room entry +64 right (2026-12-01)

**User:** "can you move the entry of the material generator a bit more to the
right so i wont get hit by shadows again btw" (clarified: "the matdebug
structure").

## Change
`CWO/tools/matdebug025.h`, `matdebug_from_sheet()`: after the existing sanity
check on the character's live replicated (x,y) (unchanged — still validates
the TRUE position), add a new constant `MD_ENTRY_OFFSET_X = 64` to `x` before
calling `matdebug_place(x, y, floor)`. This shifts where the material room is
carved in world space, along +X — which this file's own naming convention
(`MD_LEFT=-52`, `MD_RIGHT=+52`) already treats as "right" — without touching
the room's internal layout (station grid, walls, far-wall color chart all
stay geometrically identical, just translated).

`matdebug_from_sheet` runs every `walking_step` while `g_pm_mode == 4`
(matdebug mode) and tracks the character's live position continuously
(`plus.c:6380`), so the shift applies continuously, not just at first spawn.

64 world units was picked as a modest, clearly-tunable default (one named
`#define`, easy to bump later if the shadow-casting feature is still in
range) — not derived from any specific measurement of the reported shadow,
since no coordinates were given. If 64 isn't enough, increase
`MD_ENTRY_OFFSET_X` and rebuild.

## Build + deploy (followed `docs/UPDATE-COOKBOOK.md` §2 exactly)
- Toolchain: scoop's mingw 16.2 (`C:\Users\User\scoop\apps\mingw\current\bin\gcc.exe`)
  — confirmed the old `C:\msys64\mingw64` path no longer exists, used the
  documented replacement.
- Build-only check first (isolated temp output), confirmed 0 compiler errors/
  warnings, confirmed both the pre-existing `"plotme armed v24.43"` and
  `"matdebug: room at character entry"` log strings are intact in the binary
  before touching any deployed copy.
- Deployed to all 7 copies that currently exist on disk (verified each path
  with `Test-Path` first):
  1. `CWO\tools\plus-x64.dll`
  2. `run-mitm\plus-x64.dll`
  3. `run-blazor\plus-x64.dll`
  4. `run-blazor\run-mitm\plus-x64.dll`
  5. `panel-publish\plus-x64.dll`
  6. `CWO\WollayClient.Blazor\plus-x64.dll`
  7. `CWO\WollayClient.Blazor\panel-publish\plus-x64.dll`
- 3 of the cookbook's 10 documented paths do NOT currently exist on this
  machine (`CWO\WollayClient.Blazor\bin\Release\net11.0[-windows]\...`) —
  these are `dotnet build`/`publish` OUTPUT directories that get populated
  from copy #6 above automatically whenever that project is next built; not
  force-created here since they are not part of the real build output
  structure until that build actually runs.
- Did NOT touch `cwoe-test-010910\` (explicitly excluded by the cookbook —
  that copy stays on its old build BY DESIGN).
- Verified SHA256 identical across all 7 deployed copies:
  `A094C8A644575B8CFB8C35F2FB4307CB290B972F41E5E5C4D63F9678524F573E`.
- New build CRC32 (per the project's CRC-as-build-id convention):
  **`7E5DBB3C`**, size 160,150 bytes (consistent with the documented ~140KB
  UCRT-linked mingw build range for this era).

## Live processes at deploy time
`cubeworld` (pid 39624), `cubeworld2-server`, `cubeworld3-server`,
`CubeWorldHub`, and two `cwoe` processes were running during deploy. Per the
cookbook ("the on-disk file can be replaced while a game runs... running
games keep their in-memory copy"), none of the 7 target files were locked —
all copies succeeded. **The fix applies at the NEXT game launch** for any
currently-running session; a session already in progress keeps the old
in-memory behavior until restarted.

## Not yet done / caveats
- No live in-game verification that 64 units actually clears the specific
  shadow the user hit (no repro coordinates were provided). If it recurs,
  increase `MD_ENTRY_OFFSET_X` in `matdebug025.h` and rebuild/redeploy with
  the same procedure.
- Did not bump any OTHER version-tagged log string (`"plotme armed v24.43"`
  belongs to the separate plotme feature and was left untouched) — only the
  new code comment is tagged v24.91, matching the file's per-change
  versioning convention (latest prior mentions in `plus.c` topped out at
  v24.90).
