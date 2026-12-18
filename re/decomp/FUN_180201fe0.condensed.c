// FUN_180201fe0 @ 180201fe0 size 1044
// decompiled 2026-12-03 from Ghidra project re\ghidra-proj\cwo025 (program execHash 574fe21b... = the c5c08b24 0.2.5 build)
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180201fe0(uint *param_1,ulonglong param_2,ulonglong param_3,double *param_4,double *param_5
                  )

{
  byte bVar1;
  uint uVar2;
  longlong lVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;

  dVar6 = (double)(param_2 & 0xffffffff) * DAT_180512ef8;
  dVar8 = (double)(param_3 & 0xffffffff) * DAT_180512ef8;
  dVar9 = (double)(longlong)((param_2 & 0xffffffff) + (ulonglong)*param_1 * -0x40);
  dVar7 = dVar8 + DAT_180512f00;
  dVar5 = dVar6 + DAT_180512f08;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_18059c578) {
    FUN_1804eec14(&DAT_18059c578);
    if (DAT_18059c578 == -1) {
      memcpy(&DAT_18059bb38,&DAT_18050d380,0x120);
      memcpy(&DAT_18059bc58,&DAT_18050d4a0,0x400);
      _DAT_18059c058 = _DAT_18050d8a0;
      uRam000000018059c060 = _UNK_18050d8a8;
      uRam000000018059c068 = _UNK_18050d8b0;
      uRam000000018059c070 = _UNK_18050d8b8;
      _DAT_18059c078 = _DAT_18050d8c0;
      uRam000000018059c080 = _UNK_18050d8c8;
      uRam000000018059c088 = _UNK_18050d8d0;
      uRam000000018059c090 = _UNK_18050d8d8;
      _DAT_18059c098 = _DAT_18050d8e0;
      uRam000000018059c0a0 = _UNK_18050d8e8;
      uRam000000018059c0a8 = _UNK_18050d8f0;
      uRam000000018059c0b0 = _UNK_18050d8f8;
      _DAT_18059c0b8 = _DAT_18050d900;
      uRam000000018059c0c0 = _UNK_18050d908;
      uRam000000018059c0c8 = _UNK_18050d910;
      uRam000000018059c0d0 = _UNK_18050d918;
      _DAT_18059c0d8 = _DAT_18050d920;
      uRam000000018059c0e0 = _UNK_18050d928;
      uRam000000018059c0e8 = _UNK_18050d930;
      uRam000000018059c0f0 = _UNK_18050d938;
      _DAT_18059c0f8 = _DAT_18050d940;
      uRam000000018059c100 = _UNK_18050d948;
      uRam000000018059c108 = _UNK_18050d950;
      uRam000000018059c110 = _UNK_18050d958;
      _DAT_18059c118 = _DAT_18050d960;
      uRam000000018059c120 = _UNK_18050d968;
      uRam000000018059c128 = _UNK_18050d970;
      uRam000000018059c130 = _UNK_18050d978;
      _DAT_18059c138 = _DAT_18050d980;
      uRam000000018059c140 = _UNK_18050d988;
      uRam000000018059c148 = _UNK_18050d990;
      uRam000000018059c150 = _UNK_18050d998;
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
  fVar4 = (float)FUN_1800e2850(&DAT_18059bb38,dVar5,dVar7);
  *param_4 = dVar9 + (double)fVar4 * DAT_1804fcad8;
  uVar2 = param_1[1];
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_18059c578) {
    FUN_1804eec14(&DAT_18059c578);
    if (DAT_18059c578 == -1) {
      memcpy(&DAT_18059bb38,&DAT_18050d380,0x120);
      memcpy(&DAT_18059bc58,&DAT_18050d4a0,0x400);
      _DAT_18059c058 = _DAT_18050d8a0;
      uRam000000018059c060 = _UNK_18050d8a8;
      uRam000000018059c068 = _UNK_18050d8b0;
      uRam000000018059c070 = _UNK_18050d8b8;
      _DAT_18059c078 = _DAT_18050d8c0;
      uRam000000018059c080 = _UNK_18050d8c8;
      uRam000000018059c088 = _UNK_18050d8d0;
      uRam000000018059c090 = _UNK_18050d8d8;
      _DAT_18059c098 = _DAT_18050d8e0;
      uRam000000018059c0a0 = _UNK_18050d8e8;
      uRam000000018059c0a8 = _UNK_18050d8f0;
      uRam000000018059c0b0 = _UNK_18050d8f8;
      _DAT_18059c0b8 = _DAT_18050d900;
      uRam000000018059c0c0 = _UNK_18050d908;
      uRam000000018059c0c8 = _UNK_18050d910;
      uRam000000018059c0d0 = _UNK_18050d918;
      _DAT_18059c0d8 = _DAT_18050d920;
      uRam000000018059c0e0 = _UNK_18050d928;
      uRam000000018059c0e8 = _UNK_18050d930;
      uRam000000018059c0f0 = _UNK_18050d938;
      _DAT_18059c0f8 = _DAT_18050d940;
      uRam000000018059c100 = _UNK_18050d948;
      uRam000000018059c108 = _UNK_18050d950;
      uRam000000018059c110 = _UNK_18050d958;
      _DAT_18059c118 = _DAT_18050d960;
      uRam000000018059c120 = _UNK_18050d968;
      uRam000000018059c128 = _UNK_18050d970;
      uRam000000018059c130 = _UNK_18050d978;
      _DAT_18059c138 = _DAT_18050d980;
      uRam000000018059c140 = _UNK_18050d988;
      uRam000000018059c148 = _UNK_18050d990;
      uRam000000018059c150 = _UNK_18050d998;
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
  dVar7 = (double)(longlong)((param_3 & 0xffffffff) + (ulonglong)uVar2 * -0x40);
  fVar4 = (float)FUN_1800e2850(&DAT_18059bb38,dVar6 + DAT_180512f10,dVar8 + DAT_180512f18);
  *param_5 = (double)fVar4 * DAT_1804fcad8 + dVar7;
  return;
}
