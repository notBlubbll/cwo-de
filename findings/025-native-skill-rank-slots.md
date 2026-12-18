# c5c08b24: all 18 skill ranks on the CUSTOM player sheet

Source: unmodified `game-lib/releases/c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2/cubeworld-avx2.dll`, image base `0x180000000`. Addresses below are RVAs; the tables were read offline from the PE. Slots are zero-based. Ranks use native **one-based** values, not bonus levels above the starting rank.

| Wire slot | Native talent ID(s) | Meaning | Max rank |
|---:|---:|---|---:|
|0|0|Climbing|21|
|1|1|Gliding|16|
|2|2|Swimming|21|
|3|3|Sailing|21|
|4|4|Pet bond/taming|21|
|5|5|Riding|15|
|6–8|6–8|Weapon, armor and jewelry crafting|25 each|
|9|10|Brewing|20|
|10|11|Refining|6|
|11–16|class-specific six, below|Class abilities|11 each with two exceptions|
|17|9|Cooking|10|

| Class byte | Native IDs for slots 11..16 | Six caps in order |
|---:|---|---|
|1 Warrior|12–17|16, 11, 11, 11, 11, 11|
|2 Rogue|24–29|11, 21, 11, 11, 11, 11|
|3 Mage|30–35|11, 11, 11, 11, 11, 11|
|4 Ranger|18–23|11, 11, 11, 11, 11, 11|

The two default level-1000 warrior SuperSave Play copies therefore use ranks **`21 16 21 21 21 15 25 25 25 20 6 16 11 11 11 11 11 10`**; each rank is followed by **0** residual XP. Character level, character XP, equipped skills and the talent rank bank are separate. The stock UI selects which class abilities to list for the current loadout; populating six class slots does not replace that selection or the client's normal level gates.

## Binary evidence

* At `0x1A8B0A..0x1A8B5A` the client copies 144 bytes from its replicated image to the local actor's bank: `lea rdi,[r12+0x4442b8]`, `lea rax,[r12+0x1029ec48]`, 32-byte moves at `+0,+0x20,+0x40,+0x60,+0x70` (the last two overlap). Bank start = sheet byte `+0x520` / word `0x148`, actor `+0x808`. `CWO/WollayEmu.Game/CharacterSession025.Traversal.cs:11–14`: `the 18 adjacent (rank, XP)` / `u32 pairs at sheet +0x520 into actor +0x808`.
* At `0x2FBB66..0x2FBB72`, `cmp dl,0x23`, then `mov rdi,qword ptr [rax+8*r14]` with table RVA `0x51F950` (raw `0x51E550`) maps the 36 IDs to 18 slots. IDs 0..11 map to `0,1,2,3,4,5,6,7,8,17,9,10`; each group of six thereafter maps to `11,12,13,14,15,16`. Do not write ID 9 to wire slot 9.
* At `0x2FBC44..0x2FBC74` the UI reads the rank at `mov eax,dword ptr [r12+8*rdi]`, indexes talent specs with `imul rdx,r14,0xd8`, loads the cap at `+0` (`mov ecx,dword ptr [rdx+r8]`) and XP factor at `+8`. Table RVA `0x504560` (raw `0x503160`); the description pointer is at row `+0x10`. At `0x2FBCB7` it reads residual XP at `+4` in the wire pair. The XP factor is not the cap: for example ranger slot 14 is `(cap=11,factor=65)`.
* In `0x2F9E80..0x2FA0EF`, the displayed ID list starts with byte IDs 0..11; the selected class skills are appended through four loadout lookups. The selector at `0x2F9F15..0x2F9F2B` indexes class-minus-one in signed-relative jump table `0x51F620` (raw `0x51E220`). Its destinations are `0x2F9F2D`, `0x2F9F51`, `0x2F9F39`, `0x2F9F45` for classes 1,2,3,4, yielding ID bases `12,24,30,18` after subtracting native wire slot 11. `0x2F3FC0..0x2F3FC7` passes each display ID to the UI routine above.

Implementation: `CWO/WollayEmu.Game/SkillRanks025.cs` is the shared cap table and copy-on-write `Maximize(CustomChar)` used at Play and by the local command. `Traversal025` continues to accept old partial rank arrays. Re-running max preserves unrelated properties, level, character XP, stable ID, and extra unknown trailing words; an already capped card needs no save.