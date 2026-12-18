// real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21b...) - decompiled 2026-12-04 via ghidra025-safe.ps1 + DecompCreate.java
=== FUN_18039c410 @ 18039c410  (size 1671) === (GhidraScript)  

undefined8 FUN_18039c410(longlong param_1,int param_2,int param_3,uint param_4,undefined8 *param_5)

{
  uint uVar1;
  uint uVar2;
  undefined1 (*pauVar3) [32];
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined1 (*pauVar7) [32];
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 (*pauVar15) [32];
  ulonglong uVar16;
  ulonglong uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [16];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  undefined1 auVar34 [16];
  undefined1 auVar35 [64];
  undefined1 auVar36 [16];
  undefined1 auVar37 [32];
  undefined1 auVar38 [16];
  undefined1 auVar39 [32];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  undefined1 auVar44 [64];
  undefined1 auVar45 [64];
  undefined1 auVar46 [64];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [32];
  
  if (*(longlong *)(param_1 + 0x90d18) == 0) {
    return 0;
  }
  pauVar3 = (undefined1 (*) [32])(param_1 + 0x90c58);
  lVar5 = *(longlong *)(param_1 + 0x90d18) * 0x18;
  uVar14 = param_2 * 0x10;
  uVar1 = uVar14 + 0x10;
  uVar13 = param_3 * 0x10;
  uVar2 = uVar13 + 0x10;
  uVar8 = lVar5 - 0x18;
  if (uVar8 < 0x60) {
    uVar17 = 0;
    pauVar7 = pauVar3;
  }
  else {
    uVar12 = uVar8 / 0x18 + 1;
    if (uVar8 < 0x180) {
      lVar10 = 0;
      uVar17 = 0;
    }
    else {
      uVar16 = 0x10;
      if ((uVar12 & 0xf) != 0) {
        uVar16 = (ulonglong)((uint)uVar12 & 0xf);
      }
      lVar10 = uVar12 - uVar16;
      auVar34._4_4_ = uVar14;
      auVar34._0_4_ = uVar14;
      auVar34._8_4_ = uVar14;
      auVar34._12_4_ = uVar14;
      auVar36._4_4_ = uVar1;
      auVar36._0_4_ = uVar1;
      auVar36._8_4_ = uVar1;
      auVar36._12_4_ = uVar1;
      auVar38._4_4_ = uVar13;
      auVar38._0_4_ = uVar13;
      auVar38._8_4_ = uVar13;
      auVar38._12_4_ = uVar13;
      auVar41._4_4_ = uVar2;
      auVar41._0_4_ = uVar2;
      auVar41._8_4_ = uVar2;
      auVar41._12_4_ = uVar2;
      auVar35 = ZEXT1664((undefined1  [16])0x0);
      auVar20._8_8_ = DAT_180516b60;
      auVar20._0_8_ = DAT_180516b60;
      auVar20._16_8_ = DAT_180516b60;
      auVar20._24_8_ = DAT_180516b60;
      auVar44 = ZEXT1664((undefined1  [16])0x0);
      auVar45 = ZEXT1664((undefined1  [16])0x0);
      auVar46 = ZEXT1664((undefined1  [16])0x0);
      uVar17 = uVar12;
      pauVar7 = pauVar3;
      auVar21 = auVar20;
      do {
        auVar21._16_16_ = *(undefined1 (*) [16])pauVar7[2];
        auVar21 = vblendps_avx(auVar21,pauVar7[1],0x3f);
        auVar30 = vpermpd_avx2(*pauVar7,0xec);
        auVar18 = auVar21._0_16_;
        auVar28._16_16_ = *(undefined1 (*) [16])pauVar7[5];
        auVar28._0_16_ = auVar18;
        auVar23 = vblendps_avx(auVar28,pauVar7[4],0x3f);
        auVar33 = vpermpd_avx2(pauVar7[3],0xec);
        auVar53._16_16_ = *(undefined1 (*) [16])pauVar7[8];
        auVar53._0_16_ = auVar18;
        auVar28 = vblendps_avx(auVar53,pauVar7[7],0x3f);
        auVar53 = vpermpd_avx2(pauVar7[6],0xec);
        auVar32._16_16_ = *(undefined1 (*) [16])pauVar7[0xb];
        auVar32._0_16_ = auVar18;
        auVar29 = vblendps_avx(auVar32,pauVar7[10],0x3f);
        auVar32 = vpermpd_avx2(pauVar7[9],0xec);
        auVar22 = vshufps_avx(auVar30._0_16_,auVar21._16_16_,0xdd);
        auVar25 = vshufps_avx(auVar33._0_16_,auVar23._16_16_,0xdd);
        auVar47 = vshufps_avx(auVar53._0_16_,auVar28._16_16_,0xdd);
        auVar26 = vshufps_avx(auVar32._0_16_,auVar29._16_16_,0xdd);
        auVar18 = vpminud_avx(auVar34,auVar22);
        auVar18 = vpcmpeqd_avx(auVar18,auVar34);
        auVar24 = vpminud_avx(auVar34,auVar25);
        auVar24 = vpcmpeqd_avx(auVar24,auVar34);
        auVar19 = vpminud_avx(auVar34,auVar47);
        auVar27 = vpcmpeqd_avx(auVar19,auVar34);
        auVar19 = vpminud_avx(auVar34,auVar26);
        auVar31 = vpcmpeqd_avx(auVar19,auVar34);
        auVar19 = vpminud_avx(auVar36,auVar22);
        auVar19 = vpcmpeqd_avx(auVar36,auVar19);
        auVar19 = vpandn_avx(auVar19,auVar18);
        auVar18 = vpminud_avx(auVar36,auVar25);
        auVar18 = vpcmpeqd_avx(auVar36,auVar18);
        auVar22 = vpandn_avx(auVar18,auVar24);
        auVar18 = vpminud_avx(auVar36,auVar47);
        auVar18 = vpcmpeqd_avx(auVar36,auVar18);
        auVar27 = vpandn_avx(auVar18,auVar27);
        auVar18 = vpminud_avx(auVar36,auVar26);
        auVar18 = vpcmpeqd_avx(auVar36,auVar18);
        uVar4 = *(undefined8 *)(pauVar7[1] + 0x18);
        auVar29._8_8_ = uVar4;
        auVar29._0_8_ = uVar4;
        auVar29._16_8_ = uVar4;
        auVar29._24_8_ = uVar4;
        uVar4 = *(undefined8 *)(pauVar7[2] + 0x10);
        auVar33._8_8_ = uVar4;
        auVar33._0_8_ = uVar4;
        auVar33._16_8_ = uVar4;
        auVar33._24_8_ = uVar4;
        auVar31 = vpandn_avx(auVar18,auVar31);
        auVar21 = vunpcklpd_avx(auVar29,auVar33);
        uVar4 = *(undefined8 *)(pauVar7[4] + 0x18);
        auVar23._8_8_ = uVar4;
        auVar23._0_8_ = uVar4;
        auVar23._16_8_ = uVar4;
        auVar23._24_8_ = uVar4;
        uVar4 = *(undefined8 *)(pauVar7[5] + 0x10);
        auVar30._8_8_ = uVar4;
        auVar30._0_8_ = uVar4;
        auVar30._16_8_ = uVar4;
        auVar30._24_8_ = uVar4;
        auVar23 = vunpcklpd_avx(auVar23,auVar30);
        auVar18._8_8_ = 0;
        auVar18._0_8_ = *(ulonglong *)(pauVar7[8] + 0x10);
        auVar24._8_8_ = 0;
        auVar24._0_8_ = *(ulonglong *)(pauVar7[7] + 0x18);
        auVar18 = vmovlhps_avx(auVar24,auVar18);
        auVar25._8_8_ = 0;
        auVar25._0_8_ = *(ulonglong *)pauVar7[7];
        auVar47._8_8_ = 0;
        auVar47._0_8_ = *(ulonglong *)(pauVar7[6] + 8);
        auVar24 = vmovlhps_avx(auVar47,auVar25);
        auVar47 = vshufps_avx(auVar24,auVar18,0xdd);
        auVar26._8_8_ = 0;
        auVar26._0_8_ = *(ulonglong *)(pauVar7[0xb] + 0x10);
        auVar48._8_8_ = 0;
        auVar48._0_8_ = *(ulonglong *)(pauVar7[10] + 0x18);
        auVar18 = vmovlhps_avx(auVar48,auVar26);
        auVar49._8_8_ = 0;
        auVar49._0_8_ = *(ulonglong *)pauVar7[10];
        auVar51._8_8_ = 0;
        auVar51._0_8_ = *(ulonglong *)(pauVar7[9] + 8);
        auVar24 = vmovlhps_avx(auVar51,auVar49);
        auVar52._8_8_ = *(undefined8 *)(*pauVar7 + 8);
        auVar52._0_8_ = *(undefined8 *)(*pauVar7 + 8);
        auVar25 = vpinsrq_avx(auVar52,*(undefined8 *)pauVar7[1],1);
        auVar26 = vshufps_avx(auVar24,auVar18,0xdd);
        auVar50._8_8_ = *(undefined8 *)(pauVar7[3] + 8);
        auVar50._0_8_ = *(undefined8 *)(pauVar7[3] + 8);
        auVar24 = vshufps_avx(auVar25,auVar21._16_16_,0xdd);
        auVar18 = vpinsrq_avx(auVar50,*(undefined8 *)pauVar7[4],1);
        auVar25 = vshufps_avx(auVar18,auVar23._16_16_,0xdd);
        auVar18 = vpminud_avx(auVar38,auVar24);
        auVar18 = vpcmpeqd_avx(auVar18,auVar38);
        auVar24 = vpminud_avx(auVar41,auVar24);
        auVar24 = vpcmpeqd_avx(auVar41,auVar24);
        auVar18 = vpandn_avx(auVar24,auVar18);
        auVar18 = vpand_avx(auVar19,auVar18);
        auVar24 = vpminud_avx(auVar38,auVar25);
        auVar24 = vpcmpeqd_avx(auVar38,auVar24);
        auVar19 = vpminud_avx(auVar41,auVar25);
        auVar19 = vpcmpeqd_avx(auVar41,auVar19);
        auVar24 = vpandn_avx(auVar19,auVar24);
        auVar24 = vpand_avx(auVar22,auVar24);
        auVar19 = vpminud_avx(auVar38,auVar47);
        auVar19 = vpcmpeqd_avx(auVar19,auVar38);
        auVar22 = vpminud_avx(auVar41,auVar47);
        auVar22 = vpcmpeqd_avx(auVar41,auVar22);
        auVar19 = vpandn_avx(auVar22,auVar19);
        auVar19 = vpand_avx(auVar19,auVar27);
        auVar22 = vpminud_avx(auVar38,auVar26);
        auVar22 = vpcmpeqd_avx(auVar22,auVar38);
        auVar27 = vpminud_avx(auVar41,auVar26);
        auVar27 = vpcmpeqd_avx(auVar41,auVar27);
        auVar22 = vpandn_avx(auVar27,auVar22);
        auVar22 = vpand_avx(auVar22,auVar31);
        auVar21 = vpmovzxdq_avx2(auVar18);
        auVar21 = vpand_avx2(auVar20,auVar21);
        auVar23 = vpaddq_avx2(auVar35._0_32_,auVar21);
        auVar35 = ZEXT3264(auVar23);
        auVar21 = vpmovzxdq_avx2(auVar24);
        auVar21 = vpand_avx2(auVar20,auVar21);
        auVar28 = vpaddq_avx2(auVar44._0_32_,auVar21);
        auVar44 = ZEXT3264(auVar28);
        auVar21 = vpmovzxdq_avx2(auVar19);
        auVar21 = vpand_avx2(auVar20,auVar21);
        auVar29 = vpaddq_avx2(auVar45._0_32_,auVar21);
        auVar45 = ZEXT3264(auVar29);
        auVar21 = vpmovzxdq_avx2(auVar22);
        auVar21 = vpand_avx2(auVar20,auVar21);
        auVar30 = vpaddq_avx2(auVar46._0_32_,auVar21);
        auVar46 = ZEXT3264(auVar30);
        uVar17 = uVar17 - 0x10;
        pauVar7 = pauVar7 + 0xc;
      } while (uVar16 != uVar17);
      auVar21 = vpaddq_avx2(auVar28,auVar23);
      auVar21 = vpaddq_avx2(auVar29,auVar21);
      auVar21 = vpaddq_avx2(auVar30,auVar21);
      auVar34 = vpaddq_avx(auVar21._0_16_,auVar21._16_16_);
      auVar36 = vpshufd_avx(auVar34,0xee);
      auVar34 = vpaddq_avx(auVar34,auVar36);
      uVar17 = auVar34._0_8_;
      if ((uint)uVar16 < 5) {
        pauVar7 = (undefined1 (*) [32])((longlong)pauVar3 + lVar10 * 0x18);
        goto LAB_18039c93d;
      }
    }
    uVar16 = 4;
    if ((uVar12 & 3) != 0) {
      uVar16 = (ulonglong)((uint)uVar12 & 3);
    }
    pauVar7 = (undefined1 (*) [32])((longlong)pauVar3 + (uVar12 - uVar16) * 0x18);
    auVar35 = ZEXT864(uVar17);
    auVar19._4_4_ = uVar14;
    auVar19._0_4_ = uVar14;
    auVar19._8_4_ = uVar14;
    auVar19._12_4_ = uVar14;
    auVar22._4_4_ = uVar1;
    auVar22._0_4_ = uVar1;
    auVar22._8_4_ = uVar1;
    auVar22._12_4_ = uVar1;
    auVar27._4_4_ = uVar13;
    auVar27._0_4_ = uVar13;
    auVar27._8_4_ = uVar13;
    auVar27._12_4_ = uVar13;
    auVar31._4_4_ = uVar2;
    auVar31._0_4_ = uVar2;
    auVar31._8_4_ = uVar2;
    auVar31._12_4_ = uVar2;
    lVar11 = ~(uVar8 / 0x18) + lVar10 + uVar16;
    pauVar15 = (undefined1 (*) [32])(param_1 + lVar10 * 0x18 + 0x90c58);
    auVar37._8_8_ = DAT_180516b60;
    auVar37._0_8_ = DAT_180516b60;
    auVar37._16_8_ = DAT_180516b60;
    auVar37._24_8_ = DAT_180516b60;
    do {
      auVar39._0_16_ = ZEXT116(0) * *(undefined1 (*) [16])pauVar15[2] + ZEXT116(1) * auVar19;
      auVar39._16_16_ = ZEXT116(1) * *(undefined1 (*) [16])pauVar15[2];
      auVar21 = vpblendd_avx2(auVar39,pauVar15[1],0x3f);
      auVar20 = vpermpd_avx2(*pauVar15,0xec);
      auVar36 = vshufps_avx(auVar20._0_16_,auVar21._16_16_,0xdd);
      auVar34 = vpminud_avx(auVar19,auVar36);
      auVar34 = vpcmpeqd_avx(auVar19,auVar34);
      auVar36 = vpminud_avx(auVar22,auVar36);
      auVar36 = vpcmpeqd_avx(auVar22,auVar36);
      auVar34 = vpandn_avx(auVar36,auVar34);
      auVar40._8_8_ = *(undefined8 *)(*pauVar15 + 8);
      auVar40._0_8_ = *(undefined8 *)(*pauVar15 + 8);
      auVar36 = vpinsrq_avx(auVar40,*(undefined8 *)pauVar15[1],1);
      uVar4 = *(undefined8 *)(pauVar15[1] + 0x18);
      auVar42._8_8_ = uVar4;
      auVar42._0_8_ = uVar4;
      auVar42._16_8_ = uVar4;
      auVar42._24_8_ = uVar4;
      uVar4 = *(undefined8 *)(pauVar15[2] + 0x10);
      auVar43._8_8_ = uVar4;
      auVar43._0_8_ = uVar4;
      auVar43._16_8_ = uVar4;
      auVar43._24_8_ = uVar4;
      auVar21 = vunpcklpd_avx(auVar42,auVar43);
      auVar38 = vshufps_avx(auVar36,auVar21._16_16_,0xdd);
      auVar36 = vpminud_avx(auVar27,auVar38);
      auVar36 = vpcmpeqd_avx(auVar36,auVar27);
      auVar38 = vpminud_avx(auVar31,auVar38);
      auVar38 = vpcmpeqd_avx(auVar31,auVar38);
      auVar36 = vpandn_avx(auVar38,auVar36);
      auVar34 = vpand_avx(auVar34,auVar36);
      auVar21 = vpmovzxdq_avx2(auVar34);
      auVar21 = vpand_avx2(auVar21,auVar37);
      auVar21 = vpaddq_avx2(auVar35._0_32_,auVar21);
      auVar35 = ZEXT3264(auVar21);
      pauVar15 = pauVar15 + 3;
      lVar11 = lVar11 + 4;
    } while (lVar11 != 0);
    auVar34 = vpaddq_avx(auVar21._0_16_,auVar21._16_16_);
    auVar36 = vpshufd_avx(auVar34,0xee);
    auVar34 = vpaddq_avx(auVar34,auVar36);
    uVar17 = auVar34._0_8_;
  }
LAB_18039c93d:
  do {
    if (*(uint *)(*pauVar7 + 4) < uVar1 && uVar14 <= *(uint *)(*pauVar7 + 4)) {
      uVar17 = uVar17 + (*(uint *)(*pauVar7 + 0xc) < uVar2 && uVar13 <= *(uint *)(*pauVar7 + 0xc));
    }
    pauVar7 = (undefined1 (*) [32])(*pauVar7 + 0x18);
  } while (pauVar7 != (undefined1 (*) [32])(param_1 + lVar5 + 0x90c58));
  if (uVar17 != 0) {
    uVar9 = (param_4 >> 0x10 ^ param_4 ^ 0x3d) * 9;
    uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
    uVar8 = (ulonglong)(uVar9 >> 0xf ^ uVar9);
    if (uVar17 <= uVar8) {
      uVar8 = uVar8 % (uVar17 & 0xffffffff);
    }
    lVar10 = 0;
    uVar12 = 0;
    do {
      uVar9 = *(uint *)(param_1 + 0x90c5c + lVar10);
      if ((uVar9 < uVar1 && uVar14 <= uVar9) &&
         (uVar9 = *(uint *)(param_1 + 0x90c64 + lVar10), uVar9 < uVar2 && uVar13 <= uVar9)) {
        if (uVar12 == uVar8) {
          uVar4 = *(undefined8 *)(param_1 + 0x90c68 + lVar10);
          param_5[2] = uVar4;
          uVar6 = *(undefined8 *)((longlong)(*pauVar3 + lVar10) + 8);
          *param_5 = *(undefined8 *)(*pauVar3 + lVar10);
          param_5[1] = uVar6;
          return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
        }
        uVar12 = uVar12 + 1;
      }
      lVar10 = lVar10 + 0x18;
    } while (lVar5 != lVar10);
  }
  return 0;
}
