// FUN_1801108b0 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), decompiled 2026-12-03 via DecompCreate.java
INFO  DecompCreate.java> === FUN_1801108b0 @ 1801108b0  (size 1242) === (GhidraScript)  
INFO  DecompCreate.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1801108b0(longlong param_1,uint param_2,uint param_3,uint param_4)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  int iVar20;
  undefined8 uVar21;
  undefined1 auVar22 [16];
  
  if (0xf < (int)param_3) {
    return 0;
  }
  if (0xf < (int)param_2) {
    return 0;
  }
  if ((int)(param_3 | param_2) < 0) {
    return 0;
  }
  cVar1 = *(char *)(param_1 + 0xf);
  if (cVar1 == '\x1f') {
    uVar3 = *(ushort *)(param_1 + 4);
    fVar11 = (float)(ushort)((uVar3 >> 6 & 0xc) + 0xc);
    auVar13 = vpslld_avx(ZEXT416((uint)*(byte *)(param_1 + 0x11)),4);
    auVar13 = vpinsrd_avx(auVar13,(uint)*(byte *)(param_1 + 0x11),1);
    auVar15._4_4_ = DAT_180501ba0;
    auVar15._0_4_ = DAT_180501ba0;
    auVar15._8_4_ = DAT_180501ba0;
    auVar15._12_4_ = DAT_180501ba0;
    auVar13 = vpand_avx(auVar13,auVar15);
    auVar15 = vpinsrd_avx(ZEXT416(param_2),param_3,1);
    auVar15 = vpaddd_avx(auVar13,auVar15);
    uVar21 = auVar15._0_8_;
    auVar13 = vpinsrw_avx(ZEXT216(uVar3),(uint)(uVar3 >> 2),1);
    auVar13 = vpand_avx(auVar13,_DAT_180501bb0);
    auVar13 = vpaddw_avx(auVar13,_DAT_180501bc0);
    auVar13 = vpmovzxwd_avx(auVar13);
    auVar13 = vcvtdq2ps_avx(auVar13);
    auVar14._0_4_ = auVar13._0_4_ * DAT_1804fe5f0;
    auVar14._4_4_ = auVar13._4_4_ * DAT_1804fe5f0;
    auVar14._8_4_ = auVar13._8_4_ * DAT_1804fe5f0;
    auVar14._12_4_ = auVar13._12_4_ * DAT_1804fe5f0;
    auVar16._0_4_ = auVar14._0_4_ + DAT_1804fba18;
    auVar16._4_4_ = auVar14._4_4_ + DAT_1804fba18;
    auVar16._8_4_ = auVar14._8_4_ + DAT_1804fba18;
    auVar16._12_4_ = auVar14._12_4_ + DAT_1804fba18;
    auVar13 = vcvtdq2ps_avx(auVar15);
    auVar17._0_4_ = auVar13._0_4_ + DAT_1804fb6e8;
    auVar17._4_4_ = auVar13._4_4_ + DAT_1804fb6e8;
    auVar17._8_4_ = auVar13._8_4_ + DAT_1804fb6e8;
    auVar17._12_4_ = auVar13._12_4_ + DAT_1804fb6e8;
    auVar13 = vsubps_avx(auVar17,auVar14);
    auVar18._4_4_ = DAT_1804fe928;
    auVar18._0_4_ = DAT_1804fe928;
    auVar18._8_4_ = DAT_1804fe928;
    auVar18._12_4_ = DAT_1804fe928;
    auVar13 = vandps_avx(auVar13,auVar18);
    auVar19._4_4_ = fVar11;
    auVar19._0_4_ = fVar11;
    auVar19._8_4_ = fVar11;
    auVar19._12_4_ = fVar11;
    auVar15 = vsubps_avx(auVar19,auVar16);
    auVar22._0_4_ = auVar15._0_4_ + auVar13._0_4_;
    auVar22._4_4_ = auVar15._4_4_ + auVar13._4_4_;
    auVar22._8_4_ = auVar15._8_4_ + auVar13._8_4_;
    auVar22._12_4_ = auVar15._12_4_ + auVar13._12_4_;
    auVar14 = vmovshdup_avx(auVar22);
    auVar16 = ZEXT816(0) << 0x40;
    auVar13 = vmaxss_avx(auVar14,auVar16);
    auVar15 = vmaxss_avx(auVar22,auVar16);
    fVar12 = _hypotf(auVar15._0_4_,auVar13._0_4_);
    auVar13 = vmaxss_avx(auVar14,auVar22);
    auVar13 = vminss_avx(auVar13,auVar16);
    fVar11 = (fVar12 + auVar13._0_4_) - fVar11;
    if ((fVar11 <= auVar16._0_4_) && (DAT_180501bd0 <= fVar11)) {
      uVar3 = *(ushort *)(param_1 + 4);
      uVar4 = uVar3 >> 4;
      uVar8 = (uVar3 & 3) * 8 + 0x30 | 8;
      iVar6 = (int)((ulonglong)uVar21 >> 0x20);
      iVar20 = (int)uVar21;
      if ((iVar6 < 0x10) && ((uVar4 & 4) != 0)) {
        uVar7 = uVar8 - iVar20;
        if ((int)uVar8 < iVar20) {
          uVar7 = iVar20 - uVar8;
        }
        if (uVar7 < 4) {
          return 0;
        }
      }
      uVar7 = uVar3 >> 2 & 3;
      if ((7 < (uVar4 & 0xf)) && ((int)((uVar7 + 6) * 0x10 + -0x10) <= iVar6)) {
        uVar9 = uVar8 - iVar20;
        if ((int)uVar8 < iVar20) {
          uVar9 = iVar20 - uVar8;
        }
        if (uVar9 < 4) {
          return 0;
        }
      }
      uVar8 = uVar7 * 8 + 0x30 | 8;
      if ((iVar20 < 0x10) && ((uVar4 & 1) != 0)) {
        uVar7 = uVar8 - iVar6;
        if ((int)uVar8 < iVar6) {
          uVar7 = iVar6 - uVar8;
        }
        if (uVar7 < 4) {
          return 0;
        }
      }
      if (((uVar4 & 2) == 0) || (iVar20 < (int)(((uVar3 & 3) + 6) * 0x10 + -0x10))) {
        bVar10 = false;
      }
      else {
        uVar7 = uVar8 - iVar6;
        if ((int)uVar8 < iVar6) {
          uVar7 = iVar6 - uVar8;
        }
        bVar10 = uVar7 < 4;
      }
      if (((-5 < (int)param_4) && (!bVar10)) &&
         (uVar8 = (((*(byte *)(param_1 + 0x11) & 0xf) * 0x10 + param_2 >> 1) * -0x61c88647 ^
                  (uint)*(byte *)(param_1 + 0xb)) * 0x165667b1 +
                  ((*(byte *)(param_1 + 0x11) & 0xfffffff0) + param_3 >> 1) * -0x9499d5b +
                  0x391b52f4, uVar8 = (uVar8 >> 0xd ^ uVar8) * 0x4bf19f61,
         (int)param_4 <= (int)((uVar8 >> 0x10 ^ uVar8) % 5 + 6))) {
        return 1;
      }
    }
  }
  else if (cVar1 == '\x1e') {
    if ((param_4 - 1 < 0x15 && param_2 - 7 < 2) && param_3 == 3) {
      return 3;
    }
    if ((param_4 + 3 < 0x18) && ((param_2 == 0xb || (param_2 == 4)))) {
      if (param_3 == 4) {
        return 1;
      }
      if (param_3 == 0xb) {
        return 1;
      }
    }
    if ((param_4 < 0x12) && ((0x20820U >> (param_4 & 0x1f) & 1) != 0)) {
      if ((param_2 == 4 || param_2 == 0xb) && param_3 - 4 < 8) {
        return 0x20801;
      }
      if (param_2 - 4 < 8 && (param_3 == 4 || param_3 == 0xb)) {
        return 0x20801;
      }
    }
    else if (0xfffffffd < param_4 - 0x15 && (param_3 - 4 | param_2 - 4) < 8) {
      return 1;
    }
  }
  else if (cVar1 == '\x1d') {
    fVar11 = _hypotf((float)(int)param_2 + DAT_180501b80,(float)(int)param_3 + DAT_180501b80);
    if ((param_4 == 0) && (fVar11 <= DAT_180501bd4)) {
      return 1;
    }
    if (((fVar11 <= DAT_180501bd4) && (param_4 - 1 < 8)) && (DAT_180501b9c <= fVar11)) {
      bVar2 = *(byte *)(param_1 + 0x11);
      bVar5 = 1;
      if (((((3 < param_3 - 6) || ((int)param_2 < 8)) || ((bVar2 & 2) == 0)) &&
          (((3 < param_3 - 6 || (7 < (int)param_2)) || ((bVar2 & 1) == 0)))) &&
         (((3 < param_2 - 6 || (7 < (int)param_3)) || ((bVar2 & 4) == 0)))) {
        bVar5 = (7 < (int)param_3 && param_2 - 6 < 4) & (byte)((bVar2 & 8) >> 3);
      }
      if (5 < param_4) {
        return 1;
      }
      if (bVar5 == 0) {
        return 1;
      }
    }
    if ((8 < (int)param_4) && (fVar11 <= DAT_180501bd8)) {
      auVar13 = ZEXT416((uint)((DAT_180501bd8 - fVar11) * DAT_1804fe5ac));
      auVar13 = vroundss_avx(auVar13,auVar13,9);
      if (((int)param_4 <= (int)auVar13._0_4_ + 9) && ((int)auVar13._0_4_ + 8 <= (int)param_4)) {
        return 2;
      }
    }
  }
  return 0;
}

