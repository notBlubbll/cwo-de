=== FUN_180489fa0 @ 180489fa0  (size 4924) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [32] FUN_180489fa0(undefined1 (*param_1) [32],undefined8 param_2)

{
  char cVar1;
  uint uVar2;
  undefined8 *puVar3;
  basic_ostream<char,std::char_traits<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [32];
  undefined1 auVar21 [16];
  undefined1 in_register_000012c4 [12];
  undefined8 uVar22;
  undefined8 uVar25;
  undefined1 auVar23 [16];
  undefined1 auVar24 [64];
  undefined1 *puVar26;
  undefined1 *puVar27;
  undefined1 (*pauVar28) [32];
  undefined4 local_74;
  undefined1 *local_70;
  undefined1 local_61;
  undefined8 local_60;

  local_60 = 0xfffffffffffffffe;
  *(undefined8 *)(param_1[4] + 4) = 0;
  auVar11._0_12_ = ZEXT812(0);
  auVar11._12_4_ = 0;
  *param_1 = ZEXT1632(auVar11);
  param_1[1] = ZEXT1632(auVar11);
  param_1[2] = ZEXT1632(auVar11);
  param_1[3] = ZEXT1632(auVar11);
  *(undefined2 *)param_1[4] = 0;
  *(undefined8 *)(param_1[4] + 0x10) = 0;
  param_1[4][0x18] = 1;
  lVar9 = 0;
  uVar22 = _DAT_1804f7500;
  uVar25 = _UNK_1804f7508;
  do {
    *(undefined8 *)(param_1[5] + lVar9) = 0;
    *(undefined4 *)(param_1[5] + lVar9 + 8) = 0;
    FUN_1804b6930(param_1[5] + lVar9 + 0x10);
    param_1[0x299b][lVar9 + 0x10] = 0;
    *(undefined8 *)(param_1[0x299b] + lVar9 + 0x14) = uVar22;
    *(undefined8 *)((longlong)(param_1[0x299b] + lVar9 + 0x14) + 8) = uVar25;
    param_1[0x299c][lVar9 + 4] = 0;
    lVar9 = lVar9 + 0x532e8;
  } while (lVar9 != 0x2997400);
  *(undefined8 *)(param_1[0x14cbc5] + 4) = 0xffffffffffffffff;
  *(undefined8 *)(param_1[0x14cbc5] + 0x10) = 0;
  param_1[0x14cbc6] = ZEXT1232(ZEXT812(0));
  param_1[0x14cbc7] = ZEXT1232(ZEXT812(0));
  *(undefined8 *)param_1[0x14cbc8] = 0xffffffff;
  *(undefined4 *)(param_1[0x14cbc5] + 0x18) = 2;
  memset(param_1 + 0x14cba5,(int)CONCAT71((int7)((ulonglong)param_2 >> 8),0xff),0x400);
  uVar25 = _UNK_1804e1338;
  uVar22 = _DAT_1804e1330;
  auVar12._0_12_ = ZEXT812(0);
  auVar12._12_4_ = 0;
  puVar6 = param_1[0x14cbc9] + 0x1f;
  lVar9 = 0;
  do {
    lVar10 = 0;
    do {
      *(undefined2 *)(puVar6 + lVar10 + -0x2f) = 0;
      *(undefined8 *)(puVar6 + lVar10 + -0x2d) = 0x100f6007f7f;
      *(undefined4 *)(puVar6 + lVar10 + -0x25) = 4;
      *(undefined8 *)(puVar6 + lVar10 + -0x21) = 0x100f6007f7f;
      *(undefined4 *)(puVar6 + lVar10 + -0x19) = 4;
      *(undefined8 *)(puVar6 + lVar10 + -0x15) = 0x100f6007f7f;
      *(undefined4 *)(puVar6 + lVar10 + -0xd) = 4;
      *(undefined8 *)(puVar6 + lVar10 + -9) = 0x100f6007f7f;
      *(undefined2 *)(puVar6 + lVar10 + -1) = 4;
      lVar10 = lVar10 + 0x30;
    } while (lVar10 != 0xc000);
    param_1[0x14d1c8][lVar9 + 0x10] = 0;
    *(undefined8 *)(param_1[0x14d1c8] + lVar9 + 0x14) = uVar22;
    *(undefined8 *)(param_1[0x14d1c8] + lVar9 + 0x1c) = uVar25;
    *(undefined1 (*) [32])(param_1[0x14d1c9] + lVar9 + 0x10) = ZEXT1632(auVar12);
    *(undefined1 (*) [32])(param_1[0x14d1ca] + lVar9 + 0x10) = ZEXT1632(auVar12);
    *(undefined4 *)(param_1[0x14d1cb] + lVar9 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1[0x14d1c9] + lVar9 + 8) = 2;
    auVar20 = ZEXT1632(auVar12);
    *(undefined1 (*) [32])(param_1[0x14d1cb] + lVar9 + 0x14) = auVar20;
    *(undefined1 (*) [32])(param_1[0x14d1cc] + lVar9 + 0x14) = auVar20;
    *(undefined1 (*) [32])(param_1[0x14d1cd] + lVar9) = auVar20;
    lVar9 = lVar9 + 0xc0b8;
    puVar6 = puVar6 + 0xc0b8;
  } while (lVar9 != 0x302e000);
  *(undefined8 *)(param_1[0x2ce3c8] + 0xc) = 0xffffffffffffffff;
  *(undefined1 (*) [16])(param_1[0x2ce3c8] + 0x18) = ZEXT416(0) << 0x20;
  memset(param_1[0x2ce2c8] + 8,0x302e0ff,0x2000);
  puVar6 = param_1[0x2ce3cb] + 2;
  lVar9 = 0;
  auVar13._0_12_ = ZEXT812(0);
  auVar13._12_4_ = 0;
  do {
    *(undefined4 *)(param_1[0x2ce3c9] + lVar9 + 0x10) = 0;
    param_1[0x2ce3c9][lVar9 + 0x14] = 0;
    lVar10 = 0;
    do {
      *(undefined4 *)(puVar6 + lVar10 + -0x2c) = 0;
      *(undefined2 *)(puVar6 + lVar10 + -0x28) = 0;
      *(undefined8 *)(puVar6 + lVar10 + -0x26) = 0x10000f600007f7f;
      *(undefined4 *)(puVar6 + lVar10 + -0x1e) = 0;
      *(undefined2 *)(puVar6 + lVar10 + -0x1a) = 0x400;
      *(undefined8 *)(puVar6 + lVar10 + -0x18) = 0;
      *(undefined2 *)(puVar6 + lVar10 + -0x10) = 0;
      *(undefined8 *)(puVar6 + lVar10 + -0xe) = 0x10000f600007f7f;
      *(undefined4 *)(puVar6 + lVar10 + -6) = 0;
      *(undefined2 *)(puVar6 + lVar10 + -2) = 0x400;
      *(undefined4 *)(puVar6 + lVar10) = 0;
      lVar10 = lVar10 + 0x30;
    } while (lVar10 != 0x18000);
    param_1[0x2cefc9][lVar9 + 0x18] = 0;
    *(undefined8 *)(param_1[0x2cefc9] + lVar9 + 0x1c) = uVar22;
    *(undefined8 *)(param_1[0x2cefca] + lVar9 + 4) = uVar25;
    *(undefined1 (*) [32])(param_1[0x2cefca] + lVar9 + 0x18) = ZEXT1632(auVar13);
    *(undefined1 (*) [32])(param_1[0x2cefcb] + lVar9 + 0x18) = ZEXT1632(auVar13);
    *(undefined4 *)(param_1[0x2cefcc] + lVar9 + 0x18) = 0xffffffff;
    *(undefined4 *)(param_1[0x2cefca] + lVar9 + 0x10) = 2;
    auVar20 = ZEXT1632(auVar13);
    *(undefined1 (*) [32])(param_1[0x2cefcc] + lVar9 + 0x1c) = auVar20;
    *(undefined1 (*) [32])(param_1[0x2cefcd] + lVar9 + 0x1c) = auVar20;
    *(undefined1 (*) [32])(param_1[0x2cefce] + lVar9 + 8) = auVar20;
    lVar9 = lVar9 + 0x180c0;
    puVar6 = puVar6 + 0x180c0;
  } while (lVar9 != 0x3018000);
  *(undefined8 *)(param_1[0x44f049] + 0xc) = 0xffffffffffffffff;
  *(undefined1 (*) [16])(param_1[0x44f049] + 0x18) = ZEXT416(0) << 0x20;
  memset(param_1[0x44efc9] + 8,0x30180ff,0x1000);
  memset(param_1[0x44f04a] + 8,0,0x800);
  local_74 = 0;
  local_70 = param_1[0x44f08a] + 8;
  FUN_1804b8100(param_1[0x44f08a] + 8,&local_74,&local_61);
  *(undefined8 *)(param_1[0x44f08c] + 8) = 0;
  auVar21._0_4_ = DAT_1804e13c4 / *(float *)(param_1[0x44f08a] + 8);
  auVar21._4_12_ = SUB6012((undefined1  [60])0x0,0);
  auVar11 = vroundss_avx(auVar21,auVar21,10);
  uVar7 = (ulonglong)auVar11._0_4_;
  uVar7 = (longlong)(auVar11._0_4_ - DAT_1804e17e8) & (longlong)uVar7 >> 0x3f | uVar7;
  if ((longlong)*(ulonglong *)(param_1[0x44f08a] + 0x18) < 0) {
    in_register_000012c4 = (undefined1  [12])0x0;
  }
  auVar14._0_4_ =
       (float)*(ulonglong *)(param_1[0x44f08a] + 0x18) / *(float *)(param_1[0x44f08a] + 8);
  auVar14._4_12_ = in_register_000012c4;
  auVar11 = vroundss_avx(auVar14,auVar14,10);
  uVar8 = (ulonglong)auVar11._0_4_;
  uVar8 = (longlong)(auVar11._0_4_ - DAT_1804e17e8) & (longlong)uVar8 >> 0x3f | uVar8;
  if (uVar8 < uVar7) {
    uVar8 = uVar7;
  }
  if (*(ulonglong *)param_1[0x44f08c] < uVar8) {
    FUN_1804b7620(local_70);
  }
  lVar9 = 0x89e11fc;
  do {
    *(undefined8 *)(param_1[-4] + lVar9 + 0x14) = 0;
    param_1[-4][lVar9 + 0x1c] = 0;
    *(undefined8 *)(param_1[-3] + lVar9) = 0;
    *(undefined8 *)(param_1[-3] + lVar9 + 6) = 0;
    *(undefined8 *)(param_1[-3] + lVar9 + 0x14) = 0;
    param_1[-3][lVar9 + 0x1c] = 0;
    *(undefined8 *)(param_1[-2] + lVar9) = 0;
    *(undefined8 *)(param_1[-2] + lVar9 + 6) = 0;
    *(undefined8 *)(param_1[-2] + lVar9 + 0x14) = 0;
    param_1[-2][lVar9 + 0x1c] = 0;
    *(undefined8 *)(param_1[-1] + lVar9) = 0;
    *(undefined8 *)(param_1[-1] + lVar9 + 6) = 0;
    *(undefined8 *)(param_1[-1] + lVar9 + 0x14) = 0;
    param_1[-1][lVar9 + 0x1c] = 0;
    *(undefined8 *)(*param_1 + lVar9) = 0;
    *(undefined8 *)(*param_1 + lVar9 + 6) = 0;
    lVar9 = lVar9 + 0x80;
  } while (lVar9 != 0x89e31fc);
  FUN_1801d2510(param_1[0x44f18c] + 0x10,&DAT_1805801dc);
  auVar15._0_12_ = ZEXT812(0);
  auVar15._12_4_ = 0;
  *(undefined1 (*) [32])(param_1[0x4523a1] + 8) = ZEXT1632(auVar15);
  *(undefined1 (*) [32])(param_1[0x4523a0] + 8) = ZEXT1632(auVar15);
  *(undefined4 *)(param_1[0x4523a2] + 8) = 0xffffffff;
  *(undefined4 *)param_1[0x4523a0] = 2;
  *(undefined8 *)(param_1[0x4523a2] + 0xc) = 0x200000000;
  *(undefined1 (*) [32])(param_1[0x4523a2] + 0x18) = ZEXT1632(auVar15);
  *(undefined1 (*) [32])(param_1[0x4523a3] + 0x18) = ZEXT1632(auVar15);
  *(undefined8 *)(param_1[0x4523a4] + 0x18) = 0xffffffff;
  param_1[0x4523a5][0x10] = 0;
  param_1[0x4523a6][8] = 0;
  param_1[0x4523a7][0] = 0;
  param_1[0x4523a7][8] = 0;
  *(undefined8 *)(param_1[0x4523a7] + 0x10) = 1;
  *(undefined8 *)(param_1[0x4523a7] + 0x18) = 0;
  FUN_1801d2510(param_1 + 0x4523a8,&DAT_1805801dc);
  *(undefined8 *)(param_1[0x4555bb] + 0x10) = 0;
  param_1[0x4555bb][0x18] = 0;
  *(undefined8 *)param_1[0x4555bc] = 1;
  *(undefined1 (*) [32])(param_1[0x4555bc] + 0x10) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(param_1[0x4555bd] + 0x10) = ZEXT1232(ZEXT812(0));
  *(undefined4 *)(param_1[0x4555be] + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1[0x4555bc] + 8) = 2;
  *(undefined1 (*) [16])(param_1[0x4555be] + 0x14) = ZEXT416(0) << 0x20;
  *(undefined8 *)(param_1[0x4555bf] + 1) = 0;
  FUN_1801d2510(param_1[0x4555bf] + 0x10,&DAT_1805801dc);
  auVar16._0_12_ = ZEXT812(0);
  auVar16._12_4_ = 0;
  *(undefined1 (*) [32])(param_1[0x4587d4] + 8) = ZEXT1632(auVar16);
  *(undefined1 (*) [32])(param_1[0x4587d3] + 8) = ZEXT1632(auVar16);
  *(undefined4 *)(param_1[0x4587d5] + 8) = 0xffffffff;
  *(undefined4 *)param_1[0x4587d3] = 2;
  *(undefined8 *)(param_1[0x4587d5] + 0xc) = 0x200000000;
  auVar20 = ZEXT1632(auVar16);
  *(undefined1 (*) [32])(param_1[0x4587d5] + 0x18) = auVar20;
  *(undefined1 (*) [32])(param_1[0x4587d6] + 0x18) = auVar20;
  *(undefined8 *)(param_1[0x4587d7] + 0x18) = 0xffffffff;
  param_1[0x4587e0][0x1c] = 0;
  param_1[0x4587e9][0x1c] = 0;
  param_1[0x4587f2][0x1c] = 0;
  param_1[0x4587f3][0] = 0;
  *(undefined8 *)(param_1[0x4587f3] + 8) = 1;
  *(undefined1 (*) [32])(param_1[0x4587f3] + 0x10) = auVar20;
  *(undefined1 (*) [32])(param_1[0x4587f4] + 0x10) = auVar20;
  auVar20 = ZEXT1632(auVar16);
  *(undefined1 (*) [32])(param_1[0x4587f5] + 0x10) = auVar20;
  *(undefined1 (*) [32])(param_1[0x4587f6] + 0x10) = auVar20;
  *(undefined1 (*) [32])(param_1[0x4587f7] + 0x10) = auVar20;
  *(undefined1 (*) [32])(param_1[0x4587f8] + 0x10) = auVar20;
  *(undefined1 (*) [32])(param_1[0x4587f9] + 0x10) = auVar20;
  *(undefined1 (*) [32])(param_1[0x4587fa] + 0x10) = auVar20;
  *(undefined8 *)(param_1[0x4587fb] + 0x10) = 0;
  FUN_1801d2510(param_1[0x4587fb] + 0x18);
  auVar17._0_12_ = ZEXT812(0);
  auVar17._12_4_ = 0;
  *(undefined1 (*) [32])(param_1[0x45ba10] + 0x10) = ZEXT1632(auVar17);
  *(undefined1 (*) [32])(param_1[0x45ba0f] + 0x10) = ZEXT1632(auVar17);
  *(undefined4 *)(param_1[0x45ba11] + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1[0x45ba0f] + 8) = 2;
  *(undefined8 *)(param_1[0x45ba11] + 0x14) = 0x200000000;
  auVar20 = ZEXT1632(auVar17);
  param_1[0x45ba12] = auVar20;
  param_1[0x45ba13] = auVar20;
  *(undefined8 *)param_1[0x45ba14] = 0xffffffff;
  param_1[0x45ba1d][4] = 0;
  param_1[0x45ba26][4] = 0;
  param_1[0x45ba2f][4] = 0;
  param_1[0x45ba2f][8] = 0;
  *(undefined8 *)(param_1[0x45ba2f] + 0x10) = 1;
  *(undefined1 (*) [32])(param_1[0x45ba2f] + 0x18) = auVar20;
  *(undefined1 (*) [32])(param_1[0x45ba30] + 0x18) = auVar20;
  auVar20 = ZEXT1632(auVar17);
  *(undefined1 (*) [32])(param_1[0x45ba31] + 0x18) = auVar20;
  *(undefined1 (*) [32])(param_1[0x45ba32] + 0x18) = auVar20;
  *(undefined1 (*) [32])(param_1[0x45ba33] + 0x18) = auVar20;
  *(undefined1 (*) [32])(param_1[0x45ba34] + 0x18) = auVar20;
  *(undefined1 (*) [32])(param_1[0x45ba35] + 0x18) = auVar20;
  *(undefined1 (*) [32])(param_1[0x45ba36] + 0x18) = auVar20;
  *(undefined1 (*) [32])(param_1[0x45ba37] + 1) = auVar20;
  auVar23._0_12_ = ZEXT812(0);
  auVar23._12_4_ = 0;
  *(undefined1 (*) [16])(param_1[0x45ba38] + 4) = auVar23;
  param_1[0x45ba38][0x14] = 0;
  *(undefined8 *)(param_1[0x45ba38] + 0x18) = 0xffffffffffffffff;
  *(undefined4 *)param_1[0x45ba39] = 0xffffffff;
  puVar6 = param_1[0x45ba39] + 8;
  *(undefined8 *)(param_1[0x45ba39] + 8) = 0;
  *(undefined4 *)(param_1[0x45ba39] + 0x10) = 0xffffffff;
  param_1[0x45ba39][0x14] = 0;
  *(undefined4 *)(param_1[0x45ba39] + 0x18) = 0xffffffff;
  auVar24 = ZEXT1664(auVar23);
  memset(param_1[0x45ba39] + 0x1c,0,0x64c);
  *(undefined4 *)(param_1[0x45ba6c] + 8) = 0xffffffff;
  puVar26 = param_1[0x45ba6c] + 0x10;
  *(undefined8 *)(param_1[0x45ba6c] + 0x10) = 0;
  *(undefined4 *)(param_1[0x45ba6c] + 0x18) = 0xffffffff;
  param_1[0x45ba6c][0x1c] = 0;
  *(undefined8 *)param_1[0x45ba6d] = 0xffffffff;
  param_1[0x45ba6d][8] = 0;
  auVar11 = auVar24._0_16_;
  *(undefined1 (*) [16])(param_1[0x45ba6d] + 0x10) = auVar11;
  *(undefined1 (*) [16])(param_1[0x45ba6d] + 0x19) = auVar11;
  puVar27 = param_1[0x45ba78] + 0x18;
  auVar18._0_12_ = ZEXT812(0);
  auVar18._12_4_ = 0;
  *(undefined1 (*) [32])(param_1[0x45ba6e] + 0x10) = ZEXT1632(auVar18);
  *(undefined1 (*) [32])(param_1[0x45ba6f] + 0x10) = ZEXT1632(auVar18);
  auVar20 = ZEXT1632(auVar18);
  *(undefined1 (*) [32])(param_1[0x45ba70] + 0x10) = auVar20;
  *(undefined1 (*) [32])(param_1[0x45ba71] + 0x10) = auVar20;
  *(undefined1 (*) [32])(param_1[0x45ba72] + 0x10) = auVar20;
  *(undefined1 (*) [32])(param_1[0x45ba73] + 0x10) = auVar20;
  auVar20 = ZEXT1632(auVar18);
  *(undefined1 (*) [32])(param_1[0x45ba74] + 0x10) = auVar20;
  *(undefined1 (*) [32])(param_1[0x45ba75] + 0x10) = auVar20;
  *(undefined1 (*) [32])(param_1[0x45ba76] + 0x10) = auVar20;
  *(undefined1 (*) [32])(param_1[0x45ba77] + 0x10) = auVar20;
  *(undefined1 (*) [32])(param_1[0x45ba78] + 8) = auVar20;
  *(undefined4 *)param_1[0x45ba79] = 0xffffffff;
  *(undefined4 *)(param_1[0x45ba79] + 8) = 0xffffffff;
  *(undefined1 (*) [16])(param_1[0x45ba79] + 0xc) = auVar11;
  *(undefined8 *)(param_1[0x45ba79] + 0x1c) = 0xffffffff00000000;
  *(undefined4 *)(param_1[0x45ba79] + 0x18) = 0xffffffff;
  *(undefined1 (*) [16])(param_1[0x45ba7a] + 4) = auVar11;
  *(undefined8 *)(param_1[0x45ba7a] + 0x14) = 0xffffffff00000000;
  *(undefined4 *)(param_1[0x45ba7a] + 0x10) = 0xffffffff;
  *(undefined1 (*) [16])(param_1[0x45ba7a] + 0x1c) = auVar11;
  *(undefined8 *)(param_1[0x45ba7b] + 0xc) = 0xffffffff00000000;
  *(undefined4 *)(param_1[0x45ba7b] + 8) = 0xffffffff;
  *(undefined1 (*) [16])(param_1[0x45ba7b] + 0x14) = auVar11;
  *(undefined8 *)(param_1[0x45ba7c] + 4) = 0xffffffff00000000;
  *(undefined4 *)param_1[0x45ba7c] = 0xffffffff;
  *(undefined1 (*) [16])(param_1[0x45ba7c] + 0xc) = auVar11;
  *(undefined8 *)(param_1[0x45ba7c] + 0x1c) = 0xffffffff00000000;
  *(undefined4 *)(param_1[0x45ba7c] + 0x18) = 0xffffffff;
  *(undefined1 (*) [16])(param_1[0x45ba7d] + 4) = auVar11;
  *(undefined4 *)(param_1[0x45ba7d] + 0x14) = 0;
  *(undefined4 *)(param_1[0x45ba7d] + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1[0x45ba7d] + 0x18) = 0xffffffff;
  *(undefined1 (*) [16])(param_1[0x45ba7d] + 0x1c) = auVar11;
  *(undefined4 *)(param_1[0x45ba7e] + 0xc) = 0;
  *(undefined4 *)(param_1[0x45ba7e] + 8) = 0xffffffff;
  *(undefined8 *)(param_1[0x45ba7e] + 0x10) = 0xffffffff;
  param_1[0x45ba7e][0x18] = 0;
  *(undefined1 (*) [16])param_1[0x45ba7f] = auVar11;
  *(undefined8 *)(param_1[0x45ba7f] + 0x10) = 0;
  *(undefined8 *)(param_1[0x45ba7f] + 0x18) = 0xffffffff;
  auVar24 = ZEXT1664(auVar11);
  puVar3 = (undefined8 *)FUN_1804d5294(0x78);
  pauVar28 = param_1 + 0x45ba80;
  puVar3[1] = 0x100000001;
  *puVar3 = std::_Ref_count_obj2<plasma::world_map_metadata::async_cache::mailbox>::vftable;
  auVar19._0_12_ = ZEXT812(0);
  auVar19._12_4_ = 0;
  *(undefined1 (*) [32])(puVar3 + 2) = ZEXT1632(auVar19);
  *(undefined1 (*) [32])(puVar3 + 6) = ZEXT1632(auVar19);
  *(undefined1 (*) [32])(puVar3 + 8) = ZEXT1632(auVar19);
  *(undefined4 *)(puVar3 + 0xc) = 0xffffffff;
  *(undefined4 *)(puVar3 + 3) = 2;
  *(undefined1 (*) [16])((longlong)puVar3 + 100) = auVar24._0_16_;
  *(undefined4 *)((longlong)puVar3 + 0x74) = 0;
  *(undefined8 **)param_1[0x45ba80] = puVar3 + 2;
  *(undefined8 **)(param_1[0x45ba80] + 8) = puVar3;
  *(undefined8 *)(param_1[0x45ba81] + 4) = 0;
  param_1[0x45ba81][0x10] = 0;
  *(undefined8 *)(param_1[0x45ba81] + 0x18) = 0;
  *(undefined1 (*) [16])(param_1[0x45ba80] + 0x10) = auVar24._0_16_;
  param_1[0x45ba81][0] = 0;
  for (lVar9 = 0x89e0948; lVar9 != 0x89e0d48; lVar9 = lVar9 + 4) {
    uVar2 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                          &DAT_18071c610,puVar6,puVar26,puVar27,pauVar28);
    if (DAT_18071c7c0 <= uVar2) {
      pbVar4 = (basic_ostream<char,std::char_traits<char>_> *)
               FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar5 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar4,uVar2);
      cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar5 + *(int *)(*(longlong *)pbVar5 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar5,cVar1);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar5);
    }
    *(uint *)(*param_1 + lVar9) = uVar2;
  }
  for (lVar9 = 0x89e0d48; lVar9 != 0x89e1148; lVar9 = lVar9 + 4) {
    uVar2 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                          &DAT_18071c610,puVar6,puVar26,puVar27,pauVar28);
    if (DAT_18071c7c0 <= uVar2) {
      pbVar4 = (basic_ostream<char,std::char_traits<char>_> *)
               FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar5 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar4,uVar2);
      cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar5 + *(int *)(*(longlong *)pbVar5 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar5,cVar1);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar5);
    }
    *(uint *)(*param_1 + lVar9) = uVar2;
  }
  uVar2 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                        ,puVar6,puVar26,puVar27,pauVar28);
  if (DAT_18071c7c0 <= uVar2) {
    pbVar4 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar5 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar4,uVar2);
    cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar5 + *(int *)(*(longlong *)pbVar5 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar5,cVar1);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar5);
  }
  *(uint *)(param_1[0x45ba38] + 0x18) = uVar2;
  uVar2 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar2) {
    pbVar4 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar5 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar4,uVar2);
    cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar5 + *(int *)(*(longlong *)pbVar5 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar5,cVar1);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar5);
  }
  *(uint *)(param_1[0x45ba38] + 0x1c) = uVar2;
  uVar2 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar2) {
    pbVar4 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar5 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar4,uVar2);
    cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar5 + *(int *)(*(longlong *)pbVar5 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar5,cVar1);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar5);
  }
  *(uint *)param_1[0x45ba39] = uVar2;
  uVar2 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar2) {
    pbVar4 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar5 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar4,uVar2);
    cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar5 + *(int *)(*(longlong *)pbVar5 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar5,cVar1);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar5);
  }
  *(uint *)(param_1[0x45ba6c] + 8) = uVar2;
  for (lVar9 = 0x8b74de8; lVar9 != 0x8b74df0; lVar9 = lVar9 + 4) {
    uVar2 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                          &DAT_18071c610);
    if (DAT_18071c7c0 <= uVar2) {
      pbVar4 = (basic_ostream<char,std::char_traits<char>_> *)
               FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar5 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar4,uVar2);
      cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar5 + *(int *)(*(longlong *)pbVar5 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar5,cVar1);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar5);
    }
    *(uint *)(*param_1 + lVar9) = uVar2;
  }
  for (lVar9 = 0x8b74df0; lVar9 != 0x8b74df8; lVar9 = lVar9 + 4) {
    uVar2 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                          &DAT_18071c610);
    if (DAT_18071c7c0 <= uVar2) {
      pbVar4 = (basic_ostream<char,std::char_traits<char>_> *)
               FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar5 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar4,uVar2);
      cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar5 + *(int *)(*(longlong *)pbVar5 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar5,cVar1);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar5);
    }
    *(uint *)(*param_1 + lVar9) = uVar2;
  }
  for (lVar9 = 0x8b74df8; lVar9 != 0x8b74e78; lVar9 = lVar9 + 4) {
    uVar2 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                          &DAT_18071c610);
    if (DAT_18071c7c0 <= uVar2) {
      pbVar4 = (basic_ostream<char,std::char_traits<char>_> *)
               FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar5 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar4,uVar2);
      cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar5 + *(int *)(*(longlong *)pbVar5 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar5,cVar1);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar5);
    }
    *(uint *)(*param_1 + lVar9) = uVar2;
  }
  for (lVar9 = 0x8b74e78; lVar9 != 0x8b74ef8; lVar9 = lVar9 + 4) {
    uVar2 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                          &DAT_18071c610);
    if (DAT_18071c7c0 <= uVar2) {
      pbVar4 = (basic_ostream<char,std::char_traits<char>_> *)
               FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar5 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar4,uVar2);
      cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar5 + *(int *)(*(longlong *)pbVar5 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar5,cVar1);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar5);
    }
    *(uint *)(*param_1 + lVar9) = uVar2;
  }
  for (lVar9 = 0x8b74ef8; lVar9 != 0x8b74f18; lVar9 = lVar9 + 4) {
    uVar2 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                          &DAT_18071c610);
    if (DAT_18071c7c0 <= uVar2) {
      pbVar4 = (basic_ostream<char,std::char_traits<char>_> *)
               FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar5 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar4,uVar2);
      cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar5 + *(int *)(*(longlong *)pbVar5 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar5,cVar1);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar5);
    }
    *(uint *)(*param_1 + lVar9) = uVar2;
  }
  for (lVar9 = 0x8b74740; lVar9 != 0x8b74a64; lVar9 = lVar9 + 4) {
    uVar2 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                          &DAT_18071c610);
    if (DAT_18071c7c0 <= uVar2) {
      pbVar4 = (basic_ostream<char,std::char_traits<char>_> *)
               FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar5 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar4,uVar2);
      cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar5 + *(int *)(*(longlong *)pbVar5 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar5,cVar1);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar5);
    }
    *(uint *)(*param_1 + lVar9) = uVar2;
  }
  for (lVar9 = 0x8b74a64; lVar9 != 0x8b74d88; lVar9 = lVar9 + 4) {
    uVar2 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                          &DAT_18071c610);
    if (DAT_18071c7c0 <= uVar2) {
      pbVar4 = (basic_ostream<char,std::char_traits<char>_> *)
               FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar5 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar4,uVar2);
      cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar5 + *(int *)(*(longlong *)pbVar5 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar5,cVar1);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar5);
    }
    *(uint *)(*param_1 + lVar9) = uVar2;
  }
  return param_1;
}

 (GhidraScript)
