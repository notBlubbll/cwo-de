// FUN_180487a30 @ 180487a30 size 2530
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
void FUN_180487a30(uint *param_1,longlong param_2,int param_3,int param_4,uint *param_5,int param_6,
                  int param_7,uint param_8,float *param_9,float param_10,float param_11,
                  uint param_12)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  longlong lVar7;
  byte bVar8;
  int iVar9;
  ulonglong uVar10;
  byte bVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  longlong lVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  float fVar23;
  undefined1 auVar24 [16];
  float fVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [64];
  undefined1 auVar32 [16];
  undefined1 auVar33 [64];
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined1 auVar38 [64];
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 local_1ec;
  undefined1 local_1eb;
  undefined1 local_1ea;
  undefined1 local_1e9;
  ulonglong local_1e8;
  uint local_1e0;
  uint local_1dc;
  float local_1d8;
  uint local_1d4;
  float local_1d0;
  uint local_1cc;
  int local_1c8;
  float local_1c4;
  uint local_1c0;
  uint local_1bc;
  int local_1b8;
  uint local_1b4;
  uint local_1b0;
  uint local_1ac;
  uint local_1a8;
  uint local_1a4;
  uint *local_1a0;
  ulonglong local_198;
  ulonglong local_190;
  ulonglong local_188;
  ulonglong local_180;
  ulonglong local_178;
  uint *local_170;
  ulonglong local_168;
  ulonglong local_160;
  longlong local_158;
  ulonglong local_150;
  ulonglong local_148;
  ulonglong local_140;
  ulonglong local_138;
  ulonglong local_130;
  undefined8 local_128;
  uint *local_120;
  uint *local_118;
  uint *local_110;
  uint *local_108;
  uint *local_100;
  undefined1 local_f8 [16];
  
  fVar23 = *param_9;
  fVar25 = param_9[1];
  auVar31 = ZEXT1664(ZEXT816(0) << 0x40);
  uVar15 = param_6 - (uint)(fVar23 < 0.0);
  uVar17 = param_7 - (uint)(fVar25 < 0.0);
  if (param_12 != 0) {
    local_188 = (ulonglong)param_8 << 0x20;
    local_190 = (ulonglong)uVar17 << 0x20;
    local_198 = (ulonglong)uVar15 << 0x20;
    fVar36 = (float)(param_12 - 1);
    local_158 = param_2 + 0x10;
    local_170 = (uint *)(param_2 + 0xa0);
    uVar14 = (ulonglong)(uint)(param_4 * 0x20);
    local_160 = (ulonglong)(param_4 * 0x20 + 0x20);
    uVar12 = (ulonglong)(uint)(param_3 * 0x20);
    local_168 = (ulonglong)(param_3 * 0x20 + 0x20);
    local_1d4 = 0;
    auVar38 = ZEXT1664(CONCAT412(DAT_1804fe6a4,
                                 CONCAT48(DAT_1804fe6a4,CONCAT44(DAT_1804fe6a4,DAT_1804fe6a4))));
    auVar33 = ZEXT464(DAT_1804fef74);
    fVar39 = DAT_1804fb6e8;
    fVar29 = DAT_1804fede4;
    fVar41 = DAT_1804fe6a4;
    local_1d8 = fVar36;
    local_1a0 = param_1;
    local_150 = uVar12;
    local_148 = uVar14;
    fVar34 = DAT_1804fb290;
    do {
      local_1d0 = (float)local_1d4 / fVar36;
      fVar37 = param_10 * (fVar34 - local_1d0) + param_11 * local_1d0;
      local_178 = local_198 >> 0x20;
      uVar17 = (uint)(longlong)fVar37;
      iVar9 = (int)(local_198 >> 0x20);
      uVar15 = ~uVar17 + iVar9;
      local_1cc = iVar9 + uVar17 + 2;
      if (uVar15 < local_1cc) {
        local_138 = local_190 >> 0x20;
        iVar9 = (int)(local_190 >> 0x20);
        uVar4 = ~uVar17 + iVar9;
        uVar17 = uVar17 + 2 + iVar9;
        local_140 = (ulonglong)uVar17;
        fVar35 = fVar34 + fVar37;
        if (uVar4 < uVar17) {
          local_f8 = vcvtdq2ps_avx(ZEXT416((uint)(int)(DAT_1804fb3c0 - fVar37)));
          if (local_f8._0_4_ <= fVar35) {
            local_1c8 = (int)(DAT_1804fb3c0 - fVar37);
            local_130 = local_188 >> 0x20;
            fVar37 = fVar37 * fVar37;
            local_180 = (ulonglong)uVar4;
            local_1e8 = (ulonglong)uVar15;
            fVar25 = DAT_1804fb6e8;
            fVar23 = DAT_1804fb6e8;
            fVar36 = DAT_1804fb6e8;
            fVar29 = DAT_1804fb6e8;
            do {
              local_1c4 = fVar39 + (float)(longlong)(local_1e8 - local_178);
              local_1b8 = (uint)local_1e8 + 0x4d2;
              local_1e0 = (uint)(local_1e8 >> 5) & 0x7ffffff;
              local_1c0 = (uint)local_1e8 & 0xffffffe0;
              local_1c4 = local_1c4 * local_1c4;
              uVar10 = local_180;
              do {
                bVar19 = local_1e8 < local_168;
                bVar20 = uVar12 <= local_1e8;
                fVar34 = fVar39 + (float)(longlong)(uVar10 - local_138);
                fVar34 = fVar34 * fVar34 + local_1c4;
                bVar21 = uVar14 <= uVar10;
                bVar22 = uVar10 < local_160;
                uVar15 = (uint)uVar10;
                local_1dc = (uint)(uVar10 >> 5) & 0x7ffffff;
                local_1bc = uVar15 & 0xffffffe0;
                iVar9 = local_1c8;
                auVar24 = local_f8;
                do {
                  fVar40 = fVar39 + auVar24._0_4_;
                  if (fVar34 + fVar40 * fVar40 <= fVar37) {
                    uVar17 = (int)local_130 + iVar9;
                    if ((param_5[8] == 1) &&
                       (uVar4 = (uVar17 >> 0x10 ^ uVar17 ^ 0x3d) * 9,
                       uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d,
                       uVar4 = (uVar4 >> 0xf ^ uVar4) + uVar15,
                       uVar4 = (uVar4 >> 0x10 ^ uVar4 ^ 0x3d) * 9,
                       uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d,
                       uVar4 = (uVar4 >> 0xf ^ uVar4) + local_1b8,
                       uVar4 = (uVar4 >> 0x10 ^ uVar4 ^ 0x3d) * 9,
                       uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d, auVar32 = auVar38._0_16_,
                       fVar40 = fVar41, ((uVar4 >> 0xf ^ uVar4) & 7) == 0)) {
LAB_180487f9a:
                      bVar11 = 0;
                      bVar2 = 0;
                      if ((bVar21 && bVar20) && (bVar22 && bVar19)) {
LAB_180487fab:
                        uVar4 = *(uint *)(param_2 + 4);
                        bVar11 = 0;
                        bVar2 = 0;
                        puVar6 = (uint *)(*(longlong *)(param_2 + 0xb8) *
                                          ((ulonglong)local_1dc % (ulonglong)uVar4) * 0x90d20 + 0x18
                                         + ((ulonglong)local_1e0 % (ulonglong)uVar4) * 0x90d20 +
                                           *(longlong *)(param_2 + 0xb0));
                        uVar5 = uVar17 - *puVar6;
                        if ((*puVar6 <= uVar17) &&
                           (bVar11 = 0, uVar5 < (uint)(*(int *)(param_2 + 8) << 5))) {
                          lVar18 = *(longlong *)(param_2 + 0x10);
                          lVar7 = *(longlong *)(param_2 + 0x18) * lVar18;
                          if (*(int *)(*(longlong *)(param_2 + 0x30) +
                                       ((ulonglong)local_1e0 % (ulonglong)uVar4) * 4 +
                                       ((ulonglong)local_1dc % (ulonglong)uVar4) * lVar18 * 4 +
                                      (ulonglong)(uVar5 >> 5) * lVar7 * 4) == -1) {
                            FUN_1800e05e0(param_2,&local_128,local_1e8,uVar10 & 0xffffffff,uVar17);
                            fVar25 = DAT_1804fb6e8;
                            fVar23 = DAT_1804fb6e8;
                            fVar36 = DAT_1804fb6e8;
                            fVar29 = DAT_1804fb6e8;
                            bVar2 = local_128._2_1_;
                            bVar11 = local_128._3_1_;
                          }
                          else {
                            uVar16 = 0;
                            uVar12 = (uVar10 & 0xffffffff) % (ulonglong)(uVar4 << 5);
                            uVar14 = (local_1e8 & 0xffffffff) % (ulonglong)(uVar4 << 5);
                            if (((uVar12 < (ulonglong)(*(longlong *)(param_2 + 0x18) << 5)) &&
                                (uVar14 < (ulonglong)(lVar18 << 5))) &&
                               ((ulonglong)uVar5 < (ulonglong)(*(longlong *)(param_2 + 0x20) << 5)))
                            {
                              uVar13 = (ulonglong)
                                       *(uint *)(*(longlong *)(param_2 + 0x30) + (uVar14 >> 5) * 4 +
                                                 (uVar12 >> 5) * lVar18 * 4 +
                                                lVar7 * (ulonglong)(uVar5 >> 5) * 4);
                              puVar6 = local_170;
                              if (uVar13 != 0xffffffff) {
                                puVar6 = (uint *)(((ulonglong)((uVar5 & 0x1f) << 10) |
                                                  (ulonglong)(((uint)uVar12 & 0x1f) << 5) |
                                                  (ulonglong)((uint)uVar14 & 0x1f) | uVar13 << 0xf)
                                                  * 4 + *(longlong *)(param_2 + 0x28));
                              }
                              uVar16 = *puVar6;
                            }
                            bVar8 = (byte)(uVar16 >> 0x18);
                            if (uVar17 < 0x1f5) {
                              bVar2 = 0;
                              bVar11 = 10;
                              if ((bVar8 == 0) || (bVar2 = 0, uVar16 >> 0x18 == 0x14))
                              goto LAB_18048819c;
                            }
                            bVar2 = (byte)(uVar16 >> 0x10);
                            bVar11 = bVar8;
                          }
LAB_18048819c:
                          bVar2 = bVar2 & 1;
                        }
                      }
                    }
                    else {
                      uVar4 = *param_5;
                      uVar5 = param_5[4] - uVar4;
                      if ((uVar5 == 0) || (uVar17 < uVar4 || uVar17 - uVar4 == 0)) {
                        auVar32._8_8_ = 0;
                        auVar32._0_8_ = *(ulonglong *)(param_5 + 1);
                        fVar40 = (float)param_5[3];
                        goto LAB_180487f9a;
                      }
                      if (param_5[4] <= uVar17) {
                        fVar40 = (float)param_5[7];
                        auVar32 = vinsertps_avx(ZEXT416(param_5[5]),ZEXT416(param_5[6]),0x10);
                        bVar11 = 0;
                        bVar2 = 0;
                        if ((!bVar21 || !bVar20) || (!bVar22 || !bVar19)) goto LAB_1804881a0;
                        goto LAB_180487fab;
                      }
                      fVar25 = (float)(uVar17 - uVar4) / (float)uVar5;
                      uVar12 = *(ulonglong *)(param_5 + 1);
                      auVar28._8_8_ = 0;
                      auVar28._0_8_ = uVar12;
                      auVar24 = vinsertps_avx(ZEXT416(param_5[5]),ZEXT416(param_5[6]),0x10);
                      auVar24 = vsubps_avx(auVar24,auVar28);
                      auVar32._0_4_ = (float)uVar12 + fVar25 * auVar24._0_4_;
                      auVar32._4_4_ = (float)(uVar12 >> 0x20) + fVar25 * auVar24._4_4_;
                      auVar32._8_4_ = fVar25 * auVar24._8_4_ + 0.0;
                      auVar32._12_4_ = fVar25 * auVar24._12_4_ + 0.0;
                      fVar40 = (float)param_5[3] + fVar25 * ((float)param_5[7] - (float)param_5[3]);
                      bVar11 = 0;
                      bVar2 = 0;
                      fVar25 = DAT_1804fb6e8;
                      fVar23 = DAT_1804fb6e8;
                      fVar36 = DAT_1804fb6e8;
                      fVar29 = DAT_1804fb6e8;
                      if ((bVar21 && bVar20) && (bVar22 && bVar19)) goto LAB_180487fab;
                    }
LAB_1804881a0:
                    if ((bVar11 != 0x14) && ((bVar11 < 2 & bVar2) == 0)) {
                      auVar26._0_4_ = auVar32._0_4_ * fVar25;
                      auVar26._4_4_ = auVar32._4_4_ * fVar23;
                      auVar26._8_4_ = auVar32._8_4_ * fVar36;
                      auVar26._12_4_ = auVar32._12_4_ * fVar29;
                      auVar27._4_4_ = DAT_1804fef74;
                      auVar27._0_4_ = DAT_1804fef74;
                      auVar27._8_4_ = DAT_1804fef74;
                      auVar27._12_4_ = DAT_1804fef74;
                      auVar24 = vcmpps_avx(auVar27,auVar26,1);
                      auVar24 = vshufps_avx(auVar24,auVar24,0x50);
                      uVar4 = vmovmskpd_avx(auVar24);
                      auVar32 = auVar33._0_16_;
                      auVar24 = auVar32;
                      if ((uVar4 & 1) == 0) {
                        auVar24 = auVar26;
                      }
                      auVar28 = vmovshdup_avx(auVar26);
                      auVar27 = auVar32;
                      if ((uVar4 & 2) == 0) {
                        auVar27 = auVar28;
                      }
                      auVar30 = auVar31._0_16_;
                      auVar26 = vcmpss_avx(auVar26,auVar30,1);
                      auVar24 = vandnps_avx(auVar26,auVar24);
                      auVar28 = vcmpss_avx(auVar28,auVar30,1);
                      auVar28 = vandnps_avx(auVar28,auVar27);
                      auVar26 = vminss_avx(auVar32,ZEXT416((uint)(fVar40 * fVar39)));
                      auVar32 = vcmpss_avx(ZEXT416((uint)(fVar40 * fVar39)),auVar30,1);
                      auVar32 = vandnps_avx(auVar32,auVar26);
                      local_1ec = (undefined1)(int)auVar24._0_4_;
                      local_1eb = (undefined1)(int)auVar28._0_4_;
                      local_1ea = (undefined1)(int)auVar32._0_4_;
                      local_1e9 = 8;
                      if ((bVar21 && bVar20) && (bVar22 && bVar19)) {
                        uVar4 = *(uint *)(param_2 + 4);
                        uVar12 = (ulonglong)local_1dc;
                        lVar18 = ((ulonglong)local_1e0 % (ulonglong)uVar4) * 0x90d20;
                        uVar5 = *(uint *)(*(longlong *)(param_2 + 0xb8) *
                                          (uVar12 % (ulonglong)uVar4) * 0x90d20 + 0x18 +
                                         *(longlong *)(param_2 + 0xb0) + lVar18);
                        if ((uVar5 <= uVar17) &&
                           (uVar17 - uVar5 < (uint)(*(int *)(param_2 + 8) << 5))) {
                          uVar14 = (local_1e8 & 0xffffffff) % (ulonglong)(uVar4 << 5);
                          uVar13 = (uVar10 & 0xffffffff) % (ulonglong)(uVar4 << 5);
                          local_1ac = (uint)uVar14 & 0xffffffe0;
                          local_1b0 = (uint)uVar13 & 0xffffffe0;
                          local_1a4 = local_1c0;
                          local_1a8 = local_1bc;
                          local_120 = &local_1a4;
                          local_118 = &local_1ac;
                          local_110 = &local_1a8;
                          local_108 = &local_1b0;
                          local_100 = &local_1b4;
                          local_1b4 = uVar5;
                          local_128 = param_2;
                          cVar3 = FUN_180114510(local_158,uVar14,uVar13,uVar17 - uVar5,&local_1ec,
                                                &local_128);
                          fVar25 = DAT_1804fb6e8;
                          fVar23 = DAT_1804fb6e8;
                          fVar36 = DAT_1804fb6e8;
                          fVar29 = DAT_1804fb6e8;
                          if (cVar3 == '\0') {
                            lVar18 = lVar18 + *(longlong *)(param_2 + 0xb0);
                            lVar7 = (uVar12 % (ulonglong)uVar4) * *(longlong *)(param_2 + 0xb8) *
                                    0x90d20;
                            iVar1 = *(int *)(lVar7 + 0x1c + lVar18);
                            *(int *)(lVar7 + 0x1c + lVar18) = iVar1 + 1;
                            fVar25 = DAT_1804fb6e8;
                            fVar23 = DAT_1804fb6e8;
                            fVar36 = DAT_1804fb6e8;
                            fVar29 = DAT_1804fb6e8;
                            if (iVar1 == 0) {
                              lVar18 = lVar18 + lVar7;
                              *(int *)(lVar18 + 0x20) = (int)local_1e8;
                              *(uint *)(lVar18 + 0x24) = uVar15;
                              *(uint *)(lVar18 + 0x28) = uVar17;
                              fVar25 = DAT_1804fb6e8;
                              fVar23 = DAT_1804fb6e8;
                              fVar36 = DAT_1804fb6e8;
                              fVar29 = DAT_1804fb6e8;
                            }
                          }
                        }
                      }
                    }
                  }
                  iVar9 = iVar9 + 1;
                  auVar24._0_4_ = (float)iVar9;
                  auVar24._4_12_ = auVar31._4_12_;
                } while (auVar24._0_4_ <= fVar35);
                uVar10 = uVar10 + 1;
                uVar12 = local_150;
                uVar14 = local_148;
              } while ((int)local_140 != (int)uVar10);
              local_1e8 = local_1e8 + 1;
            } while (local_1cc != (uint)local_1e8);
            fVar23 = *param_9;
            fVar25 = param_9[1];
            fVar36 = local_1d8;
            fVar29 = DAT_1804fede4;
            fVar34 = DAT_1804fb290;
          }
        }
      }
      local_198 = local_198 + (longlong)(fVar29 * fVar23);
      local_190 = local_190 + (longlong)(fVar29 * fVar25);
      local_188 = local_188 + (longlong)(fVar29 * local_1d0 * param_9[2]);
      local_1d4 = local_1d4 + 1;
    } while (local_1d4 != param_12);
    uVar15 = (uint)(local_198 >> 0x20);
    uVar17 = (uint)(local_190 >> 0x20);
    param_8 = (uint)(local_188 >> 0x20);
    param_1 = local_1a0;
  }
  *param_1 = uVar15;
  param_1[1] = uVar17;
  param_1[2] = param_8;
  return;
}


