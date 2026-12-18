=== FUN_1800e09a0 @ 1800e09a0  (size 4857) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_1800e09a0(float *param_1,uint param_2,uint param_3,int param_4,float param_5,
                     uint param_6,float param_7,float param_8,float param_9)

{
  undefined8 uVar1;
  byte bVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  double dVar9;
  double dVar10;
  undefined1 auVar11 [16];
  undefined1 in_ZMM3 [64];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  double dVar16;
  double dVar17;
  float fVar18;
  undefined1 auVar19 [64];
  undefined1 auVar20 [64];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar26 [64];
  float local_108;
  float fStack_104;
  float local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  undefined1 auVar25 [64];

  dVar16 = (double)param_3;
  dVar17 = (double)param_2;
  dVar9 = dVar17 * DAT_1804e4fe0 + DAT_1804e4ff0;
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
    memcpy(&DAT_18057f738,&DAT_1804e3a50,0x120);
    memcpy(&DAT_18057f858,&DAT_1804e3b70,0x400);
    _DAT_18057fc58 = _DAT_1804e3f70;
    uRam000000018057fc60 = _UNK_1804e3f78;
    uRam000000018057fc68 = _UNK_1804e3f80;
    uRam000000018057fc70 = _UNK_1804e3f88;
    _DAT_18057fc78 = _DAT_1804e3f90;
    uRam000000018057fc80 = _UNK_1804e3f98;
    uRam000000018057fc88 = _UNK_1804e3fa0;
    uRam000000018057fc90 = _UNK_1804e3fa8;
    _DAT_18057fc98 = _DAT_1804e3fb0;
    uRam000000018057fca0 = _UNK_1804e3fb8;
    uRam000000018057fca8 = _UNK_1804e3fc0;
    uRam000000018057fcb0 = _UNK_1804e3fc8;
    _DAT_18057fcb8 = _DAT_1804e3fd0;
    uRam000000018057fcc0 = _UNK_1804e3fd8;
    uRam000000018057fcc8 = _UNK_1804e3fe0;
    uRam000000018057fcd0 = _UNK_1804e3fe8;
    _DAT_18057fcd8 = _DAT_1804e3ff0;
    uRam000000018057fce0 = _UNK_1804e3ff8;
    uRam000000018057fce8 = _UNK_1804e4000;
    uRam000000018057fcf0 = _UNK_1804e4008;
    _DAT_18057fcf8 = _DAT_1804e4010;
    uRam000000018057fd00 = _UNK_1804e4018;
    uRam000000018057fd08 = _UNK_1804e4020;
    uRam000000018057fd10 = _UNK_1804e4028;
    _DAT_18057fd18 = _DAT_1804e4030;
    uRam000000018057fd20 = _UNK_1804e4038;
    uRam000000018057fd28 = _UNK_1804e4040;
    uRam000000018057fd30 = _UNK_1804e4048;
    _DAT_18057fd38 = _DAT_1804e4050;
    uRam000000018057fd40 = _UNK_1804e4058;
    uRam000000018057fd48 = _UNK_1804e4060;
    uRam000000018057fd50 = _UNK_1804e4068;
    DAT_180580158 = _DAT_1804e5000;
    DAT_180580160 = _UNK_1804e5008;
    uRam0000000180580168 = _UNK_1804e5010;
    uRam0000000180580170 = _UNK_1804e5018;
    lVar3 = 0;
    do {
      bVar2 = (&DAT_18057fc58)[(uint)lVar3 & 0xfe];
      (&DAT_18057fd58)[lVar3] = bVar2;
      (&DAT_18057ff58)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
      bVar2 = (&DAT_18057fc58)[(uint)lVar3 + 1 & 0xff];
      (&DAT_18057fd59)[lVar3] = bVar2;
      (&DAT_18057ff59)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
      lVar3 = lVar3 + 2;
    } while (lVar3 != 0x200);
    in_ZMM3 = ZEXT1664(in_ZMM3._0_16_);
    _Init_thread_footer(&DAT_180580178);
  }
  fVar4 = (float)FUN_1800e2760(&DAT_18057f738,dVar9);
  fVar4 = (fVar4 + DAT_1804e1290) * DAT_1804e16e8;
  fVar15 = fVar4 * DAT_1804e4684;
  fVar12 = fVar15 + _DAT_1804e5020;
  fVar13 = fVar15 + _UNK_1804e5024;
  fVar14 = fVar15 + _UNK_1804e5028;
  fVar15 = fVar15 + _UNK_1804e502c;
  fVar4 = fVar4 * 0.0 + DAT_1804e4530;
  local_e0 = dVar16 * DAT_1804e5030;
  dVar9 = local_e0 + DAT_1804e5038;
  local_e8 = dVar17 * DAT_1804e5030;
  dVar10 = local_e8 + DAT_1804e5040;
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
    memcpy(&DAT_18057f738,&DAT_1804e3a50,0x120);
    memcpy(&DAT_18057f858,&DAT_1804e3b70,0x400);
    _DAT_18057fc58 = _DAT_1804e3f70;
    uRam000000018057fc60 = _UNK_1804e3f78;
    uRam000000018057fc68 = _UNK_1804e3f80;
    uRam000000018057fc70 = _UNK_1804e3f88;
    _DAT_18057fc78 = _DAT_1804e3f90;
    uRam000000018057fc80 = _UNK_1804e3f98;
    uRam000000018057fc88 = _UNK_1804e3fa0;
    uRam000000018057fc90 = _UNK_1804e3fa8;
    _DAT_18057fc98 = _DAT_1804e3fb0;
    uRam000000018057fca0 = _UNK_1804e3fb8;
    uRam000000018057fca8 = _UNK_1804e3fc0;
    uRam000000018057fcb0 = _UNK_1804e3fc8;
    _DAT_18057fcb8 = _DAT_1804e3fd0;
    uRam000000018057fcc0 = _UNK_1804e3fd8;
    uRam000000018057fcc8 = _UNK_1804e3fe0;
    uRam000000018057fcd0 = _UNK_1804e3fe8;
    _DAT_18057fcd8 = _DAT_1804e3ff0;
    uRam000000018057fce0 = _UNK_1804e3ff8;
    uRam000000018057fce8 = _UNK_1804e4000;
    uRam000000018057fcf0 = _UNK_1804e4008;
    _DAT_18057fcf8 = _DAT_1804e4010;
    uRam000000018057fd00 = _UNK_1804e4018;
    uRam000000018057fd08 = _UNK_1804e4020;
    uRam000000018057fd10 = _UNK_1804e4028;
    _DAT_18057fd18 = _DAT_1804e4030;
    uRam000000018057fd20 = _UNK_1804e4038;
    uRam000000018057fd28 = _UNK_1804e4040;
    uRam000000018057fd30 = _UNK_1804e4048;
    _DAT_18057fd38 = _DAT_1804e4050;
    uRam000000018057fd40 = _UNK_1804e4058;
    uRam000000018057fd48 = _UNK_1804e4060;
    uRam000000018057fd50 = _UNK_1804e4068;
    DAT_180580158 = _DAT_1804e5000;
    DAT_180580160 = _UNK_1804e5008;
    uRam0000000180580168 = _UNK_1804e5010;
    uRam0000000180580170 = _UNK_1804e5018;
    lVar3 = 0;
    do {
      bVar2 = (&DAT_18057fc58)[(uint)lVar3 & 0xfe];
      (&DAT_18057fd58)[lVar3] = bVar2;
      (&DAT_18057ff58)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
      bVar2 = (&DAT_18057fc58)[(uint)lVar3 + 1 & 0xff];
      (&DAT_18057fd59)[lVar3] = bVar2;
      (&DAT_18057ff59)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
      lVar3 = lVar3 + 2;
    } while (lVar3 != 0x200);
    in_ZMM3 = ZEXT1664(in_ZMM3._0_16_);
    _Init_thread_footer(&DAT_180580178);
  }
  auVar20 = ZEXT464(param_6);
  auVar19 = ZEXT464((uint)param_5);
  fVar5 = (float)FUN_1800e2760(&DAT_18057f738,dVar10,dVar9);
  fVar18 = auVar19._0_4_;
  auVar6 = auVar20._0_16_;
  fVar5 = fVar5 * DAT_1804e4538 + DAT_1804e4538;
  auVar21._0_4_ = fVar12 + fVar5;
  auVar21._4_4_ = fVar13 + fVar5;
  auVar21._8_4_ = fVar14 + fVar5;
  auVar21._12_4_ = fVar15 + fVar5;
  auVar25 = ZEXT1664(auVar21);
  uVar1 = vmovlps_avx(auVar21);
  *(undefined8 *)param_1 = uVar1;
  auVar26 = ZEXT464((uint)(fVar4 + fVar5));
  param_1[2] = fVar4 + fVar5;
  if (param_4 < 600) {
    auVar6._0_4_ = (float)(param_4 + -500) / DAT_1804e46e4;
    auVar6._4_12_ = in_ZMM3._4_12_;
    auVar6 = vmaxss_avx(ZEXT816(0) << 0x20,auVar6);
    fVar4 = auVar6._0_4_ * auVar6._0_4_;
    if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                 0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
      memcpy(&DAT_18057f738,&DAT_1804e3a50,0x120);
      memcpy(&DAT_18057f858,&DAT_1804e3b70,0x400);
      _DAT_18057fc58 = _DAT_1804e3f70;
      uRam000000018057fc60 = _UNK_1804e3f78;
      uRam000000018057fc68 = _UNK_1804e3f80;
      uRam000000018057fc70 = _UNK_1804e3f88;
      _DAT_18057fc78 = _DAT_1804e3f90;
      uRam000000018057fc80 = _UNK_1804e3f98;
      uRam000000018057fc88 = _UNK_1804e3fa0;
      uRam000000018057fc90 = _UNK_1804e3fa8;
      _DAT_18057fc98 = _DAT_1804e3fb0;
      uRam000000018057fca0 = _UNK_1804e3fb8;
      uRam000000018057fca8 = _UNK_1804e3fc0;
      uRam000000018057fcb0 = _UNK_1804e3fc8;
      _DAT_18057fcb8 = _DAT_1804e3fd0;
      uRam000000018057fcc0 = _UNK_1804e3fd8;
      uRam000000018057fcc8 = _UNK_1804e3fe0;
      uRam000000018057fcd0 = _UNK_1804e3fe8;
      _DAT_18057fcd8 = _DAT_1804e3ff0;
      uRam000000018057fce0 = _UNK_1804e3ff8;
      uRam000000018057fce8 = _UNK_1804e4000;
      uRam000000018057fcf0 = _UNK_1804e4008;
      _DAT_18057fcf8 = _DAT_1804e4010;
      uRam000000018057fd00 = _UNK_1804e4018;
      uRam000000018057fd08 = _UNK_1804e4020;
      uRam000000018057fd10 = _UNK_1804e4028;
      _DAT_18057fd18 = _DAT_1804e4030;
      uRam000000018057fd20 = _UNK_1804e4038;
      uRam000000018057fd28 = _UNK_1804e4040;
      uRam000000018057fd30 = _UNK_1804e4048;
      _DAT_18057fd38 = _DAT_1804e4050;
      uRam000000018057fd40 = _UNK_1804e4058;
      uRam000000018057fd48 = _UNK_1804e4060;
      uRam000000018057fd50 = _UNK_1804e4068;
      DAT_180580158 = _DAT_1804e5000;
      DAT_180580160 = _UNK_1804e5008;
      uRam0000000180580168 = _UNK_1804e5010;
      uRam0000000180580170 = _UNK_1804e5018;
      lVar3 = 0;
      do {
        bVar2 = (&DAT_18057fc58)[(uint)lVar3 & 0xfe];
        (&DAT_18057fd58)[lVar3] = bVar2;
        (&DAT_18057ff58)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        bVar2 = (&DAT_18057fc58)[(uint)lVar3 + 1 & 0xff];
        (&DAT_18057fd59)[lVar3] = bVar2;
        (&DAT_18057ff59)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        lVar3 = lVar3 + 2;
      } while (lVar3 != 0x200);
      auVar20 = ZEXT1664(auVar20._0_16_);
      auVar25 = ZEXT1664(auVar25._0_16_);
      auVar26 = ZEXT1664(auVar26._0_16_);
      _Init_thread_footer(&DAT_180580178);
      auVar19 = ZEXT464((uint)param_5);
    }
    fVar15 = (float)FUN_1800e2760(&DAT_18057f738,dVar17 * DAT_1804e5048 + DAT_1804e5050,
                                  dVar16 * DAT_1804e5048 + DAT_1804e5058);
    fVar18 = auVar19._0_4_;
    auVar6 = auVar20._0_16_;
    fVar12 = (fVar15 + DAT_1804e1290) * DAT_1804e16e8 * DAT_1804e45f8;
    fVar15 = fVar12 + DAT_1804e46e4;
    fVar4 = DAT_1804e1290 - fVar4;
    auVar7._0_4_ = fVar12 + _DAT_1804e5060;
    auVar7._4_4_ = fVar12 + _UNK_1804e5064;
    auVar7._8_4_ = fVar12 + _UNK_1804e5068;
    auVar7._12_4_ = fVar12 + _UNK_1804e506c;
    auVar21 = vsubps_avx(auVar7,auVar25._0_16_);
    auVar22._0_4_ = auVar25._0_4_ + fVar4 * auVar21._0_4_;
    auVar22._4_4_ = auVar25._4_4_ + fVar4 * auVar21._4_4_;
    auVar22._8_4_ = auVar25._8_4_ + fVar4 * auVar21._8_4_;
    auVar22._12_4_ = auVar25._12_4_ + fVar4 * auVar21._12_4_;
    auVar25 = ZEXT1664(auVar22);
    uVar1 = vmovlps_avx(auVar22);
    *(undefined8 *)param_1 = uVar1;
    fVar4 = auVar26._0_4_ + fVar4 * (fVar15 - auVar26._0_4_);
    auVar26 = ZEXT464((uint)fVar4);
    param_1[2] = fVar4;
  }
  auVar19 = ZEXT464((uint)DAT_1804e1290);
  auVar6 = vminss_avx(ZEXT416((uint)(DAT_1804e1290 - fVar18)),auVar6);
  if (auVar6._0_4_ < DAT_1804e45dc) {
    auVar8._0_4_ = auVar6._0_4_ / DAT_1804e45dc;
    auVar8._4_12_ = auVar6._4_12_;
    auVar6 = vminss_avx(ZEXT416((uint)DAT_1804e1290),auVar8);
    auVar20 = ZEXT1664(auVar6);
    fVar4 = auVar6._0_4_;
    fVar15 = auVar25._0_4_ * fVar4;
    fVar12 = auVar25._4_4_ * fVar4;
    fVar13 = auVar25._8_4_ * fVar4;
    fVar14 = auVar25._12_4_ * fVar4;
    fVar4 = auVar26._0_4_ * fVar4;
    if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                 0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
      memcpy(&DAT_18057f738,&DAT_1804e3a50,0x120);
      memcpy(&DAT_18057f858,&DAT_1804e3b70,0x400);
      _DAT_18057fc58 = _DAT_1804e3f70;
      uRam000000018057fc60 = _UNK_1804e3f78;
      uRam000000018057fc68 = _UNK_1804e3f80;
      uRam000000018057fc70 = _UNK_1804e3f88;
      _DAT_18057fc78 = _DAT_1804e3f90;
      uRam000000018057fc80 = _UNK_1804e3f98;
      uRam000000018057fc88 = _UNK_1804e3fa0;
      uRam000000018057fc90 = _UNK_1804e3fa8;
      _DAT_18057fc98 = _DAT_1804e3fb0;
      uRam000000018057fca0 = _UNK_1804e3fb8;
      uRam000000018057fca8 = _UNK_1804e3fc0;
      uRam000000018057fcb0 = _UNK_1804e3fc8;
      _DAT_18057fcb8 = _DAT_1804e3fd0;
      uRam000000018057fcc0 = _UNK_1804e3fd8;
      uRam000000018057fcc8 = _UNK_1804e3fe0;
      uRam000000018057fcd0 = _UNK_1804e3fe8;
      _DAT_18057fcd8 = _DAT_1804e3ff0;
      uRam000000018057fce0 = _UNK_1804e3ff8;
      uRam000000018057fce8 = _UNK_1804e4000;
      uRam000000018057fcf0 = _UNK_1804e4008;
      _DAT_18057fcf8 = _DAT_1804e4010;
      uRam000000018057fd00 = _UNK_1804e4018;
      uRam000000018057fd08 = _UNK_1804e4020;
      uRam000000018057fd10 = _UNK_1804e4028;
      _DAT_18057fd18 = _DAT_1804e4030;
      uRam000000018057fd20 = _UNK_1804e4038;
      uRam000000018057fd28 = _UNK_1804e4040;
      uRam000000018057fd30 = _UNK_1804e4048;
      _DAT_18057fd38 = _DAT_1804e4050;
      uRam000000018057fd40 = _UNK_1804e4058;
      uRam000000018057fd48 = _UNK_1804e4060;
      uRam000000018057fd50 = _UNK_1804e4068;
      DAT_180580158 = _DAT_1804e5000;
      DAT_180580160 = _UNK_1804e5008;
      uRam0000000180580168 = _UNK_1804e5010;
      uRam0000000180580170 = _UNK_1804e5018;
      lVar3 = 0;
      do {
        bVar2 = (&DAT_18057fc58)[(uint)lVar3 & 0xfe];
        (&DAT_18057fd58)[lVar3] = bVar2;
        (&DAT_18057ff58)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        bVar2 = (&DAT_18057fc58)[(uint)lVar3 + 1 & 0xff];
        (&DAT_18057fd59)[lVar3] = bVar2;
        (&DAT_18057ff59)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        lVar3 = lVar3 + 2;
      } while (lVar3 != 0x200);
      auVar20 = ZEXT1664(auVar20._0_16_);
      auVar19 = ZEXT1664(auVar19._0_16_);
      _Init_thread_footer(&DAT_180580178);
    }
    fVar5 = (float)FUN_1800e2760(&DAT_18057f738,dVar17 * DAT_1804e5048 + DAT_1804e5050,
                                 dVar16 * DAT_1804e5048 + DAT_1804e5058);
    fVar5 = (auVar19._0_4_ + fVar5) * DAT_1804e16e8 * DAT_1804e45f8;
    fVar18 = auVar19._0_4_ - auVar20._0_4_;
    fVar4 = fVar4 + fVar18 * (fVar5 + DAT_1804e46e4);
    auVar26 = ZEXT464((uint)fVar4);
    auVar23._0_4_ = fVar15 + fVar18 * (fVar5 + _DAT_1804e5060);
    auVar23._4_4_ = fVar12 + fVar18 * (fVar5 + _UNK_1804e5064);
    auVar23._8_4_ = fVar13 + fVar18 * (fVar5 + _UNK_1804e5068);
    auVar23._12_4_ = fVar14 + fVar18 * (fVar5 + _UNK_1804e506c);
    auVar25 = ZEXT1664(auVar23);
    uVar1 = vmovlps_avx(auVar23);
    *(undefined8 *)param_1 = uVar1;
    param_1[2] = fVar4;
    fVar18 = param_5;
  }
  if (fVar18 < DAT_1804e4740) {
    auVar11._0_12_ = ZEXT812(0);
    auVar11._12_4_ = 0;
    auVar6 = vmaxss_avx(auVar11,ZEXT416((uint)(auVar19._0_4_ + fVar18 * DAT_1804e1ef8)));
    auVar20 = ZEXT1664(auVar6);
    fVar12 = auVar19._0_4_ - auVar6._0_4_;
    fVar4 = auVar26._0_4_ * fVar12;
    FUN_1800e1ca0(&local_108,param_2,param_3,param_4,fVar18,param_6,param_7,param_8);
    fVar15 = auVar20._0_4_ * DAT_1804e16e8;
    fVar4 = fVar4 + fVar15 * (local_100 + DAT_1804e5070);
    auVar26 = ZEXT464((uint)fVar4);
    auVar24._0_4_ = auVar25._0_4_ * fVar12 + fVar15 * (local_108 + (float)DAT_1804e5080);
    auVar24._4_4_ = auVar25._4_4_ * fVar12 + fVar15 * (fStack_104 + DAT_1804e5080._4_4_);
    auVar24._8_4_ = auVar25._8_4_ * fVar12 + fVar15 * (_UNK_1804e5088 + 0.0);
    auVar24._12_4_ = auVar25._12_4_ * fVar12 + fVar15 * (_UNK_1804e508c + 0.0);
    auVar25 = ZEXT1664(auVar24);
    uVar1 = vmovlps_avx(auVar24);
    *(undefined8 *)param_1 = uVar1;
    param_1[2] = fVar4;
    auVar6 = vmovshdup_avx(auVar24);
    auVar20 = ZEXT1664(auVar6);
    if (DAT_1804e16e0 < param_8) goto LAB_1800e0ef1;
LAB_1800e0d3c:
    fVar4 = auVar26._0_4_;
    fVar12 = auVar20._0_4_;
    fVar15 = auVar25._0_4_;
    fVar14 = auVar19._0_4_;
    if (DAT_1804e16e0 < param_9) {
LAB_1800e101d:
      if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
        memcpy(&DAT_18057f738,&DAT_1804e3a50,0x120);
        memcpy(&DAT_18057f858,&DAT_1804e3b70,0x400);
        _DAT_18057fc58 = _DAT_1804e3f70;
        uRam000000018057fc60 = _UNK_1804e3f78;
        uRam000000018057fc68 = _UNK_1804e3f80;
        uRam000000018057fc70 = _UNK_1804e3f88;
        _DAT_18057fc78 = _DAT_1804e3f90;
        uRam000000018057fc80 = _UNK_1804e3f98;
        uRam000000018057fc88 = _UNK_1804e3fa0;
        uRam000000018057fc90 = _UNK_1804e3fa8;
        _DAT_18057fc98 = _DAT_1804e3fb0;
        uRam000000018057fca0 = _UNK_1804e3fb8;
        uRam000000018057fca8 = _UNK_1804e3fc0;
        uRam000000018057fcb0 = _UNK_1804e3fc8;
        _DAT_18057fcb8 = _DAT_1804e3fd0;
        uRam000000018057fcc0 = _UNK_1804e3fd8;
        uRam000000018057fcc8 = _UNK_1804e3fe0;
        uRam000000018057fcd0 = _UNK_1804e3fe8;
        _DAT_18057fcd8 = _DAT_1804e3ff0;
        uRam000000018057fce0 = _UNK_1804e3ff8;
        uRam000000018057fce8 = _UNK_1804e4000;
        uRam000000018057fcf0 = _UNK_1804e4008;
        _DAT_18057fcf8 = _DAT_1804e4010;
        uRam000000018057fd00 = _UNK_1804e4018;
        uRam000000018057fd08 = _UNK_1804e4020;
        uRam000000018057fd10 = _UNK_1804e4028;
        _DAT_18057fd18 = _DAT_1804e4030;
        uRam000000018057fd20 = _UNK_1804e4038;
        uRam000000018057fd28 = _UNK_1804e4040;
        uRam000000018057fd30 = _UNK_1804e4048;
        _DAT_18057fd38 = _DAT_1804e4050;
        uRam000000018057fd40 = _UNK_1804e4058;
        uRam000000018057fd48 = _UNK_1804e4060;
        uRam000000018057fd50 = _UNK_1804e4068;
        DAT_180580158 = _DAT_1804e5000;
        DAT_180580160 = _UNK_1804e5008;
        uRam0000000180580168 = _UNK_1804e5010;
        uRam0000000180580170 = _UNK_1804e5018;
        lVar3 = 0;
        do {
          bVar2 = (&DAT_18057fc58)[(uint)lVar3 & 0xfe];
          (&DAT_18057fd58)[lVar3] = bVar2;
          (&DAT_18057ff58)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
          bVar2 = (&DAT_18057fc58)[(uint)lVar3 + 1 & 0xff];
          (&DAT_18057fd59)[lVar3] = bVar2;
          (&DAT_18057ff59)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
          lVar3 = lVar3 + 2;
        } while (lVar3 != 0x200);
        auVar20 = ZEXT1664(auVar20._0_16_);
        auVar19 = ZEXT1664(auVar19._0_16_);
        auVar25 = ZEXT1664(auVar25._0_16_);
        auVar26 = ZEXT1664(auVar26._0_16_);
        _Init_thread_footer(&DAT_180580178);
      }
      fVar4 = (float)FUN_1800e2760(&DAT_18057f738,local_e8,local_e0);
      fVar4 = (fVar4 + DAT_1804e1290) * DAT_1804e46e4;
      dVar9 = dVar16 * DAT_1804e5090 + DAT_1804e5098;
      dVar16 = dVar17 * DAT_1804e5090 + DAT_1804e50a0;
      if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
        memcpy(&DAT_18057f738,&DAT_1804e3a50,0x120);
        memcpy(&DAT_18057f858,&DAT_1804e3b70,0x400);
        _DAT_18057fc58 = _DAT_1804e3f70;
        uRam000000018057fc60 = _UNK_1804e3f78;
        uRam000000018057fc68 = _UNK_1804e3f80;
        uRam000000018057fc70 = _UNK_1804e3f88;
        _DAT_18057fc78 = _DAT_1804e3f90;
        uRam000000018057fc80 = _UNK_1804e3f98;
        uRam000000018057fc88 = _UNK_1804e3fa0;
        uRam000000018057fc90 = _UNK_1804e3fa8;
        _DAT_18057fc98 = _DAT_1804e3fb0;
        uRam000000018057fca0 = _UNK_1804e3fb8;
        uRam000000018057fca8 = _UNK_1804e3fc0;
        uRam000000018057fcb0 = _UNK_1804e3fc8;
        _DAT_18057fcb8 = _DAT_1804e3fd0;
        uRam000000018057fcc0 = _UNK_1804e3fd8;
        uRam000000018057fcc8 = _UNK_1804e3fe0;
        uRam000000018057fcd0 = _UNK_1804e3fe8;
        _DAT_18057fcd8 = _DAT_1804e3ff0;
        uRam000000018057fce0 = _UNK_1804e3ff8;
        uRam000000018057fce8 = _UNK_1804e4000;
        uRam000000018057fcf0 = _UNK_1804e4008;
        _DAT_18057fcf8 = _DAT_1804e4010;
        uRam000000018057fd00 = _UNK_1804e4018;
        uRam000000018057fd08 = _UNK_1804e4020;
        uRam000000018057fd10 = _UNK_1804e4028;
        _DAT_18057fd18 = _DAT_1804e4030;
        uRam000000018057fd20 = _UNK_1804e4038;
        uRam000000018057fd28 = _UNK_1804e4040;
        uRam000000018057fd30 = _UNK_1804e4048;
        _DAT_18057fd38 = _DAT_1804e4050;
        uRam000000018057fd40 = _UNK_1804e4058;
        uRam000000018057fd48 = _UNK_1804e4060;
        uRam000000018057fd50 = _UNK_1804e4068;
        DAT_180580158 = _DAT_1804e5000;
        DAT_180580160 = _UNK_1804e5008;
        uRam0000000180580168 = _UNK_1804e5010;
        uRam0000000180580170 = _UNK_1804e5018;
        lVar3 = 0;
        do {
          bVar2 = (&DAT_18057fc58)[(uint)lVar3 & 0xfe];
          (&DAT_18057fd58)[lVar3] = bVar2;
          (&DAT_18057ff58)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
          bVar2 = (&DAT_18057fc58)[(uint)lVar3 + 1 & 0xff];
          (&DAT_18057fd59)[lVar3] = bVar2;
          (&DAT_18057ff59)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
          lVar3 = lVar3 + 2;
        } while (lVar3 != 0x200);
        auVar20 = ZEXT1664(auVar20._0_16_);
        auVar19 = ZEXT1664(auVar19._0_16_);
        auVar25 = ZEXT1664(auVar25._0_16_);
        auVar26 = ZEXT1664(auVar26._0_16_);
        _Init_thread_footer(&DAT_180580178);
      }
      fVar15 = (float)FUN_1800e2760(&DAT_18057f738,dVar16,dVar9);
      fVar14 = auVar19._0_4_;
      fVar13 = (fVar14 + fVar15) * DAT_1804e4684;
      fVar5 = fVar14 - param_9;
      fVar15 = auVar25._0_4_ * fVar5 + param_9 * ((fVar4 + DAT_1804e50a8) - fVar13 * DAT_1804e16e8);
      fVar12 = param_9 * DAT_1804e50a8 + fVar5 * auVar20._0_4_;
      fVar4 = param_9 * (fVar4 * DAT_1804e16e8 + DAT_1804e50a8 + fVar13) + auVar26._0_4_ * fVar5;
      *param_1 = fVar15;
      param_1[1] = fVar12;
      param_1[2] = fVar4;
      if (param_7 <= DAT_1804e16e0) {
        return param_1;
      }
      goto LAB_1800e0d5d;
    }
  }
  else {
    auVar6 = vmovshdup_avx(auVar25._0_16_);
    auVar20 = ZEXT1664(auVar6);
    if (param_8 <= DAT_1804e16e0) goto LAB_1800e0d3c;
LAB_1800e0ef1:
    if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                 0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
      memcpy(&DAT_18057f738,&DAT_1804e3a50,0x120);
      memcpy(&DAT_18057f858,&DAT_1804e3b70,0x400);
      _DAT_18057fc58 = _DAT_1804e3f70;
      uRam000000018057fc60 = _UNK_1804e3f78;
      uRam000000018057fc68 = _UNK_1804e3f80;
      uRam000000018057fc70 = _UNK_1804e3f88;
      _DAT_18057fc78 = _DAT_1804e3f90;
      uRam000000018057fc80 = _UNK_1804e3f98;
      uRam000000018057fc88 = _UNK_1804e3fa0;
      uRam000000018057fc90 = _UNK_1804e3fa8;
      _DAT_18057fc98 = _DAT_1804e3fb0;
      uRam000000018057fca0 = _UNK_1804e3fb8;
      uRam000000018057fca8 = _UNK_1804e3fc0;
      uRam000000018057fcb0 = _UNK_1804e3fc8;
      _DAT_18057fcb8 = _DAT_1804e3fd0;
      uRam000000018057fcc0 = _UNK_1804e3fd8;
      uRam000000018057fcc8 = _UNK_1804e3fe0;
      uRam000000018057fcd0 = _UNK_1804e3fe8;
      _DAT_18057fcd8 = _DAT_1804e3ff0;
      uRam000000018057fce0 = _UNK_1804e3ff8;
      uRam000000018057fce8 = _UNK_1804e4000;
      uRam000000018057fcf0 = _UNK_1804e4008;
      _DAT_18057fcf8 = _DAT_1804e4010;
      uRam000000018057fd00 = _UNK_1804e4018;
      uRam000000018057fd08 = _UNK_1804e4020;
      uRam000000018057fd10 = _UNK_1804e4028;
      _DAT_18057fd18 = _DAT_1804e4030;
      uRam000000018057fd20 = _UNK_1804e4038;
      uRam000000018057fd28 = _UNK_1804e4040;
      uRam000000018057fd30 = _UNK_1804e4048;
      _DAT_18057fd38 = _DAT_1804e4050;
      uRam000000018057fd40 = _UNK_1804e4058;
      uRam000000018057fd48 = _UNK_1804e4060;
      uRam000000018057fd50 = _UNK_1804e4068;
      DAT_180580158 = _DAT_1804e5000;
      DAT_180580160 = _UNK_1804e5008;
      uRam0000000180580168 = _UNK_1804e5010;
      uRam0000000180580170 = _UNK_1804e5018;
      lVar3 = 0;
      do {
        bVar2 = (&DAT_18057fc58)[(uint)lVar3 & 0xfe];
        (&DAT_18057fd58)[lVar3] = bVar2;
        (&DAT_18057ff58)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        bVar2 = (&DAT_18057fc58)[(uint)lVar3 + 1 & 0xff];
        (&DAT_18057fd59)[lVar3] = bVar2;
        (&DAT_18057ff59)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        lVar3 = lVar3 + 2;
      } while (lVar3 != 0x200);
      auVar20 = ZEXT1664(auVar20._0_16_);
      auVar19 = ZEXT1664(auVar19._0_16_);
      auVar25 = ZEXT1664(auVar25._0_16_);
      auVar26 = ZEXT1664(auVar26._0_16_);
      _Init_thread_footer(&DAT_180580178);
    }
    fVar4 = (float)FUN_1800e2760(&DAT_18057f738,local_e8,local_e0);
    fVar4 = (fVar4 + DAT_1804e1290) * DAT_1804e1340;
    dVar9 = dVar16 * DAT_1804e5090 + DAT_1804e5098;
    dVar10 = dVar17 * DAT_1804e5090 + DAT_1804e50a0;
    if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                 0x3c) < DAT_180580178) &&
       (local_f8 = dVar10, local_f0 = dVar9, FUN_1804d5384(&DAT_180580178), dVar10 = local_f8,
       dVar9 = local_f0, DAT_180580178 == -1)) {
      memcpy(&DAT_18057f738,&DAT_1804e3a50,0x120);
      memcpy(&DAT_18057f858,&DAT_1804e3b70,0x400);
      _DAT_18057fc58 = _DAT_1804e3f70;
      uRam000000018057fc60 = _UNK_1804e3f78;
      uRam000000018057fc68 = _UNK_1804e3f80;
      uRam000000018057fc70 = _UNK_1804e3f88;
      _DAT_18057fc78 = _DAT_1804e3f90;
      uRam000000018057fc80 = _UNK_1804e3f98;
      uRam000000018057fc88 = _UNK_1804e3fa0;
      uRam000000018057fc90 = _UNK_1804e3fa8;
      _DAT_18057fc98 = _DAT_1804e3fb0;
      uRam000000018057fca0 = _UNK_1804e3fb8;
      uRam000000018057fca8 = _UNK_1804e3fc0;
      uRam000000018057fcb0 = _UNK_1804e3fc8;
      _DAT_18057fcb8 = _DAT_1804e3fd0;
      uRam000000018057fcc0 = _UNK_1804e3fd8;
      uRam000000018057fcc8 = _UNK_1804e3fe0;
      uRam000000018057fcd0 = _UNK_1804e3fe8;
      _DAT_18057fcd8 = _DAT_1804e3ff0;
      uRam000000018057fce0 = _UNK_1804e3ff8;
      uRam000000018057fce8 = _UNK_1804e4000;
      uRam000000018057fcf0 = _UNK_1804e4008;
      _DAT_18057fcf8 = _DAT_1804e4010;
      uRam000000018057fd00 = _UNK_1804e4018;
      uRam000000018057fd08 = _UNK_1804e4020;
      uRam000000018057fd10 = _UNK_1804e4028;
      _DAT_18057fd18 = _DAT_1804e4030;
      uRam000000018057fd20 = _UNK_1804e4038;
      uRam000000018057fd28 = _UNK_1804e4040;
      uRam000000018057fd30 = _UNK_1804e4048;
      _DAT_18057fd38 = _DAT_1804e4050;
      uRam000000018057fd40 = _UNK_1804e4058;
      uRam000000018057fd48 = _UNK_1804e4060;
      uRam000000018057fd50 = _UNK_1804e4068;
      DAT_180580158 = _DAT_1804e5000;
      DAT_180580160 = _UNK_1804e5008;
      uRam0000000180580168 = _UNK_1804e5010;
      uRam0000000180580170 = _UNK_1804e5018;
      lVar3 = 0;
      do {
        bVar2 = (&DAT_18057fc58)[(uint)lVar3 & 0xfe];
        (&DAT_18057fd58)[lVar3] = bVar2;
        (&DAT_18057ff58)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        bVar2 = (&DAT_18057fc58)[(uint)lVar3 + 1 & 0xff];
        (&DAT_18057fd59)[lVar3] = bVar2;
        (&DAT_18057ff59)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        lVar3 = lVar3 + 2;
      } while (lVar3 != 0x200);
      auVar20 = ZEXT1664(auVar20._0_16_);
      auVar19 = ZEXT1664(auVar19._0_16_);
      auVar25 = ZEXT1664(auVar25._0_16_);
      auVar26 = ZEXT1664(auVar26._0_16_);
      _Init_thread_footer(&DAT_180580178);
      dVar10 = local_f8;
      dVar9 = local_f0;
    }
    fVar15 = (float)FUN_1800e2760(&DAT_18057f738,dVar10,dVar9);
    fVar14 = auVar19._0_4_;
    fVar13 = (fVar14 + fVar15) * DAT_1804e1340;
    fVar5 = fVar14 - param_8;
    fVar12 = (float)((uint)fVar13 ^ DAT_1804e1400) * DAT_1804e16e8;
    fVar15 = auVar25._0_4_ * fVar5 + param_8 * (fVar12 + fVar4 * DAT_1804e16e8 + DAT_1804e50a8);
    auVar25 = ZEXT464((uint)fVar15);
    fVar12 = fVar5 * auVar20._0_4_ + param_8 * (fVar12 + DAT_1804e50a8);
    auVar20 = ZEXT464((uint)fVar12);
    fVar4 = param_8 * (fVar4 + DAT_1804e50a8 + fVar13) + auVar26._0_4_ * fVar5;
    auVar26 = ZEXT464((uint)fVar4);
    *param_1 = fVar15;
    param_1[1] = fVar12;
    param_1[2] = fVar4;
    if (DAT_1804e16e0 < param_9) goto LAB_1800e101d;
  }
  if (param_7 <= DAT_1804e16e0) {
    return param_1;
  }
