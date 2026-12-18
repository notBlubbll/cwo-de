// FUN_1803686c0 @ 1803686c0 size 1690
// 0.2.5 (c5c08b24, SHA256 574fe21b) Ghidra project cwo025 - cwo-tgen-village-roles-kind-builders-2026-12-03

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_1803686c0(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  longlong param_5,longlong param_6,longlong param_7,longlong param_8,
                  longlong param_9)

{
  byte bVar1;
  bool bVar2;
  longlong lVar3;
  longlong in_R9;
  float extraout_XMM0_Da;
  double dVar4;
  undefined1 auVar5 [16];
  double dVar6;
  undefined4 uVar7;
  undefined8 in_XMM3_Qb;
  double dVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  double dVar12;
  float fVar13;
  
  uVar7 = (undefined4)((ulonglong)param_4 >> 0x20);
  if (param_9 < 1 || (param_8 < 1 || param_7 < 1)) {
    bVar2 = false;
  }
  else {
    fVar10 = (float)(param_3 - param_6);
    fVar11 = (float)param_9;
    dVar4 = DAT_180513250 * (double)param_2;
    dVar6 = dVar4 + DAT_1805271c8;
    dVar8 = DAT_180513250 * (double)param_1 + DAT_1805271d0;
    dVar9 = DAT_180513250;
    if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x3c) < DAT_18059c578) {
      FUN_1804eec14(&DAT_18059c578);
      if (DAT_18059c578 == -1) {
        memcpy(&DAT_18059bb38,&DAT_180526ba8,0x120);
        memcpy(&DAT_18059bc58,&DAT_180526cc8,0x400);
        _DAT_18059c058 = _DAT_1805270c8;
        uRam000000018059c060 = _UNK_1805270d0;
        uRam000000018059c068 = _UNK_1805270d8;
        uRam000000018059c070 = _UNK_1805270e0;
        _DAT_18059c078 = _DAT_1805270e8;
        uRam000000018059c080 = _UNK_1805270f0;
        uRam000000018059c088 = _UNK_1805270f8;
        uRam000000018059c090 = _UNK_180527100;
        _DAT_18059c098 = _DAT_180527108;
        uRam000000018059c0a0 = _UNK_180527110;
        uRam000000018059c0a8 = _UNK_180527118;
        uRam000000018059c0b0 = _UNK_180527120;
        _DAT_18059c0b8 = _DAT_180527128;
        uRam000000018059c0c0 = _UNK_180527130;
        uRam000000018059c0c8 = _UNK_180527138;
        uRam000000018059c0d0 = _UNK_180527140;
        _DAT_18059c0d8 = _DAT_180527148;
        uRam000000018059c0e0 = _UNK_180527150;
        uRam000000018059c0e8 = _UNK_180527158;
        uRam000000018059c0f0 = _UNK_180527160;
        _DAT_18059c0f8 = _DAT_180527168;
        uRam000000018059c100 = _UNK_180527170;
        uRam000000018059c108 = _UNK_180527178;
        uRam000000018059c110 = _UNK_180527180;
        _DAT_18059c118 = _DAT_180527188;
        uRam000000018059c120 = _UNK_180527190;
        uRam000000018059c128 = _UNK_180527198;
        uRam000000018059c130 = _UNK_1805271a0;
        _DAT_18059c138 = _DAT_1805271a8;
        uRam000000018059c140 = _UNK_1805271b0;
        uRam000000018059c148 = _UNK_1805271b8;
        uRam000000018059c150 = _UNK_1805271c0;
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
    fVar10 = fVar10 / fVar11;
    fVar11 = (float)FUN_1800e2850(&DAT_18059bb38,dVar8,dVar6);
    fVar11 = fVar11 * DAT_1804fb6e8;
    auVar5._0_4_ = (float)param_8;
    auVar5._8_8_ = in_XMM3_Qb;
    auVar5._4_4_ = uVar7;
    fVar13 = (float)(param_2 - param_5) / auVar5._0_4_;
    dVar12 = (double)param_3;
    dVar6 = dVar12 * DAT_180513250 + DAT_1805271d8;
    if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x3c) < DAT_18059c578) {
      FUN_1804eec14(&DAT_18059c578,auVar5._0_8_);
      if (DAT_18059c578 == -1) {
        memcpy(&DAT_18059bb38,&DAT_180526ba8,0x120);
        memcpy(&DAT_18059bc58,&DAT_180526cc8,0x400);
        _DAT_18059c058 = _DAT_1805270c8;
        uRam000000018059c060 = _UNK_1805270d0;
        uRam000000018059c068 = _UNK_1805270d8;
        uRam000000018059c070 = _UNK_1805270e0;
        _DAT_18059c078 = _DAT_1805270e8;
        uRam000000018059c080 = _UNK_1805270f0;
        uRam000000018059c088 = _UNK_1805270f8;
        uRam000000018059c090 = _UNK_180527100;
        _DAT_18059c098 = _DAT_180527108;
        uRam000000018059c0a0 = _UNK_180527110;
        uRam000000018059c0a8 = _UNK_180527118;
        uRam000000018059c0b0 = _UNK_180527120;
        _DAT_18059c0b8 = _DAT_180527128;
        uRam000000018059c0c0 = _UNK_180527130;
        uRam000000018059c0c8 = _UNK_180527138;
        uRam000000018059c0d0 = _UNK_180527140;
        _DAT_18059c0d8 = _DAT_180527148;
        uRam000000018059c0e0 = _UNK_180527150;
        uRam000000018059c0e8 = _UNK_180527158;
        uRam000000018059c0f0 = _UNK_180527160;
        _DAT_18059c0f8 = _DAT_180527168;
        uRam000000018059c100 = _UNK_180527170;
        uRam000000018059c108 = _UNK_180527178;
        uRam000000018059c110 = _UNK_180527180;
        _DAT_18059c118 = _DAT_180527188;
        uRam000000018059c120 = _UNK_180527190;
        uRam000000018059c128 = _UNK_180527198;
        uRam000000018059c130 = _UNK_1805271a0;
        _DAT_18059c138 = _DAT_1805271a8;
        uRam000000018059c140 = _UNK_1805271b0;
        uRam000000018059c148 = _UNK_1805271b8;
        uRam000000018059c150 = _UNK_1805271c0;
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
    fVar11 = fVar11 + fVar10;
    fVar10 = (float)FUN_1800e2850(&DAT_18059bb38,dVar8,dVar6);
    fVar13 = fVar13 + fVar10 * DAT_1804fe530;
    fVar10 = (float)(param_1 - in_R9) / (float)param_7;
    dVar6 = dVar12 * dVar9 + DAT_1805271e0;
    dVar4 = dVar4 + DAT_1805271e8;
    if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x3c) < DAT_18059c578) {
      FUN_1804eec14(&DAT_18059c578);
      if (DAT_18059c578 == -1) {
        memcpy(&DAT_18059bb38,&DAT_180526ba8,0x120);
        memcpy(&DAT_18059bc58,&DAT_180526cc8,0x400);
        _DAT_18059c058 = _DAT_1805270c8;
        uRam000000018059c060 = _UNK_1805270d0;
        uRam000000018059c068 = _UNK_1805270d8;
        uRam000000018059c070 = _UNK_1805270e0;
        _DAT_18059c078 = _DAT_1805270e8;
        uRam000000018059c080 = _UNK_1805270f0;
        uRam000000018059c088 = _UNK_1805270f8;
        uRam000000018059c090 = _UNK_180527100;
        _DAT_18059c098 = _DAT_180527108;
        uRam000000018059c0a0 = _UNK_180527110;
        uRam000000018059c0a8 = _UNK_180527118;
        uRam000000018059c0b0 = _UNK_180527120;
        _DAT_18059c0b8 = _DAT_180527128;
        uRam000000018059c0c0 = _UNK_180527130;
        uRam000000018059c0c8 = _UNK_180527138;
        uRam000000018059c0d0 = _UNK_180527140;
        _DAT_18059c0d8 = _DAT_180527148;
        uRam000000018059c0e0 = _UNK_180527150;
        uRam000000018059c0e8 = _UNK_180527158;
        uRam000000018059c0f0 = _UNK_180527160;
        _DAT_18059c0f8 = _DAT_180527168;
        uRam000000018059c100 = _UNK_180527170;
        uRam000000018059c108 = _UNK_180527178;
        uRam000000018059c110 = _UNK_180527180;
        _DAT_18059c118 = _DAT_180527188;
        uRam000000018059c120 = _UNK_180527190;
        uRam000000018059c128 = _UNK_180527198;
        uRam000000018059c130 = _UNK_1805271a0;
        _DAT_18059c138 = _DAT_1805271a8;
        uRam000000018059c140 = _UNK_1805271b0;
        uRam000000018059c148 = _UNK_1805271b8;
        uRam000000018059c150 = _UNK_1805271c0;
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
    FUN_1800e2850(&DAT_18059bb38,dVar4,dVar6);
    fVar10 = fVar10 + extraout_XMM0_Da * DAT_1804fe530;
    bVar2 = fVar11 * fVar11 + fVar10 * fVar10 + fVar13 * fVar13 <= DAT_1804fb290;
  }
  return bVar2;
}
