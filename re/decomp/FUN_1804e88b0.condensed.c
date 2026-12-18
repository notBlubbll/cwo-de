// FUN_1804e88b0 @ 1804e88b0 size 1003
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_1804e88b0(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  longlong lVar3;
  float extraout_XMM0_Da;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar8 = (double)param_2 * DAT_1804ff050;
  dVar7 = dVar8 + DAT_180534090;
  dVar6 = (double)param_1 * DAT_1804ff050;
  dVar5 = dVar6 + DAT_18052f1a8;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_18059c578) {
    FUN_1804eec14(&DAT_18059c578);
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
  FUN_1800e2850(&DAT_18059bb38,dVar5,dVar7);
  cVar2 = '\a';
  if (extraout_XMM0_Da <= DAT_1804fb6e8) {
    dVar8 = dVar8 + DAT_180534038;
    dVar6 = dVar6 + DAT_180534010;
    if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x3c) < DAT_18059c578) {
      FUN_1804eec14(&DAT_18059c578);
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
    fVar4 = (float)FUN_1800e2850(&DAT_18059bb38,dVar6,dVar8);
    cVar2 = '\x04';
    if (DAT_1804fe540 <= fVar4) {
      cVar2 = (fVar4 <= DAT_1804fb6e8) + '\x05';
    }
  }
  return cVar2;
}