LAB_1800e0d5d:
  fVar14 = fVar14 - param_7;
  fVar15 = fVar15 * fVar14;
  fVar12 = fVar14 * fVar12;
  fVar4 = fVar4 * fVar14;
  FUN_1800e1ca0(&local_108,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  *param_1 = fVar15 + param_7 * local_108;
  param_1[1] = fVar12 + param_7 * fStack_104;
  param_1[2] = fVar4 + param_7 * local_100;
  return param_1;
}

 (GhidraScript)
=== FUN_1800e1ca0 @ 1800e1ca0  (size 2740) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_1800e1ca0(undefined8 *param_1,uint param_2,uint param_3,uint param_4,float param_5,
             undefined8 param_6,float param_7,float param_8)

{
  undefined8 uVar1;
  byte bVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  double dVar10;
  float fVar12;
  float fVar13;
  undefined1 auVar11 [16];
  float fVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined1 auVar19 [64];
  double dVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [64];

  dVar15 = (double)param_4 * DAT_1804e50b0;
  dVar18 = (double)param_2;
  dVar16 = dVar18 * DAT_1804e50b8;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_180580178) {
    FUN_1804d5384(&DAT_180580178);
    if (DAT_180580178 == -1) {
      memcpy(&DAT_18057f738,&DAT_1804e3a50,0x120);
      memcpy(&DAT_18057f858,&DAT_1804e3b70,0x400);
      _DAT_18057fc58 = _DAT_1804e3f70;
      uRam000000018057fc60 = _UNK_1804e3f78;
      uRam000000018057fc68 = _UNK_1804e3f80;
      uRam000000018057fc70 = _UNK_1804e3f88;
      _DAT_18057fc78 = _DAT_1804e3f90;
      uRam000000018057fc80 = _UNK_1804e3f98;
      uRam000000018057fc88 = _UNK_1804e3fa0;
      uRam000000018057fc90 = _UNK_1804e3fa8;
      _DAT_18057fc98 = _DAT_1804e3fb0;
      uRam000000018057fca0 = _UNK_1804e3fb8;
      uRam000000018057fca8 = _UNK_1804e3fc0;
      uRam000000018057fcb0 = _UNK_1804e3fc8;
      _DAT_18057fcb8 = _DAT_1804e3fd0;
      uRam000000018057fcc0 = _UNK_1804e3fd8;
      uRam000000018057fcc8 = _UNK_1804e3fe0;
      uRam000000018057fcd0 = _UNK_1804e3fe8;
      _DAT_18057fcd8 = _DAT_1804e3ff0;
      uRam000000018057fce0 = _UNK_1804e3ff8;
      uRam000000018057fce8 = _UNK_1804e4000;
      uRam000000018057fcf0 = _UNK_1804e4008;
      _DAT_18057fcf8 = _DAT_1804e4010;
      uRam000000018057fd00 = _UNK_1804e4018;
      uRam000000018057fd08 = _UNK_1804e4020;
      uRam000000018057fd10 = _UNK_1804e4028;
      _DAT_18057fd18 = _DAT_1804e4030;
      uRam000000018057fd20 = _UNK_1804e4038;
      uRam000000018057fd28 = _UNK_1804e4040;
      uRam000000018057fd30 = _UNK_1804e4048;
      _DAT_18057fd38 = _DAT_1804e4050;
      uRam000000018057fd40 = _UNK_1804e4058;
      uRam000000018057fd48 = _UNK_1804e4060;
      uRam000000018057fd50 = _UNK_1804e4068;
      DAT_180580158 = _DAT_1804e5000;
      DAT_180580160 = _UNK_1804e5008;
      uRam0000000180580168 = _UNK_1804e5010;
      uRam0000000180580170 = _UNK_1804e5018;
      lVar3 = 0;
      do {
        bVar2 = (&DAT_18057fc58)[(uint)lVar3 & 0xfe];
        (&DAT_18057fd58)[lVar3] = bVar2;
        (&DAT_18057ff58)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        bVar2 = (&DAT_18057fc58)[(uint)lVar3 + 1 & 0xff];
        (&DAT_18057fd59)[lVar3] = bVar2;
        (&DAT_18057ff59)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        lVar3 = lVar3 + 2;
      } while (lVar3 != 0x200);
      _Init_thread_footer(&DAT_180580178);
    }
  }
  fVar4 = (float)FUN_1800e2760(&DAT_18057f738,dVar16,dVar15);
  dVar20 = (double)param_3;
  dVar17 = dVar20 * DAT_1804e50b8;
  dVar10 = dVar17 + DAT_1804e4fe8;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_180580178) {
    FUN_1804d5384(&DAT_180580178);
    if (DAT_180580178 == -1) {
      memcpy(&DAT_18057f738,&DAT_1804e3a50,0x120);
      memcpy(&DAT_18057f858,&DAT_1804e3b70,0x400);
      _DAT_18057fc58 = _DAT_1804e3f70;
      uRam000000018057fc60 = _UNK_1804e3f78;
      uRam000000018057fc68 = _UNK_1804e3f80;
      uRam000000018057fc70 = _UNK_1804e3f88;
      _DAT_18057fc78 = _DAT_1804e3f90;
      uRam000000018057fc80 = _UNK_1804e3f98;
      uRam000000018057fc88 = _UNK_1804e3fa0;
      uRam000000018057fc90 = _UNK_1804e3fa8;
      _DAT_18057fc98 = _DAT_1804e3fb0;
      uRam000000018057fca0 = _UNK_1804e3fb8;
      uRam000000018057fca8 = _UNK_1804e3fc0;
      uRam000000018057fcb0 = _UNK_1804e3fc8;
      _DAT_18057fcb8 = _DAT_1804e3fd0;
      uRam000000018057fcc0 = _UNK_1804e3fd8;
      uRam000000018057fcc8 = _UNK_1804e3fe0;
      uRam000000018057fcd0 = _UNK_1804e3fe8;
      _DAT_18057fcd8 = _DAT_1804e3ff0;
      uRam000000018057fce0 = _UNK_1804e3ff8;
      uRam000000018057fce8 = _UNK_1804e4000;
      uRam000000018057fcf0 = _UNK_1804e4008;
      _DAT_18057fcf8 = _DAT_1804e4010;
      uRam000000018057fd00 = _UNK_1804e4018;
      uRam000000018057fd08 = _UNK_1804e4020;
      uRam000000018057fd10 = _UNK_1804e4028;
      _DAT_18057fd18 = _DAT_1804e4030;
      uRam000000018057fd20 = _UNK_1804e4038;
      uRam000000018057fd28 = _UNK_1804e4040;
      uRam000000018057fd30 = _UNK_1804e4048;
      _DAT_18057fd38 = _DAT_1804e4050;
      uRam000000018057fd40 = _UNK_1804e4058;
      uRam000000018057fd48 = _UNK_1804e4060;
      uRam000000018057fd50 = _UNK_1804e4068;
      DAT_180580158 = _DAT_1804e5000;
      DAT_180580160 = _UNK_1804e5008;
      uRam0000000180580168 = _UNK_1804e5010;
      uRam0000000180580170 = _UNK_1804e5018;
      lVar3 = 0;
      do {
        bVar2 = (&DAT_18057fc58)[(uint)lVar3 & 0xfe];
        (&DAT_18057fd58)[lVar3] = bVar2;
        (&DAT_18057ff58)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        bVar2 = (&DAT_18057fc58)[(uint)lVar3 + 1 & 0xff];
        (&DAT_18057fd59)[lVar3] = bVar2;
        (&DAT_18057ff59)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        lVar3 = lVar3 + 2;
      } while (lVar3 != 0x200);
      _Init_thread_footer(&DAT_180580178);
    }
  }
  fVar5 = (float)FUN_1800e2760(&DAT_18057f738,dVar10,dVar15);
  fVar8 = DAT_1804e45b0;
  fVar9 = DAT_1804e45b0;
  fVar12 = DAT_1804e45b0;
  fVar13 = DAT_1804e45b0;
  fVar14 = DAT_1804e45b0;
  if ((DAT_1804e16e8 <= param_5) && (DAT_1804e1e50 < param_5)) {
    auVar11._0_4_ = (param_5 + DAT_1804e4bc4) / DAT_1804e45dc;
    auVar11._4_12_ = SUB6012((undefined1  [60])0x0,0);
    auVar11 = vminss_avx(ZEXT416((uint)DAT_1804e1290),auVar11);
    fVar8 = auVar11._0_4_;
    fVar9 = fVar8 * _DAT_1804e50c0 + DAT_1804e45b0;
    fVar12 = fVar8 * _UNK_1804e50c4 + DAT_1804e45b0;
    fVar13 = fVar8 * _UNK_1804e50c8 + DAT_1804e45b0;
    fVar14 = fVar8 * _UNK_1804e50cc + DAT_1804e45b0;
    fVar8 = fVar8 * DAT_1804e4798 + DAT_1804e45b0;
  }
  fVar4 = ((fVar4 + fVar5) * DAT_1804e16e8 + DAT_1804e1290) * DAT_1804e16e8 * DAT_1804e45dc;
  auVar21._0_4_ = fVar9 + fVar4 * fVar9;
  auVar21._4_4_ = fVar12 + fVar4 * fVar12;
  auVar21._8_4_ = fVar13 + fVar4 * fVar13;
  auVar21._12_4_ = fVar14 + fVar4 * fVar14;
  fVar8 = fVar8 + fVar4 * fVar8;
  uVar1 = vmovlps_avx(auVar21);
  *param_1 = uVar1;
  *(float *)(param_1 + 1) = fVar8;
  if (DAT_1804e16e0 < param_8) {
    auVar6._0_4_ = param_8 * _DAT_1804e50d0 + DAT_1804e1290;
    auVar6._4_4_ = param_8 * _UNK_1804e50d4 + DAT_1804e1290;
    auVar6._8_4_ = param_8 * _UNK_1804e50d8 + DAT_1804e1290;
    auVar6._12_4_ = param_8 * _UNK_1804e50dc + DAT_1804e1290;
    auVar11 = vmovshdup_avx(auVar6);
    fVar8 = fVar8 * auVar11._0_4_;
    *(float *)(param_1 + 1) = fVar8;
    auVar21._0_4_ = auVar6._0_4_ * auVar21._0_4_ * auVar11._0_4_;
    auVar21._4_4_ = auVar6._4_4_ * auVar21._4_4_ * auVar11._4_4_;
    auVar21._8_4_ = auVar6._8_4_ * auVar21._8_4_ * auVar11._8_4_;
    auVar21._12_4_ = auVar6._12_4_ * auVar21._12_4_ * auVar11._12_4_;
    uVar1 = vmovlps_avx(auVar21);
    *param_1 = uVar1;
  }
  auVar22 = ZEXT1664(auVar21);
  if (DAT_1804e16e0 < param_7) {
    dVar15 = dVar20 * DAT_1804e50e0;
    dVar10 = dVar18 * DAT_1804e50e0;
    if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x3c) < DAT_180580178) {
      FUN_1804d5384(&DAT_180580178);
      if (DAT_180580178 == -1) {
        memcpy(&DAT_18057f738,&DAT_1804e3a50,0x120);
        memcpy(&DAT_18057f858,&DAT_1804e3b70,0x400);
        _DAT_18057fc58 = _DAT_1804e3f70;
        uRam000000018057fc60 = _UNK_1804e3f78;
        uRam000000018057fc68 = _UNK_1804e3f80;
        uRam000000018057fc70 = _UNK_1804e3f88;
        _DAT_18057fc78 = _DAT_1804e3f90;
        uRam000000018057fc80 = _UNK_1804e3f98;
        uRam000000018057fc88 = _UNK_1804e3fa0;
        uRam000000018057fc90 = _UNK_1804e3fa8;
        _DAT_18057fc98 = _DAT_1804e3fb0;
        uRam000000018057fca0 = _UNK_1804e3fb8;
        uRam000000018057fca8 = _UNK_1804e3fc0;
        uRam000000018057fcb0 = _UNK_1804e3fc8;
        _DAT_18057fcb8 = _DAT_1804e3fd0;
        uRam000000018057fcc0 = _UNK_1804e3fd8;
        uRam000000018057fcc8 = _UNK_1804e3fe0;
        uRam000000018057fcd0 = _UNK_1804e3fe8;
        _DAT_18057fcd8 = _DAT_1804e3ff0;
        uRam000000018057fce0 = _UNK_1804e3ff8;
        uRam000000018057fce8 = _UNK_1804e4000;
        uRam000000018057fcf0 = _UNK_1804e4008;
        _DAT_18057fcf8 = _DAT_1804e4010;
        uRam000000018057fd00 = _UNK_1804e4018;
        uRam000000018057fd08 = _UNK_1804e4020;
        uRam000000018057fd10 = _UNK_1804e4028;
        _DAT_18057fd18 = _DAT_1804e4030;
        uRam000000018057fd20 = _UNK_1804e4038;
        uRam000000018057fd28 = _UNK_1804e4040;
        uRam000000018057fd30 = _UNK_1804e4048;
        _DAT_18057fd38 = _DAT_1804e4050;
        uRam000000018057fd40 = _UNK_1804e4058;
        uRam000000018057fd48 = _UNK_1804e4060;
        uRam000000018057fd50 = _UNK_1804e4068;
        DAT_180580158 = _DAT_1804e5000;
        DAT_180580160 = _UNK_1804e5008;
        uRam0000000180580168 = _UNK_1804e5010;
        uRam0000000180580170 = _UNK_1804e5018;
        lVar3 = 0;
        do {
          bVar2 = (&DAT_18057fc58)[(uint)lVar3 & 0xfe];
          (&DAT_18057fd58)[lVar3] = bVar2;
          (&DAT_18057ff58)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
          bVar2 = (&DAT_18057fc58)[(uint)lVar3 + 1 & 0xff];
          (&DAT_18057fd59)[lVar3] = bVar2;
          (&DAT_18057ff59)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
          lVar3 = lVar3 + 2;
        } while (lVar3 != 0x200);
        auVar22 = ZEXT1664(auVar22._0_16_);
        _Init_thread_footer(&DAT_180580178);
      }
    }
    fVar4 = (float)FUN_1800e2760(&DAT_18057f738,dVar10,dVar15);
    dVar15 = dVar20 * DAT_1804e50e8 + DAT_1804e50f0;
    dVar18 = dVar18 * DAT_1804e50e8 + DAT_1804e50f8;
    if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x3c) < DAT_180580178) {
      FUN_1804d5384(&DAT_180580178);
      if (DAT_180580178 == -1) {
        memcpy(&DAT_18057f738,&DAT_1804e3a50,0x120);
        memcpy(&DAT_18057f858,&DAT_1804e3b70,0x400);
        _DAT_18057fc58 = _DAT_1804e3f70;
        uRam000000018057fc60 = _UNK_1804e3f78;
        uRam000000018057fc68 = _UNK_1804e3f80;
        uRam000000018057fc70 = _UNK_1804e3f88;
        _DAT_18057fc78 = _DAT_1804e3f90;
        uRam000000018057fc80 = _UNK_1804e3f98;
        uRam000000018057fc88 = _UNK_1804e3fa0;
        uRam000000018057fc90 = _UNK_1804e3fa8;
        _DAT_18057fc98 = _DAT_1804e3fb0;
        uRam000000018057fca0 = _UNK_1804e3fb8;
        uRam000000018057fca8 = _UNK_1804e3fc0;
        uRam000000018057fcb0 = _UNK_1804e3fc8;
        _DAT_18057fcb8 = _DAT_1804e3fd0;
        uRam000000018057fcc0 = _UNK_1804e3fd8;
        uRam000000018057fcc8 = _UNK_1804e3fe0;
        uRam000000018057fcd0 = _UNK_1804e3fe8;
        _DAT_18057fcd8 = _DAT_1804e3ff0;
        uRam000000018057fce0 = _UNK_1804e3ff8;
        uRam000000018057fce8 = _UNK_1804e4000;
        uRam000000018057fcf0 = _UNK_1804e4008;
        _DAT_18057fcf8 = _DAT_1804e4010;
        uRam000000018057fd00 = _UNK_1804e4018;
        uRam000000018057fd08 = _UNK_1804e4020;
        uRam000000018057fd10 = _UNK_1804e4028;
        _DAT_18057fd18 = _DAT_1804e4030;
        uRam000000018057fd20 = _UNK_1804e4038;
        uRam000000018057fd28 = _UNK_1804e4040;
        uRam000000018057fd30 = _UNK_1804e4048;
        _DAT_18057fd38 = _DAT_1804e4050;
        uRam000000018057fd40 = _UNK_1804e4058;
        uRam000000018057fd48 = _UNK_1804e4060;
        uRam000000018057fd50 = _UNK_1804e4068;
        DAT_180580158 = _DAT_1804e5000;
        DAT_180580160 = _UNK_1804e5008;
        uRam0000000180580168 = _UNK_1804e5010;
        uRam0000000180580170 = _UNK_1804e5018;
        lVar3 = 0;
        do {
          bVar2 = (&DAT_18057fc58)[(uint)lVar3 & 0xfe];
          (&DAT_18057fd58)[lVar3] = bVar2;
          (&DAT_18057ff58)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
          bVar2 = (&DAT_18057fc58)[(uint)lVar3 + 1 & 0xff];
          (&DAT_18057fd59)[lVar3] = bVar2;
          (&DAT_18057ff59)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
          lVar3 = lVar3 + 2;
        } while (lVar3 != 0x200);
        auVar22 = ZEXT1664(auVar22._0_16_);
        _Init_thread_footer(&DAT_180580178);
      }
    }
    fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar18,dVar15);
    fVar4 = fVar4 + fVar9 * DAT_1804e16e8;
    auVar11 = vcmpss_avx(ZEXT416((uint)DAT_1804e1290),ZEXT416((uint)fVar4),1);
    fVar4 = (float)(~auVar11._0_4_ & (uint)(DAT_1804e1290 - (float)((uint)fVar4 & DAT_1804e4908)));
    auVar19 = ZEXT464((uint)(fVar4 * fVar4 * fVar4 * fVar4 * fVar4));
    fVar4 = DAT_1804e1290 - param_7;
    fVar9 = auVar22._0_4_ * fVar4;
    fVar12 = auVar22._4_4_ * fVar4;
    fVar13 = auVar22._8_4_ * fVar4;
    fVar14 = auVar22._12_4_ * fVar4;
    fVar8 = fVar8 * fVar4;
    if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x3c) < DAT_180580178) {
      FUN_1804d5384(&DAT_180580178);
      if (DAT_180580178 == -1) {
        memcpy(&DAT_18057f738,&DAT_1804e3a50,0x120);
        memcpy(&DAT_18057f858,&DAT_1804e3b70,0x400);
        _DAT_18057fc58 = _DAT_1804e3f70;
        uRam000000018057fc60 = _UNK_1804e3f78;
        uRam000000018057fc68 = _UNK_1804e3f80;
        uRam000000018057fc70 = _UNK_1804e3f88;
        _DAT_18057fc78 = _DAT_1804e3f90;
        uRam000000018057fc80 = _UNK_1804e3f98;
        uRam000000018057fc88 = _UNK_1804e3fa0;
        uRam000000018057fc90 = _UNK_1804e3fa8;
        _DAT_18057fc98 = _DAT_1804e3fb0;
        uRam000000018057fca0 = _UNK_1804e3fb8;
        uRam000000018057fca8 = _UNK_1804e3fc0;
        uRam000000018057fcb0 = _UNK_1804e3fc8;
        _DAT_18057fcb8 = _DAT_1804e3fd0;
        uRam000000018057fcc0 = _UNK_1804e3fd8;
        uRam000000018057fcc8 = _UNK_1804e3fe0;
        uRam000000018057fcd0 = _UNK_1804e3fe8;
        _DAT_18057fcd8 = _DAT_1804e3ff0;
        uRam000000018057fce0 = _UNK_1804e3ff8;
        uRam000000018057fce8 = _UNK_1804e4000;
        uRam000000018057fcf0 = _UNK_1804e4008;
        _DAT_18057fcf8 = _DAT_1804e4010;
        uRam000000018057fd00 = _UNK_1804e4018;
        uRam000000018057fd08 = _UNK_1804e4020;
        uRam000000018057fd10 = _UNK_1804e4028;
        _DAT_18057fd18 = _DAT_1804e4030;
        uRam000000018057fd20 = _UNK_1804e4038;
        uRam000000018057fd28 = _UNK_1804e4040;
        uRam000000018057fd30 = _UNK_1804e4048;
        _DAT_18057fd38 = _DAT_1804e4050;
        uRam000000018057fd40 = _UNK_1804e4058;
        uRam000000018057fd48 = _UNK_1804e4060;
        uRam000000018057fd50 = _UNK_1804e4068;
        DAT_180580158 = _DAT_1804e5000;
        DAT_180580160 = _UNK_1804e5008;
        uRam0000000180580168 = _UNK_1804e5010;
        uRam0000000180580170 = _UNK_1804e5018;
        lVar3 = 0;
        do {
          bVar2 = (&DAT_18057fc58)[(uint)lVar3 & 0xfe];
          (&DAT_18057fd58)[lVar3] = bVar2;
          (&DAT_18057ff58)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
          bVar2 = (&DAT_18057fc58)[(uint)lVar3 + 1 & 0xff];
          (&DAT_18057fd59)[lVar3] = bVar2;
          (&DAT_18057ff59)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
          lVar3 = lVar3 + 2;
        } while (lVar3 != 0x200);
        auVar19 = ZEXT1664(auVar19._0_16_);
        _Init_thread_footer(&DAT_180580178);
      }
    }
    fVar5 = (float)FUN_1800e2760(&DAT_18057f738,dVar16,dVar17);
    fVar4 = param_7 * DAT_1804e4538;
    auVar11 = vinsertps_avx(auVar19._0_16_,ZEXT416((uint)(auVar19._0_4_ * (fVar5 + DAT_1804e1290))),
                            0x10);
    auVar7._0_4_ = fVar9 + param_7 * (auVar11._0_4_ * _DAT_1804e5100 + DAT_1804e4538);
    auVar7._4_4_ = fVar12 + param_7 * (auVar11._4_4_ * _UNK_1804e5104 + DAT_1804e4538);
    auVar7._8_4_ = fVar13 + param_7 * (auVar11._8_4_ * _UNK_1804e5108 + DAT_1804e4538);
    auVar7._12_4_ = fVar14 + param_7 * (auVar11._12_4_ * _UNK_1804e510c + DAT_1804e4538);
    uVar1 = vmovlps_avx(auVar7);
    *param_1 = uVar1;
    *(float *)(param_1 + 1) = fVar8 + fVar4;
  }
  return param_1;
}

 (GhidraScript)
