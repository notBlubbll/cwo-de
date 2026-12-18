 === (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
void FUN_18036ae60(longlong param_1,undefined8 param_2,int param_3,undefined8 param_4,uint param_5,
                  uint param_6,uint param_7,uint param_8,uint param_9,uint param_10)
{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  double dVar7;
  char cVar8;
  uint *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  undefined8 uVar13;
  longlong lVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined4 uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  double dVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 in_ZMM1 [64];
  double dVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  double dVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  double dVar36;
  double dVar37;
  undefined1 auVar38 [16];
  double dVar39;
  double dVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 auVar45 [64];
  undefined1 auVar46 [64];
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  undefined1 auVar51 [64];
  undefined1 auVar52 [16];
  undefined1 auVar53 [64];
  float fVar54;
  double dVar55;
  undefined1 in_ZMM12 [64];
  undefined1 auVar56 [64];
  float fVar57;
  undefined1 in_ZMM13 [64];
  undefined1 auVar58 [64];
  undefined1 auVar59 [64];
  undefined1 auVar60 [64];
  undefined8 in_stack_fffffffffffffdc8;
  undefined4 uVar62;
  ulonglong uVar61;
  ulonglong uVar63;
  undefined8 in_stack_fffffffffffffdd8;
  undefined4 uVar64;
  undefined4 uVar66;
  ulonglong uVar65;
  undefined4 local_204;
  undefined8 local_200;
  uint local_1f4;
  uint local_1f0;
  uint local_1ec;
  undefined1 local_1e8;
  undefined1 uStack_1e7;
  undefined1 uStack_1e6;
  undefined1 uStack_1e5;
  float fStack_1e4;
  float local_1e0;
  ulonglong local_1d8;
  int local_1d0;
  uint local_1cc;
  uint local_1c8;
  int local_1c4;
  ulonglong local_1c0;
  float local_1b8;
  float local_1b4;
  ulonglong local_1b0;
  longlong local_1a8;
  uint *local_1a0;
  ulonglong local_198;
  ulonglong local_190;
  longlong local_188;
  longlong local_180;
  ulonglong local_178;
  ulonglong local_170;
  ulonglong local_168;
  ulonglong local_160;
  ulonglong local_158;
  ulonglong local_150;
  ulonglong local_148;
  uint local_140;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined1 local_128 [8];
  float fStack_120;
  float fStack_11c;
  undefined1 local_118 [16];
  double local_108;
  double dStack_100;
  undefined1 local_f0 [104];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  uVar62 = (undefined4)((ulonglong)in_stack_fffffffffffffdc8 >> 0x20);
  uVar64 = (undefined4)((ulonglong)in_stack_fffffffffffffdd8 >> 0x20);
  local_78 = in_ZMM13._0_16_;
  local_88 = in_ZMM12._0_16_;
  if (param_10 != 0 && (param_9 != 0 && param_8 != 0)) {
    local_200 = param_2;
    local_1d8 = param_4;
    FUN_180112830(local_f0,param_5,param_6);
    uVar22 = FUN_18036d650(local_200,param_5,param_6,local_f0);
    uVar13 = local_200;
    FUN_18036bdd0(&local_148,local_200,param_5,param_6,CONCAT44(uVar62,param_7),local_f0,
                  CONCAT44(uVar64,uVar22));
    local_150 = (ulonglong)param_5;
    local_158 = (ulonglong)param_8;
    local_1a8 = local_150 + local_158;
    if ((longlong)(local_150 - local_158) <= local_1a8) {
      local_160 = (ulonglong)param_6;
      local_168 = (ulonglong)param_9;
      local_1b0 = local_160 - local_168;
      local_180 = local_160 + local_168;
      if ((longlong)local_1b0 <= local_180) {
        register0x00001208 = 0;
        local_128 = local_148;
        auVar45 = ZEXT464(local_140);
        local_1f4 = param_7 + param_10 * -2;
        local_1c4 = param_7 + param_10 * 2;
        local_190 = (ulonglong)(uint)(param_3 * 0x20);
        local_1cc = (int)local_1d8 * 0x20;
        local_1d8 = (ulonglong)local_1cc;
        local_1c8 = param_3 * 0x20 + 0x20;
        local_1cc = local_1cc + 0x20;
        local_1a0 = (uint *)(param_1 + 0xa0);
        local_170 = (ulonglong)param_10;
        local_178 = (ulonglong)param_7;
        auVar46 = ZEXT1664(CONCAT124(in_ZMM1._4_12_,(float)local_170));
        local_1d0 = param_10 * 4 + 1;
        local_198 = (ulonglong)-param_10;
        auVar59 = ZEXT464((uint)DAT_1804fb6e8);
        auVar60 = ZEXT864(0);
        auVar51 = ZEXT464(DAT_1804fb290);
        auVar53 = ZEXT464(DAT_1804fef74);
        uVar19 = local_150 - local_158;
        dVar37 = DAT_1804fb580;
        do {
          if (-1 < (longlong)uVar19) {
            dVar32 = (double)(uVar19 & 0xffffffff) * DAT_180501b78;
            dStack_100 = (double)(uVar19 & 0xffffffff) * DAT_180501b68 + DAT_180501b88;
            local_108 = dStack_100 * _DAT_1804ff130;
            dStack_100 = dStack_100 * _UNK_1804ff138;
            local_1f0 = (uint)(uVar19 >> 5) & 0x7ffffff;
            local_118._8_8_ = dVar32;
            local_118._0_8_ = dVar32;
            uVar21 = local_1b0;
            local_1c0 = uVar19;
            do {
              if (-1 < (longlong)uVar21) {
                uVar15 = (uint)uVar21;
                dVar55 = (double)(uVar21 & 0xffffffff);
                dVar32 = dVar55 * DAT_180501b68 + DAT_180501b70;
                if ((*(int *)(*(longlong *)
[TLS]
                auVar27._0_8_ =
                     ((double)local_118._0_8_ * _DAT_1804ff140 + dVar32 * _DAT_1804ff130) *
                     _DAT_1804ff150;
                auVar27._8_8_ =
                     ((double)local_118._8_8_ * _UNK_1804ff148 + dVar32 * _UNK_1804ff138) *
                     _UNK_1804ff158;
                auVar24 = vshufpd_avx(auVar27,auVar27,1);
                dVar32 = (auVar27._0_8_ + auVar24._0_8_) * DAT_18059c558;
                auVar23._0_8_ = auVar27._0_8_ + dVar32;
                auVar23._8_8_ = auVar27._8_8_ + dVar32;
                auVar30._0_4_ = (int)auVar23._0_8_;
                auVar30._4_4_ = (int)auVar23._8_8_;
                auVar30._8_8_ = 0;
                auVar24 = vcvtdq2pd_avx(auVar30);
                auVar24 = vcmppd_avx(auVar23,auVar24,1);
                auVar24 = vshufps_avx(auVar24,auVar24,0xe8);
                auVar52._0_4_ = auVar24._0_4_ + auVar30._0_4_;
                auVar52._4_4_ = auVar24._4_4_ + auVar30._4_4_;
                auVar52._8_4_ = auVar24._8_4_;
                auVar52._12_4_ = auVar24._12_4_;
                dVar32 = DAT_18059c560 * (double)(int)(auVar52._0_4_ + auVar52._4_4_);
                auVar24 = vcvtdq2pd_avx(auVar52);
                auVar33._8_8_ = dVar32;
                auVar33._0_8_ = dVar32;
                auVar24 = vsubpd_avx(auVar24,auVar33);
                auVar23 = vsubpd_avx(auVar27,auVar24);
                auVar24 = vshufpd_avx(auVar23,auVar23,1);
                dVar29 = auVar23._0_8_;
                dVar26 = auVar24._0_8_;
                dVar32 = 0.0;
                if (dVar29 <= dVar26) {
                  dVar39 = dVar37;
                  dVar37 = 0.0;
                }
                else {
                  dVar39 = 0.0;
                }
                uVar12 = auVar52._0_4_ & 0xff;
                uVar18 = (ulonglong)(auVar52._4_4_ & 0xff);
                dVar40 = (DAT_1804fb5c8 - dVar29 * dVar29) - dVar26 * dVar26;
                if (0.0 <= dVar40) {
                  dVar32 = dVar40 * dVar40 * dVar40 * dVar40 *
                           (dVar29 * *(double *)
                                      (&DAT_18059bb38 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c358)
                                            [(ulonglong)uVar12 +
                                             (ulonglong)(byte)(&DAT_18059c158)[uVar18]] * 0x18) +
                           dVar26 * *(double *)
                                     (&DAT_18059bb40 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c358)
                                           [(ulonglong)uVar12 +
                                            (ulonglong)(byte)(&DAT_18059c158)[uVar18]] * 0x18));
                }
                dVar37 = DAT_18059c560 + (dVar29 - dVar37);
                dVar39 = DAT_18059c560 + (dVar26 - dVar39);
                dVar7 = (DAT_1804fb5c8 - dVar37 * dVar37) - dVar39 * dVar39;
                dVar36 = 0.0;
                dVar40 = 0.0;
                if (0.0 <= dVar7) {
                  dVar40 = dVar7 * dVar7 * dVar7 * dVar7 *
                           (dVar37 * *(double *)
                                      (&DAT_18059bb38 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c358)
                                            [(ulonglong)(dVar26 < dVar29) +
                                             (ulonglong)
                                             ((byte)(&DAT_18059c158)[(dVar29 <= dVar26) + uVar18] +
                                             uVar12)] * 0x18) +
                           dVar39 * *(double *)
                                     (&DAT_18059bb40 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c358)
                                           [(ulonglong)(dVar26 < dVar29) +
                                            (ulonglong)
                                            ((byte)(&DAT_18059c158)[(dVar29 <= dVar26) + uVar18] +
                                            uVar12)] * 0x18));
                }
                dVar37 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar29;
                dVar26 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar26;
                dVar29 = (DAT_1804fb5c8 - dVar37 * dVar37) - dVar26 * dVar26;
                if (0.0 <= dVar29) {
                  dVar36 = dVar29 * dVar29 * dVar29 * dVar29 *
                           (dVar37 * *(double *)
                                      (&DAT_18059bb38 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c359)
                                            [(ulonglong)(byte)(&DAT_18059c159)[uVar18] +
                                             (ulonglong)uVar12] * 0x18) +
                           dVar26 * *(double *)
                                     (&DAT_18059bb40 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c359)
                                           [(ulonglong)(byte)(&DAT_18059c159)[uVar18] +
                                            (ulonglong)uVar12] * 0x18));
                }
                dVar37 = (dVar32 + dVar40 + dVar36) * DAT_1804ff160;
                dVar32 = DAT_1804fb580;
                if ((*(int *)(*(longlong *)
[TLS]
                auVar31._0_8_ =
                     (dVar55 * DAT_180501b78 * _DAT_1804ff140 + local_108) * _DAT_1804ff150;
                auVar31._8_8_ =
                     (dVar55 * DAT_180501b78 * _UNK_1804ff148 + dStack_100) * _UNK_1804ff158;
                auVar24 = vshufpd_avx(auVar31,auVar31,1);
                dVar55 = (auVar31._0_8_ + auVar24._0_8_) * DAT_18059c558;
                auVar28._0_8_ = auVar31._0_8_ + dVar55;
                auVar28._8_8_ = auVar31._8_8_ + dVar55;
                auVar34._0_4_ = (int)auVar28._0_8_;
                auVar34._4_4_ = (int)auVar28._8_8_;
                auVar34._8_8_ = 0;
                auVar24 = vcvtdq2pd_avx(auVar34);
                local_1b4 = (float)dVar37 * DAT_1804fe5c0;
                auVar24 = vcmppd_avx(auVar28,auVar24,1);
                auVar24 = vshufps_avx(auVar24,auVar24,0xe8);
                auVar35._0_4_ = auVar24._0_4_ + auVar34._0_4_;
                auVar35._4_4_ = auVar24._4_4_ + auVar34._4_4_;
                auVar35._8_4_ = auVar24._8_4_;
                auVar35._12_4_ = auVar24._12_4_;
                dVar37 = DAT_18059c560 * (double)(int)(auVar35._0_4_ + auVar35._4_4_);
                auVar24 = vcvtdq2pd_avx(auVar35);
                auVar38._8_8_ = dVar37;
                auVar38._0_8_ = dVar37;
                auVar24 = vsubpd_avx(auVar24,auVar38);
                auVar52 = vsubpd_avx(auVar31,auVar24);
                auVar24 = vshufpd_avx(auVar52,auVar52,1);
                dVar26 = auVar52._0_8_;
                dVar55 = auVar24._0_8_;
                dVar37 = 0.0;
                if (dVar26 <= dVar55) {
                  dVar29 = dVar32;
                  dVar32 = 0.0;
                }
                else {
                  dVar29 = 0.0;
                }
                uVar12 = auVar35._0_4_ & 0xff;
                uVar18 = (ulonglong)(auVar35._4_4_ & 0xff);
                dVar39 = (DAT_1804fb5c8 - dVar26 * dVar26) - dVar55 * dVar55;
                if (0.0 <= dVar39) {
                  dVar37 = dVar39 * dVar39 * dVar39 * dVar39 *
                           (dVar26 * *(double *)
                                      (&DAT_18059bb38 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c358)
                                            [(ulonglong)uVar12 +
                                             (ulonglong)(byte)(&DAT_18059c158)[uVar18]] * 0x18) +
                           dVar55 * *(double *)
                                     (&DAT_18059bb40 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c358)
                                           [(ulonglong)uVar12 +
                                            (ulonglong)(byte)(&DAT_18059c158)[uVar18]] * 0x18));
                }
                dVar32 = DAT_18059c560 + (dVar26 - dVar32);
                dVar29 = DAT_18059c560 + (dVar55 - dVar29);
                dVar36 = (DAT_1804fb5c8 - dVar32 * dVar32) - dVar29 * dVar29;
                dVar40 = 0.0;
                dVar39 = 0.0;
                if (0.0 <= dVar36) {
                  dVar39 = (dVar32 * *(double *)
                                      (&DAT_18059bb38 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c358)
                                            [(ulonglong)(dVar55 < dVar26) +
                                             (ulonglong)
                                             ((byte)(&DAT_18059c158)[(dVar26 <= dVar55) + uVar18] +
                                             uVar12)] * 0x18) +
                           dVar29 * *(double *)
                                     (&DAT_18059bb40 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c358)
                                           [(ulonglong)(dVar55 < dVar26) +
                                            (ulonglong)
                                            ((byte)(&DAT_18059c158)[(dVar26 <= dVar55) + uVar18] +
                                            uVar12)] * 0x18)) * dVar36 * dVar36 * dVar36 * dVar36;
                }
                dVar32 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar26;
                dVar55 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar55;
                dVar26 = (DAT_1804fb5c8 - dVar32 * dVar32) - dVar55 * dVar55;
                if (0.0 <= dVar26) {
                  dVar40 = dVar26 * dVar26 * dVar26 * dVar26 *
                           (dVar32 * *(double *)
                                      (&DAT_18059bb38 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c359)
                                            [(ulonglong)(byte)(&DAT_18059c159)[uVar18] +
                                             (ulonglong)uVar12] * 0x18) +
                           dVar55 * *(double *)
                                     (&DAT_18059bb40 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c359)
                                           [(ulonglong)(byte)(&DAT_18059c159)[uVar18] +
                                            (ulonglong)uVar12] * 0x18));
                }
                local_1b8 = (float)((dVar39 + dVar37 + dVar40) * DAT_1804ff160) * DAT_1804fe5c0;
                uVar12 = (uint)uVar19;
                FUN_18036d260(uVar13,&local_148,uVar19 & 0xffffffff,uVar21 & 0xffffffff,&local_1b8);
                if ((int)local_1f4 <= local_1c4) {
                  bVar3 = local_1c8 <= uVar12;
                  bVar5 = uVar12 < (uint)local_190;
                  bVar6 = uVar15 < (uint)local_1d8;
                  bVar4 = local_1cc <= uVar15;
                  local_1ec = (uint)(uVar21 >> 5) & 0x7ffffff;
                  uVar18 = local_198 & 0xffffffff;
                  iVar16 = local_1d0;
                  uVar15 = local_1f4;
                  fVar41 = (float)local_128._0_4_;
                  fVar42 = (float)local_128._4_4_;
                  fVar43 = fStack_120;
                  fVar44 = fStack_11c;
                  fVar47 = DAT_1804fb6e8;
                  fVar48 = DAT_1804fb6e8;
                  fVar49 = DAT_1804fb6e8;
                  fVar50 = DAT_1804fb6e8;
                  do {
                    if (-1 < (int)uVar15) {
                      uVar61 = local_160;
                      uVar63 = local_178;
                      uVar11 = local_158;
                      uVar65 = local_168;
                      cVar8 = FUN_1803686c0(uVar19,uVar21,uVar15,local_150,local_160,local_178,
                                            local_158,local_168,local_170);
                      uVar20 = local_1c0;
                      uVar62 = (undefined4)(uVar61 >> 0x20);
                      uVar64 = (undefined4)(uVar63 >> 0x20);
                      uVar22 = (undefined4)(uVar11 >> 0x20);
                      uVar66 = (undefined4)(uVar65 >> 0x20);
                      if (cVar8 != '\0') {
                        uVar12 = 0;
                        if ((bVar6 || bVar5) || (bVar4 || bVar3)) {
LAB_18036b960:
                          local_204 = uVar12;
                          uVar20 = uVar19;
                        }
                        else {
                          uVar2 = *(uint *)(param_1 + 4);
                          uVar61 = (ulonglong)local_1f0 % (ulonglong)uVar2;
                          uVar63 = (ulonglong)local_1ec % (ulonglong)uVar2;
                          puVar9 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar63 * 0x90d20 + 0x18
                                           + uVar61 * 0x90d20 + *(longlong *)(param_1 + 0xb0));
                          uVar17 = uVar15 - *puVar9;
                          uVar12 = 0;
                          if ((uVar15 < *puVar9) || ((uint)(*(int *)(param_1 + 8) << 5) <= uVar17))
                          goto LAB_18036b960;
                          local_188 = *(longlong *)(param_1 + 0x30);
                          lVar10 = *(longlong *)(param_1 + 0x10);
                          lVar14 = *(longlong *)(param_1 + 0x18) * lVar10;
                          uVar19 = uVar20;
                          if (*(int *)(local_188 + uVar61 * 4 + uVar63 * lVar10 * 4 +
                                      (ulonglong)(uVar17 >> 5) * lVar14 * 4) != -1) {
                            uVar61 = (uVar21 & 0xffffffff) % (ulonglong)(uVar2 << 5);
                            uVar63 = (local_1c0 & 0xffffffff) % (ulonglong)(uVar2 << 5);
                            if ((uVar61 < (ulonglong)(*(longlong *)(param_1 + 0x18) * 0x20)) &&
                               (uVar63 < (ulonglong)(lVar10 * 0x20))) {
                              local_204 = 0;
                              if ((ulonglong)uVar17 <
                                  (ulonglong)(*(longlong *)(param_1 + 0x20) * 0x20)) {
                                uVar11 = (ulonglong)
                                         *(uint *)(local_188 + (uVar63 >> 5) * 4 +
                                                   (uVar61 >> 5) * lVar10 * 4 +
                                                  lVar14 * (ulonglong)(uVar17 >> 5) * 4);
                                puVar9 = local_1a0;
                                if (uVar11 != 0xffffffff) {
                                  puVar9 = (uint *)(((ulonglong)((uVar17 & 0x1f) << 10) |
                                                    (ulonglong)(((uint)uVar61 & 0x1f) << 5) |
                                                    (ulonglong)((uint)uVar63 & 0x1f) | uVar11 << 0xf
                                                    ) * 4 + *(longlong *)(param_1 + 0x28));
                                }
                                local_204 = *puVar9;
                              }
                            }
                            else {
                              local_204 = 0;
                            }
                            cVar8 = (char)(local_204 >> 0x18);
                            uVar13 = local_200;
                            if ((uVar15 < 0x1f5) &&
                               ((uVar12 = 0xa0000ff, cVar8 == '\0' || (local_204 >> 0x18 == 0x14))))
                            goto LAB_18036b960;
                            if (cVar8 != '\x01') goto LAB_18036b965;
                            goto LAB_18036b720;
                          }
                          uVar13 = CONCAT44(uVar62,uVar15);
                          FUN_1800e05e0(param_1,&local_204,local_1c0 & 0xffffffff,
                                        uVar21 & 0xffffffff,uVar13);
                          uVar62 = (undefined4)((ulonglong)uVar13 >> 0x20);
                          uVar13 = local_200;
                          if (local_204._3_1_ == '\x01') goto LAB_18036b720;
                        }
LAB_18036b965:
                        auVar24 = ZEXT416((uint)(auVar59._0_4_ + (float)(int)uVar18 / auVar46._0_4_)
                                         );
                        auVar52 = vmaxss_avx(auVar60._0_16_,auVar24);
                        auVar24 = vcmpss_avx(auVar51._0_16_,auVar24,1);
                        auVar24 = vblendvps_avx(auVar52,auVar51._0_16_,auVar24);
                        auVar58 = ZEXT1664(auVar24);
                        auVar56 = ZEXT464((uint)(auVar51._0_4_ - auVar24._0_4_));
                        FUN_1800e1d90(&local_1e8,uVar20 & 0xffffffff,uVar21 & 0xffffffff,uVar15,
                                      CONCAT44(uVar62,local_138),CONCAT44(uVar64,local_134),
                                      CONCAT44(uVar22,local_130),CONCAT44(uVar66,local_12c));
                        fVar54 = auVar56._0_4_;
                        fVar57 = auVar58._0_4_;
                        auVar25._0_4_ =
                             fVar47 * (fVar41 * fVar54 +
                                      fVar57 * (float)CONCAT13(uStack_1e5,
                                                               CONCAT12(uStack_1e6,
                                                                        CONCAT11(uStack_1e7,
                                                                                 local_1e8))));
                        auVar25._4_4_ = fVar48 * (fVar42 * fVar54 + fVar57 * fStack_1e4);
                        auVar25._8_4_ = fVar49 * (fVar43 * fVar54 + fVar57 * 0.0);
                        auVar25._12_4_ = fVar50 * (fVar44 * fVar54 + fVar57 * 0.0);
                        auVar24._4_4_ = DAT_1804fef74;
                        auVar24._0_4_ = DAT_1804fef74;
                        auVar24._8_4_ = DAT_1804fef74;
                        auVar24._12_4_ = DAT_1804fef74;
                        auVar24 = vcmpps_avx(auVar24,auVar25,1);
                        auVar24 = vshufps_avx(auVar24,auVar24,0x50);
                        uVar12 = vmovmskpd_avx(auVar24);
                        auVar52 = auVar53._0_16_;
                        auVar24 = auVar52;
                        if ((uVar12 & 1) == 0) {
                          auVar24 = auVar25;
                        }
                        auVar23 = vmovshdup_avx(auVar25);
                        auVar27 = auVar52;
                        if ((uVar12 & 2) == 0) {
                          auVar27 = auVar23;
                        }
                        auVar28 = auVar60._0_16_;
                        auVar30 = vcmpss_avx(auVar25,auVar28,1);
                        auVar23 = vcmpss_avx(auVar23,auVar28,1);
                        auVar35 = ZEXT416((uint)(auVar59._0_4_ *
                                                (fVar54 * auVar45._0_4_ + fVar57 * local_1e0)));
                        auVar33 = vminss_avx(auVar52,auVar35);
                        auVar52 = vcmpss_avx(auVar35,auVar28,1);
                        local_1e8 = (undefined1)(int)(float)(~auVar30._0_4_ & auVar24._0_4_);
                        uStack_1e7 = (undefined1)(int)(float)(~auVar23._0_4_ & auVar27._0_4_);
                        uStack_1e6 = (undefined1)(int)(float)(~auVar52._0_4_ & auVar33._0_4_);
                        uStack_1e5 = 6;
                        uVar19 = uVar20;
                        if ((((!bVar6 && !bVar5) && (!bVar4 && !bVar3)) &&
                            (puVar9 = (uint *)(((ulonglong)local_1ec %
                                               (ulonglong)*(uint *)(param_1 + 4)) *
                                               *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                                              ((ulonglong)local_1f0 %
                                              (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                                              *(longlong *)(param_1 + 0xb0)), *puVar9 <= uVar15)) &&
                           (uVar15 - *puVar9 < (uint)(*(int *)(param_1 + 8) << 5))) {
                          FUN_1801143a0(param_1,uVar20 & 0xffffffff,uVar21 & 0xffffffff,uVar15,
                                        &local_1e8);
                        }
                      }
                    }
LAB_18036b720:
                    uVar15 = uVar15 + 1;
                    uVar18 = (ulonglong)((int)uVar18 + 1);
                    iVar16 = iVar16 + -1;
                  } while (iVar16 != 0);
                }
                dVar37 = DAT_1804fb580;
              }
              bVar3 = (longlong)uVar21 < local_180;
              uVar21 = uVar21 + 1;
            } while (bVar3);
          }
          bVar3 = (longlong)uVar19 < local_1a8;
          uVar19 = uVar19 + 1;
        } while (bVar3);
      }
    }
  }
  return;
}
 (GhidraScript)  
INFO  DecompTargets.java> 