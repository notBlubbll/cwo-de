=== FUN_1804cf410 @ 1804cf410  (size 1413) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1804cf410(longlong param_1,uint param_2,uint param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  ulonglong *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  int iVar11;
  ulonglong uVar12;
  bool bVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  uint7 uStack_77;

  iVar11 = 0;
  uVar9 = (ulonglong)param_2 % (ulonglong)*(uint *)(param_1 + 4);
  uVar10 = (ulonglong)param_3 % (ulonglong)*(uint *)(param_1 + 4);
  lVar8 = uVar9 * 0x90d20 + *(longlong *)(param_1 + 0xb0);
  lVar6 = *(longlong *)(param_1 + 0xb8) * uVar10 * 0x90d20;
  lVar1 = lVar8 + lVar6;
  *(undefined1 *)(lVar6 + lVar8) = 0;
  *(undefined1 *)(lVar6 + 1 + lVar8) = 0;
  *(undefined4 *)(lVar6 + 4 + lVar8) = 0;
  uVar7 = (ulonglong)*(uint *)(param_1 + 8);
  if (*(uint *)(param_1 + 8) != 0) {
    uVar12 = 0;
    iVar11 = 0;
    do {
      lVar8 = *(longlong *)(param_1 + 0x10) * uVar12 * *(longlong *)(param_1 + 0x18);
      lVar6 = *(longlong *)(param_1 + 0x30) + uVar9 * 4 + *(longlong *)(param_1 + 0x10) * uVar10 * 4
      ;
      bVar13 = *(int *)(lVar6 + lVar8 * 4) != -1;
      if (bVar13) {
        FUN_1800df010(param_1 + 0x38);
        *(undefined4 *)(lVar6 + lVar8 * 4) = 0xffffffff;
        uVar7 = (ulonglong)*(uint *)(param_1 + 8);
      }
      iVar11 = iVar11 + (uint)bVar13;
      uVar12 = uVar12 + 1;
    } while (uVar12 < uVar7);
  }
  uVar5 = _UNK_1804e7e28;
  uVar4 = _DAT_1804e7e20;
  if (*(longlong *)(lVar1 + 0x80048) != 0) {
    uVar9 = 0;
    auVar14._0_12_ = ZEXT812(0);
    auVar14._12_4_ = 0;
    do {
      lVar6 = uVar9 * 0x40;
      *(undefined2 *)(lVar1 + 0x48 + lVar6) = 0;
      *(undefined1 (*) [16])(lVar1 + 0x50 + lVar6) = auVar14;
      *(undefined8 *)(lVar1 + 0x60 + lVar6) = 0;
      puVar2 = (undefined8 *)(lVar1 + 0x68 + lVar6);
      *puVar2 = uVar4;
      puVar2[1] = uVar5;
      *(undefined8 *)(lVar1 + 0x78 + lVar6) = 0;
      *(undefined1 *)(lVar1 + 0x80 + lVar6) = 2;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ulonglong *)(lVar1 + 0x80048));
  }
  *(undefined8 *)(lVar1 + 0x80048) = 0;
  if (*(longlong *)(lVar1 + 0x8b058) != 0) {
    uVar9 = 0;
    auVar15._0_12_ = ZEXT812(0);
    auVar15._12_4_ = 0;
    do {
      lVar6 = uVar9 * 0x60;
      *(undefined1 *)(lVar1 + 0x88058 + lVar6) = 0;
      puVar3 = (ulonglong *)(lVar1 + 0x88059 + lVar6);
      *puVar3 = (ulonglong)uStack_77;
      puVar3[1] = 0;
      puVar2 = (undefined8 *)(lVar1 + 0x88068 + lVar6);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined4 *)(lVar1 + 0x88078 + lVar6) = 0;
      *(undefined1 *)(lVar1 + 0x8807c + lVar6) = 0;
      *(undefined4 *)(lVar1 + 0x88080 + lVar6) = 0x3f800000;
      *(undefined2 *)(lVar1 + 0x88084 + lVar6) = 0xff00;
      *(undefined1 (*) [16])(lVar1 + 0x88088 + lVar6) = auVar15;
      *(undefined1 (*) [16])(lVar1 + 0x88094 + lVar6) = auVar15;
      *(undefined4 *)(lVar1 + 0x880a4 + lVar6) = 1;
      *(undefined1 (*) [16])(lVar1 + 0x880a8 + lVar6) = auVar15;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ulonglong *)(lVar1 + 0x8b058));
  }
  *(undefined8 *)(lVar1 + 0x8b058) = 0;
  if (*(longlong *)(lVar1 + 0x8b468) != 0) {
    uVar9 = 0;
    do {
      lVar6 = uVar9 * 0x20;
      *(undefined1 *)(lVar1 + 0x8b268 + lVar6) = 0;
      puVar3 = (ulonglong *)(lVar1 + 0x8b269 + lVar6);
      *puVar3 = (ulonglong)uStack_77;
      puVar3[1] = 0;
      puVar2 = (undefined8 *)(lVar1 + 0x8b278 + lVar6);
      *puVar2 = 0;
      puVar2[1] = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ulonglong *)(lVar1 + 0x8b468));
  }
  *(undefined8 *)(lVar1 + 0x8b468) = 0;
  if (*(longlong *)(lVar1 + 0x8c8f8) != 0) {
    uVar9 = 0;
    do {
      lVar6 = uVar9 * 0x20;
      *(undefined1 *)(lVar1 + 0x8b8f8 + lVar6) = 0;
      puVar3 = (ulonglong *)(lVar1 + 0x8b8f9 + lVar6);
      *puVar3 = (ulonglong)uStack_77;
      puVar3[1] = 0;
      puVar2 = (undefined8 *)(lVar1 + 0x8b908 + lVar6);
      *puVar2 = 0;
      puVar2[1] = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ulonglong *)(lVar1 + 0x8c8f8));
  }
  *(undefined8 *)(lVar1 + 0x8c8f8) = 0;
  if (*(longlong *)(lVar1 + 0x8d300) != 0) {
    uVar9 = 0;
    do {
      *(undefined1 (*) [32])(lVar1 + 0x8c900 + uVar9 * 0x28) = ZEXT1232(ZEXT812(0));
      *(undefined4 *)(lVar1 + 0x8c920 + uVar9 * 0x28) = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ulonglong *)(lVar1 + 0x8d300));
  }
  *(undefined8 *)(lVar1 + 0x8d300) = 0;
  if (*(longlong *)(lVar1 + 0x90d18) != 0) {
    uVar9 = 0;
    auVar16._0_12_ = ZEXT812(0);
    auVar16._12_4_ = 0;
    do {
      *(undefined1 (*) [16])(lVar1 + 0x90c58 + uVar9 * 0x18) = auVar16;
      *(undefined8 *)(lVar1 + 0x90c68 + uVar9 * 0x18) = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ulonglong *)(lVar1 + 0x90d18));
  }
  *(undefined8 *)(lVar1 + 0x90d18) = 0;
  if (*(longlong *)(lVar1 + 0x8da60) != 0) {
    uVar9 = 0;
    auVar17._0_12_ = ZEXT812(0);
    auVar17._12_4_ = 0;
    do {
      lVar6 = uVar9 * 0x60;
      *(undefined1 *)(lVar1 + 0x8d460 + lVar6) = 0;
      puVar3 = (ulonglong *)(lVar1 + 0x8d461 + lVar6);
      *puVar3 = (ulonglong)uStack_77;
      puVar3[1] = 0;
      puVar2 = (undefined8 *)(lVar1 + 0x8d470 + lVar6);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined4 *)(lVar1 + 0x8d480 + lVar6) = 0;
      *(undefined1 *)(lVar1 + 0x8d484 + lVar6) = 0;
      *(undefined4 *)(lVar1 + 0x8d488 + lVar6) = 0x3f800000;
      *(undefined2 *)(lVar1 + 0x8d48c + lVar6) = 0xff00;
      *(undefined1 (*) [16])(lVar1 + 0x8d490 + lVar6) = auVar17;
      *(undefined1 (*) [16])(lVar1 + 0x8d49c + lVar6) = auVar17;
      *(undefined4 *)(lVar1 + 0x8d4ac + lVar6) = 1;
      *(undefined1 (*) [16])(lVar1 + 0x8d4b0 + lVar6) = auVar17;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ulonglong *)(lVar1 + 0x8da60));
  }
  *(undefined8 *)(lVar1 + 0x8da60) = 0;
  uVar5 = _UNK_1804e7e28;
  uVar4 = _DAT_1804e7e20;
  if (*(longlong *)(lVar1 + 0x8fab0) != 0) {
    uVar9 = 0;
    auVar18._0_12_ = ZEXT812(0);
    auVar18._12_4_ = 0;
    do {
      lVar6 = uVar9 * 0x40;
      *(undefined2 *)(lVar1 + 0x8dab0 + lVar6) = 0;
      *(undefined1 (*) [16])(lVar1 + 0x8dab8 + lVar6) = auVar18;
      *(undefined8 *)(lVar1 + 0x8dac8 + lVar6) = 0;
      puVar2 = (undefined8 *)(lVar1 + 0x8dad0 + lVar6);
      *puVar2 = uVar4;
      puVar2[1] = uVar5;
      *(undefined8 *)(lVar1 + 0x8dae0 + lVar6) = 0;
      *(undefined1 *)(lVar1 + 0x8dae8 + lVar6) = 2;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ulonglong *)(lVar1 + 0x8fab0));
  }
  *(undefined8 *)(lVar1 + 0x8fab0) = 0;
  if (*(longlong *)(lVar1 + 0x8fcb8) != 0) {
    uVar9 = 0;
    do {
      *(undefined4 *)(lVar1 + 0x8fab8 + uVar9 * 4) = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ulonglong *)(lVar1 + 0x8fcb8));
  }
  *(undefined8 *)(lVar1 + 0x8fcb8) = 0;
  if (*(longlong *)(lVar1 + 0x90ac8) != 0) {
    uVar9 = 0;
    do {
      *(undefined8 *)(lVar1 + 0x8fec8 + uVar9 * 0xc) = 0;
      *(undefined4 *)(lVar1 + 0x8fed0 + uVar9 * 0xc) = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ulonglong *)(lVar1 + 0x90ac8));
  }
  *(undefined8 *)(lVar1 + 0x90ac8) = 0;
  if (*(longlong *)(lVar1 + 0x90c50) != 0) {
    auVar19._0_12_ = ZEXT812(0);
    auVar19._12_4_ = 0;
    uVar9 = 0;
    do {
      uVar10 = uVar9 + 1;
      *(undefined1 (*) [16])(lVar1 + 0x90ad0 + uVar9 * 0x18) = auVar19;
      *(undefined8 *)(lVar1 + 0x90ae0 + uVar9 * 0x18) = 0;
      uVar9 = uVar10;
    } while (uVar10 < *(ulonglong *)(lVar1 + 0x90c50));
  }
  *(undefined8 *)(lVar1 + 0x90c50) = 0;
  return iVar11;
}

 (GhidraScript)
=== FUN_1800fe0b0 @ 1800fe0b0  (size 23092) === (GhidraScript)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800fe0b0(byte *param_1,uint param_2,ulonglong param_3,longlong param_4)