=== FUN_1800e2760 @ 1800e2760  (size 577) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_1800e2760(longlong param_1,double param_2,double param_3)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  longlong lVar5;
  undefined1 auVar6 [16];
  double dVar7;
  undefined1 auVar8 [16];
  double dVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  double dVar12;
  double dVar13;

  auVar6._0_8_ = (param_2 * _DAT_1804e5120 + param_3 * _DAT_1804e5110) * _DAT_1804e5130;
  auVar6._8_8_ = (param_2 * _UNK_1804e5128 + param_3 * _UNK_1804e5118) * _UNK_1804e5138;
  auVar4 = vshufpd_avx(auVar6,auVar6,1);
  dVar2 = (auVar6._0_8_ + auVar4._0_8_) * *(double *)(param_1 + 0xa20);
  auVar8._0_8_ = auVar6._0_8_ + dVar2;
  auVar8._8_8_ = auVar6._8_8_ + dVar2;
  auVar10._0_4_ = (int)auVar8._0_8_;
  auVar10._4_4_ = (int)auVar8._8_8_;
  auVar10._8_8_ = 0;
  auVar4 = vcvtdq2pd_avx(auVar10);
  auVar4 = vcmppd_avx(auVar8,auVar4,1);
  auVar4 = vshufps_avx(auVar4,auVar4,0xe8);
  auVar3._0_4_ = auVar4._0_4_ + auVar10._0_4_;
  auVar3._4_4_ = auVar4._4_4_ + auVar10._4_4_;
  auVar3._8_4_ = auVar4._8_4_;
  auVar3._12_4_ = auVar4._12_4_;
  dVar2 = *(double *)(param_1 + 0xa28);
  dVar7 = dVar2 * (double)(int)(auVar3._0_4_ + auVar3._4_4_);
  auVar4 = vcvtdq2pd_avx(auVar3);
  auVar11._8_8_ = dVar7;
  auVar11._0_8_ = dVar7;
  auVar4 = vsubpd_avx(auVar4,auVar11);
  auVar6 = vsubpd_avx(auVar6,auVar4);
  auVar4 = vshufpd_avx(auVar6,auVar6,1);
  lVar5 = 0;
  dVar12 = auVar6._0_8_;
  dVar13 = auVar4._0_8_;
  dVar7 = DAT_1804e1580;
  if (dVar12 <= dVar13) {
    dVar7 = 0.0;
  }
  dVar9 = DAT_1804e1580;
  if (dVar13 < dVar12) {
    dVar9 = 0.0;
  }
  dVar7 = dVar2 + (dVar12 - dVar7);
  dVar9 = dVar2 + (dVar13 - dVar9);
  dVar1 = dVar2 + dVar2 + DAT_1804e1630 + dVar12;
  dVar2 = DAT_1804e1630 + dVar13 + dVar2 + dVar2;
  if (0.0 <= (DAT_1804e15c8 - dVar7 * dVar7) - dVar9 * dVar9) {
    lVar5 = (ulonglong)
            *(byte *)(param_1 + 0x820 +
                     (ulonglong)(dVar13 < dVar12) +
                     (ulonglong)
                     ((uint)*(byte *)((ulonglong)(dVar12 <= dVar13) + 0x620 +
                                     param_1 + (ulonglong)(auVar3._4_4_ & 0xff)) +
                     (auVar3._0_4_ & 0xff))) * 3;
  }
  if (0.0 <= (DAT_1804e15c8 - dVar1 * dVar1) - dVar2 * dVar2) {
    lVar5 = (ulonglong)
            *(byte *)(param_1 + 0x821 +
                     (ulonglong)(auVar3._0_4_ & 0xff) +
                     (ulonglong)*(byte *)(param_1 + 0x621 + (ulonglong)(auVar3._4_4_ & 0xff))) * 3;
  }
  return lVar5;
}

 (GhidraScript)
=== FUN_1800e5d80 @ 1800e5d80  (size 3390) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800e5d80(longlong param_1,int param_2,int param_3,longlong param_4,uint param_5,
                  uint param_6)

