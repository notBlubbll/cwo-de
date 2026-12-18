// FUN_18038d5d0 @ 18038d5d0 size 2633
// from cwo-tgen-settlement-temple-decompile-2026-12-03 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
  (GhidraScript)  
=== FUN_18038d5d0 @ 18038d5d0  (size 2633) === (GhidraScript)  

void FUN_18038d5d0(longlong *param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,
                  int param_7)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  byte bVar11;
  ushort uVar12;
  int iVar13;
  ushort uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  
  uVar7 = (param_4 * 0x27d4eb2f + param_5) * 0x165667b1 + param_6 * 0x40a0847f + 0x8a6f93d4;
  uVar15 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
  uVar15 = uVar15 >> 0x10 ^ uVar15;
  uVar7 = (uVar15 + 0x9e3779b9 >> 0x10 ^ uVar15 + 0x9e3779b9 ^ 0x3d) * 9;
  uVar16 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
  uVar16 = uVar16 >> 0xf ^ uVar16;
  uVar18 = uVar16 & 1;
  uVar7 = (uVar15 + 0x85ebca6b >> 0x10 ^ uVar15 + 0x85ebca6b ^ 0x3d) * 9;
  uVar17 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
  uVar7 = 1;
  if ((uVar16 & 1) == 0) {
    uVar7 = (uVar15 + 0xc2b2ae35 >> 0x10 ^ uVar15 + 0xc2b2ae35 ^ 0x3d) * 9;
    uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
    uVar7 = (uVar7 >> 0xf ^ uVar7) & 1;
  }
  uVar7 = param_2 - uVar7;
  uVar16 = uVar18 + 2 + uVar7;
  if (((uVar17 >> 0xf ^ uVar17) & 1) == 0) {
    if (uVar16 <= uVar7) {
      return;
    }
    uVar15 = (uVar15 + 0x27d4eb2f >> 0x10 ^ uVar15 + 0x27d4eb2f ^ 0x3d) * 9;
    uVar15 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
    bVar11 = (byte)(1 << ((byte)param_4 & 0x1f));
    param_3 = param_3 - ((uVar15 >> 0xf ^ uVar15) & 1);
    bVar6 = (byte)(param_4 << 2);
    uVar14 = (ushort)(param_7 << (bVar6 & 0x1f));
    if (0xfffffffd < param_3) {
      return;
    }
    uVar12 = ~(ushort)(0xf << (bVar6 & 0x1f));
    iVar8 = *(int *)((longlong)param_1 + 0x14);
    iVar2 = (int)param_1[1];
    iVar3 = (int)param_1[2];
    iVar13 = (int)param_1[3] + -1;
    if (iVar2 == 1) {
      uVar16 = iVar3 + param_3;
      uVar15 = (iVar13 + iVar8) - uVar7;
    }
    else if (iVar2 == 2) {
      uVar16 = (iVar3 - uVar7) + iVar13;
      uVar15 = (iVar13 + iVar8) - param_3;
    }
    else if (iVar2 == 3) {
      uVar16 = (iVar3 - param_3) + iVar13;
      uVar15 = iVar8 + uVar7;
    }
    else {
      uVar15 = iVar8 + param_3;
      uVar16 = iVar3 + uVar7;
    }
    uVar17 = (iVar13 + iVar3 * 2) - uVar16;
    if (*(char *)((longlong)param_1 + 0xc) == '\0') {
      uVar17 = uVar16;
    }
    uVar16 = (iVar13 + iVar8 * 2) - uVar15;
    if (*(char *)((longlong)param_1 + 0xd) == '\0') {
      uVar16 = uVar15;
    }
    lVar4 = *param_1;
    uVar9 = (ulonglong)((uVar16 & 0x3f) << 6 | uVar17 & 0x3f);
    pbVar1 = (byte *)(lVar4 + 0x16 + uVar9 * 0x18);
    *pbVar1 = *pbVar1 | bVar11;
    iVar8 = param_3 + 1;
    *(ushort *)(lVar4 + 10 + uVar9 * 0x18) =
         *(ushort *)(lVar4 + 10 + uVar9 * 0x18) & uVar12 | uVar14;
    iVar2 = *(int *)((longlong)param_1 + 0x14);
    iVar3 = (int)param_1[1];
    iVar13 = (int)param_1[2];
    iVar10 = (int)param_1[3] + -1;
    if (iVar3 == 1) {
      uVar16 = iVar13 + iVar8;
      uVar15 = (iVar10 + iVar2) - uVar7;
    }
    else if (iVar3 == 2) {
      uVar16 = (iVar13 - uVar7) + iVar10;
      uVar15 = (iVar10 + iVar2) - iVar8;
    }
    else if (iVar3 == 3) {
      uVar16 = (iVar13 - iVar8) + iVar10;
      uVar15 = iVar2 + uVar7;
    }
    else {
      uVar15 = iVar2 + iVar8;
      uVar16 = iVar13 + uVar7;
    }
    uVar17 = (iVar10 + iVar13 * 2) - uVar16;
    if (*(char *)((longlong)param_1 + 0xc) == '\0') {
      uVar17 = uVar16;
    }
    uVar16 = (iVar10 + iVar2 * 2) - uVar15;
    if (*(char *)((longlong)param_1 + 0xd) == '\0') {
      uVar16 = uVar15;
    }
    lVar4 = *param_1;
    uVar9 = (ulonglong)((uVar16 & 0x3f) << 6 | uVar17 & 0x3f);
    pbVar1 = (byte *)(lVar4 + 0x16 + uVar9 * 0x18);
    *pbVar1 = *pbVar1 | bVar11;
    *(ushort *)(lVar4 + 10 + uVar9 * 0x18) =
         *(ushort *)(lVar4 + 10 + uVar9 * 0x18) & uVar12 | uVar14;
    iVar2 = uVar7 + 1;
    iVar3 = *(int *)((longlong)param_1 + 0x14);
    iVar13 = (int)param_1[1];
    iVar10 = (int)param_1[2];
    iVar19 = (int)param_1[3] + -1;
    if (iVar13 == 1) {
      uVar16 = iVar10 + param_3;
      uVar15 = (iVar19 + iVar3) - iVar2;
    }
    else if (iVar13 == 2) {
      uVar16 = (iVar10 - iVar2) + iVar19;
      uVar15 = (iVar19 + iVar3) - param_3;
    }
    else if (iVar13 == 3) {
      uVar16 = (iVar10 - param_3) + iVar19;
      uVar15 = iVar3 + iVar2;
    }
    else {
      uVar15 = iVar3 + param_3;
      uVar16 = iVar10 + uVar7 + 1;
    }
    uVar17 = (iVar19 + iVar10 * 2) - uVar16;
    if (*(char *)((longlong)param_1 + 0xc) == '\0') {
      uVar17 = uVar16;
    }
    uVar16 = (iVar19 + iVar3 * 2) - uVar15;
    if (*(char *)((longlong)param_1 + 0xd) == '\0') {
      uVar16 = uVar15;
    }
    lVar4 = *param_1;
    uVar9 = (ulonglong)((uVar16 & 0x3f) << 6 | uVar17 & 0x3f);
    pbVar1 = (byte *)(lVar4 + 0x16 + uVar9 * 0x18);
    *pbVar1 = *pbVar1 | bVar11;
    *(ushort *)(lVar4 + 10 + uVar9 * 0x18) =
         *(ushort *)(lVar4 + 10 + uVar9 * 0x18) & uVar12 | uVar14;
    iVar3 = *(int *)((longlong)param_1 + 0x14);
    iVar13 = (int)param_1[1];
    iVar10 = (int)param_1[2];
    iVar19 = (int)param_1[3] + -1;
    if (iVar13 == 1) {
      uVar16 = (iVar19 + iVar3) - iVar2;
      uVar15 = iVar10 + iVar8;
    }
    else if (iVar13 == 2) {
      uVar15 = (iVar10 - iVar2) + iVar19;
      uVar16 = (iVar19 + iVar3) - iVar8;
    }
    else if (iVar13 == 3) {
      uVar15 = (iVar10 - iVar8) + iVar19;
      uVar16 = iVar2 + iVar3;
    }
    else {
      uVar16 = iVar3 + iVar8;
      uVar15 = iVar2 + iVar10;
    }
    uVar17 = (iVar19 + iVar10 * 2) - uVar15;
    if (*(char *)((longlong)param_1 + 0xc) == '\0') {
      uVar17 = uVar15;
    }
    uVar15 = (iVar19 + iVar3 * 2) - uVar16;
    if (*(char *)((longlong)param_1 + 0xd) == '\0') {
      uVar15 = uVar16;
    }
    lVar4 = *param_1;
    uVar9 = (ulonglong)((uVar15 & 0x3f) << 6 | uVar17 & 0x3f);
    pbVar1 = (byte *)(lVar4 + 0x16 + uVar9 * 0x18);
    *pbVar1 = *pbVar1 | bVar11;
    *(ushort *)(lVar4 + 10 + uVar9 * 0x18) =
         *(ushort *)(lVar4 + 10 + uVar9 * 0x18) & uVar12 | uVar14;
    if (uVar18 == 0) {
      return;
    }
  }
  else {
    if (uVar16 <= uVar7) {
      return;
    }
    uVar15 = param_3 - 1;
    bVar11 = (byte)(1 << ((byte)param_4 & 0x1f));
    bVar6 = (byte)(param_4 << 2);
    uVar14 = (ushort)(param_7 << (bVar6 & 0x1f));
    if (param_3 + 2 <= uVar15) {
      return;
    }
    uVar12 = ~(ushort)(0xf << (bVar6 & 0x1f));
    iVar8 = *(int *)((longlong)param_1 + 0x14);
    iVar2 = (int)param_1[1];
    iVar3 = (int)param_1[2];
    iVar13 = (int)param_1[3] + -1;
    if (iVar2 == 1) {
      uVar17 = iVar3 + uVar15;
      uVar16 = (iVar13 + iVar8) - uVar7;
    }
    else if (iVar2 == 2) {
      uVar17 = (iVar3 - uVar7) + iVar13;
      uVar16 = (iVar13 + iVar8) - uVar15;
    }
    else if (iVar2 == 3) {
      uVar17 = (iVar3 - uVar15) + iVar13;
      uVar16 = iVar8 + uVar7;
    }
    else {
      uVar16 = iVar8 + uVar15;
      uVar17 = iVar3 + uVar7;
    }
    uVar5 = (iVar13 + iVar3 * 2) - uVar17;
    if (*(char *)((longlong)param_1 + 0xc) == '\0') {
      uVar5 = uVar17;
    }
    uVar17 = (iVar13 + iVar8 * 2) - uVar16;
    if (*(char *)((longlong)param_1 + 0xd) == '\0') {
      uVar17 = uVar16;
    }
    lVar4 = *param_1;
    uVar9 = (ulonglong)((uVar17 & 0x3f) << 6 | uVar5 & 0x3f);
    pbVar1 = (byte *)(lVar4 + 0x16 + uVar9 * 0x18);
    *pbVar1 = *pbVar1 | bVar11;
    *(ushort *)(lVar4 + 10 + uVar9 * 0x18) =
         *(ushort *)(lVar4 + 10 + uVar9 * 0x18) & uVar12 | uVar14;
    iVar8 = *(int *)((longlong)param_1 + 0x14);
    iVar2 = (int)param_1[1];
    iVar3 = (int)param_1[2];
    iVar13 = (int)param_1[3] + -1;
    if (iVar2 == 1) {
      uVar17 = iVar3 + param_3;
      uVar16 = (iVar13 + iVar8) - uVar7;
    }
    else if (iVar2 == 2) {
      uVar17 = (iVar3 - uVar7) + iVar13;
      uVar16 = (iVar13 + iVar8) - param_3;
    }
    else if (iVar2 == 3) {
      uVar17 = (iVar3 - param_3) + iVar13;
      uVar16 = iVar8 + uVar7;
    }
    else {
      uVar16 = iVar8 + param_3;
      uVar17 = iVar3 + uVar7;
    }
    uVar5 = (iVar13 + iVar3 * 2) - uVar17;
    if (*(char *)((longlong)param_1 + 0xc) == '\0') {
      uVar5 = uVar17;
    }
    uVar17 = (iVar13 + iVar8 * 2) - uVar16;
    if (*(char *)((longlong)param_1 + 0xd) == '\0') {
      uVar17 = uVar16;
    }
    lVar4 = *param_1;
    uVar9 = (ulonglong)((uVar17 & 0x3f) << 6 | uVar5 & 0x3f);
    pbVar1 = (byte *)(lVar4 + 0x16 + uVar9 * 0x18);
    *pbVar1 = *pbVar1 | bVar11;
    iVar8 = param_3 + 1;
    *(ushort *)(lVar4 + 10 + uVar9 * 0x18) =
         *(ushort *)(lVar4 + 10 + uVar9 * 0x18) & uVar12 | uVar14;
    iVar2 = *(int *)((longlong)param_1 + 0x14);
    iVar3 = (int)param_1[1];
    iVar13 = (int)param_1[2];
    iVar10 = (int)param_1[3] + -1;
    if (iVar3 == 1) {
      uVar17 = iVar13 + iVar8;
      uVar16 = (iVar10 + iVar2) - uVar7;
    }
    else if (iVar3 == 2) {
      uVar17 = (iVar13 - uVar7) + iVar10;
      uVar16 = (iVar10 + iVar2) - iVar8;
    }
    else if (iVar3 == 3) {
      uVar17 = (iVar13 - iVar8) + iVar10;
      uVar16 = iVar2 + uVar7;
    }
    else {
      uVar16 = iVar2 + iVar8;
      uVar17 = iVar13 + uVar7;
    }
    uVar5 = (iVar10 + iVar13 * 2) - uVar17;
    if (*(char *)((longlong)param_1 + 0xc) == '\0') {
      uVar5 = uVar17;
    }
    uVar17 = (iVar10 + iVar2 * 2) - uVar16;
    if (*(char *)((longlong)param_1 + 0xd) == '\0') {
      uVar17 = uVar16;
    }
    lVar4 = *param_1;
    uVar9 = (ulonglong)((uVar17 & 0x3f) << 6 | uVar5 & 0x3f);
    pbVar1 = (byte *)(lVar4 + 0x16 + uVar9 * 0x18);
    *pbVar1 = *pbVar1 | bVar11;
    *(ushort *)(lVar4 + 10 + uVar9 * 0x18) =
         *(ushort *)(lVar4 + 10 + uVar9 * 0x18) & uVar12 | uVar14;
    iVar2 = uVar7 + 1;
    iVar3 = *(int *)((longlong)param_1 + 0x14);
    iVar13 = (int)param_1[1];
    iVar10 = (int)param_1[2];
    iVar19 = (int)param_1[3] + -1;
    if (iVar13 == 1) {
      uVar17 = iVar10 + uVar15;
      uVar16 = (iVar19 + iVar3) - iVar2;
    }
    else if (iVar13 == 2) {
      uVar17 = (iVar10 - iVar2) + iVar19;
      uVar16 = (iVar19 + iVar3) - uVar15;
    }
    else if (iVar13 == 3) {
      uVar17 = (iVar10 - uVar15) + iVar19;
      uVar16 = iVar3 + iVar2;
    }
    else {
      uVar16 = iVar3 + uVar15;
      uVar17 = iVar10 + uVar7 + 1;
    }
    uVar5 = (iVar19 + iVar10 * 2) - uVar17;
    if (*(char *)((longlong)param_1 + 0xc) == '\0') {
      uVar5 = uVar17;
    }
    uVar17 = (iVar19 + iVar3 * 2) - uVar16;
    if (*(char *)((longlong)param_1 + 0xd) == '\0') {
      uVar17 = uVar16;
    }
    lVar4 = *param_1;
    uVar9 = (ulonglong)((uVar17 & 0x3f) << 6 | uVar5 & 0x3f);
    pbVar1 = (byte *)(lVar4 + 0x16 + uVar9 * 0x18);
    *pbVar1 = *pbVar1 | bVar11;
    *(ushort *)(lVar4 + 10 + uVar9 * 0x18) =
         *(ushort *)(lVar4 + 10 + uVar9 * 0x18) & uVar12 | uVar14;
    iVar3 = *(int *)((longlong)param_1 + 0x14);
    iVar13 = (int)param_1[1];
    iVar10 = (int)param_1[2];
    iVar19 = (int)param_1[3] + -1;
    if (iVar13 == 1) {
      uVar17 = iVar10 + param_3;
      uVar16 = (iVar19 + iVar3) - iVar2;
    }
    else if (iVar13 == 2) {
      uVar17 = (iVar10 - iVar2) + iVar19;
      uVar16 = (iVar19 + iVar3) - param_3;
    }
    else if (iVar13 == 3) {
      uVar17 = (iVar10 - param_3) + iVar19;
      uVar16 = iVar3 + iVar2;
    }
    else {
      uVar16 = iVar3 + param_3;
      uVar17 = iVar10 + iVar2;
    }
    uVar5 = (iVar19 + iVar10 * 2) - uVar17;
    if (*(char *)((longlong)param_1 + 0xc) == '\0') {
      uVar5 = uVar17;
    }
    uVar17 = (iVar19 + iVar3 * 2) - uVar16;
    if (*(char *)((longlong)param_1 + 0xd) == '\0') {
      uVar17 = uVar16;
    }
    lVar4 = *param_1;
    uVar9 = (ulonglong)((uVar17 & 0x3f) << 6 | uVar5 & 0x3f);
    pbVar1 = (byte *)(lVar4 + 0x16 + uVar9 * 0x18);
    *pbVar1 = *pbVar1 | bVar11;
    *(ushort *)(lVar4 + 10 + uVar9 * 0x18) =
         *(ushort *)(lVar4 + 10 + uVar9 * 0x18) & uVar12 | uVar14;
    iVar3 = *(int *)((longlong)param_1 + 0x14);
    iVar13 = (int)param_1[1];
    iVar10 = (int)param_1[2];
    iVar19 = (int)param_1[3] + -1;
    if (iVar13 == 1) {
      uVar17 = (iVar19 + iVar3) - iVar2;
      uVar16 = iVar10 + iVar8;
    }
    else if (iVar13 == 2) {
      uVar16 = (iVar10 - iVar2) + iVar19;
      uVar17 = (iVar19 + iVar3) - iVar8;
    }
    else if (iVar13 == 3) {
      uVar16 = (iVar10 - iVar8) + iVar19;
      uVar17 = iVar2 + iVar3;
    }
    else {
      uVar17 = iVar3 + iVar8;
      uVar16 = iVar2 + iVar10;
    }
    uVar5 = (iVar19 + iVar10 * 2) - uVar16;
    if (*(char *)((longlong)param_1 + 0xc) == '\0') {
      uVar5 = uVar16;
    }
    uVar16 = (iVar19 + iVar3 * 2) - uVar17;
    if (*(char *)((longlong)param_1 + 0xd) == '\0') {
      uVar16 = uVar17;
    }
    lVar4 = *param_1;
    uVar9 = (ulonglong)((uVar16 & 0x3f) << 6 | uVar5 & 0x3f);
    pbVar1 = (byte *)(lVar4 + 0x16 + uVar9 * 0x18);
    *pbVar1 = *pbVar1 | bVar11;
    *(ushort *)(lVar4 + 10 + uVar9 * 0x18) =
         *(ushort *)(lVar4 + 10 + uVar9 * 0x18) & uVar12 | uVar14;
    if (uVar18 == 0) {
      return;
    }
    iVar10 = uVar7 + 2;
    iVar2 = *(int *)((longlong)param_1 + 0x14);
    iVar3 = (int)param_1[1];
    iVar13 = (int)param_1[2];
    iVar19 = (int)param_1[3] + -1;
    if (iVar3 == 1) {
      uVar16 = uVar15 + iVar13;
      uVar15 = (iVar19 + iVar2) - iVar10;
    }
    else if (iVar3 == 2) {
      uVar16 = (iVar13 - iVar10) + iVar19;
      uVar15 = (iVar19 + iVar2) - uVar15;
    }
    else if (iVar3 == 3) {
      uVar16 = (iVar13 - uVar15) + iVar19;
      uVar15 = iVar2 + iVar10;
    }
    else {
      uVar15 = uVar15 + iVar2;
      uVar16 = iVar13 + iVar10;
    }
    uVar17 = (iVar19 + iVar13 * 2) - uVar16;
    if (*(char *)((longlong)param_1 + 0xc) == '\0') {
      uVar17 = uVar16;
    }
    uVar16 = (iVar19 + iVar2 * 2) - uVar15;
    if (*(char *)((longlong)param_1 + 0xd) == '\0') {
      uVar16 = uVar15;
    }
    lVar4 = *param_1;
    uVar9 = (ulonglong)((uVar16 & 0x3f) << 6 | uVar17 & 0x3f);
    pbVar1 = (byte *)(lVar4 + 0x16 + uVar9 * 0x18);
    *pbVar1 = *pbVar1 | bVar11;
    *(ushort *)(lVar4 + 10 + uVar9 * 0x18) =
         *(ushort *)(lVar4 + 10 + uVar9 * 0x18) & uVar12 | uVar14;
  }
  iVar10 = uVar7 + 2;
  iVar2 = *(int *)((longlong)param_1 + 0x14);
  iVar3 = (int)param_1[1];
  iVar13 = (int)param_1[2];
  iVar19 = (int)param_1[3] + -1;
  if (iVar3 == 1) {
    uVar7 = param_3 + iVar13;
    param_3 = (iVar19 + iVar2) - iVar10;
  }
  else if (iVar3 == 2) {
    uVar7 = (iVar13 - iVar10) + iVar19;
    param_3 = (iVar19 + iVar2) - param_3;
  }
  else if (iVar3 == 3) {
    uVar7 = (iVar13 - param_3) + iVar19;
    param_3 = iVar2 + iVar10;
  }
  else {
    param_3 = param_3 + iVar2;
    uVar7 = iVar13 + iVar10;
  }
  uVar15 = (iVar19 + iVar13 * 2) - uVar7;
  if (*(char *)((longlong)param_1 + 0xc) == '\0') {
    uVar15 = uVar7;
  }
  uVar7 = (iVar19 + iVar2 * 2) - param_3;
  if (*(char *)((longlong)param_1 + 0xd) == '\0') {
    uVar7 = param_3;
  }
  lVar4 = *param_1;
  uVar9 = (ulonglong)((uVar7 & 0x3f) << 6 | uVar15 & 0x3f);
  pbVar1 = (byte *)(lVar4 + 0x16 + uVar9 * 0x18);
  *pbVar1 = *pbVar1 | bVar11;
  *(ushort *)(lVar4 + 10 + uVar9 * 0x18) = *(ushort *)(lVar4 + 10 + uVar9 * 0x18) & uVar12 | uVar14;
  iVar2 = *(int *)((longlong)param_1 + 0x14);
  iVar3 = (int)param_1[1];
  iVar13 = (int)param_1[2];
  iVar19 = (int)param_1[3] + -1;
  if (iVar3 == 1) {
    uVar15 = iVar8 + iVar13;
    uVar7 = (iVar19 + iVar2) - iVar10;
  }
  else if (iVar3 == 2) {
    uVar15 = (iVar13 - iVar10) + iVar19;
    uVar7 = (iVar19 + iVar2) - iVar8;
  }
  else if (iVar3 == 3) {
    uVar15 = (iVar13 - iVar8) + iVar19;
    uVar7 = iVar10 + iVar2;
  }
  else {
    uVar7 = iVar8 + iVar2;
    uVar15 = iVar10 + iVar13;
  }
  uVar16 = (iVar19 + iVar13 * 2) - uVar15;
  if (*(char *)((longlong)param_1 + 0xc) == '\0') {
    uVar16 = uVar15;
  }
  uVar15 = (iVar19 + iVar2 * 2) - uVar7;
  if (*(char *)((longlong)param_1 + 0xd) == '\0') {
    uVar15 = uVar7;
  }
  lVar4 = *param_1;
  uVar9 = (ulonglong)((uVar15 & 0x3f) << 6 | uVar16 & 0x3f);
  pbVar1 = (byte *)(lVar4 + 0x16 + uVar9 * 0x18);
  *pbVar1 = *pbVar1 | bVar11;
  *(ushort *)(lVar4 + 10 + uVar9 * 0x18) = *(ushort *)(lVar4 + 10 + uVar9 * 0x18) & uVar12 | uVar14;
  return;
}
