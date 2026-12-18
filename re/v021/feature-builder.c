=== FUN_1804cd290 @ 1804cd290  (size 2200) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort * FUN_1804cd290(ushort *param_1,uint param_2,uint param_3,uint param_4,float param_5,
                      float param_6,uint *param_7)

{
  byte bVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  longlong lVar5;
  undefined1 uVar6;
  uint uVar7;
  float fVar8;
  double dVar9;
  undefined1 auVar10 [16];
  double dVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [64];
  undefined1 auVar14 [64];
  undefined1 auVar15 [64];
  undefined1 auVar16 [64];

  *(undefined1 (*) [16])(param_1 + 0x14) = ZEXT416(DAT_1804e1290);
  *(undefined1 *)(param_1 + 0x1c) = 2;
  uVar3 = 0xb;
  if (param_6 <= DAT_1804e44f8) {
    auVar13 = ZEXT864((ulonglong)((double)param_3 * DAT_1804e5030));
    dVar11 = (double)param_3 * DAT_1804e5030 + DAT_180518ad0;
    auVar14 = ZEXT864((ulonglong)((double)param_2 * DAT_1804e5030));
    dVar9 = (double)param_2 * DAT_1804e5030 + DAT_180513d48;
    iVar2 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x3c);
    auVar12._8_8_ = 0;
    auVar12._0_8_ = dVar11;
    auVar10._8_8_ = 0;
    auVar10._0_8_ = dVar9;
    if (param_5 <= DAT_1804e16e8) {
      if (iVar2 < DAT_180580178) {
        auVar15 = ZEXT1664(auVar12);
        auVar16 = ZEXT1664(auVar10);
        FUN_1804d5384(&DAT_180580178);
        dVar9 = auVar16._0_8_;
        dVar11 = auVar15._0_8_;
        if (DAT_180580178 == -1) {
          memcpy(&DAT_18057f738,&DAT_180518288,0x120);
          memcpy(&DAT_18057f858,&DAT_1805183a8,0x400);
          _DAT_18057fc58 = _DAT_1805187a8;
          uRam000000018057fc60 = _UNK_1805187b0;
          uRam000000018057fc68 = _UNK_1805187b8;
          uRam000000018057fc70 = _UNK_1805187c0;
          _DAT_18057fc78 = _DAT_1805187c8;
          uRam000000018057fc80 = _UNK_1805187d0;
          uRam000000018057fc88 = _UNK_1805187d8;
          uRam000000018057fc90 = _UNK_1805187e0;
          _DAT_18057fc98 = _DAT_1805187e8;
          uRam000000018057fca0 = _UNK_1805187f0;
          uRam000000018057fca8 = _UNK_1805187f8;
          uRam000000018057fcb0 = _UNK_180518800;
          _DAT_18057fcb8 = _DAT_180518808;
          uRam000000018057fcc0 = _UNK_180518810;
          uRam000000018057fcc8 = _UNK_180518818;
          uRam000000018057fcd0 = _UNK_180518820;
          _DAT_18057fcd8 = _DAT_180518828;
          uRam000000018057fce0 = _UNK_180518830;
          uRam000000018057fce8 = _UNK_180518838;
          uRam000000018057fcf0 = _UNK_180518840;
          _DAT_18057fcf8 = _DAT_180518848;
          uRam000000018057fd00 = _UNK_180518850;
          uRam000000018057fd08 = _UNK_180518858;
          uRam000000018057fd10 = _UNK_180518860;
          _DAT_18057fd18 = _DAT_180518868;
          uRam000000018057fd20 = _UNK_180518870;
          uRam000000018057fd28 = _UNK_180518878;
          uRam000000018057fd30 = _UNK_180518880;
          _DAT_18057fd38 = _DAT_180518888;
          uRam000000018057fd40 = _UNK_180518890;
          uRam000000018057fd48 = _UNK_180518898;
          uRam000000018057fd50 = _UNK_1805188a0;
          DAT_180580158 = _DAT_1804e5000;
          DAT_180580160 = _UNK_1804e5008;
          uRam0000000180580168 = _UNK_1804e5010;
          uRam0000000180580170 = _UNK_1804e5018;
          lVar5 = 0;
          do {
            bVar1 = (&DAT_18057fc58)[(uint)lVar5 & 0xfe];
            (&DAT_18057fd58)[lVar5] = bVar1;
            (&DAT_18057ff58)[lVar5] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
            bVar1 = (&DAT_18057fc58)[(uint)lVar5 + 1 & 0xff];
            (&DAT_18057fd59)[lVar5] = bVar1;
            (&DAT_18057ff59)[lVar5] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
            lVar5 = lVar5 + 2;
          } while (lVar5 != 0x200);
          auVar13 = ZEXT1664(auVar13._0_16_);
          auVar14 = ZEXT1664(auVar14._0_16_);
          auVar15 = ZEXT1664(auVar15._0_16_);
          auVar16 = ZEXT1664(auVar16._0_16_);
          _Init_thread_footer(&DAT_180580178);
          dVar11 = auVar15._0_8_;
          dVar9 = auVar16._0_8_;
        }
      }
      fVar8 = (float)FUN_1800e2760(&DAT_18057f738,dVar9,dVar11);
      if (fVar8 <= DAT_1804e467c) goto LAB_1804cd446;
      dVar11 = auVar13._0_8_ + DAT_180518ad8;
      dVar9 = auVar14._0_8_ + DAT_180518ab0;
      if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x3c) < DAT_180580178) {
        FUN_1804d5384(&DAT_180580178);
        if (DAT_180580178 == -1) {
          memcpy(&DAT_18057f738,&DAT_180518288,0x120);
          memcpy(&DAT_18057f858,&DAT_1805183a8,0x400);
          _DAT_18057fc58 = _DAT_1805187a8;
          uRam000000018057fc60 = _UNK_1805187b0;
          uRam000000018057fc68 = _UNK_1805187b8;
          uRam000000018057fc70 = _UNK_1805187c0;
          _DAT_18057fc78 = _DAT_1805187c8;
          uRam000000018057fc80 = _UNK_1805187d0;
          uRam000000018057fc88 = _UNK_1805187d8;
          uRam000000018057fc90 = _UNK_1805187e0;
          _DAT_18057fc98 = _DAT_1805187e8;
          uRam000000018057fca0 = _UNK_1805187f0;
          uRam000000018057fca8 = _UNK_1805187f8;
          uRam000000018057fcb0 = _UNK_180518800;
          _DAT_18057fcb8 = _DAT_180518808;
          uRam000000018057fcc0 = _UNK_180518810;
          uRam000000018057fcc8 = _UNK_180518818;
          uRam000000018057fcd0 = _UNK_180518820;
          _DAT_18057fcd8 = _DAT_180518828;
          uRam000000018057fce0 = _UNK_180518830;
          uRam000000018057fce8 = _UNK_180518838;
          uRam000000018057fcf0 = _UNK_180518840;
          _DAT_18057fcf8 = _DAT_180518848;
          uRam000000018057fd00 = _UNK_180518850;
          uRam000000018057fd08 = _UNK_180518858;
          uRam000000018057fd10 = _UNK_180518860;
          _DAT_18057fd18 = _DAT_180518868;
          uRam000000018057fd20 = _UNK_180518870;
          uRam000000018057fd28 = _UNK_180518878;
          uRam000000018057fd30 = _UNK_180518880;
          _DAT_18057fd38 = _DAT_180518888;
          uRam000000018057fd40 = _UNK_180518890;
          uRam000000018057fd48 = _UNK_180518898;
          uRam000000018057fd50 = _UNK_1805188a0;
          DAT_180580158 = _DAT_1804e5000;
          DAT_180580160 = _UNK_1804e5008;
          uRam0000000180580168 = _UNK_1804e5010;
          uRam0000000180580170 = _UNK_1804e5018;
          lVar5 = 0;
          do {
            bVar1 = (&DAT_18057fc58)[(uint)lVar5 & 0xfe];
            (&DAT_18057fd58)[lVar5] = bVar1;
            (&DAT_18057ff58)[lVar5] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
            bVar1 = (&DAT_18057fc58)[(uint)lVar5 + 1 & 0xff];
            (&DAT_18057fd59)[lVar5] = bVar1;
            (&DAT_18057ff59)[lVar5] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
            lVar5 = lVar5 + 2;
          } while (lVar5 != 0x200);
          _Init_thread_footer(&DAT_180580178);
        }
      }
      fVar8 = (float)FUN_1800e2760(&DAT_18057f738,dVar9,dVar11);
      uVar3 = (ushort)(fVar8 <= 0.0);
    }
    else {
      if (iVar2 < DAT_180580178) {
        auVar15 = ZEXT1664(auVar12);
        auVar16 = ZEXT1664(auVar10);
        FUN_1804d5384(&DAT_180580178);
        dVar9 = auVar16._0_8_;
        dVar11 = auVar15._0_8_;
        if (DAT_180580178 == -1) {
          memcpy(&DAT_18057f738,&DAT_180518288,0x120);
          memcpy(&DAT_18057f858,&DAT_1805183a8,0x400);
          _DAT_18057fc58 = _DAT_1805187a8;
          uRam000000018057fc60 = _UNK_1805187b0;
          uRam000000018057fc68 = _UNK_1805187b8;
          uRam000000018057fc70 = _UNK_1805187c0;
          _DAT_18057fc78 = _DAT_1805187c8;
          uRam000000018057fc80 = _UNK_1805187d0;
          uRam000000018057fc88 = _UNK_1805187d8;
          uRam000000018057fc90 = _UNK_1805187e0;
          _DAT_18057fc98 = _DAT_1805187e8;
          uRam000000018057fca0 = _UNK_1805187f0;
          uRam000000018057fca8 = _UNK_1805187f8;
          uRam000000018057fcb0 = _UNK_180518800;
          _DAT_18057fcb8 = _DAT_180518808;
          uRam000000018057fcc0 = _UNK_180518810;
          uRam000000018057fcc8 = _UNK_180518818;
          uRam000000018057fcd0 = _UNK_180518820;
          _DAT_18057fcd8 = _DAT_180518828;
          uRam000000018057fce0 = _UNK_180518830;
          uRam000000018057fce8 = _UNK_180518838;
          uRam000000018057fcf0 = _UNK_180518840;
          _DAT_18057fcf8 = _DAT_180518848;
          uRam000000018057fd00 = _UNK_180518850;
          uRam000000018057fd08 = _UNK_180518858;
          uRam000000018057fd10 = _UNK_180518860;
          _DAT_18057fd18 = _DAT_180518868;
          uRam000000018057fd20 = _UNK_180518870;
          uRam000000018057fd28 = _UNK_180518878;
          uRam000000018057fd30 = _UNK_180518880;
          _DAT_18057fd38 = _DAT_180518888;
          uRam000000018057fd40 = _UNK_180518890;
          uRam000000018057fd48 = _UNK_180518898;
          uRam000000018057fd50 = _UNK_1805188a0;
          DAT_180580158 = _DAT_1804e5000;
          DAT_180580160 = _UNK_1804e5008;
          uRam0000000180580168 = _UNK_1804e5010;
          uRam0000000180580170 = _UNK_1804e5018;
          lVar5 = 0;
          do {
            bVar1 = (&DAT_18057fc58)[(uint)lVar5 & 0xfe];
            (&DAT_18057fd58)[lVar5] = bVar1;
            (&DAT_18057ff58)[lVar5] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
            bVar1 = (&DAT_18057fc58)[(uint)lVar5 + 1 & 0xff];
            (&DAT_18057fd59)[lVar5] = bVar1;
            (&DAT_18057ff59)[lVar5] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
            lVar5 = lVar5 + 2;
          } while (lVar5 != 0x200);
          auVar13 = ZEXT1664(auVar13._0_16_);
          auVar14 = ZEXT1664(auVar14._0_16_);
          auVar15 = ZEXT1664(auVar15._0_16_);
          auVar16 = ZEXT1664(auVar16._0_16_);
          _Init_thread_footer(&DAT_180580178);
          dVar11 = auVar15._0_8_;
          dVar9 = auVar16._0_8_;
        }
      }
      fVar8 = (float)FUN_1800e2760(&DAT_18057f738,dVar9,dVar11);
      if (DAT_1804e467c < fVar8) {
        dVar11 = auVar13._0_8_ + DAT_180518ad8;
        dVar9 = auVar14._0_8_ + DAT_180518ab0;
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x3c) < DAT_180580178) {
          FUN_1804d5384(&DAT_180580178);
          if (DAT_180580178 == -1) {
            memcpy(&DAT_18057f738,&DAT_180518288,0x120);
            memcpy(&DAT_18057f858,&DAT_1805183a8,0x400);
            _DAT_18057fc58 = _DAT_1805187a8;
            uRam000000018057fc60 = _UNK_1805187b0;
            uRam000000018057fc68 = _UNK_1805187b8;
            uRam000000018057fc70 = _UNK_1805187c0;
            _DAT_18057fc78 = _DAT_1805187c8;
            uRam000000018057fc80 = _UNK_1805187d0;
            uRam000000018057fc88 = _UNK_1805187d8;
            uRam000000018057fc90 = _UNK_1805187e0;
            _DAT_18057fc98 = _DAT_1805187e8;
            uRam000000018057fca0 = _UNK_1805187f0;
            uRam000000018057fca8 = _UNK_1805187f8;
            uRam000000018057fcb0 = _UNK_180518800;
            _DAT_18057fcb8 = _DAT_180518808;
            uRam000000018057fcc0 = _UNK_180518810;
            uRam000000018057fcc8 = _UNK_180518818;
            uRam000000018057fcd0 = _UNK_180518820;
            _DAT_18057fcd8 = _DAT_180518828;
            uRam000000018057fce0 = _UNK_180518830;
            uRam000000018057fce8 = _UNK_180518838;
            uRam000000018057fcf0 = _UNK_180518840;
            _DAT_18057fcf8 = _DAT_180518848;
            uRam000000018057fd00 = _UNK_180518850;
            uRam000000018057fd08 = _UNK_180518858;
            uRam000000018057fd10 = _UNK_180518860;
            _DAT_18057fd18 = _DAT_180518868;
            uRam000000018057fd20 = _UNK_180518870;
            uRam000000018057fd28 = _UNK_180518878;
            uRam000000018057fd30 = _UNK_180518880;
            _DAT_18057fd38 = _DAT_180518888;
            uRam000000018057fd40 = _UNK_180518890;
            uRam000000018057fd48 = _UNK_180518898;
            uRam000000018057fd50 = _UNK_1805188a0;
            DAT_180580158 = _DAT_1804e5000;
            DAT_180580160 = _UNK_1804e5008;
            uRam0000000180580168 = _UNK_1804e5010;
            uRam0000000180580170 = _UNK_1804e5018;
            lVar5 = 0;
            do {
              bVar1 = (&DAT_18057fc58)[(uint)lVar5 & 0xfe];
              (&DAT_18057fd58)[lVar5] = bVar1;
              (&DAT_18057ff58)[lVar5] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
              bVar1 = (&DAT_18057fc58)[(uint)lVar5 + 1 & 0xff];
              (&DAT_18057fd59)[lVar5] = bVar1;
              (&DAT_18057ff59)[lVar5] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
              lVar5 = lVar5 + 2;
            } while (lVar5 != 0x200);
            _Init_thread_footer(&DAT_180580178);
          }
        }
        fVar8 = (float)FUN_1800e2760(&DAT_18057f738,dVar9,dVar11);
        uVar3 = 0.0 < fVar8 | 2;
        goto LAB_1804cd2f1;
      }
