// FUN_1804e73c0 @ 1804e73c0 size 3889
/* WARNING: Removing unreachable block (ram,0x0001804e7b4f) */
/* WARNING: Removing unreachable block (ram,0x0001804e7b31) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1804e73c0(longlong param_1,uint param_2,uint param_3,longlong param_4)

{
  byte bVar1;
  double dVar2;
  double dVar3;
  undefined1 auVar4 [32];
  char cVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  undefined *puVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  double dVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  double dVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  double dVar28;
  double dVar29;
  double dVar30;
  undefined1 auVar31 [64];
  undefined1 auVar32 [64];
  undefined1 auVar33 [64];
  double dVar34;
  undefined1 in_ZMM11 [64];
  undefined1 auVar35 [64];
  undefined1 auVar36 [64];
  double dVar37;
  undefined1 auVar38 [64];
  undefined1 auVar39 [16];
  undefined1 auVar40 [64];
  undefined4 local_1a4;
  uint local_1a0;
  uint local_19c;
  uint *local_198;
  ulonglong local_190;
  uint local_188;
  int local_184;
  uint local_180;
  uint local_17c;
  uint local_178;
  int local_174;
  longlong local_170;
  ulonglong local_168;
  ulonglong local_160;
  undefined4 local_158;
  undefined1 auStack_154 [28];
  undefined1 local_138 [32];
  ulonglong local_118;
  longlong local_110;
  longlong local_108;
  longlong local_100;
  ulonglong local_f8;
  ulonglong local_f0;
  undefined1 local_98 [16];
  
  local_98 = in_ZMM11._0_16_;
  uVar17 = *(uint *)(param_1 + 4);
  local_160 = (ulonglong)param_2 % (ulonglong)uVar17;
  uVar6 = (ulonglong)param_3 / (ulonglong)uVar17;
  local_168 = (ulonglong)param_3 % (ulonglong)uVar17;
  param_2 = param_2 * 0x20;
  if (param_2 != 0xffffffe0) {
    param_3 = param_3 * 0x20;
    local_118 = (ulonglong)param_3;
    if (param_3 != 0xffffffe0) {
      local_188 = param_2 + 0x20;
      local_110 = local_160 * 0x90d20 + *(longlong *)(param_1 + 0xb0);
      lVar8 = *(longlong *)(param_1 + 0xb8) * local_168 * 0x90d20;
      local_170 = local_110 + lVar8;
      local_180 = param_3 + 0x20;
      local_198 = (uint *)(param_1 + 0xa0);
      local_110 = lVar8 + 0x48 + local_110;
      auVar31 = ZEXT864(DAT_180501b68);
      auVar35 = ZEXT864(DAT_1804fb580);
      auVar36 = ZEXT864(DAT_1804fb630);
      auVar38 = ZEXT864(DAT_1804fb5c8);
      auVar40 = ZEXT864(DAT_1804ff160);
      auVar32 = ZEXT464(DAT_1804fbe50);
      local_108 = param_4;
      do {
        local_19c = param_2 >> 4;
        dVar34 = (double)param_2 * auVar31._0_8_ + DAT_18052f1a8;
        uVar17 = param_2 >> 5;
        local_184 = param_2 * 0x165667b1 + 0x2857fa54;
        auVar33 = ZEXT1664(CONCAT88(dVar34,dVar34));
        uVar12 = local_118 & 0xffffffff;
        do {
          puVar14 = &DAT_180587398;
          if (*(uint *)(local_108 + 0x360) <= local_19c) {
            uVar9 = (uint)(uVar12 >> 4);
            puVar14 = &DAT_180587398;
            if (((*(uint *)(local_108 + 0x364) <= uVar9) &&
                (puVar14 = &DAT_180587398, local_19c <= *(int *)(local_108 + 0x368) - 1U)) &&
               (puVar14 = &DAT_180587398, uVar9 <= *(int *)(local_108 + 0x36c) - 1U)) {
              puVar14 = (undefined *)
                        (local_108 +
                        ((ulonglong)(local_19c - *(uint *)(local_108 + 0x360)) +
                        (ulonglong)(uVar9 - *(uint *)(local_108 + 0x364)) * 6) * 0x18);
            }
          }
          uVar6 = (ulonglong)(byte)(puVar14[0xf] - 0x17);
          if ((byte)(puVar14[0xf] - 0x17) < 2) {
            dVar34 = (double)uVar12 * auVar31._0_8_ + DAT_180534030;
            if (*(int *)(*(longlong *)
                          ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c)
                < DAT_18059c578) {
              auVar31 = ZEXT1664(auVar31._0_16_);
              auVar32 = ZEXT1664(auVar32._0_16_);
              auVar33 = ZEXT1664(auVar33._0_16_);
              auVar35 = ZEXT1664(auVar35._0_16_);
              auVar36 = ZEXT1664(auVar36._0_16_);
              auVar38 = ZEXT1664(auVar38._0_16_);
              auVar40 = ZEXT1664(auVar40._0_16_);
              FUN_1804eec14(&DAT_18059c578);
              auVar39 = auVar40._0_16_;
              auVar24 = auVar38._0_16_;
              auVar27 = auVar36._0_16_;
              auVar26 = auVar35._0_16_;
              auVar23 = auVar33._0_16_;
              auVar20 = auVar32._0_16_;
              auVar21 = auVar31._0_16_;
              if (DAT_18059c578 == -1) {
                memcpy(&DAT_18059bb38,&DAT_1805337e8,0x120);
                memcpy(&DAT_18059bc58,&DAT_180533908,0x400);
                _DAT_18059c058 = _DAT_180533d08;
                uRam000000018059c060 = _UNK_180533d10;
                uRam000000018059c068 = _UNK_180533d18;
                uRam000000018059c070 = _UNK_180533d20;
                _DAT_18059c078 = _DAT_180533d28;
                uRam000000018059c080 = _UNK_180533d30;
                uRam000000018059c088 = _UNK_180533d38;
                uRam000000018059c090 = _UNK_180533d40;
                _DAT_18059c098 = _DAT_180533d48;
                uRam000000018059c0a0 = _UNK_180533d50;
                uRam000000018059c0a8 = _UNK_180533d58;
                uRam000000018059c0b0 = _UNK_180533d60;
                _DAT_18059c0b8 = _DAT_180533d68;
                uRam000000018059c0c0 = _UNK_180533d70;
                uRam000000018059c0c8 = _UNK_180533d78;
                uRam000000018059c0d0 = _UNK_180533d80;
                _DAT_18059c0d8 = _DAT_180533d88;
                uRam000000018059c0e0 = _UNK_180533d90;
                uRam000000018059c0e8 = _UNK_180533d98;
                uRam000000018059c0f0 = _UNK_180533da0;
                _DAT_18059c0f8 = _DAT_180533da8;
                uRam000000018059c100 = _UNK_180533db0;
                uRam000000018059c108 = _UNK_180533db8;
                uRam000000018059c110 = _UNK_180533dc0;
                _DAT_18059c118 = _DAT_180533dc8;
                uRam000000018059c120 = _UNK_180533dd0;
                uRam000000018059c128 = _UNK_180533dd8;
                uRam000000018059c130 = _UNK_180533de0;
                _DAT_18059c138 = _DAT_180533de8;
                uRam000000018059c140 = _UNK_180533df0;
                uRam000000018059c148 = _UNK_180533df8;
                uRam000000018059c150 = _UNK_180533e00;
                DAT_18059c558 = _DAT_1804ff020;
                DAT_18059c560 = _UNK_1804ff028;
                uRam000000018059c568 = _UNK_1804ff030;
                uRam000000018059c570 = _UNK_1804ff038;
                lVar8 = 0;
                do {
                  bVar1 = (&DAT_18059c058)[(uint)lVar8 & 0xfe];
                  (&DAT_18059c158)[lVar8] = bVar1;
                  (&DAT_18059c358)[lVar8] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
                  bVar1 = (&DAT_18059c058)[(uint)lVar8 + 1 & 0xff];
                  (&DAT_18059c159)[lVar8] = bVar1;
                  (&DAT_18059c359)[lVar8] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
                  lVar8 = lVar8 + 2;
                } while (lVar8 != 0x200);
                auVar31 = ZEXT1664(auVar21);
                auVar32 = ZEXT1664(auVar20);
                auVar33 = ZEXT1664(auVar23);
                auVar35 = ZEXT1664(auVar26);
                auVar36 = ZEXT1664(auVar27);
                auVar38 = ZEXT1664(auVar24);
                auVar40 = ZEXT1664(auVar39);
                _Init_thread_footer(&DAT_18059c578);
              }
            }
            auVar23._0_8_ =
                 (auVar33._0_8_ * _DAT_1804ff140 + dVar34 * _DAT_1804ff130) * _DAT_1804ff150;
            auVar23._8_8_ =
                 (auVar33._8_8_ * _UNK_1804ff148 + dVar34 * _UNK_1804ff138) * _UNK_1804ff158;
            auVar21 = vshufpd_avx(auVar23,auVar23,1);
            dVar34 = (auVar23._0_8_ + auVar21._0_8_) * DAT_18059c558;
            auVar20._0_8_ = auVar23._0_8_ + dVar34;
            auVar20._8_8_ = auVar23._8_8_ + dVar34;
            auVar26._0_4_ = (int)auVar20._0_8_;
            auVar26._4_4_ = (int)auVar20._8_8_;
            auVar26._8_8_ = 0;
            auVar21 = vcvtdq2pd_avx(auVar26);
            auVar21 = vcmppd_avx(auVar20,auVar21,1);
            auVar21 = vshufps_avx(auVar21,auVar21,0xe8);
            auVar20 = vpaddd_avx(auVar21,auVar26);
            dVar34 = DAT_18059c560 * (double)(int)(auVar20._0_4_ + auVar20._4_4_);
            auVar21 = vcvtdq2pd_avx(auVar20);
            auVar27._8_8_ = dVar34;
            auVar27._0_8_ = dVar34;
            auVar21 = vsubpd_avx(auVar21,auVar27);
            auVar23 = vsubpd_avx(auVar23,auVar21);
            auVar21 = vshufpd_avx(auVar23,auVar23,1);
            dVar25 = auVar23._0_8_;
            dVar22 = auVar21._0_8_;
            dVar34 = 0.0;
            dVar2 = auVar35._0_8_;
            if (dVar25 <= dVar22) {
              dVar29 = dVar2;
              dVar2 = 0.0;
            }
            else {
              dVar29 = 0.0;
            }
            uVar9 = auVar20._0_4_ & 0xff;
            uVar6 = (ulonglong)(auVar20._4_4_ & 0xff);
            dVar37 = auVar38._0_8_;
            dVar30 = (dVar37 - dVar25 * dVar25) - dVar22 * dVar22;
            if (0.0 <= dVar30) {
              dVar34 = (dVar25 * *(double *)
                                  (&DAT_18059bb38 +
                                  (ulonglong)
                                  (byte)(&DAT_18059c358)
                                        [(ulonglong)uVar9 + (ulonglong)(byte)(&DAT_18059c158)[uVar6]
                                        ] * 0x18) +
                       dVar22 * *(double *)
                                 (&DAT_18059bb40 +
                                 (ulonglong)
                                 (byte)(&DAT_18059c358)
                                       [(ulonglong)uVar9 + (ulonglong)(byte)(&DAT_18059c158)[uVar6]]
                                 * 0x18)) * dVar30 * dVar30 * dVar30 * dVar30;
            }
            dVar2 = DAT_18059c560 + (dVar25 - dVar2);
            dVar29 = DAT_18059c560 + (dVar22 - dVar29);
            dVar3 = (dVar37 - dVar2 * dVar2) - dVar29 * dVar29;
            dVar28 = 0.0;
            dVar30 = 0.0;
            if (0.0 <= dVar3) {
              dVar30 = (dVar2 * *(double *)
                                 (&DAT_18059bb38 +
                                 (ulonglong)
                                 (byte)(&DAT_18059c358)
                                       [(ulonglong)(dVar22 < dVar25) +
                                        (ulonglong)
                                        ((byte)(&DAT_18059c158)[(dVar25 <= dVar22) + uVar6] + uVar9)
                                       ] * 0x18) +
                       dVar29 * *(double *)
                                 (&DAT_18059bb40 +
                                 (ulonglong)
                                 (byte)(&DAT_18059c358)
                                       [(ulonglong)(dVar22 < dVar25) +
                                        (ulonglong)
                                        ((byte)(&DAT_18059c158)[(dVar25 <= dVar22) + uVar6] + uVar9)
                                       ] * 0x18)) * dVar3 * dVar3 * dVar3 * dVar3;
            }
            dVar2 = DAT_18059c560 + DAT_18059c560 + auVar36._0_8_ + dVar25;
            dVar22 = DAT_18059c560 + DAT_18059c560 + auVar36._0_8_ + dVar22;
            dVar25 = (dVar37 - dVar2 * dVar2) - dVar22 * dVar22;
            if (0.0 <= dVar25) {
              dVar28 = dVar25 * dVar25 * dVar25 * dVar25 *
                       (dVar2 * *(double *)
                                 (&DAT_18059bb38 +
                                 (ulonglong)
                                 (byte)(&DAT_18059c359)
                                       [(ulonglong)(byte)(&DAT_18059c159)[uVar6] + (ulonglong)uVar9]
                                 * 0x18) +
                       dVar22 * *(double *)
                                 (&DAT_18059bb40 +
                                 (ulonglong)
                                 (byte)(&DAT_18059c359)
                                       [(ulonglong)(byte)(&DAT_18059c159)[uVar6] + (ulonglong)uVar9]
                                 * 0x18));
            }
            dVar34 = auVar40._0_8_ * (dVar34 + dVar30 + dVar28);
            auVar21._0_4_ = (float)dVar34;
            auVar21._4_4_ = (int)((ulonglong)dVar34 >> 0x20);
            auVar21._8_8_ = 0;
            auVar24._4_4_ = DAT_1804fe928;
            auVar24._0_4_ = DAT_1804fe928;
            auVar24._8_4_ = DAT_1804fe928;
            auVar24._12_4_ = DAT_1804fe928;
            auVar21 = vandps_avx(auVar21,auVar24);
            uVar6 = (ulonglong)*(uint *)(param_1 + 8);
            if (auVar32._0_4_ < auVar21._0_4_ && *(uint *)(param_1 + 8) != 0) {
              local_1a0 = (uint)(uVar12 >> 5);
              uVar9 = (int)uVar12 * 0x27d4eb2f + local_184;
              uVar9 = (uVar9 >> 0xd ^ uVar9) * 0x4bf19f61;
              local_f8 = (ulonglong)(uVar9 >> 0x10 ^ uVar9);
              local_190 = 0;
              uVar16 = 0;
              do {
                local_f0 = uVar16;
                if (*(int *)(local_160 * 4 + *(longlong *)(param_1 + 0x30) +
                             *(longlong *)(param_1 + 0x10) * local_168 * 4 +
                            *(longlong *)(param_1 + 0x10) * uVar16 * *(longlong *)(param_1 + 0x18) *
                            4) != -1) {
                  uVar9 = (int)uVar16 * 0x20 + *(int *)(local_170 + 0x18);
                  local_178 = uVar9 + 0x20;
                  if (uVar9 < 0xffffffe0) {
                    uVar9 = *(int *)(local_170 + 0x18) + (int)local_190;
                    do {
                      uVar13 = *(uint *)(param_1 + 4);
                      uVar6 = (ulonglong)param_2 % (ulonglong)(uVar13 << 5);
                      uVar16 = uVar12 % (ulonglong)(uVar13 << 5);
                      puVar10 = (uint *)(*(longlong *)(param_1 + 0xb8) *
                                         ((ulonglong)local_1a0 % (ulonglong)uVar13) * 0x90d20 + 0x18
                                        + ((ulonglong)uVar17 % (ulonglong)uVar13) * 0x90d20 +
                                          *(longlong *)(param_1 + 0xb0));
                      uVar11 = uVar9 - *puVar10;
                      if (uVar9 < *puVar10) {
                        auVar31 = ZEXT1664(auVar31._0_16_);
                        auVar32 = ZEXT1664(auVar32._0_16_);
                        auVar33 = ZEXT1664(auVar33._0_16_);
                        auVar35 = ZEXT1664(auVar35._0_16_);
                        auVar36 = ZEXT1664(auVar36._0_16_);
                        auVar38 = ZEXT1664(auVar38._0_16_);
                        auVar40 = ZEXT1664(auVar40._0_16_);
                        FUN_1800e05e0(param_1,&local_158,param_2,uVar12,uVar9);
                        uVar13 = local_158;
                        cVar5 = local_158._3_1_;
joined_r0x0001804e7b76:
                        local_158 = uVar13;
                        if (cVar5 == '\x03') {
                          uVar13 = uVar9 + 1;
                          uVar11 = *(uint *)(param_1 + 4);
                          uVar6 = (ulonglong)param_2 % (ulonglong)(uVar11 << 5);
                          uVar16 = uVar12 % (ulonglong)(uVar11 << 5);
                          uVar18 = *(uint *)(*(longlong *)(param_1 + 0xb8) *
                                             ((ulonglong)local_1a0 % (ulonglong)uVar11) * 0x90d20 +
                                             0x18 + ((ulonglong)uVar17 % (ulonglong)uVar11) *
                                                    0x90d20 + *(longlong *)(param_1 + 0xb0));
                          if (uVar13 < uVar18) {
                            auVar31 = ZEXT1664(auVar31._0_16_);
                            auVar32 = ZEXT1664(auVar32._0_16_);
                            auVar33 = ZEXT1664(auVar33._0_16_);
                            auVar35 = ZEXT1664(auVar35._0_16_);
                            auVar36 = ZEXT1664(auVar36._0_16_);
                            auVar38 = ZEXT1664(auVar38._0_16_);
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            FUN_1800e05e0(param_1,&local_1a4,param_2,uVar12,uVar13);
                          }
                          else {
                            uVar18 = (uVar9 - uVar18) + 1;
                            if (uVar18 < (uint)(*(int *)(param_1 + 8) << 5)) {
                              lVar8 = *(longlong *)(param_1 + 0x10);
                              lVar7 = *(longlong *)(param_1 + 0x18) * lVar8;
                              if (*(int *)(*(longlong *)(param_1 + 0x30) +
                                           ((ulonglong)uVar17 % (ulonglong)uVar11) * 4 +
                                           ((ulonglong)local_1a0 % (ulonglong)uVar11) * lVar8 * 4 +
                                          (ulonglong)(uVar18 >> 5) * lVar7 * 4) == -1) {
                                auVar31 = ZEXT1664(auVar31._0_16_);
                                auVar32 = ZEXT1664(auVar32._0_16_);
                                auVar33 = ZEXT1664(auVar33._0_16_);
                                auVar35 = ZEXT1664(auVar35._0_16_);
                                auVar36 = ZEXT1664(auVar36._0_16_);
                                auVar38 = ZEXT1664(auVar38._0_16_);
                                auVar40 = ZEXT1664(auVar40._0_16_);
                                FUN_1800e05e0(param_1,&local_1a4,param_2,uVar12,uVar13);
                              }
                              else {
                                local_1a4 = 0;
                                if (((uVar6 < (ulonglong)(lVar8 << 5)) &&
                                    (uVar16 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5))) &&
                                   ((ulonglong)uVar18 <
                                    (ulonglong)(*(longlong *)(param_1 + 0x20) << 5))) {
                                  uVar15 = (ulonglong)
                                           *(uint *)(*(longlong *)(param_1 + 0x30) +
                                                     (uVar6 >> 5) * 4 + lVar8 * (uVar16 >> 5) * 4 +
                                                    lVar7 * (ulonglong)(uVar18 >> 5) * 4);
                                  puVar10 = local_198;
                                  if (uVar15 != 0xffffffff) {
                                    puVar10 = (uint *)(((ulonglong)((uVar18 & 0x1f) << 10) |
                                                       (ulonglong)(((uint)uVar16 & 0x1f) << 5) |
                                                       (ulonglong)((uint)uVar6 & 0x1f) |
                                                       uVar15 << 0xf) * 4 +
                                                      *(longlong *)(param_1 + 0x28));
                                  }
                                  local_1a4 = *puVar10;
                                }
                                if ((uVar9 < 500) &&
                                   ((local_1a4 >> 0x18 == 0x14 || (local_1a4 >> 0x18 == 0)))) {
                                  local_1a4 = 0xa0000ff;
                                }
                              }
                            }
                            else if (uVar9 < 500) {
                              local_1a4 = 0xa0000ff;
                            }
                            else {
                              local_1a4 = 0xff;
                            }
                          }
                          if ((local_1a4._3_1_ == '\0') && ((~local_1a4._2_1_ & 7) == 0)) {
                            uVar11 = uVar9 + 2;
                            uVar18 = *(uint *)(param_1 + 4);
                            uVar6 = (ulonglong)param_2 % (ulonglong)(uVar18 << 5);
                            uVar16 = uVar12 % (ulonglong)(uVar18 << 5);
                            uVar19 = *(uint *)(*(longlong *)(param_1 + 0xb8) *
                                               ((ulonglong)local_1a0 % (ulonglong)uVar18) * 0x90d20
                                               + 0x18 + ((ulonglong)uVar17 % (ulonglong)uVar18) *
                                                        0x90d20 + *(longlong *)(param_1 + 0xb0));
                            if (uVar11 < uVar19) {
                              auVar31 = ZEXT1664(auVar31._0_16_);
                              auVar32 = ZEXT1664(auVar32._0_16_);
                              auVar33 = ZEXT1664(auVar33._0_16_);
                              auVar35 = ZEXT1664(auVar35._0_16_);
                              auVar36 = ZEXT1664(auVar36._0_16_);
                              auVar38 = ZEXT1664(auVar38._0_16_);
                              auVar40 = ZEXT1664(auVar40._0_16_);
                              FUN_1800e05e0(param_1,&local_158,param_2,uVar12,uVar11);
                            }
                            else {
                              uVar19 = (uVar9 - uVar19) + 2;
                              if (uVar19 < (uint)(*(int *)(param_1 + 8) << 5)) {
                                local_17c = (uint)uVar16;
                                local_100 = *(longlong *)(param_1 + 0x30);
                                lVar8 = *(longlong *)(param_1 + 0x10);
                                lVar7 = *(longlong *)(param_1 + 0x18) * lVar8;
                                if (*(int *)(local_100 + ((ulonglong)uVar17 % (ulonglong)uVar18) * 4
                                             + ((ulonglong)local_1a0 % (ulonglong)uVar18) * lVar8 *
                                               4 + (ulonglong)(uVar19 >> 5) * lVar7 * 4) == -1) {
                                  auVar31 = ZEXT1664(auVar31._0_16_);
                                  auVar32 = ZEXT1664(auVar32._0_16_);
                                  auVar33 = ZEXT1664(auVar33._0_16_);
                                  auVar35 = ZEXT1664(auVar35._0_16_);
                                  auVar36 = ZEXT1664(auVar36._0_16_);
                                  auVar38 = ZEXT1664(auVar38._0_16_);
                                  auVar40 = ZEXT1664(auVar40._0_16_);
                                  FUN_1800e05e0(param_1,&local_158,param_2,uVar12,uVar11);
                                }
                                else {
                                  local_158 = 0;
                                  if (((uVar6 < (ulonglong)(lVar8 << 5)) &&
                                      (uVar16 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5))) &&
                                     ((ulonglong)uVar19 <
                                      (ulonglong)(*(longlong *)(param_1 + 0x20) << 5))) {
                                    uVar16 = (ulonglong)
                                             *(uint *)(local_100 + (uVar6 >> 5) * 4 +
                                                       lVar8 * (ulonglong)(local_17c >> 5) * 4 +
                                                      lVar7 * (ulonglong)(uVar19 >> 5) * 4);
                                    puVar10 = local_198;
                                    if (uVar16 != 0xffffffff) {
                                      puVar10 = (uint *)(((ulonglong)((uVar19 & 0x1f) << 10) |
                                                         (ulonglong)((local_17c & 0x1f) << 5) |
                                                         (ulonglong)((uint)uVar6 & 0x1f) |
                                                         uVar16 << 0xf) * 4 +
                                                        *(longlong *)(param_1 + 0x28));
                                    }
                                    local_158 = *puVar10;
                                  }
                                  if ((uVar11 < 0x1f5) &&
                                     ((local_158 >> 0x18 == 0x14 || (local_158 >> 0x18 == 0)))) {
                                    local_158 = 0xa0000ff;
                                  }
                                }
                              }
                              else if (uVar11 < 0x1f5) {
                                local_158 = 0xa0000ff;
                              }
                              else {
                                local_158 = 0xff;
                              }
                            }
                            lVar8 = local_170;
                            if (local_158._3_1_ == '\0') {
                              uVar11 = (uVar9 + 0xc37 >> 0x10 ^ uVar9 + 0xc37 ^ 0x3d) * 9;
                              uVar11 = (uVar11 >> 4 ^ uVar11) * 0x27d4eb2d;
                              uVar11 = uVar11 >> 0xf ^ uVar11;
                              local_174 = uVar11 + (int)local_f8 + 1;
                              uVar11 = uVar11 + (int)local_f8;
                              uVar11 = (uVar11 >> 0x10 ^ uVar11 ^ 0x3d) * 9;
                              uVar11 = (uVar11 >> 4 ^ uVar11) * 0x27d4eb2d;
                              uVar11 = (uVar11 >> 0xf ^ uVar11) * -0x55555555;
                              uVar11 = uVar11 >> 1 | (uint)((uVar11 & 1) != 0) << 0x1f;
                              if (uVar11 < 0x2aaaaaab) {
                                if (*(longlong *)(local_170 + 0x80048) == 0x2000) {
                                  return (ulonglong)uVar11;
                                }
                                uVar11 = *(int *)(param_1 + 4) << 5;
                                auVar31 = ZEXT1664(auVar31._0_16_);
                                auVar32 = ZEXT1664(auVar32._0_16_);
                                auVar33 = ZEXT1664(auVar33._0_16_);
                                auVar35 = ZEXT1664(auVar35._0_16_);
                                auVar36 = ZEXT1664(auVar36._0_16_);
                                auVar38 = ZEXT1664(auVar38._0_16_);
                                auVar40 = ZEXT1664(auVar40._0_16_);
                                FUN_1804e6b20(&local_158,param_2,uVar12,uVar13,
                                              *(undefined4 *)
                                               (((ulonglong)param_2 % (ulonglong)uVar11) * 4 +
                                                *(longlong *)(param_1 + 0x110) +
                                               (uVar12 % (ulonglong)uVar11) *
                                               *(longlong *)(param_1 + 0x118) * 4),0,&local_174);
                                lVar7 = *(longlong *)(lVar8 + 0x80048);
                                *(longlong *)(lVar8 + 0x80048) = lVar7 + 1;
                                lVar7 = lVar7 * 0x40;
                                auVar4._4_28_ = auStack_154;
                                auVar4._0_4_ = local_158;
                                *(undefined1 (*) [32])(local_110 + 0x20 + lVar7) = local_138;
                                *(undefined1 (*) [32])(local_110 + lVar7) = auVar4;
                              }
                            }
                          }
                        }
                      }
                      else {
                        if (uVar11 < (uint)(*(int *)(param_1 + 8) << 5)) {
                          lVar8 = *(longlong *)(param_1 + 0x10);
                          lVar7 = *(longlong *)(param_1 + 0x18) * lVar8;
                          if (*(int *)(*(longlong *)(param_1 + 0x30) +
                                       ((ulonglong)uVar17 % (ulonglong)uVar13) * 4 +
                                       ((ulonglong)local_1a0 % (ulonglong)uVar13) * lVar8 * 4 +
                                      (ulonglong)(uVar11 >> 5) * lVar7 * 4) == -1) {
                            auVar31 = ZEXT1664(auVar31._0_16_);
                            auVar32 = ZEXT1664(auVar32._0_16_);
                            auVar33 = ZEXT1664(auVar33._0_16_);
                            auVar35 = ZEXT1664(auVar35._0_16_);
                            auVar36 = ZEXT1664(auVar36._0_16_);
                            auVar38 = ZEXT1664(auVar38._0_16_);
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            FUN_1800e05e0(param_1,&local_158,param_2,uVar12,uVar9);
                            uVar13 = local_158;
                            cVar5 = local_158._3_1_;
                          }
                          else {
                            uVar13 = 0;
                            if (((uVar6 < (ulonglong)(lVar8 << 5)) &&
                                (uVar16 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5))) &&
                               ((ulonglong)uVar11 < (ulonglong)(*(longlong *)(param_1 + 0x20) << 5))
                               ) {
                              uVar15 = (ulonglong)
                                       *(uint *)(*(longlong *)(param_1 + 0x30) + (uVar6 >> 5) * 4 +
                                                 lVar8 * (uVar16 >> 5) * 4 +
                                                lVar7 * (ulonglong)(uVar11 >> 5) * 4);
                              puVar10 = local_198;
                              if (uVar15 != 0xffffffff) {
                                puVar10 = (uint *)(((ulonglong)((uVar11 & 0x1f) << 10) |
                                                   (ulonglong)(((uint)uVar16 & 0x1f) << 5) |
                                                   (ulonglong)((uint)uVar6 & 0x1f) | uVar15 << 0xf)
                                                   * 4 + *(longlong *)(param_1 + 0x28));
                              }
                              uVar13 = *puVar10;
                            }
                            if ((uVar9 < 0x1f5) &&
                               ((uVar13 >> 0x18 == 0x14 || (uVar13 >> 0x18 == 0))))
                            goto LAB_1804e7b18;
                            local_158._3_1_ = (char)(uVar13 >> 0x18);
                            cVar5 = local_158._3_1_;
                          }
                          goto joined_r0x0001804e7b76;
                        }
                        if (uVar9 < 0x1f5) {
LAB_1804e7b18:
                          local_158 = 0xa0000ff;
                        }
                        else {
                          local_158 = 0xff;
                        }
                      }
                      uVar9 = uVar9 + 1;
                    } while (uVar9 < local_178);
                    uVar6 = (ulonglong)*(uint *)(param_1 + 8);
                  }
                }
                uVar16 = local_f0 + 1;
                local_190 = (ulonglong)((int)local_190 + 0x20);
              } while (uVar16 < uVar6);
            }
          }
          uVar9 = (int)uVar12 + 1;
          uVar12 = (ulonglong)uVar9;
        } while (uVar9 < local_180);
        param_2 = param_2 + 1;
      } while (param_2 < local_188);
    }
  }
  return uVar6;
}
