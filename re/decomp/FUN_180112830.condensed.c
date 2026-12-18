// FUN_180112830 @ 180112830 size 971
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_180112830(undefined8 *param_1,uint param_2,uint param_3)

{
  undefined8 uVar1;
  byte bVar2;
  longlong lVar3;
  undefined1 auVar5 [16];
  undefined1 auVar6 [64];
  undefined1 auVar4 [16];
  undefined1 auVar7 [64];
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  
  dVar10 = (double)param_3;
  dVar9 = dVar10 * DAT_180501b68 + DAT_180501b70;
  dVar11 = (double)param_2;
  dVar8 = dVar11 * DAT_180501b78;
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
  auVar6._0_8_ = FUN_1800e2850(&DAT_18059bb38,dVar8,dVar9);
  auVar6._8_56_ = extraout_var;
  auVar4 = auVar6._0_16_;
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
  auVar7._0_8_ = FUN_1800e2850(&DAT_18059bb38,dVar10 * DAT_180501b78,
                               dVar11 * DAT_180501b68 + DAT_180501b88);
  auVar7._8_56_ = extraout_var_00;
  auVar4 = vinsertps_avx(auVar7._0_16_,auVar4,0x10);
  auVar5._0_4_ = auVar4._0_4_ * DAT_1804fe5c0;
  auVar5._4_4_ = auVar4._4_4_ * DAT_1804fe5c0;
  auVar5._8_4_ = auVar4._8_4_ * DAT_1804fe5c0;
  auVar5._12_4_ = auVar4._12_4_ * DAT_1804fe5c0;
  uVar1 = vmovlps_avx(auVar5);
  *param_1 = uVar1;
  return param_1;
}
