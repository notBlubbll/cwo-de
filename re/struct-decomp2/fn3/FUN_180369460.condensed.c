 === (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
void FUN_180369460(longlong param_1,undefined8 param_2,int param_3,int param_4,uint param_5,
                  uint param_6,int param_7,uint param_8,uint param_9)
{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  ulonglong uVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  double dVar14;
  char cVar15;
  ulonglong uVar16;
  uint *puVar17;
  longlong lVar18;
  ulonglong uVar19;
  uint uVar20;
  longlong lVar21;
  int iVar22;
  ulonglong uVar23;
  uint uVar24;
  uint uVar25;
  float fVar26;
  double dVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  double dVar32;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  double dVar33;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  double dVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  double dVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  double dVar53;
  undefined1 auVar54 [16];
  double dVar55;
  undefined1 in_ZMM6 [64];
  undefined1 auVar56 [64];
  undefined1 auVar57 [64];
  undefined1 auVar58 [64];
  undefined1 auVar59 [64];
  double dVar60;
  double dVar61;
  double dVar62;
  undefined1 auVar63 [64];
  undefined1 in_ZMM12 [64];
  undefined1 auVar64 [64];
  double dVar65;
  undefined4 local_1dc;
  undefined8 local_1d8;
  uint local_1d0;
  uint local_1cc;
  uint local_1c8;
  float local_1c4;
  float local_1c0;
  uint local_1bc;
  uint local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  undefined1 local_1a8;
  undefined1 uStack_1a7;
  undefined1 uStack_1a6;
  undefined1 uStack_1a5;
  float fStack_1a4;
  float local_1a0;
  undefined1 local_180 [16];
  float local_170;
  uint local_16c;
  undefined4 local_168;
  undefined4 local_164;
  ulonglong local_160;
  longlong local_158;
  uint *local_150;
  ulonglong local_148;
  ulonglong local_140;
  longlong local_138;
  ulonglong local_130;
  double local_128;
  double dStack_120;
  double local_118;
  double dStack_110;
  double local_108;
  double dStack_100;
  undefined1 local_f8 [16];
  undefined1 local_e8 [16];
  undefined1 local_88 [16];
  local_88 = in_ZMM12._0_16_;
  local_e8 = in_ZMM6._0_16_;
  if (param_9 != 0 && param_8 != 0) {
    uVar16 = (ulonglong)param_8;
    uVar23 = param_5 - uVar16;
    local_158 = param_5 + uVar16;
    if ((longlong)uVar23 <= local_158) {
      uVar19 = (ulonglong)param_9;
      local_160 = param_6 - uVar19;
      local_138 = param_6 + uVar19;
      if ((longlong)local_160 <= local_138) {
        local_148 = (ulonglong)(uint)(param_3 * 0x20);
        local_140 = (ulonglong)(uint)(param_4 * 0x20);
        local_1b8 = param_3 * 0x20 + 0x20;
        local_1bc = param_4 * 0x20 + 0x20;
        local_150 = (uint *)(param_1 + 0xa0);
        local_1c0 = (float)uVar19 * DAT_1804fb6e8;
        local_1c4 = (float)uVar16 * DAT_1804fb6e8;
        auVar58 = ZEXT864(DAT_1804fb580);
        auVar57 = ZEXT864(DAT_1804fb630);
        auVar63 = ZEXT864(DAT_1804fb5c8);
        auVar59 = ZEXT864(DAT_1804ff160);
        local_1d8 = param_2;
        do {
          if (-1 < (longlong)uVar23) {
            dVar27 = (double)(uVar23 & 0xffffffff);
            local_128 = dVar27 * DAT_180501b78;
            dStack_100 = dVar27 * DAT_180501b68 + DAT_180501b88;
            local_108 = dStack_100 * _DAT_1804ff130;
            dStack_100 = dStack_100 * _UNK_1804ff138;
            local_118 = dVar27 * DAT_1805271f8 + DAT_180527200;
            local_1cc = (uint)(uVar23 >> 5) & 0x7ffffff;
            dVar27 = dVar27 * DAT_180501b68 + DAT_1805271d0;
            local_1b4 = (float)(longlong)(uVar23 - param_5) / local_1c4;
            local_f8._8_8_ = dVar27;
            local_f8._0_8_ = dVar27;
            uVar16 = local_160;
            dStack_120 = local_128;
            dStack_110 = local_118;
            do {
              if (-1 < (longlong)uVar16) {
                dVar65 = (double)(uVar16 & 0xffffffff);
                dVar27 = dVar65 * DAT_180501b68 + DAT_180501b70;
                if ((*(int *)(*(longlong *)
[TLS]
                uVar25 = (uint)uVar23;
                auVar34._0_8_ =
                     (local_128 * _DAT_1804ff140 + dVar27 * _DAT_1804ff130) * _DAT_1804ff150;
                auVar34._8_8_ =
                     (dStack_120 * _UNK_1804ff148 + dVar27 * _UNK_1804ff138) * _UNK_1804ff158;
                auVar39 = vshufpd_avx(auVar34,auVar34,1);
                dVar27 = (auVar34._0_8_ + auVar39._0_8_) * DAT_18059c558;
                auVar28._0_8_ = auVar34._0_8_ + dVar27;
                auVar28._8_8_ = auVar34._8_8_ + dVar27;
                auVar42._0_4_ = (int)auVar28._0_8_;
                auVar42._4_4_ = (int)auVar28._8_8_;
                auVar42._8_8_ = 0;
                auVar39 = vcvtdq2pd_avx(auVar42);
                auVar39 = vcmppd_avx(auVar28,auVar39,1);
                auVar39 = vshufps_avx(auVar39,auVar39,0xe8);
                auVar40._0_4_ = auVar39._0_4_ + auVar42._0_4_;
                auVar40._4_4_ = auVar39._4_4_ + auVar42._4_4_;
                auVar40._8_4_ = auVar39._8_4_;
                auVar40._12_4_ = auVar39._12_4_;
                dVar27 = DAT_18059c560 * (double)(int)(auVar40._0_4_ + auVar40._4_4_);
                auVar39 = vcvtdq2pd_avx(auVar40);
                auVar48._8_8_ = dVar27;
                auVar48._0_8_ = dVar27;
                auVar39 = vsubpd_avx(auVar39,auVar48);
                auVar28 = vsubpd_avx(auVar34,auVar39);
                auVar39 = vshufpd_avx(auVar28,auVar28,1);
                dVar33 = auVar28._0_8_;
                dVar60 = auVar39._0_8_;
                dVar27 = 0.0;
                dVar47 = auVar58._0_8_;
                if (dVar33 <= dVar60) {
                  dVar32 = dVar47;
                  dVar47 = 0.0;
                }
                else {
                  dVar32 = 0.0;
                }
                uVar20 = auVar40._0_4_ & 0xff;
                uVar19 = (ulonglong)(auVar40._4_4_ & 0xff);
                dVar55 = auVar63._0_8_;
                dVar41 = (dVar55 - dVar33 * dVar33) - dVar60 * dVar60;
                if (0.0 <= dVar41) {
                  dVar27 = dVar41 * dVar41 * dVar41 * dVar41 *
                           (dVar33 * *(double *)
                                      (&DAT_18059bb38 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c358)
                                            [(ulonglong)uVar20 +
                                             (ulonglong)(byte)(&DAT_18059c158)[uVar19]] * 0x18) +
                           dVar60 * *(double *)
                                     (&DAT_18059bb40 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c358)
                                           [(ulonglong)uVar20 +
                                            (ulonglong)(byte)(&DAT_18059c158)[uVar19]] * 0x18));
                }
                dVar47 = DAT_18059c560 + (dVar33 - dVar47);
                dVar32 = DAT_18059c560 + (dVar60 - dVar32);
                dVar61 = (dVar55 - dVar47 * dVar47) - dVar32 * dVar32;
                dVar62 = 0.0;
                dVar41 = 0.0;
                if (0.0 <= dVar61) {
                  dVar41 = dVar61 * dVar61 * dVar61 * dVar61 *
                           (dVar32 * *(double *)
                                      (&DAT_18059bb40 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c358)
                                            [(ulonglong)(dVar60 < dVar33) +
                                             (ulonglong)
                                             ((byte)(&DAT_18059c158)[(dVar33 <= dVar60) + uVar19] +
                                             uVar20)] * 0x18) +
                           dVar47 * *(double *)
                                     (&DAT_18059bb38 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c358)
                                           [(ulonglong)(dVar60 < dVar33) +
                                            (ulonglong)
                                            ((byte)(&DAT_18059c158)[(dVar33 <= dVar60) + uVar19] +
                                            uVar20)] * 0x18));
                }
                dVar47 = DAT_18059c560 + DAT_18059c560 + dVar33 + auVar57._0_8_;
                dVar60 = DAT_18059c560 + DAT_18059c560 + dVar60 + auVar57._0_8_;
                dVar33 = (dVar55 - dVar47 * dVar47) - dVar60 * dVar60;
                if (0.0 <= dVar33) {
                  dVar62 = dVar33 * dVar33 * dVar33 * dVar33 *
                           (dVar47 * *(double *)
                                      (&DAT_18059bb38 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c359)
                                            [(ulonglong)(byte)(&DAT_18059c159)[uVar19] +
                                             (ulonglong)uVar20] * 0x18) +
                           dVar60 * *(double *)
                                     (&DAT_18059bb40 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c359)
                                           [(ulonglong)(byte)(&DAT_18059c159)[uVar19] +
                                            (ulonglong)uVar20] * 0x18));
                }
                dVar27 = auVar59._0_8_ * (dVar27 + dVar41 + dVar62);
                if ((*(int *)(*(longlong *)
[TLS]
                auVar43._0_8_ =
                     (dVar65 * DAT_180501b78 * _DAT_1804ff140 + local_108) * _DAT_1804ff150;
                auVar43._8_8_ =
                     (dVar65 * DAT_180501b78 * _UNK_1804ff148 + dStack_100) * _UNK_1804ff158;
                auVar39 = vshufpd_avx(auVar43,auVar43,1);
                dVar47 = (auVar43._0_8_ + auVar39._0_8_) * DAT_18059c558;
                auVar35._0_8_ = auVar43._0_8_ + dVar47;
                auVar35._8_8_ = auVar43._8_8_ + dVar47;
                auVar49._0_4_ = (int)auVar35._0_8_;
                auVar49._4_4_ = (int)auVar35._8_8_;
                auVar49._8_8_ = 0;
                auVar39 = vcvtdq2pd_avx(auVar49);
                local_1ac = (float)dVar27 * DAT_1804fe5c0;
                auVar39 = vcmppd_avx(auVar35,auVar39,1);
                auVar39 = vshufps_avx(auVar39,auVar39,0xe8);
                auVar10._0_4_ = auVar39._0_4_ + auVar49._0_4_;
                auVar10._4_4_ = auVar39._4_4_ + auVar49._4_4_;
                auVar10._8_4_ = auVar39._8_4_;
                auVar10._12_4_ = auVar39._12_4_;
                dVar27 = DAT_18059c560 * (double)(int)(auVar10._0_4_ + auVar10._4_4_);
                auVar39 = vcvtdq2pd_avx(auVar10);
                auVar54._8_8_ = dVar27;
                auVar54._0_8_ = dVar27;
                auVar39 = vsubpd_avx(auVar39,auVar54);
                auVar40 = vsubpd_avx(auVar43,auVar39);
                auVar39 = vshufpd_avx(auVar40,auVar40,1);
                dVar33 = auVar40._0_8_;
                dVar60 = auVar39._0_8_;
                dVar27 = 0.0;
                dVar47 = auVar58._0_8_;
                if (dVar33 <= dVar60) {
                  dVar32 = dVar47;
                  dVar47 = 0.0;
                }
                else {
                  dVar32 = 0.0;
                }
                uVar20 = auVar10._0_4_ & 0xff;
                uVar19 = (ulonglong)(auVar10._4_4_ & 0xff);
                dVar55 = auVar63._0_8_;
                dVar41 = (dVar55 - dVar33 * dVar33) - dVar60 * dVar60;
                if (0.0 <= dVar41) {
                  dVar27 = (dVar33 * *(double *)
                                      (&DAT_18059bb38 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c358)
                                            [(ulonglong)uVar20 +
                                             (ulonglong)(byte)(&DAT_18059c158)[uVar19]] * 0x18) +
                           dVar60 * *(double *)
                                     (&DAT_18059bb40 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c358)
                                           [(ulonglong)uVar20 +
                                            (ulonglong)(byte)(&DAT_18059c158)[uVar19]] * 0x18)) *
                           dVar41 * dVar41 * dVar41 * dVar41;
                }
                dVar47 = DAT_18059c560 + (dVar33 - dVar47);
                dVar32 = DAT_18059c560 + (dVar60 - dVar32);
                dVar61 = (dVar55 - dVar47 * dVar47) - dVar32 * dVar32;
                dVar62 = 0.0;
                dVar41 = 0.0;
                if (0.0 <= dVar61) {
                  dVar41 = (dVar47 * *(double *)
                                      (&DAT_18059bb38 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c358)
                                            [(ulonglong)(dVar60 < dVar33) +
                                             (ulonglong)
                                             ((byte)(&DAT_18059c158)[(dVar33 <= dVar60) + uVar19] +
                                             uVar20)] * 0x18) +
                           dVar32 * *(double *)
                                     (&DAT_18059bb40 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c358)
                                           [(ulonglong)(dVar60 < dVar33) +
                                            (ulonglong)
                                            ((byte)(&DAT_18059c158)[(dVar33 <= dVar60) + uVar19] +
                                            uVar20)] * 0x18)) * dVar61 * dVar61 * dVar61 * dVar61;
                }
                dVar47 = DAT_18059c560 + DAT_18059c560 + dVar33 + auVar57._0_8_;
                dVar60 = DAT_18059c560 + DAT_18059c560 + dVar60 + auVar57._0_8_;
                dVar33 = (dVar55 - dVar47 * dVar47) - dVar60 * dVar60;
                if (0.0 <= dVar33) {
                  dVar62 = dVar33 * dVar33 * dVar33 * dVar33 *
                           (dVar47 * *(double *)
                                      (&DAT_18059bb38 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c359)
                                            [(ulonglong)(byte)(&DAT_18059c159)[uVar19] +
                                             (ulonglong)uVar20] * 0x18) +
                           dVar60 * *(double *)
                                     (&DAT_18059bb40 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c359)
                                           [(ulonglong)(byte)(&DAT_18059c159)[uVar19] +
                                            (ulonglong)uVar20] * 0x18));
                }
                local_1b0 = (float)(auVar59._0_8_ * (dVar27 + dVar41 + dVar62)) * DAT_1804fe5c0;
                FUN_18036d260(param_2,local_180,uVar25,uVar16 & 0xffffffff,&local_1b0);
                fVar26 = (float)FUN_180111db0(param_2,uVar25,uVar16 & 0xffffffff,&local_1b0);
                auVar56 = ZEXT464((uint)(fVar26 + DAT_1804fb6e8));
                auVar39 = ZEXT416((uint)(fVar26 + DAT_1804fb6e8));
                dVar27 = dVar65 * DAT_1805271f8 + DAT_180527208;
                if (*(int *)(*(longlong *)
[TLS]
                }
                auVar36._0_8_ =
                     (local_118 * _DAT_1804ff140 + dVar27 * _DAT_1804ff130) * _DAT_1804ff150;
                auVar36._8_8_ =
                     (dStack_110 * _UNK_1804ff148 + dVar27 * _UNK_1804ff138) * _UNK_1804ff158;
                auVar40 = vshufpd_avx(auVar36,auVar36,1);
                dVar27 = (auVar36._0_8_ + auVar40._0_8_) * DAT_18059c558;
                auVar29._0_8_ = auVar36._0_8_ + dVar27;
                auVar29._8_8_ = auVar36._8_8_ + dVar27;
                auVar44._0_4_ = (int)auVar29._0_8_;
                auVar44._4_4_ = (int)auVar29._8_8_;
                auVar44._8_8_ = 0;
                auVar40 = vcvtdq2pd_avx(auVar44);
                auVar40 = vcmppd_avx(auVar29,auVar40,1);
                auVar40 = vshufps_avx(auVar40,auVar40,0xe8);
                auVar11._0_4_ = auVar40._0_4_ + auVar44._0_4_;
                auVar11._4_4_ = auVar40._4_4_ + auVar44._4_4_;
                auVar11._8_4_ = auVar40._8_4_;
                auVar11._12_4_ = auVar40._12_4_;
                dVar27 = DAT_18059c560 * (double)(int)(auVar11._0_4_ + auVar11._4_4_);
                auVar40 = vcvtdq2pd_avx(auVar11);
                auVar50._8_8_ = dVar27;
                auVar50._0_8_ = dVar27;
                auVar40 = vsubpd_avx(auVar40,auVar50);
                auVar28 = vsubpd_avx(auVar36,auVar40);
                auVar40 = vshufpd_avx(auVar28,auVar28,1);
                dVar33 = auVar28._0_8_;
                dVar60 = auVar40._0_8_;
                dVar27 = 0.0;
                dVar47 = auVar58._0_8_;
                if (dVar33 <= dVar60) {
                  dVar32 = dVar47;
                  dVar47 = 0.0;
                }
                else {
                  dVar32 = 0.0;
                }
                uVar20 = auVar11._0_4_ & 0xff;
                uVar19 = (ulonglong)(auVar11._4_4_ & 0xff);
                dVar55 = auVar63._0_8_;
                dVar41 = (dVar55 - dVar33 * dVar33) - dVar60 * dVar60;
                if (0.0 <= dVar41) {
                  dVar27 = (dVar33 * *(double *)
                                      (&DAT_18059bb38 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c358)
                                            [(ulonglong)uVar20 +
                                             (ulonglong)(byte)(&DAT_18059c158)[uVar19]] * 0x18) +
                           dVar60 * *(double *)
                                     (&DAT_18059bb40 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c358)
                                           [(ulonglong)uVar20 +
                                            (ulonglong)(byte)(&DAT_18059c158)[uVar19]] * 0x18)) *
                           dVar41 * dVar41 * dVar41 * dVar41;
                }
                dVar47 = DAT_18059c560 + (dVar33 - dVar47);
                dVar32 = DAT_18059c560 + (dVar60 - dVar32);
                dVar61 = (dVar55 - dVar47 * dVar47) - dVar32 * dVar32;
                dVar62 = 0.0;
                dVar41 = 0.0;
                if (0.0 <= dVar61) {
                  dVar41 = (dVar47 * *(double *)
                                      (&DAT_18059bb38 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c358)
                                            [(ulonglong)(dVar60 < dVar33) +
                                             (ulonglong)
                                             ((byte)(&DAT_18059c158)[(dVar33 <= dVar60) + uVar19] +
                                             uVar20)] * 0x18) +
                           dVar32 * *(double *)
                                     (&DAT_18059bb40 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c358)
                                           [(ulonglong)(dVar60 < dVar33) +
                                            (ulonglong)
                                            ((byte)(&DAT_18059c158)[(dVar33 <= dVar60) + uVar19] +
                                            uVar20)] * 0x18)) * dVar61 * dVar61 * dVar61 * dVar61;
                }
                dVar47 = DAT_18059c560 + DAT_18059c560 + dVar33 + auVar57._0_8_;
                dVar60 = DAT_18059c560 + DAT_18059c560 + dVar60 + auVar57._0_8_;
                dVar33 = (dVar55 - dVar47 * dVar47) - dVar60 * dVar60;
                if (0.0 <= dVar33) {
                  dVar62 = dVar33 * dVar33 * dVar33 * dVar33 *
                           (dVar47 * *(double *)
                                      (&DAT_18059bb38 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c359)
                                            [(ulonglong)(byte)(&DAT_18059c159)[uVar19] +
                                             (ulonglong)uVar20] * 0x18) +
                           dVar60 * *(double *)
                                     (&DAT_18059bb40 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c359)
                                           [(ulonglong)(byte)(&DAT_18059c159)[uVar19] +
                                            (ulonglong)uVar20] * 0x18));
                }
                auVar40 = vroundss_avx(auVar39,auVar39,9);
                iVar22 = (int)auVar40._0_4_;
                auVar40 = vminss_avx(ZEXT416((uint)(DAT_1804fb290 - local_170)),ZEXT416(local_16c));
                auVar40 = vcmpps_avx(auVar40,ZEXT416(DAT_1804fe530),1);
                auVar28 = vcmpps_avx(ZEXT416(DAT_1804fe5a0),ZEXT416((uint)local_170),1);
                uVar20 = auVar28._0_4_ & auVar40._0_4_;
                local_130 = (ulonglong)uVar20;
                local_1d0 = (int)((float)(auVar59._0_8_ * (dVar27 + dVar41 + dVar62)) *
                                 DAT_1804fe550) + param_7 + uVar20;
                if (iVar22 < 1) {
                  iVar22 = 0;
                }
                if (iVar22 <= (int)local_1d0) {
                  bVar3 = local_1b8 <= uVar25;
                  bVar5 = uVar25 < (uint)local_148;
                  uVar25 = (uint)uVar16;
                  bVar6 = uVar25 < (uint)local_140;
                  bVar4 = local_1bc <= uVar25;
                  local_1c8 = (uint)(uVar16 >> 5) & 0x7ffffff;
                  auVar56 = ZEXT1664(CONCAT124(auVar39._4_12_,
                                               (float)(longlong)(uVar16 - param_6) / local_1c0));
                  dVar65 = dVar65 * DAT_180501b68;
                  uVar25 = local_1d0;
                  dVar27 = dVar65;
                  do {
                    uVar20 = 0;
                    if ((bVar6 || bVar5) || (bVar4 || bVar3)) {
LAB_18036a070:
                      local_1dc = uVar20;
                    }
                    else {
                      uVar2 = *(uint *)(param_1 + 4);
                      uVar20 = 0;
                      uVar19 = (ulonglong)local_1cc % (ulonglong)uVar2;
                      uVar8 = (ulonglong)local_1c8 % (ulonglong)uVar2;
                      puVar17 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar8 * 0x90d20 + 0x18 +
                                        uVar19 * 0x90d20 + *(longlong *)(param_1 + 0xb0));
                      uVar24 = uVar25 - *puVar17;
                      if ((uVar25 < *puVar17) || ((uint)(*(int *)(param_1 + 8) << 5) <= uVar24))
                      goto LAB_18036a070;
                      lVar18 = *(longlong *)(param_1 + 0x10);
                      lVar21 = *(longlong *)(param_1 + 0x18) * lVar18;
                      if (*(int *)(*(longlong *)(param_1 + 0x30) + uVar19 * 4 + uVar8 * lVar18 * 4 +
                                  (ulonglong)(uVar24 >> 5) * lVar21 * 4) == -1) {
                        FUN_1800e05e0(param_1,&local_1dc,uVar23,uVar16,uVar25);
                        param_2 = local_1d8;
                        cVar15 = local_1dc._3_1_;
                      }
                      else {
                        local_1dc = 0;
                        uVar19 = (uVar16 & 0xffffffff) % (ulonglong)(uVar2 << 5);
                        uVar20 = (uint)uVar19;
                        uVar8 = (uVar23 & 0xffffffff) % (ulonglong)(uVar2 << 5);
                        if (((uVar19 < (ulonglong)(*(longlong *)(param_1 + 0x18) * 0x20)) &&
                            (uVar8 < (ulonglong)(lVar18 * 0x20))) &&
                           ((ulonglong)uVar24 < (ulonglong)(*(longlong *)(param_1 + 0x20) * 0x20)))
                        {
                          uVar19 = (ulonglong)
                                   *(uint *)(*(longlong *)(param_1 + 0x30) + (uVar8 >> 5) * 4 +
                                             (ulonglong)(uVar20 >> 5) * lVar18 * 4 +
                                            lVar21 * (ulonglong)(uVar24 >> 5) * 4);
                          puVar17 = local_150;
                          if (uVar19 != 0xffffffff) {
                            puVar17 = (uint *)(((ulonglong)((uVar24 & 0x1f) << 10) |
                                               (ulonglong)((uVar20 & 0x1f) << 5) |
                                               (ulonglong)((uint)uVar8 & 0x1f) | uVar19 << 0xf) * 4
                                              + *(longlong *)(param_1 + 0x28));
                          }
                          local_1dc = *puVar17;
                        }
                        cVar15 = (char)(local_1dc >> 0x18);
                        param_2 = local_1d8;
                        if ((uVar25 < 0x1f5) &&
                           ((uVar20 = 0xa0000ff, cVar15 == '\0' || (local_1dc >> 0x18 == 0x14))))
                        goto LAB_18036a070;
                      }
                      local_1d8 = param_2;
                      if (cVar15 == '\x01') break;
                    }
                    dVar60 = (double)(int)uVar25;
                    dVar47 = dVar60 * DAT_180501b68 + DAT_1805271c8;
                    if ((*(int *)(*(longlong *)
[TLS]
                    auVar37._0_8_ =
                         ((double)local_f8._0_8_ * _DAT_1804ff140 + dVar47 * _DAT_1804ff130) *
                         _DAT_1804ff150;
                    auVar37._8_8_ =
                         ((double)local_f8._8_8_ * _UNK_1804ff148 + dVar47 * _UNK_1804ff138) *
                         _UNK_1804ff158;
                    auVar39 = vshufpd_avx(auVar37,auVar37,1);
                    dVar47 = (auVar37._0_8_ + auVar39._0_8_) * DAT_18059c558;
                    auVar30._0_8_ = auVar37._0_8_ + dVar47;
                    auVar30._8_8_ = auVar37._8_8_ + dVar47;
                    auVar45._0_4_ = (int)auVar30._0_8_;
                    auVar45._4_4_ = (int)auVar30._8_8_;
                    auVar45._8_8_ = 0;
                    auVar39 = vcvtdq2pd_avx(auVar45);
                    auVar39 = vcmppd_avx(auVar30,auVar39,1);
                    auVar39 = vshufps_avx(auVar39,auVar39,0xe8);
                    auVar12._0_4_ = auVar39._0_4_ + auVar45._0_4_;
                    auVar12._4_4_ = auVar39._4_4_ + auVar45._4_4_;
                    auVar12._8_4_ = auVar39._8_4_;
                    auVar12._12_4_ = auVar39._12_4_;
                    dVar47 = DAT_18059c560 * (double)(int)(auVar12._0_4_ + auVar12._4_4_);
                    auVar39 = vcvtdq2pd_avx(auVar12);
                    auVar51._8_8_ = dVar47;
                    auVar51._0_8_ = dVar47;
                    auVar39 = vsubpd_avx(auVar39,auVar51);
                    auVar40 = vsubpd_avx(auVar37,auVar39);
                    auVar39 = vshufpd_avx(auVar40,auVar40,1);
                    dVar41 = auVar40._0_8_;
                    dVar32 = auVar39._0_8_;
                    dVar47 = 0.0;
                    dVar33 = auVar58._0_8_;
                    if (dVar41 <= dVar32) {
                      dVar55 = dVar33;
                      dVar33 = 0.0;
                    }
                    else {
                      dVar55 = 0.0;
                    }
                    uVar20 = auVar12._0_4_ & 0xff;
                    uVar19 = (ulonglong)(auVar12._4_4_ & 0xff);
                    dVar61 = auVar63._0_8_;
                    dVar62 = (dVar61 - dVar41 * dVar41) - dVar32 * dVar32;
                    if (0.0 <= dVar62) {
                      dVar47 = (dVar41 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c358)
                                                [(ulonglong)uVar20 +
                                                 (ulonglong)(byte)(&DAT_18059c158)[uVar19]] * 0x18)
                               + dVar32 * *(double *)
                                           (&DAT_18059bb40 +
                                           (ulonglong)
                                           (byte)(&DAT_18059c358)
                                                 [(ulonglong)uVar20 +
                                                  (ulonglong)(byte)(&DAT_18059c158)[uVar19]] * 0x18)
                               ) * dVar62 * dVar62 * dVar62 * dVar62;
                    }
                    dVar33 = DAT_18059c560 + (dVar41 - dVar33);
                    dVar55 = DAT_18059c560 + (dVar32 - dVar55);
                    dVar14 = (dVar61 - dVar33 * dVar33) - dVar55 * dVar55;
                    dVar53 = 0.0;
                    dVar62 = 0.0;
                    if (0.0 <= dVar14) {
                      dVar62 = (dVar33 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c358)
                                                [(ulonglong)(dVar32 < dVar41) +
                                                 (ulonglong)
                                                 ((byte)(&DAT_18059c158)
                                                        [(dVar41 <= dVar32) + uVar19] + uVar20)] *
                                          0x18) +
                               dVar55 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)(dVar32 < dVar41) +
                                                (ulonglong)
                                                ((byte)(&DAT_18059c158)[(dVar41 <= dVar32) + uVar19]
                                                + uVar20)] * 0x18)) *
                               dVar14 * dVar14 * dVar14 * dVar14;
                    }
                    dVar33 = DAT_18059c560 + DAT_18059c560 + dVar41 + auVar57._0_8_;
                    dVar32 = DAT_18059c560 + DAT_18059c560 + dVar32 + auVar57._0_8_;
                    dVar41 = (dVar61 - dVar33 * dVar33) - dVar32 * dVar32;
                    if (0.0 <= dVar41) {
                      dVar53 = dVar41 * dVar41 * dVar41 * dVar41 *
                               (dVar33 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c359)
                                                [(ulonglong)(byte)(&DAT_18059c159)[uVar19] +
                                                 (ulonglong)uVar20] * 0x18) +
                               dVar32 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c359)
                                               [(ulonglong)(byte)(&DAT_18059c159)[uVar19] +
                                                (ulonglong)uVar20] * 0x18));
                    }
                    fVar26 = (float)(auVar59._0_8_ * (dVar47 + dVar62 + dVar53)) * DAT_1804fe5fc;
                    auVar64 = ZEXT464((uint)fVar26);
                    dVar47 = dVar60 * DAT_180501b68 + DAT_180527210;
                    if (*(int *)(*(longlong *)
[TLS]
                    }
                    auVar38._0_8_ =
                         (dVar65 * _DAT_1804ff140 + dVar47 * _DAT_1804ff130) * _DAT_1804ff150;
                    auVar38._8_8_ =
                         (dVar27 * _UNK_1804ff148 + dVar47 * _UNK_1804ff138) * _UNK_1804ff158;
                    auVar39 = vshufpd_avx(auVar38,auVar38,1);
                    dVar47 = (auVar38._0_8_ + auVar39._0_8_) * DAT_18059c558;
                    auVar31._0_8_ = auVar38._0_8_ + dVar47;
                    auVar31._8_8_ = auVar38._8_8_ + dVar47;
                    auVar46._0_4_ = (int)auVar31._0_8_;
                    auVar46._4_4_ = (int)auVar31._8_8_;
                    auVar46._8_8_ = 0;
                    auVar39 = vcvtdq2pd_avx(auVar46);
                    auVar39 = vcmppd_avx(auVar31,auVar39,1);
                    auVar39 = vshufps_avx(auVar39,auVar39,0xe8);
                    auVar13._0_4_ = auVar39._0_4_ + auVar46._0_4_;
                    auVar13._4_4_ = auVar39._4_4_ + auVar46._4_4_;
                    auVar13._8_4_ = auVar39._8_4_;
                    auVar13._12_4_ = auVar39._12_4_;
                    dVar47 = DAT_18059c560 * (double)(int)(auVar13._0_4_ + auVar13._4_4_);
                    auVar39 = vcvtdq2pd_avx(auVar13);
                    auVar52._8_8_ = dVar47;
                    auVar52._0_8_ = dVar47;
                    auVar39 = vsubpd_avx(auVar39,auVar52);
                    auVar40 = vsubpd_avx(auVar38,auVar39);
                    auVar39 = vshufpd_avx(auVar40,auVar40,1);
                    dVar32 = auVar40._0_8_;
                    dVar33 = auVar39._0_8_;
                    dVar47 = 0.0;
                    dVar60 = auVar58._0_8_;
                    if (dVar32 <= dVar33) {
                      dVar41 = dVar60;
                      dVar60 = 0.0;
                    }
                    else {
                      dVar41 = 0.0;
                    }
                    uVar20 = auVar13._0_4_ & 0xff;
                    uVar19 = (ulonglong)(auVar13._4_4_ & 0xff);
                    dVar62 = auVar63._0_8_;
                    dVar55 = (dVar62 - dVar32 * dVar32) - dVar33 * dVar33;
                    if (0.0 <= dVar55) {
                      dVar47 = (dVar32 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c358)
                                                [(ulonglong)uVar20 +
                                                 (ulonglong)(byte)(&DAT_18059c158)[uVar19]] * 0x18)
                               + dVar33 * *(double *)
                                           (&DAT_18059bb40 +
                                           (ulonglong)
                                           (byte)(&DAT_18059c358)
                                                 [(ulonglong)uVar20 +
                                                  (ulonglong)(byte)(&DAT_18059c158)[uVar19]] * 0x18)
                               ) * dVar55 * dVar55 * dVar55 * dVar55;
                    }
                    dVar60 = DAT_18059c560 + (dVar32 - dVar60);
                    dVar41 = DAT_18059c560 + (dVar33 - dVar41);
                    dVar53 = (dVar62 - dVar60 * dVar60) - dVar41 * dVar41;
                    dVar61 = 0.0;
                    dVar55 = 0.0;
                    if (0.0 <= dVar53) {
                      dVar55 = (dVar60 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c358)
                                                [(ulonglong)(dVar33 < dVar32) +
                                                 (ulonglong)
                                                 ((byte)(&DAT_18059c158)
                                                        [(dVar32 <= dVar33) + uVar19] + uVar20)] *
                                          0x18) +
                               dVar41 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)(dVar33 < dVar32) +
                                                (ulonglong)
                                                ((byte)(&DAT_18059c158)[(dVar32 <= dVar33) + uVar19]
                                                + uVar20)] * 0x18)) *
                               dVar53 * dVar53 * dVar53 * dVar53;
                    }
                    dVar60 = DAT_18059c560 + DAT_18059c560 + dVar32 + auVar57._0_8_;
                    dVar33 = DAT_18059c560 + DAT_18059c560 + dVar33 + auVar57._0_8_;
                    dVar32 = (dVar62 - dVar60 * dVar60) - dVar33 * dVar33;
                    if (0.0 <= dVar32) {
                      dVar61 = dVar32 * dVar32 * dVar32 * dVar32 *
                               (dVar60 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c359)
                                                [(ulonglong)(byte)(&DAT_18059c159)[uVar19] +
                                                 (ulonglong)uVar20] * 0x18) +
                               dVar33 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c359)
                                               [(ulonglong)(byte)(&DAT_18059c159)[uVar19] +
                                                (ulonglong)uVar20] * 0x18));
                    }
                    fVar26 = fVar26 + auVar56._0_4_;
                    fVar9 = (float)(auVar59._0_8_ * (dVar47 + dVar55 + dVar61)) * DAT_1804fe5fc +
                            local_1b4;
                    if (fVar9 * fVar9 + fVar26 * fVar26 <= DAT_1804fb290) {
                      if ((uVar25 < 0x1f5 || uVar25 != local_1d0) || (local_130 & 1) != 0) {
                        FUN_1800e1d90(&local_1a8,uVar23,uVar16,uVar25,local_170,local_16c,local_168,
                                      local_164);
                        uVar19 = CONCAT44(fStack_1a4,
                                          CONCAT13(uStack_1a5,
                                                   CONCAT12(uStack_1a6,
                                                            CONCAT11(uStack_1a7,local_1a8))));
                        uStack_1a5 = 6;
                      }
                      else {
                        FUN_18011a360(param_2,&local_1a8,uVar23,uVar16,&local_1b0);
                        if (fStack_1a4 <= DAT_1804fb6e8) goto LAB_180369ef0;
                        FUN_180112d90(&local_1a8,uVar23,uVar16,local_16c,local_164);
                        uVar19 = CONCAT44(fStack_1a4,
                                          CONCAT13(uStack_1a5,
                                                   CONCAT12(uStack_1a6,
                                                            CONCAT11(uStack_1a7,local_1a8))));
                        uStack_1a5 = 3;
                      }
                      auVar39._8_8_ = 0;
                      auVar39._0_8_ = uVar19;
                      auVar40 = vmovshdup_avx(auVar39);
                      auVar39 = ZEXT416((uint)((float)uVar19 * DAT_1804fb6e8));
                      auVar48 = ZEXT416(DAT_1804fef74);
                      auVar34 = vminss_avx(auVar48,auVar39);
                      auVar28 = ZEXT816(0);
                      auVar39 = vcmpss_avx(auVar39,auVar28,1);
                      auVar40 = ZEXT416((uint)(auVar40._0_4_ * DAT_1804fb6e8));
                      auVar42 = vminss_avx(auVar48,auVar40);
                      auVar40 = vcmpss_avx(auVar40,auVar28,1);
                      auVar48 = vminss_avx(auVar48,ZEXT416((uint)(local_1a0 * DAT_1804fb6e8)));
                      auVar28 = vcmpss_avx(ZEXT416((uint)(local_1a0 * DAT_1804fb6e8)),auVar28,1);
                      local_1a8 = (undefined1)(int)(float)(~auVar39._0_4_ & auVar34._0_4_);
                      uStack_1a7 = (undefined1)(int)(float)(~auVar40._0_4_ & auVar42._0_4_);
                      uStack_1a6 = (undefined1)(int)(float)(~auVar28._0_4_ & auVar48._0_4_);
                      if ((((!bVar6 && !bVar5) && (!bVar4 && !bVar3)) &&
                          (puVar17 = (uint *)(((ulonglong)local_1c8 %
                                              (ulonglong)*(uint *)(param_1 + 4)) *
                                              *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                                             ((ulonglong)local_1cc %
                                             (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                                             *(longlong *)(param_1 + 0xb0)), *puVar17 <= uVar25)) &&
                         (uVar25 - *puVar17 < (uint)(*(int *)(param_1 + 8) << 5))) {
                        FUN_1801143a0(param_1,uVar23,uVar16,uVar25,&local_1a8);
                      }
                    }
LAB_180369ef0:
                    bVar7 = iVar22 < (int)uVar25;
                    uVar25 = uVar25 - 1;
                  } while (bVar7);
                }
              }
              bVar3 = (longlong)uVar16 < local_138;
              uVar16 = uVar16 + 1;
            } while (bVar3);
          }
          bVar3 = (longlong)uVar23 < local_158;
          uVar23 = uVar23 + 1;
        } while (bVar3);
      }
    }
  }
  return;
}
 (GhidraScript)  
INFO  DecompTargets.java> 