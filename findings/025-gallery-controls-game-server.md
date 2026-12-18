# Using the 0.2.5 local creature gallery

**Push an exhibit or use a primary attack aimed at it to preview its model.** Walking onto the pedestal, standing nearby and aiming without swinging leave the player alone. The selected form remains as you walk away, is visible to other gallery visitors, and resets on leaving this gallery Play. It does not alter the character's saved model, gender, Origin or ordinary-world position. The player and exhibits receive no combat damage, XP or MP for this inspection action.

At the entrance the two 3×3 plates have actual full-wire **model 36** label actors:

|Label|Step onto the plate to…|
|---|---|
|`BODY/DETAIL OFF` / `ON`|Toggle randomization of both 32-bit appearance fields for all 203 models. The first change is five seconds after activation; freezing and re-enabling starts a new interval. The model IDs, names and stand assignments do not reroll.|
|`WANDER AI OFF` / `ON`|Toggle native passive wandering. One live client simulates a given actor, and observers receive its movement. Turning it off returns everyone to their stands.|

Stepping off rearms a plate; another player already occupying it keeps it pressed. Red means off, green means on. Talk to the `RESPAWN GUIDE` to reset **all 203** exhibits, including those outside every player's interest range. The settings remain as selected. The caps use the project's grass color `(60,150,60)`. The one-block-high wooden fence is immediately outside the gallery rectangle, including corners, so it leaves the numbers and pedestal approach aisles intact.

**Verified separately:**

* `dotnet run --project CWO/WollayEmu.Game.Tests -c Release --no-restore -v quiet` → **64 passed, 0 failed** after the physical color-state transport was connected. The local installed server and hosted staging copy at this point both hashed to `bc11fbd607be7c0841d73469e1a4fa5d1f268faa611e87e1b9c3f77eb0ceada9`. No hosted replacement was made in this check.
* A private server with two independent loopback UDP clients reported `initialModel36Labels: [BODY/DETAIL OFF, WANDER AI OFF]`, `secondsUntilIdleViewerObservedVariant: 5.142`, and matching flags/labels. Both clients saw the first exhibit's body/detail change from `(2654435769,992232686)` to `(828471560,3957536735)`. They observed one controller displace it and then saw the guide return it home with AI on; they also tested the guide with AI off. Ordinary positions and races stayed unchanged. The server timer test uses a controlled clock to check 4,999 ms, 5,000 ms, multiple occupants, paused/re-enabled states and all 203 records, including the size-dependent Z.
* On the prior `3264106b…` build (same interaction handling), both clients saw a real wire-model sequence `3 → 191 → 190`: attack #191, walk away, push #190. Rejoining normal Play restored 3 and the saved XYZ. Framed regressions also replay native targetless primary input across all 203 models. These are network checks; they do not substitute for an actual mouse click or a screenshot.
* Independent physical tests: `PASS: original baker entry then terrain staging at its native submit; 203 green stands, upright digits, two plates, 1396 outside fence voxels, blank tail, LOD 1..64 and ordinary passthrough`. The resident-zone test on the original AVX2 writer tested `red/red → green/red → green/green → red/green → red/red` without unloading the map tile or world chunk. [Stock map path, physical geometry and tested native module](025-gallery-original-baker-controls.md).
* The earlier [live Journal/gallery run](025-live-journal-gallery-acceptance.md) is evidence for the illustrated, stationary Journal and the original overlay defect. Its old white pedestals and overlapping CWOO map do **not** verify this updated client. The new map uses the game's original map baker, mesher, camera and drawing; no CWOO gallery canvas is used.
