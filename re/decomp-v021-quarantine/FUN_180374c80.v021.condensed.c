// FUN_180374c80 @ 180374c80 size 1972
// from cwo-tgen-settlement-temple-decompile-2026-12-03 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
  (GhidraScript)  
=== FUN_180374c80 @ 180374c80  (size 1972) === (GhidraScript)  

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_180374c80(undefined8 *param_1,int param_2,int param_3,uint param_4,int param_5)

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
  dVar14 = dVar15 * DAT_1804e50b8;
  dVar13 = dVar14 + DAT_1805101f8;
  dVar17 = (double)(param_2 * 0x40 + param_4);
  dVar12 = dVar17 * DAT_1804e50b8;
  dVar11 = dVar12 + DAT_180510200;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_180580178) {
    FUN_1804d5384(&DAT_180580178);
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
      lVar3 = 0;
      do {
        bVar2 = (&DAT_18057fc58)[(uint)lVar3 & 0xfe];
        (&DAT_18057fd58)[lVar3] = bVar2;
        (&DAT_18057ff58)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        bVar2 = (&DAT_18057fc58)[(uint)lVar3 + 1 & 0xff];
        (&DAT_18057fd59)[lVar3] = bVar2;
        (&DAT_18057ff59)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        lVar3 = lVar3 + 2;
      } while (lVar3 != 0x200);
      _Init_thread_footer(&DAT_180580178);
    }
  }
  auVar7._0_8_ = FUN_1800e2760(&DAT_18057f738,dVar11,dVar13);
  auVar7._8_56_ = extraout_var;
  auVar4 = auVar7._0_16_;
  dVar15 = dVar15 * DAT_1804e46d0;
  dVar13 = dVar15 + DAT_180510208;
  dVar17 = dVar17 * DAT_1804e46d0;
  dVar11 = dVar17 + DAT_180510210;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_180580178) {
    FUN_1804d5384(&DAT_180580178);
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
      lVar3 = 0;
      do {
        bVar2 = (&DAT_18057fc58)[(uint)lVar3 & 0xfe];
        (&DAT_18057fd58)[lVar3] = bVar2;
        (&DAT_18057ff58)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        bVar2 = (&DAT_18057fc58)[(uint)lVar3 + 1 & 0xff];
        (&DAT_18057fd59)[lVar3] = bVar2;
        (&DAT_18057ff59)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        lVar3 = lVar3 + 2;
      } while (lVar3 != 0x200);
      _Init_thread_footer(&DAT_180580178);
    }
  }
  auVar8._0_8_ = FUN_1800e2760(&DAT_18057f738,dVar11,dVar13);
  auVar8._8_56_ = extraout_var_00;
  auVar5 = auVar8._0_16_;
  dVar14 = dVar14 + DAT_180510218;
  dVar12 = dVar12 + DAT_180510220;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_180580178) {
    FUN_1804d5384(&DAT_180580178);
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
      lVar3 = 0;
      do {
        bVar2 = (&DAT_18057fc58)[(uint)lVar3 & 0xfe];
        (&DAT_18057fd58)[lVar3] = bVar2;
        (&DAT_18057ff58)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        bVar2 = (&DAT_18057fc58)[(uint)lVar3 + 1 & 0xff];
        (&DAT_18057fd59)[lVar3] = bVar2;
        (&DAT_18057ff59)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        lVar3 = lVar3 + 2;
      } while (lVar3 != 0x200);
      _Init_thread_footer(&DAT_180580178);
    }
  }
  auVar9._0_8_ = FUN_1800e2760(&DAT_18057f738,dVar12,dVar14);
  auVar9._8_56_ = extraout_var_01;
  auVar6 = auVar9._0_16_;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_180580178) {
    FUN_1804d5384(&DAT_180580178);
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
      lVar3 = 0;
      do {
        bVar2 = (&DAT_18057fc58)[(uint)lVar3 & 0xfe];
        (&DAT_18057fd58)[lVar3] = bVar2;
        (&DAT_18057ff58)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        bVar2 = (&DAT_18057fc58)[(uint)lVar3 + 1 & 0xff];
        (&DAT_18057fd59)[lVar3] = bVar2;
        (&DAT_18057ff59)[lVar3] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        lVar3 = lVar3 + 2;
      } while (lVar3 != 0x200);
      _Init_thread_footer(&DAT_180580178);
    }
  }
  auVar16 = vpinsrd_avx(ZEXT416(param_4),param_5,1);
  auVar16 = vcvtdq2ps_avx(auVar16);
  auVar10._0_8_ = FUN_1800e2760(&DAT_18057f738,dVar17 + DAT_180510228,dVar15 + DAT_180510230);
  auVar10._8_56_ = extraout_var_02;
  auVar4 = vinsertps_avx(auVar6,auVar4,0x10);
  auVar5 = vinsertps_avx(auVar10._0_16_,auVar5,0x10);
  auVar6._0_4_ = auVar5._0_4_ * DAT_1804e45b4 + auVar16._0_4_ + auVar4._0_4_ * DAT_1804e45bc;
  auVar6._4_4_ = auVar5._4_4_ * DAT_1804e45b4 + auVar16._4_4_ + auVar4._4_4_ * DAT_1804e45bc;
  auVar6._8_4_ = auVar5._8_4_ * DAT_1804e45b4 + auVar16._8_4_ + auVar4._8_4_ * DAT_1804e45bc;
  auVar6._12_4_ = auVar5._12_4_ * DAT_1804e45b4 + auVar16._12_4_ + auVar4._12_4_ * DAT_1804e45bc;
  uVar1 = vmovlps_avx(auVar6);
  *param_1 = uVar1;
  return param_1;
}
