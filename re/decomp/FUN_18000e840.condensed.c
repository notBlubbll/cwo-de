/* real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17) */
// extracted 2026-12-04 from decomp-mat3.txt
INFO  DecompCreate.java> === FUN_18000e840 @ 18000e840  (size 1230) === (GhidraScript)  
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18000e840(undefined1 (*param_1) [32],ulonglong param_2,float param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [16];
  byte *pbVar5;
  ulonglong uVar6;
  int iVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined1 (*pauVar10) [32];
  ulonglong *puVar11;
  bool bVar12;
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  
  auVar3 = _DAT_1804fb2c0;
  auVar2 = _DAT_1804fb2a0;
  if (param_2 == 0 || param_1 == (undefined1 (*) [32])0x0) {
    return;
  }
  if (param_2 < 4) {
    uVar9 = 0;
  }
  else {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_2 - 1;
    lVar8 = SUB168(auVar1 * ZEXT816(3),0);
    bVar12 = SUB168(auVar1 * ZEXT816(3),8) == 0;
    uVar9 = 0;
    if ((((*param_1 + 2 <= *param_1 + 2 + lVar8) && (bVar12)) &&
        (*param_1 + 1 <= *param_1 + 1 + lVar8)) && (bVar12)) {
      if (param_2 < 0x20) {
        uVar6 = 0;
      }
      else {
        uVar9 = param_2 & 0xffffffffffffffe0;
        auVar13._16_16_ = _DAT_1804fb300;
        auVar13._0_16_ = _DAT_1804fb300;
        auVar14._16_16_ = _DAT_1804fb310;
        auVar14._0_16_ = _DAT_1804fb310;
        auVar17._16_16_ = _DAT_1804fb320;
        auVar17._0_16_ = _DAT_1804fb320;
        uVar6 = uVar9;
        pauVar10 = param_1;
        do {
          auVar27._0_16_ =
               ZEXT116(0) * *(undefined1 (*) [16])(pauVar10[1] + 0x10) +
               ZEXT116(1) * *(undefined1 (*) [16])*pauVar10;
          auVar27._16_16_ =
               ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) +
               ZEXT116(1) * *(undefined1 (*) [16])(pauVar10[1] + 0x10);
          auVar19._0_16_ =
               ZEXT116(0) * *(undefined1 (*) [16])pauVar10[2] +
               ZEXT116(1) * *(undefined1 (*) [16])(*pauVar10 + 0x10);
          auVar19._16_16_ =
               ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) +
               ZEXT116(1) * *(undefined1 (*) [16])pauVar10[2];
          auVar25._0_16_ =
               ZEXT116(0) * *(undefined1 (*) [16])(pauVar10[2] + 0x10) +
               ZEXT116(1) * *(undefined1 (*) [16])pauVar10[1];
          auVar25._16_16_ =
               ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) +
               ZEXT116(1) * *(undefined1 (*) [16])(pauVar10[2] + 0x10);
          auVar23 = vpshufb_avx2(auVar27,auVar13);
          auVar19 = vpshufb_avx2(auVar19,auVar13);
          auVar25 = vpshufb_avx2(auVar25,auVar13);
          auVar27 = vpalignr_avx2(auVar23,auVar25,0xb);
          auVar23 = vpalignr_avx2(auVar19,auVar23,0xb);
          auVar19 = vpalignr_avx2(auVar25,auVar19,0xb);
          auVar25 = vpalignr_avx2(auVar19,auVar27,0xb);
          auVar19 = vpblendvb_avx2(auVar19,auVar23,auVar14);
          auVar27 = vpalignr_avx2(auVar27,auVar23,0xb);
          auVar27 = vpalignr_avx2(auVar27,auVar27,10);
          auVar1 = vpshufd_avx(auVar27._16_16_,0xee);
          auVar18 = vpmovzxbd_avx2(auVar1);
          auVar20 = vpmovzxbd_avx2(auVar27._16_16_);
          auVar1 = vpshufd_avx(auVar27._0_16_,0xee);
          auVar22 = vpmovzxbd_avx2(auVar1);
          auVar27 = vpmovzxbd_avx2(auVar27._0_16_);
          auVar21 = vpslld_avx2(auVar27,8);
          auVar26 = vpslld_avx2(auVar22,8);
          auVar22 = vpslld_avx2(auVar20,8);
          auVar24 = vpslld_avx2(auVar18,8);
          auVar1 = vpshufd_avx(auVar19._16_16_,0xee);
          auVar27 = vpmovzxbd_avx2(auVar1);
          auVar18 = vpmovzxbd_avx2(auVar19._16_16_);
          auVar1 = vpshufd_avx(auVar19._0_16_,0xee);
          auVar19 = vpmovzxbd_avx2(auVar1);
          auVar23 = vpmovzxbd_avx2(auVar23._0_16_);
          auVar19 = vpslld_avx2(auVar19,0x10);
          auVar20 = vpor_avx2(auVar19,auVar26);
          auVar19 = vpslld_avx2(auVar18,0x10);
          auVar18 = vpor_avx2(auVar19,auVar22);
          auVar27 = vpslld_avx2(auVar27,0x10);
          auVar22 = vpor_avx2(auVar27,auVar24);
          auVar27 = vpslld_avx2(auVar23,0x10);
          auVar21 = vpor_avx2(auVar27,auVar21);
          auVar27 = vpmovzxbw_avx2(auVar25._0_16_);
          auVar23 = vpmovzxwd_avx2(auVar27._0_16_);
          auVar19 = vpmovzxwd_avx2(auVar27._16_16_);
          auVar27 = vpmovzxbw_avx2(auVar25._16_16_);
          auVar25 = vpmovzxwd_avx2(auVar27._0_16_);
          auVar27 = vpmovzxwd_avx2(auVar27._16_16_);
          auVar27 = vpslld_avx2(auVar27,0x18);
          auVar27 = vpor_avx2(auVar22,auVar27);
          auVar25 = vpslld_avx2(auVar25,0x18);
          auVar25 = vpor_avx2(auVar18,auVar25);
          auVar19 = vpslld_avx2(auVar19,0x18);
          auVar19 = vpor_avx2(auVar20,auVar19);
          auVar23 = vpslld_avx2(auVar23,0x18);
          auVar18 = vpor_avx2(auVar21,auVar23);
          auVar27 = vcvtdq2ps_avx(auVar27);
          auVar23 = vcvtdq2ps_avx(auVar25);
          auVar19 = vcvtdq2ps_avx(auVar19);
          auVar25 = vcvtdq2ps_avx(auVar18);
          auVar18._0_4_ = (int)(param_3 * auVar27._0_4_);
          auVar18._4_4_ = (int)(param_3 * auVar27._4_4_);
          auVar18._8_4_ = (int)(param_3 * auVar27._8_4_);
          auVar18._12_4_ = (int)(param_3 * auVar27._12_4_);
          auVar18._16_4_ = (int)(param_3 * auVar27._16_4_);
          auVar18._20_4_ = (int)(param_3 * auVar27._20_4_);
          auVar18._24_4_ = (int)(param_3 * auVar27._24_4_);
          auVar18._28_4_ = (int)auVar27._28_4_;
          auVar24._0_4_ = (int)(auVar23._0_4_ * param_3);
          auVar24._4_4_ = (int)(auVar23._4_4_ * param_3);
          auVar24._8_4_ = (int)(auVar23._8_4_ * param_3);
          auVar24._12_4_ = (int)(auVar23._12_4_ * param_3);
          auVar24._16_4_ = (int)(auVar23._16_4_ * param_3);
          auVar24._20_4_ = (int)(auVar23._20_4_ * param_3);
          auVar24._24_4_ = (int)(auVar23._24_4_ * param_3);
          auVar24._28_4_ = (int)auVar23._28_4_;
          auVar20._0_4_ = (int)(auVar19._0_4_ * param_3);
          auVar20._4_4_ = (int)(auVar19._4_4_ * param_3);
          auVar20._8_4_ = (int)(auVar19._8_4_ * param_3);
          auVar20._12_4_ = (int)(auVar19._12_4_ * param_3);
          auVar20._16_4_ = (int)(auVar19._16_4_ * param_3);
          auVar20._20_4_ = (int)(auVar19._20_4_ * param_3);
          auVar20._24_4_ = (int)(auVar19._24_4_ * param_3);
          auVar20._28_4_ = (int)auVar19._28_4_;
          auVar22._0_4_ = (int)(auVar25._0_4_ * param_3);
          auVar22._4_4_ = (int)(auVar25._4_4_ * param_3);
          auVar22._8_4_ = (int)(auVar25._8_4_ * param_3);
          auVar22._12_4_ = (int)(auVar25._12_4_ * param_3);
          auVar22._16_4_ = (int)(auVar25._16_4_ * param_3);
          auVar22._20_4_ = (int)(auVar25._20_4_ * param_3);
          auVar22._24_4_ = (int)(auVar25._24_4_ * param_3);
          auVar22._28_4_ = (int)auVar25._28_4_;
          auVar27 = vpsrld_avx2(auVar22,0x18);
          auVar23 = vpsrld_avx2(auVar20,0x18);
          auVar27 = vpackusdw_avx2(auVar27,auVar23);
          auVar23 = vpsrld_avx2(auVar24,0x18);
          auVar19 = vpsrld_avx2(auVar18,0x18);
          auVar23 = vpackusdw_avx2(auVar23,auVar19);
          auVar23 = vpermq_avx2(auVar23,0xd8);
          auVar27 = vpermq_avx2(auVar27,0xd8);
          auVar27 = vpackuswb_avx2(auVar27,auVar23);
          auVar25 = vpermq_avx2(auVar27,0xd8);
          auVar27 = vpshufb_avx2(auVar24,auVar2);
          auVar23 = vpshufb_avx2(auVar18,auVar2);
          auVar27 = vpackusdw_avx2(auVar27,auVar23);
          auVar19 = vpermq_avx2(auVar27,0xd8);
          auVar27 = vpshufb_avx2(auVar22,auVar2);
          auVar23 = vpshufb_avx2(auVar20,auVar2);
          auVar27 = vpackusdw_avx2(auVar27,auVar23);
          auVar27 = vpermq_avx2(auVar27,0xd8);
          auVar23 = vpackuswb_avx2(auVar27,auVar19);
          auVar27 = vpshufb_avx2(auVar24,auVar3);
          auVar19 = vpshufb_avx2(auVar18,auVar3);
          auVar27 = vpackusdw_avx2(auVar27,auVar19);
          auVar18 = vpermq_avx2(auVar27,0xd8);
          auVar27 = vpshufb_avx2(auVar22,auVar3);
          auVar19 = vpshufb_avx2(auVar20,auVar3);
          auVar27 = vpackusdw_avx2(auVar27,auVar19);
          auVar27 = vpermq_avx2(auVar27,0xd8);
          auVar27 = vpackuswb_avx2(auVar27,auVar18);
          auVar27 = vpermq_avx2(auVar27,0xd8);
          auVar27 = vpalignr_avx2(auVar27,auVar27,6);
          auVar23 = vpermq_avx2(auVar23,0x72);
          auVar23 = vpalignr_avx2(auVar23,auVar23,3);
          auVar19 = vpalignr_avx2(auVar25,auVar27,5);
          auVar27 = vpalignr_avx2(auVar27,auVar23,5);
          auVar23 = vpalignr_avx2(auVar23,auVar25,5);
          auVar25 = vpalignr_avx2(auVar27,auVar19,5);
          auVar27 = vpalignr_avx2(auVar23,auVar27,5);
          auVar23 = vpalignr_avx2(auVar19,auVar23,5);
          auVar21._0_16_ = ZEXT116(0) * auVar27._0_16_ + ZEXT116(1) * auVar25._0_16_;
          auVar21._16_16_ = ZEXT116(0) * auVar25._16_16_ + ZEXT116(1) * auVar27._0_16_;
          auVar19 = vpshufb_avx2(auVar21,auVar17);
          auVar25 = vpblendd_avx2(auVar23,auVar25,0xf0);
          auVar25 = vpshufb_avx2(auVar25,auVar17);
          auVar27 = vperm2i128_avx2(auVar27,auVar23,0x31);
          auVar27 = vpshufb_avx2(auVar27,auVar17);
          pauVar10[1] = auVar25;
          pauVar10[2] = auVar27;
          *pauVar10 = auVar19;
          pauVar10 = pauVar10 + 3;
          uVar6 = uVar6 - 0x20;
        } while (uVar6 != 0);
        if (param_2 == uVar9) {
          return;
        }
        uVar6 = uVar9;
        if ((param_2 & 0x1c) == 0) goto LAB_18000e8a7;
      }
      auVar4 = _DAT_1804fb2f0;
      auVar1 = _DAT_1804fb2e0;
      uVar9 = param_2 & 0xfffffffffffffffc;
      puVar11 = (ulonglong *)(*param_1 + uVar6 * 3);
      lVar8 = uVar6 - uVar9;
      do {
        auVar15._8_8_ = 0;
        auVar15._0_8_ = *puVar11;
        auVar15 = vpinsrd_avx(auVar15,(int)puVar11[1],2);
        auVar15 = vpshufb_avx(auVar15,auVar1);
        auVar15 = vcvtdq2ps_avx(auVar15);
        auVar16._0_4_ = (int)(param_3 * auVar15._0_4_);
        auVar16._4_4_ = (int)(param_3 * auVar15._4_4_);
        auVar16._8_4_ = (int)(param_3 * auVar15._8_4_);
        auVar16._12_4_ = (int)(param_3 * auVar15._12_4_);
        auVar15 = vpshufb_avx(auVar16,auVar4);
        *(int *)(puVar11 + 1) = auVar15._8_4_;
        *puVar11 = auVar15._0_8_;
        puVar11 = (ulonglong *)((longlong)puVar11 + 0xc);
        lVar8 = lVar8 + 4;
      } while (lVar8 != 0);
      if (param_2 == uVar9) {
        return;
      }
    }
  }
LAB_18000e8a7:
  lVar8 = param_2 - uVar9;
  pbVar5 = *param_1 + uVar9 * 3 + 2;
  do {
    iVar7 = (int)(param_3 *
                 (float)(int)((uint)*pbVar5 << 0x18 |
                             (uint)pbVar5[-1] << 0x10 | (uint)pbVar5[-2] << 8));
    pbVar5[-2] = (byte)((uint)iVar7 >> 8);
    pbVar5[-1] = (byte)((uint)iVar7 >> 0x10);
    *pbVar5 = (byte)((uint)iVar7 >> 0x18);
    pbVar5 = pbVar5 + 3;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  return;
}