{
  undefined8 *puVar1;
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 uVar6;
  ushort uVar7;
  int iVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  bool bVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  byte bVar19;
  byte bVar20;
  undefined2 uVar21;
  undefined2 uVar22;
  undefined2 uVar23;
  undefined2 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined2 uVar27;
  undefined2 uVar28;
  undefined2 uVar29;
  undefined2 uVar30;
  char cVar31;
  char cVar32;
  char cVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  ulonglong uVar38;
  longlong lVar39;
  ulonglong uVar40;
  ulonglong uVar41;
  char *pcVar42;
  longlong lVar43;
  undefined1 (*pauVar44) [32];
  byte bVar45;
  byte bVar46;
  int iVar47;
  uint uVar48;
  short *psVar49;
  longlong lVar50;
  longlong lVar51;
  ulonglong uVar52;
  undefined *puVar53;
  ulonglong *puVar54;
  ulonglong uVar55;
  byte **ppbVar56;
  byte **ppbVar57;
  ulonglong uVar58;
  uint uVar59;
  int iVar60;
  char cVar61;
  int iVar62;
  uint *puVar63;
  ulonglong uVar64;
  int iVar65;
  ulonglong uVar66;
  longlong lVar67;
  uint uVar68;
  byte *pbVar69;
  byte *pbVar70;
  uint uVar71;
  byte *pbVar72;
  ulonglong uVar73;
  uint uVar74;
  int iVar75;
  byte *pbVar76;
  bool bVar77;
  bool bVar78;
  bool bVar79;
  bool bVar80;
  float fVar81;
  double dVar82;
  double dVar83;
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  double dVar105;
  undefined1 auVar104 [32];
  float fVar106;
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  float fVar116;
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 in_ZMM3 [64];
  undefined1 in_ZMM4 [64];
  float fVar127;
  undefined1 auVar128 [16];
  undefined1 in_ZMM6 [64];
  undefined1 auVar129 [64];
  undefined1 auVar130 [64];
  float fVar131;
  undefined1 in_ZMM8 [64];
  undefined1 auVar133 [64];
  undefined1 auVar134 [64];
  undefined1 in_ZMM11 [64];
  undefined1 auVar135 [64];
  undefined1 auVar136 [64];
  undefined1 auVar137 [64];
  undefined1 auVar138 [64];
  undefined1 auVar139 [64];
  undefined8 *in_stack_fffffffffffff9f8;
  undefined8 uVar140;
  undefined4 uVar142;
  undefined8 *puVar141;
  byte **in_stack_fffffffffffffa00;
  undefined8 uVar143;
  byte **ppbVar144;
  undefined4 uVar145;
  byte **in_stack_fffffffffffffa08;
  byte **in_stack_fffffffffffffa10;
  undefined4 uVar146;
  byte **in_stack_fffffffffffffa18;
  uint local_5b0;
  ulonglong local_5a8;
  ulonglong local_598;
  undefined4 local_58c;
  undefined8 local_588;
  undefined8 local_580;
  ulonglong local_578;
  uint local_56c;
  undefined4 local_568;
  float fStack_564;
  float fStack_560;
  undefined2 uStack_55c;
  undefined2 uStack_55a;
  undefined2 uStack_558;
  undefined4 uStack_556;
  undefined2 uStack_552;
  undefined6 uStack_550;
  undefined2 uStack_54a;
  byte *local_548;
  ulonglong local_540;
  longlong local_538;
  ulonglong local_530;
  ulonglong local_528;
  ulonglong local_520;
  int local_514;
  uint local_510;
  undefined1 local_50c;
  undefined1 local_50b;
  undefined1 local_50a;
  char local_509;
  ulonglong local_508;
  undefined8 local_500;
  undefined1 local_4f8 [32];
  uint *local_4d8;
  uint local_4cc;
  uint local_4c8;
  uint local_4c4;
  ulonglong local_4c0;
  ulonglong local_4b8;
  ulonglong local_4b0;
  ulonglong local_4a8;
  ulonglong local_4a0;
  uint local_498;
  undefined4 uStack_494;
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 local_468;
  undefined6 uStack_460;
  undefined2 uStack_45a;
  undefined2 uStack_458;
  undefined3 uStack_456;
  undefined3 uStack_453;
  int6 iStack_450;
  undefined2 uStack_44a;
  undefined4 uStack_448;
  uint uStack_444;
  undefined4 uStack_440;
  undefined2 uStack_43c;
  undefined2 uStack_43a;
  undefined1 auStack_438 [12];
  undefined4 uStack_42c;
  undefined1 auStack_428 [12];
  undefined4 local_41c;
  undefined1 local_418 [16];
  int local_404;
  ulonglong local_400;
  undefined8 local_3f8;
  undefined8 local_3f0;
  undefined8 local_3e8;
  undefined8 local_3e0;
  undefined8 local_3d8;
  uint local_3d0;
  undefined2 local_3cc;
  undefined6 uStack_3ca;
  undefined2 uStack_3c4;
  undefined6 uStack_3c2;
  undefined2 uStack_3bc;
  undefined6 uStack_3ba;
  undefined8 uStack_3b4;
  undefined4 local_3ac;
  undefined4 uStack_3a8;
  undefined8 uStack_3a4;
  uint uStack_39c;
  uint local_398;
  byte local_394;
  byte local_393;
  byte local_392;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  char local_318;
  undefined8 local_310;
  byte *local_308;
  uint *puStack_300;
  undefined8 uStack_2f8;
  uint *puStack_2f0;
  undefined8 uStack_2e8;
  undefined4 uStack_2e0;
  undefined2 uStack_2dc;
  undefined2 uStack_2da;
  uint uStack_2d8;
  undefined2 uStack_2d4;
  undefined2 uStack_2d2;
  undefined4 uStack_2d0;
  undefined2 uStack_2cc;
  undefined2 uStack_2ca;
  undefined8 uStack_2c8;
  undefined4 uStack_2c0;
  undefined4 local_2bc;
  undefined1 local_2b8 [16];
  undefined1 local_2a8;
  undefined1 auStack_2a0 [13];
  undefined3 local_293;
  undefined1 auStack_290 [13];
  undefined4 local_280;
  undefined2 local_27c;
  undefined1 auStack_278 [12];
  undefined4 local_26c;
  undefined1 auStack_268 [12];
  undefined4 local_25c;
  undefined1 local_258 [16];
  undefined1 local_248;
  undefined1 auStack_240 [13];
  undefined3 local_233;
  undefined1 auStack_230 [13];
  undefined4 local_220;
  undefined2 local_21c;
  undefined1 auStack_218 [12];
  undefined4 local_20c;
  undefined1 auStack_208 [12];
  undefined4 local_1fc;
  undefined1 local_1f8 [16];
  uint *local_1e8;
  ulonglong local_1e0;
  longlong local_1d8;
  longlong local_1d0;
  int local_1c4;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  ulonglong local_1a0;
  ulonglong local_198;
  ulonglong local_190;
  ulonglong local_188;
  ulonglong local_180;
  ulonglong local_178;
  ulonglong local_170;
  uint *local_168;
  uint *local_160;
  byte *local_158;
  ulonglong local_150;
  ulonglong local_148;
  longlong local_140;
  byte *local_138;
  longlong local_130;
  byte *local_128;
  ulonglong local_120;
  byte *local_118;
  ulonglong local_110;
  byte *local_108;
  ulonglong local_100;
  byte *local_f8;
  ulonglong local_f0;
  undefined1 local_e8 [16];
  undefined1 local_c8 [16];
  undefined1 local_98 [16];
  undefined1 auVar132 [64];

  puVar141 = (undefined8 *)CONCAT44(uStack_2e8._4_4_,(undefined4)uStack_2e8);
  local_98 = in_ZMM11._0_16_;
  local_c8 = in_ZMM8._0_16_;
  local_e8 = in_ZMM6._0_16_;
  uVar73 = (ulonglong)param_2;
  if (param_2 * 2 != 0xfffffffe) {
    iVar47 = (int)param_3;
    uVar34 = iVar47 * 2;
    if (uVar34 != 0xfffffffe) {
      local_4a8 = (ulonglong)(param_2 * 0x20);
      local_4b8 = (ulonglong)(uint)(iVar47 * 0x20);
      local_4b0 = (ulonglong)(param_2 * 0x20 + 0x20);
      local_4a0 = (ulonglong)(iVar47 * 0x20 + 0x20);
      local_180 = (ulonglong)param_2 << 0x25;
      local_188 = param_3 << 0x25;
      local_190 = local_4b0 << 0x20;
      local_198 = local_4a0 << 0x20;
      local_130 = (ulonglong)param_2 << 5;
      local_138 = (byte *)((ulonglong)(param_2 + 1) << 5);
      local_140 = (param_3 & 0xffffffff) << 5;
      local_148 = (ulonglong)(iVar47 + 1) << 5;
      local_170 = (ulonglong)uVar34;
      local_150 = (ulonglong)(uVar34 + 2);
      uVar38 = (ulonglong)(param_2 * 2);
      local_178 = (ulonglong)(param_2 * 2 + 2);
      auVar130 = ZEXT1664((undefined1  [16])0x0);
      auVar136 = ZEXT864((ulonglong)DAT_1804e15c8);
      local_158 = param_1 + 0x10;
      local_4d8 = (uint *)(param_1 + 0xa0);
      auVar137 = ZEXT864(DAT_1804e7f60);
      auVar138 = ZEXT864(DAT_1804e7f40);
      auVar133 = ZEXT1664(_DAT_1804e7f50);
      local_538 = param_4;
      do {
        uVar34 = (uint)uVar38;
        local_1a0 = (ulonglong)(uVar34 * 0x10);
        local_1e8 = (uint *)((ulonglong)(uVar34 * 0x10 + 8) << 0x20);
        local_404 = uVar34 * 0x165667b1;
        local_1d8 = uVar38 << 0x24;
        local_4cc = uVar34 >> 6;
        local_1c4 = local_4cc * 0x165667b1;
        local_160 = local_1e8 + -0xe0000000;
        local_168 = local_1e8 + 0xe0000000;
        local_5a8 = local_170;
        do {
          auVar104 = local_4f8;
          uStack_2e8._4_4_ = (uint)((ulonglong)puVar141 >> 0x20);
          if ((((*(uint *)(param_4 + 0x360) <= uVar38) && (uVar38 < *(uint *)(param_4 + 0x368))) &&
              (*(uint *)(param_4 + 0x364) <= local_5a8)) && (local_5a8 < *(uint *)(param_4 + 0x36c))
             ) {
            lVar67 = (uVar38 - *(uint *)(param_4 + 0x360)) +
                     (local_5a8 - *(uint *)(param_4 + 0x364)) * 6;
            cVar31 = *(char *)(param_4 + 0x15 + lVar67 * 0x18);
            if (cVar31 != '\"') {
              puVar1 = (undefined8 *)(param_4 + lVar67 * 0x18);
              auVar128 = auVar130._0_16_;
              uVar37 = (uint)local_5a8;
              if (cVar31 == '$') {
                if (*(char *)((longlong)puVar1 + 0xf) == '\x1d') {
                  uVar35 = uVar37 * 0x27d4eb2f + local_404;
                  uVar35 = (uVar35 >> 0xd ^ uVar35) * 0x4bf19f61;
                  local_4f8._0_4_ =
                       uVar35 >> 0x10 ^ uVar35 ^ (uint)*(byte *)((longlong)puVar1 + 0xb);
                  local_4f8._4_4_ = 0;
                  uVar35 = (local_4f8._0_4_ + 1 >> 0x10 ^ local_4f8._0_4_ + 1 ^ 0x3d) * 9;
                  uVar74 = (uVar35 >> 4 ^ uVar35) * 0x27d4eb2d;
                  uVar74 = uVar74 >> 0xf ^ uVar74;
                  local_4f8._8_24_ = auVar104._8_24_;
                  uVar35 = (local_4f8._0_4_ + 0x12 >> 0x10 ^ local_4f8._0_4_ + 0x12 ^ 0x3d) * 9;
                  uVar35 = (uVar35 >> 4 ^ uVar35) * 0x27d4eb2d;
                  local_520 = CONCAT44(local_520._4_4_,uVar37 << 4);
                  lVar67 = local_5a8 << 0x24;
                  iVar75 = 7;
                  do {
                    puStack_2f0 = (uint *)(((ulonglong)*(ushort *)((longlong)puVar1 + 2) << 0x20) +
                                          0x100000000);
                    puStack_300 = (uint *)((longlong)
                                           (DAT_1804e4dc4 *
                                           *(float *)(&DAT_1804e73d0 + (ulonglong)(uVar74 & 7) * 8))
                                          + local_1d8);
                    lVar39 = (longlong)
                             (DAT_1804e4dc4 *
                             *(float *)(&DAT_1804e73d4 + (ulonglong)(uVar74 & 7) * 8)) + lVar67;
                    local_308 = (byte *)CONCAT71(local_308._1_7_,0x71);
                    uStack_2f8._0_5_ = (undefined5)lVar39;
                    uStack_2f8._5_3_ = (undefined3)((ulonglong)lVar39 >> 0x28);
                    uStack_2e8._0_4_ = 0;
                    uStack_2e8._4_4_ = CONCAT31(uStack_2e8._5_3_,(byte)uVar74 >> 1) & 0xffffff01;
                    uStack_2e0 = 0x3f800000;
                    uStack_2dc = 0xff00;
                    local_2b8 = auVar130._0_16_;
                    uStack_2d4 = auVar130._0_2_;
                    uStack_2d2 = auVar130._2_2_;
                    uStack_2d0 = auVar130._4_4_;
                    uStack_2cc = auVar130._8_2_;
                    uStack_2ca = auVar130._10_2_;
                    uStack_2c8._0_4_ = auVar130._12_4_;
                    uStack_2c8._4_4_ = 0;
                    uStack_2c0 = 0;
                    local_2bc = 1;
                    in_stack_fffffffffffffa00 =
                         (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa00 >> 0x20),
                                           uVar37);
                    in_stack_fffffffffffff9f8 =
                         (undefined8 *)
                         CONCAT44((int)((ulonglong)in_stack_fffffffffffff9f8 >> 0x20),uVar34);
                    in_stack_fffffffffffffa10 =
                         (byte **)CONCAT71((int7)((ulonglong)in_stack_fffffffffffffa10 >> 8),1);
                    in_ZMM3 = ZEXT1664(in_ZMM3._0_16_);
                    in_ZMM4 = ZEXT1664(in_ZMM4._0_16_);
                    auVar130 = ZEXT1664(local_2b8);
                    auVar133 = ZEXT1664(auVar133._0_16_);
                    auVar136 = ZEXT1664(auVar136._0_16_);
                    auVar137 = ZEXT1664(auVar137._0_16_);
                    auVar138 = ZEXT1664(auVar138._0_16_);
                    uStack_2d8 = uVar35 >> 0xf ^ uVar35;
                    cVar31 = FUN_1801092c0(param_1,uVar73,param_3,puVar1,in_stack_fffffffffffff9f8,
                                           in_stack_fffffffffffffa00,&local_308,
                                           in_stack_fffffffffffffa10);
                    bVar77 = iVar75 != 0;
                    iVar75 = iVar75 + -1;
                    if (cVar31 != '\0') break;
                    uVar74 = uVar74 + 1;
                  } while (bVar77);
                  uVar35 = local_4f8._0_4_;
                  iVar75 = 0;
                  do {
                    uVar74 = uVar35 + 0x1f + iVar75;
                    uVar74 = (uVar74 >> 0x10 ^ uVar74 ^ 0x3d) * 9;
                    uVar74 = (uVar74 >> 4 ^ uVar74) * 0x27d4eb2d;
                    uVar74 = uVar74 >> 0xf ^ uVar74;
                    uVar6 = (&DAT_1804e73c0)[uVar74 - (uVar74 / 0xb + (uVar74 / 0xb) * 10)];
                    uVar74 = uVar35 + 0x29 + iVar75;
                    uVar74 = (uVar74 >> 0x10 ^ uVar74 ^ 0x3d) * 9;
                    uVar36 = (uVar74 >> 4 ^ uVar74) * 0x27d4eb2d;
                    uVar74 = uVar35 + 0x29 + iVar75 + 0x11;
                    uVar74 = (uVar74 >> 0x10 ^ uVar74 ^ 0x3d) * 9;
                    uVar74 = (uVar74 >> 4 ^ uVar74) * 0x27d4eb2d;
                    uVar74 = uVar74 >> 0xf ^ uVar74;
                    iVar62 = 0;
                    do {
                      uVar66 = (ulonglong)((uVar36 >> 0xf ^ uVar36) + iVar62 & 7);
                      puStack_2f0 = (uint *)(((ulonglong)*(ushort *)((longlong)puVar1 + 2) << 0x20)
                                            + 0x100000000);
                      puStack_300 = (uint *)((longlong)
                                             (DAT_1804e4dc4 *
                                             *(float *)(&DAT_1804e73d0 + uVar66 * 8)) + local_1d8);
                      lVar39 = (longlong)(DAT_1804e4dc4 * *(float *)(&DAT_1804e73d4 + uVar66 * 8)) +
                               lVar67;
                      local_308 = (byte *)CONCAT71(local_308._1_7_,uVar6);
                      uStack_2f8._0_5_ = (undefined5)lVar39;
                      uStack_2f8._5_3_ = (undefined3)((ulonglong)lVar39 >> 0x28);
                      uStack_2e8._0_4_ = 0;
                      uStack_2e8._4_4_ = CONCAT31(uStack_2e8._5_3_,(char)uVar74) & 0xffffff03;
                      uStack_2e0 = 0x3f800000;
                      uStack_2dc = 0xff00;
                      local_2b8 = auVar130._0_16_;
                      uStack_2d4 = auVar130._0_2_;
                      uStack_2d2 = auVar130._2_2_;
                      uStack_2d0 = auVar130._4_4_;
                      uStack_2cc = auVar130._8_2_;
                      uStack_2ca = auVar130._10_2_;
                      uStack_2c8._0_4_ = auVar130._12_4_;
                      uStack_2c8._4_4_ = 0;
                      uStack_2c0 = 0;
                      local_2bc = 1;
                      in_stack_fffffffffffffa00 =
                           (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa00 >> 0x20),
                                             uVar37);
                      in_stack_fffffffffffff9f8 =
                           (undefined8 *)
                           CONCAT44((int)((ulonglong)in_stack_fffffffffffff9f8 >> 0x20),uVar34);
                      in_stack_fffffffffffffa10 =
                           (byte **)CONCAT71((int7)((ulonglong)in_stack_fffffffffffffa10 >> 8),1);
                      uStack_2d8 = uVar74;
                      cVar31 = FUN_1801092c0(param_1,uVar73,param_3,puVar1,in_stack_fffffffffffff9f8
                                             ,in_stack_fffffffffffffa00,&local_308,
                                             in_stack_fffffffffffffa10);
                      auVar104 = local_4f8;
                      if (cVar31 != '\0') break;
                      bVar77 = iVar62 != 7;
                      iVar62 = iVar62 + 1;
                    } while (bVar77);
                    bVar77 = iVar75 != (uVar35 & 1) + 1;
                    iVar75 = iVar75 + 1;
                  } while (bVar77);
                  iVar75 = local_4f8._0_4_;
                  uVar66 = local_4f8._0_8_ & 0xffffffff;
                  local_4f8._4_4_ = 0;
                  local_4f8._0_4_ = iVar75 + (int)(uVar66 / 3) * -3;
                  local_4f8._8_24_ = auVar104._8_24_;
                  iVar62 = 0;
                  do {
                    uVar35 = iVar75 + 0x47 + iVar62;
                    uVar35 = (uVar35 >> 0x10 ^ uVar35 ^ 0x3d) * 9;
                    uVar35 = (uVar35 >> 4 ^ uVar35) * 0x27d4eb2d;
                    uVar35 = uVar35 >> 0xf ^ uVar35;
                    uVar6 = (&DAT_1804e73c0)[uVar35 - (uVar35 / 0xb + (uVar35 / 0xb) * 10)];
                    uVar35 = iVar75 + 0x51 + iVar62;
                    uVar35 = (uVar35 >> 0x10 ^ uVar35 ^ 0x3d) * 9;
                    uVar74 = (uVar35 >> 4 ^ uVar35) * 0x27d4eb2d;
                    uVar35 = iVar75 + 0x51 + iVar62 + 0x11;
                    uVar35 = (uVar35 >> 0x10 ^ uVar35 ^ 0x3d) * 9;
                    uVar35 = (uVar35 >> 4 ^ uVar35) * 0x27d4eb2d;
                    uVar35 = uVar35 >> 0xf ^ uVar35;
                    iVar60 = 0;
                    do {
                      uVar66 = (ulonglong)((uVar74 >> 0xf ^ uVar74) + iVar60 & 7);
                      puStack_2f0 = (uint *)(((ulonglong)*(ushort *)((longlong)puVar1 + 2) << 0x20)
                                            + 0x100000000);
                      puStack_300 = (uint *)((longlong)
                                             (DAT_1804e4dc4 *
                                             *(float *)(&DAT_1804e7410 + uVar66 * 8)) + local_1d8);
                      lVar39 = (longlong)(DAT_1804e4dc4 * *(float *)(&DAT_1804e7414 + uVar66 * 8)) +
                               lVar67;
                      local_308 = (byte *)CONCAT71(local_308._1_7_,uVar6);
                      uStack_2f8._0_5_ = (undefined5)lVar39;
                      uStack_2f8._5_3_ = (undefined3)((ulonglong)lVar39 >> 0x28);
                      uStack_2e8._0_4_ = 0;
                      uStack_2e8._4_4_ = CONCAT31(uStack_2e8._5_3_,(char)uVar35) & 0xffffff03;
                      uStack_2e0 = 0x3f800000;
                      uStack_2dc = 0xff00;
                      local_2b8 = auVar130._0_16_;
                      uStack_2d4 = auVar130._0_2_;
                      uStack_2d2 = auVar130._2_2_;
                      uStack_2d0 = auVar130._4_4_;
                      uStack_2cc = auVar130._8_2_;
                      uStack_2ca = auVar130._10_2_;
                      uStack_2c8._0_4_ = auVar130._12_4_;
                      uStack_2c8._4_4_ = 0;
                      uStack_2c0 = 0;
                      local_2bc = 1;
                      in_stack_fffffffffffffa08 = &local_308;
                      in_stack_fffffffffffffa00 =
                           (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa00 >> 0x20),
                                             uVar37);
                      in_stack_fffffffffffff9f8 =
                           (undefined8 *)
                           CONCAT44((int)((ulonglong)in_stack_fffffffffffff9f8 >> 0x20),uVar34);
                      in_stack_fffffffffffffa10 =
                           (byte **)((ulonglong)in_stack_fffffffffffffa10 & 0xffffffffffffff00);
                      uStack_2d8 = uVar35;
                      cVar31 = FUN_1801092c0(param_1,uVar73,param_3,puVar1,in_stack_fffffffffffff9f8
                                             ,in_stack_fffffffffffffa00,in_stack_fffffffffffffa08,
                                             in_stack_fffffffffffffa10);
                      if (cVar31 != '\0') break;
                      bVar77 = iVar60 != 7;
                      iVar60 = iVar60 + 1;
                    } while (bVar77);
                    bVar77 = iVar62 != local_4f8._0_4_;
                    iVar62 = iVar62 + 1;
                  } while (bVar77);
                  cVar31 = *(char *)((longlong)puVar1 + 0x11);
                  uVar66 = 0;
                  local_4c0 = 0;
                  if (cVar31 != '\x02') {
                    if (cVar31 == '\x01') {
                      local_4c0 = 1;
                    }
                    else {
                      local_4c0 = (ulonglong)(cVar31 == '\b' ^ 3);
                    }
                  }
                  local_4f8._0_4_ = *(ushort *)((longlong)puVar1 + 2) + 5;
                  do {
                    local_1e0 = uVar66;
                    uVar35 = (int)uVar66 + (int)local_4c0;
                    uVar37 = uVar35 & 3;
                    local_548 = (byte *)CONCAT44(local_548._4_4_,uVar35);
                    uVar74 = -(uVar35 & 1) | 1;
                    local_540 = 0;
                    if (uVar37 < 2) {
                      local_540 = (ulonglong)uVar74;
                    }
                    local_308 = _DAT_1804e7e30;
                    puStack_300 = _UNK_1804e7e38;
                    local_500 = (ulonglong)uVar74;
                    if (uVar37 < 2) {
                      local_500 = 0;
                    }
                    uVar66 = 0;
                    local_588 = (byte *)(CONCAT44(local_588._4_4_,uVar35) & 0xffffffff00000003);
                    do {
                      iVar75 = *(int *)((longlong)&local_308 + uVar66);
                      iVar62 = 1;
                      local_530 = uVar66;
                      do {
                        iVar60 = 0xf - iVar62;
                        if (((ulonglong)local_548 & 1) == 0) {
                          iVar60 = iVar62;
                        }
                        iVar65 = iVar75;
                        if (uVar37 < 2) {
                          iVar65 = iVar60;
                          iVar60 = iVar75;
                        }
                        uVar7 = *(ushort *)((longlong)puVar1 + 2);
                        if (uVar7 + 3 <= (uint)local_4f8._0_4_) {
                          uVar74 = iVar65 + (int)local_1a0;
                          uVar36 = iVar60 + (int)local_520;
                          uVar37 = (int)local_540 + uVar74;
                          uVar35 = uVar36 + (int)local_500;
                          local_578 = CONCAT44(local_578._4_4_,uVar37);
                          local_580 = (double)CONCAT44(local_580._4_4_,uVar35);
                          if (((((uint)local_4a8 <= uVar74) && (uVar36 < (uint)local_4a0)) &&
                              ((uint)local_4b8 <= uVar36)) && (uVar74 < (uint)local_4b0)) {
                            local_508 = CONCAT44(local_508._4_4_,uVar37 >> 5);
                            local_56c = uVar35 >> 5;
                            local_1d0 = CONCAT71(local_1d0._1_7_,
                                                 (uVar37 < (uint)local_4b0 &&
                                                 uVar35 < (uint)local_4a0) &&
                                                 (uint)local_4b8 <= uVar35);
                            uVar37 = local_4f8._0_4_;
                            do {
                              uVar35 = *(uint *)(param_1 + 4);
                              uVar66 = (ulonglong)(uVar74 >> 5) % (ulonglong)uVar35;
                              uVar40 = (ulonglong)(uVar36 >> 5) % (ulonglong)uVar35;
                              puVar63 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar40 * 0x90d20 +
                                                 0x18 + uVar66 * 0x90d20 +
                                                        *(longlong *)(param_1 + 0xb0));
                              uVar59 = uVar37 - *puVar63;
                              if ((*puVar63 <= uVar37) &&
                                 (uVar59 < (uint)(*(int *)(param_1 + 8) << 5))) {
                                lVar67 = *(longlong *)(param_1 + 0x10);
                                lVar39 = *(longlong *)(param_1 + 0x18) * lVar67;
                                if (*(int *)(*(longlong *)(param_1 + 0x30) + uVar66 * 4 +
                                             uVar40 * lVar67 * 4 +
                                            (ulonglong)(uVar59 >> 5) * lVar39 * 4) == -1) {
                                  in_stack_fffffffffffff9f8 =
                                       (undefined8 *)
                                       CONCAT44((int)((ulonglong)in_stack_fffffffffffff9f8 >> 0x20),
                                                uVar37);
                                  FUN_1800e04f0(param_1,&local_468,uVar74,uVar36,
                                                in_stack_fffffffffffff9f8);
                                  uVar35 = (uint)local_468._3_1_;
                                }
                                else {
                                  uVar66 = (ulonglong)uVar36 % (ulonglong)(uVar35 << 5);
                                  uVar40 = (ulonglong)uVar74 % (ulonglong)(uVar35 << 5);
                                  uVar68 = 0;
                                  if (((uVar66 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5)) &&
                                      (uVar68 = 0, uVar40 < (ulonglong)(lVar67 << 5))) &&
                                     ((ulonglong)uVar59 <
                                      (ulonglong)(*(longlong *)(param_1 + 0x20) << 5))) {
                                    uVar55 = (ulonglong)
                                             *(uint *)(*(longlong *)(param_1 + 0x30) +
                                                       (uVar40 >> 5) * 4 +
                                                       (uVar66 >> 5) * lVar67 * 4 +
                                                      lVar39 * (ulonglong)(uVar59 >> 5) * 4);
                                    puVar63 = local_4d8;
                                    if (uVar55 != 0xffffffff) {
                                      puVar63 = (uint *)(((ulonglong)((uVar59 & 0x1f) << 10) |
                                                         (ulonglong)(((uint)uVar66 & 0x1f) << 5) |
                                                         (ulonglong)((uint)uVar40 & 0x1f) |
                                                         uVar55 << 0xf) * 4 +
                                                        *(longlong *)(param_1 + 0x28));
                                    }
                                    uVar68 = *puVar63;
                                  }
                                  uVar35 = uVar68 >> 0x18;
                                  bVar45 = (byte)(uVar68 >> 0x18);
                                  if ((uVar37 < 0x1f5) && ((bVar45 == 0 || (uVar35 == 0x14))))
                                  goto LAB_1800ff652;
                                  local_468._0_1_ = (byte)uVar68;
                                  local_468._1_1_ = (undefined1)(uVar68 >> 8);
                                  local_468._2_1_ = (undefined1)(uVar68 >> 0x10);
                                  local_468._3_1_ = bVar45;
                                }
                                if ((0x14 < local_468._3_1_) ||
                                   ((0x100403U >> (uVar35 & 0x1f) & 1) == 0)) {
                                  if (((uint)local_4a8 <= (uint)local_578) &&
                                     ((char)local_1d0 != '\0')) {
                                    uVar35 = *(uint *)(param_1 + 4);
                                    uVar66 = (local_508 & 0xffffffff) % (ulonglong)uVar35;
                                    puVar63 = (uint *)(*(longlong *)(param_1 + 0xb8) *
                                                       ((ulonglong)local_56c % (ulonglong)uVar35) *
                                                       0x90d20 + 0x18 +
                                                      uVar66 * 0x90d20 +
                                                      *(longlong *)(param_1 + 0xb0));
                                    uVar59 = uVar37 - *puVar63;
                                    if ((*puVar63 <= uVar37) &&
                                       (uVar59 < (uint)(*(int *)(param_1 + 8) << 5))) {
                                      lVar67 = *(longlong *)(param_1 + 0x10);
                                      lVar39 = *(longlong *)(param_1 + 0x18) * lVar67;
                                      if (*(int *)(uVar66 * 4 + *(longlong *)(param_1 + 0x30) +
                                                   ((ulonglong)local_56c % (ulonglong)uVar35) *
                                                   lVar67 * 4 +
                                                  (ulonglong)(uVar59 >> 5) * lVar39 * 4) == -1) {
                                        in_stack_fffffffffffff9f8 =
                                             (undefined8 *)
                                             CONCAT44((int)((ulonglong)in_stack_fffffffffffff9f8 >>
                                                           0x20),uVar37);
                                        FUN_1800e04f0(param_1,&local_3f8,local_578 & 0xffffffff,
                                                      (ulonglong)local_580 & 0xffffffff,
                                                      in_stack_fffffffffffff9f8);
                                        cVar31 = local_3f8._3_1_;
                                      }
                                      else {
                                        cVar31 = '\0';
                                        uVar66 = ((ulonglong)local_580 & 0xffffffff) %
                                                 (ulonglong)(uVar35 << 5);
                                        uVar40 = (local_578 & 0xffffffff) % (ulonglong)(uVar35 << 5)
                                        ;
                                        if ((uVar66 < (ulonglong)
                                                      (*(longlong *)(param_1 + 0x18) << 5)) &&
                                           (cVar31 = '\0', uVar40 < (ulonglong)(lVar67 << 5))) {
                                          if ((ulonglong)uVar59 <
                                              (ulonglong)(*(longlong *)(param_1 + 0x20) << 5)) {
                                            uVar55 = (ulonglong)
                                                     *(uint *)((uVar40 >> 5) * 4 +
                                                               *(longlong *)(param_1 + 0x30) +
                                                               (uVar66 >> 5) * lVar67 * 4 +
                                                              lVar39 * (ulonglong)(uVar59 >> 5) * 4)
                                            ;
                                            puVar63 = local_4d8;
                                            if (uVar55 != 0xffffffff) {
                                              puVar63 = (uint *)(((ulonglong)((uVar59 & 0x1f) << 10)
                                                                 | (ulonglong)
                                                                   (((uint)uVar66 & 0x1f) << 5) |
                                                                   (ulonglong)((uint)uVar40 & 0x1f)
                                                                   | uVar55 << 0xf) * 4 +
                                                                *(longlong *)(param_1 + 0x28));
                                            }
                                            cVar31 = *(char *)((longlong)puVar63 + 3);
                                          }
                                          else {
                                            cVar31 = '\0';
                                          }
                                        }
                                        if ((uVar37 < 0x1f5) &&
                                           ((cVar31 == '\0' || (cVar31 == '\x14'))))
                                        goto LAB_1800ff652;
                                      }
                                      if ((cVar31 != '\0') && (cVar31 != '\x14'))
                                      goto LAB_1800ff652;
                                    }
                                    uVar68 = uVar37 + 1;
                                    uVar35 = *(uint *)(param_1 + 4);
                                    uVar66 = (local_508 & 0xffffffff) % (ulonglong)uVar35;
                                    uVar59 = *(uint *)(*(longlong *)(param_1 + 0xb8) *
                                                       ((ulonglong)local_56c % (ulonglong)uVar35) *
                                                       0x90d20 + 0x18 +
                                                      uVar66 * 0x90d20 +
                                                      *(longlong *)(param_1 + 0xb0));
                                    if ((uVar59 <= uVar68) &&
                                       (uVar59 = (uVar37 - uVar59) + 1,
                                       uVar59 < (uint)(*(int *)(param_1 + 8) << 5))) {
                                      local_400 = *(ulonglong *)(param_1 + 0x30);
                                      lVar67 = *(longlong *)(param_1 + 0x10);
                                      lVar39 = *(longlong *)(param_1 + 0x18) * lVar67;
                                      local_510 = uVar68;
                                      if (*(int *)(((ulonglong)local_56c % (ulonglong)uVar35) *
                                                   lVar67 * 4 + local_400 + uVar66 * 4 +
                                                  (ulonglong)(uVar59 >> 5) * lVar39 * 4) == -1) {
                                        in_stack_fffffffffffff9f8 =
                                             (undefined8 *)
                                             CONCAT44((int)((ulonglong)in_stack_fffffffffffff9f8 >>
                                                           0x20),uVar68);
                                        FUN_1800e04f0(param_1,&local_3f8,local_578 & 0xffffffff,
                                                      (ulonglong)local_580 & 0xffffffff,
                                                      in_stack_fffffffffffff9f8);
                                        cVar31 = local_3f8._3_1_;
                                      }
                                      else {
                                        uVar66 = ((ulonglong)local_580 & 0xffffffff) %
                                                 (ulonglong)(uVar35 << 5);
                                        uVar40 = (local_578 & 0xffffffff) % (ulonglong)(uVar35 << 5)
                                        ;
                                        if (((uVar66 < (ulonglong)
                                                       (*(longlong *)(param_1 + 0x18) << 5)) &&
                                            (uVar40 < (ulonglong)(lVar67 << 5))) &&
                                           ((ulonglong)uVar59 <
                                            (ulonglong)(*(longlong *)(param_1 + 0x20) << 5))) {
                                          uVar55 = (ulonglong)
                                                   *(uint *)(local_400 + (uVar40 >> 5) * 4 +
                                                             (uVar66 >> 5) * lVar67 * 4 +
                                                            lVar39 * (ulonglong)(uVar59 >> 5) * 4);
                                          puVar63 = local_4d8;
                                          if (uVar55 != 0xffffffff) {
                                            puVar63 = (uint *)(((ulonglong)((uVar59 & 0x1f) << 10) |
                                                               (ulonglong)
                                                               (((uint)uVar66 & 0x1f) << 5) |
                                                               (ulonglong)((uint)uVar40 & 0x1f) |
                                                               uVar55 << 0xf) * 4 +
                                                              *(longlong *)(param_1 + 0x28));
                                          }
                                          cVar31 = *(char *)((longlong)puVar63 + 3);
                                        }
                                        else {
                                          cVar31 = '\0';
                                        }
                                        if ((uVar68 < 0x1f5) &&
                                           ((cVar31 == '\0' || (cVar31 == '\x14'))))
                                        goto LAB_1800ff652;
                                      }
                                      if ((cVar31 != '\0') && (cVar31 != '\x14'))
                                      goto LAB_1800ff652;
                                    }
                                  }
                                  puVar141 = (undefined8 *)
                                             CONCAT44(uStack_2e8._4_4_,(undefined4)uStack_2e8);
                                  dVar82 = (double)uVar36;
                                  if ((uint)local_588 < 2) {
                                    dVar105 = auVar136._0_8_ + dVar82;
                                    if (((ulonglong)local_548 & 1) == 0) {
                                      dVar82 = (double)uVar74 + DAT_1804e1580 + DAT_1804e7e48;
                                    }
                                    else {
                                      dVar82 = (double)uVar74 + DAT_1804e7e40;
                                    }
                                  }
                                  else {
                                    dVar105 = dVar82 + DAT_1804e1580 + DAT_1804e7e48;
                                    if (((ulonglong)local_548 & 1) != 0) {
                                      dVar105 = dVar82 + DAT_1804e7e40;
                                    }
                                    dVar82 = auVar136._0_8_ + (double)uVar74;
                                  }
                                  uVar35 = DAT_1804e4738;
                                  if ((((uint)local_588 != 0) &&
                                      (uVar35 = DAT_1804e4650, (uint)local_588 != 1)) &&
                                     (uVar35 = 0, (uint)local_588 != 2)) {
                                    uVar35 = DAT_1804e45b0;
                                  }
                                  uVar66 = (ulonglong)(dVar82 * DAT_1804e7e50);
                                  uVar66 = (longlong)(dVar82 * DAT_1804e7e50 - DAT_1804e1a50) &
                                           (longlong)uVar66 >> 0x3f | uVar66;
                                  param_4 = local_538;
                                  if ((((local_180 <= uVar66) &&
                                       (uVar40 = (ulonglong)(dVar105 * DAT_1804e7e50),
                                       uVar40 = (longlong)(dVar105 * DAT_1804e7e50 - DAT_1804e1a50)
                                                & (longlong)uVar40 >> 0x3f | uVar40,
                                       local_188 <= uVar40)) && (uVar66 < local_190)) &&
                                     (uVar40 < local_198)) {
                                    lVar39 = (uVar73 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20
                                             + *(longlong *)(param_1 + 0xb0);
                                    lVar67 = ((param_3 & 0xffffffff) %
                                             (ulonglong)*(uint *)(param_1 + 4)) *
                                             *(longlong *)(param_1 + 0xb8) * 0x90d20;
                                    uVar55 = *(ulonglong *)(lVar67 + 0x80048 + lVar39);
                                    if (uVar55 < 0x2000) {
                                      lVar67 = lVar67 + lVar39;
                                      *(ulonglong *)(lVar67 + 0x80048) = uVar55 + 1;
                                      lVar39 = uVar55 * 0x40;
                                      *(undefined2 *)(lVar67 + 0x48 + lVar39) = 0x53;
                                      *(ulonglong *)(lVar67 + 0x50 + lVar39) = uVar66;
                                      *(ulonglong *)(lVar67 + 0x58 + lVar39) = uVar40;
                                      *(ulonglong *)(lVar67 + 0x60 + lVar39) =
                                           (ulonglong)uVar37 << 0x20;
                                      *(undefined4 *)(lVar67 + 0x68 + lVar39) = 0x3d99999a;
                                      *(uint *)(lVar67 + 0x6c + lVar39) = uVar35;
                                      uVar140 = _UNK_1804e7c58;
                                      puVar1 = (undefined8 *)(lVar67 + 0x70 + lVar39);
                                      *puVar1 = _DAT_1804e7c50;
                                      puVar1[1] = uVar140;
                                      *(undefined1 *)(lVar67 + 0x80 + lVar39) = 1;
                                    }
                                  }
                                  goto LAB_1800fe3c0;
                                }
                              }
LAB_1800ff652:
                              if (uVar37 - uVar7 == 3) break;
                              uVar37 = uVar37 - 1;
                            } while( true );
                          }
                        }
                        puVar141 = (undefined8 *)CONCAT44(uStack_2e8._4_4_,(undefined4)uStack_2e8);
                        iVar62 = iVar62 + 1;
                        uVar37 = (uint)local_588;
                      } while (iVar62 != 8);
                      uVar66 = local_530 + 4;
                    } while (uVar66 != 0x10);
                    uVar37 = (int)local_1e0 + 1;
                    uVar66 = (ulonglong)uVar37;
                    param_4 = local_538;
                  } while (uVar37 != 4);
                }
                else if ((*(char *)((longlong)puVar1 + 0xf) == '\0') &&
                        ((*(byte *)((longlong)puVar1 + 5) & 4) != 0)) {
                  uStack_456 = auVar130._4_3_;
                  uStack_453 = auVar130._7_3_;
                  iStack_450 = auVar130._10_6_;
                  local_468._2_1_ = auVar130[0];
                  local_468._3_1_ = auVar130[1];
                  local_468._4_4_ = auVar130._2_4_;
                  uStack_460 = auVar130._6_6_;
                  uStack_45a = auVar130._12_2_;
                  uStack_458 = auVar130._14_2_;
                  puVar63 = (uint *)(((ulonglong)*(ushort *)((longlong)puVar1 + 2) << 0x20) +
                                    0x100000000);
                  uVar66 = local_5a8 << 0x24;
                  lVar67 = uVar66 + 0x800000000;
                  local_308 = (byte *)CONCAT71(local_308._1_7_,0x1b);
                  puStack_300 = local_1e8;
                  uStack_2f8._0_5_ = (undefined5)lVar67;
                  uStack_2f8._5_3_ = (undefined3)((ulonglong)lVar67 >> 0x28);
                  uStack_2e8._0_4_ = 0;
                  uStack_2e8._4_4_ = 0;
                  uStack_2e0 = 0x3f800000;
                  uStack_2dc = 0xff00;
                  uStack_2da = CONCAT11(local_468._1_1_,(byte)local_468);
                  uStack_2c8._0_4_ = auVar130._4_4_;
                  uStack_2c8._4_4_ = auVar130._8_4_;
                  uStack_2c0 = auVar130._12_4_;
                  uStack_2d8 = (uint)(CONCAT44(local_468._4_4_,
                                               CONCAT13(local_468._3_1_,
                                                        CONCAT12(local_468._2_1_,uStack_2da))) >>
                                     0x10);
                  uStack_2d4 = auVar130._4_2_;
                  uStack_2d2 = auVar130._6_2_;
                  local_2bc = 1;
                  in_stack_fffffffffffffa08 = &local_308;
                  in_stack_fffffffffffffa00 =
                       (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa00 >> 0x20),uVar37)
                  ;
                  in_stack_fffffffffffff9f8 =
                       (undefined8 *)
                       CONCAT44((int)((ulonglong)in_stack_fffffffffffff9f8 >> 0x20),uVar34);
                  in_stack_fffffffffffffa10 =
                       (byte **)((ulonglong)in_stack_fffffffffffffa10 & 0xffffffffffffff00);
                  in_ZMM3 = ZEXT1664(in_ZMM3._0_16_);
                  in_ZMM4 = ZEXT1664(in_ZMM4._0_16_);
                  auVar130 = ZEXT1664(auVar128);
                  auVar133 = ZEXT1664(auVar133._0_16_);
                  auVar136 = ZEXT1664(auVar136._0_16_);
                  auVar137 = ZEXT1664(auVar137._0_16_);
                  auVar138 = ZEXT1664(auVar138._0_16_);
                  puStack_2f0 = puVar63;
                  uStack_2d0 = uStack_2c8._4_4_;
                  uStack_2cc = uStack_45a;
                  uStack_2ca = uStack_458;
                  local_2b8 = auVar128;
                  cVar31 = FUN_1801092c0(param_1,uVar73,param_3,puVar1,in_stack_fffffffffffff9f8,
                                         in_stack_fffffffffffffa00,in_stack_fffffffffffffa08,
                                         in_stack_fffffffffffffa10);
                  if (cVar31 != '\0') {
                    uVar35 = uVar37 * 0x27d4eb2f + local_404;
                    uVar35 = (uVar35 >> 0xd ^ uVar35) * 0x4bf19f61;
                    uVar74 = uVar35 >> 0x10 ^ uVar35;
                    uStack_556 = auVar130._4_4_;
                    uStack_552 = auVar130._8_2_;
                    uStack_550 = auVar130._10_6_;
                    local_568._2_1_ = auVar130[0];
                    local_568._3_1_ = auVar130[1];
                    fStack_564 = auVar130._2_4_;
                    fStack_560 = auVar130._6_4_;
                    uStack_55c = auVar130._10_2_;
                    uStack_55a = auVar130._12_2_;
                    uStack_558 = auVar130._14_2_;
                    uStack_3a8 = auVar130._0_4_;
                    uStack_3a4 = auVar130._4_8_;
                    uStack_39c = auVar130._12_4_;
                    uVar35 = (uVar35 ^ 0x3d) * 9;
                    uVar35 = (uVar35 >> 4 ^ uVar35) * 0x27d4eb2d;
                    local_3f0 = local_160;
                    local_3d8._5_3_ = (uint3)((ulonglong)local_3d8 >> 0x28);
                    local_3d8._0_5_ = 0x100000000;
                    local_3d0 = 0x3f800000;
                    local_3cc = 0xff00;
                    uStack_3c2 = auVar130._6_6_;
                    uStack_3b4 = auVar130._8_8_;
                    uStack_3ba = (undefined6)(CONCAT44(uStack_556,uStack_39c) >> 0x10);
                    uStack_3ca = (undefined6)
                                 CONCAT44(fStack_564,
                                          CONCAT13(local_568._3_1_,
                                                   CONCAT12(local_568._2_1_,(undefined2)local_568)))
                    ;
                    uStack_3c4 = auVar130._4_2_;
                    uStack_3bc = uStack_55a;
                    local_3ac = 1;
                    uVar143 = CONCAT44((int)((ulonglong)in_stack_fffffffffffffa00 >> 0x20),uVar37);
                    local_4f8._0_8_ = lVar67;
                    uVar140 = CONCAT44((int)((ulonglong)in_stack_fffffffffffff9f8 >> 0x20),uVar34);
                    uVar40 = (ulonglong)in_stack_fffffffffffffa10 & 0xffffffffffffff00;
                    local_3e8 = lVar67;
                    local_3e0 = puVar63;
                    local_3f8._0_1_ = (&DAT_1804e7450)[(uVar35 >> 0xf ^ uVar35) % 3];
                    FUN_1801092c0(param_1,uVar73,param_3,puVar1,uVar140,uVar143,&local_3f8,uVar40);
                    uStack_556 = auVar130._4_4_;
                    uStack_552 = auVar130._8_2_;
                    uStack_550 = auVar130._10_6_;
                    local_568._2_1_ = auVar130[0];
                    local_568._3_1_ = auVar130[1];
                    fStack_564 = auVar130._2_4_;
                    fStack_560 = auVar130._6_4_;
                    uStack_55c = auVar130._10_2_;
                    uStack_55a = auVar130._12_2_;
                    uStack_558 = auVar130._14_2_;
                    uStack_3a8 = auVar130._0_4_;
                    uStack_3a4 = auVar130._4_8_;
                    uStack_39c = auVar130._12_4_;
                    uVar35 = (uVar74 + 1 >> 0x10 ^ uVar74 + 1 ^ 0x3d) * 9;
                    uVar35 = (uVar35 >> 4 ^ uVar35) * 0x27d4eb2d;
                    local_3f8._0_1_ = (&DAT_1804e7450)[(uVar35 >> 0xf ^ uVar35) % 3];
                    local_3e8 = uVar66 | 0x480000000;
                    local_3f0 = local_1e8;
                    local_3d8._0_5_ = 0x200000000;
                    local_3d0 = 0x3f800000;
                    local_3cc = 0xff00;
                    uStack_3c2 = auVar130._6_6_;
                    uStack_3b4 = auVar130._8_8_;
                    uStack_3ba = (undefined6)(CONCAT44(uStack_556,uStack_39c) >> 0x10);
                    uStack_3ca = (undefined6)
                                 CONCAT44(fStack_564,
                                          CONCAT13(local_568._3_1_,
                                                   CONCAT12(local_568._2_1_,(undefined2)local_568)))
                    ;
                    uStack_3c4 = auVar130._4_2_;
                    uStack_3bc = uStack_55a;
                    local_3ac = 1;
                    uVar143 = CONCAT44((int)((ulonglong)uVar143 >> 0x20),uVar37);
                    uVar140 = CONCAT44((int)((ulonglong)uVar140 >> 0x20),uVar34);
                    uVar40 = uVar40 & 0xffffffffffffff00;
                    local_3e0 = puVar63;
                    FUN_1801092c0(param_1,uVar73,param_3 & 0xffffffff,puVar1,uVar140,uVar143,
                                  &local_3f8,uVar40);
                    uStack_556 = auVar130._4_4_;
                    uStack_552 = auVar130._8_2_;
                    uStack_550 = auVar130._10_6_;
                    local_568._2_1_ = auVar130[0];
                    local_568._3_1_ = auVar130[1];
                    fStack_564 = auVar130._2_4_;
                    fStack_560 = auVar130._6_4_;
                    uStack_55c = auVar130._10_2_;
                    uStack_55a = auVar130._12_2_;
                    uStack_558 = auVar130._14_2_;
                    uStack_3a8 = auVar130._0_4_;
                    uStack_3a4 = auVar130._4_8_;
                    uStack_39c = auVar130._12_4_;
                    uVar35 = (uVar74 + 2 >> 0x10 ^ uVar74 + 2 ^ 0x3d) * 9;
                    uVar35 = (uVar35 >> 4 ^ uVar35) * 0x27d4eb2d;
                    local_3f8._0_1_ = (&DAT_1804e7450)[(uVar35 >> 0xf ^ uVar35) % 3];
                    local_3f0 = local_168;
                    local_3e8 = local_4f8._0_8_;
                    local_3d8._0_5_ = 0x300000000;
                    local_3d0 = 0x3f800000;
                    local_3cc = 0xff00;
                    uStack_3c2 = auVar130._6_6_;
                    uStack_3b4 = auVar130._8_8_;
                    uStack_3ba = (undefined6)(CONCAT44(uStack_556,uStack_39c) >> 0x10);
                    uStack_3ca = (undefined6)
                                 CONCAT44(fStack_564,
                                          CONCAT13(local_568._3_1_,
                                                   CONCAT12(local_568._2_1_,(undefined2)local_568)))
                    ;
                    uStack_3c4 = auVar130._4_2_;
                    uStack_3bc = uStack_55a;
                    local_3ac = 1;
                    uVar143 = CONCAT44((int)((ulonglong)uVar143 >> 0x20),uVar37);
                    uVar140 = CONCAT44((int)((ulonglong)uVar140 >> 0x20),uVar34);
                    uVar40 = uVar40 & 0xffffffffffffff00;
                    local_3e0 = puVar63;
                    FUN_1801092c0(param_1,uVar73,param_3 & 0xffffffff,puVar1,uVar140,uVar143,
                                  &local_3f8,uVar40);
                    uStack_556 = auVar130._4_4_;
                    uStack_552 = auVar130._8_2_;
                    uStack_550 = auVar130._10_6_;
                    local_568._2_1_ = auVar130[0];
                    local_568._3_1_ = auVar130[1];
                    fStack_564 = auVar130._2_4_;
                    fStack_560 = auVar130._6_4_;
                    uStack_55c = auVar130._10_2_;
                    uStack_55a = auVar130._12_2_;
                    uStack_558 = auVar130._14_2_;
                    uStack_3a8 = auVar130._0_4_;
                    uStack_3a4 = auVar130._4_8_;
                    uStack_39c = auVar130._12_4_;
                    uVar35 = (uVar74 + 3 >> 0x10 ^ uVar74 + 3 ^ 0x3d) * 9;
                    uVar35 = (uVar35 >> 4 ^ uVar35) * 0x27d4eb2d;
                    local_3e8 = uVar66 | 0xb80000000;
                    local_3f8._0_4_ =
                         CONCAT31(local_3f8._1_3_,(&DAT_1804e7450)[(uVar35 >> 0xf ^ uVar35) % 3]);
                    local_3f0 = local_1e8;
                    local_3d8 = (ulonglong)local_3d8._5_3_ << 0x28;
                    local_3d0 = 0x3f800000;
                    local_3cc = 0xff00;
                    uStack_3c2 = auVar130._6_6_;
                    auVar10._8_2_ = uStack_552;
                    auVar10._0_8_ = CONCAT44(uStack_556,uStack_39c);
                    auVar10._10_6_ = uStack_550;
                    uStack_3ba = (undefined6)(CONCAT44(uStack_556,uStack_39c) >> 0x10);
                    uStack_3b4 = auVar10._8_8_;
                    uStack_3ca = (undefined6)
                                 CONCAT44(fStack_564,
                                          CONCAT13(local_568._3_1_,
                                                   CONCAT12(local_568._2_1_,(undefined2)local_568)))
                    ;
                    uStack_3c4 = auVar130._4_2_;
                    uStack_3bc = uStack_55a;
                    local_3ac = 1;
                    in_stack_fffffffffffffa08 = (byte **)&local_3f8;
                    in_stack_fffffffffffffa00 =
                         (byte **)CONCAT44((int)((ulonglong)uVar143 >> 0x20),uVar37);
                    in_stack_fffffffffffff9f8 =
                         (undefined8 *)CONCAT44((int)((ulonglong)uVar140 >> 0x20),uVar34);
                    in_stack_fffffffffffffa10 = (byte **)(uVar40 & 0xffffffffffffff00);
                    local_3e0 = puVar63;
                    FUN_1801092c0(param_1,uVar73,param_3,puVar1,in_stack_fffffffffffff9f8,
                                  in_stack_fffffffffffffa00,in_stack_fffffffffffffa08,
                                  in_stack_fffffffffffffa10);
                  }
                  param_4 = local_538;
                  puVar141 = (undefined8 *)CONCAT44(uStack_2e8._4_4_,(undefined4)uStack_2e8);
                }
              }
              else {
                bVar45 = *(byte *)((longlong)puVar1 + 0xf);
                if (((bVar45 < 0x1d) && ((0x1441c002U >> (bVar45 & 0x1f) & 1) != 0)) ||
                   ((cVar31 == '\x01' &&
                    (((bVar45 - 5 < 5 || (bVar45 == 3)) || ((byte)(bVar45 - 10) < 4)))))) {
                  in_ZMM3 = ZEXT1664(in_ZMM3._0_16_);
                  in_ZMM4 = ZEXT1664(in_ZMM4._0_16_);
                  auVar130 = ZEXT1664(auVar128);
                  auVar133 = ZEXT1664(auVar133._0_16_);
                  auVar136 = ZEXT1664(auVar136._0_16_);
                  auVar137 = ZEXT1664(auVar137._0_16_);
                  auVar138 = ZEXT1664(auVar138._0_16_);
                  uStack_2e8 = puVar141;
                  FUN_18010c2e0(&local_3f8,param_4,uVar38,local_5a8);
                  cVar31 = *(char *)((longlong)puVar1 + 0xf);
                  puVar141 = uStack_2e8;
                  if ((cVar31 == '\x1c') && (*(char *)((longlong)puVar1 + 0x15) == '#')) {
                    local_398 = 4;
                    local_394 = 0xf;
LAB_1800ffd23:
                    local_514 = (uVar37 * 0x26b + uVar34) * 0x27d4eb2f;
                    local_4c8 = (uint)(local_5a8 >> 6) & 0x3ffffff;
                    uVar66 = 0;
LAB_1800ffd60:
                    uStack_2e8._4_4_ = (uint)((ulonglong)puVar141 >> 0x20);
                    bVar45 = *(byte *)((longlong)puVar1 + 0xf);
                    uVar35 = (uint)bVar45;
                    uVar74 = (uint)uVar66;
                    if ((uVar74 != local_398 - 1) || (bVar45 != 0x1a)) {
                      bVar46 = (byte)uVar66;
                      uVar36 = 1 << (bVar46 & 0x1f);
                      if ((local_394 >> (uVar74 & 0x1f) & 1) != 0) {
                        local_56c = uVar74 * 4;
                        uVar59 = (ushort)local_3e0 >> ((byte)local_56c & 0x1f) & 0xf;
                        if (3 < uVar74) {
                          uVar59 = 0;
                        }
                        local_4c0 = CONCAT44(local_4c0._4_4_,uVar74 * -0x61c88647);
                        uVar68 = (local_3e0._4_4_ + uVar74 * -0x61c88647) * 0x165667b1 + local_514;
                        uVar68 = (uVar68 >> 0xd ^ uVar68) * 0x4bf19f61;
                        uVar68 = uVar68 >> 0x10 ^ uVar68;
                        local_528 = (ulonglong)uVar68;
                        local_4c4 = uVar36;
                        uStack_2e8 = puVar141;
                        if ((*(char *)((longlong)puVar1 + 0x15) == '\x01') &&
                           (((bVar45 - 5 < 5 || (uVar35 == 3)) || ((byte)(bVar45 - 10) < 4)))) {
                          bVar77 = local_392 == 7;
                          bVar78 = (local_392 & 0xfe) == 8;
                          bVar79 = uVar74 == 0;
                          if ((local_392 < 7) && ((0x68U >> (local_392 & 0x1f) & 1) != 0)) {
                            if ((uVar74 == 0) && (local_398 != 1)) {
                              bVar11 = false;
                              bVar80 = false;
                            }
                            else {
LAB_180100bc9:
                              bVar80 = (uVar68 & 3) != 0;
                              bVar11 = false;
                            }
                          }
                          else {
                            if (uVar74 != 0) goto LAB_180100bc9;
                            bVar11 = true;
                            bVar80 = false;
                          }
                          lVar39 = (uVar73 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                                   *(longlong *)(param_1 + 0xb0);
                          lVar67 = ((param_3 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) *
                                   *(longlong *)(param_1 + 0xb8) * 0x90d20;
                          local_588 = *(byte **)(lVar67 + 0x8b058 + lVar39);
                          if (bVar79 && (bVar77 || bVar78)) {
                            if ((local_3d0 & 0xff) == 1) {
                              iVar75 = 3;
                            }
                            else if ((local_3d0 & 0xff) == 2) {
                              iVar75 = 1;
                            }
                            else {
                              iVar75 = (uint)((char)local_3d0 == '\x04') * 2;
                            }
                            iVar62 = 0;
                            do {
                              uStack_2e8._0_4_ = 0;
                              uStack_2e0 = 0x3f800000;
                              uStack_2dc = 0xff00;
                              local_2b8 = auVar130._0_16_;
                              uStack_2c8._0_4_ = auVar130._4_4_;
                              uStack_2c8._4_4_ = auVar130._8_4_;
                              uStack_2c0 = auVar130._12_4_;
                              uStack_2d8 = auVar130._0_4_;
                              uStack_2d4 = auVar130._4_2_;
                              uStack_2d2 = auVar130._6_2_;
                              uStack_2cc = auVar130._12_2_;
                              uStack_2ca = auVar130._14_2_;
                              local_2bc = 1;
                              local_308 = (byte *)CONCAT71(local_308._1_7_,100);
                              uStack_2e8._4_4_ =
                                   CONCAT31((int3)(uStack_2e8._4_4_ >> 8),(char)(iVar75 + iVar62)) &
                                   0xffffff03;
                              puStack_2f0 = (uint *)((ulonglong)
                                                     ((int)local_3f0 + ((ushort)local_3e0 & 0xf) + 1
                                                     ) << 0x20);
                              puStack_300 = (uint *)((longlong)
                                                     ((float)(int)*(undefined8 *)
                                                                   (&DAT_1804e7460 +
                                                                   (ulonglong)(iVar75 + iVar62 & 3)
                                                                   * 8) * DAT_1804e45b4 *
                                                     DAT_1804e4dc4) +
                                                     ((ulonglong)((uint)local_3f8 + 8) << 0x20) +
                                                    0x80000000);
                              lVar51 = (longlong)
                                       ((float)(int)((ulonglong)
                                                     *(undefined8 *)
                                                      (&DAT_1804e7460 +
                                                      (ulonglong)(iVar75 + iVar62 & 3) * 8) >> 0x20)
                                        * DAT_1804e45b4 * DAT_1804e4dc4) +
                                       ((ulonglong)(local_3f8._4_4_ + 8) << 0x20) + 0x80000000;
                              uStack_2f8._0_5_ = (undefined5)lVar51;
                              uStack_2f8._5_3_ = (undefined3)((ulonglong)lVar51 >> 0x28);
                              auVar130 = ZEXT1664(in_ZMM3._0_16_);
                              auVar129 = ZEXT1664(in_ZMM4._0_16_);
                              auVar135 = ZEXT1664(local_2b8);
                              auVar133 = ZEXT1664(auVar133._0_16_);
                              auVar136 = ZEXT1664(auVar136._0_16_);
                              auVar137 = ZEXT1664(auVar137._0_16_);
                              auVar138 = ZEXT1664(auVar138._0_16_);
                              uStack_2d0 = uStack_2c8._4_4_;
                              FUN_180111000(&local_308,&local_498);
                              auVar91._8_5_ = (undefined5)uStack_2f8;
                              auVar91._0_8_ = puStack_300;
                              auVar91._13_3_ = uStack_2f8._5_3_;
                              auVar128 = vpblendd_avx2(auVar91,auVar135._0_16_,10);
                              auVar128 = vpor_avx(auVar128,_DAT_1804e7a10);
                              auVar91 = vpsrlq_avx(auVar91,0x20);
                              auVar91 = vpor_avx(auVar91,_DAT_1804e7eb0);
                              auVar91 = vsubpd_avx(auVar91,_DAT_1804e7ec0);
                              dVar82 = (auVar128._0_8_ + auVar91._0_8_) * _DAT_1804e7ed0;
                              dVar105 = (auVar128._8_8_ + auVar91._8_8_) * _UNK_1804e7ed8;
                              auVar128._4_4_ = uStack_494;
                              auVar128._0_4_ = local_498;
                              auVar128._8_8_ = 0;
                              auVar128 = vcvtps2pd_avx(auVar128);
                              auVar104._0_8_ =
                                   (double)((ulonglong)auVar128._0_8_ ^ DAT_1804e1718) *
                                   DAT_1804e15c8 + dVar82 + _DAT_1804e7f20;
                              auVar104._8_8_ =
                                   (double)((ulonglong)auVar128._8_8_ ^ DAT_1804e1718) *
                                   DAT_1804e15c8 + dVar105 + _UNK_1804e7f28;
                              auVar104._16_8_ =
                                   auVar128._0_8_ * DAT_1804e15c8 + dVar82 + _UNK_1804e7f30;
                              auVar104._24_8_ =
                                   auVar128._8_8_ * DAT_1804e15c8 + dVar105 + _UNK_1804e7f38;
                              auVar104 = vroundpd_avx(auVar104,9);
                              auVar128 = vshufpd_avx(auVar104._16_16_,auVar104._16_16_,1);
                              auVar114._8_8_ = 0;
                              auVar114._0_8_ = (longlong)auVar128._0_8_;
                              auVar121._8_8_ = 0;
                              auVar121._0_8_ = (longlong)auVar104._16_8_;
                              auVar128 = vpunpcklqdq_avx(auVar121,auVar114);
                              auVar91 = vshufpd_avx(auVar104._0_16_,auVar104._0_16_,1);
                              auVar92._8_8_ = 0;
                              auVar92._0_8_ = (longlong)auVar91._0_8_;
                              auVar122._8_8_ = 0;
                              auVar122._0_8_ = (longlong)auVar104._0_8_;
                              auVar91 = vpunpcklqdq_avx(auVar122,auVar92);
                              auVar91 = ZEXT116(0) * auVar128 | ZEXT116(1) * auVar91;
                              auVar128 = ZEXT116(1) * auVar128;
                              local_4f8._16_16_ = auVar128;
                              local_4f8._0_16_ = auVar91;
                              local_468._0_1_ = auVar91[0];
                              local_468._1_1_ = auVar91[1];
                              local_468._2_1_ = auVar91[2];
                              local_468._3_1_ = auVar91[3];
                              local_468._4_4_ = auVar91._4_4_;
                              uStack_460 = auVar91._8_6_;
                              uStack_45a = auVar91._14_2_;
                              uStack_458 = auVar128._0_2_;
                              uStack_456 = auVar128._2_3_;
                              uStack_453 = auVar128._5_3_;
                              iStack_450 = auVar128._8_6_;
                              uStack_44a = auVar128._14_2_;
                              in_stack_fffffffffffffa00 = (byte **)&local_468;
                              in_stack_fffffffffffff9f8 =
                                   (undefined8 *)
                                   ((ulonglong)in_stack_fffffffffffff9f8 & 0xffffffff00000000);
                              in_ZMM3 = ZEXT1664(auVar130._0_16_);
                              in_ZMM4 = ZEXT1664(auVar129._0_16_);
                              auVar130 = ZEXT1664(auVar135._0_16_);
                              auVar133 = ZEXT1664(auVar133._0_16_);
                              auVar136 = ZEXT1664(auVar136._0_16_);
                              auVar137 = ZEXT1664(auVar137._0_16_);
                              auVar138 = ZEXT1664(auVar138._0_16_);
                              cVar31 = FUN_180103ba0(&local_3f8,puVar1,uVar38,local_5a8,
                                                     in_stack_fffffffffffff9f8,
                                                     in_stack_fffffffffffffa00);
                              if (cVar31 == '\0') {
                                local_568._0_2_ = local_4f8._0_2_;
                                local_568._2_1_ = local_4f8[2];
                                local_568._3_1_ = local_4f8[3];
                                fStack_564 = local_4f8._4_4_;
                                fStack_560 = local_4f8._8_4_;
                                uStack_55c = local_4f8._12_2_;
                                uStack_55a = local_4f8._14_2_;
                                uStack_558 = local_4f8._16_2_;
                                uStack_556 = local_4f8._18_4_;
                                uStack_552 = local_4f8._22_2_;
                                uStack_550 = local_4f8._24_6_;
                                uStack_54a = local_4f8._30_2_;
                                in_stack_fffffffffffff9f8 =
                                     (undefined8 *)
                                     CONCAT44((int)((ulonglong)in_stack_fffffffffffff9f8 >> 0x20),
                                              ((ushort)local_3e0 & 0xf) + (int)local_3f0);
                                in_stack_fffffffffffffa00 =
                                     (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa00 >>
                                                            0x20),4);
                                in_ZMM3 = ZEXT1664(in_ZMM3._0_16_);
                                in_ZMM4 = ZEXT1664(in_ZMM4._0_16_);
                                auVar130 = ZEXT1664(auVar130._0_16_);
                                auVar133 = ZEXT1664(auVar133._0_16_);
                                auVar136 = ZEXT1664(auVar136._0_16_);
                                auVar137 = ZEXT1664(auVar137._0_16_);
                                auVar138 = ZEXT1664(auVar138._0_16_);
                                cVar31 = FUN_1801045e0(param_1,uVar73,param_3,&local_568,
                                                       in_stack_fffffffffffff9f8,
                                                       in_stack_fffffffffffffa00);
                                if (cVar31 != '\0') {
                                  local_488 = (byte *)local_4f8._0_8_;
                                  uStack_480 = local_4f8._8_8_;
                                  uStack_478 = local_4f8._16_8_;
                                  uStack_470 = local_4f8._24_8_;
                                  in_stack_fffffffffffffa00 = (byte **)&local_488;
                                  in_stack_fffffffffffff9f8 =
                                       (undefined8 *)
                                       ((ulonglong)in_stack_fffffffffffff9f8 & 0xffffffff00000000);
                                  in_ZMM3 = ZEXT1664(in_ZMM3._0_16_);
                                  in_ZMM4 = ZEXT1664(in_ZMM4._0_16_);
                                  auVar130 = ZEXT1664(auVar130._0_16_);
                                  auVar133 = ZEXT1664(auVar133._0_16_);
                                  auVar136 = ZEXT1664(auVar136._0_16_);
                                  auVar137 = ZEXT1664(auVar137._0_16_);
                                  auVar138 = ZEXT1664(auVar138._0_16_);
                                  cVar31 = FUN_180109ed0(param_1,uVar73,param_3,&local_3f8,
                                                         in_stack_fffffffffffff9f8,
                                                         in_stack_fffffffffffffa00);
                                  if (cVar31 == '\0') {
                                    local_1c0 = local_4f8._0_8_;
                                    uStack_1b8 = local_4f8._8_8_;
                                    uStack_1b0 = local_4f8._16_8_;
                                    uStack_1a8 = local_4f8._24_8_;
                                    in_stack_fffffffffffff9f8 = &local_1c0;
                                    in_ZMM3 = ZEXT1664(in_ZMM3._0_16_);
                                    in_ZMM4 = ZEXT1664(in_ZMM4._0_16_);
                                    auVar130 = ZEXT1664(auVar130._0_16_);
                                    auVar133 = ZEXT1664(auVar133._0_16_);
                                    auVar136 = ZEXT1664(auVar136._0_16_);
                                    auVar137 = ZEXT1664(auVar137._0_16_);
                                    auVar138 = ZEXT1664(auVar138._0_16_);
                                    cVar31 = FUN_18010a320(param_1,uVar73,param_3,&local_3f8,
                                                           in_stack_fffffffffffff9f8);
                                    if (cVar31 != '\0') {
                                      FUN_1800e45e0(param_1,uVar73,param_3,&local_308);
                                      break;
                                    }
                                  }
                                }
                              }
                              iVar62 = iVar62 + 1;
                            } while (iVar62 != 4);
                            uStack_2e8 = (undefined8 *)
                                         CONCAT44(uStack_2e8._4_4_,(undefined4)uStack_2e8);
                            puVar141 = (undefined8 *)
                                       CONCAT44(uStack_2e8._4_4_,(undefined4)uStack_2e8);
                            if (!bVar80) goto LAB_180100c95;
LAB_180101f8e:
                            uVar66 = local_528;
                            uVar145 = (undefined4)((ulonglong)in_stack_fffffffffffffa08 >> 0x20);
                            uVar142 = (undefined4)((ulonglong)in_stack_fffffffffffffa00 >> 0x20);
                            lVar67 = lVar67 + lVar39;
                            lVar39 = lVar67 + 0x88058;
                            pbVar72 = *(byte **)(lVar67 + 0x8b058);
                            lVar67 = (longlong)pbVar72 - (longlong)local_588;
                            uVar35 = (uint)local_528;
                            pbVar70 = local_588;
                            uStack_2e8 = puVar141;
                            if (local_588 <= pbVar72 && lVar67 != 0) {
                              do {
                                if (*(char *)(lVar39 + (longlong)pbVar70 * 0x60) == 'c') {
                                  pauVar44 = (undefined1 (*) [32])
                                             (lVar39 + (longlong)pbVar70 * 0x60);
                                  auVar104 = *pauVar44;
                                  auVar2 = pauVar44[1];
                                  auVar3 = pauVar44[2];
                                  auStack_428 = auVar3._0_12_;
                                  local_41c = auVar3._12_4_;
                                  local_418 = auVar3._16_16_;
                                  uStack_448 = auVar2._0_4_;
                                  uStack_444 = auVar2._4_4_;
                                  uStack_440 = auVar2._8_4_;
                                  uStack_43c = auVar2._12_2_;
                                  uStack_43a = auVar2._14_2_;
                                  auStack_438 = auVar2._16_12_;
                                  uStack_42c = auVar2._28_4_;
                                  local_468._0_1_ = auVar104[0];
                                  local_468._1_1_ = auVar104[1];
                                  local_468._2_1_ = auVar104[2];
                                  local_468._3_1_ = auVar104[3];
                                  local_468._4_4_ = auVar104._4_4_;
                                  uStack_460 = auVar104._8_6_;
                                  uStack_45a = auVar104._14_2_;
                                  uStack_458 = auVar104._16_2_;
                                  uStack_456 = auVar104._18_3_;
                                  uStack_453 = auVar104._21_3_;
                                  iStack_450 = auVar104._24_6_;
                                  uStack_44a = auVar104._30_2_;
                                  uVar36 = (uVar35 + 0x3df >> 0x10 ^ uVar35 + 0x3df ^ 0x3d) * 9;
                                  uVar36 = (uVar36 >> 4 ^ uVar36) * 0x27d4eb2d;
                                  if (((uVar36 >> 0xf ^ uVar36) & 1) != 0) {
                                    local_2b8 = auVar130._0_16_;
                                    puStack_2f0 = auVar130._3_8_;
                                    uStack_2e8._0_4_ = auVar130._11_4_;
                                    puStack_300 = auVar130._0_8_;
                                    uStack_2f8._0_5_ = auVar130._8_5_;
                                    uStack_2f8._5_3_ = auVar130._13_3_;
                                    uStack_2e0 = 0x3f800000;
                                    uStack_2dc = 0xff00;
                                    uStack_2c8._0_4_ = auVar130._4_4_;
                                    uStack_2c8._4_4_ = auVar130._8_4_;
                                    uStack_2c0 = auVar130._12_4_;
                                    uStack_2d8 = auVar130._0_4_;
                                    uStack_2d4 = auVar130._4_2_;
                                    uStack_2d2 = auVar130._6_2_;
                                    uStack_2cc = auVar130._12_2_;
                                    uStack_2ca = auVar130._14_2_;
                                    local_2bc = 1;
                                    local_308 = (byte *)CONCAT71(local_308._1_7_,0x6f);
                                    uStack_2e8._4_4_ =
                                         CONCAT31((int3)((ulonglong)puVar141 >> 0x28),auVar2[4]);
                                    uVar40 = *(ulonglong *)
                                              (&DAT_1804e7460 + (ulonglong)(uStack_444 & 3) * 8);
                                    iVar75 = (int)uVar40;
                                    uVar55 = local_528 & 1;
                                    auVar129 = ZEXT1664(in_ZMM3._0_16_);
                                    auVar135 = ZEXT1664(in_ZMM4._0_16_);
                                    auVar130 = ZEXT1664(local_2b8);
                                    auVar133 = ZEXT1664(auVar133._0_16_);
                                    auVar136 = ZEXT1664(auVar136._0_16_);
                                    auVar137 = ZEXT1664(auVar137._0_16_);
                                    auVar138 = ZEXT1664(auVar138._0_16_);
                                    uStack_2d0 = uStack_2c8._4_4_;
                                    FUN_180111000(&local_468,&local_568);
                                    uVar146 = (undefined4)
                                              ((ulonglong)in_stack_fffffffffffffa10 >> 0x20);
                                    FUN_180111000(&local_308,&local_488);
                                    if (iVar75 == 0) {
                                      fVar106 = (float)CONCAT13(local_568._3_1_,
                                                                CONCAT12(local_568._2_1_,
                                                                         (undefined2)local_568)) +
                                                (float)local_488;
                                      fVar116 = fStack_564 - local_488._4_4_;
                                    }
                                    else {
                                      fVar106 = fStack_564 + local_488._4_4_;
                                      fVar116 = (float)CONCAT13(local_568._3_1_,
                                                                CONCAT12(local_568._2_1_,
                                                                         (undefined2)local_568)) -
                                                (float)local_488;
                                    }
                                    fVar106 = (fVar106 * DAT_1804e16e8 + DAT_1804e4510) *
                                              (float)(int)(-(uint)(uVar55 == 0) | 1);
                                    fVar81 = fVar106;
                                    if (uVar40 >> 0x20 != 0) {
                                      fVar81 = 0.0;
                                    }
                                    if (iVar75 != 0) {
                                      fVar106 = 0.0;
                                    }
                                    in_ZMM4 = ZEXT1664(CONCAT124(auVar135._4_12_,(float)iVar75));
                                    fVar131 = (float)((uint)(float)(int)(uVar40 >> 0x20) ^
                                                     DAT_1804e1400);
                                    auVar132 = ZEXT1664(CONCAT412(auVar129._12_4_ ^ DAT_1804e1400,
                                                                  CONCAT48(auVar129._8_4_ ^
                                                                           DAT_1804e1400,
                                                                           (ulonglong)(uint)fVar131)
                                                                 ));
                                    fVar127 = (float)((uint)(float)iVar75 ^ DAT_1804e1400);
                                    auVar129 = ZEXT1664(CONCAT412(auVar135._12_4_ ^ DAT_1804e1400,
                                                                  CONCAT48(auVar135._8_4_ ^
                                                                           DAT_1804e1400,
                                                                           (ulonglong)(uint)fVar127)
                                                                 ));
                                    fVar131 = fVar131 * fVar116 * DAT_1804e16e8;
                                    in_ZMM3 = ZEXT464((uint)fVar131);
                                    puStack_300 = (uint *)((longlong)
                                                           ((fVar127 * fVar116 * DAT_1804e16e8 +
                                                            fVar106) * DAT_1804e4dc4) +
                                                          CONCAT26(uStack_45a,uStack_460));
                                    lVar67 = (longlong)((fVar131 + fVar81) * DAT_1804e4dc4) +
                                             CONCAT35(uStack_453,CONCAT32(uStack_456,uStack_458));
                                    puStack_2f0 = (uint *)CONCAT26(uStack_44a,iStack_450);
                                    uStack_2f8._0_5_ = (undefined5)lVar67;
                                    uStack_2f8._5_3_ = (undefined3)((ulonglong)lVar67 >> 0x28);
                                    in_stack_fffffffffffffa18 = &local_308;
                                    in_stack_fffffffffffffa10 = (byte **)CONCAT44(uVar146,uVar74);
                                    in_stack_fffffffffffffa08 = (byte **)CONCAT44(uVar145,uVar37);
                                    in_stack_fffffffffffffa00 = (byte **)CONCAT44(uVar142,uVar34);
                                    in_stack_fffffffffffff9f8 = puVar1;
                                    cVar31 = FUN_18010af70(param_1,uVar73,param_3,&local_3f8,puVar1,
                                                           in_stack_fffffffffffffa00,
                                                           in_stack_fffffffffffffa08,
                                                           in_stack_fffffffffffffa10,
                                                           in_stack_fffffffffffffa18);
                                    uVar145 = (undefined4)
                                              ((ulonglong)in_stack_fffffffffffffa08 >> 0x20);
                                    uVar142 = (undefined4)
                                              ((ulonglong)in_stack_fffffffffffffa00 >> 0x20);
                                    uStack_2e8 = (undefined8 *)
                                                 CONCAT44(uStack_2e8._4_4_,(undefined4)uStack_2e8);
                                    if (cVar31 == '\0') {
                                      local_2b8 = auVar130._0_16_;
                                      puStack_2f0 = auVar130._3_8_;
                                      uStack_2e8._0_4_ = auVar130._11_4_;
                                      puStack_300 = auVar130._0_8_;
                                      uStack_2f8._0_5_ = auVar130._8_5_;
                                      uStack_2f8._5_3_ = auVar130._13_3_;
                                      uStack_2e0 = 0x3f800000;
                                      uStack_2dc = 0xff00;
                                      uStack_2c8._0_4_ = auVar130._4_4_;
                                      uStack_2c8._4_4_ = auVar130._8_4_;
                                      uStack_2c0 = auVar130._12_4_;
                                      uStack_2d8 = auVar130._0_4_;
                                      uStack_2d4 = auVar130._4_2_;
                                      uStack_2d2 = auVar130._6_2_;
                                      uStack_2cc = auVar130._12_2_;
                                      uStack_2ca = auVar130._14_2_;
                                      local_2bc = 1;
                                      local_308 = (byte *)CONCAT71(local_308._1_7_,0x6f);
                                      uStack_2e8._4_4_ =
                                           CONCAT31((int3)(uStack_2e8._4_4_ >> 8),
                                                    (undefined1)uStack_444);
                                      uStack_2d0 = uStack_2c8._4_4_;
                                      FUN_180111000(&local_468,&local_568);
                                      uVar146 = (undefined4)
                                                ((ulonglong)in_stack_fffffffffffffa10 >> 0x20);
                                      FUN_180111000(&local_308,&local_488);
                                      if (iVar75 == 0) {
                                        fVar106 = (float)CONCAT13(local_568._3_1_,
                                                                  CONCAT12(local_568._2_1_,
                                                                           (undefined2)local_568)) +
                                                  (float)local_488;
                                        fVar116 = fStack_564 - local_488._4_4_;
                                      }
                                      else {
                                        fVar106 = fStack_564 + local_488._4_4_;
                                        fVar116 = (float)CONCAT13(local_568._3_1_,
                                                                  CONCAT12(local_568._2_1_,
                                                                           (undefined2)local_568)) -
                                                  (float)local_488;
                                      }
                                      fVar106 = (fVar106 * DAT_1804e16e8 + DAT_1804e4510) *
                                                (float)(int)(-(uVar35 & 1) | 1);
                                      fVar81 = fVar106;
                                      if (uVar40 >> 0x20 != 0) {
                                        fVar81 = 0.0;
                                      }
                                      if (iVar75 != 0) {
                                        fVar106 = 0.0;
                                      }
                                      fVar131 = auVar132._0_4_ * fVar116 * DAT_1804e16e8;
                                      in_ZMM3 = ZEXT464((uint)fVar131);
                                      puStack_300 = (uint *)((longlong)
                                                             ((auVar129._0_4_ *
                                                               fVar116 * DAT_1804e16e8 + fVar106) *
                                                             DAT_1804e4dc4) +
                                                            CONCAT26(uStack_45a,uStack_460));
                                      lVar67 = (longlong)((fVar131 + fVar81) * DAT_1804e4dc4) +
                                               CONCAT35(uStack_453,CONCAT32(uStack_456,uStack_458));
                                      puStack_2f0 = (uint *)CONCAT26(uStack_44a,iStack_450);
                                      uStack_2f8._0_5_ = (undefined5)lVar67;
                                      uStack_2f8._5_3_ = (undefined3)((ulonglong)lVar67 >> 0x28);
                                      in_stack_fffffffffffffa18 = &local_308;
                                      in_stack_fffffffffffffa10 = (byte **)CONCAT44(uVar146,uVar74);
                                      in_stack_fffffffffffffa08 = (byte **)CONCAT44(uVar145,uVar37);
                                      in_stack_fffffffffffffa00 = (byte **)CONCAT44(uVar142,uVar34);
                                      in_stack_fffffffffffff9f8 = puVar1;
                                      FUN_18010af70(param_1,uVar73,param_3,&local_3f8,puVar1,
                                                    in_stack_fffffffffffffa00,
                                                    in_stack_fffffffffffffa08,
                                                    in_stack_fffffffffffffa10,
                                                    in_stack_fffffffffffffa18);
                                      uStack_2e8 = (undefined8 *)
                                                   CONCAT44(uStack_2e8._4_4_,(undefined4)uStack_2e8)
                                      ;
                                    }
                                  }
                                  break;
                                }
                                lVar67 = lVar67 + -1;
                                pbVar70 = pbVar70 + 1;
                              } while (lVar67 != 0);
                            }
                            iVar75 = uVar35 + (int)((uVar66 & 0xffffffff) / 5) * -5;
                          }
                          else {
                            if (bVar80) {
                              in_stack_fffffffffffffa18 =
                                   (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa18 >>
                                                          0x20),uVar68);
                              in_stack_fffffffffffffa10 =
                                   (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa10 >>
                                                          0x20),uVar74);
                              in_stack_fffffffffffffa08 =
                                   (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa08 >>
                                                          0x20),uVar37);
                              in_stack_fffffffffffffa00 =
                                   (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa00 >>
                                                          0x20),uVar34);
                              in_ZMM3 = ZEXT1664(in_ZMM3._0_16_);
                              in_ZMM4 = ZEXT1664(in_ZMM4._0_16_);
                              auVar130 = ZEXT1664(auVar130._0_16_);
                              auVar133 = ZEXT1664(auVar133._0_16_);
                              auVar136 = ZEXT1664(auVar136._0_16_);
                              auVar137 = ZEXT1664(auVar137._0_16_);
                              auVar138 = ZEXT1664(auVar138._0_16_);
                              in_stack_fffffffffffff9f8 = puVar1;
                              cVar31 = FUN_180109930(param_1,uVar73,param_3,&local_3f8,puVar1,
                                                     in_stack_fffffffffffffa00,
                                                     in_stack_fffffffffffffa08,
                                                     in_stack_fffffffffffffa10,
                                                     in_stack_fffffffffffffa18,99);
                              puVar141 = uStack_2e8;
                              if (cVar31 != '\0') goto LAB_180101f8e;
                            }
LAB_180100c95:
                            uVar66 = local_528;
                            iVar75 = (int)local_528 + (int)((local_528 & 0xffffffff) / 5) * -5;
                            if ((!bVar11 && (!bVar79 || !bVar77 && !bVar78)) && iVar75 != 0) {
                              in_stack_fffffffffffffa18 =
                                   (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa18 >>
                                                          0x20),(int)local_528);
                              in_stack_fffffffffffffa10 =
                                   (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa10 >>
                                                          0x20),uVar74);
                              in_stack_fffffffffffffa08 =
                                   (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa08 >>
                                                          0x20),uVar37);
                              in_stack_fffffffffffffa00 =
                                   (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa00 >>
                                                          0x20),uVar34);
                              in_ZMM3 = ZEXT1664(in_ZMM3._0_16_);
                              in_ZMM4 = ZEXT1664(in_ZMM4._0_16_);
                              auVar130 = ZEXT1664(auVar130._0_16_);
                              auVar133 = ZEXT1664(auVar133._0_16_);
                              auVar136 = ZEXT1664(auVar136._0_16_);
                              auVar137 = ZEXT1664(auVar137._0_16_);
                              auVar138 = ZEXT1664(auVar138._0_16_);
                              in_stack_fffffffffffff9f8 = puVar1;
                              FUN_180104940(param_1,uVar73,param_3,&local_3f8,puVar1,
                                            in_stack_fffffffffffffa00,in_stack_fffffffffffffa08,
                                            in_stack_fffffffffffffa10,in_stack_fffffffffffffa18);
                            }
                          }
                          if (!(bool)(~(bVar79 && (bVar77 || bVar78)) & iVar75 == 1)) {
                            cVar31 = (&DAT_1804e7453)
                                     [(uint)((int)((uVar66 & 0xffffffff) / 5) +
                                            (int)((uVar66 & 0xffffffff) / 0x1e) * -6)];
                            bVar45 = *(byte *)((longlong)puVar1 + 0xf);
                            cVar33 = *(char *)((longlong)puVar1 + 0x15);
                            cVar32 = cVar31;
                            if (((((cVar33 == '\x01') && (bVar45 < 7)) &&
                                 ((0x68U >> (bVar45 & 0x1f) & 1) != 0)) ||
                                ((byte)(bVar45 - 0xe) < 3 && cVar33 != '\"')) &&
                               ((local_4c4 & *(byte *)(puVar1 + 2)) != 0)) {
                              uVar36 = 0xf;
                              uVar35 = (uint)bVar45;
                              if (bVar45 - 0xe < 3) {
LAB_180102fee:
                                if ((*(byte *)((longlong)puVar1 + 9) == 0) ||
                                   (((*(byte *)((longlong)puVar1 + 9) + uVar36) - 1 & 0xffff) /
                                    uVar36 <= uVar74)) goto LAB_18010312a;
                              }
                              else {
                                if (uVar35 != 5) {
                                  if (uVar35 == 10) {
                                    uVar36 = 0xc;
                                  }
                                  else {
                                    uVar36 = 8;
                                  }
                                  goto LAB_180102fee;
                                }
                                if (uVar74 != 0) goto LAB_18010312a;
                              }
                              uVar36 = ((uint)*(byte *)((longlong)puVar1 + 0xb) * 0x23d8 + local_4c8
                                       ) * 0x27d4eb2f +
                                       ((uint)*(byte *)((longlong)puVar1 + 0x16) * 0x3f1 + local_4cc
                                       ) * 0x165667b1;
                              uVar36 = (uVar36 >> 0xd ^ uVar36) * 0x4bf19f61;
                              uVar36 = ((uVar36 >> 0x10 ^ uVar36) + (int)local_4c0) * 0x165667b1 +
                                       local_514;
                              uVar36 = (uVar36 >> 0xd ^ uVar36) * 0x4bf19f61;
                              uVar36 = uVar36 >> 0x10 ^ uVar36;
                              if (((cVar33 == '\x01') && (bVar45 < 7)) &&
                                 ((0x68U >> (uVar35 & 0x1f) & 1) != 0)) {
                                if ((0x33333332 < uVar36 * -0x33333333 + 0x33333333) &&
                                   (uVar36 / 5 + (uVar36 / 0x1e) * -6 < 3)) {
LAB_1801030f2:
                                  uVar35 = uVar36 * 0x165667b1 + 0x8b9809f4;
                                  uVar35 = (uVar35 >> 0xd ^ uVar35) * 0x4bf19f61;
                                  uVar35 = uVar35 >> 0x10 ^ uVar35;
                                  if ((uVar35 * -0x33333333 >> 2 | uVar35 * 0x40000000) < 0xccccccd)
                                  {
                                    cVar32 = 'r';
                                  }
                                }
                              }
                              else if (0x55555555 < uVar36 * -0x55555555) goto LAB_1801030f2;
                            }
LAB_18010312a:
                            iVar75 = (int)uVar66 + 0x13;
                            in_stack_fffffffffffffa18 =
                                 (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa18 >>
                                                        0x20),iVar75);
                            in_stack_fffffffffffffa10 =
                                 (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa10 >>
                                                        0x20),uVar74);
                            in_stack_fffffffffffffa08 =
                                 (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa08 >>
                                                        0x20),uVar37);
                            in_stack_fffffffffffffa00 =
                                 (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa00 >>
                                                        0x20),uVar34);
                            in_ZMM3 = ZEXT1664(in_ZMM3._0_16_);
                            in_ZMM4 = ZEXT1664(in_ZMM4._0_16_);
                            auVar130 = ZEXT1664(auVar130._0_16_);
                            auVar133 = ZEXT1664(auVar133._0_16_);
                            auVar136 = ZEXT1664(auVar136._0_16_);
                            auVar137 = ZEXT1664(auVar137._0_16_);
                            auVar138 = ZEXT1664(auVar138._0_16_);
                            in_stack_fffffffffffff9f8 = puVar1;
                            cVar33 = FUN_180109930(param_1,uVar73,param_3,&local_3f8,puVar1,
                                                   in_stack_fffffffffffffa00,
                                                   in_stack_fffffffffffffa08,
                                                   in_stack_fffffffffffffa10,
                                                   in_stack_fffffffffffffa18,cVar32);
                            if ((cVar33 == '\0') && (cVar32 == 'r')) {
                              in_stack_fffffffffffffa18 =
                                   (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa18 >>
                                                          0x20),iVar75);
                              in_stack_fffffffffffffa10 =
                                   (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa10 >>
                                                          0x20),uVar74);
                              in_stack_fffffffffffffa08 =
                                   (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa08 >>
                                                          0x20),uVar37);
                              in_stack_fffffffffffffa00 =
                                   (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa00 >>
                                                          0x20),uVar34);
                              in_stack_fffffffffffff9f8 = puVar1;
                              FUN_180109930(param_1,uVar73,param_3,&local_3f8,puVar1,
                                            in_stack_fffffffffffffa00,in_stack_fffffffffffffa08,
                                            in_stack_fffffffffffffa10,in_stack_fffffffffffffa18,
                                            cVar31);
                            }
                          }
                          uVar145 = (undefined4)((ulonglong)in_stack_fffffffffffffa08 >> 0x20);
                          uVar142 = (undefined4)((ulonglong)in_stack_fffffffffffffa00 >> 0x20);
                          uVar146 = (undefined4)((ulonglong)in_stack_fffffffffffffa18 >> 0x20);
                          auVar93 = auVar138._0_16_;
                          auVar122 = auVar137._0_16_;
                          auVar121 = auVar136._0_16_;
                          auVar114 = auVar133._0_16_;
                          auVar92 = auVar130._0_16_;
                          auVar91 = in_ZMM4._0_16_;
                          auVar128 = in_ZMM3._0_16_;
                          param_4 = local_538;
                          puVar141 = uStack_2e8;
                          if ((uVar66 & 3) != 0) {
                            uVar35 = (int)uVar66 + 0x29;
                            uVar35 = (uVar35 >> 0x10 ^ uVar35 ^ 0x3d) * 9;
                            uVar35 = (uVar35 >> 4 ^ uVar35) * 0x27d4eb2d;
                            uVar35 = uVar35 >> 0xf ^ uVar35;
                            local_520 = (ulonglong)uVar35;
                            if (uVar35 == (uVar35 / 3) * 3) {
                              uVar35 = uVar35 / 3 & 3;
                              puVar53 = &DAT_1804e7483;
                            }
                            else {
                              uVar35 = (uVar35 / 3) % 3;
                              puVar53 = &DAT_1804e7480;
                            }
                            local_578 = CONCAT71(local_578._1_7_,puVar53[uVar35]);
                            lVar39 = (uVar73 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                                     *(longlong *)(param_1 + 0xb0);
                            lVar67 = ((param_3 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) *
                                     *(longlong *)(param_1 + 0xb8) * 0x90d20;
                            pbVar72 = *(byte **)(lVar67 + 0x8b058 + lVar39);
                            if (local_588 < pbVar72) {
                              dVar82 = (double)(lVar67 + lVar39 + 0x88058);
                              local_500 = CONCAT44(local_500._4_4_,uVar74 + 1);
                              local_540 = CONCAT44(local_540._4_4_,uVar74 * 4 + 4);
                              pbVar70 = local_588;
                              local_580 = dVar82;
                              do {
                                cVar31 = *(char *)((longlong)dVar82 + (longlong)pbVar70 * 0x60);
                                if ((cVar31 == 'd') || (cVar31 == '_')) {
                                  puVar54 = (ulonglong *)
                                            ((longlong)pbVar70 * 0x60 + (longlong)dVar82);
                                  local_308 = (byte *)*puVar54;
                                  puStack_300 = (uint *)puVar54[1];
                                  puStack_2f0 = (uint *)puVar54[3];
                                  uVar66 = puVar54[5];
                                  uVar40 = puVar54[6];
                                  uVar55 = puVar54[7];
                                  local_2b8 = *(undefined1 (*) [16])(puVar54 + 10);
                                  uStack_2c8._0_4_ = (undefined4)puVar54[8];
                                  uStack_2c8._4_4_ = (undefined4)(puVar54[8] >> 0x20);
                                  uStack_2c0 = (undefined4)puVar54[9];
                                  local_2bc = (undefined4)(puVar54[9] >> 0x20);
                                  uStack_2e8._0_4_ = (undefined4)puVar54[4];
                                  uStack_2e8._4_4_ = (uint)(puVar54[4] >> 0x20);
                                  uStack_2e0 = (undefined4)uVar66;
                                  uStack_2dc = (undefined2)(uVar66 >> 0x20);
                                  uStack_2da = (undefined2)(uVar66 >> 0x30);
                                  uStack_2d8 = (uint)uVar40;
                                  uStack_2d4 = (undefined2)(uVar40 >> 0x20);
                                  uStack_2d2 = (undefined2)(uVar40 >> 0x30);
                                  uStack_2d0 = (undefined4)uVar55;
                                  uStack_2cc = (undefined2)(uVar55 >> 0x20);
                                  uStack_2ca = (undefined2)(uVar55 >> 0x30);
                                  uStack_2f8._0_5_ = (undefined5)puVar54[2];
                                  uStack_2f8._5_3_ = (undefined3)(puVar54[2] >> 0x28);
                                  local_418 = auVar130._0_16_;
                                  iStack_450 = auVar130._3_6_;
                                  uStack_44a = auVar130._9_2_;
                                  uStack_448 = auVar130._11_4_;
                                  uStack_444._0_1_ = auVar130[0xf];
                                  uStack_460 = auVar130._0_6_;
                                  uStack_45a = auVar130._6_2_;
                                  uStack_458 = auVar130._8_2_;
                                  uStack_456 = auVar130._10_3_;
                                  uStack_453 = auVar130._13_3_;
                                  uStack_440 = 0x3f800000;
                                  uStack_43c = 0xff00;
                                  auStack_428 = auVar130._4_12_;
                                  auStack_438 = auVar130._0_12_;
                                  uStack_42c = auVar130._12_4_;
                                  local_41c = 1;
                                  local_468._0_1_ = (byte)local_578;
                                  auVar130 = ZEXT1664(local_418);
                                  auVar133 = ZEXT1664(auVar133._0_16_);
                                  auVar136 = ZEXT1664(auVar136._0_16_);
                                  auVar137 = ZEXT1664(auVar137._0_16_);
                                  auVar138 = ZEXT1664(auVar138._0_16_);
                                  local_588 = pbVar70;
                                  FUN_180111000(&local_308,&local_568);
                                  lVar67 = (longlong)(DAT_1804e4dc4 * fStack_560) +
                                           (longlong)puStack_2f0;
                                  uStack_460 = SUB86(puStack_300,0);
                                  uStack_45a = (undefined2)((ulonglong)puStack_300 >> 0x30);
                                  uStack_458 = (undefined2)(undefined5)uStack_2f8;
                                  uStack_456 = (undefined3)((uint5)(undefined5)uStack_2f8 >> 0x10);
                                  uStack_453 = uStack_2f8._5_3_;
                                  iStack_450 = (int6)lVar67;
                                  uStack_44a = (undefined2)((ulonglong)lVar67 >> 0x30);
                                  if ((char)local_308 == 'd') {
                                    iVar75 = *(int *)(&DAT_1804e7460 +
                                                     (ulonglong)(uStack_2e8._4_4_ & 3) * 8);
                                    if (iVar75 == 0) {
                                      FUN_180111000(&local_308,&local_568);
                                      fVar106 = (float)CONCAT13(local_568._3_1_,
                                                                CONCAT12(local_568._2_1_,
                                                                         (undefined2)local_568));
                                      FUN_180111000(&local_468,&local_488);
                                      fVar106 = fVar106 - (float)local_488;
                                    }
                                    else {
                                      FUN_180111000(&local_308,&local_568);
                                      fVar106 = fStack_564;
                                      FUN_180111000(&local_468,&local_488);
                                      fVar106 = fVar106 - local_488._4_4_;
                                    }
                                    lVar51 = (longlong)
                                             ((fVar106 * DAT_1804e16e8 + DAT_1804e467c) *
                                             DAT_1804e4dc4);
                                    lVar39 = lVar51;
                                    lVar67 = 0;
                                    if (iVar75 == 0) {
                                      lVar39 = 0;
                                      lVar67 = lVar51;
                                    }
                                    lVar67 = CONCAT26(uStack_45a,uStack_460) + lVar67;
                                    uStack_460 = (undefined6)lVar67;
                                    uStack_45a = (undefined2)((ulonglong)lVar67 >> 0x30);
                                    lVar39 = CONCAT35(uStack_453,CONCAT32(uStack_456,uStack_458)) +
                                             lVar39;
                                    uStack_458 = (undefined2)lVar39;
                                    uStack_456 = (undefined3)((ulonglong)lVar39 >> 0x10);
                                    uStack_453 = (undefined3)((ulonglong)lVar39 >> 0x28);
                                  }
                                  FUN_180111000(&local_468,&local_568);
                                  auVar93._6_2_ = uStack_45a;
                                  auVar93._0_6_ = uStack_460;
                                  auVar93._8_8_ = 0;
                                  auVar126._8_8_ = 0;
                                  auVar126._0_8_ = DAT_1804e7f40;
                                  in_ZMM3 = ZEXT1664(auVar126);
                                  auVar128 = vunpcklps_avx(auVar93,auVar126);
                                  in_ZMM4 = ZEXT1664(_DAT_1804e7f50);
                                  auVar91 = vsubpd_avx(auVar128,_DAT_1804e7f50);
                                  auVar128 = vshufpd_avx(auVar91,auVar91,1);
                                  dVar82 = auVar137._0_8_ * (auVar128._0_8_ + auVar91._0_8_);
                                  dVar105 = auVar136._0_8_ *
                                            (double)(float)CONCAT13(local_568._3_1_,
                                                                    CONCAT12(local_568._2_1_,
                                                                             (undefined2)local_568))
                                  ;
                                  auVar123._8_8_ = 0;
                                  auVar123._0_8_ = (dVar82 - dVar105) + DAT_1804e5030;
                                  auVar128 = vroundsd_avx(auVar123,auVar123,9);
                                  uVar66 = (ulonglong)auVar128._0_8_;
                                  auVar94._8_8_ = 0;
                                  auVar94._0_8_ = dVar105 + dVar82 + DAT_1804e7f68;
                                  auVar128 = vroundsd_avx(auVar94,auVar94,9);
                                  local_548 = (byte *)(longlong)auVar128._0_8_;
                                  if ((longlong)local_548 < (longlong)uVar66) {
LAB_180103a3c:
                                    auVar129 = ZEXT864(CONCAT26(uStack_44a,iStack_450));
                                    FUN_180111000(&local_468,&local_568);
                                    auVar128 = vpunpckldq_avx(auVar129._0_16_,auVar138._0_16_);
                                    auVar91 = vsubpd_avx(auVar128,auVar133._0_16_);
                                    auVar128 = vshufpd_avx(auVar91,auVar91,1);
                                    uVar35 = (ushort)local_3e0 >> ((byte)local_56c & 0x1f) & 0xf;
                                    if (3 < uVar74) {
                                      uVar35 = 0;
                                    }
                                    if ((uint)local_500 < local_398) {
                                      uVar36 = (ushort)local_3e0 >> ((byte)local_540 & 0x1f) & 0xf;
                                      if (2 < uVar74) {
                                        uVar36 = 0;
                                      }
                                      uVar36 = uVar36 + local_3e8._4_4_ * (uint)local_500 +
                                                        (int)local_3f0;
                                    }
                                    else {
                                      uVar36 = (int)local_3e8 + (int)local_3f0;
                                    }
                                    uVar35 = local_3e8._4_4_ * uVar74 + (int)local_3f0 + uVar35;
                                    uVar59 = uVar36 - uVar35;
                                    if (uVar59 < 4) {
                                      uVar59 = 3;
                                    }
                                    iVar75 = uVar59 - 2;
                                    if (uVar36 <= uVar35) {
                                      iVar75 = 1;
                                    }
                                    if (auVar137._0_8_ * (auVar128._0_8_ + auVar91._0_8_) +
                                        (double)fStack_560 + DAT_1804e1580 <
                                        (double)(iVar75 + uVar35)) {
                                      FUN_1800e45e0(param_1,uVar73,param_3,&local_468);
                                      puVar141 = uStack_2e8;
                                      if (uVar74 + 1 < local_398) goto LAB_180103b64;
                                      goto LAB_1800fe3c0;
                                    }
                                  }
                                  else {
                                    auVar115._2_3_ = uStack_456;
                                    auVar115._0_2_ = uStack_458;
                                    auVar115._5_3_ = uStack_453;
                                    auVar115._8_8_ = 0;
                                    auVar128 = vunpcklps_avx(auVar115,auVar126);
                                    auVar91 = vsubpd_avx(auVar128,_DAT_1804e7f50);
                                    auVar128 = vshufpd_avx(auVar91,auVar91,1);
                                    dVar82 = auVar137._0_8_ * (auVar128._0_8_ + auVar91._0_8_);
                                    dVar105 = auVar136._0_8_ * (double)fStack_564;
                                    auVar124._8_8_ = 0;
                                    auVar124._0_8_ = (dVar82 - dVar105) + DAT_1804e5030;
                                    auVar128 = vroundsd_avx(auVar124,auVar124,9);
                                    uVar40 = (ulonglong)auVar128._0_8_;
                                    auVar95._8_8_ = 0;
                                    auVar95._0_8_ = dVar105 + dVar82 + DAT_1804e7f68;
                                    auVar128 = vroundsd_avx(auVar95,auVar95,9);
                                    uVar55 = (ulonglong)auVar128._0_8_;
                                    if ((longlong)uVar55 < (longlong)uVar40) goto LAB_180103a3c;
                                    bVar77 = true;
                                    do {
                                      local_4f8._0_8_ = uVar66;
                                      uVar41 = uVar40;
                                      if ((uint)uVar66 < (uint)local_4a8) {
                                        do {
                                          uVar66 = CONCAT26(uStack_44a,iStack_450);
                                          uVar58 = uVar66 >> 0x20;
                                          while( true ) {
                                            auVar96._8_8_ = 0;
                                            auVar96._0_8_ = uVar66;
                                            auVar128 = vpunpckldq_avx(auVar96,auVar138._0_16_);
                                            auVar91 = vsubpd_avx(auVar128,auVar133._0_16_);
                                            auVar128 = vshufpd_avx(auVar91,auVar91,1);
                                            auVar129 = ZEXT864((ulonglong)
                                                               (auVar137._0_8_ *
                                                               (auVar128._0_8_ + auVar91._0_8_)));
                                            FUN_180111000(&local_468,&local_568);
                                            auVar97._8_8_ = 0;
                                            auVar97._0_8_ = auVar129._0_8_ + (double)fStack_560;
                                            auVar128 = vroundsd_avx(auVar97,auVar97,10);
                                            if ((uint)(longlong)auVar128._0_8_ < (uint)uVar58)
                                            break;
                                            uVar58 = (ulonglong)((uint)uVar58 + 1);
                                            uVar66 = CONCAT26(uStack_44a,iStack_450);
                                          }
                                          bVar78 = uVar41 != uVar55;
                                          uVar41 = uVar41 + 1;
                                        } while (bVar78);
                                      }
                                      else {
                                        do {
                                          uVar58 = CONCAT26(uStack_44a,iStack_450);
                                          uVar64 = uVar58 >> 0x20;
                                          auVar98._8_8_ = 0;
                                          auVar98._0_8_ = uVar58;
                                          auVar128 = vpunpckldq_avx(auVar98,auVar138._0_16_);
                                          auVar91 = vsubpd_avx(auVar128,auVar133._0_16_);
                                          auVar128 = vshufpd_avx(auVar91,auVar91,1);
                                          auVar129 = ZEXT864((ulonglong)
                                                             (auVar137._0_8_ *
                                                             (auVar128._0_8_ + auVar91._0_8_)));
                                          FUN_180111000(&local_468);
                                          auVar99._8_8_ = 0;
                                          auVar99._0_8_ = auVar129._0_8_ + (double)fStack_560;
                                          auVar128 = vroundsd_avx(auVar99,auVar99,10);
                                          if ((uint)(uVar58 >> 0x20) <=
                                              (uint)(longlong)auVar128._0_8_) {
                                            if ((((uint)uVar41 < (uint)local_4a0) &&
                                                (local_4f8._0_4_ < (uint)local_4b0)) &&
                                               ((uint)local_4b8 <= (uint)uVar41)) {
                                              do {
                                                uVar35 = *(uint *)(param_1 + 4);
                                                uVar58 = (uVar66 >> 5 & 0x7ffffff) %
                                                         (ulonglong)uVar35;
                                                uVar52 = (uVar41 >> 5 & 0x7ffffff) %
                                                         (ulonglong)uVar35;
                                                uVar36 = (uint)uVar64;
                                                puVar63 = (uint *)(*(longlong *)(param_1 + 0xb8) *
                                                                   uVar52 * 0x90d20 + 0x18 +
                                                                  uVar58 * 0x90d20 +
                                                                  *(longlong *)(param_1 + 0xb0));
                                                uVar59 = uVar36 - *puVar63;
                                                cVar31 = '\0';
                                                if (*puVar63 <= uVar36) {
                                                  if (uVar59 < (uint)(*(int *)(param_1 + 8) << 5)) {
                                                    lVar67 = *(longlong *)(param_1 + 0x10);
                                                    lVar39 = *(longlong *)(param_1 + 0x18) * lVar67;
                                                    if (*(int *)(*(longlong *)(param_1 + 0x30) +
                                                                 uVar58 * 4 + uVar52 * lVar67 * 4 +
                                                                (ulonglong)(uVar59 >> 5) * lVar39 *
                                                                4) == -1) {
                                                      in_stack_fffffffffffff9f8 =
                                                           (undefined8 *)
                                                           CONCAT44((int)((ulonglong)
                                                                          in_stack_fffffffffffff9f8
                                                                         >> 0x20),uVar36);
                                                      FUN_1800e04f0(param_1,&local_568,
                                                                    local_4f8._0_8_,
                                                                    uVar41 & 0xffffffff,
                                                                    in_stack_fffffffffffff9f8);
                                                      cVar31 = local_568._3_1_;
                                                    }
                                                    else {
                                                      uVar58 = (uVar41 & 0xffffffff) %
                                                               (ulonglong)(uVar35 << 5);
                                                      uVar64 = (local_4f8._0_8_ & 0xffffffff) %
                                                               (ulonglong)(uVar35 << 5);
                                                      cVar33 = '\0';
                                                      if ((uVar58 < (ulonglong)
                                                                    (*(longlong *)(param_1 + 0x18)
                                                                    << 5)) &&
                                                         (cVar33 = '\0',
                                                         uVar64 < (ulonglong)(lVar67 << 5))) {
                                                        if ((ulonglong)uVar59 <
                                                            (ulonglong)
                                                            (*(longlong *)(param_1 + 0x20) << 5)) {
                                                          uVar52 = (ulonglong)
                                                                   *(uint *)(*(longlong *)
                                                                              (param_1 + 0x30) +
                                                                             (uVar64 >> 5) * 4 +
                                                                             (uVar58 >> 5) * lVar67
                                                                             * 4 + lVar39 * (
                                                  ulonglong)(uVar59 >> 5) * 4);
                                                  puVar63 = local_4d8;
                                                  if (uVar52 != 0xffffffff) {
                                                    puVar63 = (uint *)(((ulonglong)
                                                                        ((uVar59 & 0x1f) << 10) |
                                                                       (ulonglong)
                                                                       (((uint)uVar58 & 0x1f) << 5)
                                                                       | (ulonglong)
                                                                         ((uint)uVar64 & 0x1f) |
                                                                         uVar52 << 0xf) * 4 +
                                                                      *(longlong *)(param_1 + 0x28))
                                                    ;
                                                  }
                                                  cVar33 = *(char *)((longlong)puVar63 + 3);
                                                  }
                                                  else {
                                                    cVar33 = '\0';
                                                  }
                                                  }
                                                  cVar31 = cVar33;
                                                  if (((uVar36 < 0x1f5) &&
                                                      (cVar31 = '\n', cVar33 != '\0')) &&
                                                     (cVar33 != '\x14')) {
                                                    cVar31 = cVar33;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    cVar31 = '\0';
                                                  }
                                                }
                                                bVar77 = (bool)(bVar77 & (cVar31 == '\x14' ||
                                                                         cVar31 == '\0'));
                                                uVar64 = (ulonglong)(uVar36 + 1);
                                                auVar102._6_2_ = uStack_44a;
                                                auVar102._0_6_ = iStack_450;
                                                auVar102._8_8_ = 0;
                                                auVar128 = vpunpckldq_avx(auVar102,auVar138._0_16_);
                                                auVar91 = vsubpd_avx(auVar128,auVar133._0_16_);
                                                auVar128 = vshufpd_avx(auVar91,auVar91,1);
                                                auVar129 = ZEXT864((ulonglong)
                                                                   (auVar137._0_8_ *
                                                                   (auVar128._0_8_ + auVar91._0_8_))
                                                                  );
                                                FUN_180111000(&local_468);
                                                auVar103._8_8_ = 0;
                                                auVar103._0_8_ = auVar129._0_8_ + (double)fStack_560
                                                ;
                                                auVar128 = vroundsd_avx(auVar103,auVar103,10);
                                              } while (uVar36 + 1 <= (uint)(longlong)auVar128._0_8_)
                                              ;
                                            }
                                            else {
                                              do {
                                                uVar35 = (int)uVar64 + 1;
                                                uVar64 = (ulonglong)uVar35;
                                                auVar100._6_2_ = uStack_44a;
                                                auVar100._0_6_ = iStack_450;
                                                auVar100._8_8_ = 0;
                                                auVar128 = vpunpckldq_avx(auVar100,auVar138._0_16_);
                                                auVar91 = vsubpd_avx(auVar128,auVar133._0_16_);
                                                auVar128 = vshufpd_avx(auVar91,auVar91,1);
                                                auVar129 = ZEXT864((ulonglong)
                                                                   (auVar137._0_8_ *
                                                                   (auVar128._0_8_ + auVar91._0_8_))
                                                                  );
                                                FUN_180111000(&local_468,&local_568);
                                                auVar101._8_8_ = 0;
                                                auVar101._0_8_ = auVar129._0_8_ + (double)fStack_560
                                                ;
                                                auVar128 = vroundsd_avx(auVar101,auVar101,10);
                                              } while (uVar35 <= (uint)(longlong)auVar128._0_8_);
                                            }
                                          }
                                          bVar78 = uVar41 != uVar55;
                                          uVar41 = uVar41 + 1;
                                        } while (bVar78);
                                      }
                                      uVar66 = local_4f8._0_8_ + 1;
                                    } while ((longlong)uVar66 <= (longlong)local_548);
                                    param_4 = local_538;
                                    if (bVar77) goto LAB_180103a3c;
                                  }
                                  pbVar72 = *(byte **)((longlong)local_580 + 0x3000);
                                  pbVar70 = local_588;
                                  dVar82 = local_580;
                                }
                                uVar145 = (undefined4)((ulonglong)in_stack_fffffffffffffa08 >> 0x20)
                                ;
                                uVar142 = (undefined4)((ulonglong)in_stack_fffffffffffffa00 >> 0x20)
                                ;
                                uVar146 = (undefined4)((ulonglong)in_stack_fffffffffffffa18 >> 0x20)
                                ;
                                auVar93 = auVar138._0_16_;
                                auVar122 = auVar137._0_16_;
                                auVar121 = auVar136._0_16_;
                                auVar114 = auVar133._0_16_;
                                auVar92 = auVar130._0_16_;
                                auVar91 = in_ZMM4._0_16_;
                                auVar128 = in_ZMM3._0_16_;
                                pbVar70 = pbVar70 + 1;
                              } while (pbVar70 < pbVar72);
                            }
                            in_stack_fffffffffffffa18 =
                                 (byte **)CONCAT44(uVar146,(int)local_520 + 0x29);
                            in_stack_fffffffffffffa10 =
                                 (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa10 >>
                                                        0x20),uVar74);
                            in_stack_fffffffffffffa08 = (byte **)CONCAT44(uVar145,uVar37);
                            in_stack_fffffffffffffa00 = (byte **)CONCAT44(uVar142,uVar34);
                            in_ZMM3 = ZEXT1664(auVar128);
                            in_ZMM4 = ZEXT1664(auVar91);
                            auVar130 = ZEXT1664(auVar92);
                            auVar133 = ZEXT1664(auVar114);
                            auVar136 = ZEXT1664(auVar121);
                            auVar137 = ZEXT1664(auVar122);
                            auVar138 = ZEXT1664(auVar93);
                            in_stack_fffffffffffff9f8 = puVar1;
                            FUN_180109930(param_1,uVar73,param_3,&local_3f8,puVar1,
                                          in_stack_fffffffffffffa00,in_stack_fffffffffffffa08,
                                          in_stack_fffffffffffffa10,in_stack_fffffffffffffa18,
                                          (byte)local_578);
                            puVar141 = uStack_2e8;
                          }
                          goto LAB_180103b50;
                        }
                        uVar36 = local_3e8._4_4_ * uVar74 + (int)local_3f0 + uVar59;
                        local_530 = (ulonglong)uVar36;
                        if (2 < (byte)(local_392 - 0xe)) {
                          uVar68 = uVar74 + 1;
                          uVar48 = 0;
                          if (uVar68 < local_398) {
                            uVar71 = (ushort)local_3e0 >> ((char)uVar68 * '\x04' & 0x1fU) & 0xf;
                            if (2 < uVar74) {
                              uVar71 = uVar48;
                            }
                            uVar71 = uVar71 + local_3e8._4_4_ * uVar68 + (int)local_3f0;
                            uVar68 = uVar71 - uVar36;
                            if (uVar71 < uVar36) {
                              uVar68 = uVar48;
                            }
                          }
                          else {
                            uVar68 = ((int)local_3e8 + (int)local_3f0) - uVar36;
                            if ((uint)((int)local_3e8 + (int)local_3f0) < uVar36) {
                              uVar68 = uVar48;
                            }
                          }
                          if (7 < uVar68) {
                            local_508 = CONCAT44(local_508._4_4_,uVar36 + 3);
                            local_540 = CONCAT44(local_540._4_4_,uVar36 + 5);
                            local_400 = CONCAT44(local_400._4_4_,uVar36 + 4);
                            iVar75 = uVar59 + (int)local_3f0 + local_3e8._4_4_ * uVar74;
                            uVar35 = 0;
LAB_1800fff92:
                            local_468._0_1_ = 4;
                            local_468._1_1_ = 0;
                            local_468._2_1_ = 0;
                            local_468._3_1_ = 0;
                            local_468._4_4_ = 0xb;
                            uVar40 = -(ulonglong)(uVar35 & 1) | 1;
                            auVar129 = ZEXT1664(ZEXT816(0));
                            local_520 = uVar40;
                            local_578 = 0;
                            if (uVar35 < 2) {
                              local_520 = 0;
                              local_578 = uVar40;
                            }
                            if (uVar35 != 2) {
                              auVar129 = ZEXT464(DAT_1804e45b0);
                            }
                            local_510 = uVar35 * -0x7a143595 + (int)local_4c0;
                            local_1e0 = (ulonglong)(uVar35 ^ 1);
                            auVar135 = ZEXT864(*(ulonglong *)
                                                (&DAT_1804e7e90 + (ulonglong)((uVar35 & 1) == 0) * 8
                                                ));
                            lVar67 = 0;
                            local_588 = (byte *)CONCAT44(local_588._4_4_,uVar35);
LAB_180100046:
                            local_1d0 = lVar67;
                            uVar36 = local_3f8._4_4_ * 0x27d4eb2f + (uint)local_3f8 * 0x165667b1;
                            uVar36 = (uVar36 >> 0xd ^ uVar36) * 0x4bf19f61;
                            local_548 = (byte *)CONCAT44(local_548._4_4_,
                                                         *(int *)((longlong)&local_468 + lVar67));
                            uVar36 = (*(int *)((longlong)&local_468 + lVar67) * -0x3d4d51cb +
                                     local_510) * 0x27d4eb2f +
                                     (uVar36 >> 0x10 ^ local_3e0._4_4_ ^ uVar36) * 0x165667b1;
                            uVar36 = (uVar36 >> 0xd ^ uVar36) * 0x4bf19f61;
                            if (((uVar36 >> 0x10 ^ uVar36) & 3) == 0) {
                              iVar62 = 0;
                              do {
                                iVar60 = 0x10 - iVar62;
                                if ((uVar35 & 1) == 0) {
                                  iVar60 = iVar62 + -1;
                                }
                                iVar65 = iVar60;
                                iVar8 = (int)local_548;
                                if (uVar35 < 2) {
                                  iVar65 = (int)local_548;
                                  iVar8 = iVar60;
                                }
                                ppbVar57 = (byte **)((longlong)iVar8 + (ulonglong)(uint)local_3f8);
                                pbVar72 = (byte *)((longlong)ppbVar57 + local_578);
                                if ((local_130 <= (longlong)pbVar72) && (pbVar72 < local_138)) {
                                  ppbVar56 = (byte **)((longlong)iVar65 + (ulonglong)local_3f8._4_4_
                                                      );
                                  uVar40 = local_520 + (longlong)ppbVar56;
                                  local_4f8._0_8_ = uVar40;
                                  if ((local_140 <= (longlong)uVar40) && (uVar40 < local_148)) {
                                    if ((uint)local_508 <= (uint)local_540) {
                                      if ((uint)local_4a8 <= (uint)pbVar72) {
                                        if (((uint)pbVar72 < (uint)local_4b0 &&
                                            (uint)uVar40 < (uint)local_4a0) &&
                                            (uint)local_4b8 <= (uint)uVar40) {
                                          local_580 = (double)(CONCAT44(local_580._4_4_,
                                                                        (int)((ulonglong)pbVar72 >>
                                                                             5)) &
                                                              0xffffffff07ffffff);
                                          local_500 = CONCAT44(local_500._4_4_,(int)(uVar40 >> 5)) &
                                                      0xffffffff07ffffff;
                                          iVar60 = 0;
                                          do {
                                            uVar35 = iVar75 + iVar60 + 5;
                                            in_stack_fffffffffffff9f8 =
                                                 (undefined8 *)
                                                 CONCAT44((int)((ulonglong)in_stack_fffffffffffff9f8
                                                               >> 0x20),uVar74);
                                            in_stack_fffffffffffffa10 =
                                                 (byte **)CONCAT44((int)((ulonglong)
                                                                         in_stack_fffffffffffffa10
                                                                        >> 0x20),uVar35);
                                            in_ZMM3 = ZEXT1664(in_ZMM3._0_16_);
                                            in_ZMM4 = ZEXT1664(in_ZMM4._0_16_);
                                            auVar129 = ZEXT1664(auVar129._0_16_);
                                            auVar130 = ZEXT1664(auVar130._0_16_);
                                            auVar135 = ZEXT1664(auVar135._0_16_);
                                            auVar133 = ZEXT1664(auVar133._0_16_);
                                            auVar136 = ZEXT1664(auVar136._0_16_);
                                            auVar137 = ZEXT1664(auVar137._0_16_);
                                            auVar138 = ZEXT1664(auVar138._0_16_);
                                            in_stack_fffffffffffffa00 = ppbVar57;
                                            in_stack_fffffffffffffa08 = ppbVar56;
                                            uStack_2e8 = puVar141;
                                            cVar31 = FUN_18010abf0(param_1,uVar73,param_3,&local_3f8
                                                                   ,in_stack_fffffffffffff9f8,
                                                                   ppbVar57,ppbVar56,
                                                                   in_stack_fffffffffffffa10);
                                            puVar141 = uStack_2e8;
                                            if (cVar31 != '\0') {
                                              uVar36 = *(uint *)(param_1 + 4);
                                              uVar40 = ((ulonglong)local_580 & 0xffffffff) %
                                                       (ulonglong)uVar36;
                                              uVar55 = (local_500 & 0xffffffff) % (ulonglong)uVar36;
                                              uVar59 = *(uint *)(*(longlong *)(param_1 + 0xb8) *
                                                                 uVar55 * 0x90d20 + 0x18 +
                                                                uVar40 * 0x90d20 +
                                                                *(longlong *)(param_1 + 0xb0));
                                              if ((uVar59 <= uVar35) &&
                                                 (uVar59 = ((iVar75 + iVar60) - uVar59) + 5,
                                                 uVar59 < (uint)(*(int *)(param_1 + 8) << 5))) {
                                                lVar67 = *(longlong *)(param_1 + 0x10);
                                                lVar39 = *(longlong *)(param_1 + 0x18) * lVar67;
                                                if (*(int *)(*(longlong *)(param_1 + 0x30) +
                                                             uVar40 * 4 + uVar55 * lVar67 * 4 +
                                                            (ulonglong)(uVar59 >> 5) * lVar39 * 4)
                                                    == -1) {
                                                  in_stack_fffffffffffff9f8 =
                                                       (undefined8 *)
                                                       CONCAT44((int)((ulonglong)
                                                                      in_stack_fffffffffffff9f8 >>
                                                                     0x20),uVar35);
                                                  FUN_1800e04f0(param_1,&local_568,
                                                                (ulonglong)pbVar72 & 0xffffffff,
                                                                local_4f8._0_8_,
                                                                in_stack_fffffffffffff9f8);
                                                  cVar31 = local_568._3_1_;
                                                  puVar141 = uStack_2e8;
                                                }
                                                else {
                                                  uVar40 = (local_4f8._0_8_ & 0xffffffff) %
                                                           (ulonglong)(uVar36 << 5);
                                                  uVar55 = ((ulonglong)pbVar72 & 0xffffffff) %
                                                           (ulonglong)(uVar36 << 5);
                                                  if (((uVar40 < (ulonglong)
                                                                 (*(longlong *)(param_1 + 0x18) << 5
                                                                 )) &&
                                                      (uVar55 < (ulonglong)(lVar67 << 5))) &&
                                                     ((ulonglong)uVar59 <
                                                      (ulonglong)
                                                      (*(longlong *)(param_1 + 0x20) << 5))) {
                                                    uVar41 = (ulonglong)
                                                             *(uint *)(*(longlong *)(param_1 + 0x30)
                                                                       + (uVar55 >> 5) * 4 +
                                                                       (uVar40 >> 5) * lVar67 * 4 +
                                                                      lVar39 * (ulonglong)
                                                                               (uVar59 >> 5) * 4);
                                                    puVar63 = local_4d8;
                                                    if (uVar41 != 0xffffffff) {
                                                      puVar63 = (uint *)(((ulonglong)
                                                                          ((uVar59 & 0x1f) << 10) |
                                                                         (ulonglong)
                                                                         (((uint)uVar40 & 0x1f) << 5
                                                                         ) | (ulonglong)
                                                                             ((uint)uVar55 & 0x1f) |
                                                                             uVar41 << 0xf) * 4 +
                                                                        *(longlong *)
                                                                         (param_1 + 0x28));
                                                    }
                                                    cVar31 = *(char *)((longlong)puVar63 + 3);
                                                  }
                                                  else {
                                                    cVar31 = '\0';
                                                  }
                                                  if ((uVar35 < 0x1f5) &&
                                                     ((cVar31 == '\0' || (cVar31 == '\x14'))))
                                                  goto LAB_180100662;
                                                }
                                                uStack_2e8 = puVar141;
                                                if ((cVar31 != '\0') && (cVar31 != '\x14'))
                                                goto LAB_180100662;
                                              }
                                              uVar145 = (undefined4)
                                                        ((ulonglong)in_stack_fffffffffffffa00 >>
                                                        0x20);
                                              uVar142 = (undefined4)
                                                        ((ulonglong)in_stack_fffffffffffff9f8 >>
                                                        0x20);
                                              uVar59 = iVar75 + iVar60 + 6;
                                              uVar35 = *(uint *)(param_1 + 4);
                                              uVar40 = ((ulonglong)local_580 & 0xffffffff) %
                                                       (ulonglong)uVar35;
                                              uVar55 = (local_500 & 0xffffffff) % (ulonglong)uVar35;
                                              uVar36 = *(uint *)(*(longlong *)(param_1 + 0xb8) *
                                                                 uVar55 * 0x90d20 + 0x18 +
                                                                uVar40 * 0x90d20 +
                                                                *(longlong *)(param_1 + 0xb0));
                                              if ((uVar36 <= uVar59) &&
                                                 (uVar36 = ((iVar75 + iVar60) - uVar36) + 6,
                                                 uVar36 < (uint)(*(int *)(param_1 + 8) << 5))) {
                                                lVar67 = *(longlong *)(param_1 + 0x10);
                                                lVar39 = *(longlong *)(param_1 + 0x18) * lVar67;
                                                if (*(int *)(*(longlong *)(param_1 + 0x30) +
                                                             uVar40 * 4 + uVar55 * lVar67 * 4 +
                                                            (ulonglong)(uVar36 >> 5) * lVar39 * 4)
                                                    == -1) {
                                                  in_stack_fffffffffffff9f8 =
                                                       (undefined8 *)CONCAT44(uVar142,uVar59);
                                                  FUN_1800e04f0(param_1,&local_568,
                                                                (ulonglong)pbVar72 & 0xffffffff,
                                                                local_4f8._0_8_,
                                                                in_stack_fffffffffffff9f8);
                                                  cVar31 = local_568._3_1_;
LAB_18010063f:
                                                  uVar145 = (undefined4)
                                                            ((ulonglong)in_stack_fffffffffffffa00 >>
                                                            0x20);
                                                  uVar142 = (undefined4)
                                                            ((ulonglong)in_stack_fffffffffffff9f8 >>
                                                            0x20);
                                                }
                                                else {
                                                  uVar40 = (local_4f8._0_8_ & 0xffffffff) %
                                                           (ulonglong)(uVar35 << 5);
                                                  uVar55 = ((ulonglong)pbVar72 & 0xffffffff) %
                                                           (ulonglong)(uVar35 << 5);
                                                  cVar31 = '\0';
                                                  if ((uVar40 < (ulonglong)
                                                                (*(longlong *)(param_1 + 0x18) << 5)
                                                      ) && (cVar31 = '\0',
                                                           uVar55 < (ulonglong)(lVar67 << 5))) {
                                                    if ((ulonglong)uVar36 <
                                                        (ulonglong)
                                                        (*(longlong *)(param_1 + 0x20) << 5)) {
                                                      uVar41 = (ulonglong)
                                                               *(uint *)(*(longlong *)
                                                                          (param_1 + 0x30) +
                                                                         (uVar55 >> 5) * 4 +
                                                                         (uVar40 >> 5) * lVar67 * 4
                                                                        + lVar39 * (ulonglong)
                                                                                   (uVar36 >> 5) * 4
                                                                        );
                                                      puVar63 = local_4d8;
                                                      if (uVar41 != 0xffffffff) {
                                                        puVar63 = (uint *)(((ulonglong)
                                                                            ((uVar36 & 0x1f) << 10)
                                                                           | (ulonglong)
                                                                             (((uint)uVar40 & 0x1f)
                                                                             << 5) | (ulonglong)
                                                                                     ((uint)uVar55 &
                                                                                     0x1f) | uVar41
                                                  << 0xf) * 4 + *(longlong *)(param_1 + 0x28));
                                                  }
                                                  cVar31 = *(char *)((longlong)puVar63 + 3);
                                                  }
                                                  else {
                                                    cVar31 = '\0';
                                                  }
                                                  }
                                                  if (500 < uVar59) goto LAB_18010063f;
                                                  puVar141 = uStack_2e8;
                                                  if ((cVar31 == '\x14') || (cVar31 == '\0'))
                                                  goto LAB_180100662;
                                                }
                                                if (cVar31 != '\0') {
                                                  uVar145 = (undefined4)
                                                            ((ulonglong)in_stack_fffffffffffffa00 >>
                                                            0x20);
                                                  uVar142 = (undefined4)
                                                            ((ulonglong)in_stack_fffffffffffff9f8 >>
                                                            0x20);
                                                  puVar141 = uStack_2e8;
                                                  if (cVar31 != '\x14') goto LAB_180100662;
                                                }
                                              }
                                              uVar40 = (ulonglong)(iVar60 + iVar75 + 5);
                                              goto LAB_1801000e0;
                                            }
LAB_180100662:
                                            if (iVar60 == -2) goto LAB_180100170;
                                            iVar60 = iVar60 + -1;
                                          } while( true );
                                        }
                                      }
                                      uVar40 = local_540 & 0xffffffff;
                                      in_stack_fffffffffffffa10 =
                                           (byte **)CONCAT44((int)((ulonglong)
                                                                   in_stack_fffffffffffffa10 >> 0x20
                                                                  ),(uint)local_540);
                                      uVar140 = CONCAT44((int)((ulonglong)in_stack_fffffffffffff9f8
                                                              >> 0x20),uVar74);
                                      in_ZMM3 = ZEXT1664(in_ZMM3._0_16_);
                                      in_ZMM4 = ZEXT1664(in_ZMM4._0_16_);
                                      auVar129 = ZEXT1664(auVar129._0_16_);
                                      auVar130 = ZEXT1664(auVar130._0_16_);
                                      auVar135 = ZEXT1664(auVar135._0_16_);
                                      auVar133 = ZEXT1664(auVar133._0_16_);
                                      auVar136 = ZEXT1664(auVar136._0_16_);
                                      auVar137 = ZEXT1664(auVar137._0_16_);
                                      auVar138 = ZEXT1664(auVar138._0_16_);
                                      ppbVar144 = ppbVar57;
                                      in_stack_fffffffffffffa08 = ppbVar56;
                                      uStack_2e8 = puVar141;
                                      cVar31 = FUN_18010abf0(param_1,uVar73,param_3,&local_3f8,
                                                             uVar140,ppbVar57,ppbVar56,
                                                             in_stack_fffffffffffffa10);
                                      uVar145 = (undefined4)((ulonglong)ppbVar144 >> 0x20);
                                      uVar142 = (undefined4)((ulonglong)uVar140 >> 0x20);
                                      if (cVar31 == '\0') {
                                        uVar40 = local_400 & 0xffffffff;
                                        in_stack_fffffffffffffa10 =
                                             (byte **)CONCAT44((int)((ulonglong)
                                                                     in_stack_fffffffffffffa10 >>
                                                                    0x20),(undefined4)local_400);
                                        uVar140 = CONCAT44(uVar142,uVar74);
                                        ppbVar144 = ppbVar57;
                                        in_stack_fffffffffffffa08 = ppbVar56;
                                        cVar31 = FUN_18010abf0(param_1,uVar73,param_3,&local_3f8,
                                                               uVar140,ppbVar57,ppbVar56,
                                                               in_stack_fffffffffffffa10);
                                        uVar145 = (undefined4)((ulonglong)ppbVar144 >> 0x20);
                                        uVar142 = (undefined4)((ulonglong)uVar140 >> 0x20);
                                        if (cVar31 == '\0') {
                                          uVar40 = local_508 & 0xffffffff;
                                          in_stack_fffffffffffffa10 =
                                               (byte **)CONCAT44((int)((ulonglong)
                                                                       in_stack_fffffffffffffa10 >>
                                                                      0x20),(uint)local_508);
                                          in_stack_fffffffffffff9f8 =
                                               (undefined8 *)CONCAT44(uVar142,uVar74);
                                          in_stack_fffffffffffffa00 = ppbVar57;
                                          in_stack_fffffffffffffa08 = ppbVar56;
                                          cVar31 = FUN_18010abf0(param_1,uVar73,param_3,&local_3f8,
                                                                 in_stack_fffffffffffff9f8,ppbVar57,
                                                                 ppbVar56,in_stack_fffffffffffffa10)
                                          ;
                                          uVar145 = (undefined4)
                                                    ((ulonglong)in_stack_fffffffffffffa00 >> 0x20);
                                          uVar142 = (undefined4)
                                                    ((ulonglong)in_stack_fffffffffffff9f8 >> 0x20);
                                          puVar141 = uStack_2e8;
                                          if (cVar31 == '\0') goto LAB_180100170;
                                        }
                                      }
LAB_1801000e0:
                                      uVar35 = (ushort)local_3e0 >> ((byte)local_56c & 0x1f) & 0xf;
                                      if (3 < uVar74) {
                                        uVar35 = 0;
                                      }
                                      puStack_300 = (uint *)local_4f8._0_8_;
                                      uStack_2f8._0_5_ = SUB85(pbVar72,0);
                                      uStack_2f8._5_3_ = (undefined3)((ulonglong)pbVar72 >> 0x28);
                                      puStack_2f0 = (uint *)local_4f8._0_8_;
                                      in_stack_fffffffffffff9f8 =
                                           (undefined8 *)
                                           CONCAT44(uVar142,uVar35 + local_3e8._4_4_ * uVar74 +
                                                                     (int)local_3f0);
                                      in_stack_fffffffffffffa00 = (byte **)CONCAT44(uVar145,4);
                                      local_308 = pbVar72;
                                      cVar31 = FUN_1801045e0(param_1,uVar73,param_3,&local_308,
                                                             in_stack_fffffffffffff9f8,
                                                             in_stack_fffffffffffffa00);
                                      puVar141 = uStack_2e8;
                                      if (cVar31 != '\0') {
                                        dVar82 = auVar136._0_8_;
                                        if ((uint)local_588 < 2) {
                                          dVar105 = auVar135._0_8_ +
                                                    (double)(longlong)
                                                            ((longlong)ppbVar57 + local_1e0);
                                        }
                                        else {
                                          dVar105 = dVar82 + (double)(longlong)ppbVar57;
                                          dVar82 = DAT_1804e7e40;
                                          if (((ulonglong)local_588 & 1) == 0) {
                                            ppbVar56 = (byte **)((longlong)ppbVar56 + 1);
                                            dVar82 = DAT_1804e7e48;
                                          }
                                        }
                                        uVar36 = DAT_1804e4738;
                                        if (((uint)local_588 != 0) &&
                                           (uVar36 = DAT_1804e4650, (uint)local_588 != 1)) {
                                          uVar36 = auVar129._0_4_;
                                        }
                                        in_ZMM3 = ZEXT864((ulonglong)DAT_1804e7e50);
                                        dVar82 = (dVar82 + (double)(longlong)ppbVar56) *
                                                 DAT_1804e7e50;
                                        uVar41 = (ulonglong)dVar82;
                                        in_ZMM4 = ZEXT864((ulonglong)DAT_1804e1a50);
                                        uVar41 = (longlong)(dVar82 - DAT_1804e1a50) &
                                                 (longlong)uVar41 >> 0x3f | uVar41;
                                        uVar58 = (ulonglong)(dVar105 * DAT_1804e7e50);
                                        uVar58 = (longlong)(dVar105 * DAT_1804e7e50 - DAT_1804e1a50)
                                                 & (longlong)uVar58 >> 0x3f | uVar58;
                                        lVar67 = (uVar73 % (ulonglong)*(uint *)(param_1 + 4)) *
                                                 0x90d20 + *(longlong *)(param_1 + 0xb0);
                                        lVar51 = ((param_3 & 0xffffffff) %
                                                 (ulonglong)*(uint *)(param_1 + 4)) *
                                                 *(longlong *)(param_1 + 0xb8) * 0x90d20;
                                        psVar49 = (short *)(lVar51 + lVar67 + 0x48);
                                        uVar55 = *(ulonglong *)(lVar51 + 0x80048 + lVar67);
                                        lVar39 = uVar55 * 0x40 + lVar67 + lVar51;
                                        uVar35 = (uint)local_588;
                                        if (uVar55 == 0) goto LAB_1801009c4;
                                        goto LAB_180100959;
                                      }
                                    }
                                  }
                                }
LAB_180100170:
                                iVar62 = iVar62 + 1;
                                uVar35 = (uint)local_588;
                              } while (iVar62 != 8);
                            }
                            goto LAB_180100030;
                          }
                        }
                        goto LAB_180100a5c;
                      }
                      goto LAB_180103b50;
                    }
                    goto LAB_1800fe3c0;
                  }
                  if (cVar31 == '\x1a') {
                    iVar75 = 2 - (uint)(*(char *)(puVar1 + 2) == '\x01');
                    uVar35 = (uVar37 >> 6) * 0x27d4eb2f + local_1c4;
                    uVar35 = (uVar35 >> 0xd ^ uVar35) * 0x4bf19f61;
                    bVar45 = (byte)iVar75;
                    local_3f8._0_4_ = (uint)local_1a0;
                    local_3f8._4_4_ = uVar37 << 4;
                    local_3f0 = (uint *)CONCAT44(0x10,(uint)*(ushort *)((longlong)puVar1 + 2));
                    local_3e8 = CONCAT44(8,iVar75 * 8 + -1);
                    local_3e0 = (uint *)(CONCAT44(uVar35 >> 0x10 ^ uVar35 ^
                                                  (uint)*(byte *)((longlong)puVar1 + 0x16),
                                                  (int)local_3e0) & 0xffffffffffff0000);
                    local_3d8 = 0xa00000001;
                    local_3d0 = local_3d0 & 0xffffff00;
                    local_3cc = (undefined2)_DAT_1804e7e60;
                    uStack_3ca = (undefined6)((ulonglong)_DAT_1804e7e60 >> 0x10);
                    uStack_3c4 = (undefined2)_UNK_1804e7e68;
                    uStack_3c2 = (undefined6)((ulonglong)_UNK_1804e7e68 >> 0x10);
                    uStack_3bc = (undefined2)_UNK_1804e7e70;
                    uStack_3ba = (undefined6)((ulonglong)_UNK_1804e7e70 >> 0x10);
                    uStack_3b4 = _UNK_1804e7e78;
                    local_3ac = (undefined4)_DAT_1804e7e80;
                    uStack_3a8 = (undefined4)((ulonglong)_DAT_1804e7e80 >> 0x20);
                    uStack_3a4 = _UNK_1804e7e88;
                    uStack_39c = uStack_39c & 0xffffff00;
                    local_398 = *(char *)(puVar1 + 2) == '\x01' ^ 3;
                    local_394 = ~(byte)(-2 << (bVar45 & 0x1f));
                    local_393 = ~(byte)(-1 << (bVar45 & 0x1f));
                    local_392 = 0x1a;
                    uStack_330 = 0;
                    uStack_328 = 0;
                    uStack_320 = 0;
                    uStack_350 = 0;
                    uStack_348 = 0;
                    uStack_340 = 0;
                    local_338 = 0;
                    local_370 = 0;
                    uStack_368 = 0;
                    uStack_360 = 0;
                    uStack_358 = 0;
                    local_390 = 0;
                    uStack_388 = 0;
                    uStack_380 = 0;
                    uStack_378 = 0;
                    local_318 = ((*(byte *)((longlong)puVar1 + 0x11) & 4) == 0) + '\x03';
                    local_310 = 0;
                    goto LAB_1800ffd23;
                  }
                  if ((cVar31 == '\x01') && (local_394 == 0)) {
                    local_394 = 0xff;
                    if (local_398 < 8) {
                      if (local_398 == 0) {
                        local_394 = 0;
                      }
                      else {
                        local_394 = ~(byte)(-1 << ((byte)local_398 & 0x1f));
                      }
                    }
                  }
                  if (local_398 != 0) goto LAB_1800ffd23;
                }
              }
            }
          }
