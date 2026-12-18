# Omega action-request system decoded (build 3f902e96, 2026-11-01)

## The action request record

The client posts action requests to a single record in the game object, guarded by a mutex:

```
game+0x10088248: mutex (plasma slim mutex, lock=FUN_1804d9730, unlock=FUN_1804d9750)
game+0x10088294: mutex owner-check field (0x7fffffff sentinel; 0x7ffffffe on error)
game+0x101CB658: u8  KIND   (25 distinct kinds observed)
game+0x101CB65C: u32 param1 (or u64 pair with 0x101CB660 in some posters)
game+0x101CB660: u32 param2
game+0x101CB664: u32 param3
game+0x101CB668: u32 param4
game+0x101CB66C: 16B param block (vmovups, used by FUN_180269B60)
game+0x101CB67C: u32 (follows the 16B block)
game+0x101CB710: u32 SEQ (incremented on every post)
```

## The INTERACT poster (kind 0x0D) — FUN_1801CD090 @ 0x1801CD090 (134 B)

```
FUN_1801CD090(game* rcx, u32 param1 edx, u32 param2 r8d, u32 param3 r9d):
    lock(game+0x10088248);
    game->kind   = 0x0D;        // [0x101CB658] = 0xd
    game->param1 = param1;      // [0x101CB65C] = edx
    game->param2 = param2;      // [0x101CB660] = r8d
    game->param3 = param3;      // [0x101CB664] = r9d
    game->seq++;                // [0x101CB710]++
    unlock (tail-jmp FUN_1804d9750)
```

FULL DISASSEMBLY (tools/disas_interact_poster.py):
- 0x1801CD0A6: lea rbx,[rcx+0x10088248] (mutex)
- 0x1801CD0C5: mov byte [rdi+0x101cb658], 0xd
- 0x1801CD0CC: mov [rdi+0x101cb65c], r14d (param1)
- 0x1801CD0D3: mov [rdi+0x101cb660], ebp (param2)
- 0x1801CD0D9: mov [rdi+0x101cb664], esi (param3)
- 0x1801CD0DF: inc dword [rdi+0x101cb710]

## The interact HANDLER — FUN_180182420 @ 0x180182420 (936 B)

Called by the input system on Use/Interact. Posts TWO actions:
1. kind 0x1D with an 8-byte param (auVar16 — a position/id pair) at 0x101CB65C and
   a u32 at 0x101CB664
2. calls FUN_1801CD090(game, uVar14, uVar12, uVar15) — the kind-0x0D INTERACT poster

Decompile (re/cur/action-decompile.c, FUN_180182420, 143 lines):
```
_Mtx_lock(param_1 + 0x10088248);
*(param_1 + 0x101cb658) = 0x1d;
*(longlong*)(param_1 + 0x101cb65c) = auVar16;   // 8B param
*(uint*)(param_1 + 0x101cb664) = bVar1;
*(param_1 + 0x101cb710) += 1;
_Mtx_unlock(...);
...
FUN_1801cd090(param_1, uVar14, uVar12, uVar15 & 0xffffffff);   // the kind-0x0D post
```

## The complete action-kind table (25 kinds, all posters)

Observed via mov byte [game+0x101CB658], kind (tools/action_kinds.py):
kind 0x01: action_use_item FUN_180292B60 (use item in slot)
kind 0x02: FUN_180182820
kind 0x05: binder FUN_18028DB70 + FUN_180301160
kind 0x06/0x07: FUN_1802651D0 (2231 B)
kind 0x08/0x0A: FUN_1802E1950 (786 B)
kind 0x09: FUN_180292AF0 (108 B)
kind 0x0B: FUN_1801800B0 (8318 B — the entity simulation loop)
kind 0x0C: FUN_18025F9C0
kind 0x0D: **FUN_1801CD090 — THE INTERACT POSTER** (134 B, called from FUN_180182420)
kind 0x0E: FUN_1801800B0 (posts 0xE with param = the player slot at 0x101b5b9c)
kind 0x0F: FUN_180182990 (11910 B)
kind 0x10: FUN_18021C6B0 + FUN_1802FD9F0
kind 0x17: FUN_1802ADA00 + FUN_1802F6B00
kind 0x18: FUN_18020BA90
kind 0x19: FUN_180182350
kind 0x1C: FUN_1801CD190 (154 B, takes a struct ptr: 3 dwords + u16<<16|u16 packed params)
kind 0x1D: FUN_180182420 (the interact handler itself posts this first)
kind 0x1E: FUN_1802E7170/7B30/EBBA0/EE090 (4 posters)
kind 0x1F: FUN_1801CD120 (108 B)
kind 0x22: FUN_18021CA10 + FUN_180301780
kind 0x23: FUN_1801800B0 (entity-driven, 8B+2xu16 params)
kind 0x24: FUN_1801800B0
kind 0x25: FUN_1801AA320
kind 0x26: FUN_1802928D0
kind 0x27: action_place_item FUN_180188E40
kind 0x28: FUN_1801821D0

