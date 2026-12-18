=== FUN_180114570 @ 180114570  (size 1066) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_180114570(uint param_1,uint param_2)

{
  byte bVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  float fVar4;
  float extraout_XMM0_Da;
  undefined1 auVar5 [16];
  double dVar6;
  undefined1 auVar7 [16];
  double dVar8;
  double dVar9;
  double dVar10;

  dVar9 = (double)param_2;
  dVar8 = dVar9 * DAT_1804e46d0 + DAT_1804e8158;
  dVar10 = (double)param_1;
  dVar6 = dVar10 * DAT_1804e46d0 + DAT_1804e8160;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_180580178) {
    FUN_1804d5384(&DAT_180580178);
    if (DAT_180580178 == -1) {
      memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
      memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
      _DAT_18057fc58 = _DAT_1804e72c0;
      uRam000000018057fc60 = _UNK_1804e72c8;
      uRam000000018057fc68 = _UNK_1804e72d0;
      uRam000000018057fc70 = _UNK_1804e72d8;
      _DAT_18057fc78 = _DAT_1804e72e0;
      uRam000000018057fc80 = _UNK_1804e72e8;
      uRam000000018057fc88 = _UNK_1804e72f0;
      uRam000000018057fc90 = _UNK_1804e72f8;
      _DAT_18057fc98 = _DAT_1804e7300;
      uRam000000018057fca0 = _UNK_1804e7308;
      uRam000000018057fca8 = _UNK_1804e7310;
      uRam000000018057fcb0 = _UNK_1804e7318;
      _DAT_18057fcb8 = _DAT_1804e7320;
      uRam000000018057fcc0 = _UNK_1804e7328;
      uRam000000018057fcc8 = _UNK_1804e7330;
      uRam000000018057fcd0 = _UNK_1804e7338;
      _DAT_18057fcd8 = _DAT_1804e7340;
      uRam000000018057fce0 = _UNK_1804e7348;
      uRam000000018057fce8 = _UNK_1804e7350;
      uRam000000018057fcf0 = _UNK_1804e7358;
      _DAT_18057fcf8 = _DAT_1804e7360;
      uRam000000018057fd00 = _UNK_1804e7368;
      uRam000000018057fd08 = _UNK_1804e7370;
      uRam000000018057fd10 = _UNK_1804e7378;
      _DAT_18057fd18 = _DAT_1804e7380;
      uRam000000018057fd20 = _UNK_1804e7388;
      uRam000000018057fd28 = _UNK_1804e7390;
      uRam000000018057fd30 = _UNK_1804e7398;
      _DAT_18057fd38 = _DAT_1804e73a0;
      uRam000000018057fd40 = _UNK_1804e73a8;
      uRam000000018057fd48 = _UNK_1804e73b0;
      uRam000000018057fd50 = _UNK_1804e73b8;
      DAT_180580158 = _DAT_1804e5000;
      DAT_180580160 = _UNK_1804e5008;
      uRam0000000180580168 = _UNK_1804e5010;
      uRam0000000180580170 = _UNK_1804e5018;
      lVar3 = 0;
      do {
        bVar1 = (&DAT_18057fc58)[(uint)lVar3 & 0xfe];
        (&DAT_18057fd58)[lVar3] = bVar1;
        (&DAT_18057ff58)[lVar3] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
        bVar1 = (&DAT_18057fc58)[(uint)lVar3 + 1 & 0xff];
        (&DAT_18057fd59)[lVar3] = bVar1;
        (&DAT_18057ff59)[lVar3] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
        lVar3 = lVar3 + 2;
      } while (lVar3 != 0x200);
      _Init_thread_footer(&DAT_180580178);
    }
  }
  fVar4 = (float)FUN_1800e2760(&DAT_18057f738,dVar6,dVar8);
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_180580178) {
    FUN_1804d5384(&DAT_180580178);
    if (DAT_180580178 == -1) {
      memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
      memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
      _DAT_18057fc58 = _DAT_1804e72c0;
      uRam000000018057fc60 = _UNK_1804e72c8;
      uRam000000018057fc68 = _UNK_1804e72d0;
      uRam000000018057fc70 = _UNK_1804e72d8;
      _DAT_18057fc78 = _DAT_1804e72e0;
      uRam000000018057fc80 = _UNK_1804e72e8;
      uRam000000018057fc88 = _UNK_1804e72f0;
      uRam000000018057fc90 = _UNK_1804e72f8;
      _DAT_18057fc98 = _DAT_1804e7300;
      uRam000000018057fca0 = _UNK_1804e7308;
      uRam000000018057fca8 = _UNK_1804e7310;
      uRam000000018057fcb0 = _UNK_1804e7318;
      _DAT_18057fcb8 = _DAT_1804e7320;
      uRam000000018057fcc0 = _UNK_1804e7328;
      uRam000000018057fcc8 = _UNK_1804e7330;
      uRam000000018057fcd0 = _UNK_1804e7338;
      _DAT_18057fcd8 = _DAT_1804e7340;
      uRam000000018057fce0 = _UNK_1804e7348;
      uRam000000018057fce8 = _UNK_1804e7350;
      uRam000000018057fcf0 = _UNK_1804e7358;
      _DAT_18057fcf8 = _DAT_1804e7360;
      uRam000000018057fd00 = _UNK_1804e7368;
      uRam000000018057fd08 = _UNK_1804e7370;
      uRam000000018057fd10 = _UNK_1804e7378;
      _DAT_18057fd18 = _DAT_1804e7380;
      uRam000000018057fd20 = _UNK_1804e7388;
      uRam000000018057fd28 = _UNK_1804e7390;
      uRam000000018057fd30 = _UNK_1804e7398;
      _DAT_18057fd38 = _DAT_1804e73a0;
      uRam000000018057fd40 = _UNK_1804e73a8;
      uRam000000018057fd48 = _UNK_1804e73b0;
      uRam000000018057fd50 = _UNK_1804e73b8;
      DAT_180580158 = _DAT_1804e5000;
      DAT_180580160 = _UNK_1804e5008;
      uRam0000000180580168 = _UNK_1804e5010;
      uRam0000000180580170 = _UNK_1804e5018;
      lVar3 = 0;
      do {
        bVar1 = (&DAT_18057fc58)[(uint)lVar3 & 0xfe];
        (&DAT_18057fd58)[lVar3] = bVar1;
        (&DAT_18057ff58)[lVar3] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
        bVar1 = (&DAT_18057fc58)[(uint)lVar3 + 1 & 0xff];
        (&DAT_18057fd59)[lVar3] = bVar1;
        (&DAT_18057ff59)[lVar3] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
        lVar3 = lVar3 + 2;
      } while (lVar3 != 0x200);
      _Init_thread_footer(&DAT_180580178);
    }
  }
  fVar4 = fVar4 + DAT_1804e16e8;
  FUN_1800e2760(&DAT_18057f738,dVar10 * DAT_1804e15c8 + DAT_1804e8170,
                dVar9 * DAT_1804e15c8 + DAT_1804e8168);
  auVar5 = ZEXT416((uint)(extraout_XMM0_Da * DAT_1804e44f8 + fVar4));
  auVar2 = vcmpss_avx(auVar5,ZEXT416(DAT_1804e13c0),1);
  auVar5 = vminss_avx(ZEXT416(DAT_1804e1290),auVar5);
  auVar7._4_4_ = DAT_1804e13c0;
  auVar7._0_4_ = DAT_1804e13c0;
  auVar7._8_4_ = DAT_1804e13c0;
  auVar7._12_4_ = DAT_1804e13c0;
  auVar2 = vblendvps_avx(auVar5,auVar7,auVar2);
  fVar4 = auVar2._0_4_;
  auVar2 = vmaxss_avx(ZEXT416((uint)(fVar4 * fVar4 * fVar4 * DAT_1804e4768)),ZEXT416(DAT_1804e8178))
  ;
  return auVar2._0_4_ + DAT_1804e46e8 < DAT_1804e81a0;
}

 (GhidraScript)