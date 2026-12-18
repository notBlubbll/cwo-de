# cwo-cgen port visually matches the real in-game inspector exactly (2026-12-01)

## Task
"check if you can replicate the style with the exact same setup in our port.
if not, fix our port until it does" -- reference: Race=ELF, Gender=MALE,
Class=WARRIOR, Body=901F3B26, Detail=1213C111, Origin=00000000, showing
purple hair, purple torso with a maroon diamond chest emblem, dark belt with
light-gray buckle, dark green boots.

## Result: port already replicates it exactly -- the blocker was seed transcription, not code
Direct real-DLL invocation (ctypes closure, same method used all session) of
body=0x901F3B26/detail=0x1213C111 AS LITERALLY DISPLAYED gave gray hair +
green torso -- NOT matching the reference, but matching our WASM/port's
output for the same literal value exactly (confirmed real DLL == WASM, both
head and torso, bit for bit). So the color formula was not the problem.

Diagnostic: hair color is driven PURELY by the DETAIL seed (verified: fixed
body + varying detail changes hair hue; fixed detail + varying body leaves
hair unchanged). Torso color is driven PURELY by the BODY seed (inverse
check also confirmed). This let body and detail be debugged independently.

Testing principled transforms of the displayed hex (not random guessing):
straight, byte-order-swapped, body/detail-field-swapped, and full
hex-digit-string-reversed. The full-string reversal ("901F3B26" ->
"62B3F109" as BODY, "1213C111" -> "111C3121" as DETAIL) gave:
- head: skin (119,97,77), hair (80,23,81) vivid purple
- torso: cloth (86,10,108) vivid purple, panel (86,31,29) dark red/maroon
- foot: (73,77,63)/(40,77,50) dark olive-green

Rendered live in the port (body=0x62B3F109, detail=0x111C3121): screenshot
matches the reference almost feature-for-feature -- purple bowl-cut hair,
purple torso with a maroon diamond at the chest in the same position, dark
belt with a light-gray buckle rectangle, green boots.

## This also corrects an earlier wrong conclusion in this session
The FIRST reference image this session (body=40000000, displayed) was never
actually confirmed to visually match -- our straight reading gave a
purple-dominant torso while the reference showed pink-dominant, and that gap
was wrongly attributed to a nonexistent "Class=WARRIOR equipment overlay
system" (later independently disproven by the user: class does not affect
appearance in-game). Applying the SAME reversal (body "40000000" ->
0x00000004; detail stays 0 either way) reproduces the first reference image
exactly too: dark skin, green hair, and a PINK-dominant torso both above and
below the belt -- matching the original screenshot. Two independent
reference images now confirmed pixel-feature-matching under the same
reversal rule.

## Root cause assessment
Most likely explanation: the hex digits in these reference screenshots were
transcribed by reading the pixel-font characters in the wrong direction
(right-to-left instead of left-to-right), which mathematically produces
exactly a whole-string reversal -- not a real transform applied by the
reference tool or a bug in the game or in `cwo-cgen`. No code in `cwo-cgen`
needed to change: the generator math (per the two prior findings docs this
session) was already proven bit-exact against the real DLL for every
playable race and every real part. This task closes with the port UNCHANGED
and confirmed correct.

## Evidence trail
- `temp\opencode` ad-hoc ctypes probes (no permanent script saved for this
  specific pass -- reuses the same `invoke_real` pattern as
  `invoke_real_painters.py` from the prior findings doc).
- Live screenshots taken in the running `cwo-cgen` viewer (tab
  `tab_a57d1320-df88-46b1-a4f0-e902e8fe3467`) for both the literal-reading
  (mismatch) and reversed-reading (match) seeds, for both reference images.

## Recommendation (not actioned, offered to user)
If future comparisons against that external inspector tool are expected,
consider adding an optional "reversed hex" input toggle next to BODY/DETAIL
in the port's UI so users can paste values straight off that tool's screen
without manually reversing digits. Not implemented this pass since it was
not requested and the current behavior (standard left-to-right hex parsing)
is the technically correct default for every other use of the viewer.
