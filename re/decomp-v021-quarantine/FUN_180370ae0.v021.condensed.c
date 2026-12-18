// FUN_180370ae0 @ 180370ae0 size 1136
// from cwo-tgen-settlement-temple-decompile-2026-12-03 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
  (GhidraScript)  
=== FUN_180370ae0 @ 180370ae0  (size 1136) === (GhidraScript)  

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_180370ae0(int param_1,int param_2,int param_3,int param_4,int param_5)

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
  dVar12 = (double)(uint)(param_1 + param_3) * DAT_180510038;
  dVar14 = (double)(uint)(param_2 + param_4) * DAT_180510038;
  uVar3 = (param_5 + 0x6adU >> 0x10 ^ param_5 + 0x6adU ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  dVar15 = (double)((uVar3 >> 0xf ^ uVar3) & 0xff);
  uVar3 = (param_5 + 0xcb5U >> 0x10 ^ param_5 + 0xcb5U ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  dVar16 = (double)((uVar3 >> 0xf ^ uVar3) & 0xff);
  dVar8 = dVar16 + dVar14;
  dVar7 = dVar15 + dVar12;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_180580178) {
    FUN_1804d5384(&DAT_180580178);
    auVar10 = auVar6._0_12_;
    if (DAT_180580178 == -1) {
      memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
      memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
      _DAT_18057fc58 = _DAT_18050fb38;
      uRam000000018057fc60 = _UNK_18050fb40;
      uRam000000018057fc68 = _UNK_18050fb48;
      uRam000000018057fc70 = _UNK_18050fb50;
      _DAT_18057fc78 = _DAT_18050fb58;
      uRam000000018057fc80 = _UNK_18050fb60;
      uRam000000018057fc88 = _UNK_18050fb68;
      uRam000000018057fc90 = _UNK_18050fb70;
      _DAT_18057fc98 = _DAT_18050fb78;
      uRam000000018057fca0 = _UNK_18050fb80;
      uRam000000018057fca8 = _UNK_18050fb88;
      uRam000000018057fcb0 = _UNK_18050fb90;
      _DAT_18057fcb8 = _DAT_18050fb98;
      uRam000000018057fcc0 = _UNK_18050fba0;
      uRam000000018057fcc8 = _UNK_18050fba8;
      uRam000000018057fcd0 = _UNK_18050fbb0;
      _DAT_18057fcd8 = _DAT_18050fbb8;
      uRam000000018057fce0 = _UNK_18050fbc0;
      uRam000000018057fce8 = _UNK_18050fbc8;
      uRam000000018057fcf0 = _UNK_18050fbd0;
      _DAT_18057fcf8 = _DAT_18050fbd8;
      uRam000000018057fd00 = _UNK_18050fbe0;
      uRam000000018057fd08 = _UNK_18050fbe8;
      uRam000000018057fd10 = _UNK_18050fbf0;
      _DAT_18057fd18 = _DAT_18050fbf8;
      uRam000000018057fd20 = _UNK_18050fc00;
      uRam000000018057fd28 = _UNK_18050fc08;
      uRam000000018057fd30 = _UNK_18050fc10;
      _DAT_18057fd38 = _DAT_18050fc18;
      uRam000000018057fd40 = _UNK_18050fc20;
      uRam000000018057fd48 = _UNK_18050fc28;
      uRam000000018057fd50 = _UNK_18050fc30;
      DAT_180580158 = _DAT_1804e5000;
      DAT_180580160 = _UNK_1804e5008;
      uRam0000000180580168 = _UNK_1804e5010;
      uRam0000000180580170 = _UNK_1804e5018;
      lVar2 = 0;
      do {
        bVar1 = (&DAT_18057fc58)[(uint)lVar2 & 0xfe];
        (&DAT_18057fd58)[lVar2] = bVar1;
        (&DAT_18057ff58)[lVar2] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
        bVar1 = (&DAT_18057fc58)[(uint)lVar2 + 1 & 0xff];
        (&DAT_18057fd59)[lVar2] = bVar1;
        (&DAT_18057ff59)[lVar2] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
        lVar2 = lVar2 + 2;
      } while (lVar2 != 0x200);
      auVar6._12_4_ = 0;
      auVar6._0_12_ = auVar10;
      _Init_thread_footer(&DAT_180580178);
    }
  }
  fVar4 = (float)FUN_1800e2760(&DAT_18057f738,dVar7,dVar8);
  auVar10 = auVar6._0_12_;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_180580178) {
    FUN_1804d5384(&DAT_180580178);
    auVar10 = auVar6._4_12_;
    if (DAT_180580178 == -1) {
      memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
      memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
      _DAT_18057fc58 = _DAT_18050fb38;
      uRam000000018057fc60 = _UNK_18050fb40;
      uRam000000018057fc68 = _UNK_18050fb48;
      uRam000000018057fc70 = _UNK_18050fb50;
      _DAT_18057fc78 = _DAT_18050fb58;
      uRam000000018057fc80 = _UNK_18050fb60;
      uRam000000018057fc88 = _UNK_18050fb68;
      uRam000000018057fc90 = _UNK_18050fb70;
      _DAT_18057fc98 = _DAT_18050fb78;
      uRam000000018057fca0 = _UNK_18050fb80;
      uRam000000018057fca8 = _UNK_18050fb88;
      uRam000000018057fcb0 = _UNK_18050fb90;
      _DAT_18057fcb8 = _DAT_18050fb98;
      uRam000000018057fcc0 = _UNK_18050fba0;
      uRam000000018057fcc8 = _UNK_18050fba8;
      uRam000000018057fcd0 = _UNK_18050fbb0;
      _DAT_18057fcd8 = _DAT_18050fbb8;
      uRam000000018057fce0 = _UNK_18050fbc0;
      uRam000000018057fce8 = _UNK_18050fbc8;
      uRam000000018057fcf0 = _UNK_18050fbd0;
      _DAT_18057fcf8 = _DAT_18050fbd8;
      uRam000000018057fd00 = _UNK_18050fbe0;
      uRam000000018057fd08 = _UNK_18050fbe8;
      uRam000000018057fd10 = _UNK_18050fbf0;
      _DAT_18057fd18 = _DAT_18050fbf8;
      uRam000000018057fd20 = _UNK_18050fc00;
      uRam000000018057fd28 = _UNK_18050fc08;
      uRam000000018057fd30 = _UNK_18050fc10;
      _DAT_18057fd38 = _DAT_18050fc18;
      uRam000000018057fd40 = _UNK_18050fc20;
      uRam000000018057fd48 = _UNK_18050fc28;
      uRam000000018057fd50 = _UNK_18050fc30;
      DAT_180580158 = _DAT_1804e5000;
      DAT_180580160 = _UNK_1804e5008;
      uRam0000000180580168 = _UNK_1804e5010;
      uRam0000000180580170 = _UNK_1804e5018;
      lVar2 = 0;
      do {
        bVar1 = (&DAT_18057fc58)[(uint)lVar2 & 0xfe];
        (&DAT_18057fd58)[lVar2] = bVar1;
        (&DAT_18057ff58)[lVar2] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
        bVar1 = (&DAT_18057fc58)[(uint)lVar2 + 1 & 0xff];
        (&DAT_18057fd59)[lVar2] = bVar1;
        (&DAT_18057ff59)[lVar2] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
        lVar2 = lVar2 + 2;
      } while (lVar2 != 0x200);
      _Init_thread_footer(&DAT_180580178);
    }
  }
  fVar11 = (float)param_4;
  auVar9._0_4_ = (float)param_3;
  auVar9._4_12_ = auVar10;
  fVar4 = fVar4 * DAT_1804e1e50 + auVar9._0_4_;
  fVar13 = DAT_1804e1e50;
  fVar5 = (float)FUN_1800e2760(&DAT_18057f738,dVar16 + dVar12 + DAT_1805101d0,
                               dVar15 + dVar14 + DAT_1805101d8,auVar9._0_8_);
  fVar11 = fVar5 * fVar13 + fVar11;
  auVar6 = ZEXT416((uint)(fVar4 * fVar4 + fVar11 * fVar11));
  auVar6 = vsqrtss_avx(auVar6,auVar6);
  return auVar6._0_8_;
}