=== FUN_1803539b0 @ 1803539b0  (size 423) === (GhidraScript)

void FUN_1803539b0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,char param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_170 [2];
  undefined1 local_168;
  undefined1 local_164 [16];
  undefined4 local_154;
  undefined1 local_150 [296];

  lVar1 = (longlong)param_3 + 0x61a;
  lVar2 = 0;
  do {
    lVar3 = 0;
    do {
      *(undefined4 *)(lVar1 + -0x614 + lVar3) = 0;
      *(undefined2 *)(lVar1 + -0x610 + lVar3) = 0;
      *(undefined8 *)(lVar1 + -0x60e + lVar3) = 0x10000f600007f7f;
      *(undefined4 *)(lVar1 + -0x606 + lVar3) = 0;
      *(undefined2 *)(lVar1 + -0x602 + lVar3) = 0x400;
      *(undefined4 *)(lVar1 + -0x600 + lVar3) = 0;
      *(undefined4 *)(lVar1 + -0x14 + lVar3) = 0;
      *(undefined2 *)(lVar1 + -0x10 + lVar3) = 0;
      *(undefined8 *)(lVar1 + -0xe + lVar3) = 0x10000f600007f7f;
      *(undefined4 *)(lVar1 + -6 + lVar3) = 0;
      *(undefined2 *)(lVar1 + -2 + lVar3) = 0x400;
      *(undefined4 *)(lVar1 + lVar3) = 0;
      lVar3 = lVar3 + 0xc00;
    } while (lVar3 != 0x18000);
    lVar2 = lVar2 + 1;
    lVar1 = lVar1 + 0x18;
  } while (lVar2 != 0x40);
  local_164._0_12_ = ZEXT812(0);
  local_164._12_4_ = 0;
  local_154 = 0;
  FUN_1801122c0(param_1,param_2,local_170);
  *param_3 = local_170[0];
  *(undefined1 *)(param_3 + 1) = local_168;
  if (param_4 == '\x01') {
    FUN_1801ef5b0(local_150,param_1,param_2);
    FUN_180353b60(local_150,param_1,param_2,param_3,0);
    uVar4 = 0;
  }
  else {
    switch(local_168) {
    default:
      FUN_18035bb20(param_1,param_2,param_3);
      return;
    case 0xd:
      FUN_1801ef5b0(local_150,param_1,param_2);
      FUN_180353b60(local_150,param_1,param_2,param_3,1);
      uVar4 = 1;
    }
  }
  FUN_18035a9c0(param_1,param_2,param_3,uVar4);
  return;
}

 (GhidraScript)
