// FUN_180117220 @ 180117220 size 1066\n// from decomp-biome-region.txt\n=== (GhidraScript)  

INFO  DecompTargets.java> 

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */



bool FUN_180117220(uint param_1,uint param_2)



{

  byte bVar1;

  undefined1 auVar2 [16];

  longlong lVar3;

  float extraout_XMM0_Da;

  float fVar4;

  undefined8 uVar5;

  undefined1 auVar6 [16];

  double dVar7;

  undefined1 auVar8 [16];

  double dVar9;

  double dVar10;

  double dVar11;

  

  dVar10 = (double)param_2;

  dVar9 = dVar10 * DAT_1804fe6f0 + DAT_1805022b8;

  dVar11 = (double)param_1;

  dVar7 = dVar11 * DAT_1804fe6f0 + DAT_1805022c0;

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

      lVar3 = 0;

      do {

        bVar1 = (&DAT_18059c058)[(uint)lVar3 & 0xfe];

        (&DAT_18059c158)[lVar3] = bVar1;

        (&DAT_18059c358)[lVar3] = bVar1 + (bVar1 / 3 & 0xfc) * -3;

        bVar1 = (&DAT_18059c058)[(uint)lVar3 + 1 & 0xff];

        (&DAT_18059c159)[lVar3] = bVar1;

        (&DAT_18059c359)[lVar3] = bVar1 + (bVar1 / 3 & 0xfc) * -3;

        lVar3 = lVar3 + 2;

      } while (lVar3 != 0x200);

      _Init_thread_footer(&DAT_18059c578);

    }

  }

  uVar5 = FUN_1800e2850(&DAT_18059bb38,dVar7,dVar9);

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

      lVar3 = 0;

      do {

        bVar1 = (&DAT_18059c058)[(uint)lVar3 & 0xfe];

        (&DAT_18059c158)[lVar3] = bVar1;

        (&DAT_18059c358)[lVar3] = bVar1 + (bVar1 / 3 & 0xfc) * -3;

        bVar1 = (&DAT_18059c058)[(uint)lVar3 + 1 & 0xff];

        (&DAT_18059c159)[lVar3] = bVar1;

        (&DAT_18059c359)[lVar3] = bVar1 + (bVar1 / 3 & 0xfc) * -3;

        lVar3 = lVar3 + 2;

      } while (lVar3 != 0x200);

      _Init_thread_footer(&DAT_18059c578);

    }

  }

  fVar4 = (float)uVar5 + DAT_1804fb6e8;

  FUN_1800e2850(uVar5,dVar11 * DAT_1804fb5c8 + DAT_1805022d0,dVar10 * DAT_1804fb5c8 + DAT_1805022c8)

  ;

  auVar6 = ZEXT416((uint)(extraout_XMM0_Da * DAT_1804fe518 + fVar4));

  auVar2 = vcmpss_avx(auVar6,ZEXT416(DAT_1804fb3c0),1);

  auVar6 = vminss_avx(ZEXT416(DAT_1804fb290),auVar6);

  auVar8._4_4_ = DAT_1804fb3c0;

  auVar8._0_4_ = DAT_1804fb3c0;

  auVar8._8_4_ = DAT_1804fb3c0;

  auVar8._12_4_ = DAT_1804fb3c0;

  auVar2 = vblendvps_avx(auVar6,auVar8,auVar2);

  fVar4 = auVar2._0_4_;

  auVar2 = vmaxss_avx(ZEXT416((uint)(fVar4 * fVar4 * fVar4 * DAT_1804fe788)),ZEXT416(DAT_1805022d8))

  ;

  return auVar2._0_4_ + DAT_1804fe708 < DAT_180502300;

}



 (GhidraScript)  

INFO  DecompTargets.java>
