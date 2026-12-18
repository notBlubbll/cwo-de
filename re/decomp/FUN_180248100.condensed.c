/* real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17) */
// extracted 2026-12-04 from decomp-mat2.txt
INFO  DecompCreate.java> === FUN_180248100 @ 180248100  (size 4697) === (GhidraScript)  
ulonglong FUN_180248100(int param_1,int param_2,longlong param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  byte *pbVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  char cVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  float fVar29;
  float fVar30;
  uint local_a8;
  uint local_a0;
  
  iVar20 = 0;
  if (*(char *)(param_3 + 4) == '\a') {
    return 0;
  }
  lVar1 = param_3 + 6;
  fVar30 = DAT_1804fe5ec;
LAB_1802481a9:
  uVar7 = (iVar20 * 0x43 + param_4) * 0x165667b1 + param_2 * 0x27d4eb2f + 0x33161321;
  uVar7 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
  uVar7 = uVar7 >> 0x10 ^ uVar7;
  uVar21 = uVar7 % 0x32 + 7;
  uVar25 = (iVar20 * 0x53 + param_4) * 0x27d4eb2f + param_1 * 0x165667b1 + 0x1cafba8d;
  uVar16 = (uVar25 >> 0xd ^ uVar25) * 0x4bf19f61;
  uVar16 = uVar16 >> 0x10 ^ uVar16;
  uVar17 = uVar16 % 0x32 + 7;
  iVar8 = uVar7 % 0x32 + param_1 * 0x40 + 7;
  uVar25 = iVar20 * 0x27d4eb2f + param_4 * 0x165667b1 + -0x4aac8968;
  uVar25 = (uVar25 >> 0xd ^ uVar25) * 0x4bf19f61;
  uVar25 = uVar25 >> 0x10 ^ uVar25;
  iVar9 = param_2 * 0x40 + uVar16 % 0x32 + 7;
  uVar26 = uVar16 * 0x40 + (uVar16 / 0x32) * -0xc80;
  iVar27 = -7;
  do {
    iVar18 = -7;
    uVar24 = uVar26;
    do {
      fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,iVar18,uVar25);
      if (fVar29 <= fVar30) {
        uVar13 = (ulonglong)(uVar24 & 0xfc0 | uVar21 + iVar27 & 0x3f);
        if (*(char *)(param_3 + 0x1b + uVar13 * 0x18) != '\0') goto LAB_180248190;
        lVar2 = lVar1 + uVar13 * 0x18;
        if ((((*(byte *)(lVar2 + 0xd) < 10) &&
             ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) != 0)) ||
            (*(char *)(lVar2 + 0xf) != '\0')) || (*(char *)(lVar2 + 0x12) != '\0'))
        goto LAB_180248190;
      }
      iVar18 = iVar18 + 1;
      uVar24 = uVar24 + 0x40;
    } while (iVar18 != 8);
    iVar27 = iVar27 + 1;
  } while (iVar27 != 8);
  uVar24 = 0;
  uVar10 = 0xffffffff;
  iVar27 = -7;
  do {
    iVar18 = -7;
    uVar22 = uVar26;
    do {
      fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,iVar18,uVar25);
      if (fVar29 <= fVar30) {
        uVar13 = (ulonglong)((uVar22 & 0xfc0) + (iVar27 + uVar21 & 0x3f));
        uVar14 = (uint)*(byte *)(param_3 + 0x12 + uVar13 * 0x18);
        if (0xc < uVar14) goto LAB_180248190;
        uVar14 = *(ushort *)(lVar1 + uVar13 * 0x18) + uVar14;
        if (uVar14 < uVar10) {
          uVar10 = uVar14;
        }
        if (uVar24 <= uVar14) {
          uVar24 = uVar14;
        }
        if (7 < uVar24 - uVar10) goto LAB_180248190;
      }
      iVar18 = iVar18 + 1;
      uVar22 = uVar22 + 0x40;
    } while (iVar18 != 8);
    bVar6 = 6 < iVar27;
    iVar27 = iVar27 + 1;
    if (bVar6) {
      uVar15 = (uVar16 % 0x32) * 0x40;
      local_a8 = uVar15 + 0x80 & 0xfc0;
      uVar16 = uVar15 + 0xc0 & 0xfc0;
      local_a0 = uVar15 + 0x100 & 0xfc0;
      uVar26 = uVar15 + 0x140 & 0xfc0;
      uVar24 = uVar15 + 0x180 & 0xfc0;
      uVar10 = (uVar17 & 0x3f) * 0x40;
      uVar22 = uVar15 + 0x200 & 0xfc0;
      uVar14 = uVar15 + 0x240 & 0xfc0;
      uVar11 = uVar15 + 0x280 & 0xfc0;
      uVar12 = uVar15 + 0x2c0 & 0xfc0;
      uVar23 = uVar15 + 0x300 & 0xfc0;
      iVar27 = -7;
      do {
        uVar28 = iVar27 + uVar7 % 0x32 + 7 & 0x3f;
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,0xfffffff9,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined1 *)(param_3 + 0x12 + (ulonglong)(uVar15 | uVar28) * 0x18) = 0;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,0xfffffffa,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined1 *)(param_3 + 0x12 + (ulonglong)(uVar15 + 0x40 & 0xfc0 | uVar28) * 0x18) = 0;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,0xfffffffb,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined1 *)(param_3 + 0x12 + (ulonglong)(local_a8 | uVar28) * 0x18) = 0;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,0xfffffffc,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined1 *)(param_3 + 0x12 + (ulonglong)(uVar16 | uVar28) * 0x18) = 0;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,0xfffffffd,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined1 *)(param_3 + 0x12 + (ulonglong)(local_a0 | uVar28) * 0x18) = 0;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,0xfffffffe,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined1 *)(param_3 + 0x12 + (ulonglong)(uVar26 | uVar28) * 0x18) = 0;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,0xffffffff,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined1 *)(param_3 + 0x12 + (ulonglong)(uVar24 | uVar28) * 0x18) = 0;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,0,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined1 *)(param_3 + 0x12 + (ulonglong)(uVar10 | uVar28) * 0x18) = 0;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,1,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined1 *)(param_3 + 0x12 + (ulonglong)(uVar22 | uVar28) * 0x18) = 0;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,2,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined1 *)(param_3 + 0x12 + (ulonglong)(uVar14 | uVar28) * 0x18) = 0;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,3,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined1 *)(param_3 + 0x12 + (ulonglong)(uVar11 | uVar28) * 0x18) = 0;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,4,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined1 *)(param_3 + 0x12 + (ulonglong)(uVar12 | uVar28) * 0x18) = 0;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,5,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined1 *)(param_3 + 0x12 + (ulonglong)(uVar23 | uVar28) * 0x18) = 0;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,6,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined1 *)(param_3 + 0x12 + (ulonglong)(uVar15 + 0x340 & 0xfc0 | uVar28) * 0x18) = 0;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,7,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined1 *)(param_3 + 0x12 + (ulonglong)(uVar28 | uVar15 + 0x380 & 0xfc0) * 0x18) = 0;
        }
        iVar27 = iVar27 + 1;
      } while (iVar27 != 8);
      uVar15 = iVar20 * 0x27d4eb2f + param_4 * 0x165667b1;
      iVar20 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
      cVar19 = ((byte)uVar21 & 7 | ((byte)((uint)iVar20 >> 0x10) ^ (byte)iVar20) & 0xc0) +
               ((byte)uVar17 & 7) * '\b';
      uVar13 = (ulonglong)((uVar21 & 0x3f) + uVar10);
      uVar5 = *(undefined2 *)(lVar1 + uVar13 * 0x18);
      uVar4 = *(undefined1 *)(param_3 + 0x12 + uVar13 * 0x18);
      iVar20 = 2;
      fVar30 = DAT_1804fe5dc;
      do {
        iVar27 = iVar20 + -7;
        uVar17 = uVar7 % 0x32 + iVar20 & 0x3f;
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,0xfffffffb,uVar25);
        if (fVar29 <= fVar30) {
          uVar13 = (ulonglong)(local_a8 | uVar17);
          *(undefined4 *)(param_3 + 8 + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar13 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar13 * 0x18) = 0;
          pbVar3 = (byte *)(param_3 + 0x1a + uVar13 * 0x18);
          *pbVar3 = *pbVar3 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar13 * 0x18) = 0x13;
          *(char *)(param_3 + 0x1c + uVar13 * 0x18) = cVar19;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,0xfffffffc,uVar25);
        if (fVar29 <= fVar30) {
          uVar13 = (ulonglong)(uVar16 | uVar17);
          *(undefined4 *)(param_3 + 8 + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar13 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar13 * 0x18) = 0;
          pbVar3 = (byte *)(param_3 + 0x1a + uVar13 * 0x18);
          *pbVar3 = *pbVar3 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar13 * 0x18) = 0x13;
          *(char *)(param_3 + 0x1c + uVar13 * 0x18) = cVar19;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,0xfffffffd,uVar25);
        if (fVar29 <= fVar30) {
          uVar13 = (ulonglong)(local_a0 | uVar17);
          *(undefined4 *)(param_3 + 8 + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar13 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar13 * 0x18) = 0;
          pbVar3 = (byte *)(param_3 + 0x1a + uVar13 * 0x18);
          *pbVar3 = *pbVar3 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar13 * 0x18) = 0x13;
          *(char *)(param_3 + 0x1c + uVar13 * 0x18) = cVar19;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,0xfffffffe,uVar25);
        if (fVar29 <= fVar30) {
          uVar13 = (ulonglong)(uVar26 | uVar17);
          *(undefined4 *)(param_3 + 8 + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar13 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar13 * 0x18) = 0;
          pbVar3 = (byte *)(param_3 + 0x1a + uVar13 * 0x18);
          *pbVar3 = *pbVar3 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar13 * 0x18) = 0x13;
          *(char *)(param_3 + 0x1c + uVar13 * 0x18) = cVar19;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,0xffffffff,uVar25);
        if (fVar29 <= fVar30) {
          uVar13 = (ulonglong)(uVar24 | uVar17);
          *(undefined4 *)(param_3 + 8 + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar13 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar13 * 0x18) = 0;
          pbVar3 = (byte *)(param_3 + 0x1a + uVar13 * 0x18);
          *pbVar3 = *pbVar3 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar13 * 0x18) = 0x13;
          *(char *)(param_3 + 0x1c + uVar13 * 0x18) = cVar19;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,0,uVar25);
        if (fVar29 <= fVar30) {
          uVar13 = (ulonglong)(uVar10 | uVar17);
          *(undefined4 *)(param_3 + 8 + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar13 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar13 * 0x18) = 0;
          pbVar3 = (byte *)(param_3 + 0x1a + uVar13 * 0x18);
          *pbVar3 = *pbVar3 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar13 * 0x18) = 0x13;
          *(char *)(param_3 + 0x1c + uVar13 * 0x18) = cVar19;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,1,uVar25);
        if (fVar29 <= fVar30) {
          uVar13 = (ulonglong)(uVar22 | uVar17);
          *(undefined4 *)(param_3 + 8 + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar13 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar13 * 0x18) = 0;
          pbVar3 = (byte *)(param_3 + 0x1a + uVar13 * 0x18);
          *pbVar3 = *pbVar3 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar13 * 0x18) = 0x13;
          *(char *)(param_3 + 0x1c + uVar13 * 0x18) = cVar19;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,2,uVar25);
        if (fVar29 <= fVar30) {
          uVar13 = (ulonglong)(uVar14 | uVar17);
          *(undefined4 *)(param_3 + 8 + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar13 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar13 * 0x18) = 0;
          pbVar3 = (byte *)(param_3 + 0x1a + uVar13 * 0x18);
          *pbVar3 = *pbVar3 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar13 * 0x18) = 0x13;
          *(char *)(param_3 + 0x1c + uVar13 * 0x18) = cVar19;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,3,uVar25);
        if (fVar29 <= fVar30) {
          uVar13 = (ulonglong)(uVar11 | uVar17);
          *(undefined4 *)(param_3 + 8 + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar13 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar13 * 0x18) = 0;
          pbVar3 = (byte *)(param_3 + 0x1a + uVar13 * 0x18);
          *pbVar3 = *pbVar3 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar13 * 0x18) = 0x13;
          *(char *)(param_3 + 0x1c + uVar13 * 0x18) = cVar19;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,4,uVar25);
        if (fVar29 <= fVar30) {
          uVar13 = (ulonglong)(uVar12 | uVar17);
          *(undefined4 *)(param_3 + 8 + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar13 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar13 * 0x18) = 0;
          pbVar3 = (byte *)(param_3 + 0x1a + uVar13 * 0x18);
          *pbVar3 = *pbVar3 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar13 * 0x18) = 0x13;
          *(char *)(param_3 + 0x1c + uVar13 * 0x18) = cVar19;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,5,uVar25);
        if (fVar29 <= fVar30) {
          uVar13 = (ulonglong)(uVar17 | uVar23);
          *(undefined4 *)(param_3 + 8 + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar13 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar13 * 0x18) = 0;
          pbVar3 = (byte *)(param_3 + 0x1a + uVar13 * 0x18);
          *pbVar3 = *pbVar3 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar13 * 0x18) = 0x13;
          *(char *)(param_3 + 0x1c + uVar13 * 0x18) = cVar19;
        }
        iVar20 = iVar20 + 1;
      } while (iVar20 != 0xd);
      iVar20 = 2;
      do {
        iVar27 = iVar20 + -7;
        uVar17 = uVar7 % 0x32 + iVar20 & 0x3f;
        uVar13 = 0;
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,0xfffffffb,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined2 *)(lVar1 + (ulonglong)(local_a8 | uVar17) * 0x18) = uVar5;
          *(undefined1 *)(param_3 + 0x12 + (ulonglong)(local_a8 | uVar17) * 0x18) = uVar4;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,0xfffffffc,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined2 *)(lVar1 + (ulonglong)(uVar16 | uVar17) * 0x18) = uVar5;
          *(undefined1 *)(param_3 + 0x12 + (ulonglong)(uVar16 | uVar17) * 0x18) = uVar4;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,0xfffffffd,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined2 *)(lVar1 + (ulonglong)(local_a0 | uVar17) * 0x18) = uVar5;
          *(undefined1 *)(param_3 + 0x12 + (ulonglong)(local_a0 | uVar17) * 0x18) = uVar4;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,0xfffffffe,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined2 *)(lVar1 + (ulonglong)(uVar26 | uVar17) * 0x18) = uVar5;
          *(undefined1 *)(param_3 + 0x12 + (ulonglong)(uVar26 | uVar17) * 0x18) = uVar4;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,0xffffffff,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined2 *)(lVar1 + (ulonglong)(uVar24 | uVar17) * 0x18) = uVar5;
          *(undefined1 *)(param_3 + 0x12 + (ulonglong)(uVar24 | uVar17) * 0x18) = uVar4;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,0,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined2 *)(lVar1 + (ulonglong)(uVar10 | uVar17) * 0x18) = uVar5;
          *(undefined1 *)(param_3 + 0x12 + (ulonglong)(uVar10 | uVar17) * 0x18) = uVar4;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,1,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined2 *)(lVar1 + (ulonglong)(uVar22 | uVar17) * 0x18) = uVar5;
          *(undefined1 *)(param_3 + 0x12 + (ulonglong)(uVar22 | uVar17) * 0x18) = uVar4;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,2,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined2 *)(lVar1 + (ulonglong)(uVar14 | uVar17) * 0x18) = uVar5;
          *(undefined1 *)(param_3 + 0x12 + (ulonglong)(uVar14 | uVar17) * 0x18) = uVar4;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,3,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined2 *)(lVar1 + (ulonglong)(uVar11 | uVar17) * 0x18) = uVar5;
          *(undefined1 *)(param_3 + 0x12 + (ulonglong)(uVar11 | uVar17) * 0x18) = uVar4;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,4,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined2 *)(lVar1 + (ulonglong)(uVar12 | uVar17) * 0x18) = uVar5;
          *(undefined1 *)(param_3 + 0x12 + (ulonglong)(uVar12 | uVar17) * 0x18) = uVar4;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,5,uVar25);
        if (fVar29 <= fVar30) {
          uVar13 = (ulonglong)(uVar17 | uVar23);
          *(undefined2 *)(lVar1 + uVar13 * 0x18) = uVar5;
          *(undefined1 *)(param_3 + 0x12 + uVar13 * 0x18) = uVar4;
        }
        iVar20 = iVar20 + 1;
      } while (iVar20 != 0xd);
      iVar20 = 2;
      do {
        iVar27 = iVar20 + -7;
        uVar17 = iVar20 + uVar7 % 0x32 & 0x3f;
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,0xfffffffb,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined2 *)(param_3 + 0x18 + (ulonglong)(local_a8 | uVar17) * 0x18) = 0x401;
          *(undefined1 *)(param_3 + 0x10 + (ulonglong)(local_a8 | uVar17) * 0x18) = 0xf8;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,0xfffffffc,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined2 *)(param_3 + 0x18 + (ulonglong)(uVar16 | uVar17) * 0x18) = 0x401;
          *(undefined1 *)(param_3 + 0x10 + (ulonglong)(uVar16 | uVar17) * 0x18) = 0xf8;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,0xfffffffd,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined2 *)(param_3 + 0x18 + (ulonglong)(local_a0 | uVar17) * 0x18) = 0x401;
          *(undefined1 *)(param_3 + 0x10 + (ulonglong)(local_a0 | uVar17) * 0x18) = 0xf8;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,0xfffffffe,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined2 *)(param_3 + 0x18 + (ulonglong)(uVar26 | uVar17) * 0x18) = 0x401;
          *(undefined1 *)(param_3 + 0x10 + (ulonglong)(uVar26 | uVar17) * 0x18) = 0xf8;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,0xffffffff,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined2 *)(param_3 + 0x18 + (ulonglong)(uVar24 | uVar17) * 0x18) = 0x401;
          *(undefined1 *)(param_3 + 0x10 + (ulonglong)(uVar24 | uVar17) * 0x18) = 0xf8;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,0,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined2 *)(param_3 + 0x18 + (ulonglong)(uVar10 | uVar17) * 0x18) = 0x401;
          *(undefined1 *)(param_3 + 0x10 + (ulonglong)(uVar10 | uVar17) * 0x18) = 0xf8;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,1,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined2 *)(param_3 + 0x18 + (ulonglong)(uVar22 | uVar17) * 0x18) = 0x401;
          *(undefined1 *)(param_3 + 0x10 + (ulonglong)(uVar22 | uVar17) * 0x18) = 0xf8;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,2,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined2 *)(param_3 + 0x18 + (ulonglong)(uVar14 | uVar17) * 0x18) = 0x401;
          *(undefined1 *)(param_3 + 0x10 + (ulonglong)(uVar14 | uVar17) * 0x18) = 0xf8;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,3,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined2 *)(param_3 + 0x18 + (ulonglong)(uVar11 | uVar17) * 0x18) = 0x401;
          *(undefined1 *)(param_3 + 0x10 + (ulonglong)(uVar11 | uVar17) * 0x18) = 0xf8;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,4,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined2 *)(param_3 + 0x18 + (ulonglong)(uVar12 | uVar17) * 0x18) = 0x401;
          *(undefined1 *)(param_3 + 0x10 + (ulonglong)(uVar12 | uVar17) * 0x18) = 0xf8;
        }
        fVar29 = (float)FUN_18024be30(iVar8,iVar9,iVar27,5,uVar25);
        if (fVar29 <= fVar30) {
          *(undefined2 *)(param_3 + 0x18 + (ulonglong)(uVar17 | uVar23) * 0x18) = 0x401;
          *(undefined1 *)(param_3 + 0x10 + (ulonglong)(uVar17 | uVar23) * 0x18) = 0xf8;
        }
        iVar20 = iVar20 + 1;
        uVar13 = CONCAT71((int7)(uVar13 >> 8),1);
      } while (iVar20 != 0xd);
      return uVar13;
    }
  } while( true );
LAB_180248190:
  iVar20 = iVar20 + 1;
  if (iVar20 == 0xa0) {
    return 0;
  }
  goto LAB_1802481a9;
}

