// FUN_180485300 @ 180485300 size 2056
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
void FUN_180485300(longlong param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,
                  int param_7,float param_8,float param_9,uint param_10)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  longlong lVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  longlong lVar15;
  ulonglong uVar16;
  uint uVar17;
  ulonglong uVar18;
  uint uVar19;
  longlong lVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [64];
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar36 [16];
  undefined1 in_ZMM11 [64];
  float fVar37;
  float fVar38;
  undefined1 auVar39 [64];
  undefined1 auVar40 [64];
  undefined1 local_1a4;
  undefined1 local_1a3;
  undefined1 local_1a2;
  undefined1 local_1a1;
  uint local_1a0;
  uint local_19c;
  uint local_198;
  float local_194;
  uint local_190;
  uint local_18c;
  int local_188;
  uint local_184;
  uint local_180;
  uint local_17c;
  uint local_178;
  uint local_174;
  ulonglong local_170;
  ulonglong local_168;
  uint *local_160;
  longlong local_158;
  longlong local_150;
  ulonglong local_148;
  ulonglong local_140;
  undefined8 local_138;
  uint *local_130;
  uint *local_128;
  uint *local_120;
  uint *local_118;
  uint *local_110;
  undefined1 local_108 [16];
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined1 local_98 [16];
  
  local_98 = in_ZMM11._0_16_;
  if (param_10 != 0) {
    local_194 = (float)(param_10 - 1);
    uVar12 = param_2 * 0x20;
    local_168 = (ulonglong)(uint)(param_3 * 0x20);
    local_198 = uVar12 + 0x20;
    local_19c = param_3 * 0x20 + 0x20;
    local_158 = param_1 + 0x10;
    local_160 = (uint *)(param_1 + 0xa0);
    local_170 = 0;
    local_f8 = DAT_1804fb400;
    fStack_f4 = DAT_1804fb400;
    fStack_f0 = DAT_1804fb400;
    fStack_ec = DAT_1804fb400;
    auVar39 = ZEXT1664(CONCAT412(DAT_1804fe6a4,
                                 CONCAT48(DAT_1804fe6a4,CONCAT44(DAT_1804fe6a4,DAT_1804fe6a4))));
    auVar40 = ZEXT464(DAT_1804fef74);
    auVar32 = ZEXT1664(ZEXT816(0) << 0x40);
    fVar24 = DAT_1804fb6e8;
    fVar28 = DAT_1804fb6e8;
    fVar29 = DAT_1804fb6e8;
    fVar30 = DAT_1804fb6e8;
    fVar31 = DAT_1804fb6e8;
    fVar38 = DAT_1804fe6a4;
    do {
      fVar33 = DAT_1804fb290 - (float)local_170 / local_194;
      fVar33 = DAT_1804fb290 - fVar33 * fVar33 * fVar33;
      fVar33 = (DAT_1804fb290 - fVar33) * param_8 + fVar33 * param_9;
      auVar25._0_4_ = (int)(float)((uint)fVar33 ^ (uint)local_f8);
      auVar25._4_4_ = (int)fStack_f4;
      auVar25._8_4_ = (int)fStack_f0;
      auVar25._12_4_ = (int)fStack_ec;
      auVar21 = vcvtdq2ps_avx(auVar25);
      if (auVar21._0_4_ <= fVar33) {
        uVar11 = (uint)(float)((uint)fVar33 ^ (uint)local_f8);
        fVar35 = fVar33 * fVar33;
        uVar19 = (int)local_170 + param_7;
        uVar6 = (uVar19 >> 0x10 ^ uVar19 ^ 0x3d) * 9;
        uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
        local_140 = (ulonglong)((uVar6 >> 0xf ^ uVar6) + param_6);
        local_190 = uVar11;
        local_108 = auVar21;
        do {
          local_148 = (ulonglong)uVar11;
          uVar13 = uVar11 + param_5;
          local_188 = param_5 + uVar11 + 0x4d2;
          local_1a0 = uVar13 >> 5;
          local_18c = uVar13 & 0xffffffe0;
          fVar34 = auVar21._0_4_ * auVar21._0_4_;
          uVar6 = local_190;
          auVar22 = local_108;
          do {
            if (fVar34 + auVar22._0_4_ * auVar22._0_4_ <= fVar35) {
              if ((param_4[8] != 1) ||
                 (uVar11 = (int)local_140 + uVar6, uVar11 = (uVar11 >> 0x10 ^ uVar11 ^ 0x3d) * 9,
                 uVar11 = (uVar11 >> 4 ^ uVar11) * 0x27d4eb2d,
                 uVar11 = (uVar11 >> 0xf ^ uVar11) + local_188,
                 uVar11 = (uVar11 >> 0x10 ^ uVar11 ^ 0x3d) * 9,
                 uVar11 = (uVar11 >> 4 ^ uVar11) * 0x27d4eb2d, auVar36 = auVar39._0_16_,
                 fVar37 = fVar38, ((uVar11 >> 0xf ^ uVar11) & 7) != 0)) {
                uVar11 = *param_4;
                uVar7 = param_4[4] - uVar11;
                if ((uVar7 == 0) || (uVar19 < uVar11 || uVar19 - uVar11 == 0)) {
                  auVar36._8_8_ = 0;
                  auVar36._0_8_ = *(ulonglong *)(param_4 + 1);
                  fVar37 = (float)param_4[3];
                }
                else if (uVar19 < param_4[4]) {
                  fVar24 = (float)(uVar19 - uVar11) / (float)uVar7;
                  uVar18 = *(ulonglong *)(param_4 + 1);
                  auVar27._8_8_ = 0;
                  auVar27._0_8_ = uVar18;
                  auVar21 = vinsertps_avx(ZEXT416(param_4[5]),ZEXT416(param_4[6]),0x10);
                  auVar21 = vsubps_avx(auVar21,auVar27);
                  auVar36._0_4_ = (float)uVar18 + fVar24 * auVar21._0_4_;
                  auVar36._4_4_ = (float)(uVar18 >> 0x20) + fVar24 * auVar21._4_4_;
                  auVar36._8_4_ = fVar24 * auVar21._8_4_ + 0.0;
                  auVar36._12_4_ = fVar24 * auVar21._12_4_ + 0.0;
                  fVar37 = (float)param_4[3] + fVar24 * ((float)param_4[7] - (float)param_4[3]);
                  fVar24 = DAT_1804fb6e8;
                  fVar28 = DAT_1804fb6e8;
                  fVar29 = DAT_1804fb6e8;
                  fVar30 = DAT_1804fb6e8;
                }
                else {
                  fVar37 = (float)param_4[7];
                  auVar36 = vinsertps_avx(ZEXT416(param_4[5]),ZEXT416(param_4[6]),0x10);
                }
              }
              uVar11 = param_6 + uVar6;
              uVar18 = (ulonglong)uVar11;
              bVar14 = 0;
              bVar4 = 0;
              if (uVar12 <= uVar13) {
                bVar14 = 0;
                bVar4 = 0;
                if ((uVar11 < local_19c && uVar13 < local_198) && (uint)local_168 <= uVar11) {
                  uVar7 = *(uint *)(param_1 + 4);
                  bVar14 = 0;
                  uVar2 = (ulonglong)(uVar11 >> 5) % (ulonglong)uVar7;
                  bVar4 = 0;
                  puVar8 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar2 * 0x90d20 + 0x18 +
                                   ((ulonglong)local_1a0 % (ulonglong)uVar7) * 0x90d20 +
                                   *(longlong *)(param_1 + 0xb0));
                  uVar17 = uVar19 - *puVar8;
                  if ((*puVar8 <= uVar19) &&
                     (bVar14 = 0, uVar17 < (uint)(*(int *)(param_1 + 8) << 5))) {
                    lVar20 = *(longlong *)(param_1 + 0x30);
                    lVar9 = *(longlong *)(param_1 + 0x10);
                    lVar15 = *(longlong *)(param_1 + 0x18) * lVar9;
                    if (*(int *)(lVar20 + ((ulonglong)local_1a0 % (ulonglong)uVar7) * 4 +
                                 uVar2 * lVar9 * 4 + (ulonglong)(uVar17 >> 5) * lVar15 * 4) == -1) {
                      FUN_1800e05e0(param_1,&local_138,uVar13,uVar18,uVar19);
                      fVar24 = DAT_1804fb6e8;
                      fVar28 = DAT_1804fb6e8;
                      fVar29 = DAT_1804fb6e8;
                      fVar30 = DAT_1804fb6e8;
                      bVar4 = local_138._2_1_;
                      bVar14 = local_138._3_1_;
                    }
                    else {
                      uVar2 = uVar18 % (ulonglong)(uVar7 << 5);
                      uVar3 = (ulonglong)uVar13 % (ulonglong)(uVar7 << 5);
                      uVar7 = 0;
                      if (((uVar2 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5)) &&
                          (uVar7 = 0, uVar3 < (ulonglong)(lVar9 << 5))) &&
                         ((ulonglong)uVar17 < (ulonglong)(*(longlong *)(param_1 + 0x20) << 5))) {
                        uVar16 = (ulonglong)
                                 *(uint *)(lVar20 + (uVar3 >> 5) * 4 + (uVar2 >> 5) * lVar9 * 4 +
                                          lVar15 * (ulonglong)(uVar17 >> 5) * 4);
                        puVar8 = local_160;
                        if (uVar16 != 0xffffffff) {
                          puVar8 = (uint *)(((ulonglong)((uVar17 & 0x1f) << 10) |
                                            (ulonglong)(((uint)uVar2 & 0x1f) << 5) |
                                            (ulonglong)((uint)uVar3 & 0x1f) | uVar16 << 0xf) * 4 +
                                           *(longlong *)(param_1 + 0x28));
                        }
                        uVar7 = *puVar8;
                      }
                      bVar10 = (byte)(uVar7 >> 0x18);
                      local_150 = lVar20;
                      if (uVar19 < 0x1f5) {
                        bVar4 = 0;
                        bVar14 = 10;
                        if ((bVar10 == 0) || (bVar4 = 0, uVar7 >> 0x18 == 0x14)) goto LAB_180485885;
                      }
                      bVar4 = (byte)(uVar7 >> 0x10);
                      bVar14 = bVar10;
                    }
LAB_180485885:
                    bVar4 = bVar4 & 1;
                  }
                }
              }
              if ((bVar14 != 0x14) && ((bVar14 < 2 & bVar4) == 0)) {
                auVar23._0_4_ = auVar36._0_4_ * fVar24;
                auVar23._4_4_ = auVar36._4_4_ * fVar28;
                auVar23._8_4_ = auVar36._8_4_ * fVar29;
                auVar23._12_4_ = auVar36._12_4_ * fVar30;
                auVar26._4_4_ = DAT_1804fef74;
                auVar26._0_4_ = DAT_1804fef74;
                auVar26._8_4_ = DAT_1804fef74;
                auVar26._12_4_ = DAT_1804fef74;
                auVar21 = vcmpps_avx(auVar26,auVar23,1);
                auVar21 = vshufps_avx(auVar21,auVar21,0x50);
                uVar7 = vmovmskpd_avx(auVar21);
                auVar25 = auVar40._0_16_;
                auVar21 = auVar25;
                if ((uVar7 & 1) == 0) {
                  auVar21 = auVar23;
                }
                auVar22 = vmovshdup_avx(auVar23);
                auVar36 = auVar25;
                if ((uVar7 & 2) == 0) {
                  auVar36 = auVar22;
                }
                auVar26 = auVar32._0_16_;
                auVar27 = vcmpss_avx(auVar23,auVar26,1);
                auVar21 = vandnps_avx(auVar27,auVar21);
                auVar22 = vcmpss_avx(auVar22,auVar26,1);
                auVar22 = vandnps_avx(auVar22,auVar36);
                auVar36 = vminss_avx(auVar25,ZEXT416((uint)(fVar37 * fVar31)));
                auVar25 = vcmpss_avx(ZEXT416((uint)(fVar37 * fVar31)),auVar26,1);
                auVar25 = vandnps_avx(auVar25,auVar36);
                local_1a4 = (undefined1)(int)auVar21._0_4_;
                local_1a3 = (undefined1)(int)auVar22._0_4_;
                local_1a2 = (undefined1)(int)auVar25._0_4_;
                local_1a1 = 8;
                if ((uVar12 <= uVar13) &&
                   ((uVar11 < local_19c && uVar13 < local_198) && (uint)local_168 <= uVar11)) {
                  uVar7 = *(uint *)(param_1 + 4);
                  uVar2 = (ulonglong)(uVar11 >> 5) % (ulonglong)uVar7;
                  lVar20 = ((ulonglong)local_1a0 % (ulonglong)uVar7) * 0x90d20;
                  uVar17 = *(uint *)(*(longlong *)(param_1 + 0xb8) * uVar2 * 0x90d20 + 0x18 +
                                    *(longlong *)(param_1 + 0xb0) + lVar20);
                  if ((uVar17 <= uVar19) && (uVar19 - uVar17 < (uint)(*(int *)(param_1 + 8) << 5)))
                  {
                    uVar3 = (ulonglong)uVar13 % (ulonglong)(uVar7 << 5);
                    uVar18 = uVar18 % (ulonglong)(uVar7 << 5);
                    local_174 = local_18c;
                    local_178 = uVar11 & 0xffffffe0;
                    local_17c = (uint)uVar3 & 0xffffffe0;
                    local_180 = (uint)uVar18 & 0xffffffe0;
                    local_130 = &local_174;
                    local_128 = &local_17c;
                    local_120 = &local_178;
                    local_118 = &local_180;
                    local_110 = &local_184;
                    local_184 = uVar17;
                    local_138 = param_1;
                    cVar5 = FUN_180114510(local_158,uVar3,uVar18,uVar19 - uVar17,&local_1a4,
                                          &local_138);
                    fVar24 = DAT_1804fb6e8;
                    fVar28 = DAT_1804fb6e8;
                    fVar29 = DAT_1804fb6e8;
                    fVar30 = DAT_1804fb6e8;
                    if (cVar5 == '\0') {
                      lVar20 = lVar20 + *(longlong *)(param_1 + 0xb0);
                      lVar9 = uVar2 * *(longlong *)(param_1 + 0xb8) * 0x90d20;
                      iVar1 = *(int *)(lVar9 + 0x1c + lVar20);
                      *(int *)(lVar9 + 0x1c + lVar20) = iVar1 + 1;
                      fVar24 = DAT_1804fb6e8;
                      fVar28 = DAT_1804fb6e8;
                      fVar29 = DAT_1804fb6e8;
                      fVar30 = DAT_1804fb6e8;
                      if (iVar1 == 0) {
                        lVar20 = lVar20 + lVar9;
                        *(uint *)(lVar20 + 0x20) = uVar13;
                        *(uint *)(lVar20 + 0x24) = uVar11;
                        *(uint *)(lVar20 + 0x28) = uVar19;
                        fVar24 = DAT_1804fb6e8;
                        fVar28 = DAT_1804fb6e8;
                        fVar29 = DAT_1804fb6e8;
                        fVar30 = DAT_1804fb6e8;
                      }
                    }
                  }
                }
              }
            }
            uVar6 = uVar6 + 1;
            auVar22._0_4_ = (float)(int)uVar6;
            auVar22._4_12_ = auVar39._4_12_;
          } while (auVar22._0_4_ <= fVar33);
          uVar11 = (int)local_148 + 1;
          auVar21._0_4_ = (float)(int)uVar11;
          auVar21._4_12_ = auVar39._4_12_;
        } while (auVar21._0_4_ <= fVar33);
      }
      uVar6 = (int)local_170 + 1;
      local_170 = (ulonglong)uVar6;
    } while (uVar6 != param_10);
  }
  return;
}


