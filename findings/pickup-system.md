# Cube World Omega - entity interaction / pickup system (build 3f902e96)

Decompiled 2026-10-31 from re/cur/cubeworld-avx2.dll (Ghidra headless project re/cwo-cur,
scripts re/cur/ExtractCollect.java + DecompileLambdas.java, RTTI tooling tools/*.py).

## Big picture

The interaction system is a producer/consumer pipeline around a per-slot interaction state:

simulation thread -> interaction scanner FUN_1801296A0 -> publisher FUN_1801267B0 -> UI consumer
- per-slot blocks (0x130B each) in an 80KB snapshot
- 33 interaction-candidate records (stride 0x20)
- hold/rate-limit logic, picks the trigger slot
- mutex @ +0x56E60, condvar @ +0x56EC0, 80KB snapshot copy
- consumer shows interaction_button_widget ("Use / Interact" / icon-take)

## State object fields (constructor FUN_180125220, memset 0x21C20)

+0x21C20 snapshot ring count (max 64); +0x21C28 ring index (&0x3F)
+0x21C30 deadline = snapshot_tick + 200; +0x21C38 last tick (rewind detector)
+0x21C40 next-allowed-interact time (publish sets now + 60000)
+0x21C48 interactions-since-cooldown counter (publish gate: < 5)
+0x21C70 published flag (0 = have target / 1 = clear)
+0x21C74 trigger_slot (int; 0xFFFFFFFF = none)
+0x21C78 80KB snapshot copy (0x139D8 bytes); hovered_slot (int) at +0x21CA0 = snapshot+0x28
+0x35650 second snapshot copy (0x21800 from +0x420); +0x420 per-slot history (0x860 B/slot)
+0x56E50/58 ring ptrs; +0x56E60 mutex; +0x56EC0 condvar; +0x56F08/09 shutdown flags

## Scanner FUN_1801296A0(state, snapshot, clearFlag)

- 33 interaction-candidate records (stride 0x20): {16B key, u16 state @+0x10, u64 firstSeen @+0x18, bool consumed @+0x11}
- per candidate reads the snapshot per-slot block, computes flags = (blockInt0==0) + 2*(blockInt1==0) + 4*(byteFlagE^1)
- candidate interactable when block bytes [8]==1 && [9]==1 && [10]==1 && snapshot master-enable [0x21]!=0; fresh -> state=1
- hold-to-interact: pending candidate with firstSeen + 600 <= now becomes the SELECTED target
- per-slot blocks (0x130 stride; bases at param_2 0x13B, 0x26B, 0x39B, 0x4CB, 0x5FB, 0x72C, 0x85C, ... 0x24DB, 0x260B) copied into a 64-deep ring at +0x420 + idx*0x860
- publish decision:
  * clearFlag==0 && selected>=0 && counter<5 && now>=next-allowed -> publish(state, snapshot, 0, selectedSlot); mark consumed; counter++; next-allowed = now + 60000
  * clearFlag!=0 || tick rewind -> publish(state, snapshot, 1, 0xFFFFFFFF)

## Publisher FUN_1801267B0(state, snapshot, flag, triggerSlot)

trylock(+0x56E60); if not shutdown: state->flag=flag (+0x21C70); state->triggerSlot=triggerSlot (+0x21C74);
memcpy(state+0x21C78, snapshot, 0x139D8); memcpy(state+0x35650, state+0x420, 0x21800);
ring ptrs; signal condvar(+0x56EC0). Consumer thread wakes and owns the published copy.
Diagnostics writer FUN_1801268F0 (thread-task shim FUN_18012A430) dumps trigger_slot=, hovered_slot=,
world_tick=, remote_sequence=, replication_protocol= (field base local_58: trigger +0x21C74, hovered +0x21CA0).

## UI side

Input action 0x0d = "Use / Interact" (options UI FUN_1802EF480 19KB, HUD label builder FUN_1802D5FB0).
plasma::interaction_button_widget vftable @ rva 0x4F9908: methods 0x180307CF0 (100ms pump),
0x1803084A0 (draw/measure), 0x180308E00, 0x18030A150.
Prompt icons asset-driven: icon-take.cub (take/pick-up prompt), pet-whistle.cub, icon-pets.cub;
button sprites button-keyboard-interact.cub / button-gamepad-interact.cub.
Sounds: sounds/pickup.wav = id 0x3D, menu-grab-item.wav = 0x67, drop-item.wav / drop-coin.wav
(drop-side FX), registered in sound table FUN_18014EEC0.

## What collect@controller_ui is NOT

plasma::controller_ui::collect(void) (+34 lambdas) is a UI TASK COLLECTOR (deferred UI ops:
"QUIT GAME?", "ENTER FRIEND HANDLE", menu transitions, camera resets). Not entity pickup.
Resolved via tools/collect_map3.py (40 _Func_impl_no_alloc vftables, _Do_call = vftable entry[2]).

## Open items

1. ~~The consumer/executor~~ — ANSWERED 2026-11-01: the condvar +0x56EC0 consumer IS the
   diagnostics writer FUN_1801268F0 — it is a full THREAD PROC spawned by the state ctor
   FUN_180125220 (lea r8,[rip+0x414d] -> shim FUN_18012A430 -> FUN_1801268F0(state, shared);
   spawn via import call [rip+0x40a93c] @0x1801262EE). Its wait loop:
   while(state->pending_56f08==0){ lock(mtx_56eb0); _Cnd_wait(condvar_56ec0); unlock; }
   then require pending==1, consume (word@56f08 = 0x100: pending=0, ack=1), then DUMP the
   published snapshot to %LOCALAPPDATA%\Wollay\CubeWorldOmega\diagnostics\clog-<date>-<time>-<pid>.txt
   with fields: Reason ("F9 manual" when flag 0x21C70!=0 else "suspected visibility transition"),
   trigger_slot=, time_ms=, world_tick=, remote_sequence=, multiplayer=, online=,
   replication_protocol=, hovered_slot=, camera_center=(x,y,z doubles @+0x21CA8/B0/B8).
   LIVE-VERIFIED: the diagnostics dir exists with 8+ clog files ([Connection] events only;
   snapshot dumps fire on F9 / visibility transitions, never captured yet).
   => The 0x21C20-state + publisher + condvar channel is the DIAGNOSTICS SNAPSHOT DUMPER,
   NOT the gameplay pickup executor. The publisher copies the LIVE interaction state
   (snapshot param, 0x139D8 bytes) into the diagnostics side for dumping.
2. Per-slot block flag semantics (bytes [8]/[9]/[10] of each 0x130 block).
3. The wire record for pickup (client request + server confirm); the tape's recorded sessions
   contain real pickups - correlate with trigger_slot.
4. hovered_slot is computed by the simulation (inside the snapshot) - find its writer for the
   targeting rules (range/facing).
5. NEW LEAD for the real executor: the Use/Interact input action 0x0d handler (the function
   that reads the trigger/hovered slot from the LIVE state and performs the pickup per slot
   kind). Not the condvar leg. Search the input-action dispatch for action id 0x0d.
   Drain callers identified: FUN_18014E940 (129 B) + FUN_180151A10 (3457 B) -> shutdown path.
   plasma sync family: FUN_1804d96f0=cv wait, 4d9710=cv wake, 4d9730=mtx lock,
   4d9740=mtx trylock, 4d9750=mtx unlock, 4d9790=thread-id, 4d95e0=_Throw_Cpp_error,
   4d9700=thread detach-ish (shim tail), 4d5294/4d5340=alloc/free, 12af90=cond-timed-wait,
   12b320=stop-callback cancel, 12b1b0=stop-callback register.

Artifacts: re/cur/collect-decomp.c (last pass), re/cur/lambda-map.txt, tools/rtti_xref.py,
tools/vft_scan.py, tools/collect_map3.py, tools/collect_bodies.py, tools/interact_xref2.py,
tools/slot_refs.py, tools/callers.py. Full decompile project: re/cwo-cur (Ghidra, analyzed).