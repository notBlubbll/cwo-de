// FUN_1804e5a40 @ 1804e5a40 size 4252
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804e5a40(longlong param_1,uint param_2,uint param_3,longlong param_4)

{
  byte bVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  double dVar6;
  double dVar7;
  char cVar8;
  uint uVar9;
  undefined *puVar10;
  longlong lVar11;
  int iVar12;
  ulonglong uVar13;
  uint uVar14;
  uint *puVar15;
  ulonglong unaff_RBX;
  uint uVar16;
  longlong lVar17;
  ulonglong uVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  double dVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  double dVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  double dVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  double dVar37;
  double dVar38;
  double dVar39;
  undefined1 in_ZMM6 [64];
  undefined1 auVar40 [64];
  double dVar41;
  undefined1 auVar42 [64];
  undefined1 in_ZMM8 [64];
  undefined1 auVar43 [64];
  undefined1 auVar44 [64];
  double dVar45;
  undefined1 in_ZMM11 [64];
  undefined1 in_ZMM12 [64];
  undefined1 auVar46 [64];
  undefined1 auVar47 [64];
  undefined4 local_1e4;
  char local_1dd;
  uint local_1dc;
  uint local_1d8;
  uint local_1d4;
  uint local_1d0;
  uint local_1cc;
  int local_1c8;
  uint local_1c4;
  longlong local_1c0;
  uint local_1b8;
  uint local_1b4;
  uint local_1b0;
  uint local_1ac;
  uint local_1a8;
  uint local_1a4;
  uint local_1a0;
  uint local_19c;
  uint local_198;
  uint local_194;
  uint local_190;
  uint local_18c;
  uint local_188;
  uint local_184;
  uint local_180;
  uint local_17c;
  ulonglong local_178;
  ulonglong local_170;
  ulonglong local_168;
  ulonglong local_160;
  ulonglong local_158;
  ulonglong local_150;
  ulonglong local_148;
  ulonglong local_140;
  ulonglong local_138;
  uint *local_130;
  longlong local_128;
  ulonglong local_120;
  longlong local_118;
  uint *local_110;
  uint *local_108;
  uint *local_100;
  uint *local_f8;
  uint *local_f0;
  undefined1 local_e8 [16];
  undefined1 local_c8 [16];
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  
  local_88 = in_ZMM12._0_16_;
  local_98 = in_ZMM11._0_16_;
  local_c8 = in_ZMM8._0_16_;
  local_e8 = in_ZMM6._0_16_;
  local_168 = (ulonglong)param_2 % (ulonglong)*(uint *)(param_1 + 4);
  local_170 = (ulonglong)param_3 % (ulonglong)*(uint *)(param_1 + 4);
  param_2 = param_2 * 0x20;
  local_138 = (ulonglong)param_2;
  local_1cc = param_2 >> 4;
  local_1a0 = param_2 + 0x20;
  local_1b4 = local_1a0 >> 4;
  if (local_1cc < local_1b4) {
    param_3 = param_3 * 0x20;
    local_140 = (ulonglong)param_3;
    local_1b8 = param_3 >> 4;
    local_1a4 = param_3 + 0x20;
    local_1ac = local_1a4 >> 4;
    if (local_1b8 < local_1ac) {
      uVar9 = *(uint *)(*(longlong *)(param_1 + 0xb8) * local_170 * 0x90d20 + 0x18 +
                       local_168 * 0x90d20 + *(longlong *)(param_1 + 0xb0));
      local_148 = (ulonglong)uVar9;
      local_128 = param_1 + 0x10;
      local_150 = (ulonglong)(uVar9 + 0x20);
      local_130 = (uint *)(param_1 + 0xa0);
      auVar46 = ZEXT864(DAT_1804fb580);
      auVar47 = ZEXT864(DAT_1804fb630);
      auVar42 = ZEXT864(DAT_1804fb5c8);
      auVar44 = ZEXT464(DAT_1804fe6a4);
      local_1c0 = param_4;
      do {
        local_1b0 = local_1cc >> 6;
        local_178 = (ulonglong)(local_1cc * 0x10);
        local_1a8 = local_1cc * 0x10 + 0x10;
        local_1dc = local_1b8;
        do {
          puVar10 = &DAT_180587398;
          if (*(uint *)(local_1c0 + 0x360) <= local_1cc) {
            puVar10 = &DAT_180587398;
            if (((*(uint *)(local_1c0 + 0x364) <= local_1dc) &&
                (puVar10 = &DAT_180587398, local_1cc <= *(int *)(local_1c0 + 0x368) - 1U)) &&
               (puVar10 = &DAT_180587398, local_1dc <= *(int *)(local_1c0 + 0x36c) - 1U)) {
              puVar10 = (undefined *)
                        (local_1c0 +
                        ((ulonglong)(local_1cc - *(uint *)(local_1c0 + 0x360)) +
                        (ulonglong)(local_1dc - *(uint *)(local_1c0 + 0x364)) * 6) * 0x18);
            }
          }
          bVar1 = puVar10[0xf];
          if ((bVar1 < 0x1d) && ((0x1041c000U >> (bVar1 & 0x1f) & 1) != 0)) {
            if ((byte)(bVar1 - 0x17) < 2) {
LAB_1804e5cc7:
              if (0x3f < (byte)(puVar10[0xb] - 1)) goto LAB_1804e5d70;
              uVar13 = (ulonglong)((byte)puVar10[0xb] - 1 >> 2);
              uVar9 = ((uint)(byte)puVar10[0x16] * 0x1eef + (local_1dc >> 6) +
                      (uint)(byte)(&DAT_1805023d1)[uVar13 * 2] * 0x4273) * 0x27d4eb2f +
                      ((uint)(byte)(&DAT_1805023d0)[uVar13 * 2] * 0x32cf + local_1b0) * 0x165667b1;
              uVar9 = (uVar9 >> 0xd ^ uVar9) * 0x4bf19f61;
              uVar9 = (uVar9 >> 0x10 ^ uVar9) + 0x41524348;
              uVar9 = (uVar9 >> 0x10 ^ uVar9 ^ 0x3d) * 9;
              uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
              unaff_RBX = CONCAT71((int7)(unaff_RBX >> 8),((uVar9 >> 0xf ^ uVar9) & 3) == 0);
              uVar9 = *(uint *)(param_1 + 8);
            }
            else {
LAB_1804e5d70:
              unaff_RBX = 0;
              uVar9 = *(uint *)(param_1 + 8);
            }
            if (uVar9 != 0) {
              local_19c = local_1dc * 0x10;
              local_160 = (ulonglong)local_19c;
              if (local_19c != 0xfffffff0 && (int)local_178 != -0x10) {
                local_19c = local_19c + 0x10;
                local_120 = 0;
                local_1d0 = (uint)unaff_RBX;
                do {
                  if (*(int *)(local_168 * 4 + *(longlong *)(param_1 + 0x30) +
                               *(longlong *)(param_1 + 0x10) * local_170 * 4 +
                              *(longlong *)(param_1 + 0x10) * local_120 *
                              *(longlong *)(param_1 + 0x18) * 4) != -1) {
                    iVar12 = (int)local_120 * 0x20;
                    local_198 = (int)local_150 + iVar12;
                    local_158 = (ulonglong)(uint)(iVar12 + (int)local_148);
                    uVar13 = local_178 & 0xffffffff;
                    do {
                      local_1d8 = (uint)uVar13;
                      dVar34 = (double)uVar13 * DAT_180534060 + DAT_180534068;
                      dVar45 = (double)uVar13 * DAT_180534070 + DAT_180534078;
                      local_1c4 = (uint)(uVar13 >> 5);
                      local_194 = local_1d8 & 0xffffffe0;
                      auVar40 = ZEXT1664(CONCAT88(dVar45,dVar45));
                      auVar43 = ZEXT1664(CONCAT88(dVar34,dVar34));
                      uVar21 = local_160 & 0xffffffff;
                      do {
                        uVar9 = (uint)uVar21;
                        if ((char)unaff_RBX == '\0') {
                          local_1c8 = 0;
                          if ((uint)local_158 < local_198) goto LAB_1804e63dc;
                        }
                        else {
                          dVar45 = (double)uVar21;
                          dVar34 = dVar45 * DAT_180534060 + DAT_180534080;
                          if (*(int *)(*(longlong *)
                                        ((longlong)ThreadLocalStoragePointer +
                                        (ulonglong)_tls_index * 8) + 0x3c) < DAT_18059c578) {
                            FUN_1804eec14(&DAT_18059c578);
                            auVar24 = auVar47._0_16_;
                            auVar35 = auVar46._0_16_;
                            auVar31 = auVar44._0_16_;
                            auVar27 = auVar43._0_16_;
                            auVar23 = auVar42._0_16_;
                            auVar25 = auVar40._0_16_;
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
                              lVar17 = 0;
                              do {
                                bVar1 = (&DAT_18059c058)[(uint)lVar17 & 0xfe];
                                (&DAT_18059c158)[lVar17] = bVar1;
                                (&DAT_18059c358)[lVar17] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
                                bVar1 = (&DAT_18059c058)[(uint)lVar17 + 1 & 0xff];
                                (&DAT_18059c159)[lVar17] = bVar1;
                                (&DAT_18059c359)[lVar17] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
                                lVar17 = lVar17 + 2;
                              } while (lVar17 != 0x200);
                              auVar40 = ZEXT1664(auVar25);
                              auVar42 = ZEXT1664(auVar23);
                              auVar43 = ZEXT1664(auVar27);
                              auVar44 = ZEXT1664(auVar31);
                              auVar46 = ZEXT1664(auVar35);
                              auVar47 = ZEXT1664(auVar24);
                              _Init_thread_footer(&DAT_18059c578);
                            }
                          }
                          auVar27._0_8_ =
                               (auVar43._0_8_ * _DAT_1804ff140 + dVar34 * _DAT_1804ff130) *
                               _DAT_1804ff150;
                          auVar27._8_8_ =
                               (auVar43._8_8_ * _UNK_1804ff148 + dVar34 * _UNK_1804ff138) *
                               _UNK_1804ff158;
                          auVar25 = vshufpd_avx(auVar27,auVar27,1);
                          dVar34 = (auVar27._0_8_ + auVar25._0_8_) * DAT_18059c558;
                          auVar23._0_8_ = auVar27._0_8_ + dVar34;
                          auVar23._8_8_ = auVar27._8_8_ + dVar34;
                          auVar31._0_4_ = (int)auVar23._0_8_;
                          auVar31._4_4_ = (int)auVar23._8_8_;
                          auVar31._8_8_ = 0;
                          auVar25 = vcvtdq2pd_avx(auVar31);
                          auVar25 = vcmppd_avx(auVar23,auVar25,1);
                          auVar25 = vshufps_avx(auVar25,auVar25,0xe8);
                          auVar23 = vpaddd_avx(auVar25,auVar31);
                          dVar34 = DAT_18059c560 * (double)(int)(auVar23._0_4_ + auVar23._4_4_);
                          auVar25 = vcvtdq2pd_avx(auVar23);
                          auVar35._8_8_ = dVar34;
                          auVar35._0_8_ = dVar34;
                          auVar25 = vsubpd_avx(auVar25,auVar35);
                          auVar27 = vsubpd_avx(auVar27,auVar25);
                          auVar25 = vshufpd_avx(auVar27,auVar27,1);
                          dVar30 = auVar27._0_8_;
                          dVar26 = auVar25._0_8_;
                          dVar34 = 0.0;
                          dVar6 = auVar46._0_8_;
                          if (dVar30 <= dVar26) {
                            dVar38 = dVar6;
                            dVar6 = 0.0;
                          }
                          else {
                            dVar38 = 0.0;
                          }
                          uVar14 = auVar23._0_4_ & 0xff;
                          uVar13 = (ulonglong)(auVar23._4_4_ & 0xff);
                          dVar41 = auVar42._0_8_;
                          dVar39 = (dVar41 - dVar30 * dVar30) - dVar26 * dVar26;
                          if (0.0 <= dVar39) {
                            dVar34 = (dVar30 * *(double *)
                                                (&DAT_18059bb38 +
                                                (ulonglong)
                                                (byte)(&DAT_18059c358)
                                                      [(ulonglong)uVar14 +
                                                       (ulonglong)(byte)(&DAT_18059c158)[uVar13]] *
                                                0x18) +
                                     dVar26 * *(double *)
                                               (&DAT_18059bb40 +
                                               (ulonglong)
                                               (byte)(&DAT_18059c358)
                                                     [(ulonglong)uVar14 +
                                                      (ulonglong)(byte)(&DAT_18059c158)[uVar13]] *
                                               0x18)) * dVar39 * dVar39 * dVar39 * dVar39;
                          }
                          dVar6 = DAT_18059c560 + (dVar30 - dVar6);
                          dVar38 = DAT_18059c560 + (dVar26 - dVar38);
                          dVar7 = (dVar41 - dVar6 * dVar6) - dVar38 * dVar38;
                          dVar37 = 0.0;
                          dVar39 = 0.0;
                          if (0.0 <= dVar7) {
                            dVar39 = (dVar6 * *(double *)
                                               (&DAT_18059bb38 +
                                               (ulonglong)
                                               (byte)(&DAT_18059c358)
                                                     [(ulonglong)(dVar26 < dVar30) +
                                                      (ulonglong)
                                                      ((byte)(&DAT_18059c158)
                                                             [(dVar30 <= dVar26) + uVar13] + uVar14)
                                                     ] * 0x18) +
                                     dVar38 * *(double *)
                                               (&DAT_18059bb40 +
                                               (ulonglong)
                                               (byte)(&DAT_18059c358)
                                                     [(ulonglong)(dVar26 < dVar30) +
                                                      (ulonglong)
                                                      ((byte)(&DAT_18059c158)
                                                             [(dVar30 <= dVar26) + uVar13] + uVar14)
                                                     ] * 0x18)) * dVar7 * dVar7 * dVar7 * dVar7;
                          }
                          dVar6 = DAT_18059c560 + DAT_18059c560 + auVar47._0_8_ + dVar30;
                          dVar26 = DAT_18059c560 + DAT_18059c560 + auVar47._0_8_ + dVar26;
                          dVar30 = (dVar41 - dVar6 * dVar6) - dVar26 * dVar26;
                          if (0.0 <= dVar30) {
                            dVar37 = dVar30 * dVar30 * dVar30 * dVar30 *
                                     (dVar6 * *(double *)
                                               (&DAT_18059bb38 +
                                               (ulonglong)
                                               (byte)(&DAT_18059c359)
                                                     [(ulonglong)(byte)(&DAT_18059c159)[uVar13] +
                                                      (ulonglong)uVar14] * 0x18) +
                                     dVar26 * *(double *)
                                               (&DAT_18059bb40 +
                                               (ulonglong)
                                               (byte)(&DAT_18059c359)
                                                     [(ulonglong)(byte)(&DAT_18059c159)[uVar13] +
                                                      (ulonglong)uVar14] * 0x18));
                          }
                          dVar34 = (dVar34 + dVar39 + dVar37) * DAT_1804ff160;
                          if (*(int *)(*(longlong *)
                                        ((longlong)ThreadLocalStoragePointer +
                                        (ulonglong)_tls_index * 8) + 0x3c) < DAT_18059c578) {
                            FUN_1804eec14(&DAT_18059c578);
                            auVar24 = auVar47._0_16_;
                            auVar35 = auVar46._0_16_;
                            auVar31 = auVar44._0_16_;
                            auVar27 = auVar43._0_16_;
                            auVar23 = auVar42._0_16_;
                            auVar25 = auVar40._0_16_;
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
                              lVar17 = 0;
                              do {
                                bVar1 = (&DAT_18059c058)[(uint)lVar17 & 0xfe];
                                (&DAT_18059c158)[lVar17] = bVar1;
                                (&DAT_18059c358)[lVar17] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
                                bVar1 = (&DAT_18059c058)[(uint)lVar17 + 1 & 0xff];
                                (&DAT_18059c159)[lVar17] = bVar1;
                                (&DAT_18059c359)[lVar17] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
                                lVar17 = lVar17 + 2;
                              } while (lVar17 != 0x200);
                              auVar40 = ZEXT1664(auVar25);
                              auVar42 = ZEXT1664(auVar23);
                              auVar43 = ZEXT1664(auVar27);
                              auVar44 = ZEXT1664(auVar31);
                              auVar46 = ZEXT1664(auVar35);
                              auVar47 = ZEXT1664(auVar24);
                              _Init_thread_footer(&DAT_18059c578);
                            }
                          }
                          dVar45 = dVar45 * DAT_180534070 + DAT_180534088;
                          auVar28._0_8_ =
                               (auVar40._0_8_ * _DAT_1804ff140 + dVar45 * _DAT_1804ff130) *
                               _DAT_1804ff150;
                          auVar28._8_8_ =
                               (auVar40._8_8_ * _UNK_1804ff148 + dVar45 * _UNK_1804ff138) *
                               _UNK_1804ff158;
                          auVar25 = vshufpd_avx(auVar28,auVar28,1);
                          dVar45 = (auVar28._0_8_ + auVar25._0_8_) * DAT_18059c558;
                          auVar24._0_8_ = auVar28._0_8_ + dVar45;
                          auVar24._8_8_ = auVar28._8_8_ + dVar45;
                          auVar32._0_4_ = (int)auVar24._0_8_;
                          auVar32._4_4_ = (int)auVar24._8_8_;
                          auVar32._8_8_ = 0;
                          auVar25 = vcvtdq2pd_avx(auVar32);
                          auVar25 = vcmppd_avx(auVar24,auVar25,1);
                          auVar25 = vshufps_avx(auVar25,auVar25,0xe8);
                          auVar23 = vpaddd_avx(auVar25,auVar32);
                          dVar45 = DAT_18059c560 * (double)(int)(auVar23._0_4_ + auVar23._4_4_);
                          auVar25 = vcvtdq2pd_avx(auVar23);
                          auVar36._8_8_ = dVar45;
                          auVar36._0_8_ = dVar45;
                          auVar25 = vsubpd_avx(auVar25,auVar36);
                          auVar27 = vsubpd_avx(auVar28,auVar25);
                          auVar25 = vshufpd_avx(auVar27,auVar27,1);
                          dVar30 = auVar27._0_8_;
                          dVar26 = auVar25._0_8_;
                          dVar45 = 0.0;
                          dVar6 = auVar46._0_8_;
                          if (dVar30 <= dVar26) {
                            dVar38 = dVar6;
                            dVar6 = 0.0;
                          }
                          else {
                            dVar38 = 0.0;
                          }
                          uVar14 = auVar23._0_4_ & 0xff;
                          uVar18 = (ulonglong)(auVar23._4_4_ & 0xff);
                          dVar41 = auVar42._0_8_;
                          dVar39 = (dVar41 - dVar30 * dVar30) - dVar26 * dVar26;
                          if (0.0 <= dVar39) {
                            dVar45 = (dVar30 * *(double *)
                                                (&DAT_18059bb38 +
                                                (ulonglong)
                                                (byte)(&DAT_18059c358)
                                                      [(ulonglong)uVar14 +
                                                       (ulonglong)(byte)(&DAT_18059c158)[uVar18]] *
                                                0x18) +
                                     dVar26 * *(double *)
                                               (&DAT_18059bb40 +
                                               (ulonglong)
                                               (byte)(&DAT_18059c358)
                                                     [(ulonglong)uVar14 +
                                                      (ulonglong)(byte)(&DAT_18059c158)[uVar18]] *
                                               0x18)) * dVar39 * dVar39 * dVar39 * dVar39;
                          }
                          dVar6 = DAT_18059c560 + (dVar30 - dVar6);
                          dVar38 = DAT_18059c560 + (dVar26 - dVar38);
                          dVar7 = (dVar41 - dVar6 * dVar6) - dVar38 * dVar38;
                          dVar37 = 0.0;
                          dVar39 = 0.0;
                          uVar13 = (ulonglong)local_1d8;
                          if (0.0 <= dVar7) {
                            dVar39 = (dVar6 * *(double *)
                                               (&DAT_18059bb38 +
                                               (ulonglong)
                                               (byte)(&DAT_18059c358)
                                                     [(ulonglong)(dVar26 < dVar30) +
                                                      (ulonglong)
                                                      ((byte)(&DAT_18059c158)
                                                             [(dVar30 <= dVar26) + uVar18] + uVar14)
                                                     ] * 0x18) +
                                     dVar38 * *(double *)
                                               (&DAT_18059bb40 +
                                               (ulonglong)
                                               (byte)(&DAT_18059c358)
                                                     [(ulonglong)(dVar26 < dVar30) +
                                                      (ulonglong)
                                                      ((byte)(&DAT_18059c158)
                                                             [(dVar30 <= dVar26) + uVar18] + uVar14)
                                                     ] * 0x18)) * dVar7 * dVar7 * dVar7 * dVar7;
                          }
                          dVar6 = DAT_18059c560 + DAT_18059c560 + auVar47._0_8_ + dVar30;
                          dVar26 = DAT_18059c560 + DAT_18059c560 + auVar47._0_8_ + dVar26;
                          dVar30 = (dVar41 - dVar6 * dVar6) - dVar26 * dVar26;
                          if (0.0 <= dVar30) {
                            dVar37 = dVar30 * dVar30 * dVar30 * dVar30 *
                                     (dVar6 * *(double *)
                                               (&DAT_18059bb38 +
                                               (ulonglong)
                                               (byte)(&DAT_18059c359)
                                                     [(ulonglong)(byte)(&DAT_18059c159)[uVar18] +
                                                      (ulonglong)uVar14] * 0x18) +
                                     dVar26 * *(double *)
                                               (&DAT_18059bb40 +
                                               (ulonglong)
                                               (byte)(&DAT_18059c359)
                                                     [(ulonglong)(byte)(&DAT_18059c159)[uVar18] +
                                                      (ulonglong)uVar14] * 0x18));
                          }
                          auVar25._0_4_ =
                               ((float)dVar34 * DAT_1804fbfd4 +
                                (float)((dVar45 + dVar39 + dVar37) * DAT_1804ff160) * DAT_1804fe760
                               + DAT_1804fe69c) / DAT_1804feb88;
                          auVar25._4_12_ = SUB6012((undefined1  [60])0x0,0);
                          auVar29._0_12_ = ZEXT812(0);
                          auVar29._12_4_ = 0;
                          auVar23 = vmaxss_avx(auVar29,auVar25);
                          auVar25 = vcmpss_avx(ZEXT416(DAT_1804fb290),auVar25,1);
                          auVar33._4_4_ = DAT_1804fb290;
                          auVar33._0_4_ = DAT_1804fb290;
                          auVar33._8_4_ = DAT_1804fb290;
                          auVar33._12_4_ = DAT_1804fb290;
                          auVar25 = vblendvps_avx(auVar23,auVar33,auVar25);
                          fVar22 = auVar25._0_4_;
                          local_1c8 = (int)(auVar44._0_4_ +
                                            auVar44._0_4_ *
                                            fVar22 * fVar22 * (DAT_1804fbfc8 - (fVar22 + fVar22)) +
                                           DAT_1804fb6e8);
                          if ((uint)local_158 < local_198) {
LAB_1804e63dc:
                            uVar18 = uVar21 >> 5;
                            local_190 = uVar9 & 0xffffffe0;
                            local_1dd = (uVar9 < (uint)local_140 || (uint)uVar13 < (uint)local_138)
                                        || (local_1a4 <= uVar9 || local_1a0 <= (uint)uVar13);
                            iVar12 = 0x20;
                            uVar20 = local_158 & 0xffffffff;
                            local_1d4 = uVar9;
                            do {
                              uVar14 = local_1d8;
                              uVar9 = *(uint *)(param_1 + 4);
                              uVar3 = uVar13 % (ulonglong)(uVar9 << 5);
                              uVar4 = uVar21 % (ulonglong)(uVar9 << 5);
                              uVar5 = uVar18 % (ulonglong)uVar9;
                              uVar19 = (uint)uVar20;
                              puVar15 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar5 * 0x90d20 +
                                                 0x18 + ((ulonglong)local_1c4 % (ulonglong)uVar9) *
                                                        0x90d20 + *(longlong *)(param_1 + 0xb0));
                              uVar16 = uVar19 - *puVar15;
                              if (uVar19 < *puVar15) {
                                FUN_1800e05e0(param_1,&local_1e4,uVar13,uVar21,uVar20);
LAB_1804e65f9:
                                uVar13 = (ulonglong)local_1d8;
                              }
                              else if (uVar16 < (uint)(*(int *)(param_1 + 8) << 5)) {
                                lVar17 = *(longlong *)(param_1 + 0x10);
                                lVar11 = *(longlong *)(param_1 + 0x18) * lVar17;
                                if (*(int *)(*(longlong *)(param_1 + 0x30) +
                                             ((ulonglong)local_1c4 % (ulonglong)uVar9) * 4 +
                                             uVar5 * lVar17 * 4 +
                                            (ulonglong)(uVar16 >> 5) * lVar11 * 4) != -1) {
                                  local_1e4 = 0;
                                  if (((uVar3 < (ulonglong)(lVar17 << 5)) &&
                                      (local_1e4 = 0,
                                      uVar4 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5))) &&
                                     ((ulonglong)uVar16 <
                                      (ulonglong)(*(longlong *)(param_1 + 0x20) << 5))) {
                                    uVar13 = (ulonglong)
                                             *(uint *)(*(longlong *)(param_1 + 0x30) +
                                                       (uVar3 >> 5) * 4 + lVar17 * (uVar4 >> 5) * 4
                                                      + lVar11 * (ulonglong)(uVar16 >> 5) * 4);
                                    puVar15 = local_130;
                                    if (uVar13 != 0xffffffff) {
                                      puVar15 = (uint *)(((ulonglong)((uVar16 & 0x1f) << 10) |
                                                         (ulonglong)(((uint)uVar4 & 0x1f) << 5) |
                                                         (ulonglong)((uint)uVar3 & 0x1f) |
                                                         uVar13 << 0xf) * 4 +
                                                        *(longlong *)(param_1 + 0x28));
                                    }
                                    local_1e4 = *puVar15;
                                  }
                                  if ((uVar19 < 0x1f5) &&
                                     ((local_1e4 >> 0x18 == 0x14 || (local_1e4 >> 0x18 == 0)))) {
                                    local_1e4 = 0xa0000ff;
                                  }
                                  unaff_RBX = (ulonglong)local_1d0;
                                  goto LAB_1804e65f9;
                                }
                                FUN_1800e05e0(param_1,&local_1e4,local_1d8,local_1d4,uVar20);
                                uVar13 = (ulonglong)uVar14;
                                unaff_RBX = (ulonglong)local_1d0;
                              }
                              else if (uVar19 < 0x1f5) {
                                local_1e4 = 0xa0000ff;
                              }
                              else {
                                local_1e4 = 0xff;
                              }
                              uVar9 = local_1e4;
                              if ((local_1e4._3_1_ < 2 & local_1e4._2_1_) == 1) {
                                local_1e4 = local_1e4 | 0x60000;
                                if ((char)unaff_RBX != '\0') {
                                  local_1e4._0_2_ = CONCAT11((char)local_1c8,(char)uVar9);
                                }
                                if (local_1dd == '\0') {
                                  uVar9 = *(uint *)(param_1 + 4);
                                  uVar21 = uVar18 % (ulonglong)uVar9;
                                  lVar17 = ((ulonglong)local_1c4 % (ulonglong)uVar9) * 0x90d20;
                                  uVar14 = *(uint *)(*(longlong *)(param_1 + 0xb8) * uVar21 *
                                                     0x90d20 + 0x18 +
                                                    *(longlong *)(param_1 + 0xb0) + lVar17);
                                  if ((uVar14 <= uVar19) &&
                                     (uVar19 - uVar14 < (uint)(*(int *)(param_1 + 8) << 5))) {
                                    uVar13 = uVar13 % (ulonglong)(uVar9 << 5);
                                    uVar20 = (ulonglong)local_1d4 % (ulonglong)(uVar9 << 5);
                                    local_184 = (uint)uVar13 & 0xffffffe0;
                                    local_188 = (uint)uVar20 & 0xffffffe0;
                                    local_17c = local_194;
                                    local_180 = local_190;
                                    local_110 = &local_17c;
                                    local_108 = &local_184;
                                    local_100 = &local_180;
                                    local_f8 = &local_188;
                                    local_f0 = &local_18c;
                                    local_18c = uVar14;
                                    local_118 = param_1;
                                    cVar8 = FUN_180114510(local_128,uVar13,uVar20,uVar19 - uVar14,
                                                          &local_1e4,&local_118);
                                    uVar13 = (ulonglong)local_1d8;
                                    if (cVar8 == '\0') {
                                      lVar17 = lVar17 + *(longlong *)(param_1 + 0xb0);
                                      lVar11 = uVar21 * *(longlong *)(param_1 + 0xb8) * 0x90d20;
                                      iVar2 = *(int *)(lVar11 + 0x1c + lVar17);
                                      *(int *)(lVar11 + 0x1c + lVar17) = iVar2 + 1;
                                      if (iVar2 == 0) {
                                        lVar17 = lVar17 + lVar11;
                                        *(uint *)(lVar17 + 0x20) = local_1d8;
                                        *(uint *)(lVar17 + 0x24) = local_1d4;
                                        *(uint *)(lVar17 + 0x28) = uVar19;
                                      }
                                    }
                                  }
                                }
                              }
                              uVar20 = (ulonglong)(uVar19 + 1);
                              iVar12 = iVar12 + -1;
                              uVar21 = (ulonglong)local_1d4;
                              uVar9 = local_1d4;
                            } while (iVar12 != 0);
                          }
                        }
                        uVar21 = (ulonglong)(uVar9 + 1);
                      } while (uVar9 + 1 < local_19c);
                      uVar9 = (int)uVar13 + 1;
                      uVar13 = (ulonglong)uVar9;
                    } while (uVar9 < local_1a8);
                    uVar9 = *(uint *)(param_1 + 8);
                  }
                  local_120 = local_120 + 1;
                } while (local_120 < uVar9);
              }
            }
          }
          else if ((byte)(bVar1 - 0x17) < 2) goto LAB_1804e5cc7;
          local_1dc = local_1dc + 1;
        } while (local_1dc != local_1ac);
        local_1cc = local_1cc + 1;
      } while (local_1cc != local_1b4);
    }
  }
  return;
}
