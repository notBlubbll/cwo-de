// FUN_1800e0a90 @ 1800e0a90 size 4857
// decompiled 2026-12-03 from Ghidra project re\ghidra-proj\cwo025 (program execHash 574fe21b... = the c5c08b24 0.2.5 build)
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_1800e0a90(float *param_1,uint param_2,uint param_3,int param_4,float param_5,
                     uint param_6,float param_7,float param_8,float param_9)

{
  undefined8 uVar1;
  byte bVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  double dVar10;
  double dVar11;
  undefined1 auVar12 [12];
  undefined1 in_ZMM3 [64];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  double dVar18;
  double dVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float local_108;
  float fStack_104;
  float local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;

  auVar20 = in_ZMM3._4_16_;
  dVar18 = (double)param_3;
  dVar19 = (double)param_2;
  dVar10 = dVar19 * DAT_1804ff000 + DAT_1804ff010;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_18059c578) {
    FUN_1804eec14(&DAT_18059c578);
    auVar12 = auVar20._0_12_;
    if (DAT_18059c578 == -1) {
      memcpy(&DAT_18059bb38,&DAT_1804fda70,0x120);
      memcpy(&DAT_18059bc58,&DAT_1804fdb90,0x400);
      _DAT_18059c058 = _DAT_1804fdf90;
      uRam000000018059c060 = _UNK_1804fdf98;
      uRam000000018059c068 = _UNK_1804fdfa0;
      uRam000000018059c070 = _UNK_1804fdfa8;
      _DAT_18059c078 = _DAT_1804fdfb0;
      uRam000000018059c080 = _UNK_1804fdfb8;
      uRam000000018059c088 = _UNK_1804fdfc0;
      uRam000000018059c090 = _UNK_1804fdfc8;
      _DAT_18059c098 = _DAT_1804fdfd0;
      uRam000000018059c0a0 = _UNK_1804fdfd8;
      uRam000000018059c0a8 = _UNK_1804fdfe0;
      uRam000000018059c0b0 = _UNK_1804fdfe8;
      _DAT_18059c0b8 = _DAT_1804fdff0;
      uRam000000018059c0c0 = _UNK_1804fdff8;
      uRam000000018059c0c8 = _UNK_1804fe000;
      uRam000000018059c0d0 = _UNK_1804fe008;
      _DAT_18059c0d8 = _DAT_1804fe010;
      uRam000000018059c0e0 = _UNK_1804fe018;
      uRam000000018059c0e8 = _UNK_1804fe020;
      uRam000000018059c0f0 = _UNK_1804fe028;
      _DAT_18059c0f8 = _DAT_1804fe030;
      uRam000000018059c100 = _UNK_1804fe038;
      uRam000000018059c108 = _UNK_1804fe040;
      uRam000000018059c110 = _UNK_1804fe048;
      _DAT_18059c118 = _DAT_1804fe050;
      uRam000000018059c120 = _UNK_1804fe058;
      uRam000000018059c128 = _UNK_1804fe060;
      uRam000000018059c130 = _UNK_1804fe068;
      _DAT_18059c138 = _DAT_1804fe070;
      uRam000000018059c140 = _UNK_1804fe078;
      uRam000000018059c148 = _UNK_1804fe080;
      uRam000000018059c150 = _UNK_1804fe088;
      DAT_18059c558 = _DAT_1804ff020;
      DAT_18059c560 = _UNK_1804ff028;
      uRam000000018059c568 = _UNK_1804ff030;
      uRam000000018059c570 = _UNK_1804ff038;
      lVar3 = 0;
      do {
        bVar2 = (&DAT_18059c058)[(uint)lVar3 & 0xfe];
        (&DAT_18059c158)[lVar3] = bVar2;
        (&DAT_18059c358)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        bVar2 = (&DAT_18059c058)[(uint)lVar3 + 1 & 0xff];
        (&DAT_18059c159)[lVar3] = bVar2;
        (&DAT_18059c359)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        lVar3 = lVar3 + 2;
      } while (lVar3 != 0x200);
      auVar20._12_4_ = 0;
      auVar20._0_12_ = auVar12;
      _Init_thread_footer(&DAT_18059c578);
    }
  }
  fVar4 = (float)FUN_1800e2850(&DAT_18059bb38,dVar10);
  auVar12 = auVar20._0_12_;
  fVar4 = (fVar4 + DAT_1804fb290) * DAT_1804fb6e8;
  fVar16 = fVar4 * DAT_1804fe6a4;
  fVar13 = fVar16 + _DAT_1804ff040;
  fVar14 = fVar16 + _UNK_1804ff044;
  fVar15 = fVar16 + _UNK_1804ff048;
  fVar16 = fVar16 + _UNK_1804ff04c;
  fVar4 = fVar4 * 0.0 + DAT_1804fe550;
  local_e0 = dVar18 * DAT_1804ff050;
  dVar10 = local_e0 + DAT_1804ff058;
  local_e8 = dVar19 * DAT_1804ff050;
  dVar11 = local_e8 + DAT_1804ff060;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_18059c578) {
    FUN_1804eec14(&DAT_18059c578);
    auVar12 = auVar20._4_12_;
    if (DAT_18059c578 == -1) {
      memcpy(&DAT_18059bb38,&DAT_1804fda70,0x120);
      memcpy(&DAT_18059bc58,&DAT_1804fdb90,0x400);
      _DAT_18059c058 = _DAT_1804fdf90;
      uRam000000018059c060 = _UNK_1804fdf98;
      uRam000000018059c068 = _UNK_1804fdfa0;
      uRam000000018059c070 = _UNK_1804fdfa8;
      _DAT_18059c078 = _DAT_1804fdfb0;
      uRam000000018059c080 = _UNK_1804fdfb8;
      uRam000000018059c088 = _UNK_1804fdfc0;
      uRam000000018059c090 = _UNK_1804fdfc8;
      _DAT_18059c098 = _DAT_1804fdfd0;
      uRam000000018059c0a0 = _UNK_1804fdfd8;
      uRam000000018059c0a8 = _UNK_1804fdfe0;
      uRam000000018059c0b0 = _UNK_1804fdfe8;
      _DAT_18059c0b8 = _DAT_1804fdff0;
      uRam000000018059c0c0 = _UNK_1804fdff8;
      uRam000000018059c0c8 = _UNK_1804fe000;
      uRam000000018059c0d0 = _UNK_1804fe008;
      _DAT_18059c0d8 = _DAT_1804fe010;
      uRam000000018059c0e0 = _UNK_1804fe018;
      uRam000000018059c0e8 = _UNK_1804fe020;
      uRam000000018059c0f0 = _UNK_1804fe028;
      _DAT_18059c0f8 = _DAT_1804fe030;
      uRam000000018059c100 = _UNK_1804fe038;
      uRam000000018059c108 = _UNK_1804fe040;
      uRam000000018059c110 = _UNK_1804fe048;
      _DAT_18059c118 = _DAT_1804fe050;
      uRam000000018059c120 = _UNK_1804fe058;
      uRam000000018059c128 = _UNK_1804fe060;
      uRam000000018059c130 = _UNK_1804fe068;
      _DAT_18059c138 = _DAT_1804fe070;
      uRam000000018059c140 = _UNK_1804fe078;
      uRam000000018059c148 = _UNK_1804fe080;
      uRam000000018059c150 = _UNK_1804fe088;
      DAT_18059c558 = _DAT_1804ff020;
      DAT_18059c560 = _UNK_1804ff028;
      uRam000000018059c568 = _UNK_1804ff030;
      uRam000000018059c570 = _UNK_1804ff038;
      lVar3 = 0;
      do {
        bVar2 = (&DAT_18059c058)[(uint)lVar3 & 0xfe];
        (&DAT_18059c158)[lVar3] = bVar2;
        (&DAT_18059c358)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        bVar2 = (&DAT_18059c058)[(uint)lVar3 + 1 & 0xff];
        (&DAT_18059c159)[lVar3] = bVar2;
        (&DAT_18059c359)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        lVar3 = lVar3 + 2;
      } while (lVar3 != 0x200);
      _Init_thread_footer(&DAT_18059c578);
    }
  }
  auVar20 = ZEXT416(param_6);
  fVar17 = param_5;
  fVar5 = (float)FUN_1800e2850(&DAT_18059bb38,dVar11,dVar10);
  fVar5 = fVar5 * DAT_1804fe558 + DAT_1804fe558;
  auVar21._0_4_ = fVar13 + fVar5;
  auVar21._4_4_ = fVar14 + fVar5;
  auVar21._8_4_ = fVar15 + fVar5;
  auVar21._12_4_ = fVar16 + fVar5;
  uVar1 = vmovlps_avx(auVar21);
  *(undefined8 *)param_1 = uVar1;
  fVar4 = fVar4 + fVar5;
  param_1[2] = fVar4;
  auVar22 = auVar21;
  if (param_4 < 600) {
    auVar7._0_4_ = (float)(param_4 + -500) / DAT_1804fe704;
    auVar7._4_12_ = auVar12;
    auVar22 = vmaxss_avx(ZEXT816(0) << 0x20,auVar7);
    fVar16 = auVar22._0_4_ * auVar22._0_4_;
    if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                 0x3c) < DAT_18059c578) && (FUN_1804eec14(&DAT_18059c578), DAT_18059c578 == -1)) {
      memcpy(&DAT_18059bb38,&DAT_1804fda70,0x120);
      memcpy(&DAT_18059bc58,&DAT_1804fdb90,0x400);
      _DAT_18059c058 = _DAT_1804fdf90;
      uRam000000018059c060 = _UNK_1804fdf98;
      uRam000000018059c068 = _UNK_1804fdfa0;
      uRam000000018059c070 = _UNK_1804fdfa8;
      _DAT_18059c078 = _DAT_1804fdfb0;
      uRam000000018059c080 = _UNK_1804fdfb8;
      uRam000000018059c088 = _UNK_1804fdfc0;
      uRam000000018059c090 = _UNK_1804fdfc8;
      _DAT_18059c098 = _DAT_1804fdfd0;
      uRam000000018059c0a0 = _UNK_1804fdfd8;
      uRam000000018059c0a8 = _UNK_1804fdfe0;
      uRam000000018059c0b0 = _UNK_1804fdfe8;
      _DAT_18059c0b8 = _DAT_1804fdff0;
      uRam000000018059c0c0 = _UNK_1804fdff8;
      uRam000000018059c0c8 = _UNK_1804fe000;
      uRam000000018059c0d0 = _UNK_1804fe008;
      _DAT_18059c0d8 = _DAT_1804fe010;
      uRam000000018059c0e0 = _UNK_1804fe018;
      uRam000000018059c0e8 = _UNK_1804fe020;
      uRam000000018059c0f0 = _UNK_1804fe028;
      _DAT_18059c0f8 = _DAT_1804fe030;
      uRam000000018059c100 = _UNK_1804fe038;
      uRam000000018059c108 = _UNK_1804fe040;
      uRam000000018059c110 = _UNK_1804fe048;
      _DAT_18059c118 = _DAT_1804fe050;
      uRam000000018059c120 = _UNK_1804fe058;
      uRam000000018059c128 = _UNK_1804fe060;
      uRam000000018059c130 = _UNK_1804fe068;
      _DAT_18059c138 = _DAT_1804fe070;
      uRam000000018059c140 = _UNK_1804fe078;
      uRam000000018059c148 = _UNK_1804fe080;
      uRam000000018059c150 = _UNK_1804fe088;
      DAT_18059c558 = _DAT_1804ff020;
      DAT_18059c560 = _UNK_1804ff028;
      uRam000000018059c568 = _UNK_1804ff030;
      uRam000000018059c570 = _UNK_1804ff038;
      lVar3 = 0;
      do {
        bVar2 = (&DAT_18059c058)[(uint)lVar3 & 0xfe];
        (&DAT_18059c158)[lVar3] = bVar2;
        (&DAT_18059c358)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        bVar2 = (&DAT_18059c058)[(uint)lVar3 + 1 & 0xff];
        (&DAT_18059c159)[lVar3] = bVar2;
        (&DAT_18059c359)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        lVar3 = lVar3 + 2;
      } while (lVar3 != 0x200);
      _Init_thread_footer(&DAT_18059c578);
      fVar17 = param_5;
    }
    fVar13 = (float)FUN_1800e2850(&DAT_18059bb38,dVar19 * DAT_1804ff068 + DAT_1804ff070,
                                  dVar18 * DAT_1804ff068 + DAT_1804ff078);
    fVar14 = (fVar13 + DAT_1804fb290) * DAT_1804fb6e8 * DAT_1804fe618;
    fVar13 = fVar14 + DAT_1804fe704;
    fVar16 = DAT_1804fb290 - fVar16;
    auVar8._0_4_ = fVar14 + _DAT_1804ff080;
    auVar8._4_4_ = fVar14 + _UNK_1804ff084;
    auVar8._8_4_ = fVar14 + _UNK_1804ff088;
    auVar8._12_4_ = fVar14 + _UNK_1804ff08c;
    auVar7 = vsubps_avx(auVar8,auVar21);
    auVar22._0_4_ = auVar21._0_4_ + fVar16 * auVar7._0_4_;
    auVar22._4_4_ = auVar21._4_4_ + fVar16 * auVar7._4_4_;
    auVar22._8_4_ = auVar21._8_4_ + fVar16 * auVar7._8_4_;
    auVar22._12_4_ = auVar21._12_4_ + fVar16 * auVar7._12_4_;
    uVar1 = vmovlps_avx(auVar22);
    *(undefined8 *)param_1 = uVar1;
    fVar4 = fVar4 + fVar16 * (fVar13 - fVar4);
    param_1[2] = fVar4;
  }
  auVar20 = vminss_avx(ZEXT416((uint)(DAT_1804fb290 - fVar17)),auVar20);
  fVar16 = DAT_1804fb290;
  if (auVar20._0_4_ < DAT_1804fe5fc) {
    auVar9._0_4_ = auVar20._0_4_ / DAT_1804fe5fc;
    auVar9._4_12_ = auVar20._4_12_;
    auVar20 = vminss_avx(ZEXT416((uint)DAT_1804fb290),auVar9);
    fVar13 = auVar20._0_4_;
    fVar14 = auVar22._0_4_ * fVar13;
    fVar15 = auVar22._4_4_ * fVar13;
    fVar5 = auVar22._8_4_ * fVar13;
    fVar17 = auVar22._12_4_ * fVar13;
    fVar4 = fVar4 * fVar13;
    if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                 0x3c) < DAT_18059c578) && (FUN_1804eec14(&DAT_18059c578), DAT_18059c578 == -1)) {
      memcpy(&DAT_18059bb38,&DAT_1804fda70,0x120);
      memcpy(&DAT_18059bc58,&DAT_1804fdb90,0x400);
      _DAT_18059c058 = _DAT_1804fdf90;
      uRam000000018059c060 = _UNK_1804fdf98;
      uRam000000018059c068 = _UNK_1804fdfa0;
      uRam000000018059c070 = _UNK_1804fdfa8;
      _DAT_18059c078 = _DAT_1804fdfb0;
      uRam000000018059c080 = _UNK_1804fdfb8;
      uRam000000018059c088 = _UNK_1804fdfc0;
      uRam000000018059c090 = _UNK_1804fdfc8;
      _DAT_18059c098 = _DAT_1804fdfd0;
      uRam000000018059c0a0 = _UNK_1804fdfd8;
      uRam000000018059c0a8 = _UNK_1804fdfe0;
      uRam000000018059c0b0 = _UNK_1804fdfe8;
      _DAT_18059c0b8 = _DAT_1804fdff0;
      uRam000000018059c0c0 = _UNK_1804fdff8;
      uRam000000018059c0c8 = _UNK_1804fe000;
      uRam000000018059c0d0 = _UNK_1804fe008;
      _DAT_18059c0d8 = _DAT_1804fe010;
      uRam000000018059c0e0 = _UNK_1804fe018;
      uRam000000018059c0e8 = _UNK_1804fe020;
      uRam000000018059c0f0 = _UNK_1804fe028;
      _DAT_18059c0f8 = _DAT_1804fe030;
      uRam000000018059c100 = _UNK_1804fe038;
      uRam000000018059c108 = _UNK_1804fe040;
      uRam000000018059c110 = _UNK_1804fe048;
      _DAT_18059c118 = _DAT_1804fe050;
      uRam000000018059c120 = _UNK_1804fe058;
      uRam000000018059c128 = _UNK_1804fe060;
      uRam000000018059c130 = _UNK_1804fe068;
      _DAT_18059c138 = _DAT_1804fe070;
      uRam000000018059c140 = _UNK_1804fe078;
      uRam000000018059c148 = _UNK_1804fe080;
      uRam000000018059c150 = _UNK_1804fe088;
      DAT_18059c558 = _DAT_1804ff020;
      DAT_18059c560 = _UNK_1804ff028;
      uRam000000018059c568 = _UNK_1804ff030;
      uRam000000018059c570 = _UNK_1804ff038;
      lVar3 = 0;
      do {
        bVar2 = (&DAT_18059c058)[(uint)lVar3 & 0xfe];
        (&DAT_18059c158)[lVar3] = bVar2;
        (&DAT_18059c358)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        bVar2 = (&DAT_18059c058)[(uint)lVar3 + 1 & 0xff];
        (&DAT_18059c159)[lVar3] = bVar2;
        (&DAT_18059c359)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        lVar3 = lVar3 + 2;
      } while (lVar3 != 0x200);
      _Init_thread_footer(&DAT_18059c578);
    }
    fVar6 = (float)FUN_1800e2850(&DAT_18059bb38,dVar19 * DAT_1804ff068 + DAT_1804ff070,
                                 dVar18 * DAT_1804ff068 + DAT_1804ff078);
    fVar6 = (fVar16 + fVar6) * DAT_1804fb6e8 * DAT_1804fe618;
    fVar13 = fVar16 - fVar13;
    fVar4 = fVar4 + fVar13 * (fVar6 + DAT_1804fe704);
    auVar22._0_4_ = fVar14 + fVar13 * (fVar6 + _DAT_1804ff080);
    auVar22._4_4_ = fVar15 + fVar13 * (fVar6 + _UNK_1804ff084);
    auVar22._8_4_ = fVar5 + fVar13 * (fVar6 + _UNK_1804ff088);
    auVar22._12_4_ = fVar17 + fVar13 * (fVar6 + _UNK_1804ff08c);
    uVar1 = vmovlps_avx(auVar22);
    *(undefined8 *)param_1 = uVar1;
    param_1[2] = fVar4;
    fVar17 = param_5;
  }
  if (fVar17 < DAT_1804fe760) {
    auVar20 = vmaxss_avx(ZEXT816(0) << 0x40,ZEXT416((uint)(fVar16 + fVar17 * DAT_1804fbef8)));
    fVar13 = auVar20._0_4_;
    fVar14 = fVar16 - fVar13;
    fVar4 = fVar4 * fVar14;
    FUN_1800e1d90(&local_108,param_2,param_3,param_4,fVar17,param_6,param_7,param_8);
    fVar13 = fVar13 * DAT_1804fb6e8;
    fVar4 = fVar4 + fVar13 * (local_100 + DAT_1804ff090);
    fVar15 = auVar22._4_4_;
    fVar5 = auVar22._8_4_;
    fVar17 = auVar22._12_4_;
    auVar22._0_4_ = auVar22._0_4_ * fVar14 + fVar13 * (local_108 + (float)DAT_1804ff0a0);
    auVar22._4_4_ = fVar15 * fVar14 + fVar13 * (fStack_104 + DAT_1804ff0a0._4_4_);
    auVar22._8_4_ = fVar5 * fVar14 + fVar13 * (_UNK_1804ff0a8 + 0.0);
    auVar22._12_4_ = fVar17 * fVar14 + fVar13 * (_UNK_1804ff0ac + 0.0);
    uVar1 = vmovlps_avx(auVar22);
    *(undefined8 *)param_1 = uVar1;
    param_1[2] = fVar4;
    auVar20 = vmovshdup_avx(auVar22);
    fVar13 = auVar20._0_4_;
    if (DAT_1804fb6e0 < param_8) goto LAB_1800e0fe1;
LAB_1800e0e2c:
    fVar14 = auVar22._0_4_;
    if (DAT_1804fb6e0 < param_9) {
LAB_1800e110d:
      if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x3c) < DAT_18059c578) && (FUN_1804eec14(&DAT_18059c578), DAT_18059c578 == -1)) {
        memcpy(&DAT_18059bb38,&DAT_1804fda70,0x120);
        memcpy(&DAT_18059bc58,&DAT_1804fdb90,0x400);
        _DAT_18059c058 = _DAT_1804fdf90;
        uRam000000018059c060 = _UNK_1804fdf98;
        uRam000000018059c068 = _UNK_1804fdfa0;
        uRam000000018059c070 = _UNK_1804fdfa8;
        _DAT_18059c078 = _DAT_1804fdfb0;
        uRam000000018059c080 = _UNK_1804fdfb8;
        uRam000000018059c088 = _UNK_1804fdfc0;
        uRam000000018059c090 = _UNK_1804fdfc8;
        _DAT_18059c098 = _DAT_1804fdfd0;
        uRam000000018059c0a0 = _UNK_1804fdfd8;
        uRam000000018059c0a8 = _UNK_1804fdfe0;
        uRam000000018059c0b0 = _UNK_1804fdfe8;
        _DAT_18059c0b8 = _DAT_1804fdff0;
        uRam000000018059c0c0 = _UNK_1804fdff8;
        uRam000000018059c0c8 = _UNK_1804fe000;
        uRam000000018059c0d0 = _UNK_1804fe008;
        _DAT_18059c0d8 = _DAT_1804fe010;
        uRam000000018059c0e0 = _UNK_1804fe018;
        uRam000000018059c0e8 = _UNK_1804fe020;
        uRam000000018059c0f0 = _UNK_1804fe028;
        _DAT_18059c0f8 = _DAT_1804fe030;
        uRam000000018059c100 = _UNK_1804fe038;
        uRam000000018059c108 = _UNK_1804fe040;
        uRam000000018059c110 = _UNK_1804fe048;
        _DAT_18059c118 = _DAT_1804fe050;
        uRam000000018059c120 = _UNK_1804fe058;
        uRam000000018059c128 = _UNK_1804fe060;
        uRam000000018059c130 = _UNK_1804fe068;
        _DAT_18059c138 = _DAT_1804fe070;
        uRam000000018059c140 = _UNK_1804fe078;
        uRam000000018059c148 = _UNK_1804fe080;
        uRam000000018059c150 = _UNK_1804fe088;
        DAT_18059c558 = _DAT_1804ff020;
        DAT_18059c560 = _UNK_1804ff028;
        uRam000000018059c568 = _UNK_1804ff030;
        uRam000000018059c570 = _UNK_1804ff038;
        lVar3 = 0;
        do {
          bVar2 = (&DAT_18059c058)[(uint)lVar3 & 0xfe];
          (&DAT_18059c158)[lVar3] = bVar2;
          (&DAT_18059c358)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
          bVar2 = (&DAT_18059c058)[(uint)lVar3 + 1 & 0xff];
          (&DAT_18059c159)[lVar3] = bVar2;
          (&DAT_18059c359)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
          lVar3 = lVar3 + 2;
        } while (lVar3 != 0x200);
        _Init_thread_footer(&DAT_18059c578);
      }
      fVar15 = (float)FUN_1800e2850(&DAT_18059bb38,local_e8,local_e0);
      fVar15 = (fVar15 + DAT_1804fb290) * DAT_1804fe704;
      dVar10 = dVar18 * DAT_1804ff0b0 + DAT_1804ff0b8;
      dVar18 = dVar19 * DAT_1804ff0b0 + DAT_1804ff0c0;
      if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x3c) < DAT_18059c578) && (FUN_1804eec14(&DAT_18059c578), DAT_18059c578 == -1)) {
        memcpy(&DAT_18059bb38,&DAT_1804fda70,0x120);
        memcpy(&DAT_18059bc58,&DAT_1804fdb90,0x400);
        _DAT_18059c058 = _DAT_1804fdf90;
        uRam000000018059c060 = _UNK_1804fdf98;
        uRam000000018059c068 = _UNK_1804fdfa0;
        uRam000000018059c070 = _UNK_1804fdfa8;
        _DAT_18059c078 = _DAT_1804fdfb0;
        uRam000000018059c080 = _UNK_1804fdfb8;
        uRam000000018059c088 = _UNK_1804fdfc0;
        uRam000000018059c090 = _UNK_1804fdfc8;
        _DAT_18059c098 = _DAT_1804fdfd0;
        uRam000000018059c0a0 = _UNK_1804fdfd8;
        uRam000000018059c0a8 = _UNK_1804fdfe0;
        uRam000000018059c0b0 = _UNK_1804fdfe8;
        _DAT_18059c0b8 = _DAT_1804fdff0;
        uRam000000018059c0c0 = _UNK_1804fdff8;
        uRam000000018059c0c8 = _UNK_1804fe000;
        uRam000000018059c0d0 = _UNK_1804fe008;
        _DAT_18059c0d8 = _DAT_1804fe010;
        uRam000000018059c0e0 = _UNK_1804fe018;
        uRam000000018059c0e8 = _UNK_1804fe020;
        uRam000000018059c0f0 = _UNK_1804fe028;
        _DAT_18059c0f8 = _DAT_1804fe030;
        uRam000000018059c100 = _UNK_1804fe038;
        uRam000000018059c108 = _UNK_1804fe040;
        uRam000000018059c110 = _UNK_1804fe048;
        _DAT_18059c118 = _DAT_1804fe050;
        uRam000000018059c120 = _UNK_1804fe058;
        uRam000000018059c128 = _UNK_1804fe060;
        uRam000000018059c130 = _UNK_1804fe068;
        _DAT_18059c138 = _DAT_1804fe070;
        uRam000000018059c140 = _UNK_1804fe078;
        uRam000000018059c148 = _UNK_1804fe080;
        uRam000000018059c150 = _UNK_1804fe088;
        DAT_18059c558 = _DAT_1804ff020;
        DAT_18059c560 = _UNK_1804ff028;
        uRam000000018059c568 = _UNK_1804ff030;
        uRam000000018059c570 = _UNK_1804ff038;
        lVar3 = 0;
        do {
          bVar2 = (&DAT_18059c058)[(uint)lVar3 & 0xfe];
          (&DAT_18059c158)[lVar3] = bVar2;
          (&DAT_18059c358)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
          bVar2 = (&DAT_18059c058)[(uint)lVar3 + 1 & 0xff];
          (&DAT_18059c159)[lVar3] = bVar2;
          (&DAT_18059c359)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
          lVar3 = lVar3 + 2;
        } while (lVar3 != 0x200);
        _Init_thread_footer(&DAT_18059c578);
      }
      fVar5 = (float)FUN_1800e2850(&DAT_18059bb38,dVar18,dVar10);
      fVar5 = (fVar16 + fVar5) * DAT_1804fe6a4;
      fVar17 = fVar16 - param_9;
      fVar14 = fVar14 * fVar17 + param_9 * ((fVar15 + DAT_1804ff0c8) - fVar5 * DAT_1804fb6e8);
      fVar13 = param_9 * DAT_1804ff0c8 + fVar17 * fVar13;
      fVar4 = param_9 * (fVar15 * DAT_1804fb6e8 + DAT_1804ff0c8 + fVar5) + fVar4 * fVar17;
      *param_1 = fVar14;
      param_1[1] = fVar13;
      param_1[2] = fVar4;
      if (param_7 <= DAT_1804fb6e0) {
        return param_1;
      }
      goto LAB_1800e0e4d;
    }
  }
  else {
    auVar20 = vmovshdup_avx(auVar22);
    fVar13 = auVar20._0_4_;
    if (param_8 <= DAT_1804fb6e0) goto LAB_1800e0e2c;
LAB_1800e0fe1:
    fVar14 = auVar22._0_4_;
    if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                 0x3c) < DAT_18059c578) && (FUN_1804eec14(&DAT_18059c578), DAT_18059c578 == -1)) {
      memcpy(&DAT_18059bb38,&DAT_1804fda70,0x120);
      memcpy(&DAT_18059bc58,&DAT_1804fdb90,0x400);
      _DAT_18059c058 = _DAT_1804fdf90;
      uRam000000018059c060 = _UNK_1804fdf98;
      uRam000000018059c068 = _UNK_1804fdfa0;
      uRam000000018059c070 = _UNK_1804fdfa8;
      _DAT_18059c078 = _DAT_1804fdfb0;
      uRam000000018059c080 = _UNK_1804fdfb8;
      uRam000000018059c088 = _UNK_1804fdfc0;
      uRam000000018059c090 = _UNK_1804fdfc8;
      _DAT_18059c098 = _DAT_1804fdfd0;
      uRam000000018059c0a0 = _UNK_1804fdfd8;
      uRam000000018059c0a8 = _UNK_1804fdfe0;
      uRam000000018059c0b0 = _UNK_1804fdfe8;
      _DAT_18059c0b8 = _DAT_1804fdff0;
      uRam000000018059c0c0 = _UNK_1804fdff8;
      uRam000000018059c0c8 = _UNK_1804fe000;
      uRam000000018059c0d0 = _UNK_1804fe008;
      _DAT_18059c0d8 = _DAT_1804fe010;
      uRam000000018059c0e0 = _UNK_1804fe018;
      uRam000000018059c0e8 = _UNK_1804fe020;
      uRam000000018059c0f0 = _UNK_1804fe028;
      _DAT_18059c0f8 = _DAT_1804fe030;
      uRam000000018059c100 = _UNK_1804fe038;
      uRam000000018059c108 = _UNK_1804fe040;
      uRam000000018059c110 = _UNK_1804fe048;
      _DAT_18059c118 = _DAT_1804fe050;
      uRam000000018059c120 = _UNK_1804fe058;
      uRam000000018059c128 = _UNK_1804fe060;
      uRam000000018059c130 = _UNK_1804fe068;
      _DAT_18059c138 = _DAT_1804fe070;
      uRam000000018059c140 = _UNK_1804fe078;
      uRam000000018059c148 = _UNK_1804fe080;
      uRam000000018059c150 = _UNK_1804fe088;
      DAT_18059c558 = _DAT_1804ff020;
      DAT_18059c560 = _UNK_1804ff028;
      uRam000000018059c568 = _UNK_1804ff030;
      uRam000000018059c570 = _UNK_1804ff038;
      lVar3 = 0;
      do {
        bVar2 = (&DAT_18059c058)[(uint)lVar3 & 0xfe];
        (&DAT_18059c158)[lVar3] = bVar2;
        (&DAT_18059c358)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        bVar2 = (&DAT_18059c058)[(uint)lVar3 + 1 & 0xff];
        (&DAT_18059c159)[lVar3] = bVar2;
        (&DAT_18059c359)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        lVar3 = lVar3 + 2;
      } while (lVar3 != 0x200);
      _Init_thread_footer(&DAT_18059c578);
    }
    fVar15 = (float)FUN_1800e2850(&DAT_18059bb38,local_e8,local_e0);
    fVar15 = (fVar15 + DAT_1804fb290) * DAT_1804fb340;
    dVar10 = dVar18 * DAT_1804ff0b0 + DAT_1804ff0b8;
    dVar11 = dVar19 * DAT_1804ff0b0 + DAT_1804ff0c0;
    if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                 0x3c) < DAT_18059c578) &&
       (local_f8 = dVar11, local_f0 = dVar10, FUN_1804eec14(&DAT_18059c578), dVar11 = local_f8,
       dVar10 = local_f0, DAT_18059c578 == -1)) {
      memcpy(&DAT_18059bb38,&DAT_1804fda70,0x120);
      memcpy(&DAT_18059bc58,&DAT_1804fdb90,0x400);
      _DAT_18059c058 = _DAT_1804fdf90;
      uRam000000018059c060 = _UNK_1804fdf98;
      uRam000000018059c068 = _UNK_1804fdfa0;
      uRam000000018059c070 = _UNK_1804fdfa8;
      _DAT_18059c078 = _DAT_1804fdfb0;
      uRam000000018059c080 = _UNK_1804fdfb8;
      uRam000000018059c088 = _UNK_1804fdfc0;
      uRam000000018059c090 = _UNK_1804fdfc8;
      _DAT_18059c098 = _DAT_1804fdfd0;
      uRam000000018059c0a0 = _UNK_1804fdfd8;
      uRam000000018059c0a8 = _UNK_1804fdfe0;
      uRam000000018059c0b0 = _UNK_1804fdfe8;
      _DAT_18059c0b8 = _DAT_1804fdff0;
      uRam000000018059c0c0 = _UNK_1804fdff8;
      uRam000000018059c0c8 = _UNK_1804fe000;
      uRam000000018059c0d0 = _UNK_1804fe008;
      _DAT_18059c0d8 = _DAT_1804fe010;
      uRam000000018059c0e0 = _UNK_1804fe018;
      uRam000000018059c0e8 = _UNK_1804fe020;
      uRam000000018059c0f0 = _UNK_1804fe028;
      _DAT_18059c0f8 = _DAT_1804fe030;
      uRam000000018059c100 = _UNK_1804fe038;
      uRam000000018059c108 = _UNK_1804fe040;
      uRam000000018059c110 = _UNK_1804fe048;
      _DAT_18059c118 = _DAT_1804fe050;
      uRam000000018059c120 = _UNK_1804fe058;
      uRam000000018059c128 = _UNK_1804fe060;
      uRam000000018059c130 = _UNK_1804fe068;
      _DAT_18059c138 = _DAT_1804fe070;
      uRam000000018059c140 = _UNK_1804fe078;
      uRam000000018059c148 = _UNK_1804fe080;
      uRam000000018059c150 = _UNK_1804fe088;
      DAT_18059c558 = _DAT_1804ff020;
      DAT_18059c560 = _UNK_1804ff028;
      uRam000000018059c568 = _UNK_1804ff030;
      uRam000000018059c570 = _UNK_1804ff038;
      lVar3 = 0;
      do {
        bVar2 = (&DAT_18059c058)[(uint)lVar3 & 0xfe];
        (&DAT_18059c158)[lVar3] = bVar2;
        (&DAT_18059c358)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        bVar2 = (&DAT_18059c058)[(uint)lVar3 + 1 & 0xff];
        (&DAT_18059c159)[lVar3] = bVar2;
        (&DAT_18059c359)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        lVar3 = lVar3 + 2;
      } while (lVar3 != 0x200);
      _Init_thread_footer(&DAT_18059c578);
      dVar11 = local_f8;
      dVar10 = local_f0;
    }
    fVar5 = (float)FUN_1800e2850(&DAT_18059bb38,dVar11,dVar10);
    fVar5 = (fVar16 + fVar5) * DAT_1804fb340;
    fVar6 = fVar16 - param_8;
    fVar17 = (float)((uint)fVar5 ^ DAT_1804fb400) * DAT_1804fb6e8;
    fVar14 = fVar14 * fVar6 + param_8 * (fVar17 + fVar15 * DAT_1804fb6e8 + DAT_1804ff0c8);
    fVar13 = fVar6 * fVar13 + param_8 * (fVar17 + DAT_1804ff0c8);
    fVar4 = param_8 * (fVar15 + DAT_1804ff0c8 + fVar5) + fVar4 * fVar6;
    *param_1 = fVar14;
    param_1[1] = fVar13;
    param_1[2] = fVar4;
    if (DAT_1804fb6e0 < param_9) goto LAB_1800e110d;
  }
  if (param_7 <= DAT_1804fb6e0) {
    return param_1;
  }
LAB_1800e0e4d:
  fVar16 = fVar16 - param_7;
  fVar14 = fVar14 * fVar16;
  fVar13 = fVar16 * fVar13;
  fVar4 = fVar4 * fVar16;
  FUN_1800e1d90(&local_108,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  *param_1 = fVar14 + param_7 * local_108;
  param_1[1] = fVar13 + param_7 * fStack_104;
  param_1[2] = fVar4 + param_7 * local_100;
  return param_1;
}