LAB_1800fe3c0:
          local_5a8 = local_5a8 + 1;
        } while (local_5a8 < local_150);
        uVar38 = uVar38 + 1;
      } while (uVar38 < local_178);
    }
  }
  return;
LAB_180100959:
  do {
    if (*psVar49 == 0x53) {
      in_ZMM4 = ZEXT464((uint)DAT_1804e44c0);
      fVar106 = (float)(longlong)(*(longlong *)(psVar49 + 4) - uVar58) * DAT_1804e44c0;
      fVar116 = (float)(longlong)(*(longlong *)(psVar49 + 8) - uVar41) * DAT_1804e44c0;
      fVar81 = (float)(longlong)(*(longlong *)(psVar49 + 0xc) - (uVar40 << 0x20)) * DAT_1804e44c0;
      in_ZMM3 = ZEXT464((uint)fVar81);
      if (fVar81 * fVar81 + fVar106 * fVar106 + fVar116 * fVar116 < DAT_1804e45bc)
      goto LAB_180100030;
    }
    psVar49 = psVar49 + 0x20;
  } while (psVar49 != (short *)(lVar39 + 0x48));
LAB_1801009c4:
  if ((((local_180 <= uVar58) && (local_188 <= uVar41)) && (uVar58 < local_190)) &&
     ((uVar41 < local_198 && (uVar55 < 0x2000)))) {
    *(ulonglong *)(lVar51 + lVar67 + 0x80048) = uVar55 + 1;
    *(short *)(lVar39 + 0x48) = 0x53;
    *(ulonglong *)(lVar39 + 0x50) = uVar58;
    *(ulonglong *)(lVar39 + 0x58) = uVar41;
    *(ulonglong *)(lVar39 + 0x60) = uVar40 << 0x20;
    *(undefined4 *)(lVar39 + 0x68) = 0x3d99999a;
    *(uint *)(lVar39 + 0x6c) = uVar36;
    auVar9._8_8_ = _UNK_1804e7c58;
    auVar9._0_8_ = _DAT_1804e7c50;
    *(undefined1 (*) [16])(lVar39 + 0x70) = auVar9;
    *(undefined1 *)(lVar39 + 0x80) = 1;
  }