{
  longlong lVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  double dVar6;
  undefined1 auVar7 [16];
  double dVar8;
  byte bVar9;
  char cVar10;
  undefined4 uVar11;
  longlong lVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  uint uVar16;
  undefined1 uVar17;
  longlong lVar18;
  ulonglong uVar19;
  uint uVar20;
  int iVar21;
  bool bVar22;
  bool bVar23;
  float fVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar27;
  double dVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float fVar31;
  double dVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  double dVar37;
  undefined1 auVar38 [16];
  double dVar39;
  undefined1 auVar40 [64];
  double dVar41;
  double dVar42;
  undefined1 auVar43 [64];
  double dVar44;
  undefined1 auVar45 [64];
  float fVar46;
  double dVar47;
  undefined1 auVar48 [64];
  undefined1 auVar49 [16];
  undefined1 auVar50 [64];
  float fVar51;
  float fVar52;
  undefined1 auVar53 [64];
  undefined1 auVar54 [64];
  float fVar55;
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

  lVar1 = param_4 + ((ulonglong)(param_5 - *(int *)(param_4 + 0x360)) +
                    (ulonglong)(param_6 - *(int *)(param_4 + 0x364)) * 6) * 0x18;
  local_1bc = param_5 << 4;
  local_1a0 = param_6 << 4;
  local_128 = (ulonglong)(uint)(param_2 * 0x20);
  local_140 = (ulonglong)(uint)(param_3 * 0x20);
  local_19c = param_2 * 0x20 + 0x20;
  local_1a4 = param_3 * 0x20 + 0x20;
  local_188 = (param_5 & 0xfffffff) >> 1;
  local_18c = (param_6 & 0xfffffff) >> 1;
  local_190 = local_1bc & 0xffffffe0;
  local_194 = local_1a0 & 0xffffffe0;
  local_120 = param_1 + 0x10;
  uVar15 = 0;
  auVar45 = ZEXT864(DAT_1804e15c8);
  auVar53 = ZEXT464(DAT_1804e16e8);
  auVar48 = ZEXT464(DAT_1804e4f54);
  auVar50 = ZEXT1264(ZEXT812(0));
  auVar54 = ZEXT464(DAT_1804e7a5c);
  local_1b0 = param_1;
  local_138 = param_4;
  do {
    local_1b8 = (uint)uVar15;
    local_130 = (ulonglong)(local_1b8 & 0xe | local_1a0);
    dStack_f0 = (double)local_130 * DAT_1804e7a28 + DAT_1804e7a30;
    local_f8 = dStack_f0 * _DAT_1804e5110;
    dStack_f0 = dStack_f0 * _UNK_1804e5118;
    dVar47 = (double)local_130 * DAT_1804e7a38;
    local_198 = (int)(uVar15 >> 1);
    auVar40 = ZEXT464((uint)((float)(int)local_1b8 + DAT_1804e7a40));
    local_1b8 = local_1b8 | local_1a0;
    local_1bd = local_1a4 <= local_1b8 || local_1b8 < (uint)local_140;
    local_108._8_8_ = dVar47;
    local_108._0_8_ = dVar47;
    uVar16 = 0;
    local_110 = uVar15;
    do {
      if (*(char *)(lVar1 + 0xf) == '\x1f') {
        uVar20 = uVar16 & 0xe | local_1bc;
        dVar41 = (double)uVar20;
        dVar47 = dVar41 * DAT_1804e7a38;
        if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                     + 0x3c) < DAT_180580178) &&
           (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
          memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
          memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
          _DAT_18057fc58 = _DAT_1804e72c0;
          uRam000000018057fc60 = _UNK_1804e72c8;
          uRam000000018057fc68 = _UNK_1804e72d0;
          uRam000000018057fc70 = _UNK_1804e72d8;
          _DAT_18057fc78 = _DAT_1804e72e0;
          uRam000000018057fc80 = _UNK_1804e72e8;
          uRam000000018057fc88 = _UNK_1804e72f0;
          uRam000000018057fc90 = _UNK_1804e72f8;
          _DAT_18057fc98 = _DAT_1804e7300;
          uRam000000018057fca0 = _UNK_1804e7308;
          uRam000000018057fca8 = _UNK_1804e7310;
          uRam000000018057fcb0 = _UNK_1804e7318;
          _DAT_18057fcb8 = _DAT_1804e7320;
          uRam000000018057fcc0 = _UNK_1804e7328;
          uRam000000018057fcc8 = _UNK_1804e7330;
          uRam000000018057fcd0 = _UNK_1804e7338;
          _DAT_18057fcd8 = _DAT_1804e7340;
          uRam000000018057fce0 = _UNK_1804e7348;
          uRam000000018057fce8 = _UNK_1804e7350;
          uRam000000018057fcf0 = _UNK_1804e7358;
          _DAT_18057fcf8 = _DAT_1804e7360;
          uRam000000018057fd00 = _UNK_1804e7368;
          uRam000000018057fd08 = _UNK_1804e7370;
          uRam000000018057fd10 = _UNK_1804e7378;
          _DAT_18057fd18 = _DAT_1804e7380;
          uRam000000018057fd20 = _UNK_1804e7388;
          uRam000000018057fd28 = _UNK_1804e7390;
          uRam000000018057fd30 = _UNK_1804e7398;
          _DAT_18057fd38 = _DAT_1804e73a0;
          uRam000000018057fd40 = _UNK_1804e73a8;
          uRam000000018057fd48 = _UNK_1804e73b0;
          uRam000000018057fd50 = _UNK_1804e73b8;
          DAT_180580158 = _DAT_1804e5000;
          DAT_180580160 = _UNK_1804e5008;
          uRam0000000180580168 = _UNK_1804e5010;
          uRam0000000180580170 = _UNK_1804e5018;
          lVar18 = 0;
          do {
            bVar2 = (&DAT_18057fc58)[(uint)lVar18 & 0xfe];
            (&DAT_18057fd58)[lVar18] = bVar2;
            (&DAT_18057ff58)[lVar18] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
            bVar2 = (&DAT_18057fc58)[(uint)lVar18 + 1 & 0xff];
            (&DAT_18057fd59)[lVar18] = bVar2;
            (&DAT_18057ff59)[lVar18] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
            lVar18 = lVar18 + 2;
          } while (lVar18 != 0x200);
          auVar40 = ZEXT1664(auVar40._0_16_);
          auVar45 = ZEXT1664(auVar45._0_16_);
          auVar48 = ZEXT1664(auVar48._0_16_);
          auVar50 = ZEXT1664(auVar50._0_16_);
          auVar53 = ZEXT1664(auVar53._0_16_);
          auVar54 = ZEXT1664(auVar54._0_16_);
          _Init_thread_footer(&DAT_180580178);
        }
        auVar29._0_8_ = (dVar47 * _DAT_1804e5120 + local_f8) * _DAT_1804e5130;
        auVar29._8_8_ = (dVar47 * _UNK_1804e5128 + dStack_f0) * _UNK_1804e5138;
        auVar26 = vshufpd_avx(auVar29,auVar29,1);
        dVar47 = (auVar29._0_8_ + auVar26._0_8_) * DAT_180580158;
        auVar25._0_8_ = auVar29._0_8_ + dVar47;
        auVar25._8_8_ = auVar29._8_8_ + dVar47;
        auVar33._0_4_ = (int)auVar25._0_8_;
        auVar33._4_4_ = (int)auVar25._8_8_;
        auVar33._8_8_ = 0;
        auVar26 = vcvtdq2pd_avx(auVar33);
        auVar26 = vcmppd_avx(auVar25,auVar26,1);
        auVar26 = vshufps_avx(auVar26,auVar26,0xe8);
        auVar7._0_4_ = auVar26._0_4_ + auVar33._0_4_;
        auVar7._4_4_ = auVar26._4_4_ + auVar33._4_4_;
        auVar7._8_4_ = auVar26._8_4_;
        auVar7._12_4_ = auVar26._12_4_;
        dVar47 = DAT_180580160 * (double)(int)(auVar7._0_4_ + auVar7._4_4_);
        auVar26 = vcvtdq2pd_avx(auVar7);
        auVar35._8_8_ = dVar47;
        auVar35._0_8_ = dVar47;
        auVar26 = vsubpd_avx(auVar26,auVar35);
        auVar25 = vsubpd_avx(auVar29,auVar26);
        auVar26 = vshufpd_avx(auVar25,auVar25,1);
        dVar32 = auVar25._0_8_;
        dVar28 = auVar26._0_8_;
        dVar47 = 0.0;
        if (dVar32 <= dVar28) {
          dVar39 = DAT_1804e1580;
          dVar6 = 0.0;
        }
        else {
          dVar39 = 0.0;
          dVar6 = DAT_1804e1580;
        }
        uVar13 = auVar7._0_4_ & 0xff;
        uVar19 = (ulonglong)(auVar7._4_4_ & 0xff);
        dVar44 = auVar45._0_8_;
        dVar42 = (dVar44 - dVar32 * dVar32) - dVar28 * dVar28;
        if (0.0 <= dVar42) {
          dVar47 = (dVar32 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)uVar13 + (ulonglong)(byte)(&DAT_18057fd58)[uVar19]]
                              * 0x18) +
                   dVar28 * *(double *)
                             (&DAT_18057f740 +
                             (ulonglong)
                             (byte)(&DAT_18057ff58)
                                   [(ulonglong)uVar13 + (ulonglong)(byte)(&DAT_18057fd58)[uVar19]] *
                             0x18)) * dVar42 * dVar42 * dVar42 * dVar42;
        }
        dVar6 = DAT_180580160 + (dVar32 - dVar6);
        dVar39 = DAT_180580160 + (dVar28 - dVar39);
        dVar8 = (dVar44 - dVar6 * dVar6) - dVar39 * dVar39;
        dVar37 = 0.0;
        dVar42 = 0.0;
        if (0.0 <= dVar8) {
          dVar42 = (dVar6 * *(double *)
                             (&DAT_18057f738 +
                             (ulonglong)
                             (byte)(&DAT_18057ff58)
                                   [(ulonglong)(dVar28 < dVar32) +
                                    (ulonglong)
                                    ((byte)(&DAT_18057fd58)[(dVar32 <= dVar28) + uVar19] + uVar13)]
                             * 0x18) +
                   dVar39 * *(double *)
                             (&DAT_18057f740 +
                             (ulonglong)
                             (byte)(&DAT_18057ff58)
                                   [(ulonglong)(dVar28 < dVar32) +
                                    (ulonglong)
                                    ((byte)(&DAT_18057fd58)[(dVar32 <= dVar28) + uVar19] + uVar13)]
                             * 0x18)) * dVar8 * dVar8 * dVar8 * dVar8;
        }
        dVar32 = DAT_180580160 + DAT_180580160 + DAT_1804e1630 + dVar32;
        dVar28 = DAT_180580160 + DAT_180580160 + DAT_1804e1630 + dVar28;
        dVar6 = (dVar44 - dVar32 * dVar32) - dVar28 * dVar28;
        if (0.0 <= dVar6) {
          dVar37 = dVar6 * dVar6 * dVar6 * dVar6 *
                   (dVar32 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff59)
                                    [(ulonglong)(byte)(&DAT_18057fd59)[uVar19] + (ulonglong)uVar13]
                              * 0x18) +
                   dVar28 * *(double *)
                             (&DAT_18057f740 +
                             (ulonglong)
                             (byte)(&DAT_18057ff59)
                                   [(ulonglong)(byte)(&DAT_18057fd59)[uVar19] + (ulonglong)uVar13] *
                             0x18));
        }
        dVar47 = (dVar47 + dVar42 + dVar37) * DAT_1804e5140;
        if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                     + 0x3c) < DAT_180580178) &&
           (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
          memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
          memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
          _DAT_18057fc58 = _DAT_1804e72c0;
          uRam000000018057fc60 = _UNK_1804e72c8;
          uRam000000018057fc68 = _UNK_1804e72d0;
          uRam000000018057fc70 = _UNK_1804e72d8;
          _DAT_18057fc78 = _DAT_1804e72e0;
          uRam000000018057fc80 = _UNK_1804e72e8;
          uRam000000018057fc88 = _UNK_1804e72f0;
          uRam000000018057fc90 = _UNK_1804e72f8;
          _DAT_18057fc98 = _DAT_1804e7300;
          uRam000000018057fca0 = _UNK_1804e7308;
          uRam000000018057fca8 = _UNK_1804e7310;
          uRam000000018057fcb0 = _UNK_1804e7318;
          _DAT_18057fcb8 = _DAT_1804e7320;
          uRam000000018057fcc0 = _UNK_1804e7328;
          uRam000000018057fcc8 = _UNK_1804e7330;
          uRam000000018057fcd0 = _UNK_1804e7338;
          _DAT_18057fcd8 = _DAT_1804e7340;
          uRam000000018057fce0 = _UNK_1804e7348;
          uRam000000018057fce8 = _UNK_1804e7350;
          uRam000000018057fcf0 = _UNK_1804e7358;
          _DAT_18057fcf8 = _DAT_1804e7360;
          uRam000000018057fd00 = _UNK_1804e7368;
          uRam000000018057fd08 = _UNK_1804e7370;
          uRam000000018057fd10 = _UNK_1804e7378;
          _DAT_18057fd18 = _DAT_1804e7380;
          uRam000000018057fd20 = _UNK_1804e7388;
          uRam000000018057fd28 = _UNK_1804e7390;
          uRam000000018057fd30 = _UNK_1804e7398;
          _DAT_18057fd38 = _DAT_1804e73a0;
          uRam000000018057fd40 = _UNK_1804e73a8;
          uRam000000018057fd48 = _UNK_1804e73b0;
          uRam000000018057fd50 = _UNK_1804e73b8;
          DAT_180580158 = _DAT_1804e5000;
          DAT_180580160 = _UNK_1804e5008;
          uRam0000000180580168 = _UNK_1804e5010;
          uRam0000000180580170 = _UNK_1804e5018;
          lVar18 = 0;
          do {
            bVar2 = (&DAT_18057fc58)[(uint)lVar18 & 0xfe];
            (&DAT_18057fd58)[lVar18] = bVar2;
            (&DAT_18057ff58)[lVar18] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
            bVar2 = (&DAT_18057fc58)[(uint)lVar18 + 1 & 0xff];
            (&DAT_18057fd59)[lVar18] = bVar2;
            (&DAT_18057ff59)[lVar18] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
            lVar18 = lVar18 + 2;
          } while (lVar18 != 0x200);
          auVar40 = ZEXT1664(auVar40._0_16_);
          auVar45 = ZEXT1664(auVar45._0_16_);
          auVar48 = ZEXT1664(auVar48._0_16_);
          auVar50 = ZEXT1664(auVar50._0_16_);
          auVar53 = ZEXT1664(auVar53._0_16_);
          auVar54 = ZEXT1664(auVar54._0_16_);
          _Init_thread_footer(&DAT_180580178);
        }
        dVar41 = dVar41 * DAT_1804e7a28 + DAT_1804e7a48;
        auVar34._0_8_ =
             ((double)local_108._0_8_ * _DAT_1804e5120 + dVar41 * _DAT_1804e5110) * _DAT_1804e5130;
        auVar34._8_8_ =
             ((double)local_108._8_8_ * _UNK_1804e5128 + dVar41 * _UNK_1804e5118) * _UNK_1804e5138;
        auVar26 = vshufpd_avx(auVar34,auVar34,1);
        dVar41 = (auVar34._0_8_ + auVar26._0_8_) * DAT_180580158;
        auVar30._0_8_ = auVar34._0_8_ + dVar41;
        auVar30._8_8_ = auVar34._8_8_ + dVar41;
        auVar36._0_4_ = (int)auVar30._0_8_;
        auVar36._4_4_ = (int)auVar30._8_8_;
        auVar36._8_8_ = 0;
        auVar26 = vcvtdq2pd_avx(auVar36);
        auVar26 = vcmppd_avx(auVar30,auVar26,1);
        auVar26 = vshufps_avx(auVar26,auVar26,0xe8);
        auVar49._0_4_ = auVar26._0_4_ + auVar36._0_4_;
        auVar49._4_4_ = auVar26._4_4_ + auVar36._4_4_;
        auVar49._8_4_ = auVar26._8_4_;
        auVar49._12_4_ = auVar26._12_4_;
        dVar41 = DAT_180580160 * (double)(int)(auVar49._0_4_ + auVar49._4_4_);
        auVar26 = vcvtdq2pd_avx(auVar49);
        auVar38._8_8_ = dVar41;
        auVar38._0_8_ = dVar41;
        auVar26 = vsubpd_avx(auVar26,auVar38);
        auVar7 = vsubpd_avx(auVar34,auVar26);
        auVar26 = vshufpd_avx(auVar7,auVar7,1);
        dVar32 = auVar7._0_8_;
        dVar28 = auVar26._0_8_;
        dVar41 = 0.0;
        if (dVar32 <= dVar28) {
          dVar39 = DAT_1804e1580;
          dVar6 = 0.0;
        }
        else {
          dVar39 = 0.0;
          dVar6 = DAT_1804e1580;
        }
        uVar13 = auVar49._0_4_ & 0xff;
        uVar19 = (ulonglong)(auVar49._4_4_ & 0xff);
        dVar44 = auVar45._0_8_;
        dVar42 = (dVar44 - dVar32 * dVar32) - dVar28 * dVar28;
        if (0.0 <= dVar42) {
          dVar41 = (dVar32 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)uVar13 + (ulonglong)(byte)(&DAT_18057fd58)[uVar19]]
                              * 0x18) +
                   dVar28 * *(double *)
                             (&DAT_18057f740 +
                             (ulonglong)
                             (byte)(&DAT_18057ff58)
                                   [(ulonglong)uVar13 + (ulonglong)(byte)(&DAT_18057fd58)[uVar19]] *
                             0x18)) * dVar42 * dVar42 * dVar42 * dVar42;
        }
        dVar6 = DAT_180580160 + (dVar32 - dVar6);
        dVar39 = DAT_180580160 + (dVar28 - dVar39);
        dVar8 = (dVar44 - dVar6 * dVar6) - dVar39 * dVar39;
        dVar37 = 0.0;
        dVar42 = 0.0;
        if (0.0 <= dVar8) {
          dVar42 = (dVar6 * *(double *)
                             (&DAT_18057f738 +
                             (ulonglong)
                             (byte)(&DAT_18057ff58)
                                   [(ulonglong)(dVar28 < dVar32) +
                                    (ulonglong)
                                    ((byte)(&DAT_18057fd58)[(dVar32 <= dVar28) + uVar19] + uVar13)]
                             * 0x18) +
                   dVar39 * *(double *)
                             (&DAT_18057f740 +
                             (ulonglong)
                             (byte)(&DAT_18057ff58)
                                   [(ulonglong)(dVar28 < dVar32) +
                                    (ulonglong)
                                    ((byte)(&DAT_18057fd58)[(dVar32 <= dVar28) + uVar19] + uVar13)]
                             * 0x18)) * dVar8 * dVar8 * dVar8 * dVar8;
        }
        dVar32 = DAT_180580160 + DAT_180580160 + DAT_1804e1630 + dVar32;
        dVar28 = DAT_180580160 + DAT_180580160 + DAT_1804e1630 + dVar28;
        dVar6 = (dVar44 - dVar32 * dVar32) - dVar28 * dVar28;
        if (0.0 <= dVar6) {
          dVar37 = dVar6 * dVar6 * dVar6 * dVar6 *
                   (dVar32 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff59)
                                    [(ulonglong)(byte)(&DAT_18057fd59)[uVar19] + (ulonglong)uVar13]
                              * 0x18) +
                   dVar28 * *(double *)
                             (&DAT_18057f740 +
                             (ulonglong)
                             (byte)(&DAT_18057ff59)
                                   [(ulonglong)(byte)(&DAT_18057fd59)[uVar19] + (ulonglong)uVar13] *
                             0x18));
        }
        local_170 = CONCAT44((float)dVar47 * DAT_1804e45a0,
                             (float)((dVar41 + dVar42 + dVar37) * DAT_1804e5140) * DAT_1804e45a0);
        fVar24 = (float)FUN_18010f140(local_138,uVar20,local_130,&local_170);
        auVar26 = ZEXT416((uint)(auVar53._0_4_ + fVar24));
        auVar26 = vroundss_avx(auVar26,auVar26,9);
        uVar20 = (uint)auVar26._0_4_;
      }
      else {
        uVar20 = (uint)*(ushort *)(lVar1 + 2);
      }
      bVar2 = local_1bd;
      uVar13 = (uVar16 >> 1) + local_198;
      fVar24 = (float)(int)(uVar13 + (int)((ulonglong)uVar13 * 0x55555556 >> 0x20) * -3) *
               DAT_1804e4528 + DAT_1804e1290;
      auVar43 = ZEXT464((uint)((float)(int)uVar16 + DAT_1804e7a40));
      local_1b4 = uVar16 | local_1bc;
      bVar22 = (uint)local_128 <= local_1b4;
      bVar23 = local_1b4 < local_19c;
      local_118 = (ulonglong)(uVar20 - 4);
      iVar21 = 0;
      fVar27 = fVar24 * DAT_1804e7a54;
      fVar31 = fVar24 * DAT_1804e7a50;
      fVar24 = fVar24 * DAT_1804e7a58;
      do {
        uVar20 = iVar21 - 4;
        uVar11 = FUN_18010dc40(lVar1,uVar16,uVar15 & 0xffffffff,uVar20);
        cVar10 = (char)uVar11;
        fVar46 = fVar27;
        fVar51 = fVar31;
        fVar55 = fVar24;
        if (cVar10 == '\0') {
          if (*(char *)(lVar1 + 0xf) == '\x1d') {
            uVar17 = 0;
            goto LAB_1800e6595;
          }
        }
        else {
          uVar17 = 8;
          if (cVar10 == '\x03') {
            uVar17 = 0x12;
          }
          FUN_18010e120(&local_170,lVar1,uVar11,uVar16,uVar15 & 0xffffffff,uVar20);
          fVar31 = (float)local_170;
          fVar27 = local_170._4_4_;
          fVar24 = local_168._0_4_;
LAB_1800e6595:
          fVar52 = auVar53._0_4_;
          auVar25 = auVar48._0_16_;
          auVar29 = vminss_avx(auVar25,ZEXT416((uint)(fVar52 * fVar31)));
          auVar49 = auVar50._0_16_;
          auVar26 = vcmpss_avx(ZEXT416((uint)(fVar52 * fVar31)),auVar49,1);
          auVar33 = vminss_avx(auVar25,ZEXT416((uint)(fVar52 * fVar27)));
          auVar7 = vcmpss_avx(ZEXT416((uint)(fVar52 * fVar27)),auVar49,1);
          auVar35 = vminss_avx(auVar25,ZEXT416((uint)(fVar52 * fVar24)));
          auVar25 = vcmpss_avx(ZEXT416((uint)(fVar52 * fVar24)),auVar49,1);
          local_1c4 = CONCAT13(uVar17,CONCAT12((char)(int)(float)(~auVar25._0_4_ & auVar35._0_4_),
                                               CONCAT11((char)(int)(float)(~auVar7._0_4_ &
                                                                          auVar33._0_4_),
                                                        (char)(int)(float)(~auVar26._0_4_ &
                                                                          auVar29._0_4_))));
          if (cVar10 == '\0') {
            uVar15 = local_110;
            if ((int)uVar20 < 1) goto LAB_1800e6508;
            local_1c4 = 0;
            fVar24 = _hypotf(auVar43._0_4_,auVar40._0_4_);
            if ((local_1c4._3_1_ < 0x15) && ((0x100003U >> (local_1c4._3_1_ & 0x1f) & 1) != 0)) {
              bVar9 = local_1c4._2_1_ & 0xfe;
              local_1c4._0_3_ =
                   CONCAT12(bVar9 | (uVar20 < 9 && fVar24 < auVar54._0_4_),(undefined2)local_1c4);
            }
          }
          uVar15 = local_110;
          if ((bVar23 && (bVar2 & 1) == 0) && bVar22) {
            uVar14 = (int)local_118 + iVar21;
            uVar13 = *(uint *)(local_1b0 + 4);
            uVar19 = (ulonglong)local_18c;
            lVar18 = ((ulonglong)local_188 % (ulonglong)uVar13) * 0x90d20;
            uVar3 = *(uint *)(*(longlong *)(local_1b0 + 0xb8) * (uVar19 % (ulonglong)uVar13) *
                              0x90d20 + 0x18 + *(longlong *)(local_1b0 + 0xb0) + lVar18);
            if ((uVar3 <= uVar14) && (uVar14 - uVar3 < (uint)(*(int *)(local_1b0 + 8) << 5))) {
              uVar15 = (ulonglong)local_1b4 % (ulonglong)(uVar13 << 5);
              uVar5 = (ulonglong)local_1b8 % (ulonglong)(uVar13 << 5);
              local_17c = (uint)uVar15 & 0xffffffe0;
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
              cVar10 = FUN_180111890(local_120,uVar15,uVar5,uVar14 - uVar3,&local_1c4,&local_170);
              uVar15 = local_110;
              if (cVar10 == '\0') {
                lVar18 = lVar18 + *(longlong *)(local_1b0 + 0xb0);
                lVar12 = (uVar19 % (ulonglong)uVar13) * *(longlong *)(local_1b0 + 0xb8) * 0x90d20;
                iVar4 = *(int *)(lVar12 + 0x1c + lVar18);
                *(int *)(lVar12 + 0x1c + lVar18) = iVar4 + 1;
                if (iVar4 == 0) {
                  lVar18 = lVar18 + lVar12;
                  *(uint *)(lVar18 + 0x20) = local_1b4;
                  *(uint *)(lVar18 + 0x24) = local_1b8;
                  *(uint *)(lVar18 + 0x28) = uVar14;
                }
              }
            }
          }
        }
LAB_1800e6508:
        iVar21 = iVar21 + 1;
        fVar27 = fVar46;
        fVar31 = fVar51;
        fVar24 = fVar55;
      } while ((int)uVar20 < (int)(uint)*(byte *)(lVar1 + 9));
      uVar16 = uVar16 + 1;
    } while (uVar16 != 0x10);
    uVar16 = (int)uVar15 + 1;
    uVar15 = (ulonglong)uVar16;
    if (uVar16 == 0x10) {
      return;
    }
  } while( true );
}

 (GhidraScript)
