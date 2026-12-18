// FUN_1803cc960 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), decompiled 2026-12-04 via DecompCreate.java
=== FUN_1803cc960 @ 1803cc960  (size 1222) === (GhidraScript)  

void FUN_1803cc960(longlong param_1,int param_2,int param_3,uint param_4,float *param_5,char param_6
                  ,int param_7)

{
  ulonglong *puVar1;
  code *pcVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [16];
  float fVar19;
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  float fVar23;
  
  fVar5 = DAT_1804fe510;
  fVar4 = DAT_1804fb6e8;
  uVar6 = param_2 - 1;
  uVar8 = param_2 + 1U;
  if (param_7 != 0) {
    uVar8 = uVar6;
    uVar6 = param_2 + 1U;
  }
  if ((param_6 == '\x04') || (param_6 == '\x01')) {
    param_4 = param_4 + 1;
  }
  auVar18 = ZEXT816(0) << 0x40;
  fVar19 = 0.0;
  if ((((-1 < (int)(param_4 | uVar8)) && ((int)uVar8 < *(int *)(param_1 + 4))) &&
      (param_3 < *(int *)(param_1 + 8))) && ((int)param_4 < *(int *)(param_1 + 0xc))) {
    lVar10 = (ulonglong)
             ((*(int *)(param_1 + 8) * param_4 + param_3) * *(int *)(param_1 + 4) + uVar8) * 3;
    fVar19 = (float)*(byte *)(param_1 + 0x10 + lVar10) * DAT_1804feabc;
    auVar18 = vpmovzxbd_avx(ZEXT216(*(ushort *)(param_1 + 0x11 + lVar10)));
    auVar18 = vcvtdq2ps_avx(auVar18);
    fVar14 = auVar18._0_4_ * DAT_1804feabc;
    fVar15 = auVar18._4_4_ * DAT_1804feabc;
    fVar16 = auVar18._8_4_ * DAT_1804feabc;
    fVar17 = auVar18._12_4_ * DAT_1804feabc;
    fVar19 = fVar19 + fVar19;
    auVar18._0_4_ = fVar14 + fVar14;
    auVar18._4_4_ = fVar15 + fVar15;
    auVar18._8_4_ = fVar16 + fVar16;
    auVar18._12_4_ = fVar17 + fVar17;
  }
  fVar14 = *param_5;
  fVar15 = param_5[1];
  fVar16 = param_5[2];
  if (((-1 < (int)(param_4 | uVar8)) && ((int)uVar8 < *(int *)(param_1 + 4))) &&
     ((param_3 < *(int *)(param_1 + 8) && ((int)param_4 < *(int *)(param_1 + 0xc))))) {
    auVar20 = vmovshdup_avx(auVar18);
    fVar15 = (fVar15 * DAT_1804fe510 + auVar18._0_4_) * DAT_1804fb6e8;
    fVar16 = (fVar16 * DAT_1804fe510 + auVar20._0_4_) * DAT_1804fb6e8;
    uVar7 = (*(int *)(param_1 + 8) * param_4 + param_3) * *(int *)(param_1 + 4) + uVar8;
    lVar10 = (ulonglong)uVar7 * 3;
    *(char *)(param_1 + 0x10 + lVar10) =
         (char)(int)((fVar14 * DAT_1804fe510 + fVar19) * DAT_1804fb6e8);
    *(char *)(param_1 + 0x11 + lVar10) = (char)(int)fVar15;
    *(char *)(param_1 + 0x12 + lVar10) = (char)(int)fVar16;
    if (0x1ffff < uVar7) goto LAB_1803cce20;
    bVar3 = (byte)uVar7 & 0x3f;
    puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar7 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
    fVar14 = *param_5;
    fVar15 = param_5[1];
    fVar16 = param_5[2];
  }
  uVar11 = (undefined1)(int)(fVar14 * fVar4);
  uVar12 = (undefined1)(int)(fVar15 * fVar4);
  uVar13 = (undefined1)(int)(fVar16 * fVar4);
  if (((-1 < (int)param_4) && (param_2 < *(int *)(param_1 + 4))) &&
     ((param_3 < *(int *)(param_1 + 8) && ((int)param_4 < *(int *)(param_1 + 0xc))))) {
    uVar7 = (*(int *)(param_1 + 8) * param_4 + param_3) * *(int *)(param_1 + 4) + param_2;
    lVar10 = (ulonglong)uVar7 * 3;
    *(undefined1 *)(param_1 + 0x10 + lVar10) = uVar11;
    *(undefined1 *)(param_1 + 0x11 + lVar10) = uVar12;
    *(undefined1 *)(param_1 + 0x12 + lVar10) = uVar13;
    if (0x1ffff < uVar7) goto LAB_1803cce20;
    bVar3 = (byte)uVar7 & 0x3f;
    puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar7 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
    uVar11 = (undefined1)(int)(fVar4 * *param_5);
    uVar12 = (undefined1)(int)(fVar4 * param_5[1]);
    uVar13 = (undefined1)(int)(fVar4 * param_5[2]);
  }
  if ((((-1 < (int)(param_4 | uVar6)) && ((int)uVar6 < *(int *)(param_1 + 4))) &&
      (param_3 < *(int *)(param_1 + 8))) && ((int)param_4 < *(int *)(param_1 + 0xc))) {
    uVar6 = (*(int *)(param_1 + 8) * param_4 + param_3) * *(int *)(param_1 + 4) + uVar6;
    lVar10 = (ulonglong)uVar6 * 3;
    *(undefined1 *)(param_1 + 0x10 + lVar10) = uVar11;
    *(undefined1 *)(param_1 + 0x11 + lVar10) = uVar12;
    *(undefined1 *)(param_1 + 0x12 + lVar10) = uVar13;
    if (0x1ffff < uVar6) goto LAB_1803cce20;
    bVar3 = (byte)uVar6 & 0x3f;
    puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar6 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
  }
  if (param_6 == '\x03') {
    uVar6 = param_4 + 1;
    fVar19 = *param_5;
    fVar14 = param_5[1];
    fVar15 = param_5[2];
    if (((-1 < (int)(uVar6 | uVar8)) && ((int)uVar8 < *(int *)(param_1 + 4))) &&
       ((param_3 < *(int *)(param_1 + 8) && ((int)uVar6 < *(int *)(param_1 + 0xc))))) {
      uVar8 = (*(int *)(param_1 + 8) * uVar6 + param_3) * *(int *)(param_1 + 4) + uVar8;
      lVar10 = (ulonglong)uVar8 * 3;
      *(char *)(param_1 + 0x10 + lVar10) = (char)(int)(fVar19 * fVar4);
      *(char *)(param_1 + 0x11 + lVar10) = (char)(int)(fVar14 * fVar4);
      *(char *)(param_1 + 0x12 + lVar10) = (char)(int)(fVar15 * fVar4);
      if (0x1ffff < uVar8) goto LAB_1803cce20;
      bVar3 = (byte)uVar8 & 0x3f;
      puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar8 >> 6) * 8);
      *puVar1 = *puVar1 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      fVar19 = *param_5;
      fVar14 = param_5[1];
      fVar15 = param_5[2];
    }
    auVar20 = ZEXT416(0) << 0x20;
    fVar16 = 0.0;
    if (((-2 < (int)param_4) && (param_2 < *(int *)(param_1 + 4))) &&
       ((param_3 < *(int *)(param_1 + 8) && ((int)uVar6 < *(int *)(param_1 + 0xc))))) {
      lVar10 = (ulonglong)
               ((*(int *)(param_1 + 8) * uVar6 + param_3) * *(int *)(param_1 + 4) + param_2) * 3;
      auVar18 = vpmovzxbd_avx(ZEXT216(*(ushort *)(param_1 + 0x10 + lVar10)));
      auVar18 = vcvtdq2ps_avx(auVar18);
      fVar17 = auVar18._0_4_ * DAT_1804feabc;
      fVar21 = auVar18._4_4_ * DAT_1804feabc;
      fVar22 = auVar18._8_4_ * DAT_1804feabc;
      fVar23 = auVar18._12_4_ * DAT_1804feabc;
      fVar16 = (float)*(byte *)(param_1 + 0x12 + lVar10) * DAT_1804feabc;
      auVar20._0_4_ = fVar17 + fVar17;
      auVar20._4_4_ = fVar21 + fVar21;
      auVar20._8_4_ = fVar22 + fVar22;
      auVar20._12_4_ = fVar23 + fVar23;
      fVar16 = fVar16 + fVar16;
    }
    if ((int)param_4 < -1) {
      return;
    }
    if (*(int *)(param_1 + 4) <= param_2) {
      return;
    }
    if (*(int *)(param_1 + 8) <= param_3) {
      return;
    }
    if (*(int *)(param_1 + 0xc) <= (int)uVar6) {
      return;
    }
    auVar18 = vmovshdup_avx(auVar20);
    uVar12 = (undefined1)(int)((fVar14 * fVar5 + auVar18._0_4_) * fVar4);
    uVar11 = (undefined1)(int)((fVar15 * fVar5 + fVar16) * fVar4);
    uVar9 = (ulonglong)((*(int *)(param_1 + 8) * uVar6 + param_3) * *(int *)(param_1 + 4) + param_2)
    ;
    lVar10 = uVar9 * 3;
    *(char *)(param_1 + 0x10 + lVar10) = (char)(int)((fVar19 * fVar5 + auVar20._0_4_) * fVar4);
  }
  else {
    if (param_6 != '\x02') {
      return;
    }
    if ((int)(param_4 - 1 | uVar8) < 0) {
      return;
    }
    if (*(int *)(param_1 + 4) <= (int)uVar8) {
      return;
    }
    if (*(int *)(param_1 + 8) <= param_3) {
      return;
    }
    if (*(int *)(param_1 + 0xc) < (int)param_4) {
      return;
    }
    uVar12 = (undefined1)(int)(fVar4 * param_5[1]);
    uVar11 = (undefined1)(int)(fVar4 * param_5[2]);
    uVar9 = (ulonglong)
            ((*(int *)(param_1 + 8) * (param_4 - 1) + param_3) * *(int *)(param_1 + 4) + uVar8);
    lVar10 = uVar9 * 3;
    *(char *)(param_1 + 0x10 + lVar10) = (char)(int)(fVar4 * *param_5);
  }
  *(undefined1 *)(param_1 + 0x11 + lVar10) = uVar12;
  *(undefined1 *)(param_1 + 0x12 + lVar10) = uVar11;
  if ((uint)uVar9 < 0x20000) {
    bVar3 = (byte)uVar9 & 0x3f;
    puVar1 = (ulonglong *)(param_1 + 0x60010 + (uVar9 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
    return;
  }
LAB_1803cce20:
  FUN_18013ae60();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

 (GhidraScript)  

