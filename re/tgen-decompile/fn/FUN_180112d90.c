// FUN_180112d90 @ 180112d90 size 2720\n// from decomp-noise-core.txt\n=== (GhidraScript)  

INFO  DecompTargets.java> 

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */



undefined8 *

FUN_180112d90(undefined8 *param_1,uint param_2,uint param_3,float param_4,float param_5)



{

  undefined8 uVar1;

  byte bVar2;

  undefined1 auVar3 [16];

  float fVar4;

  longlong lVar5;

  float fVar6;

  float fVar7;

  float fVar8;

  undefined1 auVar9 [16];

  double dVar10;

  double dVar11;

  double dVar12;

  undefined1 auVar13 [64];

  double dVar14;

  double dVar15;

  double dVar16;

  float fVar17;

  undefined1 auVar18 [16];

  undefined1 auVar19 [64];

  

  dVar15 = (double)param_3;

  dVar11 = dVar15 * DAT_180501dd8 + DAT_180501de0;

  dVar16 = (double)param_2;

  dVar10 = dVar16 * DAT_180501dd8 + DAT_180501de8;

  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c

              ) < DAT_18059c578) {

    FUN_1804eec14(&DAT_18059c578);

    if (DAT_18059c578 == -1) {

      memcpy(&DAT_18059bb38,&DAT_180500f10,0x120);

      memcpy(&DAT_18059bc58,&DAT_180501030,0x400);

      _DAT_18059c058 = _DAT_180501430;

      uRam000000018059c060 = _UNK_180501438;

      uRam000000018059c068 = _UNK_180501440;

      uRam000000018059c070 = _UNK_180501448;

      _DAT_18059c078 = _DAT_180501450;

      uRam000000018059c080 = _UNK_180501458;

      uRam000000018059c088 = _UNK_180501460;

      uRam000000018059c090 = _UNK_180501468;

      _DAT_18059c098 = _DAT_180501470;

      uRam000000018059c0a0 = _UNK_180501478;

      uRam000000018059c0a8 = _UNK_180501480;

      uRam000000018059c0b0 = _UNK_180501488;

      _DAT_18059c0b8 = _DAT_180501490;

      uRam000000018059c0c0 = _UNK_180501498;

      uRam000000018059c0c8 = _UNK_1805014a0;

      uRam000000018059c0d0 = _UNK_1805014a8;

      _DAT_18059c0d8 = _DAT_1805014b0;

      uRam000000018059c0e0 = _UNK_1805014b8;

      uRam000000018059c0e8 = _UNK_1805014c0;

      uRam000000018059c0f0 = _UNK_1805014c8;

      _DAT_18059c0f8 = _DAT_1805014d0;

      uRam000000018059c100 = _UNK_1805014d8;

      uRam000000018059c108 = _UNK_1805014e0;

      uRam000000018059c110 = _UNK_1805014e8;

      _DAT_18059c118 = _DAT_1805014f0;

      uRam000000018059c120 = _UNK_1805014f8;

      uRam000000018059c128 = _UNK_180501500;

      uRam000000018059c130 = _UNK_180501508;

      _DAT_18059c138 = _DAT_180501510;

      uRam000000018059c140 = _UNK_180501518;

      uRam000000018059c148 = _UNK_180501520;

      uRam000000018059c150 = _UNK_180501528;

      DAT_18059c558 = _DAT_1804ff020;

      DAT_18059c560 = _UNK_1804ff028;

      uRam000000018059c568 = _UNK_1804ff030;

      uRam000000018059c570 = _UNK_1804ff038;

      lVar5 = 0;

      do {

        bVar2 = (&DAT_18059c058)[(uint)lVar5 & 0xfe];

        (&DAT_18059c158)[lVar5] = bVar2;

        (&DAT_18059c358)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;

        bVar2 = (&DAT_18059c058)[(uint)lVar5 + 1 & 0xff];

        (&DAT_18059c159)[lVar5] = bVar2;

        (&DAT_18059c359)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;

        lVar5 = lVar5 + 2;

      } while (lVar5 != 0x200);

      _Init_thread_footer(&DAT_18059c578);

    }

  }

  fVar6 = (float)FUN_1800e2850(&DAT_18059bb38,dVar10,dVar11);

  fVar7 = (fVar6 + DAT_1804fb290) * DAT_1804fb6e8;

  fVar7 = fVar7 * fVar7;

  fVar6 = param_4 + DAT_1804fe540;

  dVar11 = dVar15 * DAT_1804ff100 + DAT_180501df0;

  dVar10 = dVar16 * DAT_1804ff100 + DAT_180501df8;

  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c

              ) < DAT_18059c578) {

    FUN_1804eec14(&DAT_18059c578);

    if (DAT_18059c578 == -1) {

      memcpy(&DAT_18059bb38,&DAT_180500f10,0x120);

      memcpy(&DAT_18059bc58,&DAT_180501030,0x400);

      _DAT_18059c058 = _DAT_180501430;

      uRam000000018059c060 = _UNK_180501438;

      uRam000000018059c068 = _UNK_180501440;

      uRam000000018059c070 = _UNK_180501448;

      _DAT_18059c078 = _DAT_180501450;

      uRam000000018059c080 = _UNK_180501458;

      uRam000000018059c088 = _UNK_180501460;

      uRam000000018059c090 = _UNK_180501468;

      _DAT_18059c098 = _DAT_180501470;

      uRam000000018059c0a0 = _UNK_180501478;

      uRam000000018059c0a8 = _UNK_180501480;

      uRam000000018059c0b0 = _UNK_180501488;

      _DAT_18059c0b8 = _DAT_180501490;

      uRam000000018059c0c0 = _UNK_180501498;

      uRam000000018059c0c8 = _UNK_1805014a0;

      uRam000000018059c0d0 = _UNK_1805014a8;

      _DAT_18059c0d8 = _DAT_1805014b0;

      uRam000000018059c0e0 = _UNK_1805014b8;

      uRam000000018059c0e8 = _UNK_1805014c0;

      uRam000000018059c0f0 = _UNK_1805014c8;

      _DAT_18059c0f8 = _DAT_1805014d0;

      uRam000000018059c100 = _UNK_1805014d8;

      uRam000000018059c108 = _UNK_1805014e0;

      uRam000000018059c110 = _UNK_1805014e8;

      _DAT_18059c118 = _DAT_1805014f0;

      uRam000000018059c120 = _UNK_1805014f8;

      uRam000000018059c128 = _UNK_180501500;

      uRam000000018059c130 = _UNK_180501508;

      _DAT_18059c138 = _DAT_180501510;

      uRam000000018059c140 = _UNK_180501518;

      uRam000000018059c148 = _UNK_180501520;

      uRam000000018059c150 = _UNK_180501528;

      DAT_18059c558 = _DAT_1804ff020;

      DAT_18059c560 = _UNK_1804ff028;

      uRam000000018059c568 = _UNK_1804ff030;

      uRam000000018059c570 = _UNK_1804ff038;

      lVar5 = 0;

      do {

        bVar2 = (&DAT_18059c058)[(uint)lVar5 & 0xfe];

        (&DAT_18059c158)[lVar5] = bVar2;

        (&DAT_18059c358)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;

        bVar2 = (&DAT_18059c058)[(uint)lVar5 + 1 & 0xff];

        (&DAT_18059c159)[lVar5] = bVar2;

        (&DAT_18059c359)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;

        lVar5 = lVar5 + 2;

      } while (lVar5 != 0x200);

      _Init_thread_footer(&DAT_18059c578);

    }

  }

  fVar6 = fVar6 + fVar7;

  fVar7 = (float)FUN_1800e2850(&DAT_18059bb38,dVar10,dVar11);

  fVar7 = (DAT_1804fb6e8 - param_4) + (fVar7 + DAT_1804fb290) * DAT_1804fb6e8;

  dVar12 = dVar15 * DAT_1804ff050;

  dVar11 = dVar12 + DAT_180501e00;

  dVar14 = dVar16 * DAT_1804ff050;

  dVar10 = dVar14 + DAT_180501e08;

  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c

              ) < DAT_18059c578) {

    FUN_1804eec14(&DAT_18059c578);

    if (DAT_18059c578 == -1) {

      memcpy(&DAT_18059bb38,&DAT_180500f10,0x120);

      memcpy(&DAT_18059bc58,&DAT_180501030,0x400);

      _DAT_18059c058 = _DAT_180501430;

      uRam000000018059c060 = _UNK_180501438;

      uRam000000018059c068 = _UNK_180501440;

      uRam000000018059c070 = _UNK_180501448;

      _DAT_18059c078 = _DAT_180501450;

      uRam000000018059c080 = _UNK_180501458;

      uRam000000018059c088 = _UNK_180501460;

      uRam000000018059c090 = _UNK_180501468;

      _DAT_18059c098 = _DAT_180501470;

      uRam000000018059c0a0 = _UNK_180501478;

      uRam000000018059c0a8 = _UNK_180501480;

      uRam000000018059c0b0 = _UNK_180501488;

      _DAT_18059c0b8 = _DAT_180501490;

      uRam000000018059c0c0 = _UNK_180501498;

      uRam000000018059c0c8 = _UNK_1805014a0;

      uRam000000018059c0d0 = _UNK_1805014a8;

      _DAT_18059c0d8 = _DAT_1805014b0;

      uRam000000018059c0e0 = _UNK_1805014b8;

      uRam000000018059c0e8 = _UNK_1805014c0;

      uRam000000018059c0f0 = _UNK_1805014c8;

      _DAT_18059c0f8 = _DAT_1805014d0;

      uRam000000018059c100 = _UNK_1805014d8;

      uRam000000018059c108 = _UNK_1805014e0;

      uRam000000018059c110 = _UNK_1805014e8;

      _DAT_18059c118 = _DAT_1805014f0;

      uRam000000018059c120 = _UNK_1805014f8;

      uRam000000018059c128 = _UNK_180501500;

      uRam000000018059c130 = _UNK_180501508;

      _DAT_18059c138 = _DAT_180501510;

      uRam000000018059c140 = _UNK_180501518;

      uRam000000018059c148 = _UNK_180501520;

      uRam000000018059c150 = _UNK_180501528;

      DAT_18059c558 = _DAT_1804ff020;

      DAT_18059c560 = _UNK_1804ff028;

      uRam000000018059c568 = _UNK_1804ff030;

      uRam000000018059c570 = _UNK_1804ff038;

      lVar5 = 0;

      do {

        bVar2 = (&DAT_18059c058)[(uint)lVar5 & 0xfe];

        (&DAT_18059c158)[lVar5] = bVar2;

        (&DAT_18059c358)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;

        bVar2 = (&DAT_18059c058)[(uint)lVar5 + 1 & 0xff];

        (&DAT_18059c159)[lVar5] = bVar2;

        (&DAT_18059c359)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;

        lVar5 = lVar5 + 2;

      } while (lVar5 != 0x200);

      _Init_thread_footer(&DAT_18059c578);

    }

  }

  fVar8 = (float)FUN_1800e2850(&DAT_18059bb38,dVar10,dVar11);

  fVar17 = DAT_1804fb290;

  fVar8 = (DAT_1804fb290 + fVar8) * DAT_1804fb6e8 * DAT_1804fe558;

  fVar4 = DAT_1804fb290 - fVar7;

  auVar3 = vblendps_avx(ZEXT416((uint)(fVar6 * DAT_1804fe7b8 + DAT_180501e10)),_DAT_180501e40,0xe);

  auVar18._0_4_ = auVar3._0_4_ * fVar7 + (fVar6 * _DAT_180501e20 + _DAT_180501e30) * fVar4 + fVar8;

  auVar18._4_4_ = auVar3._4_4_ * fVar7 + (fVar6 * _UNK_180501e24 + _UNK_180501e34) * fVar4 + fVar8;

  auVar18._8_4_ = auVar3._8_4_ * fVar7 + (fVar6 * _UNK_180501e28 + _UNK_180501e38) * fVar4 + fVar8;

  auVar18._12_4_ = auVar3._12_4_ * fVar7 + (fVar6 * _UNK_180501e2c + _UNK_180501e3c) * fVar4 + fVar8

  ;

  auVar19 = ZEXT1664(auVar18);

  fVar8 = fVar7 * DAT_1804fe558 + (fVar6 * DAT_1804fe5cc + DAT_1804fe55c) * fVar4 + fVar8;

  uVar1 = vmovlps_avx(auVar18);

  *param_1 = uVar1;

  *(float *)(param_1 + 1) = fVar8;

  if (DAT_1804fe644 < param_5) {

    if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +

                0x3c) < DAT_18059c578) {

      FUN_1804eec14(&DAT_18059c578);

      if (DAT_18059c578 == -1) {

        memcpy(&DAT_18059bb38,&DAT_180500f10,0x120);

        memcpy(&DAT_18059bc58,&DAT_180501030,0x400);

        _DAT_18059c058 = _DAT_180501430;

        uRam000000018059c060 = _UNK_180501438;

        uRam000000018059c068 = _UNK_180501440;

        uRam000000018059c070 = _UNK_180501448;

        _DAT_18059c078 = _DAT_180501450;

        uRam000000018059c080 = _UNK_180501458;

        uRam000000018059c088 = _UNK_180501460;

        uRam000000018059c090 = _UNK_180501468;

        _DAT_18059c098 = _DAT_180501470;

        uRam000000018059c0a0 = _UNK_180501478;

        uRam000000018059c0a8 = _UNK_180501480;

        uRam000000018059c0b0 = _UNK_180501488;

        _DAT_18059c0b8 = _DAT_180501490;

        uRam000000018059c0c0 = _UNK_180501498;

        uRam000000018059c0c8 = _UNK_1805014a0;

        uRam000000018059c0d0 = _UNK_1805014a8;

        _DAT_18059c0d8 = _DAT_1805014b0;

        uRam000000018059c0e0 = _UNK_1805014b8;

        uRam000000018059c0e8 = _UNK_1805014c0;

        uRam000000018059c0f0 = _UNK_1805014c8;

        _DAT_18059c0f8 = _DAT_1805014d0;

        uRam000000018059c100 = _UNK_1805014d8;

        uRam000000018059c108 = _UNK_1805014e0;

        uRam000000018059c110 = _UNK_1805014e8;

        _DAT_18059c118 = _DAT_1805014f0;

        uRam000000018059c120 = _UNK_1805014f8;

        uRam000000018059c128 = _UNK_180501500;

        uRam000000018059c130 = _UNK_180501508;

        _DAT_18059c138 = _DAT_180501510;

        uRam000000018059c140 = _UNK_180501518;

        uRam000000018059c148 = _UNK_180501520;

        uRam000000018059c150 = _UNK_180501528;

        DAT_18059c558 = _DAT_1804ff020;

        DAT_18059c560 = _UNK_1804ff028;

        uRam000000018059c568 = _UNK_1804ff030;

        uRam000000018059c570 = _UNK_1804ff038;

        lVar5 = 0;

        do {

          bVar2 = (&DAT_18059c058)[(uint)lVar5 & 0xfe];

          (&DAT_18059c158)[lVar5] = bVar2;

          (&DAT_18059c358)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;

          bVar2 = (&DAT_18059c058)[(uint)lVar5 + 1 & 0xff];

          (&DAT_18059c159)[lVar5] = bVar2;

          (&DAT_18059c359)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;

          lVar5 = lVar5 + 2;

        } while (lVar5 != 0x200);

        auVar19 = ZEXT1664(auVar19._0_16_);

        _Init_thread_footer(&DAT_18059c578);

      }

    }

    fVar6 = (float)FUN_1800e2850(&DAT_18059bb38,dVar14,dVar12);

    auVar13 = ZEXT464((uint)((fVar6 + DAT_1804fb290) * DAT_1804fe558));

    dVar11 = dVar15 * DAT_1804ff0b0 + DAT_1804ff0b8;

    dVar10 = dVar16 * DAT_1804ff0b0 + DAT_1804ff0c0;

    if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +

                0x3c) < DAT_18059c578) {

      FUN_1804eec14(&DAT_18059c578);

      if (DAT_18059c578 == -1) {

        memcpy(&DAT_18059bb38,&DAT_180500f10,0x120);

        memcpy(&DAT_18059bc58,&DAT_180501030,0x400);

        _DAT_18059c058 = _DAT_180501430;

        uRam000000018059c060 = _UNK_180501438;

        uRam000000018059c068 = _UNK_180501440;

        uRam000000018059c070 = _UNK_180501448;

        _DAT_18059c078 = _DAT_180501450;

        uRam000000018059c080 = _UNK_180501458;

        uRam000000018059c088 = _UNK_180501460;

        uRam000000018059c090 = _UNK_180501468;

        _DAT_18059c098 = _DAT_180501470;

        uRam000000018059c0a0 = _UNK_180501478;

        uRam000000018059c0a8 = _UNK_180501480;

        uRam000000018059c0b0 = _UNK_180501488;

        _DAT_18059c0b8 = _DAT_180501490;

        uRam000000018059c0c0 = _UNK_180501498;

        uRam000000018059c0c8 = _UNK_1805014a0;

        uRam000000018059c0d0 = _UNK_1805014a8;

        _DAT_18059c0d8 = _DAT_1805014b0;

        uRam000000018059c0e0 = _UNK_1805014b8;

        uRam000000018059c0e8 = _UNK_1805014c0;

        uRam000000018059c0f0 = _UNK_1805014c8;

        _DAT_18059c0f8 = _DAT_1805014d0;

        uRam000000018059c100 = _UNK_1805014d8;

        uRam000000018059c108 = _UNK_1805014e0;

        uRam000000018059c110 = _UNK_1805014e8;

        _DAT_18059c118 = _DAT_1805014f0;

        uRam000000018059c120 = _UNK_1805014f8;

        uRam000000018059c128 = _UNK_180501500;

        uRam000000018059c130 = _UNK_180501508;

        _DAT_18059c138 = _DAT_180501510;

        uRam000000018059c140 = _UNK_180501518;

        uRam000000018059c148 = _UNK_180501520;

        uRam000000018059c150 = _UNK_180501528;

        DAT_18059c558 = _DAT_1804ff020;

        DAT_18059c560 = _UNK_1804ff028;

        uRam000000018059c568 = _UNK_1804ff030;

        uRam000000018059c570 = _UNK_1804ff038;

        lVar5 = 0;

        do {

          bVar2 = (&DAT_18059c058)[(uint)lVar5 & 0xfe];

          (&DAT_18059c158)[lVar5] = bVar2;

          (&DAT_18059c358)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;

          bVar2 = (&DAT_18059c058)[(uint)lVar5 + 1 & 0xff];

          (&DAT_18059c159)[lVar5] = bVar2;

          (&DAT_18059c359)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;

          lVar5 = lVar5 + 2;

        } while (lVar5 != 0x200);

        auVar13 = ZEXT1664(auVar13._0_16_);

        auVar19 = ZEXT1664(auVar19._0_16_);

        _Init_thread_footer(&DAT_18059c578);

      }

    }

    fVar6 = (float)FUN_1800e2850(&DAT_18059bb38,dVar10,dVar11);

    fVar7 = (fVar17 + fVar6) * DAT_1804fe558;

    fVar17 = fVar17 - param_5;

    auVar3 = vmaxss_avx(ZEXT416((uint)fVar7),auVar13._0_16_);

    fVar6 = auVar3._0_4_ + DAT_1804ff0c8;

    auVar3 = vblendps_avx(ZEXT416((uint)((auVar13._0_4_ + DAT_1804ff0c8) - fVar7)),_DAT_180501e50,

                          0xe);

    auVar9._0_4_ = param_5 * auVar3._0_4_ + auVar19._0_4_ * fVar17;

    auVar9._4_4_ = param_5 * auVar3._4_4_ + auVar19._4_4_ * fVar17;

    auVar9._8_4_ = param_5 * auVar3._8_4_ + auVar19._8_4_ * fVar17;

    auVar9._12_4_ = param_5 * auVar3._12_4_ + auVar19._12_4_ * fVar17;

    uVar1 = vmovlps_avx(auVar9);

    *param_1 = uVar1;

    *(float *)(param_1 + 1) = fVar8 * fVar17 + param_5 * fVar6;

  }

  return param_1;

}



 (GhidraScript)  

INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)
