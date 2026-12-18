// FUN_180485d30 @ 180485d30 size 6189
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180485d30(longlong param_1,int param_2,int param_3,uint *param_4,uint param_5,uint param_6,
                  int param_7,float param_8,float param_9)

{
  int iVar1;
  ulonglong uVar2;
  double dVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int iVar15;
  ulonglong uVar16;
  byte bVar17;
  byte bVar18;
  uint uVar19;
  ulonglong uVar20;
  uint uVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  float fVar26;
  double dVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar30;
  double dVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  double dVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  float fVar46;
  undefined1 auVar47 [64];
  float fVar48;
  undefined1 auVar49 [64];
  float fVar50;
  undefined1 auVar51 [16];
  undefined1 auVar52 [64];
  undefined1 auVar53 [16];
  undefined1 in_ZMM14 [64];
  undefined1 auVar54 [64];
  undefined1 local_20c;
  undefined1 local_20b;
  undefined1 local_20a;
  undefined1 local_209;
  ulonglong local_208;
  uint local_200;
  uint local_1fc;
  uint *local_1f8;
  uint local_1ec;
  uint local_1e8;
  uint local_1e4;
  uint local_1e0;
  uint local_1dc;
  undefined8 local_1d8;
  uint *local_1d0;
  uint *local_1c8;
  uint *local_1c0;
  uint *local_1b8;
  uint *local_1b0;
  uint local_1a8;
  uint local_1a4;
  int local_1a0;
  uint local_19c;
  uint *local_198;
  ulonglong local_190;
  ulonglong local_188;
  uint local_17c;
  uint local_178;
  float local_174;
  int local_170;
  uint local_16c;
  double local_168;
  longlong local_160;
  ulonglong local_158;
  ulonglong local_150;
  ulonglong local_148;
  ulonglong local_140;
  ulonglong local_138;
  ulonglong local_130;
  ulonglong local_128;
  ulonglong local_120;
  ulonglong local_118;
  ulonglong local_110;
  undefined1 local_108 [16];
  undefined1 local_f8 [144];
  undefined1 local_68 [16];
  
  local_68 = in_ZMM14._0_16_;
  uVar21 = (uint)(longlong)(param_8 + DAT_1804fb6e8);
  uVar5 = param_5 + ~uVar21;
  local_17c = uVar21 + param_5 + 2;
  if (uVar5 < local_17c) {
    uVar9 = ~uVar21 + param_6;
    uVar21 = uVar21 + 2 + param_6;
    local_118 = (ulonglong)uVar21;
    if (uVar9 < uVar21) {
      local_160 = param_1 + 0x10;
      local_198 = (uint *)(param_1 + 0xa0);
      local_168 = (double)param_8;
      iVar15 = (int)(DAT_1804fba18 - param_9);
      local_130 = CONCAT44((int)((ulonglong)local_198 >> 0x20),iVar15);
      fVar48 = param_9 + DAT_1804fbfd8;
      local_108 = vcvtdq2ps_avx(ZEXT416((uint)(int)(DAT_1804fba18 - param_9)));
      local_138 = (ulonglong)param_6;
      local_150 = (ulonglong)param_5;
      local_120 = (ulonglong)(uint)(param_3 * 0x20);
      local_140 = (ulonglong)(param_3 * 0x20 + 0x20);
      local_128 = (ulonglong)(uint)(param_2 * 0x20);
      local_148 = (ulonglong)(param_2 * 0x20 + 0x20);
      local_158 = (ulonglong)uVar9;
      uVar16 = (ulonglong)uVar5;
      local_178 = iVar15 + -1 + param_7;
      auVar54 = ZEXT1664(CONCAT412(DAT_1804fe6a4,
                                   CONCAT48(DAT_1804fe6a4,CONCAT44(DAT_1804fe6a4,DAT_1804fe6a4))));
      auVar47 = ZEXT464(DAT_1804fe6a4);
      auVar49 = ZEXT464(DAT_1804fef74);
      auVar52 = ZEXT1664(ZEXT816(0) << 0x40);
      fVar50 = DAT_1804fb6e8;
      local_1f8 = param_4;
      do {
        local_f8._0_8_ = ((double)(longlong)uVar16 + (double)(longlong)uVar16) / local_168;
        local_174 = (fVar50 + (float)(longlong)(uVar16 - local_150)) / param_8;
        local_200 = (uint)(uVar16 >> 5) & 0x7ffffff;
        uVar5 = (uint)uVar16;
        local_1a0 = uVar5 + 0x4d2;
        local_1a8 = uVar5 & 0xffffffe0;
        local_110 = (ulonglong)(uVar5 + 0x2e2);
        local_f8._8_8_ = local_f8._0_8_;
        uVar13 = local_158;
        do {
          dVar45 = DAT_1804fb580;
          if (*(int *)(*(longlong *)
                        ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c) <
              DAT_18059c578) {
            FUN_1804eec14(&DAT_18059c578);
            auVar36 = auVar54._0_16_;
            auVar32 = auVar52._0_16_;
            auVar28 = auVar49._0_16_;
            auVar29 = auVar47._0_16_;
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
                bVar17 = (&DAT_18059c058)[(uint)lVar11 & 0xfe];
                (&DAT_18059c158)[lVar11] = bVar17;
                (&DAT_18059c358)[lVar11] = bVar17 + (bVar17 / 3 & 0xfc) * -3;
                bVar17 = (&DAT_18059c058)[(uint)lVar11 + 1 & 0xff];
                (&DAT_18059c159)[lVar11] = bVar17;
                (&DAT_18059c359)[lVar11] = bVar17 + (bVar17 / 3 & 0xfc) * -3;
                lVar11 = lVar11 + 2;
              } while (lVar11 != 0x200);
              auVar47 = ZEXT1664(auVar29);
              auVar49 = ZEXT1664(auVar28);
              auVar52 = ZEXT1664(auVar32);
              auVar54 = ZEXT1664(auVar36);
              _Init_thread_footer(&DAT_18059c578);
            }
          }
          dVar27 = ((double)(longlong)uVar13 + (double)(longlong)uVar13) / local_168;
          auVar32._0_8_ =
               ((double)local_f8._0_8_ * _DAT_1804ff140 + dVar27 * _DAT_1804ff130) * _DAT_1804ff150;
          auVar32._8_8_ =
               ((double)local_f8._8_8_ * _UNK_1804ff148 + dVar27 * _UNK_1804ff138) * _UNK_1804ff158;
          auVar29 = vshufpd_avx(auVar32,auVar32,1);
          dVar27 = (auVar32._0_8_ + auVar29._0_8_) * DAT_18059c558;
          auVar28._0_8_ = auVar32._0_8_ + dVar27;
          auVar28._8_8_ = auVar32._8_8_ + dVar27;
          auVar36._0_4_ = (int)auVar28._0_8_;
          auVar36._4_4_ = (int)auVar28._8_8_;
          auVar36._8_8_ = 0;
          auVar29 = vcvtdq2pd_avx(auVar36);
          auVar29 = vcmppd_avx(auVar28,auVar29,1);
          auVar29 = vshufps_avx(auVar29,auVar29,0xe8);
          auVar28 = vpaddd_avx(auVar29,auVar36);
          dVar27 = DAT_18059c560 * (double)(int)(auVar28._0_4_ + auVar28._4_4_);
          auVar29 = vcvtdq2pd_avx(auVar28);
          auVar39._8_8_ = dVar27;
          auVar39._0_8_ = dVar27;
          auVar29 = vsubpd_avx(auVar29,auVar39);
          auVar32 = vsubpd_avx(auVar32,auVar29);
          auVar29 = vshufpd_avx(auVar32,auVar32,1);
          dVar35 = auVar32._0_8_;
          dVar31 = auVar29._0_8_;
          dVar27 = 0.0;
          if (dVar35 <= dVar31) {
            dVar43 = dVar45;
            dVar45 = 0.0;
          }
          else {
            dVar43 = 0.0;
          }
          uVar21 = auVar28._0_4_ & 0xff;
          uVar20 = (ulonglong)(auVar28._4_4_ & 0xff);
          dVar44 = (DAT_1804fb5c8 - dVar35 * dVar35) - dVar31 * dVar31;
          if (0.0 <= dVar44) {
            dVar27 = dVar44 * dVar44 * dVar44 * dVar44 *
                     (dVar35 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)uVar21 + (ulonglong)(byte)(&DAT_18059c158)[uVar20]
                                      ] * 0x18) +
                     dVar31 * *(double *)
                               (&DAT_18059bb40 +
                               (ulonglong)
                               (byte)(&DAT_18059c358)
                                     [(ulonglong)uVar21 + (ulonglong)(byte)(&DAT_18059c158)[uVar20]]
                               * 0x18));
          }
          dVar45 = DAT_18059c560 + (dVar35 - dVar45);
          dVar43 = DAT_18059c560 + (dVar31 - dVar43);
          dVar3 = (DAT_1804fb5c8 - dVar45 * dVar45) - dVar43 * dVar43;
          dVar42 = 0.0;
          dVar44 = 0.0;
          if (0.0 <= dVar3) {
            dVar44 = dVar3 * dVar3 * dVar3 * dVar3 *
                     (dVar45 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)(dVar31 < dVar35) +
                                       (ulonglong)
                                       ((byte)(&DAT_18059c158)[(dVar35 <= dVar31) + uVar20] + uVar21
                                       )] * 0x18) +
                     dVar43 * *(double *)
                               (&DAT_18059bb40 +
                               (ulonglong)
                               (byte)(&DAT_18059c358)
                                     [(ulonglong)(dVar31 < dVar35) +
                                      (ulonglong)
                                      ((byte)(&DAT_18059c158)[(dVar35 <= dVar31) + uVar20] + uVar21)
                                     ] * 0x18));
          }
          dVar45 = DAT_18059c560 + DAT_18059c560 + dVar35 + DAT_1804fb630;
          dVar31 = DAT_18059c560 + DAT_18059c560 + dVar31 + DAT_1804fb630;
          dVar35 = (DAT_1804fb5c8 - dVar45 * dVar45) - dVar31 * dVar31;
          if (0.0 <= dVar35) {
            dVar42 = dVar35 * dVar35 * dVar35 * dVar35 *
                     (dVar45 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c359)
                                      [(ulonglong)(byte)(&DAT_18059c159)[uVar20] + (ulonglong)uVar21
                                      ] * 0x18) +
                     dVar31 * *(double *)
                               (&DAT_18059bb40 +
                               (ulonglong)
                               (byte)(&DAT_18059c359)
                                     [(ulonglong)(byte)(&DAT_18059c159)[uVar20] + (ulonglong)uVar21]
                               * 0x18));
          }
          fVar46 = (float)((dVar27 + dVar44 + dVar42) * DAT_1804ff160) * DAT_1804fe5fc;
          if ((float)local_108._0_4_ <= fVar48) {
            bVar22 = local_148 <= uVar16;
            bVar23 = uVar16 < local_128;
            fVar26 = (fVar50 + (float)(longlong)(uVar13 - local_138)) / param_8;
            fVar26 = local_174 * local_174 + fVar26 * fVar26;
            local_1fc = (uint)(uVar13 >> 5) & 0x7ffffff;
            bVar24 = uVar13 < local_120;
            bVar25 = local_140 <= uVar13;
            local_1a4 = (uint)uVar13 & 0xffffffe0;
            local_170 = (uint)uVar13 + 0x7c9;
            local_188 = (ulonglong)local_178;
            local_190 = local_130;
            local_208 = uVar13;
            auVar29 = local_108;
            do {
              fVar30 = fVar46 + auVar29._0_4_ / param_9;
              if (fVar26 + fVar30 * fVar30 <= DAT_1804fb290) {
                local_19c = (int)local_190 + param_7;
                uVar21 = *(uint *)(param_1 + 4);
                uVar20 = (uVar16 & 0xffffffff) % (ulonglong)(uVar21 << 5);
                uVar2 = (uVar13 & 0xffffffff) % (ulonglong)(uVar21 << 5);
                puVar8 = (uint *)(*(longlong *)(param_1 + 0xb8) *
                                  ((ulonglong)local_1fc % (ulonglong)uVar21) * 0x90d20 + 0x18 +
                                 ((ulonglong)local_200 % (ulonglong)uVar21) * 0x90d20 +
                                 *(longlong *)(param_1 + 0xb0));
                uVar9 = local_19c - *puVar8;
                if (local_19c < *puVar8) {
                  FUN_1800e05e0(param_1,&local_1d8,uVar16 & 0xffffffff,uVar13 & 0xffffffff,local_19c
                               );
                }
                else if (uVar9 < (uint)(*(int *)(param_1 + 8) << 5)) {
                  lVar11 = *(longlong *)(param_1 + 0x10);
                  lVar7 = *(longlong *)(param_1 + 0x18) * lVar11;
                  if (*(int *)(*(longlong *)(param_1 + 0x30) +
                               ((ulonglong)local_200 % (ulonglong)uVar21) * 4 +
                               ((ulonglong)local_1fc % (ulonglong)uVar21) * lVar11 * 4 +
                              (ulonglong)(uVar9 >> 5) * lVar7 * 4) == -1) {
                    FUN_1800e05e0(param_1,&local_1d8,uVar16 & 0xffffffff,uVar13 & 0xffffffff,
                                  local_19c);
                    param_4 = local_1f8;
                  }
                  else {
                    uVar21 = 0;
                    if (((uVar20 < (ulonglong)(lVar11 << 5)) &&
                        (uVar2 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5))) &&
                       ((ulonglong)uVar9 < (ulonglong)(*(longlong *)(param_1 + 0x20) << 5))) {
                      uVar14 = (ulonglong)
                               *(uint *)(*(longlong *)(param_1 + 0x30) + (uVar20 >> 5) * 4 +
                                         lVar11 * (uVar2 >> 5) * 4 +
                                        lVar7 * (ulonglong)(uVar9 >> 5) * 4);
                      puVar8 = local_198;
                      if (uVar14 != 0xffffffff) {
                        puVar8 = (uint *)(((ulonglong)((uVar9 & 0x1f) << 10) |
                                          (ulonglong)(((uint)uVar2 & 0x1f) << 5) |
                                          (ulonglong)((uint)uVar20 & 0x1f) | uVar14 << 0xf) * 4 +
                                         *(longlong *)(param_1 + 0x28));
                      }
                      uVar21 = *puVar8;
                    }
                    param_4 = local_1f8;
                    if ((local_19c < 0x1f5) && ((uVar21 >> 0x18 == 0x14 || (uVar21 >> 0x18 == 0))))
                    {
                      local_1d8 = CONCAT44(local_1d8._4_4_,0xa0000ff);
                    }
                    else {
                      local_1d8 = CONCAT44(local_1d8._4_4_,uVar21);
                    }
                  }
                }
                else if (local_19c < 0x1f5) {
                  local_1d8 = CONCAT44(local_1d8._4_4_,0xa0000ff);
                }
                else {
                  local_1d8 = CONCAT44(local_1d8._4_4_,0xff);
                }
                uVar21 = local_19c;
                if ((local_1d8._3_1_ < 0x15) && ((0x100401U >> (local_1d8._3_1_ & 0x1f) & 1) != 0))
                {
                  if (param_4[8] == 1) {
                    uVar9 = (local_19c >> 0x10 ^ local_19c ^ 0x3d) * 9;
                    uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
                    uVar9 = (uVar9 >> 0xf ^ uVar9) + (int)uVar13;
                    uVar9 = (uVar9 >> 0x10 ^ uVar9 ^ 0x3d) * 9;
                    uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
                    uVar9 = (uVar9 >> 0xf ^ uVar9) + local_1a0;
                    uVar9 = (uVar9 >> 0x10 ^ uVar9 ^ 0x3d) * 9;
                    uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
                    fVar30 = auVar47._0_4_;
                    auVar51 = auVar54._0_16_;
                    if (((uVar9 >> 0xf ^ uVar9) & 7) != 0) goto LAB_180486497;
LAB_18048663c:
                    bVar18 = 0;
                    bVar17 = 0;
                    if ((!bVar24 && !bVar23) && (!bVar25 && !bVar22)) {
LAB_180486650:
                      bVar17 = 0;
                      uVar9 = *(uint *)(param_1 + 4);
                      bVar18 = 0;
                      uVar20 = (ulonglong)local_200 % (ulonglong)uVar9;
                      uVar2 = (ulonglong)local_1fc % (ulonglong)uVar9;
                      puVar8 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar2 * 0x90d20 + 0x18 +
                                       uVar20 * 0x90d20 + *(longlong *)(param_1 + 0xb0));
                      uVar6 = local_19c - *puVar8;
                      if ((*puVar8 <= local_19c) &&
                         (bVar18 = 0, uVar6 < (uint)(*(int *)(param_1 + 8) << 5))) {
                        lVar11 = *(longlong *)(param_1 + 0x10);
                        lVar7 = *(longlong *)(param_1 + 0x18) * lVar11;
                        if (*(int *)(*(longlong *)(param_1 + 0x30) + uVar20 * 4 + uVar2 * lVar11 * 4
                                    + (ulonglong)(uVar6 >> 5) * lVar7 * 4) == -1) {
                          FUN_1800e05e0(param_1,&local_1d8,uVar16 & 0xffffffff,uVar13 & 0xffffffff,
                                        local_19c);
                          bVar17 = local_1d8._2_1_;
                          bVar18 = local_1d8._3_1_;
                        }
                        else {
                          uVar10 = 0;
                          uVar20 = (uVar13 & 0xffffffff) % (ulonglong)(uVar9 << 5);
                          uVar2 = (uVar16 & 0xffffffff) % (ulonglong)(uVar9 << 5);
                          if (((uVar20 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5)) &&
                              (uVar2 < (ulonglong)(lVar11 << 5))) &&
                             ((ulonglong)uVar6 < (ulonglong)(*(longlong *)(param_1 + 0x20) << 5))) {
                            uVar14 = (ulonglong)
                                     *(uint *)(*(longlong *)(param_1 + 0x30) + (uVar2 >> 5) * 4 +
                                               (uVar20 >> 5) * lVar11 * 4 +
                                              lVar7 * (ulonglong)(uVar6 >> 5) * 4);
                            puVar8 = local_198;
                            if (uVar14 != 0xffffffff) {
                              puVar8 = (uint *)(((ulonglong)((uVar6 & 0x1f) << 10) |
                                                (ulonglong)(((uint)uVar20 & 0x1f) << 5) |
                                                (ulonglong)((uint)uVar2 & 0x1f) | uVar14 << 0xf) * 4
                                               + *(longlong *)(param_1 + 0x28));
                            }
                            uVar10 = *puVar8;
                          }
                          bVar18 = (byte)(uVar10 >> 0x18);
                          if ((local_19c < 0x1f5) && ((bVar18 == 0x14 || (bVar18 == 0)))) {
                            local_1d8 = CONCAT44(local_1d8._4_4_,0xa0000ff);
                            bVar17 = 0;
                            bVar18 = 10;
                          }
                          else {
                            local_1d8 = CONCAT44(local_1d8._4_4_,uVar10);
                            bVar17 = (byte)(uVar10 >> 0x10);
                          }
                        }
                        bVar17 = bVar17 & 1;
                      }
                    }
                  }
                  else {
LAB_180486497:
                    uVar9 = *param_4;
                    uVar6 = param_4[4] - uVar9;
                    if ((uVar6 == 0) || (local_19c < uVar9 || local_19c - uVar9 == 0)) {
                      auVar51._8_8_ = 0;
                      auVar51._0_8_ = *(ulonglong *)(param_4 + 1);
                      fVar30 = (float)param_4[3];
                      goto LAB_18048663c;
                    }
                    if (local_19c < param_4[4]) {
                      fVar30 = (float)(local_19c - uVar9) / (float)uVar6;
                      uVar20 = *(ulonglong *)(param_4 + 1);
                      auVar40._8_8_ = 0;
                      auVar40._0_8_ = uVar20;
                      auVar29 = vinsertps_avx(ZEXT416(param_4[5]),ZEXT416(param_4[6]),0x10);
                      auVar29 = vsubps_avx(auVar29,auVar40);
                      auVar51._0_4_ = (float)uVar20 + fVar30 * auVar29._0_4_;
                      auVar51._4_4_ = (float)(uVar20 >> 0x20) + fVar30 * auVar29._4_4_;
                      auVar51._8_4_ = fVar30 * auVar29._8_4_ + 0.0;
                      auVar51._12_4_ = fVar30 * auVar29._12_4_ + 0.0;
                      fVar30 = (float)param_4[3] + fVar30 * ((float)param_4[7] - (float)param_4[3]);
                      bVar18 = 0;
                      bVar17 = 0;
                      if ((bVar24 || bVar23) || (bVar25 || bVar22)) goto LAB_1804868f0;
                      goto LAB_180486650;
                    }
                    fVar30 = (float)param_4[7];
                    auVar51 = vinsertps_avx(ZEXT416(param_4[5]),ZEXT416(param_4[6]),0x10);
                    bVar18 = 0;
                    bVar17 = 0;
                    if ((!bVar24 && !bVar23) && (!bVar25 && !bVar22)) goto LAB_180486650;
                  }
LAB_1804868f0:
                  if ((bVar18 != 0x14) && ((bVar18 < 2 & bVar17) == 0)) {
                    auVar33._0_4_ = auVar51._0_4_ * DAT_1804fb6e8;
                    auVar33._4_4_ = auVar51._4_4_ * DAT_1804fb6e8;
                    auVar33._8_4_ = auVar51._8_4_ * DAT_1804fb6e8;
                    auVar33._12_4_ = auVar51._12_4_ * DAT_1804fb6e8;
                    auVar37._4_4_ = DAT_1804fef74;
                    auVar37._0_4_ = DAT_1804fef74;
                    auVar37._8_4_ = DAT_1804fef74;
                    auVar37._12_4_ = DAT_1804fef74;
                    auVar29 = vcmpps_avx(auVar37,auVar33,1);
                    auVar29 = vshufps_avx(auVar29,auVar29,0x50);
                    uVar9 = vmovmskpd_avx(auVar29);
                    auVar28 = auVar49._0_16_;
                    auVar29 = auVar28;
                    if ((uVar9 & 1) == 0) {
                      auVar29 = auVar33;
                    }
                    auVar32 = vmovshdup_avx(auVar33);
                    auVar36 = auVar28;
                    if ((uVar9 & 2) == 0) {
                      auVar36 = auVar32;
                    }
                    auVar51 = auVar52._0_16_;
                    auVar39 = vcmpss_avx(auVar33,auVar51,1);
                    auVar29 = vandnps_avx(auVar39,auVar29);
                    auVar32 = vcmpss_avx(auVar32,auVar51,1);
                    auVar32 = vandnps_avx(auVar32,auVar36);
                    auVar36 = vminss_avx(auVar28,ZEXT416((uint)(fVar50 * fVar30)));
                    auVar28 = vcmpss_avx(ZEXT416((uint)(fVar50 * fVar30)),auVar51,1);
                    auVar28 = vandnps_avx(auVar28,auVar36);
                    local_20c = (undefined1)(int)auVar29._0_4_;
                    local_20b = (undefined1)(int)auVar32._0_4_;
                    local_20a = (undefined1)(int)auVar28._0_4_;
                    local_209 = 4;
                    uVar13 = local_208;
                    if ((!bVar24 && !bVar23) && (!bVar25 && !bVar22)) {
                      uVar9 = *(uint *)(param_1 + 4);
                      uVar20 = (ulonglong)local_1fc;
                      lVar11 = ((ulonglong)local_200 % (ulonglong)uVar9) * 0x90d20;
                      uVar6 = *(uint *)(*(longlong *)(param_1 + 0xb8) * (uVar20 % (ulonglong)uVar9)
                                        * 0x90d20 + 0x18 + *(longlong *)(param_1 + 0xb0) + lVar11);
                      if ((uVar6 <= uVar21) && (uVar21 - uVar6 < (uint)(*(int *)(param_1 + 8) << 5))
                         ) {
                        uVar13 = (uVar16 & 0xffffffff) % (ulonglong)(uVar9 << 5);
                        uVar2 = (local_208 & 0xffffffff) % (ulonglong)(uVar9 << 5);
                        local_1e4 = (uint)uVar13 & 0xffffffe0;
                        local_1e8 = (uint)uVar2 & 0xffffffe0;
                        local_1dc = local_1a8;
                        local_1e0 = local_1a4;
                        local_1d0 = &local_1dc;
                        local_1c8 = &local_1e4;
                        local_1c0 = &local_1e0;
                        local_1b8 = &local_1e8;
                        local_1b0 = &local_1ec;
                        local_1ec = uVar6;
                        local_1d8 = param_1;
                        cVar4 = FUN_180114510(local_160,uVar13,uVar2,uVar21 - uVar6,&local_20c,
                                              &local_1d8);
                        uVar13 = local_208;
                        if (cVar4 == '\0') {
                          lVar11 = lVar11 + *(longlong *)(param_1 + 0xb0);
                          lVar7 = (uVar20 % (ulonglong)uVar9) * *(longlong *)(param_1 + 0xb8) *
                                  0x90d20;
                          iVar15 = *(int *)(lVar7 + 0x1c + lVar11);
                          *(int *)(lVar7 + 0x1c + lVar11) = iVar15 + 1;
                          if (iVar15 == 0) {
                            lVar11 = lVar11 + lVar7;
                            *(uint *)(lVar11 + 0x20) = uVar5;
                            *(int *)(lVar11 + 0x24) = (int)local_208;
                            *(uint *)(lVar11 + 0x28) = uVar21;
                          }
                        }
                      }
                    }
                  }
                  uVar21 = (uVar21 >> 0x10 ^ uVar21 ^ 0x3d) * 9;
                  uVar9 = (uVar21 >> 4 ^ uVar21) * 0x27d4eb2d;
                  uVar9 = uVar9 >> 0xf ^ uVar9;
                  uVar21 = uVar9 + (int)uVar13;
                  uVar21 = (uVar21 >> 0x10 ^ uVar21 ^ 0x3d) * 9;
                  uVar6 = (uVar21 >> 4 ^ uVar21) * 0x27d4eb2d;
                  uVar6 = uVar6 >> 0xf ^ uVar6;
                  uVar21 = (uVar6 + uVar5 >> 0x10 ^ uVar6 + uVar5 ^ 0x3d) * 9;
                  uVar21 = (uVar21 >> 4 ^ uVar21) * 0x27d4eb2d;
                  uVar21 = uVar21 >> 0xf ^ uVar21;
                  if (((uVar21 * -0x33333333 >> 2 | uVar21 * 0x40000000) < 0xccccccd) &&
                     (uVar21 = (int)local_110 + uVar6, uVar21 = (uVar21 >> 0x10 ^ uVar21 ^ 0x3d) * 9
                     , uVar21 = (uVar21 >> 4 ^ uVar21) * 0x27d4eb2d,
                     uVar21 = (uVar21 >> 0xf ^ uVar21) % 10, uVar21 != 0)) {
                    uVar9 = uVar9 + local_170;
                    uVar9 = (uVar9 >> 0x10 ^ uVar9 ^ 0x3d) * 9;
                    uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
                    uVar9 = (uVar9 >> 0xf ^ uVar9) + uVar5;
                    uVar9 = (uVar9 >> 0x10 ^ uVar9 ^ 0x3d) * 9;
                    uVar10 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
                    uVar9 = (uVar6 + local_1a0 >> 0x10 ^ uVar6 + local_1a0 ^ 0x3d) * 9;
                    uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
                    iVar15 = 0;
                    local_16c = (uVar9 >> 0xf ^ uVar9) & 7;
                    do {
                      uVar14 = local_208;
                      uVar6 = (int)local_188 + iVar15;
                      uVar9 = *(uint *)(param_1 + 4);
                      uVar20 = (uVar16 & 0xffffffff) % (ulonglong)(uVar9 << 5);
                      uVar2 = (uVar13 & 0xffffffff) % (ulonglong)(uVar9 << 5);
                      puVar8 = (uint *)(*(longlong *)(param_1 + 0xb8) *
                                        ((ulonglong)local_1fc % (ulonglong)uVar9) * 0x90d20 + 0x18 +
                                       ((ulonglong)local_200 % (ulonglong)uVar9) * 0x90d20 +
                                       *(longlong *)(param_1 + 0xb0));
                      uVar12 = uVar6 - *puVar8;
                      if (uVar6 < *puVar8) {
                        FUN_1800e05e0(param_1,&local_1d8,uVar16 & 0xffffffff,uVar13 & 0xffffffff,
                                      uVar6);
                        uVar14 = uVar13;
                      }
                      else if (uVar12 < (uint)(*(int *)(param_1 + 8) << 5)) {
                        lVar11 = *(longlong *)(param_1 + 0x10);
                        lVar7 = *(longlong *)(param_1 + 0x18) * lVar11;
                        if (*(int *)(*(longlong *)(param_1 + 0x30) +
                                     ((ulonglong)local_200 % (ulonglong)uVar9) * 4 +
                                     ((ulonglong)local_1fc % (ulonglong)uVar9) * lVar11 * 4 +
                                    (ulonglong)(uVar12 >> 5) * lVar7 * 4) == -1) {
                          FUN_1800e05e0(param_1,&local_1d8,uVar16 & 0xffffffff,
                                        local_208 & 0xffffffff,uVar6);
                          param_4 = local_1f8;
                        }
                        else {
                          uVar9 = 0;
                          if (((uVar20 < (ulonglong)(lVar11 << 5)) &&
                              (uVar2 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5))) &&
                             ((ulonglong)uVar12 < (ulonglong)(*(longlong *)(param_1 + 0x20) << 5)))
                          {
                            uVar13 = (ulonglong)
                                     *(uint *)(*(longlong *)(param_1 + 0x30) + (uVar20 >> 5) * 4 +
                                               lVar11 * (uVar2 >> 5) * 4 +
                                              lVar7 * (ulonglong)(uVar12 >> 5) * 4);
                            puVar8 = local_198;
                            if (uVar13 != 0xffffffff) {
                              puVar8 = (uint *)(((ulonglong)((uVar12 & 0x1f) << 10) |
                                                (ulonglong)(((uint)uVar2 & 0x1f) << 5) |
                                                (ulonglong)((uint)uVar20 & 0x1f) | uVar13 << 0xf) *
                                                4 + *(longlong *)(param_1 + 0x28));
                            }
                            uVar9 = *puVar8;
                          }
                          param_4 = local_1f8;
                          if ((uVar6 < 0x1f5) && ((uVar9 >> 0x18 == 0x14 || (uVar9 >> 0x18 == 0))))
                          {
                            local_1d8 = CONCAT44(local_1d8._4_4_,0xa0000ff);
                          }
                          else {
                            local_1d8 = CONCAT44(local_1d8._4_4_,uVar9);
                          }
                        }
                      }
                      else if (uVar6 < 0x1f5) {
                        local_1d8 = CONCAT44(local_1d8._4_4_,0xa0000ff);
                      }
                      else {
                        local_1d8 = CONCAT44(local_1d8._4_4_,0xff);
                      }
                      uVar20 = local_208;
                      uVar13 = uVar14;
                      if ((local_1d8._3_1_ < 0x15) &&
                         ((0x100401U >> (local_1d8._3_1_ & 0x1f) & 1) != 0)) {
                        if (param_4[8] == 1) {
                          fVar30 = auVar47._0_4_;
                          auVar53 = auVar54._0_16_;
                          if (local_16c != 0) goto LAB_180486d4c;
LAB_180486eec:
                          bVar17 = 0;
                          bVar18 = 0;
                          if ((!bVar24 && !bVar23) && (!bVar25 && !bVar22)) {
LAB_180486f00:
                            bVar18 = 0;
                            uVar9 = *(uint *)(param_1 + 4);
                            bVar17 = 0;
                            uVar13 = (ulonglong)local_200 % (ulonglong)uVar9;
                            uVar2 = (ulonglong)local_1fc % (ulonglong)uVar9;
                            puVar8 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar2 * 0x90d20 + 0x18
                                             + uVar13 * 0x90d20 + *(longlong *)(param_1 + 0xb0));
                            uVar12 = uVar6 - *puVar8;
                            if ((*puVar8 <= uVar6) &&
                               (bVar17 = 0, uVar12 < (uint)(*(int *)(param_1 + 8) << 5))) {
                              lVar11 = *(longlong *)(param_1 + 0x10);
                              lVar7 = *(longlong *)(param_1 + 0x18) * lVar11;
                              if (*(int *)(*(longlong *)(param_1 + 0x30) + uVar13 * 4 +
                                           uVar2 * lVar11 * 4 + (ulonglong)(uVar12 >> 5) * lVar7 * 4
                                          ) == -1) {
                                FUN_1800e05e0(param_1,&local_1d8,uVar16 & 0xffffffff,
                                              local_208 & 0xffffffff,uVar6);
                                bVar18 = local_1d8._2_1_;
                                bVar17 = local_1d8._3_1_;
                              }
                              else {
                                uVar19 = 0;
                                uVar13 = (local_208 & 0xffffffff) % (ulonglong)(uVar9 << 5);
                                uVar2 = (uVar16 & 0xffffffff) % (ulonglong)(uVar9 << 5);
                                if (uVar13 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5)) {
                                  if ((uVar2 < (ulonglong)(lVar11 << 5)) &&
                                     ((ulonglong)uVar12 <
                                      (ulonglong)(*(longlong *)(param_1 + 0x20) << 5))) {
                                    uVar14 = (ulonglong)
                                             *(uint *)(*(longlong *)(param_1 + 0x30) +
                                                       (uVar2 >> 5) * 4 + (uVar13 >> 5) * lVar11 * 4
                                                      + lVar7 * (ulonglong)(uVar12 >> 5) * 4);
                                    puVar8 = local_198;
                                    if (uVar14 != 0xffffffff) {
                                      puVar8 = (uint *)(((ulonglong)((uVar12 & 0x1f) << 10) |
                                                        (ulonglong)(((uint)uVar13 & 0x1f) << 5) |
                                                        (ulonglong)((uint)uVar2 & 0x1f) |
                                                        uVar14 << 0xf) * 4 +
                                                       *(longlong *)(param_1 + 0x28));
                                    }
                                    uVar19 = *puVar8;
                                    uVar9 = uVar19 >> 0x18;
                                    bVar17 = (byte)(uVar19 >> 0x18);
                                  }
                                  else {
                                    uVar9 = 0;
                                    bVar17 = 0;
                                  }
                                }
                                else {
                                  uVar9 = 0;
                                  bVar17 = 0;
                                }
                                if ((uVar6 < 0x1f5) &&
                                   ((bVar17 = (byte)uVar9, bVar17 == 0x14 || (uVar9 == 0)))) {
                                  local_1d8 = CONCAT44(local_1d8._4_4_,0xa0000ff);
                                  bVar17 = 10;
                                  bVar18 = 0;
                                }
                                else {
                                  local_1d8 = CONCAT44(local_1d8._4_4_,uVar19);
                                  bVar18 = (byte)(uVar19 >> 0x10);
                                }
                              }
                              bVar18 = bVar18 & 1;
                              uVar14 = uVar20;
                              param_4 = local_1f8;
                            }
                          }
                        }
                        else {
LAB_180486d4c:
                          uVar9 = *param_4;
                          uVar12 = param_4[4] - uVar9;
                          if ((uVar12 == 0) || (local_19c < uVar9 || local_19c - uVar9 == 0)) {
                            auVar53._8_8_ = 0;
                            auVar53._0_8_ = *(ulonglong *)(param_4 + 1);
                            fVar30 = (float)param_4[3];
                            goto LAB_180486eec;
                          }
                          if (local_19c < param_4[4]) {
                            fVar30 = (float)(local_19c - uVar9) / (float)uVar12;
                            uVar13 = *(ulonglong *)(param_4 + 1);
                            auVar41._8_8_ = 0;
                            auVar41._0_8_ = uVar13;
                            auVar29 = vinsertps_avx(ZEXT416(param_4[5]),ZEXT416(param_4[6]),0x10);
                            auVar29 = vsubps_avx(auVar29,auVar41);
                            auVar53._0_4_ = (float)uVar13 + fVar30 * auVar29._0_4_;
                            auVar53._4_4_ = (float)(uVar13 >> 0x20) + fVar30 * auVar29._4_4_;
                            auVar53._8_4_ = fVar30 * auVar29._8_4_ + 0.0;
                            auVar53._12_4_ = fVar30 * auVar29._12_4_ + 0.0;
                            fVar30 = (float)param_4[3] +
                                     fVar30 * ((float)param_4[7] - (float)param_4[3]);
                            bVar17 = 0;
                            bVar18 = 0;
                            if ((bVar24 || bVar23) || (bVar25 || bVar22)) goto LAB_1804871e0;
                            goto LAB_180486f00;
                          }
                          fVar30 = (float)param_4[7];
                          auVar53 = vinsertps_avx(ZEXT416(param_4[5]),ZEXT416(param_4[6]),0x10);
                          bVar17 = 0;
                          bVar18 = 0;
                          if ((!bVar24 && !bVar23) && (!bVar25 && !bVar22)) goto LAB_180486f00;
                        }
LAB_1804871e0:
                        uVar13 = uVar14;
                        if ((bVar17 != 0x14) && ((bVar17 < 2 & bVar18) == 0)) {
                          auVar34._0_4_ = auVar53._0_4_ * DAT_1804fb6e8;
                          auVar34._4_4_ = auVar53._4_4_ * DAT_1804fb6e8;
                          auVar34._8_4_ = auVar53._8_4_ * DAT_1804fb6e8;
                          auVar34._12_4_ = auVar53._12_4_ * DAT_1804fb6e8;
                          auVar38._4_4_ = DAT_1804fef74;
                          auVar38._0_4_ = DAT_1804fef74;
                          auVar38._8_4_ = DAT_1804fef74;
                          auVar38._12_4_ = DAT_1804fef74;
                          auVar29 = vcmpps_avx(auVar38,auVar34,1);
                          auVar29 = vshufps_avx(auVar29,auVar29,0x50);
                          uVar9 = vmovmskpd_avx(auVar29);
                          auVar28 = auVar49._0_16_;
                          auVar29 = auVar28;
                          if ((uVar9 & 1) == 0) {
                            auVar29 = auVar34;
                          }
                          auVar32 = vmovshdup_avx(auVar34);
                          auVar36 = auVar28;
                          if ((uVar9 & 2) == 0) {
                            auVar36 = auVar32;
                          }
                          auVar51 = auVar52._0_16_;
                          auVar39 = vcmpss_avx(auVar34,auVar51,1);
                          auVar29 = vandnps_avx(auVar39,auVar29);
                          auVar32 = vcmpss_avx(auVar32,auVar51,1);
                          auVar32 = vandnps_avx(auVar32,auVar36);
                          auVar36 = vminss_avx(auVar28,ZEXT416((uint)(fVar50 * fVar30)));
                          auVar28 = vcmpss_avx(ZEXT416((uint)(fVar50 * fVar30)),auVar51,1);
                          auVar28 = vandnps_avx(auVar28,auVar36);
                          local_20c = (undefined1)(int)auVar29._0_4_;
                          local_20b = (undefined1)(int)auVar32._0_4_;
                          local_20a = (undefined1)(int)auVar28._0_4_;
                          local_209 = 4;
                          uVar13 = local_208;
                          if ((!bVar24 && !bVar23) && (!bVar25 && !bVar22)) {
                            uVar9 = *(uint *)(param_1 + 4);
                            uVar20 = (ulonglong)local_1fc;
                            lVar11 = ((ulonglong)local_200 % (ulonglong)uVar9) * 0x90d20;
                            uVar12 = *(uint *)(*(longlong *)(param_1 + 0xb8) *
                                               (uVar20 % (ulonglong)uVar9) * 0x90d20 + 0x18 +
                                              *(longlong *)(param_1 + 0xb0) + lVar11);
                            if ((uVar12 <= uVar6) &&
                               (uVar6 - uVar12 < (uint)(*(int *)(param_1 + 8) << 5))) {
                              uVar13 = (uVar16 & 0xffffffff) % (ulonglong)(uVar9 << 5);
                              uVar2 = (local_208 & 0xffffffff) % (ulonglong)(uVar9 << 5);
                              local_1e4 = (uint)uVar13 & 0xffffffe0;
                              local_1e8 = (uint)uVar2 & 0xffffffe0;
                              local_1dc = local_1a8;
                              local_1e0 = local_1a4;
                              local_1d0 = &local_1dc;
                              local_1c8 = &local_1e4;
                              local_1c0 = &local_1e0;
                              local_1b8 = &local_1e8;
                              local_1b0 = &local_1ec;
                              local_1ec = uVar12;
                              local_1d8 = param_1;
                              cVar4 = FUN_180114510(local_160,uVar13,uVar2,uVar6 - uVar12,&local_20c
                                                    ,&local_1d8);
                              uVar13 = local_208;
                              if (cVar4 == '\0') {
                                lVar11 = lVar11 + *(longlong *)(param_1 + 0xb0);
                                lVar7 = (uVar20 % (ulonglong)uVar9) * *(longlong *)(param_1 + 0xb8)
                                        * 0x90d20;
                                iVar1 = *(int *)(lVar7 + 0x1c + lVar11);
                                *(int *)(lVar7 + 0x1c + lVar11) = iVar1 + 1;
                                if (iVar1 == 0) {
                                  lVar11 = lVar11 + lVar7;
                                  *(uint *)(lVar11 + 0x20) = uVar5;
                                  *(int *)(lVar11 + 0x24) = (int)local_208;
                                  *(uint *)(lVar11 + 0x28) = uVar6;
                                }
                              }
                            }
                          }
                        }
                      }
                      iVar15 = iVar15 + -1;
                    } while (-(uVar21 << (((uVar10 >> 0xf ^ uVar10) & 3) == 0)) != iVar15);
                  }
                }
              }
              uVar21 = (int)local_190 + 1;
              local_190 = (ulonglong)uVar21;
              auVar29._0_4_ = (float)(int)uVar21;
              auVar29._4_12_ = auVar47._4_12_;
              local_188 = (ulonglong)((int)local_188 + 1);
            } while (auVar29._0_4_ <= fVar48);
          }
          uVar13 = uVar13 + 1;
        } while ((int)local_118 != (int)uVar13);
        uVar16 = uVar16 + 1;
      } while (local_17c != (uint)uVar16);
    }
  }
  return;
}