LAB_180100030:
  lVar67 = local_1d0 + 4;
  if (lVar67 == 8) goto LAB_1800fff80;
  goto LAB_180100046;
LAB_1800fff80:
  uVar35 = uVar35 + 1;
  if (uVar35 == 4) goto LAB_180100a46;
  goto LAB_1800fff92;
LAB_180100a46:
  uVar35 = (uint)*(byte *)((longlong)puVar1 + 0xf);
  uStack_2e8 = puVar141;
LAB_180100a5c:
  uVar146 = (undefined4)((ulonglong)in_stack_fffffffffffffa10 >> 0x20);
  uVar145 = (undefined4)((ulonglong)in_stack_fffffffffffffa00 >> 0x20);
  uVar142 = (undefined4)((ulonglong)in_stack_fffffffffffff9f8 >> 0x20);
  auVar93 = auVar138._0_16_;
  auVar122 = auVar137._0_16_;
  auVar121 = auVar136._0_16_;
  auVar114 = auVar133._0_16_;
  auVar92 = auVar130._0_16_;
  auVar91 = in_ZMM4._0_16_;
  auVar128 = in_ZMM3._0_16_;
  bVar45 = (byte)uVar35;
  if ((0x1a < bVar45) || ((0x400c002U >> (uVar35 & 0x1f) & 1) == 0)) {
    pbVar70 = (byte *)(ulonglong)(uint)local_3f8;
    uVar41 = (ulonglong)local_3f8._4_4_;
    local_548 = pbVar70 + 4;
    uVar40 = uVar41 + 4;
    pbVar72 = pbVar70 + 0xb;
    uVar55 = uVar41 + 0xb;
    uVar35 = (uint)local_528;
    if ((bVar45 == 0x1c) && (*(char *)((longlong)puVar1 + 0x15) == '#')) {
      iVar62 = uVar34 - (uVar34 - *(byte *)((longlong)puVar1 + 0x16) & 7);
      iVar75 = uVar37 - (uVar37 - (*(byte *)((longlong)puVar1 + 0x16) >> 3) & 7);
      uVar35 = iVar62 * 0x165667b1 + iVar75 * 0x27d4eb2f + 0x7e250778;
      uVar35 = (uVar35 >> 0xd ^ uVar35) * 0x4bf19f61;
      uVar58 = (ulonglong)(iVar62 * 0x10 + 0x20);
      uVar55 = (ulonglong)(iVar75 * 0x10 + 0x20);
      local_548 = (byte *)(uVar58 - 8);
      uVar40 = uVar55 - 6;
      pbVar72 = (byte *)(uVar58 | 7);
      uVar55 = uVar55 | 5;
      uVar35 = (uVar35 >> 0x10 ^ uVar35) + uVar74;
      uVar35 = (uVar35 >> 0x10 ^ uVar35 ^ 0x3d) * 9;
      uVar35 = (uVar35 >> 4 ^ uVar35) * 0x27d4eb2d;
      uVar35 = uVar35 >> 0xf ^ uVar35;
    }
    pbVar76 = pbVar70;
    if ((longlong)pbVar70 < (longlong)local_548) {
      pbVar76 = local_548;
    }
    pbVar69 = pbVar70 + 0xf;
    if (pbVar72 <= pbVar70 + 0xf) {
      pbVar69 = pbVar72;
    }
    if (pbVar76 <= pbVar69) {
      uVar36 = (uVar35 + 0x1f >> 0x10 ^ uVar35 + 0x1f ^ 0x3d) * 9;
      uVar36 = (uVar36 >> 4 ^ uVar36) * 0x27d4eb2d;
      local_4f8._0_4_ = (uVar36 >> 0xf ^ uVar36) % 100 + 0x23;
      uVar36 = (uVar35 + 0x47 >> 0x10 ^ uVar35 + 0x47 ^ 0x3d) * 9;
      uVar59 = (uVar36 >> 4 ^ uVar36) * 0x27d4eb2d;
      uVar36 = (uVar35 + 0x11 >> 0x10 ^ uVar35 + 0x11 ^ 0x3d) * 9;
      uVar36 = (uVar36 >> 4 ^ uVar36) * 0x27d4eb2d;
      uVar35 = (uVar35 + 0x35 >> 0x10 ^ uVar35 + 0x35 ^ 0x3d) * 9;
      uVar35 = (uVar35 >> 4 ^ uVar35) * 0x27d4eb2d;
      uVar35 = uVar35 >> 0xf ^ uVar35;
      iVar75 = (uVar59 >> 0xf ^ uVar59) % 0x46 + 0x96;
      auVar129 = ZEXT464((uint)((float)((uVar36 >> 0xf ^ uVar36) % 0x78 + 0x2d) * DAT_1804e16e8));
      auVar135 = ZEXT464((uint)((float)(int)((uVar35 - ((uVar35 / 0x82) * 0x80 + (uVar35 / 0x82) * 2
                                                       )) + 0x46) * DAT_1804e16e8));
      local_580 = (double)CONCAT44(local_580._4_4_,iVar75);
      local_588 = pbVar72;
      do {
        uVar58 = uVar41;
        if ((longlong)uVar41 < (longlong)uVar40) {
          uVar58 = uVar40;
        }
        uVar64 = uVar41 + 0xf;
        if (uVar55 <= uVar41 + 0xf) {
          uVar64 = uVar55;
        }
        if ((longlong)uVar58 <= (longlong)uVar64) {
          uVar35 = (uint)pbVar76;
          bVar77 = pbVar76 == local_548;
          bVar78 = pbVar76 == pbVar72;
          local_598 = (ulonglong)pbVar76 & 0xffffffe0;
          do {
            in_stack_fffffffffffffa00 = &local_108;
            in_stack_fffffffffffff9f8 =
                 (undefined8 *)CONCAT44((int)((ulonglong)in_stack_fffffffffffff9f8 >> 0x20),uVar74);
            in_ZMM3 = ZEXT1664(in_ZMM3._0_16_);
            in_ZMM4 = ZEXT1664(in_ZMM4._0_16_);
            auVar129 = ZEXT1664(auVar129._0_16_);
            auVar130 = ZEXT1664(auVar130._0_16_);
            auVar135 = ZEXT1664(auVar135._0_16_);
            auVar133 = ZEXT1664(auVar133._0_16_);
            auVar136 = ZEXT1664(auVar136._0_16_);
            auVar137 = ZEXT1664(auVar137._0_16_);
            auVar138 = ZEXT1664(auVar138._0_16_);
            local_108 = pbVar76;
            local_100 = uVar58;
            local_f8 = pbVar76;
            local_f0 = uVar58;
            cVar31 = FUN_180103ba0(&local_3f8,puVar1,uVar38,local_5a8,in_stack_fffffffffffff9f8,
                                   in_stack_fffffffffffffa00);
            if (cVar31 == '\0') {
              in_stack_fffffffffffff9f8 =
                   (undefined8 *)
                   CONCAT44((int)((ulonglong)in_stack_fffffffffffff9f8 >> 0x20),(int)local_530);
              in_stack_fffffffffffffa00 =
                   (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa00 >> 0x20),4);
              local_128 = pbVar76;
              local_120 = uVar58;
              local_118 = pbVar76;
              local_110 = uVar58;
              cVar31 = FUN_1801045e0(param_1,uVar73,param_3,&local_128,in_stack_fffffffffffff9f8,
                                     in_stack_fffffffffffffa00);
              if (cVar31 != '\0') {
                uVar36 = (uint)uVar58;
                if ((((uVar35 < (uint)local_4a8) || (uVar36 < (uint)local_4b8)) ||
                    ((uint)local_4a0 <= uVar36)) || ((uint)local_4b0 <= uVar35)) {
LAB_1801024c7:
                  local_58c = 0;
                  local_509 = '\0';
                }
                else {
                  uVar59 = *(uint *)(param_1 + 4);
                  uVar41 = ((ulonglong)pbVar76 >> 5 & 0x7ffffff) % (ulonglong)uVar59;
                  uVar64 = (uVar58 >> 5 & 0x7ffffff) % (ulonglong)uVar59;
                  puVar63 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar64 * 0x90d20 + 0x18 +
                                    uVar41 * 0x90d20 + *(longlong *)(param_1 + 0xb0));
                  uVar68 = (uint)local_530;
                  uVar48 = uVar68 - *puVar63;
                  if ((uVar68 < *puVar63) || ((uint)(*(int *)(param_1 + 8) << 5) <= uVar48))
                  goto LAB_1801024c7;
                  local_578 = *(ulonglong *)(param_1 + 0x30);
                  lVar67 = *(longlong *)(param_1 + 0x10);
                  lVar39 = *(longlong *)(param_1 + 0x18) * lVar67;
                  if (*(int *)(local_578 + uVar41 * 4 + uVar64 * lVar67 * 4 +
                              (ulonglong)(uVar48 >> 5) * lVar39 * 4) == -1) {
                    in_stack_fffffffffffff9f8 =
                         (undefined8 *)
                         CONCAT44((int)((ulonglong)in_stack_fffffffffffff9f8 >> 0x20),uVar68);
                    FUN_1800e04f0(param_1,&local_58c,(ulonglong)pbVar76 & 0xffffffff,
                                  uVar58 & 0xffffffff,in_stack_fffffffffffff9f8);
                    iVar75 = (int)local_580;
                    local_509 = local_58c._3_1_;
                  }
                  else {
                    uVar41 = (uVar58 & 0xffffffff) % (ulonglong)(uVar59 << 5);
                    uVar64 = ((ulonglong)pbVar76 & 0xffffffff) % (ulonglong)(uVar59 << 5);
                    local_58c = 0;
                    if (((uVar41 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5)) &&
                        (local_58c = 0, uVar64 < (ulonglong)(lVar67 << 5))) &&
                       ((ulonglong)uVar48 < (ulonglong)(*(longlong *)(param_1 + 0x20) << 5))) {
                      uVar52 = (ulonglong)
                               *(uint *)(local_578 + (uVar64 >> 5) * 4 + (uVar41 >> 5) * lVar67 * 4
                                        + lVar39 * (ulonglong)(uVar48 >> 5) * 4);
                      puVar63 = local_4d8;
                      if (uVar52 != 0xffffffff) {
                        puVar63 = (uint *)(((ulonglong)((uVar48 & 0x1f) << 10) |
                                           (ulonglong)(((uint)uVar41 & 0x1f) << 5) |
                                           (ulonglong)((uint)uVar64 & 0x1f) | uVar52 << 0xf) * 4 +
                                          *(longlong *)(param_1 + 0x28));
                      }
                      local_58c = *puVar63;
                    }
                    local_509 = (char)(local_58c >> 0x18);
                    iVar75 = (int)local_580;
                    if ((uVar68 < 0x1f5) && ((local_509 == '\x14' || (local_509 == '\0')))) {
                      local_58c = 0xa0000ff;
                      local_509 = '\n';
                    }
                  }
                }
                bVar79 = uVar40 == uVar58;
                bVar80 = uVar55 != uVar58;
                auVar128 = ZEXT416(DAT_1804e7ea0);
                iVar62 = local_4f8._0_4_;
                if (!bVar80 || (bVar79 || (bVar78 || bVar77))) {
                  iVar62 = iVar75;
                }
                if (bVar80 && (!bVar79 && (!bVar78 && !bVar77))) {
                  auVar128 = auVar129._0_16_;
                }
                auVar91 = ZEXT416(DAT_1804e7a58);
                if (bVar80 && (!bVar79 && (!bVar78 && !bVar77))) {
                  auVar91 = auVar135._0_16_;
                }
                in_ZMM3 = ZEXT464(DAT_1804e4f54);
                auVar114 = ZEXT416(DAT_1804e4f54);
                auVar128 = vminss_avx(auVar114,auVar128);
                auVar92 = vminss_avx(auVar114,ZEXT416((uint)((float)iVar62 * DAT_1804e16e8)));
                auVar91 = vminss_avx(auVar114,auVar91);
                local_50c = (undefined1)(int)auVar128._0_4_;
                local_50b = (undefined1)(int)auVar92._0_4_;
                local_50a = (undefined1)(int)auVar91._0_4_;
                if (((((uint)local_4a8 <= uVar35) && ((uint)local_4b8 <= uVar36)) &&
                    (uVar36 < (uint)local_4a0)) && (uVar35 < (uint)local_4b0)) {
                  uVar59 = *(uint *)(param_1 + 4);
                  uVar41 = (uVar58 >> 5 & 0x7ffffff) % (ulonglong)uVar59;
                  lVar67 = (((ulonglong)pbVar76 >> 5 & 0x7ffffff) % (ulonglong)uVar59) * 0x90d20;
                  uVar68 = *(uint *)(*(longlong *)(param_1 + 0xb8) * uVar41 * 0x90d20 + 0x18 +
                                    *(longlong *)(param_1 + 0xb0) + lVar67);
                  uVar48 = (uint)local_530 - uVar68;
                  if ((uVar68 <= (uint)local_530) && (uVar48 < (uint)(*(int *)(param_1 + 8) << 5)))
                  {
                    uVar64 = ((ulonglong)pbVar76 & 0xffffffff) % (ulonglong)(uVar59 << 5);
                    uVar52 = (uVar58 & 0xffffffff) % (ulonglong)(uVar59 << 5);
                    local_468._0_1_ = (byte)local_598;
                    local_468._1_1_ = (undefined1)(local_598 >> 8);
                    local_468._2_1_ = (undefined1)(local_598 >> 0x10);
                    local_468._3_1_ = (byte)(local_598 >> 0x18);
                    uVar59 = uVar36 & 0xffffffe0;
                    local_568._0_2_ = (undefined2)uVar59;
                    local_568._2_1_ = (undefined1)(uVar59 >> 0x10);
                    local_568._3_1_ = (char)(uVar59 >> 0x18);
                    local_488 = (byte *)(CONCAT44(local_488._4_4_,(int)uVar64) & 0xffffffffffffffe0)
                    ;
                    local_1c0 = CONCAT44(local_1c0._4_4_,(int)uVar52) & 0xffffffffffffffe0;
                    puStack_300 = (uint *)&local_468;
                    uStack_2f8._0_5_ = SUB85(&local_488,0);
                    uStack_2f8._5_3_ = (undefined3)((ulonglong)&local_488 >> 0x28);
                    puStack_2f0 = &local_568;
                    uStack_2e8 = &local_1c0;
                    uStack_2e0 = SUB84(&local_498,0);
                    uStack_2dc = (undefined2)((ulonglong)&local_498 >> 0x20);
                    uStack_2da = (undefined2)((ulonglong)&local_498 >> 0x30);
                    in_stack_fffffffffffffa00 = &local_308;
                    in_stack_fffffffffffff9f8 = (undefined8 *)&local_50c;
                    local_498 = uVar68;
                    local_308 = param_1;
                    cVar31 = FUN_180111890(local_158,uVar64,uVar52,uVar48,in_stack_fffffffffffff9f8,
                                           in_stack_fffffffffffffa00);
                    if (cVar31 == '\0') {
                      lVar67 = lVar67 + *(longlong *)(param_1 + 0xb0);
                      lVar39 = uVar41 * *(longlong *)(param_1 + 0xb8) * 0x90d20;
                      iVar62 = *(int *)(lVar39 + 0x1c + lVar67);
                      *(int *)(lVar39 + 0x1c + lVar67) = iVar62 + 1;
                      if (iVar62 == 0) {
                        lVar67 = lVar67 + lVar39;
                        *(uint *)(lVar67 + 0x20) = uVar35;
                        *(uint *)(lVar67 + 0x24) = uVar36;
                        *(int *)(lVar67 + 0x28) = (int)local_530;
                      }
                    }
                  }
                }
              }
            }
            uVar41 = (ulonglong)local_3f8._4_4_;
            uVar64 = uVar41 + 0xf;
            if (uVar55 <= uVar41 + 0xf) {
              uVar64 = uVar55;
            }
            bVar79 = uVar58 < uVar64;
            uVar58 = uVar58 + 1;
          } while (bVar79);
          pbVar70 = (byte *)(ulonglong)(uint)local_3f8;
          pbVar72 = local_588;
        }
        uVar146 = (undefined4)((ulonglong)in_stack_fffffffffffffa10 >> 0x20);
        uVar145 = (undefined4)((ulonglong)in_stack_fffffffffffffa00 >> 0x20);
        uVar142 = (undefined4)((ulonglong)in_stack_fffffffffffff9f8 >> 0x20);
        auVar93 = auVar138._0_16_;
        auVar122 = auVar137._0_16_;
        auVar121 = auVar136._0_16_;
        auVar114 = auVar133._0_16_;
        auVar92 = auVar130._0_16_;
        auVar91 = in_ZMM4._0_16_;
        auVar128 = in_ZMM3._0_16_;
        pbVar69 = pbVar70 + 0xf;
        if ((longlong)pbVar72 <= (longlong)(pbVar70 + 0xf)) {
          pbVar69 = pbVar72;
        }
        bVar77 = pbVar76 < pbVar69;
        pbVar76 = pbVar76 + 1;
      } while (bVar77);
      bVar45 = *(byte *)((longlong)puVar1 + 0xf);
    }
  }
  uVar29 = uStack_2ca;
  uVar27 = uStack_2cc;
  uVar25 = uStack_2d0;
  uVar23 = uStack_2d2;
  uVar21 = uStack_2d4;
  uVar35 = uStack_2d8;
  bVar19 = local_468._3_1_;
  uVar17 = local_468._2_1_;
  uVar15 = local_468._1_1_;
  cVar31 = local_568._3_1_;
  uVar6 = local_568._2_1_;
  uVar12 = (undefined2)local_568;
  iVar75 = (int)local_528;
  uVar40 = local_528 & 0xffffffff;
  local_568._0_2_ = (undefined2)local_5a8;
  uVar13 = (undefined2)local_568;
  local_568._2_1_ = (undefined1)(local_5a8 >> 0x10);
  uVar14 = local_568._2_1_;
  local_568._3_1_ = (char)(local_5a8 >> 0x18);
  cVar33 = local_568._3_1_;
  uStack_2d4 = (undefined2)((ulonglong)&local_568 >> 0x20);
  uVar22 = uStack_2d4;
  uStack_2d2 = (undefined2)((ulonglong)&local_568 >> 0x30);
  uVar24 = uStack_2d2;
  uStack_2d8 = (uint)&local_568;
  uVar36 = uStack_2d8;
  uStack_2cc = (undefined2)((ulonglong)&local_468 >> 0x20);
  uVar28 = uStack_2cc;
  uStack_2ca = (undefined2)((ulonglong)&local_468 >> 0x30);
  uVar30 = uStack_2ca;
  uStack_2d0 = SUB84(&local_468,0);
  uVar26 = uStack_2d0;
  local_468._1_1_ = (undefined1)(uVar66 >> 8);
  uVar16 = local_468._1_1_;
  local_468._2_1_ = (undefined1)(uVar66 >> 0x10);
  uVar18 = local_468._2_1_;
  local_468._3_1_ = (byte)(uVar66 >> 0x18);
  bVar20 = local_468._3_1_;
  if ((byte)(bVar45 - 0xe) < 3) {
    local_488 = (byte *)CONCAT44(local_488._4_4_,uVar34);
    local_1c0 = CONCAT44(local_1c0._4_4_,iVar47);
    uVar66 = uVar40 / 3;
    if (iVar75 == (int)(uVar40 / 3) * 3) {
      pcVar42 = &DAT_1804e748a + (uint)((int)(uVar66 / 7) + (int)(uVar66 / 7) * -8 + (int)uVar66);
    }
    else {
      pcVar42 = &DAT_1804e7487 + (uint)((int)uVar66 + (int)(uVar66 / 3) * -3);
    }
    cVar31 = *pcVar42;
    cVar33 = cVar31;
    if (((*(char *)((longlong)puVar1 + 0x15) != '\"') && ((local_4c4 & *(byte *)(puVar1 + 2)) != 0))
       && ((*(byte *)((longlong)puVar1 + 9) != 0 &&
           (uVar74 < (uint)*(byte *)((longlong)puVar1 + 9) * 0x1112 + 0xeefc >> 0x10)))) {
      uVar35 = ((uint)*(byte *)((longlong)puVar1 + 0xb) * 0x23d8 + local_4c8) * 0x27d4eb2f +
               ((uint)*(byte *)((longlong)puVar1 + 0x16) * 0x3f1 + local_4cc) * 0x165667b1;
      uVar35 = (uVar35 >> 0xd ^ uVar35) * 0x4bf19f61;
      uVar35 = ((uVar35 >> 0x10 ^ uVar35) + (int)local_4c0) * 0x165667b1 + local_514;
      uVar35 = (uVar35 >> 0xd ^ uVar35) * 0x4bf19f61;
      uVar35 = uVar35 >> 0x10 ^ uVar35;
      if ((0x55555555 < uVar35 * -0x55555555) &&
         (uVar35 = uVar35 * 0x165667b1 + 0x8b9809f4, uVar35 = (uVar35 >> 0xd ^ uVar35) * 0x4bf19f61,
         uVar35 = uVar35 >> 0x10 ^ uVar35,
         (uVar35 * -0x33333333 >> 2 | uVar35 * 0x40000000) < 0xccccccd)) {
        cVar33 = 'r';
      }
    }
    uVar35 = (iVar75 + 0x17U >> 0x10 ^ iVar75 + 0x17U ^ 0x3d) * 9;
    uVar35 = (uVar35 >> 4 ^ uVar35) * 0x27d4eb2d;
    local_58c = CONCAT31(local_58c._1_3_,(&DAT_1804e748a)[(uVar35 >> 0xf ^ uVar35) % 7]);
    puStack_300 = &local_498;
    uStack_2f8._0_5_ = SUB85(&local_1c0,0);
    uStack_2f8._5_3_ = (undefined3)((ulonglong)&local_1c0 >> 0x28);
    puStack_2f0 = (uint *)&local_3f8;
    uStack_2e0 = SUB84(&local_488,0);
    uStack_2dc = (undefined2)((ulonglong)&local_488 >> 0x20);
    uStack_2da = (undefined2)((ulonglong)&local_488 >> 0x30);
    uStack_2c8 = &local_58c;
    in_stack_fffffffffffffa10 = &local_308;
    in_stack_fffffffffffffa08 =
         (byte **)CONCAT71((int7)((ulonglong)in_stack_fffffffffffffa08 >> 8),cVar33);
    in_stack_fffffffffffffa00 = (byte **)CONCAT44(uVar145,iVar75);
    in_stack_fffffffffffff9f8 = (undefined8 *)CONCAT44(uVar142,uVar74);
    in_ZMM3 = ZEXT1664(auVar128);
    in_ZMM4 = ZEXT1664(auVar91);
    auVar130 = ZEXT1664(auVar92);
    auVar133 = ZEXT1664(auVar114);
    auVar136 = ZEXT1664(auVar121);
    auVar137 = ZEXT1664(auVar122);
    auVar138 = ZEXT1664(auVar93);
    local_540 = uVar40;
    local_498 = param_2;
    local_468._0_1_ = bVar46;
    local_308 = param_1;
    uStack_2e8 = puVar1;
    cVar32 = FUN_18010b9a0(param_1,uVar73,param_3,puStack_2f0,in_stack_fffffffffffff9f8,
                           in_stack_fffffffffffffa00,in_stack_fffffffffffffa08,
                           in_stack_fffffffffffffa10);
    if ((cVar32 == '\0') && (cVar33 == 'r')) {
      in_stack_fffffffffffffa10 = &local_308;
      in_stack_fffffffffffffa08 =
           (byte **)CONCAT71((int7)((ulonglong)in_stack_fffffffffffffa08 >> 8),cVar31);
      in_stack_fffffffffffffa00 =
           (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa00 >> 0x20),iVar75);
      in_stack_fffffffffffff9f8 =
           (undefined8 *)
           CONCAT44((int)((ulonglong)in_stack_fffffffffffff9f8 >> 0x20),
                    CONCAT13(local_468._3_1_,
                             CONCAT12(local_468._2_1_,CONCAT11(local_468._1_1_,(byte)local_468))));
      FUN_18010b9a0(param_1,local_498,local_1c0 & 0xffffffff,&local_3f8,in_stack_fffffffffffff9f8,
                    in_stack_fffffffffffffa00,in_stack_fffffffffffffa08,in_stack_fffffffffffffa10);
    }
    uVar35 = (iVar75 + 0xbfU >> 0x10 ^ iVar75 + 0xbfU ^ 0x3d) * 9;
    uVar35 = (uVar35 >> 4 ^ uVar35) * 0x27d4eb2d;
    uVar35 = uVar35 >> 0xf ^ uVar35;
    uVar36 = uVar35 % 10;
    if (uVar36 < 3) {
      in_stack_fffffffffffffa18 =
           (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa18 >> 0x20),iVar75);
      in_stack_fffffffffffffa10 =
           (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa10 >> 0x20),uVar74);
      in_stack_fffffffffffffa08 =
           (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa08 >> 0x20),uVar37);
      in_stack_fffffffffffffa00 =
           (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa00 >> 0x20),uVar34);
      in_stack_fffffffffffff9f8 = puVar1;
      FUN_180104940(param_1,uVar73,param_3,&local_3f8,puVar1,in_stack_fffffffffffffa00,
                    in_stack_fffffffffffffa08,in_stack_fffffffffffffa10,in_stack_fffffffffffffa18);
      param_4 = local_538;
      puVar141 = uStack_2e8;
      if (local_398 <= uVar74 + 1) goto LAB_1800fe3c0;
    }
    else {
      param_4 = local_538;
      puVar141 = uStack_2e8;
      if (uVar36 < 7) {
        uVar66 = (ulonglong)((uVar35 / 10) % 3 + 1);
        iVar62 = (int)(local_540 * 0x24924925 >> 0x20);
        local_528 = (ulonglong)(((uint)(iVar75 - iVar62) >> 1) + iVar62 >> 2);
        local_540 = local_540 * 0xba2e8ba3 >> 0x23;
LAB_1801011ba:
        lVar67 = uVar66 + (uVar66 == 0);
        local_5b0 = (uint)(uVar66 >> 1) & 0x7fffffff;
        uVar40 = 0;
        local_520 = uVar66;
LAB_18010120b:
        uVar35 = (int)uVar40 + (int)local_528;
        local_578 = CONCAT71(local_578._1_7_,(char)uVar35) & 0xffffffffffffff03;
        uVar140 = *(undefined8 *)(&DAT_1804e7460 + (ulonglong)(uVar35 & 3) * 8);
        local_4f8._0_8_ = uVar140;
        uVar35 = (int)((ulonglong)uVar140 >> 0x20) + (int)uVar140;
        local_548 = (byte *)(ulonglong)uVar35;
        local_580 = (double)(int)uVar35;
        uVar66 = 0;
        local_508 = uVar40;
LAB_18010127b:
        iVar75 = *(int *)(&DAT_1804e74a0 + (ulonglong)((int)uVar66 + (int)local_540 & 7) * 4);
        local_588 = (byte *)(double)iVar75;
        iVar62 = 0;
        local_500 = uVar66;
LAB_1801012c5:
        iVar60 = 0x10 - iVar62;
        if (0 < (int)local_548) {
          iVar60 = iVar62 + -1;
        }
        iVar65 = iVar60;
        if (local_4f8._0_4_ == 0) {
          iVar65 = iVar75;
        }
        iVar8 = iVar75;
        if (local_4f8._0_4_ == 0) {
          iVar8 = iVar60;
        }
        in_stack_fffffffffffffa00 = (byte **)((longlong)iVar65 + (ulonglong)(uint)local_3f8);
        in_stack_fffffffffffffa08 = (byte **)((longlong)iVar8 + (ulonglong)local_3f8._4_4_);
        iVar65 = local_3e8._4_4_ * uVar74 + (int)local_3f0;
        uVar35 = (ushort)local_3e0 >> ((byte)local_56c & 0x1f) & 0xf;
        if (3 < uVar74) {
          uVar35 = 0;
        }
        in_stack_fffffffffffff9f8 =
             (undefined8 *)CONCAT44((int)((ulonglong)in_stack_fffffffffffff9f8 >> 0x20),uVar74);
        in_stack_fffffffffffffa10 =
             (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa10 >> 0x20),
                               uVar35 + 5 + iVar65);
        uStack_2e8 = puVar141;
        cVar31 = FUN_18010abf0(param_1,uVar73,param_3,&local_3f8,in_stack_fffffffffffff9f8,
                               in_stack_fffffffffffffa00,in_stack_fffffffffffffa08,
                               in_stack_fffffffffffffa10);
        puVar141 = uStack_2e8;
        if (cVar31 == '\0') goto LAB_1801012bc;
        local_418 = auVar130._0_16_;
        iStack_450 = auVar130._3_6_;
        uStack_44a = auVar130._9_2_;
        uStack_448 = auVar130._11_4_;
        uStack_460 = auVar130._0_6_;
        uStack_45a = auVar130._6_2_;
        uStack_458 = auVar130._8_2_;
        uStack_456 = auVar130._10_3_;
        uStack_453 = auVar130._13_3_;
        uStack_440 = 0x3f800000;
        uStack_43c = 0xff00;
        auStack_428 = auVar130._4_12_;
        auStack_438 = auVar130._0_12_;
        uStack_42c = auVar130._12_4_;
        local_41c = 1;
        local_468._0_1_ = 0x20;
        uStack_444 = CONCAT31((int3)(uStack_444 >> 8),(byte)local_578);
        FUN_180111000(&local_468,&local_1c0);
        puVar141 = uStack_2e8;
        fVar106 = (float)local_1c0;
        if (local_4f8._0_4_ != 0) {
          fVar106 = local_1c0._4_4_;
        }
        auVar128 = vroundss_avx(ZEXT416((uint)fVar106),ZEXT416((uint)fVar106),10);
        dVar105 = auVar136._0_8_;
        dVar82 = 0.0;
        if (((longlong)auVar128._0_4_ & 1U) != 0) {
          dVar82 = dVar105;
        }
        fVar106 = local_1c0._4_4_;
        if (local_4f8._0_4_ != 0) {
          fVar106 = (float)local_1c0;
        }
        dVar105 = (dVar105 + dVar105 * (double)fVar106) * local_580 + dVar105 + (double)iVar60;
        dVar83 = dVar82 + (double)local_588;
        if (local_4f8._0_4_ != 0) {
          dVar83 = dVar105;
          dVar105 = dVar82 + (double)local_588;
        }
        uVar35 = iVar65 + uVar35 + 1;
        in_ZMM3 = ZEXT864((ulonglong)DAT_1804e7e50);
        dVar82 = (dVar105 + (double)local_3f8._4_4_) * DAT_1804e7e50;
        in_ZMM4 = ZEXT864((ulonglong)DAT_1804e1a50);
        uVar66 = (ulonglong)dVar82;
        iStack_450 = (uint6)uVar35 << 0x20;
        dVar105 = (dVar83 + (double)(uint)local_3f8) * DAT_1804e7e50;
        uVar40 = (ulonglong)dVar105;
        uVar66 = (longlong)uVar66 >> 0x3f & (longlong)(dVar82 - DAT_1804e1a50) | uVar66;
        uVar40 = (longlong)(dVar105 - DAT_1804e1a50) & (longlong)uVar40 >> 0x3f | uVar40;
        uStack_460 = (undefined6)uVar40;
        uStack_45a = (undefined2)(uVar40 >> 0x30);
        uStack_458 = (undefined2)uVar66;
        uStack_456 = (undefined3)(uVar66 >> 0x10);
        uStack_453 = (undefined3)(uVar66 >> 0x28);
        uStack_44a = (undefined2)(uVar35 >> 0x10);
        uVar66 = *(ulonglong *)(&DAT_1804e7460 + (ulonglong)(uStack_444 & 3) * 8);
        local_308 = (byte *)((ulonglong)local_308 & 0xffffffffffffff00);
        local_2b8 = auVar130._0_16_;
        puStack_2f0 = auVar130._3_8_;
        uStack_2e8._0_4_ = auVar130._11_4_;
        uStack_2e8._5_3_ = SUB83(puVar141,5);
        uStack_2e8._4_1_ = auVar130[0xf];
        puStack_300 = auVar130._0_8_;
        uStack_2f8._0_5_ = auVar130._8_5_;
        uStack_2f8._5_3_ = auVar130._13_3_;
        uStack_2e0 = 0x3f800000;
        uStack_2dc = 0xff00;
        uStack_2c8._0_4_ = auVar130._4_4_;
        uStack_2c8._4_4_ = auVar130._8_4_;
        uStack_2c0 = auVar130._12_4_;
        uStack_2d8 = auVar130._0_4_;
        uStack_2d4 = auVar130._4_2_;
        uStack_2d2 = auVar130._6_2_;
        uStack_2cc = auVar130._12_2_;
        uStack_2ca = auVar130._14_2_;
        local_2bc = 1;
        auStack_290 = auVar130._3_13_;
        auStack_2a0 = auVar130._0_13_;
        local_2a8 = 0;
        local_280 = 0x3f800000;
        local_27c = 0xff00;
        auStack_268 = auVar130._4_12_;
        auStack_278 = auVar130._0_12_;
        local_25c = 1;
        local_258 = local_2b8;
        local_248 = 0;
        local_220 = 0x3f800000;
        local_21c = 0xff00;
        local_1fc = 1;
        local_1f8 = local_2b8;
        auVar129 = ZEXT1664(ZEXT816(0));
        lVar39 = 0;
        auVar135 = ZEXT1664((undefined1  [16])0x0);
        uStack_2d0 = uStack_2c8._4_4_;
        local_293 = uStack_2f8._5_3_;
        local_26c = uStack_2c0;
        auStack_240 = auStack_2a0;
        local_233 = uStack_2f8._5_3_;
        auStack_230 = auStack_290;
        auStack_218 = auStack_278;
        local_20c = uStack_2c0;
        auStack_208 = auStack_268;
        do {
          while( true ) {
            iVar60 = (int)uVar66;
            auVar2._4_4_ = uStack_444;
            auVar2._0_4_ = uStack_448;
            auVar2._8_4_ = uStack_440;
            auVar2._12_2_ = uStack_43c;
            auVar2._14_2_ = uStack_43a;
            auVar2._16_12_ = auStack_438;
            auVar2._28_4_ = uStack_42c;
            auVar3._12_4_ = local_41c;
            auVar3._0_12_ = auStack_428;
            auVar3._16_16_ = local_418;
            (&local_308)[lVar39 * 0xc] =
                 (byte *)CONCAT44(local_468._4_4_,
                                  CONCAT13(local_468._3_1_,
                                           CONCAT12(local_468._2_1_,
                                                    CONCAT11(local_468._1_1_,(byte)local_468))));
            (&puStack_300)[lVar39 * 0xc] = (uint *)CONCAT26(uStack_45a,uStack_460);
            (&uStack_2f8)[lVar39 * 0xc] = CONCAT35(uStack_453,CONCAT32(uStack_456,uStack_458));
            (&puStack_2f0)[lVar39 * 0xc] = (uint *)CONCAT26(uStack_44a,iStack_450);
            *(undefined1 (*) [32])(&uStack_2e8 + lVar39 * 0xc) = auVar2;
            lVar50 = (longlong)((float)(int)(((int)lVar39 - local_5b0) * 2) * DAT_1804e4dc4);
            lVar43 = lVar50;
            lVar51 = 0;
            if (iVar60 == 0) {
              lVar43 = 0;
              lVar51 = lVar50;
            }
            *(undefined1 (*) [32])(&uStack_2c8 + lVar39 * 0xc) = auVar3;
            (&puStack_300)[lVar39 * 0xc] = (uint *)((longlong)(&puStack_300)[lVar39 * 0xc] + lVar51)
            ;
            ppbVar57 = &local_308 + lVar39 * 0xc;
            (&uStack_2f8)[lVar39 * 0xc] = (&uStack_2f8)[lVar39 * 0xc] + lVar43;
            in_stack_fffffffffffffa10 =
                 (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa10 >> 0x20),uVar74);
            in_stack_fffffffffffffa08 =
                 (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa08 >> 0x20),uVar37);
            in_stack_fffffffffffffa00 =
                 (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa00 >> 0x20),uVar34);
            in_ZMM3 = ZEXT1664(in_ZMM3._0_16_);
            in_ZMM4 = ZEXT1664(in_ZMM4._0_16_);
            auVar130 = ZEXT1664(auVar130._0_16_);
            auVar129 = ZEXT1664(auVar129._0_16_);
            auVar133 = ZEXT1664(auVar133._0_16_);
            auVar135 = ZEXT1664(auVar135._0_16_);
            auVar136 = ZEXT1664(auVar136._0_16_);
            auVar137 = ZEXT1664(auVar137._0_16_);
            auVar138 = ZEXT1664(auVar138._0_16_);
            in_stack_fffffffffffff9f8 = puVar1;
            in_stack_fffffffffffffa18 = ppbVar57;
            cVar31 = FUN_18010b370(param_1,uVar73,param_3,&local_3f8,puVar1,
                                   in_stack_fffffffffffffa00,in_stack_fffffffffffffa08,
                                   in_stack_fffffffffffffa10,ppbVar57);
            if (cVar31 == '\0') goto LAB_1801012b0;
            in_stack_fffffffffffff9f8 =
                 (undefined8 *)CONCAT44((int)((ulonglong)in_stack_fffffffffffff9f8 >> 0x20),uVar74);
            in_stack_fffffffffffffa00 = ppbVar57;
            cVar31 = FUN_18010b6f0(param_1,uVar73,param_3,&local_3f8,in_stack_fffffffffffff9f8,
                                   ppbVar57);
            if (cVar31 == '\0') goto LAB_1801012b0;
            FUN_180111000(ppbVar57);
            uVar142 = (undefined4)((ulonglong)in_stack_fffffffffffff9f8 >> 0x20);
            auVar122 = auVar135._0_16_;
            auVar121 = auVar129._0_16_;
            auVar128 = vpblendd_avx2(*(undefined1 (*) [16])(&puStack_300 + lVar39 * 0xc),
                                     auVar130._0_16_,10);
            auVar128 = vpor_avx(auVar128,_DAT_1804e7a10);
            auVar91 = vpsrlq_avx(*(undefined1 (*) [16])(&puStack_300 + lVar39 * 0xc),0x20);
            auVar91 = vpor_avx(auVar91,_DAT_1804e7eb0);
            auVar91 = vsubpd_avx(auVar91,_DAT_1804e7ec0);
            auVar84._0_8_ = (auVar128._0_8_ + auVar91._0_8_) * _DAT_1804e7ed0;
            auVar84._8_8_ = (auVar128._8_8_ + auVar91._8_8_) * _UNK_1804e7ed8;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = local_488;
            auVar128 = vcvtps2pd_avx(auVar4);
            auVar107._0_8_ = auVar128._0_8_ * _DAT_1804e7ee0;
            auVar107._8_8_ = auVar128._8_8_ * _UNK_1804e7ee8;
            auVar128 = vsubpd_avx(auVar84,auVar107);
            auVar117._0_8_ = auVar128._0_8_ + _DAT_1804e7ef0;
            auVar117._8_8_ = auVar128._8_8_ + _UNK_1804e7ef8;
            auVar128 = vroundpd_avx(auVar117,9);
            in_ZMM3 = ZEXT864((ulonglong)(longlong)auVar128._0_8_);
            auVar92 = vshufpd_avx(auVar128,auVar128,1);
            auVar85._0_8_ = auVar107._0_8_ + auVar84._0_8_ + _DAT_1804e7f00;
            auVar85._8_8_ = auVar107._8_8_ + auVar84._8_8_ + _UNK_1804e7f08;
            auVar91 = vroundpd_avx(auVar85,9);
            auVar114 = vshufpd_avx(auVar91,auVar91,1);
            auVar118._8_8_ = 0;
            auVar118._0_8_ = (longlong)auVar92._0_8_;
            auVar125._8_8_ = 0;
            auVar125._0_8_ = (longlong)auVar128._0_8_;
            auVar128 = vpunpcklqdq_avx(auVar125,auVar118);
            auVar134 = ZEXT1664(auVar128);
            auVar86._8_8_ = 0;
            auVar86._0_8_ = (longlong)auVar114._0_8_;
            auVar108._8_8_ = 0;
            auVar108._0_8_ = (longlong)auVar91._0_8_;
            auVar91 = vpunpcklqdq_avx(auVar108,auVar86);
            auVar132 = ZEXT1664(auVar91);
            if (((iVar60 != 0) &&
                ((auVar128._8_8_ <= (longlong)(ulonglong)local_3f8._4_4_ ||
                 ((longlong)((ulonglong)local_3f8._4_4_ + (ulonglong)local_3f0._4_4_ + -1) <=
                  auVar91._8_8_)))) ||
               ((uVar66 >> 0x20 != 0 &&
                ((auVar128._0_8_ <= (longlong)(ulonglong)(uint)local_3f8 ||
                 ((longlong)((ulonglong)(uint)local_3f8 + (ulonglong)local_3f0._4_4_ + -1) <=
                  auVar91._0_8_)))))) goto LAB_1801012b0;
            lVar43 = (uVar73 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                     *(longlong *)(param_1 + 0xb0);
            lVar50 = ((param_3 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) *
                     *(longlong *)(param_1 + 0xb8) * 0x90d20;
            lVar51 = *(longlong *)(lVar50 + 0x8b058 + lVar43);
            if (lVar51 != 0) {
              pcVar42 = (char *)(lVar50 + lVar43 + 0x88058);
              auVar128 = vpsubq_avx(auVar91,_DAT_1804e7f70);
              auVar139 = ZEXT1664(auVar128);
              do {
                if ((byte)(*pcVar42 - 0x20U) < 3) {
                  auVar87._8_8_ = 0;
                  auVar87._0_8_ = (&puStack_2f0)[lVar39 * 0xc];
                  auVar109._8_8_ = 0;
                  auVar109._0_8_ = *(ulonglong *)(pcVar42 + 0x18);
                  auVar91 = vpunpcklqdq_avx(auVar109,auVar87);
                  auVar128 = vpblendd_avx2(auVar91,auVar130._0_16_,10);
                  auVar128 = vpor_avx(auVar128,_DAT_1804e7a10);
                  auVar91 = vpsrlq_avx(auVar91,0x20);
                  auVar91 = vpor_avx(auVar91,_DAT_1804e7eb0);
                  auVar91 = vsubpd_avx(auVar91,_DAT_1804e7ec0);
                  auVar88._0_8_ = (auVar128._0_8_ + auVar91._0_8_) * _DAT_1804e7ed0;
                  auVar88._8_8_ = (auVar128._8_8_ + auVar91._8_8_) * _UNK_1804e7ed8;
                  auVar128 = vshufpd_avx(auVar88,auVar88,1);
                  if ((double)((ulonglong)(auVar88._0_8_ - auVar128._0_8_) & _DAT_1804e1ff0) <=
                      DAT_1804e1580) {
                    FUN_180111000(pcVar42,&local_488);
                    auVar128 = vpblendd_avx2(*(undefined1 (*) [16])(pcVar42 + 8),auVar130._0_16_,10)
                    ;
                    auVar128 = vpor_avx(auVar128,_DAT_1804e7a10);
                    auVar91 = vpsrlq_avx(*(undefined1 (*) [16])(pcVar42 + 8),0x20);
                    auVar91 = vpor_avx(auVar91,_DAT_1804e7eb0);
                    auVar91 = vsubpd_avx(auVar91,_DAT_1804e7ec0);
                    auVar110._0_8_ = (auVar128._0_8_ + auVar91._0_8_) * _DAT_1804e7ed0;
                    auVar110._8_8_ = (auVar128._8_8_ + auVar91._8_8_) * _UNK_1804e7ed8;
                    auVar5._8_8_ = 0;
                    auVar5._0_8_ = local_488;
                    auVar128 = vcvtps2pd_avx(auVar5);
                    auVar119._0_8_ = auVar128._0_8_ * _DAT_1804e7ee0;
                    auVar119._8_8_ = auVar128._8_8_ * _UNK_1804e7ee8;
                    auVar128 = vsubpd_avx(auVar110,auVar119);
                    auVar89._0_8_ = auVar128._0_8_ + _DAT_1804e7ef0;
                    auVar89._8_8_ = auVar128._8_8_ + _UNK_1804e7ef8;
                    auVar111._0_8_ = auVar119._0_8_ + auVar110._0_8_ + _DAT_1804e7f00;
                    auVar111._8_8_ = auVar119._8_8_ + auVar110._8_8_ + _UNK_1804e7f08;
                    auVar128 = vroundpd_avx(auVar111,9);
                    auVar91 = vshufpd_avx(auVar128,auVar128,1);
                    auVar112._8_8_ = 0;
                    auVar112._0_8_ = (longlong)auVar91._0_8_;
                    auVar120._8_8_ = 0;
                    auVar120._0_8_ = (longlong)auVar128._0_8_;
                    auVar128 = vpunpcklqdq_avx(auVar120,auVar112);
                    auVar128 = vpsubq_avx(auVar128,_DAT_1804e7f70);
                    auVar128 = vpcmpgtq_avx(auVar134._0_16_,auVar128);
                    uVar35 = vmovmskpd_avx(auVar128);
                    if ((uVar35 & 1) == 0) {
                      auVar128 = vroundpd_avx(auVar89,9);
                      auVar91 = vshufpd_avx(auVar128,auVar128,1);
                      auVar90._8_8_ = 0;
                      auVar90._0_8_ = (longlong)auVar91._0_8_;
                      auVar113._8_8_ = 0;
                      auVar113._0_8_ = (longlong)auVar128._0_8_;
                      auVar128 = vpunpcklqdq_avx(auVar113,auVar90);
                      auVar128 = vpcmpgtq_avx(auVar128,auVar139._0_16_);
                      uVar36 = vmovmskpd_avx(auVar128);
                      if ((((uVar36 & 1) == 0) && ((byte)((byte)uVar35 >> 1) == 0)) &&
                         ((byte)((byte)uVar36 >> 1) == 0)) goto LAB_1801012b0;
                    }
                  }
                }
                uVar142 = (undefined4)((ulonglong)in_stack_fffffffffffff9f8 >> 0x20);
                auVar91 = auVar132._0_16_;
                auVar122 = auVar135._0_16_;
                auVar121 = auVar129._0_16_;
                auVar128 = auVar134._0_16_;
                pcVar42 = pcVar42 + 0x60;
              } while (pcVar42 != (char *)(lVar51 * 0x60 + lVar43 + lVar50 + 0x88058));
            }
            if (lVar39 == 0) break;
            auVar92 = vpcmpgtq_avx(auVar128,auVar121);
            auVar128 = vblendvpd_avx(auVar128,auVar121,auVar92);
            auVar129 = ZEXT1664(auVar128);
            auVar92 = vpcmpgtq_avx(auVar122,auVar91);
            auVar91 = vblendvpd_avx(auVar91,auVar122,auVar92);
            auVar135 = ZEXT1664(auVar91);
            lVar39 = lVar39 + 1;
            if (lVar39 == lVar67) goto LAB_180101a68;
          }
          auVar129 = ZEXT1664(auVar128);
          auVar135 = ZEXT1664(auVar91);
          lVar39 = 1;
        } while (lVar67 != 1);