LAB_1804cd446:
      uVar3 = FUN_1804cf020(param_2,param_3);
    }
    *param_1 = uVar3;
    uVar6 = 0x82;
    if ((0xb < uVar3) || ((0x88fU >> (uVar3 & 0x1f) & 1) == 0)) goto LAB_1804cd46e;
  }
  else {
LAB_1804cd2f1:
    *param_1 = uVar3;
  }
  *(undefined1 *)(param_1 + 0x1c) = 6;
  uVar6 = 0x86;
LAB_1804cd46e:
  uVar4 = *param_7;
  uVar7 = (uVar4 >> 0x10 ^ uVar4 ^ 0x3d) * 9;
  uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
  uVar7 = uVar7 >> 0xf ^ uVar7;
  if ((uVar7 * -0x3d70a3d7 >> 2 | uVar7 * 0x40000000) < 0x28f5c29) {
    *(undefined1 *)(param_1 + 0x1c) = uVar6;
  }
  *param_7 = uVar4 + 2;
  uVar4 = (uVar4 + 1 >> 0x10 ^ uVar4 + 1 ^ 0x3d) * 9;
  uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
  *(float *)(param_1 + 0x12) = (float)((uVar4 >> 0xf ^ uVar4) % 0x168);
  *(ulonglong *)(param_1 + 4) = (ulonglong)param_2 << 0x20 | 0x80000000;
  *(ulonglong *)(param_1 + 8) = (ulonglong)param_3 << 0x20 | 0x80000000;
  *(ulonglong *)(param_1 + 0xc) = (ulonglong)param_4 << 0x20;
  param_1[0x10] = 0x999a;
  param_1[0x11] = 0x3d99;
  return param_1;
}

 (GhidraScript)
