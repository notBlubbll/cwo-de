// FUN_1804eff70 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature closure invoke thunk (_Do_call), decompiled 2026-12-04
INFO  DecompCreate.java> 
uint FUN_1804eff70(undefined1 (*param_1) [32],undefined1 (*param_2) [32])

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  undefined1 (*pauVar8) [32];
  ulonglong uVar9;
  uint uVar15;
  uint uVar16;
  undefined1 auVar11 [16];
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined1 auVar12 [64];
  undefined1 auVar13 [64];
  uint uVar22;
  uint uVar23;
  uint uVar24;
  undefined1 auVar20 [64];
  undefined1 auVar21 [64];
  int iVar10;
  int iVar14;
  
  uVar9 = (longlong)param_2 - (longlong)param_1;
  if (uVar9 < 0x20) {
    if (uVar9 < 0x10) goto LAB_1804f01a8;
  }
  else if ((DAT_18059b424 >> 5 & 1) != 0) {
    auVar1 = *param_1;
    for (pauVar8 = param_1 + 1;
        pauVar8 != (undefined1 (*) [32])(*param_1 + (uVar9 & 0xffffffffffffffe0));
        pauVar8 = pauVar8 + 1) {
      auVar1 = vpminsd_avx2(auVar1,*pauVar8);
    }
    auVar2 = vpermq_avx2(auVar1,0x4e);
    auVar1 = vpminsd_avx2(auVar2,auVar1);
    auVar2 = vpshufd_avx2(auVar1,0x4e);
    auVar1 = vpminsd_avx2(auVar2,auVar1);
    auVar2 = vpshufd_avx2(auVar1,0xb1);
    auVar1 = vpminsd_avx2(auVar2,auVar1);
    auVar11._0_4_ = auVar1._0_4_;
    uVar7 = 0;
    uVar9 = (ulonglong)((longlong)param_2 + (3 - (longlong)pauVar8)) >> 2;
    if (param_2 < pauVar8) {
      uVar9 = uVar7;
    }
    if (((uVar9 != 0) && (7 < uVar9)) && (1 < DAT_18059b420)) {
      auVar11._4_4_ = auVar11._0_4_;
      auVar11._8_4_ = auVar11._0_4_;
      auVar11._12_4_ = auVar11._0_4_;
      auVar12 = ZEXT1664(auVar11);
      auVar20 = ZEXT1664(auVar11);
      do {
        iVar14 = *(int *)*pauVar8;
        iVar3 = *(int *)(*pauVar8 + 4);
        iVar4 = *(int *)(*pauVar8 + 8);
        iVar5 = *(int *)(*pauVar8 + 0xc);
        uVar7 = uVar7 + 8;
        iVar10 = auVar12._0_4_;
        auVar13._0_4_ = (uint)(iVar14 < iVar10) * iVar14 | (uint)(iVar14 >= iVar10) * iVar10;
        iVar14 = auVar12._4_4_;
        auVar13._4_4_ = (uint)(iVar3 < iVar14) * iVar3 | (uint)(iVar3 >= iVar14) * iVar14;
        iVar14 = auVar12._8_4_;
        auVar13._8_4_ = (uint)(iVar4 < iVar14) * iVar4 | (uint)(iVar4 >= iVar14) * iVar14;
        iVar14 = auVar12._12_4_;
        auVar13._16_48_ = auVar12._16_48_;
        auVar13._12_4_ = (uint)(iVar5 < iVar14) * iVar5 | (uint)(iVar5 >= iVar14) * iVar14;
        iVar14 = *(int *)(*pauVar8 + 0x10);
        iVar3 = *(int *)(*pauVar8 + 0x14);
        iVar4 = *(int *)(*pauVar8 + 0x18);
        iVar5 = *(int *)(*pauVar8 + 0x1c);
        pauVar8 = pauVar8 + 1;
        iVar10 = auVar20._0_4_;
        auVar21._0_4_ = (uint)(iVar14 < iVar10) * iVar14 | (uint)(iVar14 >= iVar10) * iVar10;
        iVar14 = auVar20._4_4_;
        auVar21._4_4_ = (uint)(iVar3 < iVar14) * iVar3 | (uint)(iVar3 >= iVar14) * iVar14;
        iVar14 = auVar20._8_4_;
        auVar21._8_4_ = (uint)(iVar4 < iVar14) * iVar4 | (uint)(iVar4 >= iVar14) * iVar14;
        iVar14 = auVar20._12_4_;
        auVar21._16_48_ = auVar20._16_48_;
        auVar21._12_4_ = (uint)(iVar5 < iVar14) * iVar5 | (uint)(iVar5 >= iVar14) * iVar14;
        auVar12 = auVar13;
        auVar20 = auVar21;
      } while (uVar7 != (uVar9 & 0xfffffffffffffff8));
      auVar11._0_4_ =
           ((int)auVar21._0_4_ < (int)auVar13._0_4_) * auVar21._0_4_ |
           ((int)auVar21._0_4_ >= (int)auVar13._0_4_) * auVar13._0_4_;
      uVar15 = ((int)auVar21._4_4_ < (int)auVar13._4_4_) * auVar21._4_4_ |
               ((int)auVar21._4_4_ >= (int)auVar13._4_4_) * auVar13._4_4_;
      uVar16 = ((int)auVar21._8_4_ < (int)auVar13._8_4_) * auVar21._8_4_ |
               ((int)auVar21._8_4_ >= (int)auVar13._8_4_) * auVar13._8_4_;
      uVar17 = ((int)auVar21._12_4_ < (int)auVar13._12_4_) * auVar21._12_4_ |
               ((int)auVar21._12_4_ >= (int)auVar13._12_4_) * auVar13._12_4_;
      auVar11._0_4_ =
           ((int)uVar16 < (int)auVar11._0_4_) * uVar16 |
           ((int)uVar16 >= (int)auVar11._0_4_) * auVar11._0_4_;
      uVar15 = ((int)uVar17 < (int)uVar15) * uVar17 | ((int)uVar17 >= (int)uVar15) * uVar15;
      auVar11._0_4_ =
           ((int)uVar15 < (int)auVar11._0_4_) * uVar15 |
           ((int)uVar15 >= (int)auVar11._0_4_) * auVar11._0_4_;
    }
    if (pauVar8 == param_2) {
      return auVar11._0_4_;
    }
    do {
      uVar15 = *(uint *)*pauVar8;
      if ((int)auVar11._0_4_ <= (int)*(uint *)*pauVar8) {
        uVar15 = auVar11._0_4_;
      }
      auVar11._0_4_ = uVar15;
      pauVar8 = (undefined1 (*) [32])(*pauVar8 + 4);
    } while (pauVar8 != param_2);
    return auVar11._0_4_;
  }
  if ((DAT_18059b424 >> 2 & 1) != 0) {
    uVar15 = *(uint *)*param_1;
    uVar16 = *(uint *)(*param_1 + 4);
    uVar17 = *(uint *)(*param_1 + 8);
    uVar18 = *(uint *)(*param_1 + 0xc);
    puVar6 = *param_1;
    while (pauVar8 = (undefined1 (*) [32])(puVar6 + 0x10),
          pauVar8 != (undefined1 (*) [32])(*param_1 + (uVar9 & 0xfffffffffffffff0))) {
      auVar11 = *(undefined1 (*) [16])*pauVar8;
      iVar14 = auVar11._0_4_;
      uVar15 = (uint)(iVar14 < (int)uVar15) * iVar14 | (iVar14 >= (int)uVar15) * uVar15;
      iVar14 = auVar11._4_4_;
      uVar16 = (uint)(iVar14 < (int)uVar16) * iVar14 | (iVar14 >= (int)uVar16) * uVar16;
      iVar14 = auVar11._8_4_;
      uVar17 = (uint)(iVar14 < (int)uVar17) * iVar14 | (iVar14 >= (int)uVar17) * uVar17;
      iVar14 = auVar11._12_4_;
      uVar18 = (uint)(iVar14 < (int)uVar18) * iVar14 | (iVar14 >= (int)uVar18) * uVar18;
      puVar6 = *pauVar8;
    }
    uVar7 = 0;
    auVar11._0_4_ = ((int)uVar17 < (int)uVar15) * uVar17 | ((int)uVar17 >= (int)uVar15) * uVar15;
    uVar15 = ((int)uVar18 < (int)uVar16) * uVar18 | ((int)uVar18 >= (int)uVar16) * uVar16;
    auVar11._0_4_ =
         ((int)uVar15 < (int)auVar11._0_4_) * uVar15 |
         ((int)uVar15 >= (int)auVar11._0_4_) * auVar11._0_4_;
    uVar9 = (ulonglong)((longlong)param_2 + (3 - (longlong)pauVar8)) >> 2;
    if (param_2 < pauVar8) {
      uVar9 = uVar7;
    }
    if (((uVar9 != 0) && (7 < uVar9)) && (1 < DAT_18059b420)) {
      uVar15 = auVar11._0_4_;
      uVar16 = auVar11._0_4_;
      uVar17 = auVar11._0_4_;
      uVar18 = auVar11._0_4_;
      uVar22 = auVar11._0_4_;
      uVar23 = auVar11._0_4_;
      uVar24 = auVar11._0_4_;
      do {
        iVar14 = *(int *)*pauVar8;
        iVar3 = *(int *)(*pauVar8 + 4);
        iVar4 = *(int *)(*pauVar8 + 8);
        iVar5 = *(int *)(*pauVar8 + 0xc);
        uVar7 = uVar7 + 8;
        auVar11._0_4_ =
             (uint)(iVar14 < (int)auVar11._0_4_) * iVar14 |
             (iVar14 >= (int)auVar11._0_4_) * auVar11._0_4_;
        uVar15 = (uint)(iVar3 < (int)uVar15) * iVar3 | (iVar3 >= (int)uVar15) * uVar15;
        uVar16 = (uint)(iVar4 < (int)uVar16) * iVar4 | (iVar4 >= (int)uVar16) * uVar16;
        uVar17 = (uint)(iVar5 < (int)uVar17) * iVar5 | (iVar5 >= (int)uVar17) * uVar17;
        iVar14 = *(int *)(*pauVar8 + 0x10);
        iVar3 = *(int *)(*pauVar8 + 0x14);
        iVar4 = *(int *)(*pauVar8 + 0x18);
        iVar5 = *(int *)(*pauVar8 + 0x1c);
        pauVar8 = pauVar8 + 1;
        uVar18 = (uint)(iVar14 < (int)uVar18) * iVar14 | (iVar14 >= (int)uVar18) * uVar18;
        uVar22 = (uint)(iVar3 < (int)uVar22) * iVar3 | (iVar3 >= (int)uVar22) * uVar22;
        uVar23 = (uint)(iVar4 < (int)uVar23) * iVar4 | (iVar4 >= (int)uVar23) * uVar23;
        uVar24 = (uint)(iVar5 < (int)uVar24) * iVar5 | (iVar5 >= (int)uVar24) * uVar24;
      } while (uVar7 != (uVar9 & 0xfffffffffffffff8));
      auVar11._0_4_ =
           ((int)uVar18 < (int)auVar11._0_4_) * uVar18 |
           ((int)uVar18 >= (int)auVar11._0_4_) * auVar11._0_4_;
      uVar15 = ((int)uVar22 < (int)uVar15) * uVar22 | ((int)uVar22 >= (int)uVar15) * uVar15;
      uVar16 = ((int)uVar23 < (int)uVar16) * uVar23 | ((int)uVar23 >= (int)uVar16) * uVar16;
      uVar17 = ((int)uVar24 < (int)uVar17) * uVar24 | ((int)uVar24 >= (int)uVar17) * uVar17;
      auVar11._0_4_ =
           ((int)uVar16 < (int)auVar11._0_4_) * uVar16 |
           ((int)uVar16 >= (int)auVar11._0_4_) * auVar11._0_4_;
      uVar15 = ((int)uVar17 < (int)uVar15) * uVar17 | ((int)uVar17 >= (int)uVar15) * uVar15;
      auVar11._0_4_ =
           ((int)uVar15 < (int)auVar11._0_4_) * uVar15 |
           ((int)uVar15 >= (int)auVar11._0_4_) * auVar11._0_4_;
    }
    if (pauVar8 == param_2) {
      return auVar11._0_4_;
    }
    do {
      uVar15 = *(uint *)*pauVar8;
      if ((int)auVar11._0_4_ <= (int)*(uint *)*pauVar8) {
        uVar15 = auVar11._0_4_;
      }
      auVar11._0_4_ = uVar15;
      pauVar8 = (undefined1 (*) [32])(*pauVar8 + 4);
    } while (pauVar8 != param_2);
    return auVar11._0_4_;
  }
