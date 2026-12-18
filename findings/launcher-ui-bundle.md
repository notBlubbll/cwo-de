# Launcher UI bundle decoded — the launcher's full feature surface (2026-11-01)

Source: `%LOCALAPPDATA%\com.wollay.launcher\web-ui\good.json` → envelope (JWS,
release `ui-39820940930-1-07bf01c9`, keyId wollay-launcher-ui-2026-1, minBridgeVersion 11,
bundleSha256 be07fc7c... verified) + base64 bundle. Extracted (7 files, 3.13 MB) to
`re\cur\launcher-ui\`: index.html (16 KB), assets/index-C9iaAnRl.css (20.6 KB),
index-CJKkBml_.js (119.4 KB, app), index.esm-Bn4C44Om.js (26.7 KB),
index.esm-DnnqBF-X.js (128 B), index.esm-DwY9bPg6.js (125 KB, Tauri IPC layer),
landscape-CK2NimZJ.png (2.8 MB background).

## Extraction gotcha
Per-file `data` is URL-SAFE base64 (`-`/`_`, unpadded) while the outer `bundle` field
is standard base64. Plain b64decode silently drops `-`/`_` chars → corrupted output
+ "Incorrect padding". Correct decode: translate `-_`→`+/`, pad, validate=True.
(First extraction produced corrupted JS 118,942 B instead of 119,413 B.)
Tool: `tools\ui_bundle_extract3.py`.

## The launcher is a Tauri app
Rust shell + WebView2 UI (`tauri://window-created` etc. events, `window.__TAURI_INTERNALS__.invoke`).
Pages: `library` + `feedback` (only two). Custom events native→UI:
launcher-auth-change, launcher-access-change, launcher-activity, launcher-page-change,
launcher-game-update-activity, launcher-interface-status.

## Tauri commands (UI → native) — the complete launcher surface
- auth: auth_begin, auth_refresh, auth_cancel, auth_status, auth_switch, auth_sign_out, auth_open_account
- game updates: update_check, update_channels, update_download, update_pause, update_activate, update_status, game_status, check_client, find_client, launch_game, game_monitors
- settings: load_settings, save_settings, ui_ready, ui_apply, ui_check, ui_status
- realms: realm_list (filters realms by the channel setting)
- news: news_feed {channel}, news_open (channel = `dev` when account name starts `dev:`, else `beta`)
- social: social_listener_deliver, social_listener_snapshot
- self-update: launcher_update_check, launcher_update_status, launcher_update_install
- feedback: feedback_request {operation, body} (fallback when not in web-preview mode)

## NEW API surface discovered: /api/feedback/v1/<operation>
The feedback page can POST directly (Bearer Firebase id_token) to
`https://wollay.com/api/feedback/v1/<op>`. Operations in the widget:
list, mine, submission, topic, reaction, support, submit, edit, delete,
imageupload, imageread, imageremove.
Widget features: topics list (sorts: newest/oldest/most_supported/least_supported/
most_opposed/most_affected), search, category/status/decisions/area filters,
reactions (support/oppose), image upload, triage inbox (dev-side: blocking,
possible_data_loss impact, batch preview, prepared decisions, automation,
"Pinned by Wollay") — a full public bug-tracker with dev triage in the same UI.

### Live probe (beta account token, direct edge 104.21.25.193:443 SNI wollay.com)
- POST /api/feedback/v1/list  {} → 200, real topics: "Pet transparency is lost after
  Sneak is canceled and reactivated" (id TNzbGL6hDdMOknrSZPMPoOD_OhvIAfrPoxT1u2rrdpk) etc.
- POST /api/feedback/v1/mine  {} → 200, own submissions ("going back to windowed mode", 2026-10-11)
- POST /api/feedback/v1/topics → 404 {"error":"Unknown feedback operation.","code":"NOT_FOUND"}
- no token → 403 "Cross-site POST form submissions are forbidden"

## Embedded Firebase config (same project as the game auth)
apiKey AIzaSyAMaF7aOQXqceROqGVVtXHfj7tzC7CDzys, authDomain cube-world-online.firebaseapp.com,
projectId cube-world-online, storageBucket cube-world-online.firebasestorage.app,
messagingSenderId 726275104876, appId 1:726275104876:web:... Google sign-in via popup.

## Answer to "anything different for the current release?"
- Game release: manifest == installed folder exactly (2800/2800 files; only our patched
  libssl-3-x64.dll differs). All 2,800 files / 3,246 chunks are downloadable with the
  token — but nothing exists beyond the folder's contents.
- The launcher UI bundle is the only other current artifact (separately versioned).
- The genuinely new surfaces it reveals (all outside the game release, all beta-token
  reachable): feedback API (confirmed live), news (channel-scoped), realm list,
  social listener — plus the launcher self-updater.
