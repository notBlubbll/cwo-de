// FUN_18037f480 @ 18037f480 size 10930
// from cwo-tgen-settlement-temple-decompile-2026-12-03 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
  (GhidraScript)  
=== FUN_18037f480 @ 18037f480  (size 10930) === (GhidraScript)  

/* WARNING: Removing unreachable block (ram,0x00018038d2a9) */

ulonglong FUN_18037f480(longlong param_1,uint param_2,uint param_3,uint param_4,int param_5,
                       char param_6,byte param_7,int param_8)

{
  byte *pbVar1;
  ushort *puVar2;
  bool bVar3;
  ushort uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined7 uVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  byte bVar20;
  uint uVar21;
  int iVar22;
  ushort uVar23;
  uint uVar24;
  bool bVar25;
  bool bVar26;
  longlong local_100;
  uint local_f8;
  char local_f4;
  char local_f3;
  uint local_f0;
  uint local_ec;
  int local_e8;
  ulonglong local_e0;
  ulonglong local_d8;
  uint local_d0;
  uint local_cc;
  ulonglong local_c8;
  ulonglong local_c0;
  ulonglong local_a8;
  ulonglong local_a0;
  ulonglong local_90;
  ulonglong local_88;
  ulonglong local_80;
  ulonglong local_78;
  ulonglong local_70;
  longlong local_60;
  
  uVar6 = (ulonglong)param_4;
  local_e0 = (ulonglong)param_3;
  local_c8 = (ulonglong)param_2;
  bVar25 = param_7 == 2;
  bVar10 = param_6 - 1;
  local_f8 = 0;
  if (bVar10 < 3) {
    local_f8 = 3 - bVar10;
  }
  bVar26 = (bVar10 & 0xfd) == 0;
  bVar3 = !bVar26;
  local_f3 = bVar26 && bVar25;
  local_f4 = bVar3 && bVar25;
  local_e8 = 0xf;
  param_5 = param_5 * -0x61c88647;
  uVar11 = (param_8 + param_5) * 0x165667b1 + (uint)param_7 * -0x9499d5b + 0x1b9ca2bb;
  uVar11 = (uVar11 >> 0xd ^ uVar11) * 0x4bf19f61;
  uVar11 = uVar11 >> 0x10 ^ uVar11;
  bVar10 = (byte)param_4;
  local_100 = param_1;
  local_f0 = param_2;
  local_ec = param_3;
  local_cc = uVar11;
  local_80 = uVar6;
  local_60 = param_1;
  switch(param_7) {
  case 1:
  case 2:
    local_c0 = CONCAT44(local_c0._4_4_,param_5);
    local_d8 = CONCAT44(local_d8._4_4_,param_2 + 7);
                    /* WARNING: Could not emulate address calculation at 0x00018037f4ca */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)(&DAT_1805106f0 + *(int *)(&DAT_1805106f0 + (ulonglong)local_f8 * 4)))
                      (param_4 * 4,1 << (bVar10 & 0x1f),~(0xf << ((byte)(param_4 * 4) & 0x1f)));
    return uVar6;
  case 3:
    break;
  case 4:
    local_c0 = CONCAT44(local_c0._4_4_,param_5);
    local_88 = CONCAT44(local_88._4_4_,1 << (bVar10 & 0x1f));
    local_cc = param_4 * 4;
                    /* WARNING: Could not emulate address calculation at 0x00018037f4ca */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)(&DAT_1805103d0 + *(int *)(&DAT_1805103d0 + (ulonglong)local_f8 * 4)))
                      (local_cc,param_2 + 7,~(0xf << ((byte)local_cc & 0x1f)),param_3);
    return uVar6;
  case 5:
    local_c0 = CONCAT44(local_c0._4_4_,param_5);
    local_d8 = CONCAT44(local_d8._4_4_,param_2 + 7);
                    /* WARNING: Could not emulate address calculation at 0x00018037f4ca */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)(&DAT_180510740 + *(int *)(&DAT_180510740 + (ulonglong)local_f8 * 4)))
                      (param_4 * 4,1 << (bVar10 & 0x1f),~(0xf << ((byte)(param_4 * 4) & 0x1f)));
    return uVar6;
  default:
    local_c0 = CONCAT44(local_c0._4_4_,param_5);
    local_d8 = CONCAT44(local_d8._4_4_,param_2 + 7);
                    /* WARNING: Could not emulate address calculation at 0x00018037f4ca */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)(&DAT_180510790 + *(int *)(&DAT_180510790 + (ulonglong)local_f8 * 4)))
                      (param_4 * 4,1 << (bVar10 & 0x1f),~(0xf << ((byte)(param_4 * 4) & 0x1f)));
    return uVar6;
  }
  iVar15 = (param_5 + uVar11) * 0x165667b1;
  uVar14 = ((iVar15 + 0x12530560U >> 0xd ^ iVar15 + 0x12530560U) * 0x4bf19f61 ^ 0x3d) * 9;
  uVar5 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
  uVar21 = 1 << (bVar10 & 0x1f);
  bVar9 = bVar10 * '\x04';
  uVar14 = ((iVar15 - 0x403556U >> 0xd ^ iVar15 - 0x403556U) * 0x4bf19f61 ^ 0x3d) * 9;
  local_d0 = ~(0xf << (bVar9 & 0x1f));
  if (local_f8 == 1) {
    uVar13 = param_3 + 7;
    uVar12 = param_2;
  }
  else if (local_f8 == 2) {
    uVar13 = param_3 + 0xe;
    uVar12 = param_2 + 7;
  }
  else if (local_f8 == 3) {
    uVar12 = param_2 + 0xe;
    uVar13 = param_3 + 7;
  }
  else {
    uVar12 = param_2 + 7;
    uVar13 = param_3;
  }
  uVar19 = (param_2 * 2 + 0xe) - uVar12;
  if (!bVar3 || !bVar25) {
    uVar19 = uVar12;
  }
  uVar12 = (param_3 * 2 + 0xe) - uVar13;
  if (!bVar26 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar7 = (ulonglong)((uVar12 & 0x3f) << 6 | uVar19 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  bVar20 = (byte)uVar21;
  *pbVar1 = *pbVar1 | bVar20;
  puVar2 = (ushort *)(param_1 + 10 + uVar7 * 0x18);
  uVar23 = (ushort)local_d0;
  *puVar2 = *puVar2 & uVar23;
  if (local_f8 == 1) {
    uVar12 = param_2 + 1;
    uVar13 = param_3 + 7;
  }
  else if (local_f8 == 2) {
    uVar12 = param_2 + 7;
    uVar13 = param_3 + 0xd;
  }
  else if (local_f8 == 3) {
    uVar12 = param_2 + 0xd;
    uVar13 = param_3 + 7;
  }
  else {
    uVar13 = param_3 + 1;
    uVar12 = param_2 + 7;
  }
  uVar19 = (param_2 * 2 + 0xe) - uVar12;
  if (!bVar3 || !bVar25) {
    uVar19 = uVar12;
  }
  uVar12 = (param_3 * 2 + 0xe) - uVar13;
  if (!bVar26 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar7 = (ulonglong)((uVar12 & 0x3f) << 6 | uVar19 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  puVar2 = (ushort *)(param_1 + 10 + uVar7 * 0x18);
  *puVar2 = *puVar2 & uVar23;
  if (local_f8 == 1) {
    uVar12 = param_2 + 2;
    uVar13 = param_3 + 7;
  }
  else if (local_f8 == 2) {
    uVar12 = param_2 + 7;
    uVar13 = param_3 + 0xc;
  }
  else if (local_f8 == 3) {
    uVar12 = param_2 + 0xc;
    uVar13 = param_3 + 7;
  }
  else {
    uVar13 = param_3 + 2;
    uVar12 = param_2 + 7;
  }
  uVar19 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
  uVar5 = (uVar5 >> 0xf ^ uVar5) % 5;
  local_90 = (ulonglong)uVar5;
  uVar14 = (param_2 * 2 + 0xe) - uVar12;
  if (!bVar3 || !bVar25) {
    uVar14 = uVar12;
  }
  uVar12 = (param_3 * 2 + 0xe) - uVar13;
  if (!bVar26 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar7 = (ulonglong)((uVar12 & 0x3f) << 6 | uVar14 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  puVar2 = (ushort *)(param_1 + 10 + uVar7 * 0x18);
  *puVar2 = *puVar2 & uVar23;
  if (local_f8 == 1) {
    uVar13 = param_2 + 3;
    uVar14 = param_3 + 7;
  }
  else if (local_f8 == 2) {
    uVar13 = param_2 + 7;
    uVar14 = param_3 + 0xb;
  }
  else if (local_f8 == 3) {
    uVar13 = param_2 + 0xb;
    uVar14 = param_3 + 7;
  }
  else {
    uVar14 = param_3 + 3;
    uVar13 = param_2 + 7;
  }
  uVar12 = (param_2 * 2 + 0xe) - uVar13;
  if (!bVar3 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar13 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar13 = uVar14;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar12 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  puVar2 = (ushort *)(param_1 + 10 + uVar7 * 0x18);
  *puVar2 = *puVar2 & uVar23;
  uVar14 = param_2 + 3;
  if (local_f8 == 1) {
    uVar13 = param_3 + 0xb;
  }
  else if (local_f8 == 2) {
    uVar14 = param_2 + 0xb;
    uVar13 = param_3 + 0xb;
  }
  else {
    uVar13 = param_3 + 3;
    if (local_f8 == 3) {
      uVar14 = param_2 + 0xb;
    }
  }
  uVar12 = (param_2 * 2 + 0xe) - uVar14;
  if (!bVar3 || !bVar25) {
    uVar12 = uVar14;
  }
  uVar14 = (param_3 * 2 + 0xe) - uVar13;
  if (!bVar26 || !bVar25) {
    uVar14 = uVar13;
  }
  uVar7 = (ulonglong)((uVar14 & 0x3f) << 6 | uVar12 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  uVar4 = (ushort)(uVar5 << (bVar9 & 0x1f));
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar13 = param_2 + 3;
    uVar14 = param_3 + 10;
  }
  else if (local_f8 == 2) {
    uVar13 = param_2 + 10;
    uVar14 = param_3 + 0xb;
  }
  else if (local_f8 == 3) {
    uVar13 = param_2 + 0xb;
    uVar14 = param_3 + 4;
  }
  else {
    uVar14 = param_3 + 3;
    uVar13 = param_2 + 4;
  }
  uVar12 = (param_2 * 2 + 0xe) - uVar13;
  if (!bVar3 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar13 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar13 = uVar14;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar12 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar13 = param_2 + 3;
    uVar14 = param_3 + 9;
  }
  else if (local_f8 == 2) {
    uVar13 = param_2 + 9;
    uVar14 = param_3 + 0xb;
  }
  else if (local_f8 == 3) {
    uVar13 = param_2 + 0xb;
    uVar14 = param_3 + 5;
  }
  else {
    uVar14 = param_3 + 3;
    uVar13 = param_2 + 5;
  }
  uVar12 = (param_2 * 2 + 0xe) - uVar13;
  if (!bVar3 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar13 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar13 = uVar14;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar12 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar13 = param_2 + 3;
    uVar14 = param_3 + 8;
  }
  else if (local_f8 == 2) {
    uVar13 = param_2 + 8;
    uVar14 = param_3 + 0xb;
  }
  else if (local_f8 == 3) {
    uVar13 = param_2 + 0xb;
    uVar14 = param_3 + 6;
  }
  else {
    uVar14 = param_3 + 3;
    uVar13 = param_2 + 6;
  }
  uVar12 = (param_2 * 2 + 0xe) - uVar13;
  if (!bVar3 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar13 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar13 = uVar14;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar12 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar13 = param_2 + 3;
    uVar14 = param_3 + 7;
  }
  else if (local_f8 == 2) {
    uVar13 = param_2 + 7;
    uVar14 = param_3 + 0xb;
  }
  else if (local_f8 == 3) {
    uVar13 = param_2 + 0xb;
    uVar14 = param_3 + 7;
  }
  else {
    uVar14 = param_3 + 3;
    uVar13 = param_2 + 7;
  }
  uVar12 = (param_2 * 2 + 0xe) - uVar13;
  if (!bVar3 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar13 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar13 = uVar14;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar12 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  uVar14 = ((iVar15 + 0xed2c8ff4U >> 0xd ^ iVar15 + 0xed2c8ff4U) * 0x4bf19f61 ^ 0x3d) * 9;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar12 = param_2 + 3;
    uVar13 = param_3 + 6;
  }
  else if (local_f8 == 2) {
    uVar12 = param_2 + 6;
    uVar13 = param_3 + 0xb;
  }
  else if (local_f8 == 3) {
    uVar12 = param_2 + 0xb;
    uVar13 = param_3 + 8;
  }
  else {
    uVar13 = param_3 + 3;
    uVar12 = param_2 + 8;
  }
  uVar16 = (param_2 * 2 + 0xe) - uVar12;
  if (!bVar3 || !bVar25) {
    uVar16 = uVar12;
  }
  uVar12 = (param_3 * 2 + 0xe) - uVar13;
  if (!bVar26 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar7 = (ulonglong)((uVar12 & 0x3f) << 6 | uVar16 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar12 = param_2 + 3;
    uVar13 = param_3 + 5;
  }
  else if (local_f8 == 2) {
    uVar12 = param_2 + 5;
    uVar13 = param_3 + 0xb;
  }
  else if (local_f8 == 3) {
    uVar12 = param_2 + 0xb;
    uVar13 = param_3 + 9;
  }
  else {
    uVar13 = param_3 + 3;
    uVar12 = param_2 + 9;
  }
  uVar16 = (param_2 * 2 + 0xe) - uVar12;
  if (!bVar3 || !bVar25) {
    uVar16 = uVar12;
  }
  uVar12 = (param_3 * 2 + 0xe) - uVar13;
  if (!bVar26 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar7 = (ulonglong)((uVar12 & 0x3f) << 6 | uVar16 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar12 = param_2 + 3;
    uVar13 = param_3 + 4;
  }
  else if (local_f8 == 2) {
    uVar12 = param_2 + 4;
    uVar13 = param_3 + 0xb;
  }
  else if (local_f8 == 3) {
    uVar12 = param_2 + 0xb;
    uVar13 = param_3 + 10;
  }
  else {
    uVar13 = param_3 + 3;
    uVar12 = param_2 + 10;
  }
  uVar16 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
  uVar19 = (uVar19 >> 0xf ^ uVar19) % 5;
  local_78 = (ulonglong)uVar19;
  uVar14 = (param_2 * 2 + 0xe) - uVar12;
  if (!bVar3 || !bVar25) {
    uVar14 = uVar12;
  }
  uVar12 = (param_3 * 2 + 0xe) - uVar13;
  if (!bVar26 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar7 = (ulonglong)((uVar12 & 0x3f) << 6 | uVar14 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar13 = param_2 + 3;
    uVar14 = param_3 + 3;
  }
  else if (local_f8 == 2) {
    uVar13 = param_2 + 3;
    uVar14 = param_3 + 0xb;
  }
  else if (local_f8 == 3) {
    uVar13 = param_2 + 0xb;
    uVar14 = param_3 + 0xb;
  }
  else {
    uVar14 = param_3 + 3;
    uVar13 = param_2 + 0xb;
  }
  uVar12 = (param_2 * 2 + 0xe) - uVar13;
  if (!bVar3 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar13 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar13 = uVar14;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar12 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  uVar14 = param_2 + 3;
  if (local_f8 == 1) {
    uVar13 = param_3 + 0xb;
  }
  else if (local_f8 == 2) {
    uVar14 = param_2 + 0xb;
    uVar13 = param_3 + 0xb;
  }
  else {
    uVar13 = param_3 + 3;
    if (local_f8 == 3) {
      uVar14 = param_2 + 0xb;
    }
  }
  uVar12 = (param_2 * 2 + 0xe) - uVar14;
  if (!bVar3 || !bVar25) {
    uVar12 = uVar14;
  }
  uVar14 = (param_3 * 2 + 0xe) - uVar13;
  if (!bVar26 || !bVar25) {
    uVar14 = uVar13;
  }
  uVar7 = (ulonglong)((uVar14 & 0x3f) << 6 | uVar12 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  uVar14 = ((iVar15 + 0xf6762d4fU >> 0xd ^ iVar15 + 0xf6762d4fU) * 0x4bf19f61 ^ 0x3d) * 9;
  uVar4 = (ushort)(uVar19 << (bVar9 & 0x1f));
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar12 = param_2 + 4;
    uVar13 = param_3 + 0xb;
  }
  else if (local_f8 == 2) {
    uVar12 = param_2 + 0xb;
    uVar13 = param_3 + 10;
  }
  else if (local_f8 == 3) {
    uVar12 = param_2 + 10;
    uVar13 = param_3 + 3;
  }
  else {
    uVar13 = param_3 + 4;
    uVar12 = param_2 + 3;
  }
  uVar19 = (param_2 * 2 + 0xe) - uVar12;
  if (!bVar3 || !bVar25) {
    uVar19 = uVar12;
  }
  uVar12 = (param_3 * 2 + 0xe) - uVar13;
  if (!bVar26 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar7 = (ulonglong)((uVar12 & 0x3f) << 6 | uVar19 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar12 = param_2 + 5;
    uVar13 = param_3 + 0xb;
  }
  else if (local_f8 == 2) {
    uVar12 = param_2 + 0xb;
    uVar13 = param_3 + 9;
  }
  else if (local_f8 == 3) {
    uVar12 = param_2 + 9;
    uVar13 = param_3 + 3;
  }
  else {
    uVar13 = param_3 + 5;
    uVar12 = param_2 + 3;
  }
  uVar19 = (param_2 * 2 + 0xe) - uVar12;
  if (!bVar3 || !bVar25) {
    uVar19 = uVar12;
  }
  uVar12 = (param_3 * 2 + 0xe) - uVar13;
  if (!bVar26 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar7 = (ulonglong)((uVar12 & 0x3f) << 6 | uVar19 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar12 = param_2 + 6;
    uVar13 = param_3 + 0xb;
  }
  else if (local_f8 == 2) {
    uVar12 = param_2 + 0xb;
    uVar13 = param_3 + 8;
  }
  else if (local_f8 == 3) {
    uVar12 = param_2 + 8;
    uVar13 = param_3 + 3;
  }
  else {
    uVar13 = param_3 + 6;
    uVar12 = param_2 + 3;
  }
  uVar19 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
  uVar14 = (param_2 * 2 + 0xe) - uVar12;
  if (!bVar3 || !bVar25) {
    uVar14 = uVar12;
  }
  uVar12 = (param_3 * 2 + 0xe) - uVar13;
  if (!bVar26 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar7 = (ulonglong)((uVar12 & 0x3f) << 6 | uVar14 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar13 = param_2 + 7;
    uVar14 = param_3 + 0xb;
  }
  else if (local_f8 == 2) {
    uVar13 = param_2 + 0xb;
    uVar14 = param_3 + 7;
  }
  else if (local_f8 == 3) {
    uVar13 = param_2 + 7;
    uVar14 = param_3 + 3;
  }
  else {
    uVar14 = param_3 + 7;
    uVar13 = param_2 + 3;
  }
  uVar12 = (param_2 * 2 + 0xe) - uVar13;
  if (!bVar3 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar13 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar13 = uVar14;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar12 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar13 = param_2 + 8;
    uVar14 = param_3 + 0xb;
  }
  else if (local_f8 == 2) {
    uVar13 = param_2 + 0xb;
    uVar14 = param_3 + 6;
  }
  else if (local_f8 == 3) {
    uVar13 = param_2 + 6;
    uVar14 = param_3 + 3;
  }
  else {
    uVar14 = param_3 + 8;
    uVar13 = param_2 + 3;
  }
  uVar12 = (param_2 * 2 + 0xe) - uVar13;
  if (!bVar3 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar13 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar13 = uVar14;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar12 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar13 = param_2 + 9;
    uVar14 = param_3 + 0xb;
  }
  else if (local_f8 == 2) {
    uVar13 = param_2 + 0xb;
    uVar14 = param_3 + 5;
  }
  else if (local_f8 == 3) {
    uVar13 = param_2 + 5;
    uVar14 = param_3 + 3;
  }
  else {
    uVar14 = param_3 + 9;
    uVar13 = param_2 + 3;
  }
  uVar12 = (param_2 * 2 + 0xe) - uVar13;
  if (!bVar3 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar13 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar13 = uVar14;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar12 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar13 = param_2 + 10;
    uVar14 = param_3 + 0xb;
  }
  else if (local_f8 == 2) {
    uVar13 = param_2 + 0xb;
    uVar14 = param_3 + 4;
  }
  else if (local_f8 == 3) {
    uVar13 = param_2 + 4;
    uVar14 = param_3 + 3;
  }
  else {
    uVar14 = param_3 + 10;
    uVar13 = param_2 + 3;
  }
  uVar16 = (uVar16 >> 0xf ^ uVar16) % 5;
  local_70 = (ulonglong)uVar16;
  uVar12 = (param_2 * 2 + 0xe) - uVar13;
  if (!bVar3 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar13 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar13 = uVar14;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar12 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar13 = param_2 + 0xb;
    uVar14 = param_3 + 0xb;
  }
  else if (local_f8 == 2) {
    uVar13 = param_2 + 0xb;
    uVar14 = param_3 + 3;
  }
  else if (local_f8 == 3) {
    uVar13 = param_2 + 3;
    uVar14 = param_3 + 3;
  }
  else {
    uVar14 = param_3 + 0xb;
    uVar13 = param_2 + 3;
  }
  uVar12 = (param_2 * 2 + 0xe) - uVar13;
  if (!bVar3 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar13 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar13 = uVar14;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar12 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar13 = param_2 + 3;
    uVar14 = param_3 + 3;
  }
  else if (local_f8 == 2) {
    uVar13 = param_2 + 3;
    uVar14 = param_3 + 0xb;
  }
  else if (local_f8 == 3) {
    uVar13 = param_2 + 0xb;
    uVar14 = param_3 + 0xb;
  }
  else {
    uVar14 = param_3 + 3;
    uVar13 = param_2 + 0xb;
  }
  uVar12 = (param_2 * 2 + 0xe) - uVar13;
  if (!bVar3 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar13 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar13 = uVar14;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar12 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  uVar14 = ((iVar15 + 0xda99553eU >> 0xd ^ iVar15 + 0xda99553eU) * 0x4bf19f61 ^ 0x3d) * 9;
  uVar4 = (ushort)(uVar16 << (bVar9 & 0x1f));
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar12 = param_2 + 4;
    uVar13 = param_3 + 3;
  }
  else if (local_f8 == 2) {
    uVar12 = param_2 + 3;
    uVar13 = param_3 + 10;
  }
  else if (local_f8 == 3) {
    uVar12 = param_2 + 10;
    uVar13 = param_3 + 0xb;
  }
  else {
    uVar13 = param_3 + 4;
    uVar12 = param_2 + 0xb;
  }
  uVar16 = (param_2 * 2 + 0xe) - uVar12;
  if (!bVar3 || !bVar25) {
    uVar16 = uVar12;
  }
  uVar12 = (param_3 * 2 + 0xe) - uVar13;
  if (!bVar26 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar7 = (ulonglong)((uVar12 & 0x3f) << 6 | uVar16 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar12 = param_2 + 5;
    uVar13 = param_3 + 3;
  }
  else if (local_f8 == 2) {
    uVar12 = param_2 + 3;
    uVar13 = param_3 + 9;
  }
  else if (local_f8 == 3) {
    uVar12 = param_2 + 9;
    uVar13 = param_3 + 0xb;
  }
  else {
    uVar13 = param_3 + 5;
    uVar12 = param_2 + 0xb;
  }
  uVar16 = (param_2 * 2 + 0xe) - uVar12;
  if (!bVar3 || !bVar25) {
    uVar16 = uVar12;
  }
  uVar12 = (param_3 * 2 + 0xe) - uVar13;
  if (!bVar26 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar7 = (ulonglong)((uVar12 & 0x3f) << 6 | uVar16 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar12 = param_2 + 6;
    uVar13 = param_3 + 3;
  }
  else if (local_f8 == 2) {
    uVar12 = param_2 + 3;
    uVar13 = param_3 + 8;
  }
  else if (local_f8 == 3) {
    uVar12 = param_2 + 8;
    uVar13 = param_3 + 0xb;
  }
  else {
    uVar13 = param_3 + 6;
    uVar12 = param_2 + 0xb;
  }
  uVar16 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
  uVar19 = (uVar19 >> 0xf ^ uVar19) % 5;
  local_a8 = (ulonglong)uVar19;
  uVar14 = (param_2 * 2 + 0xe) - uVar12;
  if (!bVar3 || !bVar25) {
    uVar14 = uVar12;
  }
  uVar12 = (param_3 * 2 + 0xe) - uVar13;
  if (!bVar26 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar7 = (ulonglong)((uVar12 & 0x3f) << 6 | uVar14 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar13 = param_2 + 7;
    uVar14 = param_3 + 3;
  }
  else if (local_f8 == 2) {
    uVar13 = param_2 + 3;
    uVar14 = param_3 + 7;
  }
  else if (local_f8 == 3) {
    uVar13 = param_2 + 7;
    uVar14 = param_3 + 0xb;
  }
  else {
    uVar14 = param_3 + 7;
    uVar13 = param_2 + 0xb;
  }
  uVar12 = (param_2 * 2 + 0xe) - uVar13;
  if (!bVar3 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar13 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar13 = uVar14;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar12 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar13 = param_2 + 7;
    uVar14 = param_3 + 0xb;
  }
  else if (local_f8 == 2) {
    uVar13 = param_2 + 0xb;
    uVar14 = param_3 + 7;
  }
  else if (local_f8 == 3) {
    uVar13 = param_2 + 7;
    uVar14 = param_3 + 3;
  }
  else {
    uVar14 = param_3 + 7;
    uVar13 = param_2 + 3;
  }
  uVar12 = (param_2 * 2 + 0xe) - uVar13;
  if (!bVar3 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar13 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar13 = uVar14;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar12 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  uVar4 = (ushort)(uVar19 << (bVar9 & 0x1f));
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar13 = param_2 + 7;
    uVar14 = param_3 + 10;
  }
  else if (local_f8 == 2) {
    uVar13 = param_2 + 10;
    uVar14 = param_3 + 7;
  }
  else if (local_f8 == 3) {
    uVar13 = param_2 + 7;
    uVar14 = param_3 + 4;
  }
  else {
    uVar14 = param_3 + 7;
    uVar13 = param_2 + 4;
  }
  uVar12 = (param_2 * 2 + 0xe) - uVar13;
  if (!bVar3 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar13 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar13 = uVar14;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar12 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar13 = param_2 + 7;
    uVar14 = param_3 + 9;
  }
  else if (local_f8 == 2) {
    uVar13 = param_2 + 9;
    uVar14 = param_3 + 7;
  }
  else if (local_f8 == 3) {
    uVar13 = param_2 + 7;
    uVar14 = param_3 + 5;
  }
  else {
    uVar14 = param_3 + 7;
    uVar13 = param_2 + 5;
  }
  uVar12 = (param_2 * 2 + 0xe) - uVar13;
  if (!bVar3 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar13 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar13 = uVar14;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar12 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar13 = param_2 + 7;
    uVar14 = param_3 + 8;
  }
  else if (local_f8 == 2) {
    uVar13 = param_2 + 8;
    uVar14 = param_3 + 7;
  }
  else if (local_f8 == 3) {
    uVar13 = param_2 + 7;
    uVar14 = param_3 + 6;
  }
  else {
    uVar14 = param_3 + 7;
    uVar13 = param_2 + 6;
  }
  uVar12 = (param_2 * 2 + 0xe) - uVar13;
  if (!bVar3 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar13 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar13 = uVar14;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar12 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  uVar14 = (param_2 * 2 + 0xe) - (param_2 + 7);
  if (!bVar3 || !bVar25) {
    uVar14 = param_2 + 7;
  }
  uVar13 = (param_3 * 2 + 0xe) - (param_3 + 7);
  if (!bVar26 || !bVar25) {
    uVar13 = param_3 + 7;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar14 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar13 = param_2 + 7;
    uVar14 = param_3 + 6;
  }
  else if (local_f8 == 2) {
    uVar13 = param_2 + 6;
    uVar14 = param_3 + 7;
  }
  else if (local_f8 == 3) {
    uVar13 = param_2 + 7;
    uVar14 = param_3 + 8;
  }
  else {
    uVar14 = param_3 + 7;
    uVar13 = param_2 + 8;
  }
  uVar12 = (param_2 * 2 + 0xe) - uVar13;
  if (!bVar3 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar13 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar13 = uVar14;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar12 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar13 = param_2 + 7;
    uVar14 = param_3 + 5;
  }
  else if (local_f8 == 2) {
    uVar13 = param_2 + 5;
    uVar14 = param_3 + 7;
  }
  else if (local_f8 == 3) {
    uVar13 = param_2 + 7;
    uVar14 = param_3 + 9;
  }
  else {
    uVar14 = param_3 + 7;
    uVar13 = param_2 + 9;
  }
  uVar12 = (param_2 * 2 + 0xe) - uVar13;
  if (!bVar3 || !bVar25) {
    uVar12 = uVar13;
  }
  uVar13 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar13 = uVar14;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar12 & 0x3f);
  local_d8 = (ulonglong)uVar21;
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar21 = param_2 + 7;
    uVar14 = param_3 + 4;
  }
  else if (local_f8 == 2) {
    uVar21 = param_2 + 4;
    uVar14 = param_3 + 7;
  }
  else if (local_f8 == 3) {
    uVar21 = param_2 + 7;
    uVar14 = param_3 + 10;
  }
  else {
    uVar14 = param_3 + 7;
    uVar21 = param_2 + 10;
  }
  uVar12 = (uVar16 >> 0xf ^ uVar16) % 5;
  local_a0 = (ulonglong)uVar12;
  uVar13 = (param_2 * 2 + 0xe) - uVar21;
  if (!bVar3 || !bVar25) {
    uVar13 = uVar21;
  }
  uVar21 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar21 = uVar14;
  }
  uVar7 = (ulonglong)((uVar21 & 0x3f) << 6 | uVar13 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar21 = param_2 + 7;
    uVar14 = param_3 + 3;
  }
  else if (local_f8 == 2) {
    uVar21 = param_2 + 3;
    uVar14 = param_3 + 7;
  }
  else if (local_f8 == 3) {
    uVar21 = param_2 + 7;
    uVar14 = param_3 + 0xb;
  }
  else {
    uVar14 = param_3 + 7;
    uVar21 = param_2 + 0xb;
  }
  uVar13 = (param_2 * 2 + 0xe) - uVar21;
  if (!bVar3 || !bVar25) {
    uVar13 = uVar21;
  }
  uVar21 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar21 = uVar14;
  }
  uVar7 = (ulonglong)((uVar21 & 0x3f) << 6 | uVar13 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar21 = param_2 + 0xb;
    uVar14 = param_3 + 0xb;
  }
  else if (local_f8 == 2) {
    uVar21 = param_2 + 0xb;
    uVar14 = param_3 + 3;
  }
  else if (local_f8 == 3) {
    uVar21 = param_2 + 3;
    uVar14 = param_3 + 3;
  }
  else {
    uVar14 = param_3 + 0xb;
    uVar21 = param_2 + 3;
  }
  uVar13 = (param_2 * 2 + 0xe) - uVar21;
  if (!bVar3 || !bVar25) {
    uVar13 = uVar21;
  }
  uVar21 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar21 = uVar14;
  }
  uVar7 = (ulonglong)((uVar21 & 0x3f) << 6 | uVar13 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  uVar4 = (ushort)(uVar12 << (bVar9 & 0x1f));
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar21 = param_2 + 0xb;
    uVar14 = param_3 + 10;
  }
  else if (local_f8 == 2) {
    uVar21 = param_2 + 10;
    uVar14 = param_3 + 3;
  }
  else if (local_f8 == 3) {
    uVar21 = param_2 + 3;
    uVar14 = param_3 + 4;
  }
  else {
    uVar14 = param_3 + 0xb;
    uVar21 = param_2 + 4;
  }
  uVar13 = (param_2 * 2 + 0xe) - uVar21;
  if (!bVar3 || !bVar25) {
    uVar13 = uVar21;
  }
  uVar21 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar21 = uVar14;
  }
  uVar7 = (ulonglong)((uVar21 & 0x3f) << 6 | uVar13 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar21 = param_2 + 0xb;
    uVar14 = param_3 + 9;
  }
  else if (local_f8 == 2) {
    uVar21 = param_2 + 9;
    uVar14 = param_3 + 3;
  }
  else if (local_f8 == 3) {
    uVar21 = param_2 + 3;
    uVar14 = param_3 + 5;
  }
  else {
    uVar14 = param_3 + 0xb;
    uVar21 = param_2 + 5;
  }
  uVar13 = (param_2 * 2 + 0xe) - uVar21;
  if (!bVar3 || !bVar25) {
    uVar13 = uVar21;
  }
  uVar21 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar21 = uVar14;
  }
  uVar7 = (ulonglong)((uVar21 & 0x3f) << 6 | uVar13 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar21 = param_2 + 0xb;
    uVar14 = param_3 + 8;
  }
  else if (local_f8 == 2) {
    uVar21 = param_2 + 8;
    uVar14 = param_3 + 3;
  }
  else if (local_f8 == 3) {
    uVar21 = param_2 + 3;
    uVar14 = param_3 + 6;
  }
  else {
    uVar14 = param_3 + 0xb;
    uVar21 = param_2 + 6;
  }
  uVar12 = ((iVar15 + 0x1b9ca2bbU >> 0xd ^ iVar15 + 0x1b9ca2bbU) * 0x4bf19f61 ^ 0x3d) * 9;
  uVar13 = (param_2 * 2 + 0xe) - uVar21;
  if (!bVar3 || !bVar25) {
    uVar13 = uVar21;
  }
  uVar19 = ((iVar15 + 0x9096805U >> 0xd ^ iVar15 + 0x9096805U) * 0x4bf19f61 ^ 0x3d) * 9;
  uVar21 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar21 = uVar14;
  }
  uVar7 = (ulonglong)((uVar21 & 0x3f) << 6 | uVar13 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  uVar14 = ((iVar15 + 0xe3e2f299U >> 0xd ^ iVar15 + 0xe3e2f299U) * 0x4bf19f61 ^ 0x3d) * 9;
  uVar21 = ((iVar15 + 0xd14fb7e3U >> 0xd ^ iVar15 + 0xd14fb7e3U) * 0x4bf19f61 ^ 0x3d) * 9;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar16 = param_2 + 0xb;
    uVar13 = param_3 + 7;
  }
  else if (local_f8 == 2) {
    uVar16 = param_2 + 7;
    uVar13 = param_3 + 3;
  }
  else if (local_f8 == 3) {
    uVar16 = param_2 + 3;
    uVar13 = param_3 + 7;
  }
  else {
    uVar13 = param_3 + 0xb;
    uVar16 = param_2 + 7;
  }
  uVar24 = (param_2 * 2 + 0xe) - uVar16;
  if (!bVar3 || !bVar25) {
    uVar24 = uVar16;
  }
  uVar16 = (param_3 * 2 + 0xe) - uVar13;
  if (!bVar26 || !bVar25) {
    uVar16 = uVar13;
  }
  uVar7 = (ulonglong)((uVar16 & 0x3f) << 6 | uVar24 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar16 = param_2 + 0xb;
    uVar13 = param_3 + 6;
  }
  else if (local_f8 == 2) {
    uVar16 = param_2 + 6;
    uVar13 = param_3 + 3;
  }
  else if (local_f8 == 3) {
    uVar16 = param_2 + 3;
    uVar13 = param_3 + 8;
  }
  else {
    uVar13 = param_3 + 0xb;
    uVar16 = param_2 + 8;
  }
  uVar24 = (param_2 * 2 + 0xe) - uVar16;
  if (!bVar3 || !bVar25) {
    uVar24 = uVar16;
  }
  uVar16 = (param_3 * 2 + 0xe) - uVar13;
  if (!bVar26 || !bVar25) {
    uVar16 = uVar13;
  }
  uVar7 = (ulonglong)((uVar16 & 0x3f) << 6 | uVar24 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar16 = param_2 + 0xb;
    uVar13 = param_3 + 5;
  }
  else if (local_f8 == 2) {
    uVar16 = param_2 + 5;
    uVar13 = param_3 + 3;
  }
  else if (local_f8 == 3) {
    uVar16 = param_2 + 3;
    uVar13 = param_3 + 9;
  }
  else {
    uVar13 = param_3 + 0xb;
    uVar16 = param_2 + 9;
  }
  uVar24 = (uVar12 >> 4 ^ uVar12) * 0x27d4eb2d;
  uVar12 = (uVar19 >> 4 ^ uVar19) * 0x27d4eb2d;
  uVar19 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
  uVar21 = (uVar21 >> 4 ^ uVar21) * 0x27d4eb2d;
  uVar14 = (param_2 * 2 + 0xe) - uVar16;
  if (!bVar3 || !bVar25) {
    uVar14 = uVar16;
  }
  uVar16 = (param_3 * 2 + 0xe) - uVar13;
  if (!bVar26 || !bVar25) {
    uVar16 = uVar13;
  }
  uVar7 = (ulonglong)((uVar16 & 0x3f) << 6 | uVar14 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar13 = param_2 + 0xb;
    uVar14 = param_3 + 4;
  }
  else if (local_f8 == 2) {
    uVar13 = param_2 + 4;
    uVar14 = param_3 + 3;
  }
  else if (local_f8 == 3) {
    uVar13 = param_2 + 3;
    uVar14 = param_3 + 10;
  }
  else {
    uVar14 = param_3 + 0xb;
    uVar13 = param_2 + 10;
  }
  uVar16 = (param_2 * 2 + 0xe) - uVar13;
  if (!bVar3 || !bVar25) {
    uVar16 = uVar13;
  }
  uVar13 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar13 = uVar14;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar16 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  uVar14 = param_2 + 0xb;
  if (local_f8 == 1) {
    uVar13 = param_3 + 3;
  }
  else if (local_f8 == 2) {
    uVar14 = param_2 + 3;
    uVar13 = param_3 + 3;
  }
  else {
    uVar13 = param_3 + 0xb;
    if (local_f8 == 3) {
      uVar14 = param_2 + 3;
    }
  }
  uVar16 = (param_2 * 2 + 0xe) - uVar14;
  if (!bVar3 || !bVar25) {
    uVar16 = uVar14;
  }
  uVar14 = (param_3 * 2 + 0xe) - uVar13;
  if (!bVar26 || !bVar25) {
    uVar14 = uVar13;
  }
  uVar7 = (ulonglong)((uVar14 & 0x3f) << 6 | uVar16 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  uVar14 = (param_2 * 2 + 0xe) - (param_2 + 7);
  if (!bVar3 || !bVar25) {
    uVar14 = param_2 + 7;
  }
  uVar13 = (param_3 * 2 + 0xe) - (param_3 + 7);
  if (!bVar26 || !bVar25) {
    uVar13 = param_3 + 7;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar14 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar13 = param_2 + 8;
    uVar14 = param_3 + 7;
  }
  else if (local_f8 == 2) {
    uVar13 = param_2 + 7;
    uVar14 = param_3 + 6;
  }
  else if (local_f8 == 3) {
    uVar13 = param_2 + 6;
    uVar14 = param_3 + 7;
  }
  else {
    uVar14 = param_3 + 8;
    uVar13 = param_2 + 7;
  }
  uVar16 = (param_2 * 2 + 0xe) - uVar13;
  if (!bVar3 || !bVar25) {
    uVar16 = uVar13;
  }
  uVar13 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar13 = uVar14;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar16 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar13 = param_2 + 9;
    uVar14 = param_3 + 7;
  }
  else if (local_f8 == 2) {
    uVar13 = param_2 + 7;
    uVar14 = param_3 + 5;
  }
  else if (local_f8 == 3) {
    uVar13 = param_2 + 5;
    uVar14 = param_3 + 7;
  }
  else {
    uVar14 = param_3 + 9;
    uVar13 = param_2 + 7;
  }
  uVar16 = (param_2 * 2 + 0xe) - uVar13;
  if (!bVar3 || !bVar25) {
    uVar16 = uVar13;
  }
  uVar13 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar13 = uVar14;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar16 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar13 = param_2 + 10;
    uVar14 = param_3 + 7;
  }
  else if (local_f8 == 2) {
    uVar13 = param_2 + 7;
    uVar14 = param_3 + 4;
  }
  else if (local_f8 == 3) {
    uVar13 = param_2 + 4;
    uVar14 = param_3 + 7;
  }
  else {
    uVar14 = param_3 + 10;
    uVar13 = param_2 + 7;
  }
  uVar16 = (param_2 * 2 + 0xe) - uVar13;
  if (!bVar3 || !bVar25) {
    uVar16 = uVar13;
  }
  uVar13 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar13 = uVar14;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar16 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar13 = param_2 + 0xb;
    uVar14 = param_3 + 7;
  }
  else if (local_f8 == 2) {
    uVar13 = param_2 + 7;
    uVar14 = param_3 + 3;
  }
  else if (local_f8 == 3) {
    uVar13 = param_2 + 3;
    uVar14 = param_3 + 7;
  }
  else {
    uVar14 = param_3 + 0xb;
    uVar13 = param_2 + 7;
  }
  uVar16 = (param_2 * 2 + 0xe) - uVar13;
  if (!bVar3 || !bVar25) {
    uVar16 = uVar13;
  }
  uVar13 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar13 = uVar14;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar16 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar13 = param_2 + 0xc;
    uVar14 = param_3 + 7;
  }
  else if (local_f8 == 2) {
    uVar13 = param_2 + 7;
    uVar14 = param_3 + 2;
  }
  else if (local_f8 == 3) {
    uVar13 = param_2 + 2;
    uVar14 = param_3 + 7;
  }
  else {
    uVar14 = param_3 + 0xc;
    uVar13 = param_2 + 7;
  }
  uVar16 = (param_2 * 2 + 0xe) - uVar13;
  if (!bVar3 || !bVar25) {
    uVar16 = uVar13;
  }
  uVar13 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar13 = uVar14;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar16 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  *(ushort *)(param_1 + 10 + uVar7 * 0x18) =
       *(ushort *)(param_1 + 10 + uVar7 * 0x18) & uVar23 | uVar4;
  if (local_f8 == 1) {
    uVar13 = param_2 + 0xd;
    uVar14 = param_3 + 7;
  }
  else if (local_f8 == 2) {
    uVar13 = param_2 + 7;
    uVar14 = param_3 + 1;
  }
  else if (local_f8 == 3) {
    uVar13 = param_2 + 1;
    uVar14 = param_3 + 7;
  }
  else {
    uVar14 = param_3 + 0xd;
    uVar13 = param_2 + 7;
  }
  local_88 = (ulonglong)((uVar19 >> 0xf ^ uVar19) % 5);
  local_c0 = (ulonglong)((uVar21 >> 0xf ^ uVar21) % 5);
  uVar21 = (param_2 * 2 + 0xe) - uVar13;
  if (!bVar3 || !bVar25) {
    uVar21 = uVar13;
  }
  uVar13 = (param_3 * 2 + 0xe) - uVar14;
  if (!bVar26 || !bVar25) {
    uVar13 = uVar14;
  }
  uVar7 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar21 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  puVar2 = (ushort *)(param_1 + 10 + uVar7 * 0x18);
  *puVar2 = *puVar2 & uVar23;
  if (local_f8 == 1) {
    uVar14 = param_2 + 0xe;
    uVar21 = param_3 + 7;
  }
  else if (local_f8 == 2) {
    uVar14 = param_2 + 7;
    uVar21 = param_3;
  }
  else if (local_f8 == 3) {
    uVar14 = param_2;
    uVar21 = param_3 + 7;
  }
  else {
    uVar14 = param_2 + 7;
    uVar21 = param_3 + 0xe;
  }
  uVar13 = (param_2 * 2 + 0xe) - uVar14;
  if (!bVar3 || !bVar25) {
    uVar13 = uVar14;
  }
  uVar14 = (param_3 * 2 + 0xe) - uVar21;
  if (!bVar26 || !bVar25) {
    uVar14 = uVar21;
  }
  uVar7 = (ulonglong)((uVar14 & 0x3f) << 6 | uVar13 & 0x3f);
  pbVar1 = (byte *)(param_1 + 0x16 + uVar7 * 0x18);
  *pbVar1 = *pbVar1 | bVar20;
  puVar2 = (ushort *)(param_1 + 10 + uVar7 * 0x18);
  *puVar2 = *puVar2 & uVar23;
  FUN_18038d5d0(&local_100,3,3,uVar6,uVar11,0,(uVar24 >> 0xf ^ uVar24) % 5);
  FUN_18038d5d0(&local_100,7,3,uVar6,uVar11,1,uVar5);
  FUN_18038d5d0(&local_100,0xb,3,uVar6,uVar11,2,(uVar12 >> 0xf ^ uVar12) % 5);
  FUN_18038d5d0(&local_100,3,7,uVar6,uVar11,3,(int)local_78);
  FUN_18038d5d0(&local_100,7,7,uVar6,uVar11,4,(int)local_a8);
  FUN_18038d5d0(&local_100,0xb,7,uVar6,uVar11,5,(int)local_70);
  FUN_18038d5d0(&local_100,3,0xb,uVar6,uVar11,6,(int)local_88);
  FUN_18038d5d0(&local_100,7,0xb,uVar6,uVar11,7,(int)local_a0);
  FUN_18038d5d0(&local_100,0xb,0xb,uVar6,uVar11,8,(int)local_c0);
  param_2 = param_2 + 7;
  iVar18 = param_2 - local_f0;
  iVar15 = param_3 - local_ec;
  local_e8 = local_e8 + -1;
  if (local_f8 == 3) {
    uVar11 = (local_f0 - iVar15) + local_e8;
    uVar14 = iVar18 + local_ec;
  }
  else if (local_f8 == 2) {
    uVar11 = (local_f0 - iVar18) + local_e8;
    uVar14 = (local_e8 + local_ec) - iVar15;
  }
  else {
    uVar11 = param_2;
    uVar14 = param_3;
    if (local_f8 == 1) {
      uVar11 = iVar15 + local_f0;
      uVar14 = (local_e8 + local_ec) - iVar18;
    }
  }
  iVar15 = local_e8 + local_f0 * 2;
  uVar5 = iVar15 - uVar11;
  if (local_f4 == '\0') {
    uVar5 = uVar11;
  }
  iVar18 = local_e8 + local_ec * 2;
  uVar11 = iVar18 - uVar14;
  if (local_f3 == '\0') {
    uVar11 = uVar14;
  }
  uVar6 = (ulonglong)((uVar11 & 0x3f) << 6 | uVar5 & 0x3f);
  pbVar1 = (byte *)(local_60 + 0x16 + uVar6 * 0x18);
  bVar10 = (byte)(1 << (bVar10 & 0x1f));
  *pbVar1 = *pbVar1 | bVar10;
  uVar23 = ~(ushort)(0xf << ((byte)(param_4 << 2) & 0x1f));
  puVar2 = (ushort *)(local_60 + 10 + uVar6 * 0x18);
  *puVar2 = *puVar2 & uVar23;
  param_3 = param_3 + 0xe;
  iVar22 = param_2 - local_f0;
  iVar17 = param_3 - local_ec;
  if (local_f8 == 3) {
    uVar11 = local_ec + iVar22;
  }
  else {
    if (local_f8 != 2) {
      uVar11 = param_3;
      if (local_f8 == 1) {
        param_2 = iVar17 + local_f0;
        uVar11 = (local_ec - iVar22) + local_e8;
      }
      goto LAB_18038d304;
    }
    uVar11 = (local_ec - iVar17) + local_e8;
    iVar17 = iVar22;
  }
  param_2 = (local_f0 - iVar17) + local_e8;
LAB_18038d304:
  uVar14 = iVar15 - param_2;
  if (local_f4 == '\0') {
    uVar14 = param_2;
  }
  uVar5 = iVar18 - uVar11;
  if (local_f3 == '\0') {
    uVar5 = uVar11;
  }
  uVar6 = (ulonglong)((uVar5 & 0x3f) << 6 | uVar14 & 0x3f);
  pbVar1 = (byte *)(local_60 + 0x16 + uVar6 * 0x18);
  *pbVar1 = *pbVar1 | bVar10;
  puVar2 = (ushort *)(local_60 + 10 + uVar6 * 0x18);
  *puVar2 = *puVar2 & uVar23;
  if (uVar5 == (uint)local_e0) {
    uVar6 = 0;
  }
  else {
    uVar8 = (undefined7)(uVar6 * 3 >> 8);
    uVar6 = CONCAT71(uVar8,1);
    if (uVar14 != (int)local_c8 + 0xeU) {
      uVar6 = CONCAT71(uVar8,uVar5 == param_3) ^ 3;
    }
  }
  return uVar6;
}
