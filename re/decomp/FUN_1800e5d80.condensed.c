=== FUN_1800e5d80 @ 1800e5d80  (size 3390) ===

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800e5d80(longlong param_1,int param_2,int param_3,longlong param_4,int param_5,int param_6
                  )

{
  longlong lVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  double dVar6;
  double dVar7;
  byte bVar8;
  char cVar9;
  undefined4 uVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  uint uVar15;
  undefined1 uVar16;
  longlong lVar17;
  ulonglong uVar18;
  uint uVar19;
  int iVar20;
  bool bVar21;
  bool bVar22;
  float fVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float fVar26;
  double dVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar30;
  double dVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  double dVar36;
  undefined1 auVar37 [16];
  double dVar38;
  undefined1 auVar39 [64];
  double dVar40;
  double dVar41;
  undefined1 auVar42 [64];
  double dVar43;
  undefined1 auVar44 [64];
  float fVar45;
  double dVar46;
  undefined1 auVar47 [64];
  undefined1 auVar48 [64];
  float fVar49;
  float fVar50;
  undefined1 auVar51 [64];
  undefined1 auVar52 [64];
  float fVar53;
  undefined4 local_1c4;
  byte local_1bd;
  uint local_1bc;
  uint local_1b8;
  uint local_1b4;
  longlong local_1b0;
  uint local_1a4;
  uint local_1a0;
  uint local_19c;
  int local_198;
  uint local_194;
  uint local_190;
  uint local_18c;
  uint local_188;
  uint local_184;
  uint local_180;
  uint local_17c;
  uint local_178;
  uint local_174;
  undefined8 local_170;
  uint *local_168;
  uint *local_160;
  uint *local_158;
  uint *local_150;
  uint *local_148;
  ulonglong local_140;
  longlong local_138;
  ulonglong local_130;
  ulonglong local_128;
  longlong local_120;
  ulonglong local_118;
  ulonglong local_110;
  undefined1 local_108 [16];
  double local_f8;
  double dStack_f0;
  
  lVar1 = param_4 + ((ulonglong)(uint)(param_5 - *(int *)(param_4 + 0x360)) +
                    (ulonglong)(uint)(param_6 - *(int *)(param_4 + 0x364)) * 6) * 0x18;
  local_1bc = param_5 << 4;
  local_1a0 = param_6 << 4;
  local_128 = (ulonglong)(uint)(param_2 * 0x20);
  local_140 = (ulonglong)(uint)(param_3 * 0x20);
  local_19c = param_2 * 0x20 + 0x20;
  local_1a4 = param_3 * 0x20 + 0x20;
  local_188 = local_1bc >> 5;
  local_18c = local_1a0 >> 5;
  local_190 = local_1bc & 0xffffffe0;
  local_194 = local_1a0 & 0xffffffe0;
  local_120 = param_1 + 0x10;
  uVar14 = 0;
  auVar44 = ZEXT864(DAT_1804e15c8);
  auVar51 = ZEXT464(DAT_1804e16e8);
  auVar47 = ZEXT464(DAT_1804e4f54);
  auVar48 = ZEXT1664(ZEXT816(0) << 0x40);
  auVar52 = ZEXT464(DAT_1804e7a5c);
  local_1b0 = param_1;
  local_138 = param_4;
  do {
    local_1b8 = (uint)uVar14;
    local_130 = (ulonglong)(local_1b8 & 0xe | local_1a0);
    dStack_f0 = (double)local_130 * DAT_1804e7a28 + DAT_1804e7a30;
    local_f8 = dStack_f0 * _DAT_1804e5110;
    dStack_f0 = dStack_f0 * _UNK_1804e5118;
    dVar46 = (double)local_130 * DAT_1804e7a38;
    local_198 = (int)(uVar14 >> 1);
    auVar39 = ZEXT464((uint)((float)(int)local_1b8 + DAT_1804e7a40));
    local_1b8 = local_1b8 | local_1a0;
    local_1bd = local_1a4 <= local_1b8 || local_1b8 < (uint)local_140;
    local_108._8_8_ = dVar46;
    local_108._0_8_ = dVar46;
    uVar15 = 0;
    local_110 = uVar14;
    do {
      if (*(char *)(lVar1 + 0xf) == '\x1f') {
        uVar19 = uVar15 & 0xe | local_1bc;
        dVar40 = (double)uVar19;
        dVar46 = dVar40 * DAT_1804e7a38;
        [TLS lazy-init guard: if (*(int*)(TEB+_tls_index*8)+0x3c < DAT_180580178) { FUN_1804d5384
         (once-guard); if (DAT_180580178==-1) { memcpy &DAT_18057f738<-&DAT_1804e6da0 (grad 0x120B),
         &DAT_18057f858<-&DAT_1804e6ec0 (perm 0x400B), copies six more 0x1804e72c0.. QWORD blocks and
         two 0x1804e5000.. QWORDs, derives a mod-3 "ff58/ff59" remainder table from the perm table,
         _Init_thread_footer; } } -- identical to the shared "Instance A" TLS slot seen in
         FUN_1801122c0/FUN_18010f140, condensed per this repo's convention, no real logic altered]
        auVar28._0_8_ = (dVar46 * _DAT_1804e5120 + local_f8) * _DAT_1804e5130;
        auVar28._8_8_ = (dVar46 * _UNK_1804e5128 + dStack_f0) * _UNK_1804e5138;
        auVar25 = vshufpd_avx(auVar28,auVar28,1);
        dVar46 = (auVar28._0_8_ + auVar25._0_8_) * DAT_180580158;
        auVar24._0_8_ = auVar28._0_8_ + dVar46;
        auVar24._8_8_ = auVar28._8_8_ + dVar46;
        auVar32._0_4_ = (int)auVar24._0_8_;
        auVar32._4_4_ = (int)auVar24._8_8_;
        auVar32._8_8_ = 0;
        auVar25 = vcvtdq2pd_avx(auVar32);
        auVar25 = vcmppd_avx(auVar24,auVar25,1);
        auVar25 = vshufps_avx(auVar25,auVar25,0xe8);
        auVar24 = vpaddd_avx(auVar25,auVar32);
        dVar46 = DAT_180580160 * (double)(int)(auVar24._0_4_ + auVar24._4_4_);
        auVar25 = vcvtdq2pd_avx(auVar24);
        auVar34._8_8_ = dVar46;
        auVar34._0_8_ = dVar46;
        auVar25 = vsubpd_avx(auVar25,auVar34);
        auVar28 = vsubpd_avx(auVar28,auVar25);
        auVar25 = vshufpd_avx(auVar28,auVar28,1);
        dVar31 = auVar28._0_8_;
        dVar27 = auVar25._0_8_;
        dVar46 = 0.0;
        if (dVar31 <= dVar27) {
          dVar38 = DAT_1804e1580;
          dVar6 = 0.0;
        }
        else {
          dVar38 = 0.0;
          dVar6 = DAT_1804e1580;
        }
        uVar12 = auVar24._0_4_ & 0xff;
        uVar18 = (ulonglong)(auVar24._4_4_ & 0xff);
        dVar43 = auVar44._0_8_;
        dVar41 = (dVar43 - dVar31 * dVar31) - dVar27 * dVar27;
        if (0.0 <= dVar41) {
          dVar46 = (dVar31 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)uVar12 + (ulonglong)(byte)(&DAT_18057fd58)[uVar18]]
                              * 0x18) +
                   dVar27 * *(double *)
                             (&DAT_18057f740 +
                             (ulonglong)
                             (byte)(&DAT_18057ff58)
                                   [(ulonglong)uVar12 + (ulonglong)(byte)(&DAT_18057fd58)[uVar18]] *
                             0x18)) * dVar41 * dVar41 * dVar41 * dVar41;
        }
        dVar6 = DAT_180580160 + (dVar31 - dVar6);
        dVar38 = DAT_180580160 + (dVar27 - dVar38);
        dVar7 = (dVar43 - dVar6 * dVar6) - dVar38 * dVar38;
        dVar36 = 0.0;
        dVar41 = 0.0;
        if (0.0 <= dVar7) {
          dVar41 = (dVar6 * *(double *)
                             (&DAT_18057f738 +
                             (ulonglong)
                             (byte)(&DAT_18057ff58)
                                   [(ulonglong)(dVar27 < dVar31) +
                                    (ulonglong)
                                    ((byte)(&DAT_18057fd58)[(dVar31 <= dVar27) + uVar18] + uVar12)]
                             * 0x18) +
                   dVar38 * *(double *)
                             (&DAT_18057f740 +
                             (ulonglong)
                             (byte)(&DAT_18057ff58)
                                   [(ulonglong)(dVar27 < dVar31) +
                                    (ulonglong)
                                    ((byte)(&DAT_18057fd58)[(dVar31 <= dVar27) + uVar18] + uVar12)]
                             * 0x18)) * dVar7 * dVar7 * dVar7 * dVar7;
        }
        dVar31 = DAT_180580160 + DAT_180580160 + DAT_1804e1630 + dVar31;
        dVar27 = DAT_180580160 + DAT_180580160 + DAT_1804e1630 + dVar27;
        dVar6 = (dVar43 - dVar31 * dVar31) - dVar27 * dVar27;
        if (0.0 <= dVar6) {
          dVar36 = dVar6 * dVar6 * dVar6 * dVar6 *
                   (dVar31 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff59)
                                    [(ulonglong)(byte)(&DAT_18057fd59)[uVar18] + (ulonglong)uVar12]
                              * 0x18) +
                   dVar27 * *(double *)
                             (&DAT_18057f740 +
                             (ulonglong)
                             (byte)(&DAT_18057ff59)
                                   [(ulonglong)(byte)(&DAT_18057fd59)[uVar18] + (ulonglong)uVar12] *
                             0x18));
        }
        dVar46 = (dVar46 + dVar41 + dVar36) * DAT_1804e5140;
        [TLS lazy-init guard: if (*(int*)(TEB+_tls_index*8)+0x3c < DAT_180580178) { FUN_1804d5384
         (once-guard); if (DAT_180580178==-1) { memcpy &DAT_18057f738<-&DAT_1804e6da0 (grad 0x120B),
         &DAT_18057f858<-&DAT_1804e6ec0 (perm 0x400B), copies six more 0x1804e72c0.. QWORD blocks and
         two 0x1804e5000.. QWORDs, derives a mod-3 "ff58/ff59" remainder table from the perm table,
         _Init_thread_footer; } } -- identical to the shared "Instance A" TLS slot seen in
         FUN_1801122c0/FUN_18010f140, condensed per this repo's convention, no real logic altered]
        dVar40 = dVar40 * DAT_1804e7a28 + DAT_1804e7a48;
        auVar33._0_8_ =
             ((double)local_108._0_8_ * _DAT_1804e5120 + dVar40 * _DAT_1804e5110) * _DAT_1804e5130;
        auVar33._8_8_ =
             ((double)local_108._8_8_ * _UNK_1804e5128 + dVar40 * _UNK_1804e5118) * _UNK_1804e5138;
        auVar25 = vshufpd_avx(auVar33,auVar33,1);
        dVar40 = (auVar33._0_8_ + auVar25._0_8_) * DAT_180580158;
        auVar29._0_8_ = auVar33._0_8_ + dVar40;
        auVar29._8_8_ = auVar33._8_8_ + dVar40;
        auVar35._0_4_ = (int)auVar29._0_8_;
        auVar35._4_4_ = (int)auVar29._8_8_;
        auVar35._8_8_ = 0;
        auVar25 = vcvtdq2pd_avx(auVar35);
        auVar25 = vcmppd_avx(auVar29,auVar25,1);
        auVar25 = vshufps_avx(auVar25,auVar25,0xe8);
        auVar24 = vpaddd_avx(auVar25,auVar35);
        dVar40 = DAT_180580160 * (double)(int)(auVar24._0_4_ + auVar24._4_4_);
        auVar25 = vcvtdq2pd_avx(auVar24);
        auVar37._8_8_ = dVar40;
        auVar37._0_8_ = dVar40;
        auVar25 = vsubpd_avx(auVar25,auVar37);
        auVar28 = vsubpd_avx(auVar33,auVar25);
        auVar25 = vshufpd_avx(auVar28,auVar28,1);
        dVar31 = auVar28._0_8_;
        dVar27 = auVar25._0_8_;
        dVar40 = 0.0;
        if (dVar31 <= dVar27) {
          dVar38 = DAT_1804e1580;
          dVar6 = 0.0;
        }
        else {
          dVar38 = 0.0;
          dVar6 = DAT_1804e1580;
        }
        uVar12 = auVar24._0_4_ & 0xff;
        uVar18 = (ulonglong)(auVar24._4_4_ & 0xff);
        dVar43 = auVar44._0_8_;
        dVar41 = (dVar43 - dVar31 * dVar31) - dVar27 * dVar27;
        if (0.0 <= dVar41) {
          dVar40 = (dVar31 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)uVar12 + (ulonglong)(byte)(&DAT_18057fd58)[uVar18]]
                              * 0x18) +
                   dVar27 * *(double *)
                             (&DAT_18057f740 +
                             (ulonglong)
                             (byte)(&DAT_18057ff58)
                                   [(ulonglong)uVar12 + (ulonglong)(byte)(&DAT_18057fd58)[uVar18]] *
                             0x18)) * dVar41 * dVar41 * dVar41 * dVar41;
        }
        dVar6 = DAT_180580160 + (dVar31 - dVar6);
        dVar38 = DAT_180580160 + (dVar27 - dVar38);
        dVar7 = (dVar43 - dVar6 * dVar6) - dVar38 * dVar38;
        dVar36 = 0.0;
        dVar41 = 0.0;
        if (0.0 <= dVar7) {
          dVar41 = (dVar6 * *(double *)
                             (&DAT_18057f738 +
                             (ulonglong)
                             (byte)(&DAT_18057ff58)
                                   [(ulonglong)(dVar27 < dVar31) +
                                    (ulonglong)
                                    ((byte)(&DAT_18057fd58)[(dVar31 <= dVar27) + uVar18] + uVar12)]
                             * 0x18) +
                   dVar38 * *(double *)
                             (&DAT_18057f740 +
                             (ulonglong)
                             (byte)(&DAT_18057ff58)
                                   [(ulonglong)(dVar27 < dVar31) +
                                    (ulonglong)
                                    ((byte)(&DAT_18057fd58)[(dVar31 <= dVar27) + uVar18] + uVar12)]
                             * 0x18)) * dVar7 * dVar7 * dVar7 * dVar7;
        }
        dVar31 = DAT_180580160 + DAT_180580160 + DAT_1804e1630 + dVar31;
        dVar27 = DAT_180580160 + DAT_180580160 + DAT_1804e1630 + dVar27;
        dVar6 = (dVar43 - dVar31 * dVar31) - dVar27 * dVar27;
        if (0.0 <= dVar6) {
          dVar36 = dVar6 * dVar6 * dVar6 * dVar6 *
                   (dVar31 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff59)
                                    [(ulonglong)(byte)(&DAT_18057fd59)[uVar18] + (ulonglong)uVar12]
                              * 0x18) +
                   dVar27 * *(double *)
                             (&DAT_18057f740 +
                             (ulonglong)
                             (byte)(&DAT_18057ff59)
                                   [(ulonglong)(byte)(&DAT_18057fd59)[uVar18] + (ulonglong)uVar12] *
                             0x18));
        }
        local_170 = CONCAT44((float)dVar46 * DAT_1804e45a0,
                             (float)((dVar40 + dVar41 + dVar36) * DAT_1804e5140) * DAT_1804e45a0);
        fVar23 = (float)FUN_18010f140(local_138,uVar19,local_130,&local_170);
        auVar25 = ZEXT416((uint)(auVar51._0_4_ + fVar23));
        auVar25 = vroundss_avx(auVar25,auVar25,9);
        uVar19 = (uint)auVar25._0_4_;
      }
      else {
        uVar19 = (uint)*(ushort *)(lVar1 + 2);
      }
      bVar2 = local_1bd;
      uVar12 = (uVar15 >> 1) + local_198;
      fVar23 = (float)(int)(uVar12 + (int)((ulonglong)uVar12 * 0x55555556 >> 0x20) * -3) *
               DAT_1804e4528 + DAT_1804e1290;
      auVar42 = ZEXT464((uint)((float)(int)uVar15 + DAT_1804e7a40));
      local_1b4 = uVar15 | local_1bc;
      bVar21 = (uint)local_128 <= local_1b4;
      bVar22 = local_1b4 < local_19c;
      local_118 = (ulonglong)(uVar19 - 4);
      iVar20 = 0;
      fVar26 = fVar23 * DAT_1804e7a54;
      fVar30 = fVar23 * DAT_1804e7a50;
      fVar23 = fVar23 * DAT_1804e7a58;
      do {
        uVar19 = iVar20 - 4;
        uVar10 = FUN_18010dc40(lVar1,uVar15,uVar14 & 0xffffffff,uVar19);
        cVar9 = (char)uVar10;
        fVar45 = fVar26;
        fVar49 = fVar30;
        fVar53 = fVar23;
        if (cVar9 == '\0') {
          if (*(char *)(lVar1 + 0xf) == '\x1d') {
            uVar16 = 0;
            goto LAB_1800e6595;
          }
        }
        else {
          uVar16 = 8;
          if (cVar9 == '\x03') {
            uVar16 = 0x12;
          }
          FUN_18010e120(&local_170,lVar1,uVar10,uVar15,uVar14 & 0xffffffff,uVar19);
          fVar30 = (float)local_170;
          fVar26 = local_170._4_4_;
          fVar23 = local_168._0_4_;
LAB_1800e6595:
          fVar50 = auVar51._0_4_;
          auVar32 = auVar47._0_16_;
          auVar24 = vminss_avx(auVar32,ZEXT416((uint)(fVar50 * fVar30)));
          auVar34 = auVar48._0_16_;
          auVar25 = vcmpss_avx(ZEXT416((uint)(fVar50 * fVar30)),auVar34,1);
          auVar25 = vandnps_avx(auVar25,auVar24);
          auVar28 = vminss_avx(auVar32,ZEXT416((uint)(fVar50 * fVar26)));
          auVar24 = vcmpss_avx(ZEXT416((uint)(fVar50 * fVar26)),auVar34,1);
          auVar24 = vandnps_avx(auVar24,auVar28);
          auVar32 = vminss_avx(auVar32,ZEXT416((uint)(fVar50 * fVar23)));
          auVar28 = vcmpss_avx(ZEXT416((uint)(fVar50 * fVar23)),auVar34,1);
          auVar28 = vandnps_avx(auVar28,auVar32);
          local_1c4 = CONCAT13(uVar16,CONCAT12((char)(int)auVar28._0_4_,
                                               CONCAT11((char)(int)auVar24._0_4_,
                                                        (char)(int)auVar25._0_4_)));
          if (cVar9 == '\0') {
            uVar14 = local_110;
            if ((int)uVar19 < 1) goto LAB_1800e6508;
            local_1c4 = 0;
            fVar23 = _hypotf(auVar42._0_4_,auVar39._0_4_);
            if ((local_1c4._3_1_ < 0x15) && ((0x100003U >> (local_1c4._3_1_ & 0x1f) & 1) != 0)) {
              bVar8 = local_1c4._2_1_ & 0xfe;
              local_1c4._0_3_ =
                   CONCAT12(bVar8 | (uVar19 < 9 && fVar23 < auVar52._0_4_),(undefined2)local_1c4);
            }
          }
          uVar14 = local_110;
          if ((bVar22 && (bVar2 & 1) == 0) && bVar21) {
            uVar13 = (int)local_118 + iVar20;
            uVar12 = *(uint *)(local_1b0 + 4);
            uVar18 = (ulonglong)local_18c;
            lVar17 = ((ulonglong)local_188 % (ulonglong)uVar12) * 0x90d20;
            uVar3 = *(uint *)(*(longlong *)(local_1b0 + 0xb8) * (uVar18 % (ulonglong)uVar12) *
                              0x90d20 + 0x18 + *(longlong *)(local_1b0 + 0xb0) + lVar17);
            if ((uVar3 <= uVar13) && (uVar13 - uVar3 < (uint)(*(int *)(local_1b0 + 8) << 5))) {
              uVar14 = (ulonglong)local_1b4 % (ulonglong)(uVar12 << 5);
              uVar5 = (ulonglong)local_1b8 % (ulonglong)(uVar12 << 5);
              local_17c = (uint)uVar14 & 0xffffffe0;
              local_180 = (uint)uVar5 & 0xffffffe0;
              local_174 = local_190;
              local_178 = local_194;
              local_170 = local_1b0;
              local_168 = &local_174;
              local_160 = &local_17c;
              local_158 = &local_178;
              local_150 = &local_180;
              local_148 = &local_184;
              local_184 = uVar3;
              cVar9 = FUN_180111890(local_120,uVar14,uVar5,uVar13 - uVar3,&local_1c4,&local_170);
              uVar14 = local_110;
              if (cVar9 == '\0') {
                lVar17 = lVar17 + *(longlong *)(local_1b0 + 0xb0);
                lVar11 = (uVar18 % (ulonglong)uVar12) * *(longlong *)(local_1b0 + 0xb8) * 0x90d20;
                iVar4 = *(int *)(lVar11 + 0x1c + lVar17);
                *(int *)(lVar11 + 0x1c + lVar17) = iVar4 + 1;
                if (iVar4 == 0) {
                  lVar17 = lVar17 + lVar11;
                  *(uint *)(lVar17 + 0x20) = local_1b4;
                  *(uint *)(lVar17 + 0x24) = local_1b8;
                  *(uint *)(lVar17 + 0x28) = uVar13;
                }
              }
            }
          }
        }
LAB_1800e6508:
        iVar20 = iVar20 + 1;
        fVar26 = fVar45;
        fVar30 = fVar49;
        fVar23 = fVar53;
      } while ((int)uVar19 < (int)(uint)*(byte *)(lVar1 + 9));
      uVar15 = uVar15 + 1;
    } while (uVar15 != 0x10);
    uVar15 = (int)uVar14 + 1;
    uVar14 = (ulonglong)uVar15;
    if (uVar15 == 0x10) {
      return;
    }
  } while( true );
}