=== FUN_1800e0330 @ 1800e0330  (size 436) === (GhidraScript)

uint * FUN_1800e0330(longlong param_1,uint *param_2,ulonglong param_3,ulonglong param_4,uint param_5
                    )

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;

  uVar5 = *(uint *)(param_1 + 4);
  uVar2 = (param_3 & 0xffffffff) % (ulonglong)(uVar5 << 5);
  uVar3 = (param_4 & 0xffffffff) % (ulonglong)(uVar5 << 5);
  uVar8 = (param_3 >> 5 & 0x7ffffff) % (ulonglong)uVar5;
  uVar4 = (param_4 >> 5 & 0x7ffffff) % (ulonglong)uVar5;
  puVar6 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar4 * 0x90d20 + 0x18 +
                   uVar8 * 0x90d20 + *(longlong *)(param_1 + 0xb0));
  uVar5 = param_5 - *puVar6;
  if (param_5 < *puVar6) {
LAB_1800e03a9:
    FUN_1800e04f0(param_1,param_2,param_3,param_4,param_5);
  }
  else {
    if (uVar5 < (uint)(*(int *)(param_1 + 8) << 5)) {
      lVar1 = *(longlong *)(param_1 + 0x10);
      lVar9 = *(longlong *)(param_1 + 0x18) * lVar1;
      if (*(int *)(*(longlong *)(param_1 + 0x30) + uVar8 * 4 + uVar4 * lVar1 * 4 +
                  (ulonglong)(uVar5 >> 5) * lVar9 * 4) == -1) goto LAB_1800e03a9;
      uVar7 = 0;
      if ((uVar3 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5) &&
           uVar2 < (ulonglong)(lVar1 << 5)) &&
         (uVar7 = 0, (ulonglong)uVar5 < (ulonglong)(*(longlong *)(param_1 + 0x20) << 5))) {
        uVar8 = (ulonglong)
                *(uint *)(*(longlong *)(param_1 + 0x30) + (uVar2 >> 5) * 4 +
                          lVar1 * (uVar3 >> 5) * 4 + lVar9 * (ulonglong)(uVar5 >> 5) * 4);
        if (uVar8 == 0xffffffff) {
          puVar6 = (uint *)(param_1 + 0xa0);
        }
        else {
          puVar6 = (uint *)(((ulonglong)((uVar5 & 0x1f) << 10) |
                            (ulonglong)(((uint)uVar3 & 0x1f) << 5) |
                            (ulonglong)((uint)uVar2 & 0x1f) | uVar8 << 0xf) * 4 +
                           *(longlong *)(param_1 + 0x28));
        }
        uVar7 = *puVar6;
      }
      if ((500 < param_5) || ((uVar7 >> 0x18 != 0x14 && (uVar7 >> 0x18 != 0)))) {
        *param_2 = uVar7;
        return param_2;
      }
    }
    else if (500 < param_5) {
      *param_2 = 0xff;
      return param_2;
    }
    *param_2 = 0xa0000ff;
  }
  return param_2;
}

 (GhidraScript)