LAB_180101a68:
        uVar35 = (ushort)local_3e0 >> ((byte)local_56c & 0x1f) & 0xf;
        if (3 < uVar74) {
          uVar35 = 0;
        }
        local_568._0_2_ = auVar128._0_2_;
        local_568._2_1_ = auVar128[2];
        local_568._3_1_ = auVar128[3];
        fStack_564 = auVar128._4_4_;
        fStack_560 = auVar128._8_4_;
        uStack_55c = auVar128._12_2_;
        uStack_55a = auVar128._14_2_;
        uStack_558 = auVar91._0_2_;
        uStack_556 = auVar91._2_4_;
        uStack_552 = auVar91._6_2_;
        uStack_550 = auVar91._8_6_;
        uStack_54a = auVar91._14_2_;
        in_stack_fffffffffffff9f8 =
             (undefined8 *)CONCAT44(uVar142,uVar35 + local_3e8._4_4_ * uVar74 + (int)local_3f0);
        in_stack_fffffffffffffa00 =
             (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa00 >> 0x20),4);
        cVar31 = FUN_1801045e0(param_1,uVar73,param_3,&local_568,in_stack_fffffffffffff9f8,
                               in_stack_fffffffffffffa00);
        if ((cVar31 == '\0') ||
           (0x80U - *(longlong *)
                     (((param_3 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) *
                      *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x8b058 +
                     (uVar73 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                     *(longlong *)(param_1 + 0xb0)) < local_520)) {
LAB_1801012b0:
          puVar141 = (undefined8 *)CONCAT44(uStack_2e8._4_4_,(undefined4)uStack_2e8);
          goto LAB_1801012bc;
        }
        lVar67 = -(ulonglong)(local_520 == 0) - local_520;
        ppbVar57 = &local_308;
        do {
          FUN_1800e45e0(param_1,uVar73,param_3 & 0xffffffff,ppbVar57);
          ppbVar57 = ppbVar57 + 0xc;
          lVar67 = lVar67 + 1;
        } while (lVar67 != 0);
        goto LAB_180102bed;
      }
LAB_180103b50:
      uStack_2e8 = puVar141;
      if (local_398 <= uVar74 + 1) goto LAB_1800fe3c0;
    }
    goto LAB_180103b64;
  }
  in_stack_fffffffffffffa18 =
       (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa18 >> 0x20),iVar75);
  uVar143 = CONCAT44((int)((ulonglong)in_stack_fffffffffffffa08 >> 0x20),uVar37);
  uVar140 = CONCAT44(uVar145,uVar34);
  in_ZMM3 = ZEXT1664(auVar128);
  in_ZMM4 = ZEXT1664(auVar91);
  auVar130 = ZEXT1664(auVar92);
  auVar133 = ZEXT1664(auVar114);
  auVar136 = ZEXT1664(auVar121);
  auVar137 = ZEXT1664(auVar122);
  auVar138 = ZEXT1664(auVar93);
  puVar141 = puVar1;
  local_568._0_2_ = uVar12;
  local_568._2_1_ = uVar6;
  local_568._3_1_ = cVar31;
  local_468._1_1_ = uVar15;
  local_468._2_1_ = uVar17;
  local_468._3_1_ = bVar19;
  uStack_2d8 = uVar35;
  uStack_2d4 = uVar21;
  uStack_2d2 = uVar23;
  uStack_2d0 = uVar25;
  uStack_2cc = uVar27;
  uStack_2ca = uVar29;
  FUN_180104940(param_1,uVar73,param_3 & 0xffffffff,&local_3f8,puVar1,uVar140,uVar143,
                CONCAT44(uVar146,uVar74),in_stack_fffffffffffffa18);
  local_488 = (byte *)CONCAT44(local_488._4_4_,uVar34);
  local_1c0 = CONCAT44(local_1c0._4_4_,iVar47);
  uVar66 = uVar40 / 3;
  iVar75 = (int)local_528;
  if (iVar75 == (int)(uVar40 / 3) * 3) {
    pcVar42 = &DAT_1804e748a + (uint)((int)(uVar66 / 7) + (int)(uVar66 / 7) * -8 + (int)uVar66);
  }
  else {
    pcVar42 = &DAT_1804e7487 + (uint)((int)uVar66 + (int)(uVar66 / 3) * -3);
  }
  cVar31 = *pcVar42;
  bVar45 = *(byte *)((longlong)puVar1 + 0xf);
  cVar32 = *(char *)((longlong)puVar1 + 0x15);
  cVar61 = cVar31;
  if (((((cVar32 == '\x01') && (bVar45 < 7)) && ((0x68U >> (bVar45 & 0x1f) & 1) != 0)) ||
      ((byte)(bVar45 - 0xe) < 3 && cVar32 != '\"')) && ((local_4c4 & *(byte *)(puVar1 + 2)) != 0)) {
    uVar59 = 0xf;
    uVar35 = (uint)bVar45;
    if (bVar45 - 0xe < 3) {
LAB_180102962:
      if ((*(byte *)((longlong)puVar1 + 9) == 0) ||
         (((*(byte *)((longlong)puVar1 + 9) + uVar59) - 1 & 0xffff) / uVar59 <= uVar74))
      goto LAB_180102a9e;
    }
    else {
      if (uVar35 != 5) {
        if (uVar35 == 10) {
          uVar59 = 0xc;
        }
        else {
          uVar59 = 8;
        }
        goto LAB_180102962;
      }
      if (uVar74 != 0) goto LAB_180102a9e;
    }
    uVar59 = ((uint)*(byte *)((longlong)puVar1 + 0xb) * 0x23d8 + local_4c8) * 0x27d4eb2f +
             ((uint)*(byte *)((longlong)puVar1 + 0x16) * 0x3f1 + local_4cc) * 0x165667b1;
    uVar59 = (uVar59 >> 0xd ^ uVar59) * 0x4bf19f61;
    uVar59 = ((uVar59 >> 0x10 ^ uVar59) + (int)local_4c0) * 0x165667b1 + local_514;
    uVar59 = (uVar59 >> 0xd ^ uVar59) * 0x4bf19f61;
    uVar59 = uVar59 >> 0x10 ^ uVar59;
    if (((cVar32 == '\x01') && (bVar45 < 7)) && ((0x68U >> (uVar35 & 0x1f) & 1) != 0)) {
      if ((0x33333332 < uVar59 * -0x33333333 + 0x33333333) &&
         (uVar59 / 5 + (uVar59 / 0x1e) * -6 < 3)) {
LAB_180102a66:
        uVar35 = uVar59 * 0x165667b1 + 0x8b9809f4;
        uVar35 = (uVar35 >> 0xd ^ uVar35) * 0x4bf19f61;
        uVar35 = uVar35 >> 0x10 ^ uVar35;
        if ((uVar35 * -0x33333333 >> 2 | uVar35 * 0x40000000) < 0xccccccd) {
          cVar61 = 'r';
        }
      }
    }
    else if (0x55555555 < uVar59 * -0x55555555) goto LAB_180102a66;
  }
