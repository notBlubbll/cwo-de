// FUN_1800e1d90 @ 1800e1d90 size 2740\n// from decomp-noise-core.txt\n=== (GhidraScript)  

INFO  DecompTargets.java> 

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */



undefined8 *

FUN_1800e1d90(undefined8 *param_1,uint param_2,uint param_3,uint param_4,float param_5,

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

  

  dVar15 = (double)param_4 * DAT_1804ff0d0;

  dVar18 = (double)param_2;

  dVar16 = dVar18 * DAT_1804ff0d8;

  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c

              ) < DAT_18059c578) {

    FUN_1804eec14(&DAT_18059c578);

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

  fVar4 = (float)FUN_1800e2850(&DAT_18059bb38,dVar16,dVar15);

  dVar20 = (double)param_3;

  dVar17 = dVar20 * DAT_1804ff0d8;

  dVar10 = dVar17 + DAT_1804ff008;

  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c

              ) < DAT_18059c578) {

    FUN_1804eec14(&DAT_18059c578);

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

  fVar5 = (float)FUN_1800e2850(&DAT_18059bb38,dVar10,dVar15);

  fVar8 = DAT_1804fe5d0;

  fVar9 = DAT_1804fe5d0;

  fVar12 = DAT_1804fe5d0;

  fVar13 = DAT_1804fe5d0;

  fVar14 = DAT_1804fe5d0;

  if ((DAT_1804fb6e8 <= param_5) && (DAT_1804fbe50 < param_5)) {

    auVar11._0_4_ = (param_5 + DAT_1804febe4) / DAT_1804fe5fc;

    auVar11._4_12_ = SUB6012((undefined1  [60])0x0,0);

    auVar11 = vminss_avx(ZEXT416((uint)DAT_1804fb290),auVar11);

    fVar8 = auVar11._0_4_;

    fVar9 = fVar8 * _DAT_1804ff0e0 + DAT_1804fe5d0;

    fVar12 = fVar8 * _UNK_1804ff0e4 + DAT_1804fe5d0;

    fVar13 = fVar8 * _UNK_1804ff0e8 + DAT_1804fe5d0;

    fVar14 = fVar8 * _UNK_1804ff0ec + DAT_1804fe5d0;

    fVar8 = fVar8 * DAT_1804fe7b8 + DAT_1804fe5d0;

  }

  fVar4 = ((fVar4 + fVar5) * DAT_1804fb6e8 + DAT_1804fb290) * DAT_1804fb6e8 * DAT_1804fe5fc;

  auVar21._0_4_ = fVar9 + fVar4 * fVar9;

  auVar21._4_4_ = fVar12 + fVar4 * fVar12;

  auVar21._8_4_ = fVar13 + fVar4 * fVar13;

  auVar21._12_4_ = fVar14 + fVar4 * fVar14;

  fVar8 = fVar8 + fVar4 * fVar8;

  uVar1 = vmovlps_avx(auVar21);

  *param_1 = uVar1;

  *(float *)(param_1 + 1) = fVar8;

  if (DAT_1804fb6e0 < param_8) {

    auVar6._0_4_ = param_8 * _DAT_1804ff0f0 + DAT_1804fb290;

    auVar6._4_4_ = param_8 * _UNK_1804ff0f4 + DAT_1804fb290;

    auVar6._8_4_ = param_8 * _UNK_1804ff0f8 + DAT_1804fb290;

    auVar6._12_4_ = param_8 * _UNK_1804ff0fc + DAT_1804fb290;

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

  if (DAT_1804fb6e0 < param_7) {

    dVar15 = dVar20 * DAT_1804ff100;

    dVar10 = dVar18 * DAT_1804ff100;

    if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +

                0x3c) < DAT_18059c578) {

      FUN_1804eec14(&DAT_18059c578);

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

        auVar22 = ZEXT1664(auVar22._0_16_);

        _Init_thread_footer(&DAT_18059c578);

      }

    }

    fVar4 = (float)FUN_1800e2850(&DAT_18059bb38,dVar10,dVar15);

    dVar15 = dVar20 * DAT_1804ff108 + DAT_1804ff110;

    dVar18 = dVar18 * DAT_1804ff108 + DAT_1804ff118;

    if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +

                0x3c) < DAT_18059c578) {

      FUN_1804eec14(&DAT_18059c578);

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

        auVar22 = ZEXT1664(auVar22._0_16_);

        _Init_thread_footer(&DAT_18059c578);

      }

    }

    fVar9 = (float)FUN_1800e2850(&DAT_18059bb38,dVar18,dVar15);

    fVar4 = fVar4 + fVar9 * DAT_1804fb6e8;

    auVar11 = vcmpss_avx(ZEXT416((uint)DAT_1804fb290),ZEXT416((uint)fVar4),1);

    fVar4 = (float)(~auVar11._0_4_ & (uint)(DAT_1804fb290 - (float)((uint)fVar4 & DAT_1804fe928)));

    auVar19 = ZEXT464((uint)(fVar4 * fVar4 * fVar4 * fVar4 * fVar4));

    fVar4 = DAT_1804fb290 - param_7;

    fVar9 = auVar22._0_4_ * fVar4;

    fVar12 = auVar22._4_4_ * fVar4;

    fVar13 = auVar22._8_4_ * fVar4;

    fVar14 = auVar22._12_4_ * fVar4;

    fVar8 = fVar8 * fVar4;

    if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +

                0x3c) < DAT_18059c578) {

      FUN_1804eec14(&DAT_18059c578);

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

        auVar19 = ZEXT1664(auVar19._0_16_);

        _Init_thread_footer(&DAT_18059c578);

      }

    }

    fVar5 = (float)FUN_1800e2850(&DAT_18059bb38,dVar16,dVar17);

    fVar4 = param_7 * DAT_1804fe558;

    auVar11 = vinsertps_avx(auVar19._0_16_,ZEXT416((uint)(auVar19._0_4_ * (fVar5 + DAT_1804fb290))),

                            0x10);

    auVar7._0_4_ = fVar9 + param_7 * (auVar11._0_4_ * _DAT_1804ff120 + DAT_1804fe558);

    auVar7._4_4_ = fVar12 + param_7 * (auVar11._4_4_ * _UNK_1804ff124 + DAT_1804fe558);

    auVar7._8_4_ = fVar13 + param_7 * (auVar11._8_4_ * _UNK_1804ff128 + DAT_1804fe558);

    auVar7._12_4_ = fVar14 + param_7 * (auVar11._12_4_ * _UNK_1804ff12c + DAT_1804fe558);

    uVar1 = vmovlps_avx(auVar7);

    *param_1 = uVar1;

    *(float *)(param_1 + 1) = fVar8 + fVar4;

  }

  return param_1;

}



 (GhidraScript)  

INFO  DecompTargets.java>
