// FUN_1803cd080 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature part painter, decompiled 2026-12-04
INFO  DecompCreate.java> 
void FUN_1803cd080(longlong param_1,uint param_2,uint param_3,int param_4,float *param_5,
                  float *param_6,int param_7)

{
  longlong lVar1;
  ulonglong *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  byte bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  longlong lVar21;
  int iVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  ulonglong uVar26;
  longlong lVar27;
  uint uVar28;
  ulonglong uVar29;
  uint uVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  undefined1 uVar33;
  ulonglong uVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  
  fVar3 = *param_5;
  fVar4 = param_5[1];
  fVar5 = param_5[2];
  fVar18 = *param_6 - fVar3;
  fVar40 = (float)param_4;
  fVar19 = param_6[1] - fVar4;
  fVar20 = param_6[2] - fVar5;
  fVar41 = DAT_1804fb290 / fVar40;
  fVar42 = DAT_1804fbfd8 / fVar40;
  fVar40 = DAT_1804fbfc8 / fVar40;
  fVar11 = DAT_1804fb6e8 * fVar5;
  fVar12 = DAT_1804fb6e8 * fVar4;
  fVar13 = DAT_1804fb6e8 * fVar3;
  fVar14 = DAT_1804fb6e8 * (fVar20 * fVar41 + fVar5);
  fVar15 = DAT_1804fb6e8 * (fVar19 * fVar41 + fVar4);
  fVar41 = DAT_1804fb6e8 * (fVar3 + fVar18 * fVar41);
  fVar16 = (fVar42 * fVar20 + fVar5) * DAT_1804fb6e8;
  fVar17 = (fVar42 * fVar19 + fVar4) * DAT_1804fb6e8;
  fVar42 = (fVar42 * fVar18 + fVar3) * DAT_1804fb6e8;
  fVar5 = (fVar5 + fVar20 * fVar40) * DAT_1804fb6e8;
  fVar4 = (fVar4 + fVar19 * fVar40) * DAT_1804fb6e8;
  fVar3 = (fVar3 + fVar18 * fVar40) * DAT_1804fb6e8;
  uVar39 = (ulonglong)((param_2 - param_3) + 1);
  if (param_7 != 0) {
    uVar39 = (ulonglong)param_2;
  }
  iVar6 = *(int *)(param_1 + 4);
  iVar7 = *(int *)(param_1 + 8);
  uVar30 = (iVar7 * 4 + 9) * iVar6;
  uVar31 = (ulonglong)(uint)((iVar7 * 5 + 9) * iVar6);
  uVar32 = (ulonglong)(uint)((iVar7 * 6 + 9) * iVar6);
  uVar26 = (ulonglong)(uint)((iVar7 * 7 + 9) * iVar6);
  lVar21 = (uVar26 + uVar39) * 3;
  lVar23 = (uVar39 + uVar32) * 3;
  lVar24 = (uVar39 + uVar30) * 3;
  lVar25 = (uVar39 + uVar31) * 3;
  iVar22 = (int)uVar39;
  lVar1 = param_1 + 0x10;
  iVar8 = *(int *)(param_1 + 0xc);
  lVar27 = param_1 + 0x12;
  do {
    uVar33 = (undefined1)(int)fVar41;
    uVar34 = (undefined1)(int)fVar15;
    uVar35 = (undefined1)(int)fVar14;
    uVar36 = (undefined1)(int)fVar42;
    uVar37 = (undefined1)(int)fVar17;
    uVar38 = (undefined1)(int)fVar16;
    if ((int)uVar39 < iVar6 && 9 < iVar7) {
      if (4 < iVar8) {
        uVar29 = uVar30 + uVar39;
        *(char *)(lVar27 + -2 + lVar24) = (char)(int)fVar13;
        *(char *)(lVar27 + -1 + lVar24) = (char)(int)fVar12;
        *(char *)(lVar27 + lVar24) = (char)(int)fVar11;
        if (0x1ffff < (uint)uVar29) goto LAB_1803cd6d9;
        bVar10 = (byte)uVar29 & 0x3f;
        puVar2 = (ulonglong *)(param_1 + 0x60010 + (uVar29 >> 6) * 8);
        *puVar2 = *puVar2 & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
      }
      if (5 < iVar8) {
        uVar29 = uVar31 + uVar39;
        *(undefined1 *)(lVar27 + -2 + lVar25) = uVar33;
        *(undefined1 *)(lVar27 + -1 + lVar25) = uVar34;
        *(undefined1 *)(lVar27 + lVar25) = uVar35;
        if (0x1ffff < uVar29) goto LAB_1803cd6d9;
        bVar10 = (byte)uVar29 & 0x3f;
        puVar2 = (ulonglong *)(param_1 + 0x60010 + (uVar29 >> 6) * 8);
        *puVar2 = *puVar2 & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
      }
      if (param_4 != 2) {
        if (6 < iVar8) {
          uVar29 = uVar32 + uVar39;
          *(undefined1 *)(lVar27 + -2 + lVar23) = uVar36;
          *(undefined1 *)(lVar27 + -1 + lVar23) = uVar37;
          *(undefined1 *)(lVar27 + lVar23) = uVar38;
          if (0x1ffff < uVar29) goto LAB_1803cd6d9;
          bVar10 = (byte)uVar29 & 0x3f;
          puVar2 = (ulonglong *)(param_1 + 0x60010 + (uVar29 >> 6) * 8);
          *puVar2 = *puVar2 & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
        }
        if (param_4 != 3 && 7 < iVar8) {
          uVar29 = uVar26 + uVar39;
          *(char *)(lVar27 + -2 + lVar21) = (char)(int)fVar3;
          *(char *)(lVar27 + -1 + lVar21) = (char)(int)fVar4;
          *(char *)(lVar27 + lVar21) = (char)(int)fVar5;
          if (0x1ffff < uVar29) goto LAB_1803cd6d9;
          bVar10 = (byte)uVar29 & 0x3f;
          puVar2 = (ulonglong *)(param_1 + 0x60010 + (uVar29 >> 6) * 8);
          *puVar2 = *puVar2 & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
        }
      }
    }
    uVar39 = uVar39 + 1;
    lVar27 = lVar27 + 3;
  } while (uVar39 < iVar22 + param_3);
  if (param_3 < 2) {
    return;
  }
  if ((int)param_2 < iVar6) {
    if (iVar7 < 10) {
      if (iVar7 != 9) goto LAB_1803cd5fd;
    }
    else {
      if (5 < iVar8) {
        uVar28 = (iVar7 * 5 + 9) * iVar6 + param_2;
        *(undefined2 *)(lVar1 + (ulonglong)uVar28 * 3) = 0;
        *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar28 * 3) = 0;
        if (0x1ffff < uVar28) goto LAB_1803cd6d9;
        bVar10 = (byte)uVar28 & 0x3f;
        puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar28 >> 6) * 8);
        *puVar2 = *puVar2 & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
      }
      if (6 < iVar8 && param_4 != 3) {
        uVar28 = (iVar7 * 6 + 9) * iVar6 + param_2;
        *(undefined2 *)(lVar1 + (ulonglong)uVar28 * 3) = 0;
        *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar28 * 3) = 0;
        if (0x1ffff < uVar28) goto LAB_1803cd6d9;
        bVar10 = (byte)uVar28 & 0x3f;
        puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar28 >> 6) * 8);
        *puVar2 = *puVar2 & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
      }
    }
    if (5 < iVar8) {
      uVar28 = (iVar7 * 5 + 8) * iVar6 + param_2;
      lVar27 = (ulonglong)uVar28 * 3;
      *(undefined1 *)(lVar1 + lVar27) = uVar33;
      *(undefined1 *)(param_1 + 0x11 + lVar27) = uVar34;
      *(undefined1 *)(param_1 + 0x12 + lVar27) = uVar35;
      if (0x1ffff < uVar28) goto LAB_1803cd6d9;
      bVar10 = (byte)uVar28 & 0x3f;
      puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar28 >> 6) * 8);
      *puVar2 = *puVar2 & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
    }
    if (6 < iVar8 && param_4 != 3) {
      uVar28 = (iVar7 * 6 + 8) * iVar6 + param_2;
      lVar27 = (ulonglong)uVar28 * 3;
      *(undefined1 *)(lVar1 + lVar27) = uVar36;
      *(undefined1 *)(param_1 + 0x11 + lVar27) = uVar37;
      *(undefined1 *)(param_1 + 0x12 + lVar27) = uVar38;
      if (0x1ffff < uVar28) goto LAB_1803cd6d9;
      bVar10 = (byte)uVar28 & 0x3f;
      puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar28 >> 6) * 8);
      *puVar2 = *puVar2 & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
    }
  }
LAB_1803cd5fd:
  param_2 = (-(uint)(param_7 == 0) | 1) + param_2;
  if ((4 < iVar8 && 9 < iVar7) && (int)param_2 < iVar6) {
    uVar39 = (ulonglong)(uint)((iVar7 * 4 + 9) * iVar6) + (ulonglong)param_2;
    *(undefined2 *)(lVar1 + uVar39 * 3) = 0;
    *(undefined1 *)(param_1 + 0x12 + uVar39 * 3) = 0;
    if (0x1ffff < uVar30 + param_2) {
LAB_1803cd6d9:
      FUN_18013ae60();
      pcVar9 = (code *)swi(3);
      (*pcVar9)();
      return;
    }
    bVar10 = (byte)uVar39 & 0x3f;
    puVar2 = (ulonglong *)(param_1 + 0x60010 + (uVar39 >> 6) * 8);
    *puVar2 = *puVar2 & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
  }
  return;
}
