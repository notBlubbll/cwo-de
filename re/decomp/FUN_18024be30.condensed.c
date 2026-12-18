// FUN_18024be30 @ 18024be30 size 1136
// 0.2.5 (c5c08b24, SHA256 574fe21b) Ghidra project cwo025 - cwo-tgen-settlement-temple-decompile-2026-12-03
  (GhidraScript)  
=== FUN_18024be30 @ 18024be30  (size 1136) === (GhidraScript)  

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_18024be30(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  longlong lVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  double dVar7;
  double dVar8;
  undefined1 auVar10 [12];
  undefined1 auVar9 [16];
  undefined1 in_ZMM3 [64];
  float fVar11;
  double dVar12;
  float fVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  auVar6 = in_ZMM3._4_16_;
  dVar12 = (double)(uint)(param_1 + param_3) * DAT_1805132a0;
  dVar14 = (double)(uint)(param_2 + param_4) * DAT_1805132a0;
  uVar3 = (param_5 + 0x6adU >> 0x10 ^ param_5 + 0x6adU ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  dVar15 = (double)((uVar3 >> 0xf ^ uVar3) & 0xff);
  uVar3 = (param_5 + 0xcb5U >> 0x10 ^ param_5 + 0xcb5U ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  dVar16 = (double)((uVar3 >> 0xf ^ uVar3) & 0xff);
  dVar8 = dVar16 + dVar14;
  dVar7 = dVar15 + dVar12;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_18059c578) {
    FUN_1804eec14(&DAT_18059c578);
    auVar10 = auVar6._0_12_;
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
      lVar2 = 0;
      do {
        bVar1 = (&DAT_18059c058)[(uint)lVar2 & 0xfe];
        (&DAT_18059c158)[lVar2] = bVar1;
        (&DAT_18059c358)[lVar2] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
        bVar1 = (&DAT_18059c058)[(uint)lVar2 + 1 & 0xff];
        (&DAT_18059c159)[lVar2] = bVar1;
        (&DAT_18059c359)[lVar2] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
        lVar2 = lVar2 + 2;
      } while (lVar2 != 0x200);
      auVar6._12_4_ = 0;
      auVar6._0_12_ = auVar10;
      _Init_thread_footer(&DAT_18059c578);
    }
  }
  fVar4 = (float)FUN_1800e2850(&DAT_18059bb38,dVar7,dVar8);
  auVar10 = auVar6._0_12_;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_18059c578) {
    FUN_1804eec14(&DAT_18059c578);
    auVar10 = auVar6._4_12_;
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
      lVar2 = 0;
      do {
        bVar1 = (&DAT_18059c058)[(uint)lVar2 & 0xfe];
        (&DAT_18059c158)[lVar2] = bVar1;
        (&DAT_18059c358)[lVar2] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
        bVar1 = (&DAT_18059c058)[(uint)lVar2 + 1 & 0xff];
        (&DAT_18059c159)[lVar2] = bVar1;
        (&DAT_18059c359)[lVar2] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
        lVar2 = lVar2 + 2;
      } while (lVar2 != 0x200);
      _Init_thread_footer(&DAT_18059c578);
    }
  }
  fVar11 = (float)param_4;
  auVar9._0_4_ = (float)param_3;
  auVar9._4_12_ = auVar10;
  fVar4 = fVar4 * DAT_1804fbe50 + auVar9._0_4_;
  fVar13 = DAT_1804fbe50;
  fVar5 = (float)FUN_1800e2850(&DAT_18059bb38,dVar16 + dVar12 + DAT_180513440,
                               dVar15 + dVar14 + DAT_180513448,auVar9._0_8_);
  fVar11 = fVar5 * fVar13 + fVar11;
  auVar6 = ZEXT416((uint)(fVar4 * fVar4 + fVar11 * fVar11));
  auVar6 = vsqrtss_avx(auVar6,auVar6);
  return auVar6._0_8_;
}