=== FUN_18010fbb0 @ 18010fbb0  (size 971) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_18010fbb0(undefined8 *param_1,uint param_2,uint param_3)

{
  undefined8 uVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  longlong lVar4;
  undefined1 auVar5 [16];
  undefined1 extraout_var [56];
  undefined1 auVar6 [64];
  double dVar7;
  double dVar8;
  undefined1 auVar9 [64];
  double dVar10;
  double dVar11;
  undefined1 extraout_var_00 [56];

  dVar10 = (double)param_3;
  dVar8 = dVar10 * DAT_1804e7a28 + DAT_1804e7a30;
  dVar11 = (double)param_2;
  dVar7 = dVar11 * DAT_1804e7a38;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_180580178) {
    FUN_1804d5384(&DAT_180580178);
    if (DAT_180580178 == -1) {
      memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
      memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
      _DAT_18057fc58 = _DAT_1804e72c0;
      uRam000000018057fc60 = _UNK_1804e72c8;
      uRam000000018057fc68 = _UNK_1804e72d0;
      uRam000000018057fc70 = _UNK_1804e72d8;
      _DAT_18057fc78 = _DAT_1804e72e0;
      uRam000000018057fc80 = _UNK_1804e72e8;
      uRam000000018057fc88 = _UNK_1804e72f0;
      uRam000000018057fc90 = _UNK_1804e72f8;
      _DAT_18057fc98 = _DAT_1804e7300;
      uRam000000018057fca0 = _UNK_1804e7308;
      uRam000000018057fca8 = _UNK_1804e7310;
      uRam000000018057fcb0 = _UNK_1804e7318;
      _DAT_18057fcb8 = _DAT_1804e7320;
      uRam000000018057fcc0 = _UNK_1804e7328;
      uRam000000018057fcc8 = _UNK_1804e7330;
      uRam000000018057fcd0 = _UNK_1804e7338;
      _DAT_18057fcd8 = _DAT_1804e7340;
      uRam000000018057fce0 = _UNK_1804e7348;
      uRam000000018057fce8 = _UNK_1804e7350;
      uRam000000018057fcf0 = _UNK_1804e7358;
      _DAT_18057fcf8 = _DAT_1804e7360;
      uRam000000018057fd00 = _UNK_1804e7368;
      uRam000000018057fd08 = _UNK_1804e7370;
      uRam000000018057fd10 = _UNK_1804e7378;
      _DAT_18057fd18 = _DAT_1804e7380;
      uRam000000018057fd20 = _UNK_1804e7388;
      uRam000000018057fd28 = _UNK_1804e7390;
      uRam000000018057fd30 = _UNK_1804e7398;
      _DAT_18057fd38 = _DAT_1804e73a0;
      uRam000000018057fd40 = _UNK_1804e73a8;
      uRam000000018057fd48 = _UNK_1804e73b0;
      uRam000000018057fd50 = _UNK_1804e73b8;
      DAT_180580158 = _DAT_1804e5000;
      DAT_180580160 = _UNK_1804e5008;
      uRam0000000180580168 = _UNK_1804e5010;
      uRam0000000180580170 = _UNK_1804e5018;
      lVar4 = 0;
      do {
        bVar2 = (&DAT_18057fc58)[(uint)lVar4 & 0xfe];
        (&DAT_18057fd58)[lVar4] = bVar2;
        (&DAT_18057ff58)[lVar4] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        bVar2 = (&DAT_18057fc58)[(uint)lVar4 + 1 & 0xff];
        (&DAT_18057fd59)[lVar4] = bVar2;
        (&DAT_18057ff59)[lVar4] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        lVar4 = lVar4 + 2;
      } while (lVar4 != 0x200);
      _Init_thread_footer(&DAT_180580178);
    }
  }
  auVar9._0_8_ = FUN_1800e2760(&DAT_18057f738,dVar7,dVar8);
  auVar9._8_56_ = extraout_var;
  auVar9 = ZEXT1664(auVar9._0_16_);
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_180580178) {
    FUN_1804d5384(&DAT_180580178);
    if (DAT_180580178 == -1) {
      memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
      memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
      _DAT_18057fc58 = _DAT_1804e72c0;
      uRam000000018057fc60 = _UNK_1804e72c8;
      uRam000000018057fc68 = _UNK_1804e72d0;
      uRam000000018057fc70 = _UNK_1804e72d8;
      _DAT_18057fc78 = _DAT_1804e72e0;
      uRam000000018057fc80 = _UNK_1804e72e8;
      uRam000000018057fc88 = _UNK_1804e72f0;
      uRam000000018057fc90 = _UNK_1804e72f8;
      _DAT_18057fc98 = _DAT_1804e7300;
      uRam000000018057fca0 = _UNK_1804e7308;
      uRam000000018057fca8 = _UNK_1804e7310;
      uRam000000018057fcb0 = _UNK_1804e7318;
      _DAT_18057fcb8 = _DAT_1804e7320;
      uRam000000018057fcc0 = _UNK_1804e7328;
      uRam000000018057fcc8 = _UNK_1804e7330;
      uRam000000018057fcd0 = _UNK_1804e7338;
      _DAT_18057fcd8 = _DAT_1804e7340;
      uRam000000018057fce0 = _UNK_1804e7348;
      uRam000000018057fce8 = _UNK_1804e7350;
      uRam000000018057fcf0 = _UNK_1804e7358;
      _DAT_18057fcf8 = _DAT_1804e7360;
      uRam000000018057fd00 = _UNK_1804e7368;
      uRam000000018057fd08 = _UNK_1804e7370;
      uRam000000018057fd10 = _UNK_1804e7378;
      _DAT_18057fd18 = _DAT_1804e7380;
      uRam000000018057fd20 = _UNK_1804e7388;
      uRam000000018057fd28 = _UNK_1804e7390;
      uRam000000018057fd30 = _UNK_1804e7398;
      _DAT_18057fd38 = _DAT_1804e73a0;
      uRam000000018057fd40 = _UNK_1804e73a8;
      uRam000000018057fd48 = _UNK_1804e73b0;
      uRam000000018057fd50 = _UNK_1804e73b8;
      DAT_180580158 = _DAT_1804e5000;
      DAT_180580160 = _UNK_1804e5008;
      uRam0000000180580168 = _UNK_1804e5010;
      uRam0000000180580170 = _UNK_1804e5018;
      lVar4 = 0;
      do {
        bVar2 = (&DAT_18057fc58)[(uint)lVar4 & 0xfe];
        (&DAT_18057fd58)[lVar4] = bVar2;
        (&DAT_18057ff58)[lVar4] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        bVar2 = (&DAT_18057fc58)[(uint)lVar4 + 1 & 0xff];
        (&DAT_18057fd59)[lVar4] = bVar2;
        (&DAT_18057ff59)[lVar4] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        lVar4 = lVar4 + 2;
      } while (lVar4 != 0x200);
      auVar9 = ZEXT1664(auVar9._0_16_);
      _Init_thread_footer(&DAT_180580178);
    }
  }
  auVar6._0_8_ = FUN_1800e2760(&DAT_18057f738,dVar10 * DAT_1804e7a38,
                               dVar11 * DAT_1804e7a28 + DAT_1804e7a48);
  auVar6._8_56_ = extraout_var_00;
  auVar3 = vinsertps_avx(auVar6._0_16_,auVar9._0_16_,0x10);
  auVar5._0_4_ = auVar3._0_4_ * DAT_1804e45a0;
  auVar5._4_4_ = auVar3._4_4_ * DAT_1804e45a0;
  auVar5._8_4_ = auVar3._8_4_ * DAT_1804e45a0;
  auVar5._12_4_ = auVar3._12_4_ * DAT_1804e45a0;
  uVar1 = vmovlps_avx(auVar5);
  *param_1 = uVar1;
  return param_1;
}

 (GhidraScript)
