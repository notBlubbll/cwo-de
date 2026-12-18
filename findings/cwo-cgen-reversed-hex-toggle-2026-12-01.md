
# cwo-cgen: "REF-SCREEN HEX" toggle implemented and verified live (2026-12-01)

## Task

User flagged a visual mismatch (ELF/MALE/RANGER, BODY=901F3B26, DETAIL=1213C111): the port
showed gray hair + green tunic + teal panel for those literal digits, while the real game's own
character screen (two screenshots provided, one close-up) showed purple bowl-cut hair + magenta
tunic + maroon panel + green pants/boots. User wanted the literal on-screen digits to "just
work" (not require a manual mental reversal), and specifically called out that **hairstyle**
needed to match too, not just color — "we want 1:1 character & creatures seed parity to omega."

## This is the same root cause already found earlier this session, now fixed in the UI

`.opencode-findings/cwo-cgen-port-visual-match-confirmed-2026-12-01.md` (same day, earlier pass)
had already proven, via direct real-DLL invocation, that Cube World Omega's own character screen
displays BODY/DETAIL with their 8 hex digits in the opposite order from the real 32-bit seed (a
plain string reversal, e.g. screen shows "901F3B26" for the real value 0x62B3F109) — and that the
port's generator math was already bit-exact correct against the real DLL once the correct value
is used. That pass left the fix as a manual mental step and a "recommended, not implemented"
UI toggle idea. This pass implements and verifies that toggle.

## What changed

- `web/index.html`: added a single checkbox, "REF-SCREEN HEX (digits reversed, e.g. game's own
  character screen)", in the SEEDS (CW3) panel.
- `web/js/app.js`:
  - `parseSeedInput` now reverses the typed hex string (8-char reversal, matching the proven
    transform) before parsing, when the toggle is checked.
  - `setSeeds` (used by the prev/next steppers, presets, RAND) now writes the displayed hex in
    whichever convention the toggle currently selects, so repeatedly stepping doesn't
    double-apply or un-apply the reversal — verified this round-trips correctly.
  - Toggle's own `change` event triggers a regen, so checking/unchecking it live-updates the
    model from whatever is currently typed.
  - Toggle OFF preserves the exact prior behavior (verified bit-for-bit, see below) — this is
    opt-in, not a change to default parsing.

## Live verification (not just code review)

Started a local server (`python -m http.server 8765` in `web/`), opened the real page in the
in-app browser, and drove it directly:

1. **Toggle ON, typed `0x901F3B26` / `0x1213C111` exactly as the reference screens show them:**
   swatches became SKIN=tan, TUNIC=magenta/purple, PANEL=dark red/maroon, BELT=dark indigo — and
   the rendered 3D model showed **purple bowl-cut hair, tan skin, black cartoon eyes, magenta
   top, green legs/boots** — matching both reference screenshots (including the close-up) on
   every visible feature: hairstyle, hair color, eye style, torso color, panel accent, and leg
   color. Hairstyle came along for free — it's selected from the same (now-correctly-interpreted)
   DETAIL seed as everything else, confirming there was never a separate hairstyle-selection bug,
   just the same seed-orientation issue propagating into every DETAIL-derived feature at once.
2. **Toggle OFF, same typed digits:** info-panel derived fields (`Dimensions +0x02`,
   `Color Sat +0x03`, `Color Hue +0x04`, `Hair/Torso +0xEA`, `Face +0x3D7`, `Snout +0xC823`)
   came back as `0x99453D0B` / `0x8DA53789` / `0x9F153EE4` / `0x5015C86C` / `0x5AF684E9` /
   `0x30962B0D` — an exact, bit-for-bit match to the user's ORIGINAL (pre-fix) screenshot. Zero
   regression to default behavior.

## Root cause reminder (unchanged from the earlier pass)

No bug in the generator math, the WASM lift, or the hairstyle/head-database lookup — all
independently proven bit-exact against the real DLL earlier this session. The only gap was
convenience: the real game's own character screen happens to display these two fields with a
reversed digit order, and the port required the user to do that reversal by hand before typing.
That gap is now closed with an explicit, opt-in, round-trip-safe toggle.

## Files changed

- `cwo-cgen/web/index.html`
- `cwo-cgen/web/js/app.js`

Not yet committed/pushed as of this writing (matching this session's pattern of confirming with
the user before pushing, since `cwo-tgen`'s remote required a one-off hosts-file workaround
earlier this session for the same machine).