LAB_1804f01a8:
  uVar15 = *(uint *)*param_1;
  pauVar8 = (undefined1 (*) [32])(*param_1 + 4);
  uVar7 = 0;
  uVar9 = (ulonglong)((longlong)param_2 + (3 - (longlong)pauVar8)) >> 2;
  if (param_2 < pauVar8) {
    uVar9 = uVar7;
  }
  if (((uVar9 != 0) && (7 < uVar9)) && (1 < DAT_18059b420)) {
    uVar16 = uVar15;
    uVar17 = uVar15;
    uVar18 = uVar15;
    uVar22 = uVar15;
    uVar23 = uVar15;
    uVar24 = uVar15;
    uVar19 = uVar15;
    do {
      iVar14 = *(int *)*pauVar8;
      iVar3 = *(int *)(*pauVar8 + 4);
      iVar4 = *(int *)(*pauVar8 + 8);
      iVar5 = *(int *)(*pauVar8 + 0xc);
      uVar7 = uVar7 + 8;
      uVar22 = (uint)(iVar14 < (int)uVar22) * iVar14 | (iVar14 >= (int)uVar22) * uVar22;
      uVar23 = (uint)(iVar3 < (int)uVar23) * iVar3 | (iVar3 >= (int)uVar23) * uVar23;
      uVar24 = (uint)(iVar4 < (int)uVar24) * iVar4 | (iVar4 >= (int)uVar24) * uVar24;
      uVar19 = (uint)(iVar5 < (int)uVar19) * iVar5 | (iVar5 >= (int)uVar19) * uVar19;
      auVar11 = *(undefined1 (*) [16])(*pauVar8 + 0x10);
      pauVar8 = pauVar8 + 1;
      iVar14 = auVar11._0_4_;
      uVar15 = (uint)(iVar14 < (int)uVar15) * iVar14 | (iVar14 >= (int)uVar15) * uVar15;
      iVar14 = auVar11._4_4_;
      uVar16 = (uint)(iVar14 < (int)uVar16) * iVar14 | (iVar14 >= (int)uVar16) * uVar16;
      iVar14 = auVar11._8_4_;
      uVar17 = (uint)(iVar14 < (int)uVar17) * iVar14 | (iVar14 >= (int)uVar17) * uVar17;
      iVar14 = auVar11._12_4_;
      uVar18 = (uint)(iVar14 < (int)uVar18) * iVar14 | (iVar14 >= (int)uVar18) * uVar18;
    } while (uVar7 != (uVar9 & 0xfffffffffffffff8));
    auVar11._0_4_ = ((int)uVar15 < (int)uVar22) * uVar15 | ((int)uVar15 >= (int)uVar22) * uVar22;
    uVar15 = ((int)uVar16 < (int)uVar23) * uVar16 | ((int)uVar16 >= (int)uVar23) * uVar23;
    uVar16 = ((int)uVar17 < (int)uVar24) * uVar17 | ((int)uVar17 >= (int)uVar24) * uVar24;
    uVar17 = ((int)uVar18 < (int)uVar19) * uVar18 | ((int)uVar18 >= (int)uVar19) * uVar19;
    auVar11._0_4_ =
         ((int)uVar16 < (int)auVar11._0_4_) * uVar16 |
         ((int)uVar16 >= (int)auVar11._0_4_) * auVar11._0_4_;
    uVar15 = ((int)uVar17 < (int)uVar15) * uVar17 | ((int)uVar17 >= (int)uVar15) * uVar15;
    uVar15 = ((int)uVar15 < (int)auVar11._0_4_) * uVar15 |
             ((int)uVar15 >= (int)auVar11._0_4_) * auVar11._0_4_;
  }
  for (; pauVar8 != param_2; pauVar8 = (undefined1 (*) [32])(*pauVar8 + 4)) {
    auVar11._0_4_ = *(uint *)*pauVar8;
    if ((int)uVar15 <= (int)*(uint *)*pauVar8) {
      auVar11._0_4_ = uVar15;
    }
    uVar15 = auVar11._0_4_;
  }
  return uVar15;
}

 (GhidraScript)
