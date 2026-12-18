# dev_controls / multiplayer / online diagnostics slots — full decode (2026-10-25)

User question: What is `dev_controls=0`? Player data? Can we set it to 1? What do the
`online=` / `multiplayer=` slots do, can we change them, and what would the game do then?

## Verdict (short)
- **`dev_controls=0`** — build-time literal baked into the creature-diagnostics banner TEXT.
  Not player data, not a toggle, nothing parses it. Setting it to 1 changes only that text line
  in future `creatures-*.txt` dumps. No dev menu to unlock.
- **`multiplayer=`** — hardcoded 1. No variable exists anywhere; no `multiplayer=0` code path
  exists. Nothing to flip.
- **`online=`** — the only real, live, load-bearing flag of the three: **world+0xff97955 bit 0**.
  Login sets it, logout/disconnect clears it, and 9+ readers gate position sends, chat submit,
  session teardown, coordinate validation, diagnostics, and the HUD. Flipping it at runtime
  produces testable split-brain states, not crashes.
- **Bonus:** `replication_protocol=17` is ALSO a build constant (`0x11` baked at 0x180131a97;
  the Oct-14 build printed 10 — the protocol version bumps per build).

## Where the slots print (diagnostics architecture)
Ground truth (today's dump, `%LOCALAPPDATA%\WOLLAY\CUBEWORLDOMEGA\DIAGNOSTICS\
creatures-1792935199669-21744-91927711-auto.txt`):
```
Built Oct 24 2026 22:17:31 dev_controls=0
time_ms=91927711 world_tick=24472 remote_sequence=1 appearance_sequence=438 multiplayer=1 online=1 replication_protocol=17 hovered_slot=-1
```
- The status line is built EVERY FRAME by the frame fn (0x180131680–0x180132f14, stack frame
  0x13be8) into a stack-local state struct at rsp+0x160 (build block 0x180131a51–0x180131ab6).
- Per-frame collector 0x1801266b0 is called from the frame fn at 0x180132ea2
  (rcx=world, rdx=&stack local rsp+0x160). Snapshot trigger fn 0x1801237c0 memcpy's 0x139d8
  bytes from that live state into the world snapshot region world+0x21c78..+0x35650
  (+ 0x21800-byte slot array from world+0x420 → world+0x35650).
- The banner writer (single function; in the Oct-17 baseline `decompile-baseline\funcs.json`
  it is func RVA 0xf9cb0, size 8597) prints the snapshot with an append chain (call 0x1800a45f0):
  time_ms=+0x21c78, world_tick=+0x21c80, remote_seq=+0x21c88, appearance_seq=+0x21c90,
  **multiplayer=+0x21c98, online=+0x21c99**, replication_protocol=+0x21c9c (u32),
  hovered_slot=+0x21ca0; camera doubles +0x21ca8/b0/b8; angles +0x21cc0/cc4/cc8.
  Auto-dump every 2000ms; F9 manual (string 0x1804d547a); per-slot "suspected visibility
  transition" (0x1804d512d) dumps capped 5/hour; ring 64 entries.
- World-init pre-seed of the SNAPSHOT slots (0x180122906–0x180122939): +0x21c70=1,
  +0x21c74=-1, `mov WORD PTR [rsi+0x21c98],0x1` (multiplayer=1, online=0),
  `mov QWORD PTR [rsi+0x21c9c],rax` with rax=0xffffffff00000000 (protocol=0, hovered=-1).
  These are only the pre-first-frame placeholders; live values overwrite them per frame.

## Status-line slot sources (live, per frame)
| slot | live source | type |
|---|---|---|
| time_ms | r15 → [rsp+0x160] | u64 |
| world_tick | [world+0xfe6a970] | u64 |
| remote_sequence | [world+0xfeaeb90] | u64 |
| appearance_sequence | [world+0xfe79e30] | u64 |
| **multiplayer** | **hardcoded WORD 1 — `180131814: 66 c7 84 24 80 01 00  mov WORD PTR [rsp+0x180],0x1`** (never updated afterwards) | byte |
| **online** | **`[world+0xff97955] & 1`** — `180131a86: 41 0f b6 86 55 79 f9  movzx eax,BYTE PTR [r14+0xff97955]` / `180131a8e: 24 01  and al,0x1` / `180131a90: 88 84 24 81 01 00 00  mov BYTE PTR [rsp+0x181],al`** | byte |
| replication_protocol | hardcoded 0x11=17 — `180131a97: c7 84 24 84 01 00 00  mov DWORD PTR [rsp+0x184],0x11` | u32 |
| hovered_slot | [world+0xfe0a254] >= 0 ? +1 : -1 (`180131ab6: mov [rsp+0x188],eax`) | i32 |

## dev_controls=0 (evidence)
- Literal at 0x1804e0dfc — `cw-strings.txt:24290`: `00000001804e0dfc  dev_controls=0`.
- Exactly ONE code reference in the whole DLL —
  `cubeworld-full-disasm.txt:305201`: `180124b8d: 48 8d 15 68 c2 3b 00  lea rdx,[rip+0x3bc268]  # 0x1804e0dfc`
  → appended verbatim (rdx arg of the append call 0x1800a45f0) in the banner writer's
  "Built <date>" header line. No format call, no variable behind it.
- Baseline cross-check (Oct-17 build, `CWO\.opencode-findings\decompile-baseline\strings.json`):
  `' dev_controls=0' -> ['0xf9cb0']`; funcs.json func 0xf9cb0's string set is exactly the
  diagnostics writer: 'creatures-', '-auto.txt', '-F9.txt', 'Oct 17 2026',
  'suspected visibility transition', 'F9 manual', ' trigger_slot='.
- Nothing anywhere reads or branches on "dev_controls". Conclusion: baked at build time
  (compiler-define style). Patching the ASCII '0'→'1' at 0x1804e0dfc changes only the banner
  text in future dumps — nothing else. No dev menu, no unlockable behavior.

## multiplayer (evidence)
- Label 0x1804e02b2 (`cw-strings.txt:24123` `00000001804e02b2  multiplayer=`), banner read:
  `cubeworld-full-disasm.txt:305255`: `180124cb6: 0f b6 91 98 1c 02 00  movzx edx,BYTE PTR [rcx+0x21c98]`
- Live source: the hardcoded WORD store at 0x180131814 (quoted above) — one 16-bit store
  seeds multiplayer=1 AND online=0 (rsp+0x180/+0x181); online is then overwritten from the
  world flag, multiplayer NEVER is.
- Grep of `0x21c98` across the full DLL: only real hits are the world-init pre-seed
  (`cubeworld-full-disasm.txt:303234`: `18012291f: 66 c7 86 98 1c 02 00  mov WORD PTR [rsi+0x21c98],0x1`)
  and the banner read. No store of 0 exists anywhere. The client is permanently "multiplayer".

## online (evidence — the real flag)
- Label 0x1804e05fd (`cw-strings.txt:24179` `00000001804e05fd  online=`), banner read:
  `cubeworld-full-disasm.txt:305262`: `180124cdc: 0f b6 91 99 1c 02 00  movzx edx,BYTE PTR [rcx+0x21c99]`
- Live source = world+0xff97955 bit 0 (masked `and al,0x1` at 0x180131a8e — see table).
- Full access map (19 sites; windows extracted in
  `C:\Users\User\AppData\Local\Temp\opencode\online-flag-sites-disasm.txt`):

### Writers
| site | verbatim | what it is |
|---|---|---|
| 0x180195881 | `41 c6 87 55 79 f9 0f  mov BYTE PTR [r15+0xff97955],0x1` (`cubeworld-full-disasm.txt:414022`) | SET at login / replication-resumed moment (log strings 0x1804d6463 "replication_resumed", 0x1804e02eb " character=", 0x1804e035b " roster_revision=" — matches the clog login event sequence) |
| 0x18014e48f | `c6 86 55 79 f9 0f 00  mov BYTE PTR [rsi+0xff97955],0x0` (`:346706`) | CLEAR in the disconnect/error handler (takes the disconnect message string; 10ms QPC guard) |
| 0x18018eec7 | `41 c6 86 55 79 f9 0f  mov BYTE PTR [r14+0xff97955],0x0` (`:407594`) | CLEAR at logout completion (log 0x1804d63e7 "replication_paused", 0x1804e0146 " silence_ms=") |
| 0x18018ada4 / 0x18018ae2e | `xchg BYTE PTR [rcx+0xff97955],al` (`:404016`) / `xchg BYTE PTR [r13+0xff97955],al` (`:404041`) | atomic clears in the connection FSM (6-case switch, jump table 0x1804ac0f4, state [conn+0x11f4]; "SWITCHING REALM" 0x1804dd772 UI case) |

### Readers (what changes if you flip it)
| site | verbatim | gated behavior |
|---|---|---|
| 0x18016287e | `f6 86 55 79 f9 0f 01  test BYTE PTR [rsi+0xff97955],0x1` (`:365938`) | position-update SENDER — only sends when online |
| 0x180173a14 | `41 0f b6 92 55 79 f9  movzx edx,BYTE PTR [r10+0xff97955]` (`:381857`) | chat/command submit — flag passed to 0x180290e70 on the UI manager (world+0x1280360): server send vs local echo |
| 0x180165678 | `test BYTE PTR [rsi+0xff97955],0x1` (`:368728`) | session-teardown path (calls 0x180290390, 0x180164eb0, 0x180154bf0, 0x18014be70 + camera resets) |
| 0x1802bb3ea | `f6 80 55 79 f9 0f 01  test BYTE PTR [rax+0xff97955],0x1` (`:701730`) | second session-teardown path (same call family) |
| 0x180165373 | `0f b6 8e 55 79 f9 0f  movzx ecx,BYTE PTR [rsi+0xff97955]` (`:368537`) | position-event processing |
| 0x180168616 | `test BYTE PTR [rax+0xff97955],0x1` (`:371541`) | coordinate-bounds validation branch |
| 0x1801635c8 | `44 0f b6 86 55 79 f9  movzx r8d,BYTE PTR [rsi+0xff97955]` (`:366782`) | value published into 0x1801bb3d0 under critsec world+0xfe6a7e0 (cached online state for other subsystems) |
| 0x18012674c (collector) | `cmp BYTE PTR [rdx+0x21],0x0` (live-state offset +0x21) | gates the "suspected visibility transition" auto-dump detector |
| 0x18016bed9 / 0x18016bee2 | `test BYTE PTR [rcx+0xff97956],0x1` (`:374857`) + `test BYTE PTR [rcx+0xff97955],0x1` (`:374859`) | compound test with the neighbor flag → HUD/menu path |

### Neighbor flags (same cluster)
- world+0xff97954: read-modify-write by a UI action at 0x1801670ac/0x1801670b8
  (`movzx ecx,[rsi+0xff97954]` → `mov [rsi+0xff97954],cl`, `:370345/:370348`); tested at
  0x18014eef4 (`test BYTE PTR [rsi+0xff97954],0x1`, `:347454`) where it modifies the
  disconnect message.
- world+0xff97956: set 1 at 0x180186581
  (`41 c6 84 24 56 79 f9  mov BYTE PTR [r12+0xff97956],0x1`, `:400031`) in the login flow,
  right after showing the "OFFLINE" panel (string 0x1804dee83).

## What the game would do if changed
- **online := 0 while connected** (runtime write of bit 0, world+0xff97955): split-brain
  "ghost mode" — the socket stays connected but position updates stop being sent (others see
  you freeze; server would likely time the session out eventually), chat becomes local-echo
  only, HUD/session logic treats you as offline, visibility-transition diagnostics stop.
  NOT a crash path; a clean, testable offline-mode simulation.
- **online := 1 while disconnected:** the client attempts sends on a dead socket; HUD claims
  online. Split-brain the other way; walks into error handling but nothing suggests a crash.
- **multiplayer:** nothing to change — hardcoded 1; no reader of a 0 value exists.
- **dev_controls:** text-only; '0'→'1' changes the banner string in future dumps, full stop.
- Static DLL patching of online makes no sense (live state — the login flow rewrites it).
  The only sensible intervention is a RUNTIME toggle via the plus.c hook infra
  (world-relative write of bit 0 at +0xff97955), e.g. hotkey- or panel-driven, for
  offline-mode behavior testing. Offered to the user; NOT built (awaiting go).

## Evidence files
- `C:\Users\User\AppData\Local\Temp\opencode\online-flag-sites-disasm.txt` — all 19 access-site windows (multi-range extract)
- `C:\Users\User\AppData\Local\Temp\opencode\frame-fn-disasm.txt` — frame fn 0x180131680–0x180132f14 incl. state build 0x180131a51–0x180131ab6
- `C:\Users\User\AppData\Local\Temp\opencode\diag-banner-disasm.txt` — banner writer 0x180124400–0x180124f00
- `C:\Users\User\AppData\Local\Temp\opencode\mp-writer-disasm.txt` — world-init snapshot pre-seed 0x180122800–0x180122a00
- `C:\Users\User\AppData\Local\Temp\opencode\trigger-writer-disasm.txt`, `trigger-callers-disasm.txt`, `collector-head-disasm.txt`, `collector-caller-disasm.txt` — snapshot pipeline (trigger 0x1801237c0, collector 0x1801266b0, frame call site 0x180132ea2)
- `C:\Users\User\AppData\Local\Temp\opencode\cubeworld-full-disasm.txt` — full UTF-16LE disasm (grep VAs/offsets)
- `C:\Users\User\AppData\Local\Temp\opencode\cw-strings.txt` — strings dump with VAs
- `C:\Users\User\Desktop\EXPERIMENTS\CWO\CWO\.opencode-findings\decompile-baseline\{strings.json,funcs.json}` — Oct-17 baseline xrefs (' dev_controls=0' → func 0xf9cb0)
- Ground truth: `%LOCALAPPDATA%\WOLLAY\CUBEWORLDOMEGA\DIAGNOSTICS\creatures-1792935199669-21744-91927711-auto.txt` + `clog-20261025-142746-21744.txt`
