// FUN_18010bd40 @ 18010bd40 size 1634
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_18010bd40(longlong param_1,uint param_2,uint param_3,longlong param_4,uint param_5,
                  uint param_6,longlong param_7,char param_8)

{
  uint *puVar1;
  byte bVar2;
  bool bVar3;
  double dVar4;
  double dVar5;
  char cVar6;
  uint uVar7;
  longlong lVar8;
  undefined4 uVar9;
  int iVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint uVar17;
  longlong lVar18;
  ulonglong uVar19;
  uint uVar20;
  longlong lVar21;
  int iVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [64];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [64];
  undefined1 auVar46 [16];
  undefined1 auVar47 [64];
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  float local_110;
  float fStack_10c;
  uint local_108;
  ulonglong local_100;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  undefined1 local_e8 [16];
  undefined1 local_d8 [16];
  
  uVar15 = (ulonglong)param_3;
  uVar16 = (ulonglong)param_2;
  uVar19 = (ulonglong)param_5;
  FUN_180113c80(param_7,&local_110);
  auVar27 = *(undefined1 (*) [16])(param_7 + 8);
  auVar46 = vpblendd_avx2(auVar27,(undefined1  [16])0x0,10);
  auVar46 = vpor_avx(auVar46,_DAT_180501b50);
  auVar33 = vpsrlq_avx(auVar27,0x20);
  auVar33 = vpor_avx(auVar33,_DAT_180502010);
  auVar33 = vsubpd_avx(auVar33,_DAT_180502020);
  auVar34._0_8_ = (auVar46._0_8_ + auVar33._0_8_) * _DAT_180502030;
  auVar34._8_8_ = (auVar46._8_8_ + auVar33._8_8_) * _UNK_180502038;
  auVar46._4_4_ = fStack_10c;
  auVar46._0_4_ = local_110;
  auVar46._8_8_ = 0;
  auVar46 = vcvtps2pd_avx(auVar46);
  auVar40._0_8_ = auVar46._0_8_ * _DAT_1805020a0;
  auVar40._8_8_ = auVar46._8_8_ * _UNK_1805020a8;
  auVar46 = vsubpd_avx(auVar34,auVar40);
  auVar33._0_8_ = auVar46._0_8_ + _DAT_1805020b0;
  auVar33._8_8_ = auVar46._8_8_ + _UNK_1805020b8;
  auVar46 = vroundpd_avx(auVar33,9);
  uVar14 = (ulonglong)auVar46._0_8_;
  lVar8 = uVar14 + uVar19 * -0x10;
  if ((longlong)uVar14 < (longlong)(uVar19 * 0x10)) {
    return false;
  }
  auVar35._0_8_ = auVar40._0_8_ + auVar34._0_8_ + _DAT_1805020c0;
  auVar35._8_8_ = auVar40._8_8_ + auVar34._8_8_ + _UNK_1805020c8;
  auVar33 = vroundpd_avx(auVar35,9);
  auVar34 = vshufpd_avx(auVar33,auVar33,1);
  auVar36._8_8_ = 0;
  auVar36._0_8_ = (longlong)auVar34._0_8_;
  auVar41._8_8_ = 0;
  auVar41._0_8_ = (longlong)auVar33._0_8_;
  auVar33 = vpunpcklqdq_avx(auVar41,auVar36);
  auVar45 = ZEXT1664(auVar33);
  if ((longlong)((ulonglong)(param_5 + 1) * 0x10) <= auVar33._0_8_) {
    return false;
  }
  auVar46 = vshufpd_avx(auVar46,auVar46,1);
  uVar11 = (ulonglong)auVar46._0_8_;
  auVar32 = ZEXT864(uVar11);
  auVar29._8_8_ = 0;
  auVar29._0_8_ = uVar11;
  auVar28._8_8_ = 0;
  auVar28._0_8_ = uVar11;
  auVar37._8_8_ = 0;
  auVar37._0_8_ = uVar14;
  auVar46 = vpunpcklqdq_avx(auVar37,auVar28);
  auVar47 = ZEXT1664(auVar46);
  uVar11 = (ulonglong)param_6;
  lVar21 = vpextrq_avx(auVar46,1);
  lVar12 = lVar21 + uVar11 * -0x10;
  if (lVar21 < (longlong)(uVar11 * 0x10)) {
    return false;
  }
  lVar13 = vpextrq_avx(auVar33,1);
  if ((longlong)((ulonglong)(param_6 + 1) * 0x10) <= lVar13) {
    return false;
  }
  if (*(char *)(param_4 + 0xf) != '\x1d') goto LAB_18010bf88;
  lVar18 = auVar33._0_8_ + uVar19 * -0x10;
  lVar13 = lVar13 + uVar11 * -0x10;
  if (((lVar18 < 7) || (8 < lVar8)) || (lVar13 < 7)) {
    bVar3 = true;
    if (5 < lVar13) goto LAB_18010beff;
  }
  else {
    if (lVar12 < 9) {
      return false;
    }
LAB_18010beff:
    bVar3 = 9 < lVar12;
  }
  bVar2 = *(byte *)(param_4 + 0x11);
  if (((7 < lVar18) && ((bVar2 & 2) != 0)) && (!bVar3)) {
    return false;
  }
  if (!(bool)(7 < lVar8 | (bVar2 & 1) == 0 | bVar3)) {
    return false;
  }
  if (((bVar2 & 4) != 0 && (5 < lVar18 && lVar8 < 10)) && (lVar12 < 8)) {
    return false;
  }
  if (7 < lVar13 && ((bVar2 & 8) != 0 && (5 < lVar18 && lVar8 < 10))) {
    return false;
  }
LAB_18010bf88:
  if (param_8 == '\0') {
    local_ec = auVar27._4_4_;
    uVar19 = (ulonglong)local_ec;
    uVar20 = auVar27._12_4_;
    uVar17 = *(int *)(param_1 + 4) << 5;
    auVar27._8_8_ = 0;
    auVar27._0_8_ =
         (double)*(uint *)((uVar19 % (ulonglong)uVar17) * 4 + *(longlong *)(param_1 + 0xe0) +
                          ((ulonglong)uVar20 % (ulonglong)uVar17) * *(longlong *)(param_1 + 0xe8) *
                          4) + DAT_1804fb5c8;
    auVar27 = vroundsd_avx(auVar27,auVar27,9);
    iVar10 = (int)auVar27._0_8_;
    iVar22 = 9;
    if (9 < iVar10) {
      iVar22 = iVar10;
    }
    if ((int)(iVar10 + 8U) < iVar22 + -8) {
      return false;
    }
    if (param_2 * 0x20 <= local_ec) {
      if (param_3 * 0x20 + 0x20 <= uVar20) {
        return false;
      }
      if (param_2 * 0x20 + 0x20 <= local_ec) {
        return false;
      }
      if (uVar20 < param_3 * 0x20) {
        return false;
      }
      uVar7 = local_ec >> 5;
      local_100 = CONCAT44(local_100._4_4_,uVar20 >> 5);
      uVar17 = iVar10 + 8U;
      local_f4 = uVar7;
      local_f0 = uVar20;
      do {
        puVar1 = (uint *)(((local_100 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) *
                          *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                         ((ulonglong)uVar7 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                         *(longlong *)(param_1 + 0xb0));
        if ((*puVar1 <= uVar17) && (uVar17 - *puVar1 < (uint)(*(int *)(param_1 + 8) << 5))) {
          FUN_1800e0420(param_1,&local_110,uVar19,uVar20,uVar17);
          auVar46 = auVar47._0_16_;
          auVar29 = auVar32._0_16_;
          auVar33 = auVar45._0_16_;
          uVar19 = (ulonglong)local_ec;
          if ((0x14 < (uint)local_110 >> 0x18) ||
             (uVar20 = local_f0, uVar7 = local_f4,
             (0x100403U >> ((uint)local_110 >> 0x18 & 0x1f) & 1) == 0)) {
            if ((int)uVar17 < 0) {
              return false;
            }
            goto LAB_18010bf9b;
          }
        }
        bVar3 = (int)uVar17 <= iVar22 + -8;
        uVar17 = uVar17 - 1;
        if (bVar3) {
          return false;
        }
      } while( true );
    }
  }
  else {
    uVar17 = (uint)*(ushort *)(param_4 + 2);
LAB_18010bf9b:
    *(ulonglong *)(param_7 + 0x18) = (ulonglong)(uVar17 + 1) << 0x20;
    FUN_180113c80(param_7,&local_110);
    auVar27 = vroundss_avx(ZEXT416(local_108),ZEXT416(local_108),10);
    uVar7 = (int)(longlong)auVar27._0_4_ + 1;
    uVar20 = 3;
    if (3 < uVar7) {
      uVar20 = uVar7;
    }
    local_e8 = auVar46;
    local_d8 = auVar33;
    cVar6 = FUN_180106360(param_1,uVar16,uVar15,local_e8,uVar17,uVar20);
    if (cVar6 != '\0') {
      uVar19 = 0;
      lVar12 = (uVar16 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
               *(longlong *)(param_1 + 0xb0);
      lVar13 = (uVar15 % (ulonglong)*(uint *)(param_1 + 4)) * *(longlong *)(param_1 + 0xb8) *
               0x90d20;
      uVar11 = lVar13 + lVar12 + 0x88058;
      lVar8 = *(longlong *)(lVar13 + 0x8b058 + lVar12);
      if (lVar8 != 0) {
        auVar33 = vpsubq_avx(auVar33,auVar46);
        auVar27 = vpcmpeqd_avx(auVar29,auVar29);
        auVar27 = vpsubq_avx(auVar33,auVar27);
        auVar27 = vpblendd_avx2(auVar27,(undefined1  [16])0x0,10);
        auVar27 = vpaddq_avx(auVar27,auVar46);
        auVar45 = ZEXT1664(auVar27);
        auVar32 = ZEXT864(DAT_180502070);
        auVar47 = ZEXT1664(_DAT_180502080);
        dVar48 = DAT_180502090;
        dVar49 = DAT_1804fb5c8;
        dVar50 = DAT_180502098;
        dVar51 = DAT_1804fb990;
        dVar52 = DAT_1804fb990;
        dVar53 = DAT_1804ff050;
        dVar54 = DAT_1804ff050;
        local_100 = uVar11;
        do {
          FUN_180113c80(uVar11,&local_110);
          auVar23._8_8_ = 0;
          auVar23._0_8_ = *(ulonglong *)(uVar11 + 8);
          auVar27 = vunpcklps_avx(auVar23,auVar32._0_16_);
          auVar46 = vsubpd_avx(auVar27,auVar47._0_16_);
          auVar27 = vshufpd_avx(auVar46,auVar46,1);
          auVar30._0_8_ = (double)local_110;
          auVar30._8_8_ = 0;
          dVar4 = dVar48 * (auVar27._0_8_ + auVar46._0_8_);
          auVar38._8_8_ = 0;
          auVar38._0_8_ = dVar50 + dVar49 * auVar30._0_8_ + dVar4;
          auVar27 = vroundsd_avx(auVar38,auVar38,9);
          if ((longlong)(uVar14 - 1) <= (longlong)auVar27._0_8_) {
            auVar39._0_8_ = (double)fStack_10c;
            auVar39._8_8_ = 0;
            auVar42._8_8_ = 0;
            auVar42._0_8_ = *(ulonglong *)(uVar11 + 0x10);
            auVar27 = vunpcklps_avx(auVar42,auVar32._0_16_);
            auVar46 = vsubpd_avx(auVar27,auVar47._0_16_);
            auVar27 = vshufpd_avx(auVar46,auVar46,1);
            dVar5 = dVar48 * (auVar27._0_8_ + auVar46._0_8_);
            auVar44._8_8_ = 0;
            auVar44._0_8_ = dVar50 + dVar49 * auVar39._0_8_ + dVar5;
            auVar46 = vroundsd_avx(auVar44,auVar44,9);
            auVar27 = vunpcklpd_avx(auVar30,auVar39);
            auVar24._8_8_ = 0;
            auVar24._0_8_ = dVar4;
            auVar43._8_8_ = 0;
            auVar43._0_8_ = dVar5;
            auVar33 = vunpcklpd_avx(auVar24,auVar43);
            auVar25._0_8_ = dVar53 + auVar33._0_8_ + dVar51 * auVar27._0_8_;
            auVar25._8_8_ = dVar54 + auVar33._8_8_ + dVar52 * auVar27._8_8_;
            auVar27 = vroundpd_avx(auVar25,9);
            auVar33 = vshufpd_avx(auVar27,auVar27,1);
            auVar26._8_8_ = 0;
            auVar26._0_8_ = (longlong)auVar33._0_8_;
            auVar31._8_8_ = 0;
            auVar31._0_8_ = (longlong)auVar27._0_8_;
            auVar27 = vpunpcklqdq_avx(auVar31,auVar26);
            auVar27 = vpcmpgtq_avx(auVar27,auVar45._0_16_);
            uVar9 = vmovmskpd_avx(auVar27);
            if ((((longlong)auVar46._0_8_ < lVar21 + -1 | (byte)uVar9 | (byte)uVar9 >> 1) & 1) == 0)
            {
              return false;
            }
          }
          uVar11 = uVar11 + 0x60;
        } while (uVar11 != lVar8 * 0x60 + lVar12 + lVar13 + 0x88058U);
        uVar19 = *(ulonglong *)(local_100 + 0x3000);
        uVar11 = local_100;
      }
      FUN_1800e46d0(param_1,uVar16,uVar15,param_7);
      return uVar19 < *(ulonglong *)(uVar11 + 0x3000);
    }
  }
  return false;
}


