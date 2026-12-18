// FUN_18024ffe0 @ 18024ffe0 size 1972
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_18024ffe0(undefined8 *param_1,int param_2,int param_3,uint param_4,int param_5)

{
  undefined8 uVar1;
  byte bVar2;
  longlong lVar3;
  undefined1 auVar6 [16];
  undefined1 auVar7 [64];
  undefined1 auVar4 [16];
  undefined1 auVar8 [64];
  undefined1 auVar5 [16];
  undefined1 auVar9 [64];
  undefined1 auVar10 [64];
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined1 auVar16 [16];
  double dVar17;
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  
  dVar15 = (double)(uint)(param_3 * 0x40 + param_5);
  dVar14 = dVar15 * DAT_1804ff0d8;
  dVar13 = dVar14 + DAT_180513468;
  dVar17 = (double)(param_2 * 0x40 + param_4);
  dVar12 = dVar17 * DAT_1804ff0d8;
  dVar11 = dVar12 + DAT_180513470;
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
  auVar7._0_8_ = FUN_1800e2850(&DAT_18059bb38,dVar11,dVar13);
  auVar7._8_56_ = extraout_var;
  auVar4 = auVar7._0_16_;
  dVar15 = dVar15 * DAT_1804fe6f0;
  dVar13 = dVar15 + DAT_180513478;
  dVar17 = dVar17 * DAT_1804fe6f0;
  dVar11 = dVar17 + DAT_180513480;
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
  auVar8._0_8_ = FUN_1800e2850(&DAT_18059bb38,dVar11,dVar13);
  auVar8._8_56_ = extraout_var_00;
  auVar5 = auVar8._0_16_;
  dVar14 = dVar14 + DAT_180513488;
  dVar12 = dVar12 + DAT_180513490;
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
  auVar9._0_8_ = FUN_1800e2850(&DAT_18059bb38,dVar12,dVar14);
  auVar9._8_56_ = extraout_var_01;
  auVar6 = auVar9._0_16_;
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
  auVar16 = vpinsrd_avx(ZEXT416(param_4),param_5,1);
  auVar16 = vcvtdq2ps_avx(auVar16);
  auVar10._0_8_ = FUN_1800e2850(&DAT_18059bb38,dVar17 + DAT_180513498,dVar15 + DAT_1805134a0);
  auVar10._8_56_ = extraout_var_02;
  auVar4 = vinsertps_avx(auVar6,auVar4,0x10);
  auVar5 = vinsertps_avx(auVar10._0_16_,auVar5,0x10);
  auVar6._0_4_ = auVar5._0_4_ * DAT_1804fe5d4 + auVar16._0_4_ + auVar4._0_4_ * DAT_1804fe5dc;
  auVar6._4_4_ = auVar5._4_4_ * DAT_1804fe5d4 + auVar16._4_4_ + auVar4._4_4_ * DAT_1804fe5dc;
  auVar6._8_4_ = auVar5._8_4_ * DAT_1804fe5d4 + auVar16._8_4_ + auVar4._8_4_ * DAT_1804fe5dc;
  auVar6._12_4_ = auVar5._12_4_ * DAT_1804fe5d4 + auVar16._12_4_ + auVar4._12_4_ * DAT_1804fe5dc;
  uVar1 = vmovlps_avx(auVar6);
  *param_1 = uVar1;
  return param_1;
}