Note: FUN_18018A540 (405 B) posts a REGISTER-computed kind (entity type byte | 0x1a),
FUN_18020BC10 (177 B) maps input ids 0x6D..0xAF via a 0x42-entry switch table @0x1804FAB38
to kinds 0x11-0x16, FUN_180269B60 (171 B) posts kind = (flag | 6) with a 16B param block.

## Entity records (found via FUN_1801800B0)

FUN_1801800B0 (8,318 B) iterates entity records at game+0x443a98 with stride 0x121E0 (74,208 B),
max 0x20 (32) entities — matching the 33-slot render table (32 + player). Fields per entity:
+0x121e0 state byte (== 1 check), +0x121e4 8B id, +0x121ec u16 type, +0x121ee u16 subtype,
+0x122b4 float (hp?).

## The consumer: NOT FOUND via disp32 (pointer-based access)

Scan of the whole .text (tools/action_ref_classify.py, action_neighborhood.py):
- kind field 0x101CB658: 30 mov-imm8 writers + 3 mov-r8 writers + 2 "other" — ZERO readers
- params 0x101CB65C/660/664: writers only
- seq 0x101CB710: 7 R-mov refs (all in posters doing read-modify-write inc)
- Also checked +0x10000000-based offsets (0x1CB658 etc.): 0 refs
- Conclusion: the consumer accesses the record via a cached pointer (address computed once,
  stored in a struct field, read via that pointer — no disp32 pattern in the scan).
  Inferred: the consumer is the network-layer serializer (the lockstep packet composer reads
  the record to send action requests to the server). Not directly observable via disp32 scans.

## Practical API for the native layer (Ladder018)

To make the client post an INTERACT action from injected code:
```
FUN_1801CD090(game, param1, param2, param3);
```
or write the record directly under the mutex:
```
lock(game + 0x10088248);
*(u8*)(game + 0x101CB658) = 0x0D;
*(u32*)(game + 0x101CB65C) = param1;
*(u32*)(game + 0x101CB660) = param2;
*(u32*)(game + 0x101CB664) = param3;
(*(u32*)(game + 0x101CB710))++;
unlock(game + 0x10088248);
```

## Relation to 2019 (the ancestor model)

2019: Game::interact(Creature*) pushes Interaction{creatureId, type=InteractionActivate(3)} to the
local creature's m_interactions queue; Client.cpp drains and sends to the server (Client.cpp:420-424).
Omega: the interact handler posts {kind 0x0D, param1..3} to the game record under the mutex;
the network layer serializes it. Same producer/request pattern, evolved from a per-creature queue
to a single global action record with a sequence counter.

## Evidence

- tools/action_kinds.py — the 25-kind table (byte-pattern scan C6 [disp32] imm8)
- tools/disas_interact_poster.py — FUN_1801CD090/120/190 full disassembly
- re/cur/action-decompile.c (704 KB, 44 functions) — Ghidra decompile of FUN_180182420,
  FUN_1801800B0, FUN_180182990, FUN_180153500, FUN_1801515C0, FUN_180151720, FUN_1801821D0/2350/2420/2820
- tools/interact_callers.py — FUN_1801CD090 called only from FUN_180182420
- tools/action_ref_classify.py + action_neighborhood.py — no readers of the kind field via disp32
- tools/scan_post_fields.py — the full writer map (41 kind-writers, 35 slot-writers, 44 seq-writers, 79 mutex-users)
