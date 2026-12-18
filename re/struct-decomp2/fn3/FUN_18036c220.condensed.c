 === (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
void FUN_18036c220(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  uint param_5,uint param_6,uint param_7,uint param_8,uint param_9,uint param_10)
{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  double dVar7;
  char cVar8;
  uint uVar9;
  uint *puVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  longlong lVar17;
  uint uVar18;
  ulonglong uVar19;
  uint uVar20;
  ulonglong uVar21;
  undefined4 uVar22;
  float fVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  double dVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  double dVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  double dVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  double dVar35;
  undefined1 auVar36 [16];
  double dVar37;
  double dVar38;
  undefined1 auVar39 [64];
  undefined1 auVar40 [64];
  double dVar41;
  double dVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [64];
  double dVar45;
  double dVar46;
  double dVar47;
  undefined8 in_stack_fffffffffffffdf8;
  undefined4 uVar49;
  undefined8 uVar48;
  undefined4 uVar51;
  ulonglong uVar50;
  undefined8 in_stack_fffffffffffffe08;
  undefined4 uVar53;
  ulonglong uVar52;
  ulonglong uVar54;
  undefined1 local_1d8;
  undefined1 local_1d7;
  undefined1 local_1d6;
  undefined1 local_1d5;
  uint local_1d4;
  undefined4 local_1d0;
  uint local_1cc;
  ulonglong local_1c8;
  ulonglong local_1c0;
  uint local_1b8;
  uint local_1b4;
  int local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  ulonglong local_198;
  longlong local_190;
  uint *local_188;
  longlong local_180;
  undefined8 local_178;
  longlong local_170;
  ulonglong local_168;
  ulonglong local_160;
  ulonglong local_158;
  ulonglong local_150;
  ulonglong local_148;
  ulonglong local_140;
  undefined1 local_138 [16];
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined1 local_118 [16];
  double local_108;
  double dStack_100;
  undefined1 local_f0 [176];
  uVar49 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
  uVar53 = (undefined4)((ulonglong)in_stack_fffffffffffffe08 >> 0x20);
  if (param_10 != 0 && (param_9 != 0 && param_8 != 0)) {
    local_1c8 = param_3;
    local_1c0 = param_4;
    FUN_180112830(local_f0,param_5,param_6);
    uVar22 = FUN_18036d650(param_2,param_5,param_6,local_f0);
    local_178 = param_2;
    FUN_18036bdd0(local_138,param_2,param_5,param_6,CONCAT44(uVar49,param_7),local_f0,
                  CONCAT44(uVar53,uVar22));
    local_140 = (ulonglong)param_5;
    local_148 = (ulonglong)param_8;
    uVar19 = (local_140 - local_148) - 5;
    local_190 = local_140 + local_148 + 5;
    if ((longlong)uVar19 <= local_190) {
      local_150 = (ulonglong)param_6;
      local_158 = (ulonglong)param_9;
      local_198 = (local_150 - local_158) - 5;
      local_170 = local_150 + local_158 + 5;
      if ((longlong)local_198 <= local_170) {
        local_1b0 = param_7 + param_10 * 2;
        local_1b4 = (int)local_1c8 * 0x20;
        local_1c8 = (ulonglong)local_1b4;
        local_1b8 = (int)local_1c0 * 0x20;
        local_1c0 = (ulonglong)local_1b8;
        local_1b4 = local_1b4 + 0x20;
        local_1b8 = local_1b8 + 0x20;
        local_188 = (uint *)(param_1 + 0xa0);
        local_160 = (ulonglong)param_10;
        local_168 = (ulonglong)param_7;
        local_1d4 = param_7 + 1 + param_10 * 2;
        auVar39 = ZEXT464(DAT_1804fb6e8);
        auVar40 = ZEXT464(DAT_1804fef74);
        auVar44 = ZEXT864(0);
        dVar45 = DAT_1804fb580;
        dVar46 = DAT_1804fb630;
        dVar47 = DAT_1804fb5c8;
        uVar14 = local_1d4;
        do {
          if (-1 < (longlong)uVar19) {
            uVar18 = (uint)uVar19;
            dVar32 = (double)(uVar19 & 0xffffffff) * DAT_180501b78;
            dStack_100 = (double)(uVar19 & 0xffffffff) * DAT_180501b68 + DAT_180501b88;
            local_108 = dStack_100 * _DAT_1804ff130;
            dStack_100 = dStack_100 * _UNK_1804ff138;
            local_1cc = (uint)(uVar19 >> 5) & 0x7ffffff;
            local_118._8_8_ = dVar32;
            local_118._0_8_ = dVar32;
            uVar21 = local_198;
            do {
              if (-1 < (longlong)uVar21) {
                uVar20 = (uint)uVar21;
                dVar41 = (double)(uVar21 & 0xffffffff);
                dVar32 = dVar41 * DAT_180501b68 + DAT_180501b70;
                if ((*(int *)(*(longlong *)
[TLS]
                auVar27._0_8_ =
                     ((double)local_118._0_8_ * _DAT_1804ff140 + dVar32 * _DAT_1804ff130) *
                     _DAT_1804ff150;
                auVar27._8_8_ =
                     ((double)local_118._8_8_ * _UNK_1804ff148 + dVar32 * _UNK_1804ff138) *
                     _UNK_1804ff158;
                auVar25 = vshufpd_avx(auVar27,auVar27,1);
                dVar32 = (auVar27._0_8_ + auVar25._0_8_) * DAT_18059c558;
                auVar24._0_8_ = auVar27._0_8_ + dVar32;
                auVar24._8_8_ = auVar27._8_8_ + dVar32;
                auVar30._0_4_ = (int)auVar24._0_8_;
                auVar30._4_4_ = (int)auVar24._8_8_;
                auVar30._8_8_ = 0;
                auVar25 = vcvtdq2pd_avx(auVar30);
                auVar25 = vcmppd_avx(auVar24,auVar25,1);
                auVar25 = vshufps_avx(auVar25,auVar25,0xe8);
                auVar6._0_4_ = auVar25._0_4_ + auVar30._0_4_;
                auVar6._4_4_ = auVar25._4_4_ + auVar30._4_4_;
                auVar6._8_4_ = auVar25._8_4_;
                auVar6._12_4_ = auVar25._12_4_;
                dVar32 = DAT_18059c560 * (double)(int)(auVar6._0_4_ + auVar6._4_4_);
                auVar25 = vcvtdq2pd_avx(auVar6);
                auVar33._8_8_ = dVar32;
                auVar33._0_8_ = dVar32;
                auVar25 = vsubpd_avx(auVar25,auVar33);
                auVar24 = vsubpd_avx(auVar27,auVar25);
                auVar25 = vshufpd_avx(auVar24,auVar24,1);
                dVar29 = auVar24._0_8_;
                dVar26 = auVar25._0_8_;
                dVar32 = 0.0;
                if (dVar29 <= dVar26) {
                  dVar37 = dVar45;
                  dVar42 = 0.0;
                }
                else {
                  dVar37 = 0.0;
                  dVar42 = dVar45;
                }
                uVar13 = auVar6._0_4_ & 0xff;
                uVar16 = (ulonglong)(auVar6._4_4_ & 0xff);
                dVar38 = (dVar47 - dVar29 * dVar29) - dVar26 * dVar26;
                if (0.0 <= dVar38) {
                  dVar32 = (dVar29 * *(double *)
                                      (&DAT_18059bb38 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c358)
                                            [(ulonglong)uVar13 +
                                             (ulonglong)(byte)(&DAT_18059c158)[uVar16]] * 0x18) +
                           dVar26 * *(double *)
                                     (&DAT_18059bb40 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c358)
                                           [(ulonglong)uVar13 +
                                            (ulonglong)(byte)(&DAT_18059c158)[uVar16]] * 0x18)) *
                           dVar38 * dVar38 * dVar38 * dVar38;
                }
                dVar42 = DAT_18059c560 + (dVar29 - dVar42);
                dVar37 = DAT_18059c560 + (dVar26 - dVar37);
                dVar7 = (dVar47 - dVar42 * dVar42) - dVar37 * dVar37;
                dVar35 = 0.0;
                dVar38 = 0.0;
                if (0.0 <= dVar7) {
                  dVar38 = (dVar42 * *(double *)
                                      (&DAT_18059bb38 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c358)
                                            [(ulonglong)(dVar26 < dVar29) +
                                             (ulonglong)
                                             ((byte)(&DAT_18059c158)[(dVar29 <= dVar26) + uVar16] +
                                             uVar13)] * 0x18) +
                           dVar37 * *(double *)
                                     (&DAT_18059bb40 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c358)
                                           [(ulonglong)(dVar26 < dVar29) +
                                            (ulonglong)
                                            ((byte)(&DAT_18059c158)[(dVar29 <= dVar26) + uVar16] +
                                            uVar13)] * 0x18)) * dVar7 * dVar7 * dVar7 * dVar7;
                }
                dVar29 = DAT_18059c560 + DAT_18059c560 + dVar46 + dVar29;
                dVar26 = DAT_18059c560 + DAT_18059c560 + dVar46 + dVar26;
                dVar37 = (dVar47 - dVar29 * dVar29) - dVar26 * dVar26;
                if (0.0 <= dVar37) {
                  dVar35 = dVar37 * dVar37 * dVar37 * dVar37 *
                           (dVar29 * *(double *)
                                      (&DAT_18059bb38 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c359)
                                            [(ulonglong)(byte)(&DAT_18059c159)[uVar16] +
                                             (ulonglong)uVar13] * 0x18) +
                           dVar26 * *(double *)
                                     (&DAT_18059bb40 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c359)
                                           [(ulonglong)(byte)(&DAT_18059c159)[uVar16] +
                                            (ulonglong)uVar13] * 0x18));
                }
                dVar32 = (dVar32 + dVar38 + dVar35) * DAT_1804ff160;
                if ((*(int *)(*(longlong *)
[TLS]
                uVar48 = local_178;
                auVar31._0_8_ =
                     (dVar41 * DAT_180501b78 * _DAT_1804ff140 + local_108) * _DAT_1804ff150;
                auVar31._8_8_ =
                     (dVar41 * DAT_180501b78 * _UNK_1804ff148 + dStack_100) * _UNK_1804ff158;
                auVar25 = vshufpd_avx(auVar31,auVar31,1);
                dVar41 = (auVar31._0_8_ + auVar25._0_8_) * DAT_18059c558;
                auVar28._0_8_ = auVar31._0_8_ + dVar41;
                auVar28._8_8_ = auVar31._8_8_ + dVar41;
                auVar34._0_4_ = (int)auVar28._0_8_;
                auVar34._4_4_ = (int)auVar28._8_8_;
                auVar34._8_8_ = 0;
                auVar25 = vcvtdq2pd_avx(auVar34);
                local_1a8 = (float)dVar32 * DAT_1804fe5c0;
                auVar25 = vcmppd_avx(auVar28,auVar25,1);
                auVar25 = vshufps_avx(auVar25,auVar25,0xe8);
                auVar43._0_4_ = auVar25._0_4_ + auVar34._0_4_;
                auVar43._4_4_ = auVar25._4_4_ + auVar34._4_4_;
                auVar43._8_4_ = auVar25._8_4_;
                auVar43._12_4_ = auVar25._12_4_;
                dVar32 = DAT_18059c560 * (double)(int)(auVar43._0_4_ + auVar43._4_4_);
                auVar25 = vcvtdq2pd_avx(auVar43);
                auVar36._8_8_ = dVar32;
                auVar36._0_8_ = dVar32;
                auVar25 = vsubpd_avx(auVar25,auVar36);
                auVar6 = vsubpd_avx(auVar31,auVar25);
                auVar25 = vshufpd_avx(auVar6,auVar6,1);
                dVar26 = auVar6._0_8_;
                dVar41 = auVar25._0_8_;
                dVar32 = 0.0;
                if (dVar26 <= dVar41) {
                  dVar29 = dVar45;
                  dVar37 = 0.0;
                }
                else {
                  dVar29 = 0.0;
                  dVar37 = dVar45;
                }
                uVar13 = auVar43._0_4_ & 0xff;
                uVar16 = (ulonglong)(auVar43._4_4_ & 0xff);
                dVar42 = (dVar47 - dVar26 * dVar26) - dVar41 * dVar41;
                if (0.0 <= dVar42) {
                  dVar32 = (dVar26 * *(double *)
                                      (&DAT_18059bb38 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c358)
                                            [(ulonglong)uVar13 +
                                             (ulonglong)(byte)(&DAT_18059c158)[uVar16]] * 0x18) +
                           dVar41 * *(double *)
                                     (&DAT_18059bb40 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c358)
                                           [(ulonglong)uVar13 +
                                            (ulonglong)(byte)(&DAT_18059c158)[uVar16]] * 0x18)) *
                           dVar42 * dVar42 * dVar42 * dVar42;
                }
                dVar37 = DAT_18059c560 + (dVar26 - dVar37);
                dVar29 = DAT_18059c560 + (dVar41 - dVar29);
                dVar35 = (dVar47 - dVar37 * dVar37) - dVar29 * dVar29;
                dVar38 = 0.0;
                dVar42 = 0.0;
                if (0.0 <= dVar35) {
                  dVar42 = dVar35 * dVar35 * dVar35 * dVar35 *
                           (dVar37 * *(double *)
                                      (&DAT_18059bb38 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c358)
                                            [(ulonglong)(dVar41 < dVar26) +
                                             (ulonglong)
                                             ((byte)(&DAT_18059c158)[(dVar26 <= dVar41) + uVar16] +
                                             uVar13)] * 0x18) +
                           dVar29 * *(double *)
                                     (&DAT_18059bb40 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c358)
                                           [(ulonglong)(dVar41 < dVar26) +
                                            (ulonglong)
                                            ((byte)(&DAT_18059c158)[(dVar26 <= dVar41) + uVar16] +
                                            uVar13)] * 0x18));
                }
                dVar26 = DAT_18059c560 + DAT_18059c560 + dVar46 + dVar26;
                dVar41 = DAT_18059c560 + DAT_18059c560 + dVar46 + dVar41;
                dVar29 = (dVar47 - dVar26 * dVar26) - dVar41 * dVar41;
                if (0.0 <= dVar29) {
                  dVar38 = dVar29 * dVar29 * dVar29 * dVar29 *
                           (dVar26 * *(double *)
                                      (&DAT_18059bb38 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c359)
                                            [(ulonglong)(byte)(&DAT_18059c159)[uVar16] +
                                             (ulonglong)uVar13] * 0x18) +
                           dVar41 * *(double *)
                                     (&DAT_18059bb40 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c359)
                                           [(ulonglong)(byte)(&DAT_18059c159)[uVar16] +
                                            (ulonglong)uVar13] * 0x18));
                }
                local_1ac = (float)((dVar42 + dVar32 + dVar38) * DAT_1804ff160) * DAT_1804fe5c0;
                FUN_18036d260(local_178,local_138,uVar19 & 0xffffffff,uVar21 & 0xffffffff,&local_1ac
                             );
                fVar23 = (float)FUN_180111db0(uVar48,uVar19 & 0xffffffff,uVar21 & 0xffffffff,
                                              &local_1ac);
                auVar25 = ZEXT416((uint)(fVar23 + auVar39._0_4_));
                auVar25 = vroundss_avx(auVar25,auVar25,9);
                uVar13 = (uint)auVar25._0_4_;
                if ((int)uVar13 <= local_1b0) {
                  bVar2 = local_1b4 <= uVar18;
                  bVar4 = uVar18 < (uint)local_1c8;
                  bVar5 = uVar20 < (uint)local_1c0;
                  bVar3 = local_1b8 <= uVar20;
                  uVar16 = uVar21 >> 5 & 0x7ffffff;
                  do {
                    if (-1 < (int)uVar13) {
                      uVar12 = local_150;
                      uVar50 = local_168;
                      uVar52 = local_148;
                      uVar54 = local_158;
                      cVar8 = FUN_180368d60(uVar19,uVar21,uVar13,local_140,local_150,local_168,
                                            local_148,local_158,local_160);
                      uVar49 = (undefined4)(uVar12 >> 0x20);
                      uVar51 = (undefined4)(uVar50 >> 0x20);
                      uVar22 = (undefined4)(uVar52 >> 0x20);
                      uVar53 = (undefined4)(uVar54 >> 0x20);
                      if (cVar8 != '\0') {
                        uVar20 = 0;
                        if ((bVar5 || bVar4) || (bVar3 || bVar2)) {
LAB_18036cc90:
                          local_1d0 = uVar20;
                        }
                        else {
                          uVar9 = *(uint *)(param_1 + 4);
                          uVar20 = 0;
                          uVar12 = (ulonglong)local_1cc % (ulonglong)uVar9;
                          uVar50 = uVar16 % (ulonglong)uVar9;
                          puVar10 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar50 * 0x90d20 + 0x18
                                            + uVar12 * 0x90d20 + *(longlong *)(param_1 + 0xb0));
                          uVar15 = uVar13 - *puVar10;
                          if ((uVar13 < *puVar10) || ((uint)(*(int *)(param_1 + 8) << 5) <= uVar15))
                          goto LAB_18036cc90;
                          local_180 = *(longlong *)(param_1 + 0x30);
                          lVar11 = *(longlong *)(param_1 + 0x10);
                          lVar17 = *(longlong *)(param_1 + 0x18) * lVar11;
                          if (*(int *)(uVar12 * 4 + local_180 + uVar50 * lVar11 * 4 +
                                      (ulonglong)(uVar15 >> 5) * lVar17 * 4) == -1) {
                            uVar48 = CONCAT44(uVar49,uVar13);
                            FUN_1800e05e0(param_1,&local_1d0,uVar19 & 0xffffffff,uVar21 & 0xffffffff
                                          ,uVar48);
                            uVar49 = (undefined4)((ulonglong)uVar48 >> 0x20);
                            cVar8 = local_1d0._3_1_;
                          }
                          else {
                            uVar12 = (uVar21 & 0xffffffff) % (ulonglong)(uVar9 << 5);
                            uVar14 = (uint)uVar12;
                            uVar50 = (uVar19 & 0xffffffff) % (ulonglong)(uVar9 << 5);
                            if (((uVar12 < (ulonglong)(*(longlong *)(param_1 + 0x18) * 0x20)) &&
                                (uVar50 < (ulonglong)(lVar11 * 0x20))) &&
                               ((ulonglong)uVar15 <
                                (ulonglong)(*(longlong *)(param_1 + 0x20) * 0x20))) {
                              uVar12 = (ulonglong)
                                       *(uint *)(local_180 + (uVar50 >> 5) * 4 +
                                                 (ulonglong)(uVar14 >> 5) * lVar11 * 4 +
                                                lVar17 * (ulonglong)(uVar15 >> 5) * 4);
                              puVar10 = local_188;
                              if (uVar12 != 0xffffffff) {
                                puVar10 = (uint *)(((ulonglong)((uVar15 & 0x1f) << 10) |
                                                   (ulonglong)((uVar14 & 0x1f) << 5) |
                                                   (ulonglong)((uint)uVar50 & 0x1f) | uVar12 << 0xf)
                                                   * 4 + *(longlong *)(param_1 + 0x28));
                              }
                              local_1d0 = *puVar10;
                              uVar9 = local_1d0 >> 0x18;
                              cVar8 = (char)(local_1d0 >> 0x18);
                            }
                            else {
                              cVar8 = '\0';
                              local_1d0 = 0;
                              uVar9 = 0;
                            }
                            if (uVar13 < 0x1f5) {
                              uVar20 = 0xa0000ff;
                              cVar8 = (char)uVar9;
                              uVar14 = local_1d4;
                              if ((cVar8 == '\0') || (uVar9 == 0x14)) goto LAB_18036cc90;
                            }
                          }
                          uVar14 = local_1d4;
                          if (cVar8 == '\x01') goto LAB_18036ca50;
                        }
                        FUN_1800e1d90(&local_1a4,uVar19 & 0xffffffff,uVar21 & 0xffffffff,uVar13,
                                      CONCAT44(uVar49,local_128),CONCAT44(uVar51,local_124),
                                      CONCAT44(uVar22,local_120),CONCAT44(uVar53,local_11c));
                        fVar23 = auVar39._0_4_;
                        auVar24 = auVar40._0_16_;
                        auVar27 = vminss_avx(auVar24,ZEXT416((uint)(fVar23 * local_1a4)));
                        auVar43 = auVar44._0_16_;
                        auVar25 = vcmpss_avx(ZEXT416((uint)(fVar23 * local_1a4)),auVar43,1);
                        auVar30 = vminss_avx(auVar24,ZEXT416((uint)(fVar23 * local_1a0)));
                        auVar6 = vcmpss_avx(ZEXT416((uint)(fVar23 * local_1a0)),auVar43,1);
                        auVar33 = vminss_avx(auVar24,ZEXT416((uint)(fVar23 * local_19c)));
                        auVar24 = vcmpss_avx(ZEXT416((uint)(fVar23 * local_19c)),auVar43,1);
                        local_1d8 = (undefined1)(int)(float)(~auVar25._0_4_ & auVar27._0_4_);
                        local_1d7 = (undefined1)(int)(float)(~auVar6._0_4_ & auVar30._0_4_);
                        local_1d6 = (undefined1)(int)(float)(~auVar24._0_4_ & auVar33._0_4_);
                        local_1d5 = 6;
                        if ((((!bVar5 && !bVar4) && (!bVar3 && !bVar2)) &&
                            (puVar10 = (uint *)((uVar16 % (ulonglong)*(uint *)(param_1 + 4)) *
                                                *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                                               ((ulonglong)local_1cc %
                                               (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                                               *(longlong *)(param_1 + 0xb0)), *puVar10 <= uVar13))
                           && (uVar13 - *puVar10 < (uint)(*(int *)(param_1 + 8) << 5))) {
                          FUN_1801143a0(param_1,uVar19 & 0xffffffff,uVar21 & 0xffffffff,uVar13,
                                        &local_1d8);
                        }
                      }
                    }
LAB_18036ca50:
                    uVar13 = uVar13 + 1;
                  } while (uVar14 != uVar13);
                }
              }
              bVar2 = (longlong)uVar21 < local_170;
              uVar21 = uVar21 + 1;
            } while (bVar2);
          }
          bVar2 = (longlong)uVar19 < local_190;
          uVar19 = uVar19 + 1;
        } while (bVar2);
      }
    }
  }
  return;
}
 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
