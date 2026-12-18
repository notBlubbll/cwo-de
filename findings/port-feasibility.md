# Can Omega be ported to delta? And why a custom server if release is P2P? (2026-11-01)

## Q2 first: release's multiplayer IS Steam P2P - and that is exactly why a custom server exists

OBSERVED in release/include/cube/Host.h, Client.h, src/main.cpp:
- Host.h: "Host runs the server side of a multiplayer session **inside the game process**... Packets
  for the local Client go through m_localClientConnection; **remote packets use Steam P2P**" -
  reliable channel 0. Host::send: "Sends a packet to a player: through m_localClientConnection for
  the user's own Steam ID, else through **Steam P2P** (reliable, channel 0)".
- Client.h: the player side - a background thread runs **Steam callbacks** and queues packets from
  **P2P channel 0**; sends on **P2P channel 1**.
- src/main.cpp:558: "// The first argument, unless it is \"server\". **Nothing reads it.**" - the
  release has NO dedicated/server mode; the argument is a vestige.
- Invites go through Steam friends (Host::invite / Client::isInvitedBy, CSteamID keys).

So release multiplayer = **Steam-P2P listen-host** (a player hosts in-process; friends join via
Steam). There is NO IP socket server and NO headless mode in release.

Why our build cannot use it: our CMake builds with STEAMWORKS_SDK empty -> platform/SteamOffline.cpp
(230 lines of stub ISteamUser/ISteamFriends/...: GetSteamID() returns 1, GetFriendCount 0, all
networking inert) + STEAM_API_NODLL. The host/join UI exists (MultiplayerWidget, Game.cpp:500-518
m_client.m_host = &m_host; setLocalClientConnection = the LOCAL single-player path), but P2P
transport is dead offline. **That is the reason for the custom server**: the CWO-BUILD hub/proxy +
alpha64's Server.exe (alpha's Server.cpp, 1161 lines, real sockets) provide the IP/offline hosting
Steam P2P cannot.

Delta's multiplayer options, cheapest first:
1. Build with a real Steamworks SDK (CMake STEAMWORKS_SDK=path) + Steam running + the app owned:
   the shipped P2P host/join works unchanged.
2. **Transport shim at the existing seams**: Client::send / Client::receive / Host::send /
   Host::receive are the only Steam-touching points; the packet protocol (documented in Host.cpp /
   Client.cpp, packet types listed there) stays. Replacing SteamNetworkingMessages with TCP/UDP
   sockets gives IP multiplayer inside delta with NO alpha server needed.
3. Keep using the existing alpha-based IP server stack (the CWO-BUILD hub/proxy) for hosting.

## Q1: "port omega to delta" - feasible as a layered BEHAVIORAL port, not a binary port

Omega is a compiled 64-bit Vulkan build with rewritten renderer/audio/storage. A literal port is a
reimplementation. What is portable is layered, and much of layer 1 is already DECODED:

### Layer 1 - game logic values (READY: decoded this session)
- **maxHP**: `125.0f * exp2f((level-1) * 0.125f)` then classless x2, base x2, guardian x1.25,
  equipment bonuses by ItemCategory {1 Weapon x2, 2/3 Chest, 4 Shoulder, 5 Hands, 6 Feet},
  appearance multipliers x1.5/x15/x10 (Omega bits 0x4000000/0x8000000/0x40000000), SpiritForm x5,
  rogue talent up to +30% (maxhp-level-curve.md, FUN_1801ea250).
- **universal level curve**: `exp2f((level-1) * 0.125)` applied to item HP (x5/x75 + material
  {1.5, 1.75, 1.125}), skills (9 fields), cooldowns (240*x+10), ability damage.
- **enums**: BlockType/BuffType/Ability/AnimationId/CreatureFlag values already match; Omega
  EXTENDS ability ids (155, 161, 169, 174+); AppearanceFlag bits are RENUMBERED (port the
  multiplier semantics, not the bit numbers - the bits serialize into saves).
- Implementation target in delta: Creature.cpp maxHP/maxExperience, Item.cpp hp/scale,
  Game.cpp cooldowns, CreatureIds.h/ItemIds.h for the ability table.

### Layer 2 - UI look and loading (PARTIAL: assets ready, layouts need decompiling)
- The sprites are already in delta/sprites (2,599 .cub from the official install, incl. the skill
  icons and the Omega-only widget sprites); the fine-grained widget set is known by name
  (18 classes: bar/row/nameplate/quick_item/skill_button/start_screen/...). Each widget's layout
  lives in code -> per-widget decompile work. The loading screen itself is a splash + progress
  (delta already has a splash/logo path); Omega's visuals can be replicated on D3D11 first.

### Layer 3 - world generation (PARTIAL: vocabulary matches, exact landscape needs work)
- The block vocabulary matches exactly (voxel-materials-match.md). For an EXACT Omega world, the
  noise offsets/salts and the big worldgen functions (0x18048ba90 58 KB, 0x18032f7d0 29 KB) need
  full decompilation; the noise-salt constant comparison (2019 World.cpp salts vs the Omega
  binary) is a cheap next probe.

### Layer 4 - renderer and audio (NOT a port: reimplementation projects)
- Omega's Vulkan renderer (vk:: pipeline_layout/descriptor_set_layout/sampler + 27 .spv) vs
  delta's D3D11: different API generation. Porting = writing a Vulkan backend for plasma.
- Omega's audio (miniaudio in the launcher era / mp3 ambients) vs delta's XAudio2 vorbis: an
  mp3 path + the ambient music table are the practical subset.

## Verdict
- Port YES at layers 1 (done, formulas in hand) and progressively 2-3; layer 4 is a rewrite, not
  a port.
- Multiplayer: release's P2P is real but Steam-bound; delta becomes multiplayer-capable offline by
  either the Steamworks SDK build or a socket shim at the Client/Host seams (the packet protocol is
  already there and documented).