LAB_180102a9e:
  uVar35 = (iVar75 + 0x17U >> 0x10 ^ iVar75 + 0x17U ^ 0x3d) * 9;
  uVar35 = (uVar35 >> 4 ^ uVar35) * 0x27d4eb2d;
  local_58c = CONCAT31(local_58c._1_3_,(&DAT_1804e748a)[(uVar35 >> 0xf ^ uVar35) % 7]);
  puStack_300 = &local_498;
  uStack_2f8._0_5_ = SUB85(&local_1c0,0);
  uStack_2f8._5_3_ = (undefined3)((ulonglong)&local_1c0 >> 0x28);
  puStack_2f0 = (uint *)&local_3f8;
  uStack_2e0 = SUB84(&local_488,0);
  uStack_2dc = (undefined2)((ulonglong)&local_488 >> 0x20);
  uStack_2da = (undefined2)((ulonglong)&local_488 >> 0x30);
  uStack_2c8 = &local_58c;
  in_stack_fffffffffffffa10 = &local_308;
  in_stack_fffffffffffffa08 = (byte **)CONCAT71((int7)((ulonglong)uVar143 >> 8),cVar61);
  in_stack_fffffffffffffa00 = (byte **)CONCAT44((int)((ulonglong)uVar140 >> 0x20),iVar75);
  in_stack_fffffffffffff9f8 = (undefined8 *)CONCAT44((int)((ulonglong)puVar141 >> 0x20),uVar74);
  local_568._0_2_ = uVar13;
  local_568._2_1_ = uVar14;
  local_568._3_1_ = cVar33;
  local_498 = param_2;
  local_468._0_1_ = bVar46;
  local_468._1_1_ = uVar16;
  local_468._2_1_ = uVar18;
  local_468._3_1_ = bVar20;
  local_308 = param_1;
  uStack_2d8 = uVar36;
  uStack_2d4 = uVar22;
  uStack_2d2 = uVar24;
  uStack_2d0 = uVar26;
  uStack_2cc = uVar28;
  uStack_2ca = uVar30;
  uStack_2e8 = puVar1;
  cVar33 = FUN_18010b9a0(param_1,uVar73,param_3,puStack_2f0,in_stack_fffffffffffff9f8,
                         in_stack_fffffffffffffa00,in_stack_fffffffffffffa08,
                         in_stack_fffffffffffffa10);
  if ((cVar33 == '\0') && (cVar61 == 'r')) {
    in_stack_fffffffffffffa10 = &local_308;
    in_stack_fffffffffffffa08 =
         (byte **)CONCAT71((int7)((ulonglong)in_stack_fffffffffffffa08 >> 8),cVar31);
    in_stack_fffffffffffffa00 =
         (byte **)CONCAT44((int)((ulonglong)in_stack_fffffffffffffa00 >> 0x20),iVar75);
    in_stack_fffffffffffff9f8 =
         (undefined8 *)
         CONCAT44((int)((ulonglong)in_stack_fffffffffffff9f8 >> 0x20),
                  CONCAT13(local_468._3_1_,
                           CONCAT12(local_468._2_1_,CONCAT11(local_468._1_1_,(byte)local_468))));
    FUN_18010b9a0(param_1,local_498,local_1c0 & 0xffffffff,&local_3f8,in_stack_fffffffffffff9f8,
                  in_stack_fffffffffffffa00,in_stack_fffffffffffffa08,in_stack_fffffffffffffa10);
  }
LAB_180102bed:
  param_4 = local_538;
  puVar141 = uStack_2e8;
  if (local_398 <= uVar74 + 1) goto LAB_1800fe3c0;
LAB_180103b64:
  uVar66 = (ulonglong)(uVar74 + 1);
  puVar141 = uStack_2e8;
  if (6 < uVar74) goto LAB_1800fe3c0;
  goto LAB_1800ffd60;
LAB_1801012bc:
  iVar62 = iVar62 + 1;
  if (iVar62 == 0x12) goto LAB_180101260;
  goto LAB_1801012c5;
LAB_180101260:
  uVar35 = (int)local_500 + 1;
  uVar66 = (ulonglong)uVar35;
  if (uVar35 == 8) goto LAB_1801011f0;
  goto LAB_18010127b;
LAB_1801011f0:
  uVar35 = (int)local_508 + 1;
  uVar40 = (ulonglong)uVar35;
  if (uVar35 == 4) goto LAB_180101b32;
  goto LAB_18010120b;
LAB_180101b32:
  uVar66 = local_520 - 1;
  param_4 = local_538;
  if ((int)uVar66 == 0) goto LAB_180103b50;
  goto LAB_1801011ba;
}

 (GhidraScript)