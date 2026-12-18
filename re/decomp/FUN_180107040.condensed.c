// FUN_180107040 @ 180107040 size 2707
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180107040(longlong param_1,uint param_2,uint param_3,uint *param_4,undefined8 param_5,
                  undefined4 param_6,undefined4 param_7,uint param_8,uint param_9,uint param_10)

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  int iVar17;
  int iVar18;
  longlong lVar19;
  ulonglong uVar20;
  char *pcVar21;
  int iVar22;
  undefined8 *puVar23;
  float fVar24;
  double dVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  double dVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  double dVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [64];
  undefined1 auVar49 [64];
  undefined1 auVar50 [64];
  undefined1 in_ZMM9 [64];
  undefined1 auVar51 [64];
  undefined1 in_ZMM10 [64];
  undefined1 auVar52 [64];
  undefined1 auVar53 [64];
  undefined1 auVar54 [64];
  undefined1 auVar55 [64];
  double dVar56;
  double dVar57;
  undefined1 auVar58 [16];
  undefined1 auVar59 [64];
  undefined8 uVar60;
  undefined4 uVar61;
  ulonglong local_2e8 [2];
  ulonglong local_2d8;
  ulonglong local_2d0;
  ulonglong local_2c8;
  ulonglong local_2c0;
  double local_2b8;
  double local_2b0;
  ulonglong local_2a8;
  longlong local_2a0;
  float local_294;
  float local_290;
  undefined1 local_288;
  undefined7 uStack_287;
  ulonglong uStack_280;
  undefined5 uStack_278;
  undefined3 uStack_273;
  longlong lStack_270;
  undefined4 uStack_268;
  uint uStack_264;
  undefined4 uStack_260;
  undefined2 uStack_25c;
  undefined2 uStack_25a;
  undefined8 uStack_258;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined8 uStack_248;
  undefined4 uStack_240;
  undefined4 local_23c;
  undefined1 auStack_238 [16];
  undefined1 local_228 [16];
  undefined1 local_218 [16];
  undefined8 local_208;
  undefined1 local_200 [13];
  undefined3 uStack_1f3;
  undefined1 auStack_1f0 [16];
  undefined4 local_1e0;
  undefined2 local_1dc;
  undefined1 auStack_1d8 [12];
  undefined4 local_1cc;
  undefined1 auStack_1c8 [12];
  undefined4 local_1bc;
  undefined1 local_1b8 [16];
  undefined1 local_1a8;
  undefined1 auStack_1a0 [13];
  undefined3 local_193;
  undefined1 auStack_190 [13];
  undefined4 local_180;
  undefined2 local_17c;
  undefined1 auStack_178 [12];
  undefined4 local_16c;
  undefined1 auStack_168 [12];
  undefined4 local_15c;
  undefined1 local_158 [16];
  undefined1 local_148;
  undefined1 auStack_140 [13];
  undefined3 local_133;
  undefined1 auStack_130 [13];
  undefined4 local_120;
  undefined2 local_11c;
  undefined1 auStack_118 [12];
  undefined4 local_10c;
  undefined1 auStack_108 [12];
  undefined4 local_fc;
  undefined1 local_f8 [16];
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  
  local_a8 = in_ZMM10._0_16_;
  local_b8 = in_ZMM9._0_16_;
  uVar20 = (ulonglong)param_3;
  uVar16 = (ulonglong)param_10;
  local_2d8 = (ulonglong)(param_9 / 7);
  local_2c8 = (ulonglong)param_9 / 0xb;
  bVar9 = (char)param_8 * '\x04';
  auVar48 = ZEXT1664((undefined1  [16])0x0);
  auVar53 = ZEXT1664(CONCAT88(DAT_180501b60,DAT_180501b60));
  auVar54 = ZEXT1664(CONCAT88(DAT_1805020d0,DAT_1805020d0));
  auVar55 = ZEXT1664(CONCAT88(DAT_1805020d8,DAT_1805020d8));
  dVar56 = DAT_180502090;
  dVar57 = DAT_180502090;
  do {
    local_2a0 = uVar16 + (uVar16 == 0);
    local_2d0 = 0;
    do {
      uVar5 = (int)local_2d8 + (int)local_2d0;
      iVar6 = (int)*(undefined8 *)(&DAT_1805015d0 + (ulonglong)(uVar5 & 3) * 8);
      uVar10 = (int)((ulonglong)*(undefined8 *)(&DAT_1805015d0 + (ulonglong)(uVar5 & 3) * 8) >> 0x20
                    ) + iVar6;
      local_2a8 = (ulonglong)uVar10;
      local_2b8 = (double)(int)uVar10;
      local_2c0 = 0;
      do {
        iVar2 = *(int *)(&DAT_180501610 + (ulonglong)((int)local_2c8 + (int)local_2c0 & 7) * 4);
        local_2b0 = (double)iVar2;
        iVar17 = 0;
        do {
          iVar22 = 0x10 - iVar17;
          if (0 < (int)local_2a8) {
            iVar22 = iVar17 + -1;
          }
          iVar7 = iVar22;
          if (iVar6 == 0) {
            iVar7 = iVar2;
          }
          iVar3 = iVar2;
          if (iVar6 == 0) {
            iVar3 = iVar22;
          }
          iVar18 = param_4[5] * param_8 + param_4[2];
          uVar10 = (ushort)((ushort)param_4[6] >> (bVar9 & 0x1f)) & 0xf;
          if (3 < param_8) {
            uVar10 = 0;
          }
          cVar4 = FUN_18010d670(param_1,param_2,uVar20,param_4,param_8,
                                (longlong)iVar7 + (ulonglong)*param_4,
                                (longlong)iVar3 + (ulonglong)param_4[1],uVar10 + 5 + iVar18);
          if (cVar4 != '\0') {
            auStack_238 = auVar48._0_16_;
            lStack_270 = auVar48._3_8_;
            uStack_268 = auVar48._11_4_;
            uStack_280 = auVar48._0_8_;
            uStack_278 = auVar48._8_5_;
            uStack_273 = auVar48._13_3_;
            uStack_260 = 0x3f800000;
            uStack_25c = 0xff00;
            uStack_248 = auVar48._4_8_;
            uStack_240 = auVar48._12_4_;
            uStack_250 = auVar48._8_4_;
            local_23c = 1;
            local_288 = 0x20;
            uStack_264 = CONCAT31((int3)(uStack_264 >> 8),(char)uVar5) & 0xffffff03;
            uStack_258 = uStack_280;
            uStack_24c = uStack_240;
            FUN_180113c80(&local_288,&local_294);
            fVar24 = local_294;
            if (iVar6 != 0) {
              fVar24 = local_290;
            }
            auVar58 = vroundss_avx(ZEXT416((uint)fVar24),ZEXT416((uint)fVar24),10);
            dVar42 = 0.0;
            if (((longlong)auVar58._0_4_ & 1U) != 0) {
              dVar42 = DAT_1804fb5c8;
            }
            fVar24 = local_290;
            if (iVar6 != 0) {
              fVar24 = local_294;
            }
            dVar34 = ((double)fVar24 * DAT_1804fb5c8 + DAT_1804fb5c8) * local_2b8 +
                     (double)iVar22 + DAT_1804fb5c8;
            dVar25 = dVar42 + local_2b0;
            if (iVar6 != 0) {
              dVar25 = dVar34;
              dVar34 = dVar42 + local_2b0;
            }
            dVar42 = (dVar34 + (double)param_4[1]) * DAT_180501fb0;
            uVar15 = (ulonglong)dVar42;
            lStack_270 = (ulonglong)(iVar18 + uVar10 + 1) << 0x20;
            dVar34 = (dVar25 + (double)*param_4) * DAT_180501fb0;
            uStack_280 = (ulonglong)dVar34;
            uVar15 = (longlong)uVar15 >> 0x3f & (longlong)(dVar42 - DAT_1804fba50) | uVar15;
            uStack_280 = (longlong)(dVar34 - DAT_1804fba50) & (longlong)uStack_280 >> 0x3f |
                         uStack_280;
            uStack_278 = (undefined5)uVar15;
            uStack_273 = (undefined3)(uVar15 >> 0x28);
            uVar15 = *(ulonglong *)(&DAT_1805015d0 + (ulonglong)(uStack_264 & 3) * 8);
            local_208._0_1_ = 0;
            local_1b8 = auVar48._0_16_;
            auStack_1f0._0_13_ = auVar48._3_13_;
            local_200 = auVar48._0_13_;
            uStack_1f3 = auVar48._13_3_;
            local_1e0 = 0x3f800000;
            local_1dc = 0xff00;
            auStack_1c8 = auVar48._4_12_;
            auStack_1d8 = auVar48._0_12_;
            local_1cc = auVar48._12_4_;
            local_1bc = 1;
            local_1a8 = 0;
            local_180 = 0x3f800000;
            local_17c = 0xff00;
            local_15c = 1;
            local_158 = local_1b8;
            local_148 = 0;
            local_120 = 0x3f800000;
            local_11c = 0xff00;
            local_fc = 1;
            local_f8 = local_1b8;
            auVar52 = ZEXT1664((undefined1  [16])0x0);
            lVar19 = 0;
            auVar51 = ZEXT1664((undefined1  [16])0x0);
            auStack_1a0 = local_200;
            local_193 = uStack_1f3;
            auStack_190 = auStack_1f0._0_13_;
            auStack_178 = auStack_1d8;
            local_16c = local_1cc;
            auStack_168 = auStack_1c8;
            auStack_140 = local_200;
            local_133 = uStack_1f3;
            auStack_130 = auStack_1f0._0_13_;
            auStack_118 = auStack_1d8;
            local_10c = local_1cc;
            auStack_108 = auStack_1c8;
            do {
              while( true ) {
                lVar8 = lVar19 * 0x60;
                iVar22 = (int)uVar15;
                (&local_208)[lVar19 * 0xc] = CONCAT71(uStack_287,local_288);
                *(ulonglong *)(local_200 + lVar8) = uStack_280;
                *(ulonglong *)(local_200 + lVar8 + 8) = CONCAT35(uStack_273,uStack_278);
                *(longlong *)(auStack_1f0 + lVar8) = lStack_270;
                *(ulonglong *)(auStack_1f0 + lVar8 + 8) = CONCAT44(uStack_264,uStack_268);
                *(ulonglong *)(&local_1e0 + lVar19 * 0x18) =
                     CONCAT26(uStack_25a,CONCAT24(uStack_25c,uStack_260));
                *(ulonglong *)(auStack_1d8 + lVar8) = uStack_258;
                *(ulonglong *)(auStack_1d8 + lVar8 + 8) = CONCAT44(uStack_24c,uStack_250);
                lVar12 = (longlong)
                         ((float)(int)(((int)lVar19 - ((uint)(uVar16 >> 1) & 0x7fffffff)) * 2) *
                         DAT_1804fede4);
                lVar13 = lVar12;
                lVar14 = 0;
                if (iVar22 == 0) {
                  lVar13 = 0;
                  lVar14 = lVar12;
                }
                *(undefined8 *)(auStack_1c8 + lVar8) = uStack_248;
                *(ulonglong *)(auStack_1c8 + lVar8 + 8) = CONCAT44(local_23c,uStack_240);
                *(undefined8 *)(local_1b8 + lVar8) = auStack_238._0_8_;
                *(undefined8 *)(local_1b8 + lVar8 + 8) = auStack_238._8_8_;
                *(longlong *)(local_200 + lVar8) = *(longlong *)(local_200 + lVar8) + lVar14;
                puVar23 = &local_208 + lVar19 * 0xc;
                *(longlong *)(local_200 + lVar8 + 8) = *(longlong *)(local_200 + lVar8 + 8) + lVar13
                ;
                auVar48 = ZEXT1664(auVar48._0_16_);
                auVar51 = ZEXT1664(auVar51._0_16_);
                auVar52 = ZEXT1664(auVar52._0_16_);
                auVar53 = ZEXT1664(auVar53._0_16_);
                auVar54 = ZEXT1664(auVar54._0_16_);
                auVar55 = ZEXT1664(auVar55._0_16_);
                uVar60 = param_5;
                cVar4 = FUN_18010de10(param_1,param_2,uVar20,param_4,param_5,param_6,param_7,param_8
                                      ,puVar23);
                if (cVar4 == '\0') goto LAB_18010722c;
                uVar60 = CONCAT44((int)((ulonglong)uVar60 >> 0x20),param_8);
                cVar4 = FUN_18010e190(param_1,param_2,uVar20,param_4,uVar60,puVar23);
                if (cVar4 == '\0') goto LAB_18010722c;
                FUN_180113c80(puVar23);
                uVar61 = (undefined4)((ulonglong)uVar60 >> 0x20);
                auVar29 = auVar51._0_16_;
                auVar30 = auVar52._0_16_;
                auVar58 = vpblendd_avx2(*(undefined1 (*) [16])(local_200 + lVar8),auVar48._0_16_,10)
                ;
                auVar58 = vpor_avx(auVar53._0_16_,auVar58);
                auVar26 = vpsrlq_avx(*(undefined1 (*) [16])(local_200 + lVar8),0x20);
                auVar26 = vpor_avx(auVar54._0_16_,auVar26);
                auVar26 = vsubpd_avx(auVar26,auVar55._0_16_);
                auVar27._0_8_ = dVar56 * (auVar58._0_8_ + auVar26._0_8_);
                auVar27._8_8_ = dVar57 * (auVar58._8_8_ + auVar26._8_8_);
                auVar58._8_8_ = 0;
                auVar58._0_8_ = local_2e8[0];
                auVar58 = vcvtps2pd_avx(auVar58);
                auVar35._0_8_ = auVar58._0_8_ * _DAT_1805020a0;
                auVar35._8_8_ = auVar58._8_8_ * _UNK_1805020a8;
                auVar58 = vsubpd_avx(auVar27,auVar35);
                auVar43._0_8_ = auVar58._0_8_ + _DAT_1805020b0;
                auVar43._8_8_ = auVar58._8_8_ + _UNK_1805020b8;
                auVar58 = vroundpd_avx(auVar43,9);
                auVar28 = vshufpd_avx(auVar58,auVar58,1);
                auVar26._0_8_ = auVar35._0_8_ + auVar27._0_8_ + _DAT_1805020c0;
                auVar26._8_8_ = auVar35._8_8_ + auVar27._8_8_ + _UNK_1805020c8;
                auVar26 = vroundpd_avx(auVar26,9);
                auVar27 = vshufpd_avx(auVar26,auVar26,1);
                auVar44._8_8_ = 0;
                auVar44._0_8_ = (longlong)auVar28._0_8_;
                auVar47._8_8_ = 0;
                auVar47._0_8_ = (longlong)auVar58._0_8_;
                auVar58 = vpunpcklqdq_avx(auVar47,auVar44);
                auVar59 = ZEXT1664(auVar58);
                auVar28._8_8_ = 0;
                auVar28._0_8_ = (longlong)auVar27._0_8_;
                auVar36._8_8_ = 0;
                auVar36._0_8_ = (longlong)auVar26._0_8_;
                auVar26 = vpunpcklqdq_avx(auVar36,auVar28);
                auVar50 = ZEXT1664(auVar26);
                if (iVar22 != 0) {
                  lVar14 = vpextrq_avx(auVar58,1);
                  if ((lVar14 <= (longlong)(ulonglong)param_4[1]) ||
                     (lVar14 = vpextrq_avx(auVar26,1),
                     (longlong)((ulonglong)param_4[1] + (ulonglong)param_4[3] + -1) <= lVar14))
                  goto LAB_18010722c;
                }
                if ((uVar15 >> 0x20 != 0) &&
                   ((auVar58._0_8_ <= (longlong)(ulonglong)*param_4 ||
                    ((longlong)((ulonglong)*param_4 + (ulonglong)param_4[3] + -1) <= auVar26._0_8_))
                   )) goto LAB_18010722c;
                lVar13 = ((ulonglong)param_2 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                         *(longlong *)(param_1 + 0xb0);
                lVar12 = (uVar20 % (ulonglong)*(uint *)(param_1 + 4)) *
                         *(longlong *)(param_1 + 0xb8) * 0x90d20;
                lVar14 = *(longlong *)(lVar12 + 0x8b058 + lVar13);
                if (lVar14 != 0) {
                  pcVar21 = (char *)(lVar12 + lVar13 + 0x88058);
                  auVar58 = vpsubq_avx(auVar26,_DAT_1805020e0);
                  auVar49 = ZEXT1664(auVar58);
                  do {
                    if ((byte)(*pcVar21 - 0x20U) < 3) {
                      auVar29._8_8_ = 0;
                      auVar29._0_8_ = *(ulonglong *)(auStack_1f0 + lVar8);
                      auVar37._8_8_ = 0;
                      auVar37._0_8_ = *(ulonglong *)(pcVar21 + 0x18);
                      auVar26 = vpunpcklqdq_avx(auVar37,auVar29);
                      auVar58 = vpblendd_avx2(auVar26,auVar48._0_16_,10);
                      auVar58 = vpor_avx(auVar53._0_16_,auVar58);
                      auVar26 = vpsrlq_avx(auVar26,0x20);
                      auVar26 = vpor_avx(auVar54._0_16_,auVar26);
                      auVar26 = vsubpd_avx(auVar26,auVar55._0_16_);
                      auVar30._0_8_ = dVar56 * (auVar58._0_8_ + auVar26._0_8_);
                      auVar30._8_8_ = dVar57 * (auVar58._8_8_ + auVar26._8_8_);
                      auVar58 = vshufpd_avx(auVar30,auVar30,1);
                      auVar31._8_8_ = 0;
                      auVar31._0_8_ = auVar30._0_8_ - auVar58._0_8_;
                      auVar58 = vandpd_avx(auVar31,_DAT_1804fbff0);
                      if (auVar58._0_8_ <= DAT_1804fb580) {
                        FUN_180113c80(pcVar21,local_2e8);
                        auVar58 = vpblendd_avx2(*(undefined1 (*) [16])(pcVar21 + 8),auVar48._0_16_,
                                                10);
                        auVar58 = vpor_avx(auVar53._0_16_,auVar58);
                        auVar26 = vpsrlq_avx(*(undefined1 (*) [16])(pcVar21 + 8),0x20);
                        auVar26 = vpor_avx(auVar54._0_16_,auVar26);
                        auVar26 = vsubpd_avx(auVar26,auVar55._0_16_);
                        auVar38._0_8_ = dVar56 * (auVar58._0_8_ + auVar26._0_8_);
                        auVar38._8_8_ = dVar57 * (auVar58._8_8_ + auVar26._8_8_);
                        auVar1._8_8_ = 0;
                        auVar1._0_8_ = local_2e8[0];
                        auVar58 = vcvtps2pd_avx(auVar1);
                        auVar45._0_8_ = auVar58._0_8_ * _DAT_1805020a0;
                        auVar45._8_8_ = auVar58._8_8_ * _UNK_1805020a8;
                        auVar58 = vsubpd_avx(auVar38,auVar45);
                        auVar32._0_8_ = auVar58._0_8_ + _DAT_1805020b0;
                        auVar32._8_8_ = auVar58._8_8_ + _UNK_1805020b8;
                        auVar39._0_8_ = auVar45._0_8_ + auVar38._0_8_ + _DAT_1805020c0;
                        auVar39._8_8_ = auVar45._8_8_ + auVar38._8_8_ + _UNK_1805020c8;
                        auVar58 = vroundpd_avx(auVar39,9);
                        auVar26 = vshufpd_avx(auVar58,auVar58,1);
                        auVar40._8_8_ = 0;
                        auVar40._0_8_ = (longlong)auVar26._0_8_;
                        auVar46._8_8_ = 0;
                        auVar46._0_8_ = (longlong)auVar58._0_8_;
                        auVar58 = vpunpcklqdq_avx(auVar46,auVar40);
                        auVar58 = vpsubq_avx(auVar58,_DAT_1805020e0);
                        auVar58 = vpcmpgtq_avx(auVar59._0_16_,auVar58);
                        uVar10 = vmovmskpd_avx(auVar58);
                        if ((uVar10 & 1) == 0) {
                          auVar58 = vroundpd_avx(auVar32,9);
                          auVar26 = vshufpd_avx(auVar58,auVar58,1);
                          auVar33._8_8_ = 0;
                          auVar33._0_8_ = (longlong)auVar26._0_8_;
                          auVar41._8_8_ = 0;
                          auVar41._0_8_ = (longlong)auVar58._0_8_;
                          auVar58 = vpunpcklqdq_avx(auVar41,auVar33);
                          auVar58 = vpcmpgtq_avx(auVar58,auVar49._0_16_);
                          uVar11 = vmovmskpd_avx(auVar58);
                          if ((((uVar11 & 1) == 0) && ((byte)((byte)uVar10 >> 1) == 0)) &&
                             ((byte)((byte)uVar11 >> 1) == 0)) goto LAB_18010722c;
                        }
                      }
                    }
                    uVar61 = (undefined4)((ulonglong)uVar60 >> 0x20);
                    auVar29 = auVar51._0_16_;
                    auVar30 = auVar52._0_16_;
                    auVar26 = auVar50._0_16_;
                    auVar58 = auVar59._0_16_;
                    pcVar21 = pcVar21 + 0x60;
                  } while (pcVar21 != (char *)(lVar14 * 0x60 + lVar13 + lVar12 + 0x88058));
                }
                if (lVar19 == 0) break;
                auVar28 = vpcmpgtq_avx(auVar58,auVar30);
                auVar58 = vblendvpd_avx(auVar58,auVar30,auVar28);
                auVar52 = ZEXT1664(auVar58);
                auVar28 = vpcmpgtq_avx(auVar29,auVar26);
                auVar26 = vblendvpd_avx(auVar26,auVar29,auVar28);
                auVar51 = ZEXT1664(auVar26);
                lVar19 = lVar19 + 1;
                if (lVar19 == local_2a0) goto LAB_18010798e;
              }
              auVar52 = ZEXT1664(auVar58);
              auVar51 = ZEXT1664(auVar26);
              lVar19 = 1;
            } while (local_2a0 != 1);
LAB_18010798e:
            local_218 = auVar26;
            local_228 = auVar58;
            uVar10 = (ushort)((ushort)param_4[6] >> (bVar9 & 0x1f)) & 0xf;
            if (3 < param_8) {
              uVar10 = 0;
            }
            cVar4 = FUN_180106360(param_1,param_2,uVar20,local_228,
                                  CONCAT44(uVar61,uVar10 + param_4[5] * param_8 + param_4[2]),4);
            if ((cVar4 != '\0') &&
               (uVar16 <= 0x80U - *(longlong *)
                                   ((uVar20 % (ulonglong)*(uint *)(param_1 + 4)) *
                                    *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x8b058 +
                                   ((ulonglong)param_2 % (ulonglong)*(uint *)(param_1 + 4)) *
                                   0x90d20 + *(longlong *)(param_1 + 0xb0)))) {
              lVar19 = uVar16 + (uVar16 == 0);
              puVar23 = &local_208;
              do {
                FUN_1800e46d0(param_1,param_2,uVar20,puVar23);
                puVar23 = puVar23 + 0xc;
                lVar19 = lVar19 + -1;
              } while (lVar19 != 0);
              return;
            }
          }
LAB_18010722c:
          iVar17 = iVar17 + 1;
        } while (iVar17 != 0x12);
        uVar10 = (int)local_2c0 + 1;
        local_2c0 = (ulonglong)uVar10;
      } while (uVar10 != 8);
      uVar5 = (int)local_2d0 + 1;
      local_2d0 = (ulonglong)uVar5;
    } while (uVar5 != 4);
    uVar16 = uVar16 - 1;
    if ((int)uVar16 == 0) {
      return;
    }
  } while( true );
}


