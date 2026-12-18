/* real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17) */
// extracted 2026-12-04 from decomp-mat3.txt
INFO  DecompCreate.java> === FUN_180010f70 @ 180010f70  (size 1206) === (GhidraScript)  
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180010f70(undefined1 (*param_1) [32],longlong param_2,uint param_3,float param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [16];
  byte *pbVar5;
  ulonglong uVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined1 (*pauVar11) [32];
  ulonglong *puVar12;
  bool bVar13;
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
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
  undefined1 auVar28 [32];
  
  auVar3 = _DAT_1804fb2c0;
  auVar2 = _DAT_1804fb2a0;
  uVar9 = (ulonglong)param_3 * param_2;
  if (uVar9 == 0 || param_1 == (undefined1 (*) [32])0x0) {
    return;
  }
  if (uVar9 < 4) {
    uVar8 = 0;
  }
  else {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar9 - 1;
    lVar10 = SUB168(auVar1 * ZEXT816(3),0);
    bVar13 = SUB168(auVar1 * ZEXT816(3),8) == 0;
    uVar8 = 0;
    if ((((*param_1 + 2 <= *param_1 + 2 + lVar10) && (bVar13)) &&
        (*param_1 + 1 <= *param_1 + 1 + lVar10)) && (uVar8 = 0, bVar13)) {
      if (uVar9 < 0x20) {
        uVar6 = 0;
      }
      else {
        uVar8 = uVar9 & 0xffffffffffffffe0;
        auVar14._16_16_ = _DAT_1804fb300;
        auVar14._0_16_ = _DAT_1804fb300;
        auVar15._16_16_ = _DAT_1804fb310;
        auVar15._0_16_ = _DAT_1804fb310;
        auVar18._16_16_ = _DAT_1804fb320;
        auVar18._0_16_ = _DAT_1804fb320;
        uVar6 = uVar8;
        pauVar11 = param_1;
        do {
          auVar28._0_16_ =
               ZEXT116(0) * *(undefined1 (*) [16])(pauVar11[1] + 0x10) +
               ZEXT116(1) * *(undefined1 (*) [16])*pauVar11;
          auVar28._16_16_ =
               ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) +
               ZEXT116(1) * *(undefined1 (*) [16])(pauVar11[1] + 0x10);
          auVar20._0_16_ =
               ZEXT116(0) * *(undefined1 (*) [16])pauVar11[2] +
               ZEXT116(1) * *(undefined1 (*) [16])(*pauVar11 + 0x10);
          auVar20._16_16_ =
               ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) +
               ZEXT116(1) * *(undefined1 (*) [16])pauVar11[2];
          auVar26._0_16_ =
               ZEXT116(0) * *(undefined1 (*) [16])(pauVar11[2] + 0x10) +
               ZEXT116(1) * *(undefined1 (*) [16])pauVar11[1];
          auVar26._16_16_ =
               ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) +
               ZEXT116(1) * *(undefined1 (*) [16])(pauVar11[2] + 0x10);
          auVar24 = vpshufb_avx2(auVar28,auVar14);
          auVar20 = vpshufb_avx2(auVar20,auVar14);
          auVar26 = vpshufb_avx2(auVar26,auVar14);
          auVar28 = vpalignr_avx2(auVar24,auVar26,0xb);
          auVar24 = vpalignr_avx2(auVar20,auVar24,0xb);
          auVar20 = vpalignr_avx2(auVar26,auVar20,0xb);
          auVar26 = vpalignr_avx2(auVar20,auVar28,0xb);
          auVar20 = vpblendvb_avx2(auVar20,auVar24,auVar15);
          auVar28 = vpalignr_avx2(auVar28,auVar24,0xb);
          auVar28 = vpalignr_avx2(auVar28,auVar28,10);
          auVar1 = vpshufd_avx(auVar28._16_16_,0xee);
          auVar19 = vpmovzxbd_avx2(auVar1);
          auVar21 = vpmovzxbd_avx2(auVar28._16_16_);
          auVar1 = vpshufd_avx(auVar28._0_16_,0xee);
          auVar23 = vpmovzxbd_avx2(auVar1);
          auVar28 = vpmovzxbd_avx2(auVar28._0_16_);
          auVar22 = vpslld_avx2(auVar28,8);
          auVar27 = vpslld_avx2(auVar23,8);
          auVar23 = vpslld_avx2(auVar21,8);
          auVar25 = vpslld_avx2(auVar19,8);
          auVar1 = vpshufd_avx(auVar20._16_16_,0xee);
          auVar28 = vpmovzxbd_avx2(auVar1);
          auVar19 = vpmovzxbd_avx2(auVar20._16_16_);
          auVar1 = vpshufd_avx(auVar20._0_16_,0xee);
          auVar20 = vpmovzxbd_avx2(auVar1);
          auVar24 = vpmovzxbd_avx2(auVar24._0_16_);
          auVar20 = vpslld_avx2(auVar20,0x10);
          auVar21 = vpor_avx2(auVar20,auVar27);
          auVar20 = vpslld_avx2(auVar19,0x10);
          auVar19 = vpor_avx2(auVar20,auVar23);
          auVar28 = vpslld_avx2(auVar28,0x10);
          auVar23 = vpor_avx2(auVar28,auVar25);
          auVar28 = vpslld_avx2(auVar24,0x10);
          auVar22 = vpor_avx2(auVar28,auVar22);
          auVar28 = vpmovzxbw_avx2(auVar26._0_16_);
          auVar24 = vpmovzxwd_avx2(auVar28._0_16_);
          auVar20 = vpmovzxwd_avx2(auVar28._16_16_);
          auVar28 = vpmovzxbw_avx2(auVar26._16_16_);
          auVar26 = vpmovzxwd_avx2(auVar28._0_16_);
          auVar28 = vpmovzxwd_avx2(auVar28._16_16_);
          auVar28 = vpslld_avx2(auVar28,0x18);
          auVar28 = vpor_avx2(auVar23,auVar28);
          auVar26 = vpslld_avx2(auVar26,0x18);
          auVar26 = vpor_avx2(auVar19,auVar26);
          auVar20 = vpslld_avx2(auVar20,0x18);
          auVar20 = vpor_avx2(auVar21,auVar20);
          auVar24 = vpslld_avx2(auVar24,0x18);
          auVar19 = vpor_avx2(auVar22,auVar24);
          auVar28 = vcvtdq2ps_avx(auVar28);
          auVar24 = vcvtdq2ps_avx(auVar26);
          auVar20 = vcvtdq2ps_avx(auVar20);
          auVar26 = vcvtdq2ps_avx(auVar19);
          auVar19._0_4_ = (int)(param_4 * auVar28._0_4_);
          auVar19._4_4_ = (int)(param_4 * auVar28._4_4_);
          auVar19._8_4_ = (int)(param_4 * auVar28._8_4_);
          auVar19._12_4_ = (int)(param_4 * auVar28._12_4_);
          auVar19._16_4_ = (int)(param_4 * auVar28._16_4_);
          auVar19._20_4_ = (int)(param_4 * auVar28._20_4_);
          auVar19._24_4_ = (int)(param_4 * auVar28._24_4_);
          auVar19._28_4_ = (int)auVar28._28_4_;
          auVar25._0_4_ = (int)(auVar24._0_4_ * param_4);
          auVar25._4_4_ = (int)(auVar24._4_4_ * param_4);
          auVar25._8_4_ = (int)(auVar24._8_4_ * param_4);
          auVar25._12_4_ = (int)(auVar24._12_4_ * param_4);
          auVar25._16_4_ = (int)(auVar24._16_4_ * param_4);
          auVar25._20_4_ = (int)(auVar24._20_4_ * param_4);
          auVar25._24_4_ = (int)(auVar24._24_4_ * param_4);
          auVar25._28_4_ = (int)auVar24._28_4_;
          auVar21._0_4_ = (int)(auVar20._0_4_ * param_4);
          auVar21._4_4_ = (int)(auVar20._4_4_ * param_4);
          auVar21._8_4_ = (int)(auVar20._8_4_ * param_4);
          auVar21._12_4_ = (int)(auVar20._12_4_ * param_4);
          auVar21._16_4_ = (int)(auVar20._16_4_ * param_4);
          auVar21._20_4_ = (int)(auVar20._20_4_ * param_4);
          auVar21._24_4_ = (int)(auVar20._24_4_ * param_4);
          auVar21._28_4_ = (int)auVar20._28_4_;
          auVar23._0_4_ = (int)(auVar26._0_4_ * param_4);
          auVar23._4_4_ = (int)(auVar26._4_4_ * param_4);
          auVar23._8_4_ = (int)(auVar26._8_4_ * param_4);
          auVar23._12_4_ = (int)(auVar26._12_4_ * param_4);
          auVar23._16_4_ = (int)(auVar26._16_4_ * param_4);
          auVar23._20_4_ = (int)(auVar26._20_4_ * param_4);
          auVar23._24_4_ = (int)(auVar26._24_4_ * param_4);
          auVar23._28_4_ = (int)auVar26._28_4_;
          auVar28 = vpsrld_avx2(auVar23,0x18);
          auVar24 = vpsrld_avx2(auVar21,0x18);
          auVar28 = vpackusdw_avx2(auVar28,auVar24);
          auVar24 = vpsrld_avx2(auVar25,0x18);
          auVar20 = vpsrld_avx2(auVar19,0x18);
          auVar24 = vpackusdw_avx2(auVar24,auVar20);
          auVar24 = vpermq_avx2(auVar24,0xd8);
          auVar28 = vpermq_avx2(auVar28,0xd8);
          auVar28 = vpackuswb_avx2(auVar28,auVar24);
          auVar26 = vpermq_avx2(auVar28,0xd8);
          auVar28 = vpshufb_avx2(auVar25,auVar2);
          auVar24 = vpshufb_avx2(auVar19,auVar2);
          auVar28 = vpackusdw_avx2(auVar28,auVar24);
          auVar20 = vpermq_avx2(auVar28,0xd8);
          auVar28 = vpshufb_avx2(auVar23,auVar2);
          auVar24 = vpshufb_avx2(auVar21,auVar2);
          auVar28 = vpackusdw_avx2(auVar28,auVar24);
          auVar28 = vpermq_avx2(auVar28,0xd8);
          auVar24 = vpackuswb_avx2(auVar28,auVar20);
          auVar28 = vpshufb_avx2(auVar25,auVar3);
          auVar20 = vpshufb_avx2(auVar19,auVar3);
          auVar28 = vpackusdw_avx2(auVar28,auVar20);
          auVar19 = vpermq_avx2(auVar28,0xd8);
          auVar28 = vpshufb_avx2(auVar23,auVar3);
          auVar20 = vpshufb_avx2(auVar21,auVar3);
          auVar28 = vpackusdw_avx2(auVar28,auVar20);
          auVar28 = vpermq_avx2(auVar28,0xd8);
          auVar28 = vpackuswb_avx2(auVar28,auVar19);
          auVar28 = vpermq_avx2(auVar28,0xd8);
          auVar28 = vpalignr_avx2(auVar28,auVar28,6);
          auVar24 = vpermq_avx2(auVar24,0x72);
          auVar24 = vpalignr_avx2(auVar24,auVar24,3);
          auVar20 = vpalignr_avx2(auVar26,auVar28,5);
          auVar28 = vpalignr_avx2(auVar28,auVar24,5);
          auVar24 = vpalignr_avx2(auVar24,auVar26,5);
          auVar26 = vpalignr_avx2(auVar28,auVar20,5);
          auVar28 = vpalignr_avx2(auVar24,auVar28,5);
          auVar24 = vpalignr_avx2(auVar20,auVar24,5);
          auVar22._0_16_ = ZEXT116(0) * auVar28._0_16_ + ZEXT116(1) * auVar26._0_16_;
          auVar22._16_16_ = ZEXT116(0) * auVar26._16_16_ + ZEXT116(1) * auVar28._0_16_;
          auVar20 = vpshufb_avx2(auVar22,auVar18);
          auVar26 = vpblendd_avx2(auVar24,auVar26,0xf0);
          auVar26 = vpshufb_avx2(auVar26,auVar18);
          auVar28 = vperm2i128_avx2(auVar28,auVar24,0x31);
          auVar28 = vpshufb_avx2(auVar28,auVar18);
          pauVar11[1] = auVar26;
          pauVar11[2] = auVar28;
          *pauVar11 = auVar20;
          pauVar11 = pauVar11 + 3;
          uVar6 = uVar6 - 0x20;
        } while (uVar6 != 0);
        if (uVar9 - uVar8 == 0) {
          return;
        }
        uVar6 = uVar8;
        if ((uVar9 & 0x1c) == 0) goto LAB_180010fdb;
      }
      auVar4 = _DAT_1804fb2f0;
      auVar1 = _DAT_1804fb2e0;
      uVar8 = uVar9 & 0xfffffffffffffffc;
      puVar12 = (ulonglong *)(*param_1 + uVar6 * 3);
      lVar10 = uVar6 - uVar8;
      do {
        auVar16._8_8_ = 0;
        auVar16._0_8_ = *puVar12;
        auVar16 = vpinsrd_avx(auVar16,(int)puVar12[1],2);
        auVar16 = vpshufb_avx(auVar16,auVar1);
        auVar16 = vcvtdq2ps_avx(auVar16);
        auVar17._0_4_ = (int)(param_4 * auVar16._0_4_);
        auVar17._4_4_ = (int)(param_4 * auVar16._4_4_);
        auVar17._8_4_ = (int)(param_4 * auVar16._8_4_);
        auVar17._12_4_ = (int)(param_4 * auVar16._12_4_);
        auVar16 = vpshufb_avx(auVar17,auVar4);
        *(int *)(puVar12 + 1) = auVar16._8_4_;
        *puVar12 = auVar16._0_8_;
        puVar12 = (ulonglong *)((longlong)puVar12 + 0xc);
        lVar10 = lVar10 + 4;
      } while (lVar10 != 0);
      if (uVar9 - uVar8 == 0) {
        return;
      }
    }
  }
LAB_180010fdb:
  lVar10 = uVar9 - uVar8;
  pbVar5 = *param_1 + uVar8 * 3 + 2;
  do {
    iVar7 = (int)(param_4 *
                 (float)(int)((uint)*pbVar5 << 0x18 |
                             (uint)pbVar5[-1] << 0x10 | (uint)pbVar5[-2] << 8));
    pbVar5[-2] = (byte)((uint)iVar7 >> 8);
    pbVar5[-1] = (byte)((uint)iVar7 >> 0x10);
    *pbVar5 = (byte)((uint)iVar7 >> 0x18);
    pbVar5 = pbVar5 + 3;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  return;
}

