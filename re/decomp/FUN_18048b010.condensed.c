// FUN_18048b010 @ 18048b010 size 3688
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18048b010(longlong param_1,int param_2,int param_3,uint *param_4,uint param_5,uint param_6,
                  int param_7,float param_8,float param_9,char param_10)

{
  int iVar1;
  ulonglong uVar2;
  double dVar3;
  char cVar4;
  uint uVar5;
  uint *puVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong lVar11;
  ulonglong uVar12;
  byte bVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  byte bVar16;
  longlong lVar17;
  byte bVar18;
  uint uVar19;
  int iVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  float fVar25;
  double dVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar29;
  double dVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  double dVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  undefined1 auVar42 [64];
  float fVar43;
  undefined1 auVar44 [64];
  undefined1 auVar45 [64];
  undefined1 auVar46 [64];
  float fVar47;
  double dVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [64];
  undefined1 local_1dc;
  undefined1 local_1db;
  undefined1 local_1da;
  byte local_1d9;
  uint local_1d8;
  uint local_1d4;
  ulonglong local_1d0;
  uint local_1c4;
  uint local_1c0;
  int local_1bc;
  float local_1b8;
  uint local_1b4;
  int local_1b0;
  uint local_1ac;
  uint local_1a8;
  uint local_1a4;
  uint local_1a0;
  uint local_19c;
  undefined8 local_198;
  uint *local_190;
  uint *local_188;
  uint *local_180;
  uint *local_178;
  uint *local_170;
  uint *local_168;
  double local_160;
  ulonglong local_158;
  ulonglong local_150;
  longlong local_148;
  ulonglong local_140;
  ulonglong local_138;
  ulonglong local_130;
  ulonglong local_128;
  ulonglong local_120;
  longlong local_118;
  ulonglong local_110;
  undefined1 local_108 [16];
  undefined1 local_f8 [184];
  
  uVar19 = (uint)(longlong)(param_8 + DAT_1804fb6e8);
  uVar5 = param_5 + ~uVar19;
  local_1c4 = uVar19 + param_5 + 2;
  if (uVar5 < local_1c4) {
    uVar8 = ~uVar19 + param_6;
    uVar19 = uVar19 + 2 + param_6;
    local_110 = (ulonglong)uVar19;
    if (uVar8 < uVar19) {
      auVar42 = ZEXT464((uint)param_9);
      local_148 = param_1 + 0x10;
      local_168 = (uint *)(param_1 + 0xa0);
      bVar18 = param_10 << 3 | 4;
      local_160 = (double)param_8;
      local_1bc = (int)(DAT_1804fba18 - param_9);
      fVar43 = param_9 + DAT_1804fbfd8;
      local_108 = vcvtdq2ps_avx(ZEXT416((uint)(int)(DAT_1804fba18 - param_9)));
      local_130 = (ulonglong)param_6;
      local_150 = (ulonglong)param_5;
      local_120 = (ulonglong)(uint)(param_3 * 0x20);
      local_138 = (ulonglong)(param_3 * 0x20 + 0x20);
      local_128 = (ulonglong)(uint)(param_2 * 0x20);
      local_140 = (ulonglong)(param_2 * 0x20 + 0x20);
      local_158 = (ulonglong)uVar8;
      uVar9 = (ulonglong)uVar5;
      auVar50 = ZEXT864(DAT_1804fb5c8);
      auVar46 = ZEXT464(DAT_1804fb290);
      auVar44 = ZEXT464(DAT_1804fef74);
      auVar45 = ZEXT1664(ZEXT816(0) << 0x40);
      do {
        local_f8._0_8_ = ((double)(longlong)uVar9 + (double)(longlong)uVar9) / local_160;
        local_1b8 = ((float)(longlong)(uVar9 - local_150) + DAT_1804fb6e8) / param_8;
        local_1d8 = (uint)(uVar9 >> 5) & 0x7ffffff;
        local_1b0 = (uint)uVar9 + 0x4d2;
        local_1c0 = (uint)uVar9 & 0xffffffe0;
        local_f8._8_8_ = local_f8._0_8_;
        uVar12 = local_158;
        local_1d0 = uVar9;
        do {
          auVar49 = auVar50._0_16_;
          dVar41 = DAT_1804fb580;
          if (*(int *)(*(longlong *)
                        ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c) <
              DAT_18059c578) {
            FUN_1804eec14(&DAT_18059c578);
            auVar34 = auVar46._0_16_;
            auVar31 = auVar45._0_16_;
            auVar27 = auVar44._0_16_;
            auVar28 = auVar42._0_16_;
            if (DAT_18059c578 == -1) {
              memcpy(&DAT_18059bb38,&DAT_18052f4f0,0x120);
              memcpy(&DAT_18059bc58,&DAT_18052f610,0x400);
              _DAT_18059c058 = _DAT_18052fa10;
              uRam000000018059c060 = _UNK_18052fa18;
              uRam000000018059c068 = _UNK_18052fa20;
              uRam000000018059c070 = _UNK_18052fa28;
              _DAT_18059c078 = _DAT_18052fa30;
              uRam000000018059c080 = _UNK_18052fa38;
              uRam000000018059c088 = _UNK_18052fa40;
              uRam000000018059c090 = _UNK_18052fa48;
              _DAT_18059c098 = _DAT_18052fa50;
              uRam000000018059c0a0 = _UNK_18052fa58;
              uRam000000018059c0a8 = _UNK_18052fa60;
              uRam000000018059c0b0 = _UNK_18052fa68;
              _DAT_18059c0b8 = _DAT_18052fa70;
              uRam000000018059c0c0 = _UNK_18052fa78;
              uRam000000018059c0c8 = _UNK_18052fa80;
              uRam000000018059c0d0 = _UNK_18052fa88;
              _DAT_18059c0d8 = _DAT_18052fa90;
              uRam000000018059c0e0 = _UNK_18052fa98;
              uRam000000018059c0e8 = _UNK_18052faa0;
              uRam000000018059c0f0 = _UNK_18052faa8;
              _DAT_18059c0f8 = _DAT_18052fab0;
              uRam000000018059c100 = _UNK_18052fab8;
              uRam000000018059c108 = _UNK_18052fac0;
              uRam000000018059c110 = _UNK_18052fac8;
              _DAT_18059c118 = _DAT_18052fad0;
              uRam000000018059c120 = _UNK_18052fad8;
              uRam000000018059c128 = _UNK_18052fae0;
              uRam000000018059c130 = _UNK_18052fae8;
              _DAT_18059c138 = _DAT_18052faf0;
              uRam000000018059c140 = _UNK_18052faf8;
              uRam000000018059c148 = _UNK_18052fb00;
              uRam000000018059c150 = _UNK_18052fb08;
              DAT_18059c558 = _DAT_1804ff020;
              DAT_18059c560 = _UNK_1804ff028;
              uRam000000018059c568 = _UNK_1804ff030;
              uRam000000018059c570 = _UNK_1804ff038;
              lVar11 = 0;
              do {
                bVar13 = (&DAT_18059c058)[(uint)lVar11 & 0xfe];
                (&DAT_18059c158)[lVar11] = bVar13;
                (&DAT_18059c358)[lVar11] = bVar13 + (bVar13 / 3 & 0xfc) * -3;
                bVar13 = (&DAT_18059c058)[(uint)lVar11 + 1 & 0xff];
                (&DAT_18059c159)[lVar11] = bVar13;
                (&DAT_18059c359)[lVar11] = bVar13 + (bVar13 / 3 & 0xfc) * -3;
                lVar11 = lVar11 + 2;
              } while (lVar11 != 0x200);
              auVar42 = ZEXT1664(auVar28);
              auVar44 = ZEXT1664(auVar27);
              auVar45 = ZEXT1664(auVar31);
              auVar46 = ZEXT1664(auVar34);
              _Init_thread_footer(&DAT_18059c578);
            }
          }
          dVar26 = ((double)(longlong)uVar12 + (double)(longlong)uVar12) / local_160;
          auVar31._0_8_ =
               ((double)local_f8._0_8_ * _DAT_1804ff140 + dVar26 * _DAT_1804ff130) * _DAT_1804ff150;
          auVar31._8_8_ =
               ((double)local_f8._8_8_ * _UNK_1804ff148 + dVar26 * _UNK_1804ff138) * _UNK_1804ff158;
          auVar28 = vshufpd_avx(auVar31,auVar31,1);
          dVar26 = (auVar31._0_8_ + auVar28._0_8_) * DAT_18059c558;
          auVar27._0_8_ = auVar31._0_8_ + dVar26;
          auVar27._8_8_ = auVar31._8_8_ + dVar26;
          auVar34._0_4_ = (int)auVar27._0_8_;
          auVar34._4_4_ = (int)auVar27._8_8_;
          auVar34._8_8_ = 0;
          auVar28 = vcvtdq2pd_avx(auVar34);
          auVar28 = vcmppd_avx(auVar27,auVar28,1);
          auVar28 = vshufps_avx(auVar28,auVar28,0xe8);
          auVar27 = vpaddd_avx(auVar28,auVar34);
          dVar26 = DAT_18059c560 * (double)(int)(auVar27._0_4_ + auVar27._4_4_);
          auVar28 = vcvtdq2pd_avx(auVar27);
          auVar36._8_8_ = dVar26;
          auVar36._0_8_ = dVar26;
          auVar28 = vsubpd_avx(auVar28,auVar36);
          auVar31 = vsubpd_avx(auVar31,auVar28);
          auVar28 = vshufpd_avx(auVar31,auVar31,1);
          dVar33 = auVar31._0_8_;
          dVar30 = auVar28._0_8_;
          dVar26 = 0.0;
          if (dVar33 <= dVar30) {
            dVar39 = dVar41;
            dVar41 = 0.0;
          }
          else {
            dVar39 = 0.0;
          }
          uVar5 = auVar27._0_4_ & 0xff;
          uVar14 = (ulonglong)(auVar27._4_4_ & 0xff);
          dVar48 = auVar49._0_8_;
          dVar40 = (dVar48 - dVar33 * dVar33) - dVar30 * dVar30;
          if (0.0 <= dVar40) {
            dVar26 = dVar40 * dVar40 * dVar40 * dVar40 *
                     (dVar33 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)uVar5 + (ulonglong)(byte)(&DAT_18059c158)[uVar14]]
                                * 0x18) +
                     dVar30 * *(double *)
                               (&DAT_18059bb40 +
                               (ulonglong)
                               (byte)(&DAT_18059c358)
                                     [(ulonglong)uVar5 + (ulonglong)(byte)(&DAT_18059c158)[uVar14]]
                               * 0x18));
          }
          dVar41 = DAT_18059c560 + (dVar33 - dVar41);
          dVar39 = DAT_18059c560 + (dVar30 - dVar39);
          dVar3 = (dVar48 - dVar41 * dVar41) - dVar39 * dVar39;
          dVar38 = 0.0;
          dVar40 = 0.0;
          if (0.0 <= dVar3) {
            dVar40 = dVar3 * dVar3 * dVar3 * dVar3 *
                     (dVar39 * *(double *)
                                (&DAT_18059bb40 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)(dVar30 < dVar33) +
                                       (ulonglong)
                                       ((byte)(&DAT_18059c158)[(dVar33 <= dVar30) + uVar14] + uVar5)
                                      ] * 0x18) +
                     dVar41 * *(double *)
                               (&DAT_18059bb38 +
                               (ulonglong)
                               (byte)(&DAT_18059c358)
                                     [(ulonglong)(dVar30 < dVar33) +
                                      (ulonglong)
                                      ((byte)(&DAT_18059c158)[(dVar33 <= dVar30) + uVar14] + uVar5)]
                               * 0x18));
          }
          dVar41 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar33;
          dVar30 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar30;
          auVar50 = ZEXT1664(auVar49);
          dVar33 = (dVar48 - dVar41 * dVar41) - dVar30 * dVar30;
          if (0.0 <= dVar33) {
            dVar38 = dVar33 * dVar33 * dVar33 * dVar33 *
                     (dVar41 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c359)
                                      [(ulonglong)(byte)(&DAT_18059c159)[uVar14] + (ulonglong)uVar5]
                                * 0x18) +
                     dVar30 * *(double *)
                               (&DAT_18059bb40 +
                               (ulonglong)
                               (byte)(&DAT_18059c359)
                                     [(ulonglong)(byte)(&DAT_18059c159)[uVar14] + (ulonglong)uVar5]
                               * 0x18));
          }
          fVar47 = (float)((dVar26 + dVar40 + dVar38) * DAT_1804ff160) * DAT_1804fe5fc;
          if ((float)local_108._0_4_ <= fVar43) {
            bVar21 = local_140 <= uVar9;
            bVar22 = uVar9 < local_128;
            fVar25 = ((float)(longlong)(uVar12 - local_130) + DAT_1804fb6e8) / param_8;
            fVar25 = local_1b8 * local_1b8 + fVar25 * fVar25;
            uVar5 = (uint)uVar12;
            local_1d4 = (uint)(uVar12 >> 5) & 0x7ffffff;
            bVar23 = uVar12 < local_120;
            bVar24 = local_138 <= uVar12;
            local_1b4 = uVar5 & 0xffffffe0;
            iVar20 = local_1bc;
            auVar28 = local_108;
            do {
              fVar29 = fVar47 + auVar28._0_4_ / auVar42._0_4_;
              if (fVar29 * fVar29 + fVar25 <= auVar46._0_4_) {
                uVar19 = param_7 + iVar20;
                uVar8 = *(uint *)(param_1 + 4);
                uVar14 = (uVar9 & 0xffffffff) % (ulonglong)(uVar8 << 5);
                uVar2 = (uVar12 & 0xffffffff) % (ulonglong)(uVar8 << 5);
                puVar6 = (uint *)(*(longlong *)(param_1 + 0xb8) *
                                  ((ulonglong)local_1d4 % (ulonglong)uVar8) * 0x90d20 + 0x18 +
                                 ((ulonglong)local_1d8 % (ulonglong)uVar8) * 0x90d20 +
                                 *(longlong *)(param_1 + 0xb0));
                uVar10 = uVar19 - *puVar6;
                if (uVar19 < *puVar6) {
LAB_18048b612:
                  FUN_1800e05e0(param_1,&local_198,uVar9 & 0xffffffff,uVar12 & 0xffffffff,uVar19);
                }
                else if (uVar10 < (uint)(*(int *)(param_1 + 8) << 5)) {
                  lVar11 = *(longlong *)(param_1 + 0x10);
                  lVar7 = *(longlong *)(param_1 + 0x18) * lVar11;
                  uVar9 = local_1d0;
                  if (*(int *)(*(longlong *)(param_1 + 0x30) +
                               ((ulonglong)local_1d8 % (ulonglong)uVar8) * 4 +
                               ((ulonglong)local_1d4 % (ulonglong)uVar8) * lVar11 * 4 +
                              (ulonglong)(uVar10 >> 5) * lVar7 * 4) == -1) goto LAB_18048b612;
                  uVar8 = 0;
                  if (((uVar14 < (ulonglong)(lVar11 << 5)) &&
                      (uVar8 = 0, uVar2 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5))) &&
                     ((ulonglong)uVar10 < (ulonglong)(*(longlong *)(param_1 + 0x20) << 5))) {
                    uVar15 = (ulonglong)
                             *(uint *)(*(longlong *)(param_1 + 0x30) + (uVar14 >> 5) * 4 +
                                       lVar11 * (uVar2 >> 5) * 4 +
                                      lVar7 * (ulonglong)(uVar10 >> 5) * 4);
                    puVar6 = local_168;
                    if (uVar15 != 0xffffffff) {
                      puVar6 = (uint *)(((ulonglong)((uVar10 & 0x1f) << 10) |
                                        (ulonglong)(((uint)uVar2 & 0x1f) << 5) |
                                        (ulonglong)((uint)uVar14 & 0x1f) | uVar15 << 0xf) * 4 +
                                       *(longlong *)(param_1 + 0x28));
                    }
                    uVar8 = *puVar6;
                  }
                  if ((uVar19 < 0x1f5) && ((uVar8 >> 0x18 == 0x14 || (uVar8 >> 0x18 == 0)))) {
                    local_198 = CONCAT44(local_198._4_4_,0xa0000ff);
                  }
                  else {
                    local_198 = CONCAT44(local_198._4_4_,uVar8);
                  }
                }
                else if (uVar19 < 0x1f5) {
                  local_198 = CONCAT44(local_198._4_4_,0xa0000ff);
                }
                else {
                  local_198 = CONCAT44(local_198._4_4_,0xff);
                }
                if ((local_198._3_1_ < 0x15) && ((0x100401U >> (local_198._3_1_ & 0x1f) & 1) != 0))
                {
                  if ((param_4[8] == 1) &&
                     (uVar8 = (uVar19 >> 0x10 ^ uVar19 ^ 0x3d) * 9,
                     uVar8 = (uVar8 >> 4 ^ uVar8) * 0x27d4eb2d,
                     uVar8 = (uVar8 >> 0xf ^ uVar8) + uVar5,
                     uVar8 = (uVar8 >> 0x10 ^ uVar8 ^ 0x3d) * 9,
                     uVar8 = (uVar8 >> 4 ^ uVar8) * 0x27d4eb2d,
                     uVar8 = (uVar8 >> 0xf ^ uVar8) + local_1b0,
                     uVar8 = (uVar8 >> 0x10 ^ uVar8 ^ 0x3d) * 9,
                     uVar8 = (uVar8 >> 4 ^ uVar8) * 0x27d4eb2d, auVar49._4_4_ = DAT_1804fe6a4,
                     auVar49._0_4_ = DAT_1804fe6a4, auVar49._8_4_ = DAT_1804fe6a4,
                     auVar49._12_4_ = DAT_1804fe6a4, fVar29 = DAT_1804fe6a4,
                     ((uVar8 >> 0xf ^ uVar8) & 7) == 0)) {
LAB_18048b86a:
                    bVar16 = 0;
                    bVar13 = 0;
                    if ((!bVar23 && !bVar22) && (!bVar24 && !bVar21)) {
LAB_18048b87e:
                      bVar13 = 0;
                      uVar8 = *(uint *)(param_1 + 4);
                      bVar16 = 0;
                      uVar14 = (ulonglong)local_1d8 % (ulonglong)uVar8;
                      uVar2 = (ulonglong)local_1d4 % (ulonglong)uVar8;
                      puVar6 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar2 * 0x90d20 + 0x18 +
                                       uVar14 * 0x90d20 + *(longlong *)(param_1 + 0xb0));
                      uVar10 = uVar19 - *puVar6;
                      uVar9 = local_1d0;
                      if ((*puVar6 <= uVar19) &&
                         (bVar16 = 0, uVar10 < (uint)(*(int *)(param_1 + 8) << 5))) {
                        lVar11 = *(longlong *)(param_1 + 0x30);
                        lVar7 = *(longlong *)(param_1 + 0x10);
                        lVar17 = *(longlong *)(param_1 + 0x18) * lVar7;
                        if (*(int *)(lVar11 + uVar14 * 4 + uVar2 * lVar7 * 4 +
                                    (ulonglong)(uVar10 >> 5) * lVar17 * 4) == -1) {
                          FUN_1800e05e0(param_1,&local_198,local_1d0 & 0xffffffff,
                                        uVar12 & 0xffffffff,uVar19);
                          bVar13 = local_198._2_1_;
                          bVar16 = local_198._3_1_;
                        }
                        else {
                          uVar14 = (uVar12 & 0xffffffff) % (ulonglong)(uVar8 << 5);
                          uVar2 = (local_1d0 & 0xffffffff) % (ulonglong)(uVar8 << 5);
                          uVar8 = 0;
                          if (((uVar14 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5)) &&
                              (uVar8 = 0, uVar2 < (ulonglong)(lVar7 << 5))) &&
                             ((ulonglong)uVar10 < (ulonglong)(*(longlong *)(param_1 + 0x20) << 5)))
                          {
                            uVar15 = (ulonglong)
                                     *(uint *)(lVar11 + (uVar2 >> 5) * 4 + (uVar14 >> 5) * lVar7 * 4
                                              + lVar17 * (ulonglong)(uVar10 >> 5) * 4);
                            puVar6 = local_168;
                            if (uVar15 != 0xffffffff) {
                              puVar6 = (uint *)(((ulonglong)((uVar10 & 0x1f) << 10) |
                                                (ulonglong)(((uint)uVar14 & 0x1f) << 5) |
                                                (ulonglong)((uint)uVar2 & 0x1f) | uVar15 << 0xf) * 4
                                               + *(longlong *)(param_1 + 0x28));
                            }
                            uVar8 = *puVar6;
                          }
                          bVar16 = (byte)(uVar8 >> 0x18);
                          local_118 = lVar11;
                          if ((uVar19 < 0x1f5) && ((bVar16 == 0x14 || (bVar16 == 0)))) {
                            local_198 = CONCAT44(local_198._4_4_,0xa0000ff);
                            bVar13 = 0;
                            bVar16 = 10;
                          }
                          else {
                            local_198 = CONCAT44(local_198._4_4_,uVar8);
                            bVar13 = (byte)(uVar8 >> 0x10);
                          }
                        }
                        bVar13 = bVar13 & 1;
                      }
                    }
                  }
                  else {
                    uVar8 = *param_4;
                    uVar10 = param_4[4] - uVar8;
                    if ((uVar10 == 0) || (uVar19 < uVar8 || uVar19 - uVar8 == 0)) {
                      auVar49._8_8_ = 0;
                      auVar49._0_8_ = *(ulonglong *)(param_4 + 1);
                      fVar29 = (float)param_4[3];
                      goto LAB_18048b86a;
                    }
                    if (uVar19 < param_4[4]) {
                      fVar29 = (float)(uVar19 - uVar8) / (float)uVar10;
                      uVar14 = *(ulonglong *)(param_4 + 1);
                      auVar37._8_8_ = 0;
                      auVar37._0_8_ = uVar14;
                      auVar49 = vinsertps_avx(ZEXT416(param_4[5]),ZEXT416(param_4[6]),0x10);
                      auVar28 = vsubps_avx(auVar49,auVar37);
                      auVar49._0_4_ = (float)uVar14 + fVar29 * auVar28._0_4_;
                      auVar49._4_4_ = (float)(uVar14 >> 0x20) + fVar29 * auVar28._4_4_;
                      auVar49._8_4_ = fVar29 * auVar28._8_4_ + 0.0;
                      auVar49._12_4_ = fVar29 * auVar28._12_4_ + 0.0;
                      fVar29 = (float)param_4[3] + fVar29 * ((float)param_4[7] - (float)param_4[3]);
                      bVar16 = 0;
                      bVar13 = 0;
                      if ((bVar23 || bVar22) || (bVar24 || bVar21)) goto LAB_18048bac0;
                      goto LAB_18048b87e;
                    }
                    fVar29 = (float)param_4[7];
                    auVar49 = vinsertps_avx(ZEXT416(param_4[5]),ZEXT416(param_4[6]),0x10);
                    bVar16 = 0;
                    bVar13 = 0;
                    if ((!bVar23 && !bVar22) && (!bVar24 && !bVar21)) goto LAB_18048b87e;
                  }
LAB_18048bac0:
                  if ((bVar16 != 0x14) && ((bVar16 < 2 & bVar13) == 0)) {
                    auVar32._0_4_ = auVar49._0_4_ * DAT_1804fb6e8;
                    auVar32._4_4_ = auVar49._4_4_ * DAT_1804fb6e8;
                    auVar32._8_4_ = auVar49._8_4_ * DAT_1804fb6e8;
                    auVar32._12_4_ = auVar49._12_4_ * DAT_1804fb6e8;
                    auVar35._4_4_ = DAT_1804fef74;
                    auVar35._0_4_ = DAT_1804fef74;
                    auVar35._8_4_ = DAT_1804fef74;
                    auVar35._12_4_ = DAT_1804fef74;
                    auVar49 = vcmpps_avx(auVar35,auVar32,1);
                    auVar49 = vshufps_avx(auVar49,auVar49,0x50);
                    uVar8 = vmovmskpd_avx(auVar49);
                    auVar28 = auVar44._0_16_;
                    auVar49 = auVar28;
                    if ((uVar8 & 1) == 0) {
                      auVar49 = auVar32;
                    }
                    auVar27 = vmovshdup_avx(auVar32);
                    auVar31 = auVar28;
                    if ((uVar8 & 2) == 0) {
                      auVar31 = auVar27;
                    }
                    auVar36 = auVar45._0_16_;
                    auVar34 = vcmpss_avx(auVar32,auVar36,1);
                    auVar49 = vandnps_avx(auVar34,auVar49);
                    auVar27 = vcmpss_avx(auVar27,auVar36,1);
                    auVar27 = vandnps_avx(auVar27,auVar31);
                    auVar31 = vminss_avx(auVar28,ZEXT416((uint)(fVar29 * DAT_1804fb6e8)));
                    auVar28 = vcmpss_avx(ZEXT416((uint)(fVar29 * DAT_1804fb6e8)),auVar36,1);
                    auVar28 = vandnps_avx(auVar28,auVar31);
                    local_1dc = (undefined1)(int)auVar49._0_4_;
                    local_1db = (undefined1)(int)auVar27._0_4_;
                    local_1da = (undefined1)(int)auVar28._0_4_;
                    local_1d9 = bVar18;
                    if ((!bVar23 && !bVar22) && (!bVar24 && !bVar21)) {
                      uVar8 = *(uint *)(param_1 + 4);
                      uVar14 = (ulonglong)local_1d4;
                      lVar11 = ((ulonglong)local_1d8 % (ulonglong)uVar8) * 0x90d20;
                      uVar10 = *(uint *)(*(longlong *)(param_1 + 0xb8) * (uVar14 % (ulonglong)uVar8)
                                         * 0x90d20 + 0x18 + *(longlong *)(param_1 + 0xb0) + lVar11);
                      if ((uVar10 <= uVar19) &&
                         (uVar19 - uVar10 < (uint)(*(int *)(param_1 + 8) << 5))) {
                        uVar2 = (uVar9 & 0xffffffff) % (ulonglong)(uVar8 << 5);
                        uVar15 = (uVar12 & 0xffffffff) % (ulonglong)(uVar8 << 5);
                        local_1a4 = (uint)uVar2 & 0xffffffe0;
                        local_1a8 = (uint)uVar15 & 0xffffffe0;
                        local_19c = local_1c0;
                        local_1a0 = local_1b4;
                        local_190 = &local_19c;
                        local_188 = &local_1a4;
                        local_180 = &local_1a0;
                        local_178 = &local_1a8;
                        local_170 = &local_1ac;
                        local_1ac = uVar10;
                        local_198 = param_1;
                        cVar4 = FUN_180114510(local_148,uVar2,uVar15,uVar19 - uVar10,&local_1dc,
                                              &local_198);
                        if (cVar4 == '\0') {
                          lVar11 = lVar11 + *(longlong *)(param_1 + 0xb0);
                          lVar7 = (uVar14 % (ulonglong)uVar8) * *(longlong *)(param_1 + 0xb8) *
                                  0x90d20;
                          iVar1 = *(int *)(lVar7 + 0x1c + lVar11);
                          *(int *)(lVar7 + 0x1c + lVar11) = iVar1 + 1;
                          if (iVar1 == 0) {
                            lVar11 = lVar11 + lVar7;
                            *(int *)(lVar11 + 0x20) = (int)uVar9;
                            *(uint *)(lVar11 + 0x24) = uVar5;
                            *(uint *)(lVar11 + 0x28) = uVar19;
                          }
                        }
                      }
                    }
                  }
                }
              }
              auVar49 = auVar50._0_16_;
              iVar20 = iVar20 + 1;
              auVar28._0_4_ = (float)iVar20;
              auVar28._4_12_ = auVar42._4_12_;
            } while (auVar28._0_4_ <= fVar43);
          }
          uVar12 = uVar12 + 1;
          auVar50 = ZEXT1664(auVar49);
        } while ((int)local_110 != (int)uVar12);
        uVar9 = uVar9 + 1;
      } while (local_1c4 != (uint)uVar9);
    }
  }
  return;
}