=== FUN_1801122c0 @ 1801122c0  (size 7918) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1801122c0(uint param_1,uint param_2,ulonglong *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  int iVar7;
  ulonglong uVar8;
  float fVar9;
  float fVar10;
  undefined8 in_XMM0_Qb;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  double dVar13;
  double dVar14;
  undefined8 in_XMM1_Qb;
  undefined1 auVar15 [16];
  double dVar16;
  double dVar17;
  undefined1 auVar18 [64];
  undefined1 auVar19 [64];
  undefined1 auVar20 [64];
  undefined1 auVar21 [64];

  auVar18 = ZEXT1664(CONCAT88(in_XMM0_Qb,(double)param_2));
  dVar17 = (double)param_2 * DAT_1804e8130;
  dVar16 = dVar17 + DAT_1804e8138;
  auVar19 = ZEXT1664(CONCAT88(in_XMM1_Qb,(double)param_1));
  dVar14 = (double)param_1 * DAT_1804e8130;
  dVar13 = dVar14 + DAT_1804e8140;
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
    memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
    memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
    _DAT_18057fc58 = _DAT_1804e72c0;
    uRam000000018057fc60 = _UNK_1804e72c8;
    uRam000000018057fc68 = _UNK_1804e72d0;
    uRam000000018057fc70 = _UNK_1804e72d8;
    _DAT_18057fc78 = _DAT_1804e72e0;
    uRam000000018057fc80 = _UNK_1804e72e8;
    uRam000000018057fc88 = _UNK_1804e72f0;
    uRam000000018057fc90 = _UNK_1804e72f8;
    _DAT_18057fc98 = _DAT_1804e7300;
    uRam000000018057fca0 = _UNK_1804e7308;
    uRam000000018057fca8 = _UNK_1804e7310;
    uRam000000018057fcb0 = _UNK_1804e7318;
    _DAT_18057fcb8 = _DAT_1804e7320;
    uRam000000018057fcc0 = _UNK_1804e7328;
    uRam000000018057fcc8 = _UNK_1804e7330;
    uRam000000018057fcd0 = _UNK_1804e7338;
    _DAT_18057fcd8 = _DAT_1804e7340;
    uRam000000018057fce0 = _UNK_1804e7348;
    uRam000000018057fce8 = _UNK_1804e7350;
    uRam000000018057fcf0 = _UNK_1804e7358;
    _DAT_18057fcf8 = _DAT_1804e7360;
    uRam000000018057fd00 = _UNK_1804e7368;
    uRam000000018057fd08 = _UNK_1804e7370;
    uRam000000018057fd10 = _UNK_1804e7378;
    _DAT_18057fd18 = _DAT_1804e7380;
    uRam000000018057fd20 = _UNK_1804e7388;
    uRam000000018057fd28 = _UNK_1804e7390;
    uRam000000018057fd30 = _UNK_1804e7398;
    _DAT_18057fd38 = _DAT_1804e73a0;
    uRam000000018057fd40 = _UNK_1804e73a8;
    uRam000000018057fd48 = _UNK_1804e73b0;
    uRam000000018057fd50 = _UNK_1804e73b8;
    DAT_180580158 = _DAT_1804e5000;
    DAT_180580160 = _UNK_1804e5008;
    uRam0000000180580168 = _UNK_1804e5010;
    uRam0000000180580170 = _UNK_1804e5018;
    lVar6 = 0;
    do {
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
      (&DAT_18057fd58)[lVar6] = bVar1;
      (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
      (&DAT_18057fd59)[lVar6] = bVar1;
      (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      lVar6 = lVar6 + 2;
    } while (lVar6 != 0x200);
    auVar18 = ZEXT1664(auVar18._0_16_);
    auVar19 = ZEXT1664(auVar19._0_16_);
    _Init_thread_footer(&DAT_180580178);
  }
  fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
  dVar16 = auVar19._0_8_ + (double)fVar9;
  uVar2 = 0;
  if ((0.0 < dVar16) && (uVar2 = 0xffffffff, dVar16 < DAT_1804e7bd0)) {
    uVar2 = (uint)(longlong)dVar16;
  }
  dVar16 = dVar17 + DAT_1804e8148;
  dVar13 = dVar14 + DAT_1804e8150;
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
    memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
    memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
    _DAT_18057fc58 = _DAT_1804e72c0;
    uRam000000018057fc60 = _UNK_1804e72c8;
    uRam000000018057fc68 = _UNK_1804e72d0;
    uRam000000018057fc70 = _UNK_1804e72d8;
    _DAT_18057fc78 = _DAT_1804e72e0;
    uRam000000018057fc80 = _UNK_1804e72e8;
    uRam000000018057fc88 = _UNK_1804e72f0;
    uRam000000018057fc90 = _UNK_1804e72f8;
    _DAT_18057fc98 = _DAT_1804e7300;
    uRam000000018057fca0 = _UNK_1804e7308;
    uRam000000018057fca8 = _UNK_1804e7310;
    uRam000000018057fcb0 = _UNK_1804e7318;
    _DAT_18057fcb8 = _DAT_1804e7320;
    uRam000000018057fcc0 = _UNK_1804e7328;
    uRam000000018057fcc8 = _UNK_1804e7330;
    uRam000000018057fcd0 = _UNK_1804e7338;
    _DAT_18057fcd8 = _DAT_1804e7340;
    uRam000000018057fce0 = _UNK_1804e7348;
    uRam000000018057fce8 = _UNK_1804e7350;
    uRam000000018057fcf0 = _UNK_1804e7358;
    _DAT_18057fcf8 = _DAT_1804e7360;
    uRam000000018057fd00 = _UNK_1804e7368;
    uRam000000018057fd08 = _UNK_1804e7370;
    uRam000000018057fd10 = _UNK_1804e7378;
    _DAT_18057fd18 = _DAT_1804e7380;
    uRam000000018057fd20 = _UNK_1804e7388;
    uRam000000018057fd28 = _UNK_1804e7390;
    uRam000000018057fd30 = _UNK_1804e7398;
    _DAT_18057fd38 = _DAT_1804e73a0;
    uRam000000018057fd40 = _UNK_1804e73a8;
    uRam000000018057fd48 = _UNK_1804e73b0;
    uRam000000018057fd50 = _UNK_1804e73b8;
    DAT_180580158 = _DAT_1804e5000;
    DAT_180580160 = _UNK_1804e5008;
    uRam0000000180580168 = _UNK_1804e5010;
    uRam0000000180580170 = _UNK_1804e5018;
    lVar6 = 0;
    do {
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
      (&DAT_18057fd58)[lVar6] = bVar1;
      (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
      (&DAT_18057fd59)[lVar6] = bVar1;
      (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      lVar6 = lVar6 + 2;
    } while (lVar6 != 0x200);
    auVar18 = ZEXT1664(auVar18._0_16_);
    auVar19 = ZEXT1664(auVar19._0_16_);
    _Init_thread_footer(&DAT_180580178);
  }
  fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
  dVar16 = auVar18._0_8_ + (double)fVar9;
  uVar8 = 0;
  if ((0.0 < dVar16) && (uVar8 = 0x3fffffff, dVar16 < DAT_1804e7bd0)) {
    uVar8 = (ulonglong)(longlong)dVar16 >> 2 & 0x3fffffff;
  }
  *param_3 = (ulonglong)(uVar2 & 0xfffffffc) | uVar8 << 0x22;
  dVar16 = auVar18._0_8_ * DAT_1804e46d0 + DAT_1804e8158;
  dVar13 = auVar19._0_8_ * DAT_1804e46d0 + DAT_1804e8160;
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
    memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
    memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
    _DAT_18057fc58 = _DAT_1804e72c0;
    uRam000000018057fc60 = _UNK_1804e72c8;
    uRam000000018057fc68 = _UNK_1804e72d0;
    uRam000000018057fc70 = _UNK_1804e72d8;
    _DAT_18057fc78 = _DAT_1804e72e0;
    uRam000000018057fc80 = _UNK_1804e72e8;
    uRam000000018057fc88 = _UNK_1804e72f0;
    uRam000000018057fc90 = _UNK_1804e72f8;
    _DAT_18057fc98 = _DAT_1804e7300;
    uRam000000018057fca0 = _UNK_1804e7308;
    uRam000000018057fca8 = _UNK_1804e7310;
    uRam000000018057fcb0 = _UNK_1804e7318;
    _DAT_18057fcb8 = _DAT_1804e7320;
    uRam000000018057fcc0 = _UNK_1804e7328;
    uRam000000018057fcc8 = _UNK_1804e7330;
    uRam000000018057fcd0 = _UNK_1804e7338;
    _DAT_18057fcd8 = _DAT_1804e7340;
    uRam000000018057fce0 = _UNK_1804e7348;
    uRam000000018057fce8 = _UNK_1804e7350;
    uRam000000018057fcf0 = _UNK_1804e7358;
    _DAT_18057fcf8 = _DAT_1804e7360;
    uRam000000018057fd00 = _UNK_1804e7368;
    uRam000000018057fd08 = _UNK_1804e7370;
    uRam000000018057fd10 = _UNK_1804e7378;
    _DAT_18057fd18 = _DAT_1804e7380;
    uRam000000018057fd20 = _UNK_1804e7388;
    uRam000000018057fd28 = _UNK_1804e7390;
    uRam000000018057fd30 = _UNK_1804e7398;
    _DAT_18057fd38 = _DAT_1804e73a0;
    uRam000000018057fd40 = _UNK_1804e73a8;
    uRam000000018057fd48 = _UNK_1804e73b0;
    uRam000000018057fd50 = _UNK_1804e73b8;
    DAT_180580158 = _DAT_1804e5000;
    DAT_180580160 = _UNK_1804e5008;
    uRam0000000180580168 = _UNK_1804e5010;
    uRam0000000180580170 = _UNK_1804e5018;
    lVar6 = 0;
    do {
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
      (&DAT_18057fd58)[lVar6] = bVar1;
      (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
      (&DAT_18057fd59)[lVar6] = bVar1;
      (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      lVar6 = lVar6 + 2;
    } while (lVar6 != 0x200);
    auVar18 = ZEXT1664(auVar18._0_16_);
    auVar19 = ZEXT1664(auVar19._0_16_);
    _Init_thread_footer(&DAT_180580178);
  }
  fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
  fVar9 = fVar9 + DAT_1804e16e8;
  dVar16 = auVar18._0_8_ * DAT_1804e15c8;
  auVar20 = ZEXT864((ulonglong)dVar16);
  dVar16 = dVar16 + DAT_1804e8168;
  dVar13 = auVar19._0_8_ * DAT_1804e15c8;
  auVar21 = ZEXT864((ulonglong)dVar13);
  dVar13 = dVar13 + DAT_1804e8170;
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
    memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
    memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
    _DAT_18057fc58 = _DAT_1804e72c0;
    uRam000000018057fc60 = _UNK_1804e72c8;
    uRam000000018057fc68 = _UNK_1804e72d0;
    uRam000000018057fc70 = _UNK_1804e72d8;
    _DAT_18057fc78 = _DAT_1804e72e0;
    uRam000000018057fc80 = _UNK_1804e72e8;
    uRam000000018057fc88 = _UNK_1804e72f0;
    uRam000000018057fc90 = _UNK_1804e72f8;
    _DAT_18057fc98 = _DAT_1804e7300;
    uRam000000018057fca0 = _UNK_1804e7308;
    uRam000000018057fca8 = _UNK_1804e7310;
    uRam000000018057fcb0 = _UNK_1804e7318;
    _DAT_18057fcb8 = _DAT_1804e7320;
    uRam000000018057fcc0 = _UNK_1804e7328;
    uRam000000018057fcc8 = _UNK_1804e7330;
    uRam000000018057fcd0 = _UNK_1804e7338;
    _DAT_18057fcd8 = _DAT_1804e7340;
    uRam000000018057fce0 = _UNK_1804e7348;
    uRam000000018057fce8 = _UNK_1804e7350;
    uRam000000018057fcf0 = _UNK_1804e7358;
    _DAT_18057fcf8 = _DAT_1804e7360;
    uRam000000018057fd00 = _UNK_1804e7368;
    uRam000000018057fd08 = _UNK_1804e7370;
    uRam000000018057fd10 = _UNK_1804e7378;
    _DAT_18057fd18 = _DAT_1804e7380;
    uRam000000018057fd20 = _UNK_1804e7388;
    uRam000000018057fd28 = _UNK_1804e7390;
    uRam000000018057fd30 = _UNK_1804e7398;
    _DAT_18057fd38 = _DAT_1804e73a0;
    uRam000000018057fd40 = _UNK_1804e73a8;
    uRam000000018057fd48 = _UNK_1804e73b0;
    uRam000000018057fd50 = _UNK_1804e73b8;
    DAT_180580158 = _DAT_1804e5000;
    DAT_180580160 = _UNK_1804e5008;
    uRam0000000180580168 = _UNK_1804e5010;
    uRam0000000180580170 = _UNK_1804e5018;
    lVar6 = 0;
    do {
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
      (&DAT_18057fd58)[lVar6] = bVar1;
      (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
      (&DAT_18057fd59)[lVar6] = bVar1;
      (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      lVar6 = lVar6 + 2;
    } while (lVar6 != 0x200);
    auVar18 = ZEXT1664(auVar18._0_16_);
    auVar19 = ZEXT1664(auVar19._0_16_);
    auVar20 = ZEXT1664(auVar20._0_16_);
    auVar21 = ZEXT1664(auVar21._0_16_);
    _Init_thread_footer(&DAT_180580178);
  }
  fVar10 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
  auVar11 = ZEXT416((uint)(fVar9 + fVar10 * DAT_1804e44f8));
  auVar12 = vcmpss_avx(auVar11,ZEXT416(DAT_1804e13c0),1);
  auVar11 = vminss_avx(ZEXT416(DAT_1804e1290),auVar11);
  auVar15._4_4_ = DAT_1804e13c0;
  auVar15._0_4_ = DAT_1804e13c0;
  auVar15._8_4_ = DAT_1804e13c0;
  auVar15._12_4_ = DAT_1804e13c0;
  auVar12 = vblendvps_avx(auVar11,auVar15,auVar12);
  fVar9 = auVar12._0_4_;
  auVar12 = vmaxss_avx(ZEXT416((uint)(fVar9 * fVar9 * fVar9 * DAT_1804e4768)),ZEXT416(DAT_1804e8178)
                      );
  *(float *)((longlong)param_3 + 0xc) = auVar12._0_4_ + DAT_1804e46e8;
  dVar16 = dVar17 + DAT_1804e8180;
  dVar13 = dVar14 + DAT_1804e8188;
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
    memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
    memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
    _DAT_18057fc58 = _DAT_1804e72c0;
    uRam000000018057fc60 = _UNK_1804e72c8;
    uRam000000018057fc68 = _UNK_1804e72d0;
    uRam000000018057fc70 = _UNK_1804e72d8;
    _DAT_18057fc78 = _DAT_1804e72e0;
    uRam000000018057fc80 = _UNK_1804e72e8;
    uRam000000018057fc88 = _UNK_1804e72f0;
    uRam000000018057fc90 = _UNK_1804e72f8;
    _DAT_18057fc98 = _DAT_1804e7300;
    uRam000000018057fca0 = _UNK_1804e7308;
    uRam000000018057fca8 = _UNK_1804e7310;
    uRam000000018057fcb0 = _UNK_1804e7318;
    _DAT_18057fcb8 = _DAT_1804e7320;
    uRam000000018057fcc0 = _UNK_1804e7328;
    uRam000000018057fcc8 = _UNK_1804e7330;
    uRam000000018057fcd0 = _UNK_1804e7338;
    _DAT_18057fcd8 = _DAT_1804e7340;
    uRam000000018057fce0 = _UNK_1804e7348;
    uRam000000018057fce8 = _UNK_1804e7350;
    uRam000000018057fcf0 = _UNK_1804e7358;
    _DAT_18057fcf8 = _DAT_1804e7360;
    uRam000000018057fd00 = _UNK_1804e7368;
    uRam000000018057fd08 = _UNK_1804e7370;
    uRam000000018057fd10 = _UNK_1804e7378;
    _DAT_18057fd18 = _DAT_1804e7380;
    uRam000000018057fd20 = _UNK_1804e7388;
    uRam000000018057fd28 = _UNK_1804e7390;
    uRam000000018057fd30 = _UNK_1804e7398;
    _DAT_18057fd38 = _DAT_1804e73a0;
    uRam000000018057fd40 = _UNK_1804e73a8;
    uRam000000018057fd48 = _UNK_1804e73b0;
    uRam000000018057fd50 = _UNK_1804e73b8;
    DAT_180580158 = _DAT_1804e5000;
    DAT_180580160 = _UNK_1804e5008;
    uRam0000000180580168 = _UNK_1804e5010;
    uRam0000000180580170 = _UNK_1804e5018;
    lVar6 = 0;
    do {
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
      (&DAT_18057fd58)[lVar6] = bVar1;
      (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
      (&DAT_18057fd59)[lVar6] = bVar1;
      (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      lVar6 = lVar6 + 2;
    } while (lVar6 != 0x200);
    auVar18 = ZEXT1664(auVar18._0_16_);
    auVar19 = ZEXT1664(auVar19._0_16_);
    auVar20 = ZEXT1664(auVar20._0_16_);
    auVar21 = ZEXT1664(auVar21._0_16_);
    _Init_thread_footer(&DAT_180580178);
  }
  fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
  *(float *)(param_3 + 2) = fVar9 * DAT_1804e4510 + DAT_1804e16e8;
  dVar17 = dVar17 + DAT_1804e8190;
  dVar14 = dVar14 + DAT_1804e8198;
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
    memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
    memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
    _DAT_18057fc58 = _DAT_1804e72c0;
    uRam000000018057fc60 = _UNK_1804e72c8;
    uRam000000018057fc68 = _UNK_1804e72d0;
    uRam000000018057fc70 = _UNK_1804e72d8;
    _DAT_18057fc78 = _DAT_1804e72e0;
    uRam000000018057fc80 = _UNK_1804e72e8;
    uRam000000018057fc88 = _UNK_1804e72f0;
    uRam000000018057fc90 = _UNK_1804e72f8;
    _DAT_18057fc98 = _DAT_1804e7300;
    uRam000000018057fca0 = _UNK_1804e7308;
    uRam000000018057fca8 = _UNK_1804e7310;
    uRam000000018057fcb0 = _UNK_1804e7318;
    _DAT_18057fcb8 = _DAT_1804e7320;
    uRam000000018057fcc0 = _UNK_1804e7328;
    uRam000000018057fcc8 = _UNK_1804e7330;
    uRam000000018057fcd0 = _UNK_1804e7338;
    _DAT_18057fcd8 = _DAT_1804e7340;
    uRam000000018057fce0 = _UNK_1804e7348;
    uRam000000018057fce8 = _UNK_1804e7350;
    uRam000000018057fcf0 = _UNK_1804e7358;
    _DAT_18057fcf8 = _DAT_1804e7360;
    uRam000000018057fd00 = _UNK_1804e7368;
    uRam000000018057fd08 = _UNK_1804e7370;
    uRam000000018057fd10 = _UNK_1804e7378;
    _DAT_18057fd18 = _DAT_1804e7380;
    uRam000000018057fd20 = _UNK_1804e7388;
    uRam000000018057fd28 = _UNK_1804e7390;
    uRam000000018057fd30 = _UNK_1804e7398;
    _DAT_18057fd38 = _DAT_1804e73a0;
    uRam000000018057fd40 = _UNK_1804e73a8;
    uRam000000018057fd48 = _UNK_1804e73b0;
    uRam000000018057fd50 = _UNK_1804e73b8;
    DAT_180580158 = _DAT_1804e5000;
    DAT_180580160 = _UNK_1804e5008;
    uRam0000000180580168 = _UNK_1804e5010;
    uRam0000000180580170 = _UNK_1804e5018;
    lVar6 = 0;
    do {
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
      (&DAT_18057fd58)[lVar6] = bVar1;
      (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
      (&DAT_18057fd59)[lVar6] = bVar1;
      (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      lVar6 = lVar6 + 2;
    } while (lVar6 != 0x200);
    auVar18 = ZEXT1664(auVar18._0_16_);
    auVar19 = ZEXT1664(auVar19._0_16_);
    auVar20 = ZEXT1664(auVar20._0_16_);
    auVar21 = ZEXT1664(auVar21._0_16_);
    _Init_thread_footer(&DAT_180580178);
  }
  fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar14,dVar17);
  *(float *)((longlong)param_3 + 0x14) = fVar9 * DAT_1804e4510 + DAT_1804e16e8;
  if (*(float *)((longlong)param_3 + 0xc) < DAT_1804e81a0) {
    auVar12 = vminss_avx(ZEXT416(DAT_1804e4734),ZEXT416((uint)*(float *)((longlong)param_3 + 0xc)));
    *(int *)((longlong)param_3 + 0xc) = auVar12._0_4_;
    *(undefined1 *)(param_3 + 1) = 0xd;
    *param_3 = *param_3 + 1;
    uVar8 = FUN_1801142e0(param_1,param_2);
    if ((char)uVar8 == '\0') {
      return uVar8;
    }
    *param_3 = CONCAT44(param_2,param_1);
    *(undefined4 *)((longlong)param_3 + 0xc) = 0x440fc000;
    uVar2 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0xaaee2e8;
    uVar2 = (uVar2 >> 0xd ^ uVar2) * 0x4bf19f61;
    uVar2 = (uVar2 >> 0x10 ^ uVar2) % 5;
    uVar8 = (ulonglong)uVar2;
    if (uVar2 < 4) {
      uVar5 = (longlong)&switchD_180112686::switchdataD_1804e84f0 +
              (longlong)(int)(&switchD_180112686::switchdataD_1804e84f0)[uVar8];
      switch(uVar8) {
      case 0:
        *(undefined1 *)(param_3 + 1) = 0xf;
        auVar11._4_4_ = DAT_1804e81a4;
        auVar11._0_4_ = DAT_1804e81a4;
        auVar11._8_4_ = DAT_1804e81a4;
        auVar11._12_4_ = DAT_1804e81a4;
        uVar8 = vmovlps_avx(auVar11);
        param_3[2] = uVar8;
        return uVar5;
      case 1:
        *(undefined1 *)(param_3 + 1) = 0x10;
        auVar12._4_4_ = DAT_1804e16e8;
        auVar12._0_4_ = DAT_1804e16e8;
        auVar12._8_4_ = DAT_1804e16e8;
        auVar12._12_4_ = DAT_1804e16e8;
        uVar8 = vmovlps_avx(auVar12);
        param_3[2] = uVar8;
        return uVar5;
      case 2:
        *(undefined1 *)(param_3 + 1) = 0x11;
        param_3[2] = DAT_1804e81e0;
        return uVar5;
      case 3:
        *(undefined1 *)(param_3 + 1) = 0x12;
        param_3[2] = DAT_1804e81d0;
        return uVar5;
      }
    }
    *(undefined1 *)(param_3 + 1) = 0x13;
    *(undefined4 *)((longlong)param_3 + 0x14) = 0x3f000000;
    *(undefined8 *)((longlong)param_3 + 0xc) = DAT_1804e81f0;
    return uVar8;
  }
  uVar2 = (uVar2 >> 2) * 0x165667b1 + (int)uVar8 * 0x27d4eb2f + 0x6b5e9844;
  uVar2 = (uVar2 >> 0xd ^ uVar2) * 0x4bf19f61;
  uVar2 = (uVar2 >> 0x10 ^ uVar2) % 0x14;
  dVar16 = auVar20._0_8_;
  dVar13 = auVar21._0_8_;
  if (uVar2 == 1) {
    *(undefined1 *)(param_3 + 1) = 3;
    dVar16 = dVar16 + DAT_1804e8180;
    dVar13 = dVar13 + DAT_1804e8188;
    if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                 0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
      memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
      memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
      _DAT_18057fc58 = _DAT_1804e72c0;
      uRam000000018057fc60 = _UNK_1804e72c8;
      uRam000000018057fc68 = _UNK_1804e72d0;
      uRam000000018057fc70 = _UNK_1804e72d8;
      _DAT_18057fc78 = _DAT_1804e72e0;
      uRam000000018057fc80 = _UNK_1804e72e8;
      uRam000000018057fc88 = _UNK_1804e72f0;
      uRam000000018057fc90 = _UNK_1804e72f8;
      _DAT_18057fc98 = _DAT_1804e7300;
      uRam000000018057fca0 = _UNK_1804e7308;
      uRam000000018057fca8 = _UNK_1804e7310;
      uRam000000018057fcb0 = _UNK_1804e7318;
      _DAT_18057fcb8 = _DAT_1804e7320;
      uRam000000018057fcc0 = _UNK_1804e7328;
      uRam000000018057fcc8 = _UNK_1804e7330;
      uRam000000018057fcd0 = _UNK_1804e7338;
      _DAT_18057fcd8 = _DAT_1804e7340;
      uRam000000018057fce0 = _UNK_1804e7348;
      uRam000000018057fce8 = _UNK_1804e7350;
      uRam000000018057fcf0 = _UNK_1804e7358;
      _DAT_18057fcf8 = _DAT_1804e7360;
      uRam000000018057fd00 = _UNK_1804e7368;
      uRam000000018057fd08 = _UNK_1804e7370;
      uRam000000018057fd10 = _UNK_1804e7378;
      _DAT_18057fd18 = _DAT_1804e7380;
      uRam000000018057fd20 = _UNK_1804e7388;
      uRam000000018057fd28 = _UNK_1804e7390;
      uRam000000018057fd30 = _UNK_1804e7398;
      _DAT_18057fd38 = _DAT_1804e73a0;
      uRam000000018057fd40 = _UNK_1804e73a8;
      uRam000000018057fd48 = _UNK_1804e73b0;
      uRam000000018057fd50 = _UNK_1804e73b8;
      DAT_180580158 = _DAT_1804e5000;
      DAT_180580160 = _UNK_1804e5008;
      uRam0000000180580168 = _UNK_1804e5010;
      uRam0000000180580170 = _UNK_1804e5018;
      lVar6 = 0;
      do {
        bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
        (&DAT_18057fd58)[lVar6] = bVar1;
        (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
        bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
        (&DAT_18057fd59)[lVar6] = bVar1;
        (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
        lVar6 = lVar6 + 2;
      } while (lVar6 != 0x200);
      auVar18 = ZEXT1664(auVar18._0_16_);
      auVar19 = ZEXT1664(auVar19._0_16_);
      auVar20 = ZEXT1664(auVar20._0_16_);
      auVar21 = ZEXT1664(auVar21._0_16_);
      _Init_thread_footer(&DAT_180580178);
    }
    fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
    *(float *)(param_3 + 2) = fVar9 * DAT_1804e4608 + DAT_1804e81a4;
    dVar16 = auVar20._0_8_ + DAT_1804e81a8;
    dVar13 = auVar21._0_8_ + DAT_1804e81b0;
    if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                 0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
      memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
      memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
      _DAT_18057fc58 = _DAT_1804e72c0;
      uRam000000018057fc60 = _UNK_1804e72c8;
      uRam000000018057fc68 = _UNK_1804e72d0;
      uRam000000018057fc70 = _UNK_1804e72d8;
      _DAT_18057fc78 = _DAT_1804e72e0;
      uRam000000018057fc80 = _UNK_1804e72e8;
      uRam000000018057fc88 = _UNK_1804e72f0;
      uRam000000018057fc90 = _UNK_1804e72f8;
      _DAT_18057fc98 = _DAT_1804e7300;
      uRam000000018057fca0 = _UNK_1804e7308;
      uRam000000018057fca8 = _UNK_1804e7310;
      uRam000000018057fcb0 = _UNK_1804e7318;
      _DAT_18057fcb8 = _DAT_1804e7320;
      uRam000000018057fcc0 = _UNK_1804e7328;
      uRam000000018057fcc8 = _UNK_1804e7330;
      uRam000000018057fcd0 = _UNK_1804e7338;
      _DAT_18057fcd8 = _DAT_1804e7340;
      uRam000000018057fce0 = _UNK_1804e7348;
      uRam000000018057fce8 = _UNK_1804e7350;
      uRam000000018057fcf0 = _UNK_1804e7358;
      _DAT_18057fcf8 = _DAT_1804e7360;
      uRam000000018057fd00 = _UNK_1804e7368;
      uRam000000018057fd08 = _UNK_1804e7370;
      uRam000000018057fd10 = _UNK_1804e7378;
      _DAT_18057fd18 = _DAT_1804e7380;
      uRam000000018057fd20 = _UNK_1804e7388;
      uRam000000018057fd28 = _UNK_1804e7390;
      uRam000000018057fd30 = _UNK_1804e7398;
      _DAT_18057fd38 = _DAT_1804e73a0;
      uRam000000018057fd40 = _UNK_1804e73a8;
      uRam000000018057fd48 = _UNK_1804e73b0;
      uRam000000018057fd50 = _UNK_1804e73b8;
      DAT_180580158 = _DAT_1804e5000;
      DAT_180580160 = _UNK_1804e5008;
      uRam0000000180580168 = _UNK_1804e5010;
      uRam0000000180580170 = _UNK_1804e5018;
      lVar6 = 0;
      do {
        bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
        (&DAT_18057fd58)[lVar6] = bVar1;
        (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
        bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
        (&DAT_18057fd59)[lVar6] = bVar1;
        (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
        lVar6 = lVar6 + 2;
      } while (lVar6 != 0x200);
      auVar18 = ZEXT1664(auVar18._0_16_);
      auVar19 = ZEXT1664(auVar19._0_16_);
      auVar20 = ZEXT1664(auVar20._0_16_);
      auVar21 = ZEXT1664(auVar21._0_16_);
      _Init_thread_footer(&DAT_180580178);
    }
    fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
    fVar9 = fVar9 * DAT_1804e45e4 + DAT_1804e45e4;
LAB_1801128bc:
    *(float *)((longlong)param_3 + 0x14) = fVar9;
  }
  else if (uVar2 == 2) {
    *(undefined1 *)(param_3 + 1) = 4;
    dVar16 = dVar16 + DAT_1804e8180;
    dVar13 = dVar13 + DAT_1804e8188;
    if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                 0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
      memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
      memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
      _DAT_18057fc58 = _DAT_1804e72c0;
      uRam000000018057fc60 = _UNK_1804e72c8;
      uRam000000018057fc68 = _UNK_1804e72d0;
      uRam000000018057fc70 = _UNK_1804e72d8;
      _DAT_18057fc78 = _DAT_1804e72e0;
      uRam000000018057fc80 = _UNK_1804e72e8;
      uRam000000018057fc88 = _UNK_1804e72f0;
      uRam000000018057fc90 = _UNK_1804e72f8;
      _DAT_18057fc98 = _DAT_1804e7300;
      uRam000000018057fca0 = _UNK_1804e7308;
      uRam000000018057fca8 = _UNK_1804e7310;
      uRam000000018057fcb0 = _UNK_1804e7318;
      _DAT_18057fcb8 = _DAT_1804e7320;
      uRam000000018057fcc0 = _UNK_1804e7328;
      uRam000000018057fcc8 = _UNK_1804e7330;
      uRam000000018057fcd0 = _UNK_1804e7338;
      _DAT_18057fcd8 = _DAT_1804e7340;
      uRam000000018057fce0 = _UNK_1804e7348;
      uRam000000018057fce8 = _UNK_1804e7350;
      uRam000000018057fcf0 = _UNK_1804e7358;
      _DAT_18057fcf8 = _DAT_1804e7360;
      uRam000000018057fd00 = _UNK_1804e7368;
      uRam000000018057fd08 = _UNK_1804e7370;
      uRam000000018057fd10 = _UNK_1804e7378;
      _DAT_18057fd18 = _DAT_1804e7380;
      uRam000000018057fd20 = _UNK_1804e7388;
      uRam000000018057fd28 = _UNK_1804e7390;
      uRam000000018057fd30 = _UNK_1804e7398;
      _DAT_18057fd38 = _DAT_1804e73a0;
      uRam000000018057fd40 = _UNK_1804e73a8;
      uRam000000018057fd48 = _UNK_1804e73b0;
      uRam000000018057fd50 = _UNK_1804e73b8;
      DAT_180580158 = _DAT_1804e5000;
      DAT_180580160 = _UNK_1804e5008;
      uRam0000000180580168 = _UNK_1804e5010;
      uRam0000000180580170 = _UNK_1804e5018;
      lVar6 = 0;
      do {
        bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
        (&DAT_18057fd58)[lVar6] = bVar1;
        (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
        bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
        (&DAT_18057fd59)[lVar6] = bVar1;
        (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
        lVar6 = lVar6 + 2;
      } while (lVar6 != 0x200);
      auVar18 = ZEXT1664(auVar18._0_16_);
      auVar19 = ZEXT1664(auVar19._0_16_);
      auVar20 = ZEXT1664(auVar20._0_16_);
      auVar21 = ZEXT1664(auVar21._0_16_);
      _Init_thread_footer(&DAT_180580178);
    }
    fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
    *(float *)(param_3 + 2) = fVar9 * DAT_1804e4608 + DAT_1804e4608;
  }
  else {
    if (uVar2 == 3) {
      *(undefined1 *)(param_3 + 1) = 0xb;
      dVar16 = dVar16 + DAT_1804e8180;
      dVar13 = dVar13 + DAT_1804e8188;
      if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
        memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
        memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
        _DAT_18057fc58 = _DAT_1804e72c0;
        uRam000000018057fc60 = _UNK_1804e72c8;
        uRam000000018057fc68 = _UNK_1804e72d0;
        uRam000000018057fc70 = _UNK_1804e72d8;
        _DAT_18057fc78 = _DAT_1804e72e0;
        uRam000000018057fc80 = _UNK_1804e72e8;
        uRam000000018057fc88 = _UNK_1804e72f0;
        uRam000000018057fc90 = _UNK_1804e72f8;
        _DAT_18057fc98 = _DAT_1804e7300;
        uRam000000018057fca0 = _UNK_1804e7308;
        uRam000000018057fca8 = _UNK_1804e7310;
        uRam000000018057fcb0 = _UNK_1804e7318;
        _DAT_18057fcb8 = _DAT_1804e7320;
        uRam000000018057fcc0 = _UNK_1804e7328;
        uRam000000018057fcc8 = _UNK_1804e7330;
        uRam000000018057fcd0 = _UNK_1804e7338;
        _DAT_18057fcd8 = _DAT_1804e7340;
        uRam000000018057fce0 = _UNK_1804e7348;
        uRam000000018057fce8 = _UNK_1804e7350;
        uRam000000018057fcf0 = _UNK_1804e7358;
        _DAT_18057fcf8 = _DAT_1804e7360;
        uRam000000018057fd00 = _UNK_1804e7368;
        uRam000000018057fd08 = _UNK_1804e7370;
        uRam000000018057fd10 = _UNK_1804e7378;
        _DAT_18057fd18 = _DAT_1804e7380;
        uRam000000018057fd20 = _UNK_1804e7388;
        uRam000000018057fd28 = _UNK_1804e7390;
        uRam000000018057fd30 = _UNK_1804e7398;
        _DAT_18057fd38 = _DAT_1804e73a0;
        uRam000000018057fd40 = _UNK_1804e73a8;
        uRam000000018057fd48 = _UNK_1804e73b0;
        uRam000000018057fd50 = _UNK_1804e73b8;
        DAT_180580158 = _DAT_1804e5000;
        DAT_180580160 = _UNK_1804e5008;
        uRam0000000180580168 = _UNK_1804e5010;
        uRam0000000180580170 = _UNK_1804e5018;
        lVar6 = 0;
        do {
          bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
          (&DAT_18057fd58)[lVar6] = bVar1;
          (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
          bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
          (&DAT_18057fd59)[lVar6] = bVar1;
          (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
          lVar6 = lVar6 + 2;
        } while (lVar6 != 0x200);
        auVar18 = ZEXT1664(auVar18._0_16_);
        auVar19 = ZEXT1664(auVar19._0_16_);
        auVar20 = ZEXT1664(auVar20._0_16_);
        auVar21 = ZEXT1664(auVar21._0_16_);
        _Init_thread_footer(&DAT_180580178);
      }
      fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
      *(float *)(param_3 + 2) = fVar9 * DAT_1804e4608 + DAT_1804e81a4;
      dVar16 = auVar20._0_8_ + DAT_1804e81a8;
      dVar13 = auVar21._0_8_ + DAT_1804e81b0;
      if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
        memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
        memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
        _DAT_18057fc58 = _DAT_1804e72c0;
        uRam000000018057fc60 = _UNK_1804e72c8;
        uRam000000018057fc68 = _UNK_1804e72d0;
        uRam000000018057fc70 = _UNK_1804e72d8;
        _DAT_18057fc78 = _DAT_1804e72e0;
        uRam000000018057fc80 = _UNK_1804e72e8;
        uRam000000018057fc88 = _UNK_1804e72f0;
        uRam000000018057fc90 = _UNK_1804e72f8;
        _DAT_18057fc98 = _DAT_1804e7300;
        uRam000000018057fca0 = _UNK_1804e7308;
        uRam000000018057fca8 = _UNK_1804e7310;
        uRam000000018057fcb0 = _UNK_1804e7318;
        _DAT_18057fcb8 = _DAT_1804e7320;
        uRam000000018057fcc0 = _UNK_1804e7328;
        uRam000000018057fcc8 = _UNK_1804e7330;
        uRam000000018057fcd0 = _UNK_1804e7338;
        _DAT_18057fcd8 = _DAT_1804e7340;
        uRam000000018057fce0 = _UNK_1804e7348;
        uRam000000018057fce8 = _UNK_1804e7350;
        uRam000000018057fcf0 = _UNK_1804e7358;
        _DAT_18057fcf8 = _DAT_1804e7360;
        uRam000000018057fd00 = _UNK_1804e7368;
        uRam000000018057fd08 = _UNK_1804e7370;
        uRam000000018057fd10 = _UNK_1804e7378;
        _DAT_18057fd18 = _DAT_1804e7380;
        uRam000000018057fd20 = _UNK_1804e7388;
        uRam000000018057fd28 = _UNK_1804e7390;
        uRam000000018057fd30 = _UNK_1804e7398;
        _DAT_18057fd38 = _DAT_1804e73a0;
        uRam000000018057fd40 = _UNK_1804e73a8;
        uRam000000018057fd48 = _UNK_1804e73b0;
        uRam000000018057fd50 = _UNK_1804e73b8;
        DAT_180580158 = _DAT_1804e5000;
        DAT_180580160 = _UNK_1804e5008;
        uRam0000000180580168 = _UNK_1804e5010;
        uRam0000000180580170 = _UNK_1804e5018;
        lVar6 = 0;
        do {
          bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
          (&DAT_18057fd58)[lVar6] = bVar1;
          (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
          bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
          (&DAT_18057fd59)[lVar6] = bVar1;
          (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
          lVar6 = lVar6 + 2;
        } while (lVar6 != 0x200);
        auVar18 = ZEXT1664(auVar18._0_16_);
        auVar19 = ZEXT1664(auVar19._0_16_);
        auVar20 = ZEXT1664(auVar20._0_16_);
        auVar21 = ZEXT1664(auVar21._0_16_);
        _Init_thread_footer(&DAT_180580178);
      }
      fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
      fVar9 = fVar9 * DAT_1804e45e4 + DAT_1804e4510;
      goto LAB_1801128bc;
    }
    *(undefined1 *)(param_3 + 1) = 0;
  }
  dVar16 = auVar20._0_8_ + DAT_1804e81b8;
  dVar13 = auVar21._0_8_ + DAT_1804e81c0;
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
    memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
    memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
    _DAT_18057fc58 = _DAT_1804e72c0;
    uRam000000018057fc60 = _UNK_1804e72c8;
    uRam000000018057fc68 = _UNK_1804e72d0;
    uRam000000018057fc70 = _UNK_1804e72d8;
    _DAT_18057fc78 = _DAT_1804e72e0;
    uRam000000018057fc80 = _UNK_1804e72e8;
    uRam000000018057fc88 = _UNK_1804e72f0;
    uRam000000018057fc90 = _UNK_1804e72f8;
    _DAT_18057fc98 = _DAT_1804e7300;
    uRam000000018057fca0 = _UNK_1804e7308;
    uRam000000018057fca8 = _UNK_1804e7310;
    uRam000000018057fcb0 = _UNK_1804e7318;
    _DAT_18057fcb8 = _DAT_1804e7320;
    uRam000000018057fcc0 = _UNK_1804e7328;
    uRam000000018057fcc8 = _UNK_1804e7330;
    uRam000000018057fcd0 = _UNK_1804e7338;
    _DAT_18057fcd8 = _DAT_1804e7340;
    uRam000000018057fce0 = _UNK_1804e7348;
    uRam000000018057fce8 = _UNK_1804e7350;
    uRam000000018057fcf0 = _UNK_1804e7358;
    _DAT_18057fcf8 = _DAT_1804e7360;
    uRam000000018057fd00 = _UNK_1804e7368;
    uRam000000018057fd08 = _UNK_1804e7370;
    uRam000000018057fd10 = _UNK_1804e7378;
    _DAT_18057fd18 = _DAT_1804e7380;
    uRam000000018057fd20 = _UNK_1804e7388;
    uRam000000018057fd28 = _UNK_1804e7390;
    uRam000000018057fd30 = _UNK_1804e7398;
    _DAT_18057fd38 = _DAT_1804e73a0;
    uRam000000018057fd40 = _UNK_1804e73a8;
    uRam000000018057fd48 = _UNK_1804e73b0;
    uRam000000018057fd50 = _UNK_1804e73b8;
    DAT_180580158 = _DAT_1804e5000;
    DAT_180580160 = _UNK_1804e5008;
    uRam0000000180580168 = _UNK_1804e5010;
    uRam0000000180580170 = _UNK_1804e5018;
    lVar6 = 0;
    do {
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
      (&DAT_18057fd58)[lVar6] = bVar1;
      (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
      (&DAT_18057fd59)[lVar6] = bVar1;
      (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      lVar6 = lVar6 + 2;
    } while (lVar6 != 0x200);
    auVar18 = ZEXT1664(auVar18._0_16_);
    auVar19 = ZEXT1664(auVar19._0_16_);
    auVar20 = ZEXT1664(auVar20._0_16_);
    auVar21 = ZEXT1664(auVar21._0_16_);
    _Init_thread_footer(&DAT_180580178);
  }
  fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
  dVar16 = auVar19._0_8_ + (double)fVar9;
  iVar7 = -0x48624fd9;
  if ((0.0 < dVar16) && (iVar7 = 0x21474876, dVar16 < DAT_1804e7bd0)) {
    iVar7 = ((uint)((ulonglong)(longlong)dVar16 >> 1) & 0x7fffffff) * 0x165667b1 + -0x48624fd9;
  }
  dVar16 = auVar20._0_8_ + DAT_1804e81c8;
  dVar13 = auVar21._0_8_ + DAT_1804e7a30;
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
    memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
    memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
    _DAT_18057fc58 = _DAT_1804e72c0;
    uRam000000018057fc60 = _UNK_1804e72c8;
    uRam000000018057fc68 = _UNK_1804e72d0;
    uRam000000018057fc70 = _UNK_1804e72d8;
    _DAT_18057fc78 = _DAT_1804e72e0;
    uRam000000018057fc80 = _UNK_1804e72e8;
    uRam000000018057fc88 = _UNK_1804e72f0;
    uRam000000018057fc90 = _UNK_1804e72f8;
    _DAT_18057fc98 = _DAT_1804e7300;
    uRam000000018057fca0 = _UNK_1804e7308;
    uRam000000018057fca8 = _UNK_1804e7310;
    uRam000000018057fcb0 = _UNK_1804e7318;
    _DAT_18057fcb8 = _DAT_1804e7320;
    uRam000000018057fcc0 = _UNK_1804e7328;
    uRam000000018057fcc8 = _UNK_1804e7330;
    uRam000000018057fcd0 = _UNK_1804e7338;
    _DAT_18057fcd8 = _DAT_1804e7340;
    uRam000000018057fce0 = _UNK_1804e7348;
    uRam000000018057fce8 = _UNK_1804e7350;
    uRam000000018057fcf0 = _UNK_1804e7358;
    _DAT_18057fcf8 = _DAT_1804e7360;
    uRam000000018057fd00 = _UNK_1804e7368;
    uRam000000018057fd08 = _UNK_1804e7370;
    uRam000000018057fd10 = _UNK_1804e7378;
    _DAT_18057fd18 = _DAT_1804e7380;
    uRam000000018057fd20 = _UNK_1804e7388;
    uRam000000018057fd28 = _UNK_1804e7390;
    uRam000000018057fd30 = _UNK_1804e7398;
    _DAT_18057fd38 = _DAT_1804e73a0;
    uRam000000018057fd40 = _UNK_1804e73a8;
    uRam000000018057fd48 = _UNK_1804e73b0;
    uRam000000018057fd50 = _UNK_1804e73b8;
    DAT_180580158 = _DAT_1804e5000;
    DAT_180580160 = _UNK_1804e5008;
    uRam0000000180580168 = _UNK_1804e5010;
    uRam0000000180580170 = _UNK_1804e5018;
    lVar6 = 0;
    do {
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
      (&DAT_18057fd58)[lVar6] = bVar1;
      (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
      (&DAT_18057fd59)[lVar6] = bVar1;
      (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      lVar6 = lVar6 + 2;
    } while (lVar6 != 0x200);
    auVar18 = ZEXT1664(auVar18._0_16_);
    auVar20 = ZEXT1664(auVar20._0_16_);
    auVar21 = ZEXT1664(auVar21._0_16_);
    _Init_thread_footer(&DAT_180580178);
  }
  fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
  dVar16 = auVar18._0_8_ + (double)fVar9;
  iVar3 = -0x33fce00f;
  if ((0.0 < dVar16) && (iVar3 = 0x242e34c2, dVar16 < DAT_1804e7bd0)) {
    iVar3 = ((uint)((ulonglong)(longlong)dVar16 >> 1) & 0x7fffffff) * 0x27d4eb2f + -0x33fce00f;
  }
  uVar2 = ((uint)(iVar3 + iVar7) >> 0xd ^ iVar3 + iVar7) * 0x4bf19f61;
  uVar2 = (uVar2 >> 0x10 ^ uVar2) & 7;
  if (uVar2 < 2) {
    switch((char)param_3[1]) {
    case '\x03':
    case '\v':
      *(undefined1 *)(param_3 + 1) = 10;
      dVar16 = auVar20._0_8_ + DAT_1804e8180;
      dVar13 = auVar21._0_8_ + DAT_1804e8188;
      if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
        memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
        memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
        _DAT_18057fc58 = _DAT_1804e72c0;
        uRam000000018057fc60 = _UNK_1804e72c8;
        uRam000000018057fc68 = _UNK_1804e72d0;
        uRam000000018057fc70 = _UNK_1804e72d8;
        _DAT_18057fc78 = _DAT_1804e72e0;
        uRam000000018057fc80 = _UNK_1804e72e8;
        uRam000000018057fc88 = _UNK_1804e72f0;
        uRam000000018057fc90 = _UNK_1804e72f8;
        _DAT_18057fc98 = _DAT_1804e7300;
        uRam000000018057fca0 = _UNK_1804e7308;
        uRam000000018057fca8 = _UNK_1804e7310;
        uRam000000018057fcb0 = _UNK_1804e7318;
        _DAT_18057fcb8 = _DAT_1804e7320;
        uRam000000018057fcc0 = _UNK_1804e7328;
        uRam000000018057fcc8 = _UNK_1804e7330;
        uRam000000018057fcd0 = _UNK_1804e7338;
        _DAT_18057fcd8 = _DAT_1804e7340;
        uRam000000018057fce0 = _UNK_1804e7348;
        uRam000000018057fce8 = _UNK_1804e7350;
        uRam000000018057fcf0 = _UNK_1804e7358;
        _DAT_18057fcf8 = _DAT_1804e7360;
        uRam000000018057fd00 = _UNK_1804e7368;
        uRam000000018057fd08 = _UNK_1804e7370;
        uRam000000018057fd10 = _UNK_1804e7378;
        _DAT_18057fd18 = _DAT_1804e7380;
        uRam000000018057fd20 = _UNK_1804e7388;
        uRam000000018057fd28 = _UNK_1804e7390;
        uRam000000018057fd30 = _UNK_1804e7398;
        _DAT_18057fd38 = _DAT_1804e73a0;
        uRam000000018057fd40 = _UNK_1804e73a8;
        uRam000000018057fd48 = _UNK_1804e73b0;
        uRam000000018057fd50 = _UNK_1804e73b8;
        DAT_180580158 = _DAT_1804e5000;
        DAT_180580160 = _UNK_1804e5008;
        uRam0000000180580168 = _UNK_1804e5010;
        uRam0000000180580170 = _UNK_1804e5018;
        lVar6 = 0;
        do {
          bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
          (&DAT_18057fd58)[lVar6] = bVar1;
          (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
          bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
          (&DAT_18057fd59)[lVar6] = bVar1;
          (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
          lVar6 = lVar6 + 2;
        } while (lVar6 != 0x200);
        auVar20 = ZEXT1664(auVar20._0_16_);
        auVar21 = ZEXT1664(auVar21._0_16_);
        _Init_thread_footer(&DAT_180580178);
      }
      fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
      *(float *)(param_3 + 2) = fVar9 * DAT_1804e4608 + DAT_1804e44f4;
      dVar16 = auVar20._0_8_ + DAT_1804e81a8;
      dVar13 = auVar21._0_8_ + DAT_1804e81b0;
      if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
        memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
        memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
        _DAT_18057fc58 = _DAT_1804e72c0;
        uRam000000018057fc60 = _UNK_1804e72c8;
        uRam000000018057fc68 = _UNK_1804e72d0;
        uRam000000018057fc70 = _UNK_1804e72d8;
        _DAT_18057fc78 = _DAT_1804e72e0;
        uRam000000018057fc80 = _UNK_1804e72e8;
        uRam000000018057fc88 = _UNK_1804e72f0;
        uRam000000018057fc90 = _UNK_1804e72f8;
        _DAT_18057fc98 = _DAT_1804e7300;
        uRam000000018057fca0 = _UNK_1804e7308;
        uRam000000018057fca8 = _UNK_1804e7310;
        uRam000000018057fcb0 = _UNK_1804e7318;
        _DAT_18057fcb8 = _DAT_1804e7320;
        uRam000000018057fcc0 = _UNK_1804e7328;
        uRam000000018057fcc8 = _UNK_1804e7330;
        uRam000000018057fcd0 = _UNK_1804e7338;
        _DAT_18057fcd8 = _DAT_1804e7340;
        uRam000000018057fce0 = _UNK_1804e7348;
        uRam000000018057fce8 = _UNK_1804e7350;
        uRam000000018057fcf0 = _UNK_1804e7358;
        _DAT_18057fcf8 = _DAT_1804e7360;
        uRam000000018057fd00 = _UNK_1804e7368;
        uRam000000018057fd08 = _UNK_1804e7370;
        uRam000000018057fd10 = _UNK_1804e7378;
        _DAT_18057fd18 = _DAT_1804e7380;
        uRam000000018057fd20 = _UNK_1804e7388;
        uRam000000018057fd28 = _UNK_1804e7390;
        uRam000000018057fd30 = _UNK_1804e7398;
        _DAT_18057fd38 = _DAT_1804e73a0;
        uRam000000018057fd40 = _UNK_1804e73a8;
        uRam000000018057fd48 = _UNK_1804e73b0;
        uRam000000018057fd50 = _UNK_1804e73b8;
        DAT_180580158 = _DAT_1804e5000;
        DAT_180580160 = _UNK_1804e5008;
        uRam0000000180580168 = _UNK_1804e5010;
        uRam0000000180580170 = _UNK_1804e5018;
        lVar6 = 0;
        do {
          bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
          (&DAT_18057fd58)[lVar6] = bVar1;
          (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
          bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
          (&DAT_18057fd59)[lVar6] = bVar1;
          (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
          lVar6 = lVar6 + 2;
        } while (lVar6 != 0x200);
        _Init_thread_footer(&DAT_180580178);
      }
      fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
      *(float *)((longlong)param_3 + 0x14) = fVar9 * DAT_1804e4608 + DAT_1804e44f4;
      break;
    case '\x04':
      *(undefined1 *)(param_3 + 1) = 5;
      break;
    default:
      *(undefined1 *)(param_3 + 1) = 2;
      break;
    case '\b':
      *(undefined1 *)(param_3 + 1) = 9;
    }
  }
  else {
    if (uVar2 != 2) goto LAB_180112b24;
    *(undefined1 *)(param_3 + 1) = 6;
    *(float *)((longlong)param_3 + 0xc) = *(float *)((longlong)param_3 + 0xc) + DAT_1804e453c;
  }
  *param_3 = *param_3 + 1;
LAB_180112b24:
  uVar2 = 10;
  if ((char)param_3[1] == '\x06') {
    uVar2 = 4;
  }
  uVar4 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0x33acae61;
  uVar4 = (uVar4 >> 0xd ^ uVar4) * 0x4bf19f61;
  uVar4 = uVar4 >> 0x10 ^ uVar4;
  if (uVar4 % uVar2 == 0) {
    *(undefined1 *)(param_3 + 1) = 0xe;
    *(float *)((longlong)param_3 + 0xc) = *(float *)((longlong)param_3 + 0xc) + DAT_1804e46e4;
    *param_3 = *param_3 + 1;
  }
  return (ulonglong)uVar4 / (ulonglong)uVar2;
}

 (GhidraScript)
=== FUN_1801ef710 @ 1801ef710  (size 2937) === (GhidraScript)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_1801ef710(uint *param_1,ulonglong param_2,ulonglong param_3,char *param_4,undefined8 *param_5)

{
  float fVar1;
  byte bVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  double dVar11;
  longlong lVar12;
  undefined8 uVar13;
  longlong lVar14;
  ulonglong uVar15;
  uint uVar16;
  ulonglong uVar17;
  uint uVar18;
  longlong lVar19;
  longlong lVar20;
  float fVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  double dVar26;
  double dVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  double dVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  double dVar35;
  double dVar36;
  undefined1 auVar37 [16];
  double dVar38;
  double dVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [64];
  undefined1 auVar42 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [64];
  undefined1 auVar46 [64];
  double dVar47;
  double dVar48;
  undefined1 auVar49 [64];
  undefined1 auVar50 [16];
  undefined1 auVar51 [64];
  float local_24c;
  undefined4 local_22f;
  undefined3 uStack_22b;
  char cStack_1c8;
  undefined1 auStack_1c7 [7];
  longlong lStack_1c0;
  float local_1b8 [6];
  undefined4 local_1a0;
  undefined4 local_188;
  undefined4 local_170;
  undefined4 local_158;
  undefined4 local_140;
  undefined4 local_128;
  undefined4 local_110;
  undefined4 local_f8;
  ulonglong local_f0;
  undefined1 auVar43 [64];

  local_1b8[0] = 0.0;
  local_1a0 = 0;
  local_188 = 0;
  local_170 = 0;
  local_158 = 0;
  local_140 = 0;
  local_128 = 0;
  local_110 = 0;
  local_f8 = 0;
  local_f0 = 0;
  dVar36 = (double)(param_3 & 0xffffffff) * DAT_1804f8258;
  dVar4 = dVar36 + DAT_1804f8260;
  dVar35 = (double)(param_2 & 0xffffffff) * DAT_1804f8258;
  dVar5 = dVar35 + DAT_1804f8268;
  auVar40._0_8_ = (dVar5 * _DAT_1804e5120 + dVar4 * _DAT_1804e5110) * DAT_1804f82a8;
  auVar40._8_8_ = (dVar5 * _UNK_1804e5128 + dVar4 * _UNK_1804e5118) * DAT_1804f82a8;
  auVar8 = vshufpd_avx(auVar40,auVar40,1);
  dVar35 = dVar35 + DAT_1804f8270;
  dVar36 = dVar36 + DAT_1804f8278;
  auVar42._0_8_ = (dVar35 * _DAT_1804e5120 + dVar36 * _DAT_1804e5110) * DAT_1804f82a8;
  auVar42._8_8_ = (dVar35 * _UNK_1804e5128 + dVar36 * _UNK_1804e5118) * DAT_1804f82a8;
  auVar43 = ZEXT1664(auVar42);
  auVar9 = vshufpd_avx(auVar42,auVar42,1);
  lVar14 = -1;
  auVar45 = ZEXT864(DAT_1804e1580);
  auVar46 = ZEXT864(DAT_1804e1630);
  auVar49 = ZEXT864(DAT_1804e15c8);
  auVar51 = ZEXT864(DAT_1804e5140);
  auVar41 = ZEXT864(DAT_1804e2ad8);
  local_24c = 0.0;
  do {
    dVar5 = (double)(int)lVar14 * DAT_1804f7968;
    dVar4 = dVar5 + DAT_1804f7968;
    lVar14 = lVar14 + 1;
    lVar20 = -1;
    do {
      uVar3 = *param_1;
      if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
        memcpy(&DAT_18057f738,&DAT_1804f2a58,0x120);
        memcpy(&DAT_18057f858,&DAT_1804f2b78,0x400);
        _DAT_18057fc58 = _DAT_1804f2f78;
        uRam000000018057fc60 = _UNK_1804f2f80;
        uRam000000018057fc68 = _UNK_1804f2f88;
        uRam000000018057fc70 = _UNK_1804f2f90;
        _DAT_18057fc78 = _DAT_1804f2f98;
        uRam000000018057fc80 = _UNK_1804f2fa0;
        uRam000000018057fc88 = _UNK_1804f2fa8;
        uRam000000018057fc90 = _UNK_1804f2fb0;
        _DAT_18057fc98 = _DAT_1804f2fb8;
        uRam000000018057fca0 = _UNK_1804f2fc0;
        uRam000000018057fca8 = _UNK_1804f2fc8;
        uRam000000018057fcb0 = _UNK_1804f2fd0;
        _DAT_18057fcb8 = _DAT_1804f2fd8;
        uRam000000018057fcc0 = _UNK_1804f2fe0;
        uRam000000018057fcc8 = _UNK_1804f2fe8;
        uRam000000018057fcd0 = _UNK_1804f2ff0;
        _DAT_18057fcd8 = _DAT_1804f2ff8;
        uRam000000018057fce0 = _UNK_1804f3000;
        uRam000000018057fce8 = _UNK_1804f3008;
        uRam000000018057fcf0 = _UNK_1804f3010;
        _DAT_18057fcf8 = _DAT_1804f3018;
        uRam000000018057fd00 = _UNK_1804f3020;
        uRam000000018057fd08 = _UNK_1804f3028;
        uRam000000018057fd10 = _UNK_1804f3030;
        _DAT_18057fd18 = _DAT_1804f3038;
        uRam000000018057fd20 = _UNK_1804f3040;
        uRam000000018057fd28 = _UNK_1804f3048;
        uRam000000018057fd30 = _UNK_1804f3050;
        _DAT_18057fd38 = _DAT_1804f3058;
        uRam000000018057fd40 = _UNK_1804f3060;
        uRam000000018057fd48 = _UNK_1804f3068;
        uRam000000018057fd50 = _UNK_1804f3070;
        DAT_180580158 = _DAT_1804e5000;
        DAT_180580160 = _UNK_1804e5008;
        uRam0000000180580168 = _UNK_1804e5010;
        uRam0000000180580170 = _UNK_1804e5018;
        lVar12 = 0;
        do {
          bVar2 = (&DAT_18057fc58)[(uint)lVar12 & 0xfe];
          (&DAT_18057fd58)[lVar12] = bVar2;
          (&DAT_18057ff58)[lVar12] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
          bVar2 = (&DAT_18057fc58)[(uint)lVar12 + 1 & 0xff];
          (&DAT_18057fd59)[lVar12] = bVar2;
          (&DAT_18057ff59)[lVar12] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
          lVar12 = lVar12 + 2;
        } while (lVar12 != 0x200);
        auVar41 = ZEXT1664(auVar41._0_16_);
        auVar43 = ZEXT1664(auVar43._0_16_);
        auVar45 = ZEXT1664(auVar45._0_16_);
        auVar46 = ZEXT1664(auVar46._0_16_);
        auVar49 = ZEXT1664(auVar49._0_16_);
        auVar51 = ZEXT1664(auVar51._0_16_);
        _Init_thread_footer(&DAT_180580178);
      }
      auVar50 = auVar51._0_16_;
      lVar12 = lVar20 + 1;
      dVar35 = (auVar40._0_8_ + auVar8._0_8_) * DAT_180580158;
      auVar22._0_8_ = auVar40._0_8_ + dVar35;
      auVar22._8_8_ = auVar40._8_8_ + dVar35;
      auVar28._0_4_ = (int)auVar22._0_8_;
      auVar28._4_4_ = (int)auVar22._8_8_;
      auVar28._8_8_ = 0;
      auVar6 = vcvtdq2pd_avx(auVar28);
      auVar6 = vcmppd_avx(auVar22,auVar6,1);
      auVar6 = vshufps_avx(auVar6,auVar6,0xe8);
      auVar10._0_4_ = auVar6._0_4_ + auVar28._0_4_;
      auVar10._4_4_ = auVar6._4_4_ + auVar28._4_4_;
      auVar10._8_4_ = auVar6._8_4_;
      auVar10._12_4_ = auVar6._12_4_;
      dVar35 = DAT_180580160 * (double)(int)(auVar10._0_4_ + auVar10._4_4_);
      auVar6 = vcvtdq2pd_avx(auVar10);
      auVar32._8_8_ = dVar35;
      auVar32._0_8_ = dVar35;
      auVar6 = vsubpd_avx(auVar6,auVar32);
      auVar22 = vsubpd_avx(auVar40,auVar6);
      auVar6 = vshufpd_avx(auVar22,auVar22,1);
      dVar27 = auVar22._0_8_;
      dVar26 = auVar6._0_8_;
      dVar35 = 0.0;
      dVar36 = auVar45._0_8_;
      if (dVar27 <= dVar26) {
        dVar31 = dVar36;
        dVar36 = 0.0;
      }
      else {
        dVar31 = 0.0;
      }
      uVar16 = auVar10._0_4_ & 0xff;
      uVar17 = (ulonglong)(auVar10._4_4_ & 0xff);
      dVar47 = auVar49._0_8_;
      dVar39 = (dVar47 - dVar27 * dVar27) - dVar26 * dVar26;
      if (0.0 <= dVar39) {
        dVar35 = dVar39 * dVar39 * dVar39 * dVar39 *
                 (dVar27 * *(double *)
                            (&DAT_18057f738 +
                            (ulonglong)
                            (byte)(&DAT_18057ff58)
                                  [(ulonglong)uVar16 + (ulonglong)(byte)(&DAT_18057fd58)[uVar17]] *
                            0x18) +
                 dVar26 * *(double *)
                           (&DAT_18057f740 +
                           (ulonglong)
                           (byte)(&DAT_18057ff58)
                                 [(ulonglong)uVar16 + (ulonglong)(byte)(&DAT_18057fd58)[uVar17]] *
                           0x18));
      }
      dVar36 = DAT_180580160 + (dVar27 - dVar36);
      dVar31 = DAT_180580160 + (dVar26 - dVar31);
      dVar38 = (dVar47 - dVar36 * dVar36) - dVar31 * dVar31;
      dVar48 = 0.0;
      dVar39 = 0.0;
      if (0.0 <= dVar38) {
        dVar39 = dVar38 * dVar38 * dVar38 * dVar38 *
                 (dVar36 * *(double *)
                            (&DAT_18057f738 +
                            (ulonglong)
                            (byte)(&DAT_18057ff58)
                                  [(ulonglong)(dVar26 < dVar27) +
                                   (ulonglong)
                                   ((byte)(&DAT_18057fd58)[(dVar27 <= dVar26) + uVar17] + uVar16)] *
                            0x18) +
                 dVar31 * *(double *)
                           (&DAT_18057f740 +
                           (ulonglong)
                           (byte)(&DAT_18057ff58)
                                 [(ulonglong)(dVar26 < dVar27) +
                                  (ulonglong)
                                  ((byte)(&DAT_18057fd58)[(dVar27 <= dVar26) + uVar17] + uVar16)] *
                           0x18));
      }
      dVar36 = DAT_180580160 + DAT_180580160 + auVar46._0_8_ + dVar27;
      dVar26 = DAT_180580160 + DAT_180580160 + auVar46._0_8_ + dVar26;
      dVar27 = (dVar47 - dVar36 * dVar36) - dVar26 * dVar26;
      if (0.0 <= dVar27) {
        dVar48 = dVar27 * dVar27 * dVar27 * dVar27 *
                 (dVar36 * *(double *)
                            (&DAT_18057f738 +
                            (ulonglong)
                            (byte)(&DAT_18057ff59)
                                  [(ulonglong)(byte)(&DAT_18057fd59)[uVar17] + (ulonglong)uVar16] *
                            0x18) +
                 dVar26 * *(double *)
                           (&DAT_18057f740 +
                           (ulonglong)
                           (byte)(&DAT_18057ff59)
                                 [(ulonglong)(byte)(&DAT_18057fd59)[uVar17] + (ulonglong)uVar16] *
                           0x18));
      }
      dVar35 = (double)(float)(auVar51._0_8_ * (dVar35 + dVar39 + dVar48)) * auVar41._0_8_;
      uVar16 = param_1[1];
      if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x3c) < DAT_180580178) {
        FUN_1804d5384(&DAT_180580178);
        auVar50 = auVar51._0_16_;
        if (DAT_180580178 == -1) {
          memcpy(&DAT_18057f738,&DAT_1804f2a58,0x120);
          memcpy(&DAT_18057f858,&DAT_1804f2b78,0x400);
          _DAT_18057fc58 = _DAT_1804f2f78;
          uRam000000018057fc60 = _UNK_1804f2f80;
          uRam000000018057fc68 = _UNK_1804f2f88;
          uRam000000018057fc70 = _UNK_1804f2f90;
          _DAT_18057fc78 = _DAT_1804f2f98;
          uRam000000018057fc80 = _UNK_1804f2fa0;
          uRam000000018057fc88 = _UNK_1804f2fa8;
          uRam000000018057fc90 = _UNK_1804f2fb0;
          _DAT_18057fc98 = _DAT_1804f2fb8;
          uRam000000018057fca0 = _UNK_1804f2fc0;
          uRam000000018057fca8 = _UNK_1804f2fc8;
          uRam000000018057fcb0 = _UNK_1804f2fd0;
          _DAT_18057fcb8 = _DAT_1804f2fd8;
          uRam000000018057fcc0 = _UNK_1804f2fe0;
          uRam000000018057fcc8 = _UNK_1804f2fe8;
          uRam000000018057fcd0 = _UNK_1804f2ff0;
          _DAT_18057fcd8 = _DAT_1804f2ff8;
          uRam000000018057fce0 = _UNK_1804f3000;
          uRam000000018057fce8 = _UNK_1804f3008;
          uRam000000018057fcf0 = _UNK_1804f3010;
          _DAT_18057fcf8 = _DAT_1804f3018;
          uRam000000018057fd00 = _UNK_1804f3020;
          uRam000000018057fd08 = _UNK_1804f3028;
          uRam000000018057fd10 = _UNK_1804f3030;
          _DAT_18057fd18 = _DAT_1804f3038;
          uRam000000018057fd20 = _UNK_1804f3040;
          uRam000000018057fd28 = _UNK_1804f3048;
          uRam000000018057fd30 = _UNK_1804f3050;
          _DAT_18057fd38 = _DAT_1804f3058;
          uRam000000018057fd40 = _UNK_1804f3060;
          uRam000000018057fd48 = _UNK_1804f3068;
          uRam000000018057fd50 = _UNK_1804f3070;
          DAT_180580158 = _DAT_1804e5000;
          DAT_180580160 = _UNK_1804e5008;
          uRam0000000180580168 = _UNK_1804e5010;
          uRam0000000180580170 = _UNK_1804e5018;
          lVar19 = 0;
          do {
            bVar2 = (&DAT_18057fc58)[(uint)lVar19 & 0xfe];
            (&DAT_18057fd58)[lVar19] = bVar2;
            (&DAT_18057ff58)[lVar19] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
            bVar2 = (&DAT_18057fc58)[(uint)lVar19 + 1 & 0xff];
            (&DAT_18057fd59)[lVar19] = bVar2;
            (&DAT_18057ff59)[lVar19] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
            lVar19 = lVar19 + 2;
          } while (lVar19 != 0x200);
          auVar41 = ZEXT1664(auVar41._0_16_);
          auVar43 = ZEXT1664(auVar43._0_16_);
          auVar45 = ZEXT1664(auVar45._0_16_);
          auVar46 = ZEXT1664(auVar46._0_16_);
          auVar49 = ZEXT1664(auVar49._0_16_);
          auVar51 = ZEXT1664(auVar51._0_16_);
          _Init_thread_footer(&DAT_180580178);
          auVar50 = auVar51._0_16_;
        }
      }
      uVar17 = local_f0;
      dVar36 = (auVar42._0_8_ + auVar9._0_8_) * DAT_180580158;
      auVar23._0_8_ = auVar43._0_8_ + dVar36;
      auVar23._8_8_ = auVar43._8_8_ + dVar36;
      auVar29._0_4_ = (int)auVar23._0_8_;
      auVar29._4_4_ = (int)auVar23._8_8_;
      auVar29._8_8_ = 0;
      auVar6 = vcvtdq2pd_avx(auVar29);
      auVar6 = vcmppd_avx(auVar23,auVar6,1);
      auVar6 = vshufps_avx(auVar6,auVar6,0xe8);
      auVar7._0_4_ = auVar6._0_4_ + auVar29._0_4_;
      auVar7._4_4_ = auVar6._4_4_ + auVar29._4_4_;
      auVar7._8_4_ = auVar6._8_4_;
      auVar7._12_4_ = auVar6._12_4_;
      dVar36 = DAT_180580160 * (double)(int)(auVar7._0_4_ + auVar7._4_4_);
      auVar6 = vcvtdq2pd_avx(auVar7);
      auVar33._8_8_ = dVar36;
      auVar33._0_8_ = dVar36;
      auVar6 = vsubpd_avx(auVar6,auVar33);
      auVar10 = vsubpd_avx(auVar43._0_16_,auVar6);
      auVar6 = vshufpd_avx(auVar10,auVar10,1);
      dVar31 = auVar10._0_8_;
      dVar27 = auVar6._0_8_;
      dVar36 = 0.0;
      dVar26 = auVar45._0_8_;
      if (dVar31 <= dVar27) {
        dVar39 = dVar26;
        dVar26 = 0.0;
      }
      else {
        dVar39 = 0.0;
      }
      uVar18 = auVar7._0_4_ & 0xff;
      uVar15 = (ulonglong)(auVar7._4_4_ & 0xff);
      dVar48 = auVar49._0_8_;
      dVar47 = (dVar48 - dVar31 * dVar31) - dVar27 * dVar27;
      if (0.0 <= dVar47) {
        dVar36 = dVar47 * dVar47 * dVar47 * dVar47 *
                 (dVar31 * *(double *)
                            (&DAT_18057f738 +
                            (ulonglong)
                            (byte)(&DAT_18057ff58)
                                  [(ulonglong)uVar18 + (ulonglong)(byte)(&DAT_18057fd58)[uVar15]] *
                            0x18) +
                 dVar27 * *(double *)
                           (&DAT_18057f740 +
                           (ulonglong)
                           (byte)(&DAT_18057ff58)
                                 [(ulonglong)uVar18 + (ulonglong)(byte)(&DAT_18057fd58)[uVar15]] *
                           0x18));
      }
      dVar26 = DAT_180580160 + (dVar31 - dVar26);
      dVar39 = DAT_180580160 + (dVar27 - dVar39);
      dVar11 = (dVar48 - dVar26 * dVar26) - dVar39 * dVar39;
      dVar38 = 0.0;
      dVar47 = 0.0;
      if (0.0 <= dVar11) {
        dVar47 = dVar11 * dVar11 * dVar11 * dVar11 *
                 (dVar39 * *(double *)
                            (&DAT_18057f740 +
                            (ulonglong)
                            (byte)(&DAT_18057ff58)
                                  [(ulonglong)(dVar27 < dVar31) +
                                   (ulonglong)
                                   ((byte)(&DAT_18057fd58)[(dVar31 <= dVar27) + uVar15] + uVar18)] *
                            0x18) +
                 dVar26 * *(double *)
                           (&DAT_18057f738 +
                           (ulonglong)
                           (byte)(&DAT_18057ff58)
                                 [(ulonglong)(dVar27 < dVar31) +
                                  (ulonglong)
                                  ((byte)(&DAT_18057fd58)[(dVar31 <= dVar27) + uVar15] + uVar18)] *
                           0x18));
      }
      dVar26 = DAT_180580160 + DAT_180580160 + auVar46._0_8_ + dVar31;
      dVar27 = DAT_180580160 + DAT_180580160 + auVar46._0_8_ + dVar27;
      dVar31 = (dVar48 - dVar26 * dVar26) - dVar27 * dVar27;
      if (0.0 <= dVar31) {
        dVar38 = dVar31 * dVar31 * dVar31 * dVar31 *
                 (dVar26 * *(double *)
                            (&DAT_18057f738 +
                            (ulonglong)
                            (byte)(&DAT_18057ff59)
                                  [(ulonglong)(byte)(&DAT_18057fd59)[uVar15] + (ulonglong)uVar18] *
                            0x18) +
                 dVar27 * *(double *)
                           (&DAT_18057f740 +
                           (ulonglong)
                           (byte)(&DAT_18057ff59)
                                 [(ulonglong)(byte)(&DAT_18057fd59)[uVar15] + (ulonglong)uVar18] *
                           0x18));
      }
      auVar51 = ZEXT1664(auVar50);
      auVar24._8_8_ = 0;
      auVar24._0_8_ =
           (double)(float)(auVar50._0_8_ * (dVar36 + dVar47 + dVar38)) * auVar41._0_8_ +
           (double)(longlong)((param_3 & 0xffffffff) + (ulonglong)uVar16 * -0x40);
      auVar44._8_8_ = 0;
      auVar44._0_8_ = dVar35 + (double)(longlong)((param_2 & 0xffffffff) + (ulonglong)uVar3 * -0x40)
      ;
      auVar6 = vunpcklpd_avx(auVar44,auVar24);
      dVar35 = (double)(int)lVar20 * DAT_1804f7968;
      auVar37._0_8_ = auVar6._0_8_ + _DAT_1804f8280;
      auVar37._8_8_ = auVar6._8_8_ + _UNK_1804f8288;
      auVar25._0_8_ = auVar6._0_8_ + _DAT_1804f8290;
      auVar25._8_8_ = auVar6._8_8_ + _UNK_1804f8298;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = dVar4;
      auVar34._8_8_ = 0;
      auVar34._0_8_ = dVar35 + DAT_1804f7968;
      auVar6 = vunpcklpd_avx(auVar6,auVar34);
      auVar10 = vminpd_avx(auVar25,auVar6);
      auVar50._8_8_ = 0;
      auVar50._0_8_ = dVar5;
      auVar30._8_8_ = 0;
      auVar30._0_8_ = dVar35;
      auVar6 = vunpcklpd_avx(auVar50,auVar30);
      auVar6 = vmaxpd_avx(auVar37,auVar6);
      auVar6 = vsubpd_avx(auVar10,auVar6);
      auVar6 = vmaxpd_avx(auVar6,_DAT_1804e1e40);
      auVar10 = vshufpd_avx(auVar6,auVar6,1);
      dVar35 = auVar6._0_8_ * auVar10._0_8_ * DAT_1804f82a0;
      fVar21 = (float)(dVar35 * dVar35);
      if (DAT_1804e1530 < fVar21) {
        local_24c = local_24c + fVar21;
        lVar20 = *(longlong *)(param_1 + lVar14 * 0x18 + lVar12 * 8 + 2);
        if (local_f0 != 0) {
          lVar19 = 0;
          do {
            if (((&cStack_1c8)[lVar19] == (char)param_1[lVar14 * 0x18 + lVar12 * 8 + 4]) &&
               (*(longlong *)((longlong)&lStack_1c0 + lVar19) == lVar20)) {
              *(float *)((longlong)local_1b8 + lVar19) =
                   fVar21 + *(float *)((longlong)local_1b8 + lVar19);
              goto LAB_1801ef989;
            }
            lVar19 = lVar19 + 0x18;
          } while (local_f0 * 0x18 != lVar19);
          if (8 < local_f0) goto LAB_1801ef989;
        }
        lVar19 = local_f0 * 0x18;
        local_f0 = local_f0 + 1;
        (&cStack_1c8)[lVar19] = (char)param_1[lVar14 * 0x18 + lVar12 * 8 + 4];
        *(undefined4 *)(auStack_1c7 + lVar19) = local_22f;
        *(uint *)(auStack_1c7 + lVar19 + 3) = CONCAT31(uStack_22b,local_22f._3_1_);
        (&lStack_1c0)[uVar17 * 3] = lVar20;
        local_1b8[uVar17 * 6] = fVar21;
      }
LAB_1801ef989:
      lVar20 = lVar12;
    } while (lVar12 != 2);
    if (lVar14 == 2) {
      if ((local_24c <= 0.0) || (local_f0 == 0)) {
        uVar13 = 0;
      }
      else {
        lVar14 = 0;
        fVar21 = DAT_1804e13c0;
        do {
          fVar1 = *(float *)((longlong)local_1b8 + lVar14);
          if (fVar21 < fVar1) {
            *param_4 = (&cStack_1c8)[lVar14];
            *param_5 = *(undefined8 *)((longlong)&lStack_1c0 + lVar14);
            fVar21 = fVar1;
          }
          lVar14 = lVar14 + 0x18;
        } while (local_f0 * 0x18 != lVar14);
        uVar13 = CONCAT71((int7)(local_f0 * 0x18 >> 8),1);
      }
      return uVar13;
    }
  } while( true );
}

 (GhidraScript)