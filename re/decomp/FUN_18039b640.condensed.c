// real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21b...) - decompiled 2026-12-04 via ghidra025-safe.ps1 + DecompCreate.java
=== FUN_18039b640 @ 18039b640  (size 1711) === (GhidraScript)  

undefined8 FUN_18039b640(longlong param_1,int param_2,int param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  undefined1 (*pauVar6) [32];
  ulonglong uVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined1 (*pauVar16) [32];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [16];
  undefined1 auVar22 [32];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [16];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [16];
  undefined1 auVar34 [64];
  undefined1 auVar35 [16];
  undefined1 auVar36 [32];
  undefined1 auVar37 [16];
  undefined1 auVar38 [32];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  undefined1 auVar43 [64];
  undefined1 auVar44 [64];
  undefined1 auVar45 [64];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [32];
  
  if (*(longlong *)(param_1 + 0x90d18) == 0) {
    return 0;
  }
  pauVar16 = (undefined1 (*) [32])(param_1 + 0x90c58);
  lVar5 = *(longlong *)(param_1 + 0x90d18) * 0x18;
  uVar13 = param_2 * 0x10;
  uVar4 = uVar13 + 0x10;
  uVar11 = param_3 * 0x10;
  uVar1 = uVar11 + 0x10;
  uVar7 = lVar5 - 0x18;
  if (uVar7 < 0x60) {
    uVar14 = 0;
  }
  else {
    uVar12 = uVar7 / 0x18 + 1;
    if (uVar7 < 0x180) {
      lVar10 = 0;
      uVar14 = 0;
    }
    else {
      uVar15 = 0x10;
      if ((uVar12 & 0xf) != 0) {
        uVar15 = (ulonglong)((uint)uVar12 & 0xf);
      }
      lVar10 = uVar12 - uVar15;
      auVar33._4_4_ = uVar13;
      auVar33._0_4_ = uVar13;
      auVar33._8_4_ = uVar13;
      auVar33._12_4_ = uVar13;
      auVar35._4_4_ = uVar4;
      auVar35._0_4_ = uVar4;
      auVar35._8_4_ = uVar4;
      auVar35._12_4_ = uVar4;
      auVar37._4_4_ = uVar11;
      auVar37._0_4_ = uVar11;
      auVar37._8_4_ = uVar11;
      auVar37._12_4_ = uVar11;
      auVar40._4_4_ = uVar1;
      auVar40._0_4_ = uVar1;
      auVar40._8_4_ = uVar1;
      auVar40._12_4_ = uVar1;
      auVar34 = ZEXT1664((undefined1  [16])0x0);
      auVar19._8_8_ = DAT_180516b60;
      auVar19._0_8_ = DAT_180516b60;
      auVar19._16_8_ = DAT_180516b60;
      auVar19._24_8_ = DAT_180516b60;
      auVar43 = ZEXT1664((undefined1  [16])0x0);
      auVar44 = ZEXT1664((undefined1  [16])0x0);
      auVar45 = ZEXT1664((undefined1  [16])0x0);
      pauVar6 = pauVar16;
      uVar14 = uVar12;
      auVar20 = auVar19;
      do {
        auVar20._16_16_ = *(undefined1 (*) [16])pauVar6[2];
        auVar20 = vblendps_avx(auVar20,pauVar6[1],0x3f);
        auVar29 = vpermpd_avx2(*pauVar6,0xec);
        auVar17 = auVar20._0_16_;
        auVar27._16_16_ = *(undefined1 (*) [16])pauVar6[5];
        auVar27._0_16_ = auVar17;
        auVar22 = vblendps_avx(auVar27,pauVar6[4],0x3f);
        auVar32 = vpermpd_avx2(pauVar6[3],0xec);
        auVar52._16_16_ = *(undefined1 (*) [16])pauVar6[8];
        auVar52._0_16_ = auVar17;
        auVar27 = vblendps_avx(auVar52,pauVar6[7],0x3f);
        auVar52 = vpermpd_avx2(pauVar6[6],0xec);
        auVar31._16_16_ = *(undefined1 (*) [16])pauVar6[0xb];
        auVar31._0_16_ = auVar17;
        auVar28 = vblendps_avx(auVar31,pauVar6[10],0x3f);
        auVar31 = vpermpd_avx2(pauVar6[9],0xec);
        auVar21 = vshufps_avx(auVar29._0_16_,auVar20._16_16_,0xdd);
        auVar24 = vshufps_avx(auVar32._0_16_,auVar22._16_16_,0xdd);
        auVar46 = vshufps_avx(auVar52._0_16_,auVar27._16_16_,0xdd);
        auVar25 = vshufps_avx(auVar31._0_16_,auVar28._16_16_,0xdd);
        auVar17 = vpminud_avx(auVar33,auVar21);
        auVar17 = vpcmpeqd_avx(auVar17,auVar33);
        auVar23 = vpminud_avx(auVar33,auVar24);
        auVar23 = vpcmpeqd_avx(auVar23,auVar33);
        auVar18 = vpminud_avx(auVar33,auVar46);
        auVar26 = vpcmpeqd_avx(auVar18,auVar33);
        auVar18 = vpminud_avx(auVar33,auVar25);
        auVar30 = vpcmpeqd_avx(auVar18,auVar33);
        auVar18 = vpminud_avx(auVar35,auVar21);
        auVar18 = vpcmpeqd_avx(auVar35,auVar18);
        auVar18 = vpandn_avx(auVar18,auVar17);
        auVar17 = vpminud_avx(auVar35,auVar24);
        auVar17 = vpcmpeqd_avx(auVar35,auVar17);
        auVar21 = vpandn_avx(auVar17,auVar23);
        auVar17 = vpminud_avx(auVar35,auVar46);
        auVar17 = vpcmpeqd_avx(auVar35,auVar17);
        auVar26 = vpandn_avx(auVar17,auVar26);
        auVar17 = vpminud_avx(auVar35,auVar25);
        auVar17 = vpcmpeqd_avx(auVar35,auVar17);
        uVar2 = *(undefined8 *)(pauVar6[1] + 0x18);
        auVar28._8_8_ = uVar2;
        auVar28._0_8_ = uVar2;
        auVar28._16_8_ = uVar2;
        auVar28._24_8_ = uVar2;
        uVar2 = *(undefined8 *)(pauVar6[2] + 0x10);
        auVar32._8_8_ = uVar2;
        auVar32._0_8_ = uVar2;
        auVar32._16_8_ = uVar2;
        auVar32._24_8_ = uVar2;
        auVar30 = vpandn_avx(auVar17,auVar30);
        auVar20 = vunpcklpd_avx(auVar28,auVar32);
        uVar2 = *(undefined8 *)(pauVar6[4] + 0x18);
        auVar22._8_8_ = uVar2;
        auVar22._0_8_ = uVar2;
        auVar22._16_8_ = uVar2;
        auVar22._24_8_ = uVar2;
        uVar2 = *(undefined8 *)(pauVar6[5] + 0x10);
        auVar29._8_8_ = uVar2;
        auVar29._0_8_ = uVar2;
        auVar29._16_8_ = uVar2;
        auVar29._24_8_ = uVar2;
        auVar22 = vunpcklpd_avx(auVar22,auVar29);
        auVar17._8_8_ = 0;
        auVar17._0_8_ = *(ulonglong *)(pauVar6[8] + 0x10);
        auVar23._8_8_ = 0;
        auVar23._0_8_ = *(ulonglong *)(pauVar6[7] + 0x18);
        auVar17 = vmovlhps_avx(auVar23,auVar17);
        auVar24._8_8_ = 0;
        auVar24._0_8_ = *(ulonglong *)pauVar6[7];
        auVar46._8_8_ = 0;
        auVar46._0_8_ = *(ulonglong *)(pauVar6[6] + 8);
        auVar23 = vmovlhps_avx(auVar46,auVar24);
        auVar46 = vshufps_avx(auVar23,auVar17,0xdd);
        auVar25._8_8_ = 0;
        auVar25._0_8_ = *(ulonglong *)(pauVar6[0xb] + 0x10);
        auVar47._8_8_ = 0;
        auVar47._0_8_ = *(ulonglong *)(pauVar6[10] + 0x18);
        auVar17 = vmovlhps_avx(auVar47,auVar25);
        auVar48._8_8_ = 0;
        auVar48._0_8_ = *(ulonglong *)pauVar6[10];
        auVar50._8_8_ = 0;
        auVar50._0_8_ = *(ulonglong *)(pauVar6[9] + 8);
        auVar23 = vmovlhps_avx(auVar50,auVar48);
        auVar51._8_8_ = *(undefined8 *)(*pauVar6 + 8);
        auVar51._0_8_ = *(undefined8 *)(*pauVar6 + 8);
        auVar24 = vpinsrq_avx(auVar51,*(undefined8 *)pauVar6[1],1);
        auVar25 = vshufps_avx(auVar23,auVar17,0xdd);
        auVar49._8_8_ = *(undefined8 *)(pauVar6[3] + 8);
        auVar49._0_8_ = *(undefined8 *)(pauVar6[3] + 8);
        auVar23 = vshufps_avx(auVar24,auVar20._16_16_,0xdd);
        auVar17 = vpinsrq_avx(auVar49,*(undefined8 *)pauVar6[4],1);
        auVar24 = vshufps_avx(auVar17,auVar22._16_16_,0xdd);
        auVar17 = vpminud_avx(auVar37,auVar23);
        auVar17 = vpcmpeqd_avx(auVar17,auVar37);
        auVar23 = vpminud_avx(auVar40,auVar23);
        auVar23 = vpcmpeqd_avx(auVar40,auVar23);
        auVar17 = vpandn_avx(auVar23,auVar17);
        auVar17 = vpand_avx(auVar18,auVar17);
        auVar23 = vpminud_avx(auVar37,auVar24);
        auVar23 = vpcmpeqd_avx(auVar37,auVar23);
        auVar18 = vpminud_avx(auVar40,auVar24);
        auVar18 = vpcmpeqd_avx(auVar40,auVar18);
        auVar23 = vpandn_avx(auVar18,auVar23);
        auVar23 = vpand_avx(auVar21,auVar23);
        auVar18 = vpminud_avx(auVar37,auVar46);
        auVar18 = vpcmpeqd_avx(auVar18,auVar37);
        auVar21 = vpminud_avx(auVar40,auVar46);
        auVar21 = vpcmpeqd_avx(auVar40,auVar21);
        auVar18 = vpandn_avx(auVar21,auVar18);
        auVar18 = vpand_avx(auVar18,auVar26);
        auVar21 = vpminud_avx(auVar37,auVar25);
        auVar21 = vpcmpeqd_avx(auVar21,auVar37);
        auVar26 = vpminud_avx(auVar40,auVar25);
        auVar26 = vpcmpeqd_avx(auVar40,auVar26);
        auVar21 = vpandn_avx(auVar26,auVar21);
        auVar21 = vpand_avx(auVar21,auVar30);
        auVar20 = vpmovzxdq_avx2(auVar17);
        auVar20 = vpand_avx2(auVar19,auVar20);
        auVar22 = vpaddq_avx2(auVar34._0_32_,auVar20);
        auVar34 = ZEXT3264(auVar22);
        auVar20 = vpmovzxdq_avx2(auVar23);
        auVar20 = vpand_avx2(auVar19,auVar20);
        auVar27 = vpaddq_avx2(auVar43._0_32_,auVar20);
        auVar43 = ZEXT3264(auVar27);
        auVar20 = vpmovzxdq_avx2(auVar18);
        auVar20 = vpand_avx2(auVar19,auVar20);
        auVar28 = vpaddq_avx2(auVar44._0_32_,auVar20);
        auVar44 = ZEXT3264(auVar28);
        auVar20 = vpmovzxdq_avx2(auVar21);
        auVar20 = vpand_avx2(auVar19,auVar20);
        auVar29 = vpaddq_avx2(auVar45._0_32_,auVar20);
        auVar45 = ZEXT3264(auVar29);
        uVar14 = uVar14 - 0x10;
        pauVar6 = pauVar6 + 0xc;
      } while (uVar15 != uVar14);
      auVar20 = vpaddq_avx2(auVar27,auVar22);
      auVar20 = vpaddq_avx2(auVar28,auVar20);
      auVar20 = vpaddq_avx2(auVar29,auVar20);
      auVar33 = vpaddq_avx(auVar20._0_16_,auVar20._16_16_);
      auVar35 = vpshufd_avx(auVar33,0xee);
      auVar33 = vpaddq_avx(auVar33,auVar35);
      uVar14 = auVar33._0_8_;
      if ((uint)uVar15 < 5) {
        pauVar16 = (undefined1 (*) [32])((longlong)pauVar16 + lVar10 * 0x18);
        goto LAB_18039bb8d;
      }
    }
    uVar15 = 4;
    if ((uVar12 & 3) != 0) {
      uVar15 = (ulonglong)((uint)uVar12 & 3);
    }
    pauVar16 = (undefined1 (*) [32])((longlong)pauVar16 + (uVar12 - uVar15) * 0x18);
    auVar34 = ZEXT864(uVar14);
    auVar18._4_4_ = uVar13;
    auVar18._0_4_ = uVar13;
    auVar18._8_4_ = uVar13;
    auVar18._12_4_ = uVar13;
    auVar21._4_4_ = uVar4;
    auVar21._0_4_ = uVar4;
    auVar21._8_4_ = uVar4;
    auVar21._12_4_ = uVar4;
    auVar26._4_4_ = uVar11;
    auVar26._0_4_ = uVar11;
    auVar26._8_4_ = uVar11;
    auVar26._12_4_ = uVar11;
    auVar30._4_4_ = uVar1;
    auVar30._0_4_ = uVar1;
    auVar30._8_4_ = uVar1;
    auVar30._12_4_ = uVar1;
    lVar9 = ~(uVar7 / 0x18) + lVar10 + uVar15;
    pauVar6 = (undefined1 (*) [32])(param_1 + lVar10 * 0x18 + 0x90c58);
    auVar36._8_8_ = DAT_180516b60;
    auVar36._0_8_ = DAT_180516b60;
    auVar36._16_8_ = DAT_180516b60;
    auVar36._24_8_ = DAT_180516b60;
    do {
      auVar38._0_16_ = ZEXT116(0) * *(undefined1 (*) [16])pauVar6[2] + ZEXT116(1) * auVar18;
      auVar38._16_16_ = ZEXT116(1) * *(undefined1 (*) [16])pauVar6[2];
      auVar20 = vpblendd_avx2(auVar38,pauVar6[1],0x3f);
      auVar19 = vpermpd_avx2(*pauVar6,0xec);
      auVar35 = vshufps_avx(auVar19._0_16_,auVar20._16_16_,0xdd);
      auVar33 = vpminud_avx(auVar18,auVar35);
      auVar33 = vpcmpeqd_avx(auVar18,auVar33);
      auVar35 = vpminud_avx(auVar21,auVar35);
      auVar35 = vpcmpeqd_avx(auVar21,auVar35);
      auVar33 = vpandn_avx(auVar35,auVar33);
      auVar39._8_8_ = *(undefined8 *)(*pauVar6 + 8);
      auVar39._0_8_ = *(undefined8 *)(*pauVar6 + 8);
      auVar35 = vpinsrq_avx(auVar39,*(undefined8 *)pauVar6[1],1);
      uVar2 = *(undefined8 *)(pauVar6[1] + 0x18);
      auVar41._8_8_ = uVar2;
      auVar41._0_8_ = uVar2;
      auVar41._16_8_ = uVar2;
      auVar41._24_8_ = uVar2;
      uVar2 = *(undefined8 *)(pauVar6[2] + 0x10);
      auVar42._8_8_ = uVar2;
      auVar42._0_8_ = uVar2;
      auVar42._16_8_ = uVar2;
      auVar42._24_8_ = uVar2;
      auVar20 = vunpcklpd_avx(auVar41,auVar42);
      auVar37 = vshufps_avx(auVar35,auVar20._16_16_,0xdd);
      auVar35 = vpminud_avx(auVar26,auVar37);
      auVar35 = vpcmpeqd_avx(auVar35,auVar26);
      auVar37 = vpminud_avx(auVar30,auVar37);
      auVar37 = vpcmpeqd_avx(auVar30,auVar37);
      auVar35 = vpandn_avx(auVar37,auVar35);
      auVar33 = vpand_avx(auVar33,auVar35);
      auVar20 = vpmovzxdq_avx2(auVar33);
      auVar20 = vpand_avx2(auVar20,auVar36);
      auVar20 = vpaddq_avx2(auVar34._0_32_,auVar20);
      auVar34 = ZEXT3264(auVar20);
      pauVar6 = pauVar6 + 3;
      lVar9 = lVar9 + 4;
    } while (lVar9 != 0);
    auVar33 = vpaddq_avx(auVar20._0_16_,auVar20._16_16_);
    auVar35 = vpshufd_avx(auVar33,0xee);
    auVar33 = vpaddq_avx(auVar33,auVar35);
    uVar14 = auVar33._0_8_;
  }
LAB_18039bb8d:
  do {
    if (*(uint *)(*pauVar16 + 4) < uVar4 && uVar13 <= *(uint *)(*pauVar16 + 4)) {
      uVar14 = uVar14 + (*(uint *)(*pauVar16 + 0xc) < uVar1 && uVar11 <= *(uint *)(*pauVar16 + 0xc))
      ;
    }
    pauVar16 = (undefined1 (*) [32])(*pauVar16 + 0x18);
  } while (pauVar16 != (undefined1 (*) [32])(param_1 + lVar5 + 0x90c58));
  if (uVar14 != 0) {
    uVar8 = (param_4 >> 0x10 ^ param_4 ^ 0x3d) * 9;
    uVar8 = (uVar8 >> 4 ^ uVar8) * 0x27d4eb2d;
    uVar8 = uVar8 >> 0xf ^ uVar8;
    uVar7 = (ulonglong)uVar8;
    if (uVar14 <= uVar7) {
      uVar7 = (ulonglong)uVar8 % (uVar14 & 0xffffffff);
    }
    lVar10 = 0;
    uVar12 = 0;
    do {
      uVar8 = *(uint *)(param_1 + 0x90c5c + lVar10);
      if ((uVar8 < uVar4 && uVar13 <= uVar8) &&
         (uVar3 = *(uint *)(param_1 + 0x90c64 + lVar10), uVar3 < uVar1 && uVar11 <= uVar3)) {
        if (uVar12 == uVar7) {
          uVar4 = *(uint *)(param_1 + 0x90c6c + lVar10);
          *param_5 = uVar8;
          param_5[1] = uVar3;
          param_5[2] = uVar4;
          return CONCAT71((uint7)(uint3)(uVar4 >> 8),1);
        }
        uVar12 = uVar12 + 1;
      }
      lVar10 = lVar10 + 0x18;
    } while (lVar5 != lVar10);
  }
  return 0;
}