=== FUN_18038e2b0 @ 18038e2b0  (size 743) === (GhidraScript)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_18038e2b0(undefined8 *param_1,int param_2,int param_3)

{
  undefined1 auVar1 [16];
  int iVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [64];
  undefined1 auStack_18188 [8];
  char cStack_18180;
  undefined1 auStack_1817c [16];
  undefined4 uStack_1816c;
  undefined1 auStack_18168 [252];
  undefined4 uStack_1806c;
  undefined2 uStack_18068;
  undefined8 uStack_18066;
  undefined4 uStack_1805e;
  undefined2 uStack_1805a;
  undefined8 uStack_18058;
  undefined2 uStack_18050;
  undefined8 uStack_1804e;
  undefined4 uStack_18046;
  undefined2 uStack_18042;
  undefined4 uStack_18040;
  char cStack_1803c;
  char cStack_18038;
  undefined1 auStack_18034 [16];
  undefined4 uStack_18024;

  auStack_1817c._0_12_ = ZEXT812(0);
  auStack_1817c._12_4_ = 0;
  auVar13 = ZEXT1664(auStack_1817c);
  uStack_1816c = 0;
  FUN_1801122c0(param_2,param_3,auStack_18188);
  auStack_18034 = auVar13._0_16_;
  uStack_18024 = 0;
  FUN_1801122c0(param_2,param_3,&uStack_18040);
  if ((byte)(cStack_18038 - 0xfU) < 5) {
    auVar6._4_4_ = DAT_1804e1808;
    auVar6._0_4_ = DAT_1804e1808;
    auVar6._8_4_ = DAT_1804e1808;
    auVar6._12_4_ = DAT_1804e1808;
  }
  else {
    iVar2 = param_3 * 0x27d4eb2f + param_2 * 0x165667b1;
    auVar8._0_4_ = iVar2 + (int)DAT_1804e8120;
    auVar8._4_4_ = iVar2 + DAT_1804e8120._4_4_;
    auVar8._8_4_ = iVar2 + _UNK_1804e8128;
    auVar8._12_4_ = iVar2 + _UNK_1804e812c;
    auVar6 = vpsrld_avx(auVar8,0xd);
    auVar7._4_4_ = DAT_1804e7c00;
    auVar7._0_4_ = DAT_1804e7c00;
    auVar7._8_4_ = DAT_1804e7c00;
    auVar7._12_4_ = DAT_1804e7c00;
    auVar8 = vpmulld_avx(auVar6 ^ auVar8,auVar7);
    auVar7 = vpsrld_avx(auVar8,0x10);
    auVar7 = auVar7 ^ auVar8;
    auVar8 = vpshufd_avx(auVar7,0xf5);
    auVar11._4_4_ = DAT_1804e7930;
    auVar11._0_4_ = DAT_1804e7930;
    auVar11._8_4_ = DAT_1804e7930;
    auVar11._12_4_ = DAT_1804e7930;
    auVar8 = vpmuludq_avx(auVar8,auVar11);
    auVar6 = vpmuludq_avx(auVar7,auVar11);
    auVar6 = vpshufd_avx(auVar6,0xf5);
    auVar8 = vpblendd_avx2(auVar6,auVar8,10);
    auVar8 = vpsrld_avx(auVar8,5);
    auVar12._4_4_ = DAT_1804e7c04;
    auVar12._0_4_ = DAT_1804e7c04;
    auVar12._8_4_ = DAT_1804e7c04;
    auVar12._12_4_ = DAT_1804e7c04;
    auVar8 = vpmulld_avx(auVar8,auVar12);
    auVar8 = vpsubd_avx(auVar7,auVar8);
    auVar6._0_4_ = auVar8._0_4_ + DAT_1804e79b0;
    auVar6._4_4_ = auVar8._4_4_ + DAT_1804e79b0;
    auVar6._8_4_ = auVar8._8_4_ + DAT_1804e79b0;
    auVar6._12_4_ = auVar8._12_4_ + DAT_1804e79b0;
  }
  uVar5 = param_2 * 0x165667b1 + param_3 * 0x27d4eb2f + 0x54f5c5f1;
  uVar5 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
  uVar5 = (uVar5 >> 0x10 ^ uVar5) % 100;
  if ((param_3 + param_2 & 1U) == 0) {
    cVar4 = '\x05';
    if (0x18 < uVar5) {
      cVar4 = (uVar5 < 0x32) * '\x02';
    }
  }
  else {
    cVar4 = '\x02' - (uVar5 < 0x55);
    if (uVar5 < 0x55 && cStack_18180 != '\r') {
      uStack_18040 = 0;
      lVar3 = 0x32;
      do {
        *(undefined4 *)((longlong)&uStack_1806c + lVar3) = 0;
        *(undefined2 *)((longlong)&uStack_18068 + lVar3) = 0;
        *(undefined8 *)((longlong)&uStack_18066 + lVar3) = 0x10000f600007f7f;
        *(undefined4 *)((longlong)&uStack_1805e + lVar3) = 0;
        *(undefined2 *)((longlong)&uStack_1805a + lVar3) = 0x400;
        *(undefined8 *)((longlong)&uStack_18058 + lVar3) = 0;
        *(undefined2 *)((longlong)&uStack_18050 + lVar3) = 0;
        *(undefined8 *)((longlong)&uStack_1804e + lVar3) = 0x10000f600007f7f;
        *(undefined4 *)((longlong)&uStack_18046 + lVar3) = 0;
        *(undefined2 *)((longlong)&uStack_18042 + lVar3) = 0x400;
        *(undefined4 *)((longlong)&uStack_18040 + lVar3) = 0;
        lVar3 = lVar3 + 0x30;
      } while (lVar3 != 0x18032);
      cStack_1803c = cStack_18180;
      FUN_1801ef5b0(auStack_18168,param_2,param_3);
      FUN_180353b60(auStack_18168,param_2,param_3,&uStack_18040,(byte)(cStack_18180 - 0x14U) < 0xfb)
      ;
      FUN_180374650(param_1,param_2,param_3,&uStack_18040);
      return param_1;
    }
  }
  uVar5 = param_3 * 0x27d4eb2f + param_2 * 0x165667b1 + 0xbadbd598;
  iVar2 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
  auVar9._4_4_ = DAT_1804e7c08;
  auVar9._0_4_ = DAT_1804e7c08;
  auVar9._8_4_ = DAT_1804e7c08;
  auVar9._12_4_ = DAT_1804e7c08;
  auVar8 = vpmaxud_avx(auVar6,auVar9);
  auVar1._0_4_ = auVar8._0_4_ + DAT_1804e7c0c;
  auVar1._4_4_ = auVar8._4_4_ + DAT_1804e7c0c;
  auVar1._8_4_ = auVar8._8_4_ + DAT_1804e7c0c;
  auVar1._12_4_ = auVar8._12_4_ + DAT_1804e7c0c;
  auVar10._4_4_ = DAT_1804e7c10;
  auVar10._0_4_ = DAT_1804e7c10;
  auVar10._8_4_ = DAT_1804e7c10;
  auVar10._12_4_ = DAT_1804e7c10;
  auVar8 = vpminud_avx(auVar1,auVar10);
  *param_1 = auVar8._0_8_;
  *(byte *)(param_1 + 1) = (byte)((uint)iVar2 >> 0x10) ^ (byte)iVar2;
  *(char *)((longlong)param_1 + 9) = cVar4;
  *(undefined1 *)((longlong)param_1 + 10) = 0;
  return param_1;
}

 (GhidraScript)