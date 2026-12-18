// FUN_180169810 @ 180169810 size 21144
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180169810(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 uVar8;
  undefined1 uVar9;
  uint uVar10;
  code *pcVar11;
  uint3 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  char cVar29;
  short sVar30;
  int iVar31;
  uint uVar32;
  uint7 uVar33;
  uint7 extraout_var;
  uint7 extraout_var_00;
  uint *extraout_RAX;
  ushort uVar34;
  longlong lVar35;
  longlong lVar36;
  uint *puVar37;
  ulonglong uVar38;
  uint *puVar39;
  undefined2 uVar40;
  uint uVar41;
  uint *puVar42;
  longlong lVar43;
  short sVar44;
  uint *puVar45;
  uint *puVar46;
  byte bVar47;
  longlong lVar48;
  uint *puVar49;
  uint *puVar50;
  bool bVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  undefined8 uVar55;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 extraout_var_01 [56];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 in_ZMM1 [64];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [64];
  undefined1 auVar103 [16];
  float fVar101;
  float fVar102;
  undefined1 auVar104 [64];
  undefined1 auVar105 [64];
  undefined1 auVar106 [64];
  undefined8 uVar107;
  undefined1 auVar108 [64];
  undefined1 auVar109 [64];
  undefined1 auVar110 [64];
  undefined1 auVar111 [64];
  undefined1 auVar112 [64];
  float local_758;
  uint local_728;
  undefined2 uStack_724;
  undefined1 uStack_722;
  undefined1 uStack_721;
  undefined6 uStack_720;
  undefined2 uStack_71a;
  undefined6 uStack_718;
  undefined2 uStack_712;
  undefined6 uStack_710;
  undefined2 uStack_70a;
  undefined7 uStack_708;
  undefined1 uStack_701;
  undefined8 uStack_700;
  undefined8 uStack_6f8;
  undefined7 uStack_6f0;
  undefined1 uStack_6e9;
  undefined7 uStack_6e8;
  uint *local_6d8;
  float local_6cc;
  uint *local_6c8;
  undefined2 local_6c0;
  undefined1 local_6be;
  undefined2 local_6bc;
  undefined1 local_6ba;
  undefined2 local_6b8;
  undefined1 local_6b6;
  undefined2 local_6b4;
  undefined1 local_6b2;
  undefined2 local_6b0;
  undefined1 local_6ae;
  undefined2 local_6ac;
  undefined1 local_6aa;
  undefined2 local_6a8;
  undefined1 local_6a6;
  undefined2 local_6a4;
  undefined1 local_6a2;
  undefined2 local_6a0;
  undefined1 local_69e;
  undefined2 local_69c;
  undefined1 local_69a;
  undefined2 local_698;
  undefined1 local_696;
  undefined2 local_694;
  undefined1 local_692;
  undefined2 local_690;
  undefined1 local_68e;
  undefined2 local_68c;
  undefined1 local_68a;
  undefined1 local_688 [16];
  uint *local_678;
  uint *local_670;
  undefined2 local_666;
  char local_664;
  undefined2 local_663;
  char local_661;
  float local_660;
  float local_65c;
  uint *local_658;
  longlong local_650;
  uint *local_648;
  uint *local_640;
  uint3 uStack_637;
  undefined4 local_634;
  undefined4 uStack_630;
  undefined4 local_62c;
  uint local_628;
  undefined4 uStack_624;
  undefined8 uStack_620;
  undefined8 uStack_618;
  undefined8 uStack_610;
  undefined7 uStack_608;
  undefined1 uStack_601;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined7 uStack_5f0;
  undefined1 uStack_5e9;
  undefined7 uStack_5e8;
  undefined3 local_5df;
  undefined5 uStack_5dc;
  undefined8 uStack_5d7;
  undefined3 uStack_5cf;
  undefined5 uStack_5cc;
  undefined3 local_5c7;
  undefined5 uStack_5c4;
  undefined8 uStack_5bf;
  undefined3 uStack_5b7;
  undefined5 uStack_5b4;
  undefined3 local_5af;
  undefined5 uStack_5ac;
  undefined8 uStack_5a7;
  undefined3 uStack_59f;
  undefined5 uStack_59c;
  undefined3 local_597;
  undefined5 uStack_594;
  undefined8 uStack_58f;
  undefined3 uStack_587;
  undefined5 uStack_584;
  undefined3 local_57f;
  undefined5 uStack_57c;
  undefined8 uStack_577;
  undefined3 uStack_56f;
  undefined5 uStack_56c;
  undefined3 local_567;
  undefined5 uStack_564;
  undefined8 uStack_55f;
  undefined3 uStack_557;
  undefined5 uStack_554;
  undefined3 local_54f;
  undefined5 uStack_54c;
  undefined8 uStack_547;
  undefined3 uStack_53f;
  undefined5 uStack_53c;
  undefined3 local_537;
  undefined5 uStack_534;
  undefined7 uStack_52f;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined8 uStack_520;
  undefined4 local_518;
  undefined4 uStack_514;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined7 uStack_4f8;
  undefined1 uStack_4f1;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined7 uStack_4e0;
  undefined1 uStack_4d9;
  undefined7 uStack_4d8;
  undefined4 local_4d0;
  undefined4 uStack_4cc;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined7 uStack_4b0;
  undefined1 uStack_4a9;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined7 uStack_498;
  undefined1 uStack_491;
  undefined7 uStack_490;
  undefined4 local_488;
  undefined4 uStack_484;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined7 uStack_468;
  undefined1 uStack_461;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined7 uStack_450;
  undefined1 uStack_449;
  undefined7 uStack_448;
  undefined4 local_440;
  undefined4 uStack_43c;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined7 uStack_420;
  undefined1 uStack_419;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined7 uStack_408;
  undefined1 uStack_401;
  undefined7 uStack_400;
  undefined4 local_3f8;
  undefined4 uStack_3f4;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined7 uStack_3d8;
  undefined1 uStack_3d1;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined7 uStack_3c0;
  undefined1 uStack_3b9;
  undefined7 uStack_3b8;
  undefined4 local_3b0;
  undefined4 uStack_3ac;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined7 uStack_390;
  undefined1 uStack_389;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined7 uStack_378;
  undefined1 uStack_371;
  undefined7 uStack_370;
  undefined4 local_368;
  undefined4 uStack_364;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined7 uStack_348;
  undefined1 uStack_341;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined7 uStack_330;
  undefined1 uStack_329;
  undefined7 uStack_328;
  undefined4 local_320;
  undefined4 uStack_31c;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined7 uStack_300;
  undefined1 uStack_2f9;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined7 uStack_2e8;
  undefined1 uStack_2e1;
  undefined7 uStack_2e0;
  undefined4 local_2d8;
  undefined4 uStack_2d4;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined7 uStack_2b8;
  undefined1 uStack_2b1;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined7 uStack_2a0;
  undefined1 uStack_299;
  undefined7 uStack_298;
  undefined4 local_290;
  undefined4 uStack_28c;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined7 uStack_270;
  undefined1 uStack_269;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined7 uStack_258;
  undefined1 uStack_251;
  undefined7 uStack_250;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined7 uStack_228;
  undefined1 uStack_221;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined7 uStack_210;
  undefined1 uStack_209;
  undefined7 uStack_208;
  undefined4 local_200;
  undefined4 uStack_1fc;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined7 uStack_1e0;
  undefined1 uStack_1d9;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined7 uStack_1c8;
  undefined1 uStack_1c1;
  undefined7 uStack_1c0;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined7 uStack_198;
  undefined1 uStack_191;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined7 uStack_180;
  undefined1 uStack_179;
  undefined7 uStack_178;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined7 uStack_150;
  undefined1 uStack_149;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined7 uStack_138;
  undefined1 uStack_131;
  undefined7 uStack_130;
  undefined1 local_128 [32];
  undefined1 local_108 [32];
  
  auVar108 = ZEXT1664(in_ZMM1._0_16_);
  auVar110 = ZEXT464(*(uint *)(&DAT_180512390 +
                              (ulonglong)((*(byte *)((longlong)param_1 + 0x108fb741) & 0xfe) == 2) *
                              4));
  local_640 = param_1 + 0x110e14;
  puVar42 = param_1 + 0x110eac;
  puVar39 = param_1 + 0x41def04;
  puVar1 = param_1 + 0x40545ec;
  auVar109 = ZEXT464((uint)(in_ZMM1._0_4_ * DAT_1804fb6e0));
  puVar2 = param_1 + 0x423edee;
  auVar111 = ZEXT464(DAT_1805123a0);
  auVar104 = ZEXT464(DAT_1804fe690);
  auVar112 = ZEXT1664(ZEXT816(0) << 0x40);
  puVar50 = param_1 + 0x41df0d4;
  puVar37 = param_1 + 0x115528;
  puVar49 = param_1 + 0x110f10;
  lVar48 = 0;
  auVar105 = ZEXT1664(ZEXT816(0) << 0x40);
  auVar100 = ZEXT464(DAT_1804fb3c0);
  auVar106 = ZEXT1664(CONCAT412(DAT_1804fb3c0,
                                CONCAT48(DAT_1804fb3c0,CONCAT44(DAT_1804fb3c0,DAT_1804fb3c0))));
  puVar45 = param_1;
  uVar55 = _DAT_1804fb9b0;
  uVar107 = _UNK_1804fb9b8;
  local_658 = puVar39;
LAB_18016996c:
  fVar101 = auVar104._0_4_;
  puVar46 = puVar39 + lVar48 * 0x212;
  if ((char)puVar42[lVar48 * 0x4884] != '\0') {
    lVar43 = *(longlong *)(param_1 + (lVar48 + 0xd33d8) * 2);
    auVar76 = auVar105._0_16_;
    if ((((((char)*puVar46 != '\x01') || (*(longlong *)(puVar46 + 4) != lVar43)) ||
         (puVar46[1] != puVar42[lVar48 * 0x4884 + 1])) ||
        ((puVar46[2] != puVar42[(lVar48 * 0x2442 + 1) * 2] ||
         ((short)puVar46[3] != (short)puVar42[lVar48 * 0x4884 + 3])))) ||
       (*(short *)((longlong)puVar46 + 0xe) !=
        *(short *)((longlong)puVar42 + lVar48 * 0x12210 + 0xe))) {
      local_62c = 0;
      local_634 = 0;
      uStack_630 = 0;
      uStack_724 = 0;
      uStack_722 = 0;
      local_728 = 0;
      local_628 = 0;
      local_170 = 0;
      local_68c = 0;
      local_68a = 0;
      local_1b8 = 0;
      local_690 = 0;
      local_68e = 0;
      local_200 = 0;
      local_692 = 0;
      local_694 = 0;
      local_248 = 0;
      local_696 = 0;
      local_698 = 0;
      local_290 = 0;
      local_69c = 0;
      local_69a = 0;
      local_2d8 = 0;
      local_6a0 = 0;
      local_69e = 0;
      local_320 = 0;
      local_6a4 = 0;
      local_6a2 = 0;
      local_368 = 0;
      local_6a6 = 0;
      local_6a8 = 0;
      local_3b0 = 0;
      local_6aa = 0;
      local_6ac = 0;
      local_3f8 = 0;
      local_6ae = 0;
      local_6b0 = 0;
      local_440 = 0;
      local_6b2 = 0;
      local_6b4 = 0;
      local_488 = 0;
      local_6b6 = 0;
      local_6b8 = 0;
      local_4d0 = 0;
      local_6ba = 0;
      local_6bc = 0;
      local_518 = 0;
      local_6be = 0;
      local_6c0 = 0;
      auVar74 = ZEXT816(0) << 0x40;
      uStack_721 = 0;
      uStack_700 = auVar74._1_8_;
      uStack_6f8 = 0;
      uStack_6f0 = 0;
      uStack_6e9 = 0;
      uStack_6e8 = 0;
      uStack_720 = 0;
      uStack_71a = auVar74._7_2_;
      uStack_718 = 0;
      uStack_712 = 0;
      uStack_710 = 0;
      uStack_70a = 0;
      uStack_708 = 0;
      uStack_5f8 = 0;
      uStack_5f0 = 0;
      uStack_5e9 = 0;
      uStack_5e8 = 0;
      uStack_624 = 0;
      uStack_618 = 0;
      uStack_610 = 0;
      uStack_608 = 0;
      uStack_140 = 0;
      uStack_138 = 0;
      uStack_131 = 0;
      uStack_130 = 0;
      uStack_16c = 0;
      uStack_160 = 0;
      uStack_158 = 0;
      uStack_150 = 0;
      uStack_188 = 0;
      uStack_180 = 0;
      uStack_179 = 0;
      uStack_178 = 0;
      uStack_1b4 = 0;
      uStack_1a8 = 0;
      uStack_1a0 = 0;
      uStack_198 = 0;
      uStack_1d0 = 0;
      uStack_1c8 = 0;
      uStack_1c1 = 0;
      uStack_1c0 = 0;
      uStack_1fc = 0;
      uStack_1f0 = 0;
      uStack_1e8 = 0;
      uStack_1e0 = 0;
      uStack_218 = 0;
      uStack_210 = 0;
      uStack_209 = 0;
      uStack_208 = 0;
      uStack_244 = 0;
      uStack_238 = 0;
      uStack_230 = 0;
      uStack_228 = 0;
      uStack_260 = 0;
      uStack_258 = 0;
      uStack_251 = 0;
      uStack_250 = 0;
      uStack_28c = 0;
      uStack_280 = 0;
      uStack_278 = 0;
      uStack_270 = 0;
      uStack_2a8 = 0;
      uStack_2a0 = 0;
      uStack_299 = 0;
      uStack_298 = 0;
      uStack_2d4 = 0;
      uStack_2c8 = 0;
      uStack_2c0 = 0;
      uStack_2b8 = 0;
      uStack_2f0 = 0;
      uStack_2e8 = 0;
      uStack_2e1 = 0;
      uStack_2e0 = 0;
      uStack_31c = 0;
      uStack_310 = 0;
      uStack_308 = 0;
      uStack_300 = 0;
      uStack_338 = 0;
      uStack_330 = 0;
      uStack_329 = 0;
      uStack_328 = 0;
      uStack_364 = 0;
      uStack_358 = 0;
      uStack_350 = 0;
      uStack_348 = 0;
      uStack_380 = 0;
      uStack_378 = 0;
      uStack_371 = 0;
      uStack_370 = 0;
      uStack_3ac = 0;
      uStack_3a0 = 0;
      uStack_398 = 0;
      uStack_390 = 0;
      uStack_3c8 = 0;
      uStack_3c0 = 0;
      uStack_3b9 = 0;
      uStack_3b8 = 0;
      uStack_3f4 = 0;
      uStack_3e8 = 0;
      uStack_3e0 = 0;
      uStack_3d8 = 0;
      uStack_410 = 0;
      uStack_408 = 0;
      uStack_401 = 0;
      uStack_400 = 0;
      uStack_43c = 0;
      uStack_430 = 0;
      uStack_428 = 0;
      uStack_420 = 0;
      uStack_458 = 0;
      uStack_450 = 0;
      uStack_449 = 0;
      uStack_448 = 0;
      uStack_484 = 0;
      uStack_478 = 0;
      uStack_470 = 0;
      uStack_468 = 0;
      uStack_4a0 = 0;
      uStack_498 = 0;
      uStack_491 = 0;
      uStack_490 = 0;
      uStack_4cc = 0;
      uStack_4c0 = 0;
      uStack_4b8 = 0;
      uStack_4b0 = 0;
      local_128 = ZEXT1632(auVar74);
      uStack_4e8 = 0;
      uStack_4e0 = 0;
      uStack_4d9 = 0;
      uStack_4d8 = 0;
      uStack_514 = 0;
      uStack_508 = 0;
      uStack_500 = 0;
      uStack_4f8 = 0;
      uStack_54c = auVar105._0_5_;
      uStack_547 = auVar105._5_8_;
      uStack_53f = 0;
      uStack_53c = 0;
      uStack_557 = 0;
      uStack_554 = 0;
      uStack_56f = 0;
      uStack_56c = 0;
      uStack_587 = 0;
      uStack_584 = 0;
      uStack_59f = 0;
      uStack_59c = 0;
      uStack_5b7 = 0;
      uStack_5b4 = 0;
      uStack_5cf = 0;
      uStack_5cc = 0;
      uStack_524 = auVar105._4_4_;
      uStack_520 = auVar105._8_8_;
      uStack_52f = auVar105._5_7_;
      uStack_528 = auVar105._12_4_;
      *(char *)puVar46 = '\0';
      *(ulonglong *)((longlong)puVar46 + 1) = (ulonglong)uStack_637;
      puVar46[2] = 0;
      puVar46[3] = 0;
      *(undefined1 (*) [16])(puVar46 + 4) = auVar76;
      *(undefined1 (*) [16])((longlong)puVar46 + 0x19) = auVar76;
      ((char *)((longlong)puVar46 + 0x29))[0] = '\x01';
      ((char *)((longlong)puVar46 + 0x29))[1] = '\0';
      puVar46[0xb] = 0;
      *(char *)(puVar46 + 0xc) = '\0';
      *(undefined2 *)((longlong)puVar46 + 0x31) = local_663;
      *(char *)((longlong)puVar46 + 0x33) = local_661;
      *(undefined8 *)(puVar46 + 0xd) = uVar55;
      *(undefined8 *)(puVar46 + 0xf) = uVar107;
      *(undefined1 (*) [32])(puVar46 + 0x11) = local_128;
      *(undefined1 (*) [32])(puVar46 + 0x16) = local_128;
      *(undefined1 (*) [16])(puVar46 + 0x1e) = ZEXT416((uint)DAT_1804fb290);
      auVar74._4_4_ = DAT_18050a610;
      auVar74._0_4_ = DAT_18050a610;
      auVar74._8_4_ = DAT_18050a610;
      auVar74._12_4_ = DAT_18050a610;
      uVar5 = vmovlps_avx(auVar74);
      *(undefined8 *)(puVar46 + 0x22) = uVar5;
      puVar46[0x24] = 0x400a3d71;
      *(undefined1 (*) [16])((longlong)puVar46 + 0xa2) = auVar76;
      *(undefined1 (*) [16])(puVar46 + 0x25) = auVar76;
      *(undefined8 *)(puVar46 + 0x2d) = DAT_180512210;
      *(undefined1 (*) [16])(puVar46 + 0x2f) = auVar76;
      puVar46[0x33] = 0;
      uVar5 = _UNK_180512228;
      *(undefined8 *)(puVar46 + 0x34) = _DAT_180512220;
      *(undefined8 *)(puVar46 + 0x36) = uVar5;
      *(undefined8 *)(puVar46 + 0x38) = DAT_1804fb6a0;
      *(undefined1 (*) [32])(puVar46 + 0x3a) = local_128;
      puVar46[0x42] = 1;
      *(undefined1 (*) [32])((longlong)puVar46 + 0x11d) = local_128;
      *(undefined1 (*) [32])(puVar46 + 0x43) = local_128;
      *(undefined2 *)((longlong)puVar46 + 0x13d) = local_666;
      *(char *)((longlong)puVar46 + 0x13f) = local_664;
      *(char *)(puVar46 + 0x50) = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x141);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x149) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x151);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x159);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x161);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x169) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x171);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x179);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      puVar46[0x60] = 0;
      puVar46[0x61] = 0;
      puVar46[0x62] = 0x3f000000;
      puVar46[99] = 0;
      puVar46[100] = 0;
      puVar46[0x65] = 0;
      puVar46[0x66] = 0xbf800000;
      puVar46[0x67] = 0;
      *(char *)(puVar46 + 0x68) = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x1a1);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x1a9) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x1b1);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x1b9);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x1c1);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x1c9) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x1d1);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x1d9);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      puVar46[0x78] = 0;
      puVar46[0x79] = 0;
      puVar46[0x7a] = 0x3f000000;
      puVar46[0x7d] = 0;
      puVar46[0x7e] = 0xbf800000;
      puVar46[0x7b] = 0;
      puVar46[0x7c] = 0;
      puVar46[0x7f] = 0;
      *(char *)(puVar46 + 0x80) = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x201);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x209) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x211);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x219);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x221);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x229) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x231);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x239);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      puVar46[0x90] = 0;
      puVar46[0x91] = 0;
      puVar46[0x92] = 0x3f000000;
      puVar46[0x95] = 0;
      puVar46[0x96] = 0xbf800000;
      puVar46[0x93] = 0;
      puVar46[0x94] = 0;
      *(char *)(puVar46 + 0x97) = '\0';
      *(char *)((longlong)puVar46 + 0x25f) = '\0';
      ((char *)((longlong)puVar46 + 0x25d))[0] = '\0';
      ((char *)((longlong)puVar46 + 0x25d))[1] = '\0';
      *(char *)(puVar46 + 0x98) = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x261);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x269) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x271);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x279);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x281);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x289) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x291);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x299);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      puVar46[0xa8] = 0;
      puVar46[0xa9] = 0;
      puVar46[0xaa] = 0x3f000000;
      puVar46[0xad] = 0;
      puVar46[0xae] = 0xbf800000;
      puVar46[0xab] = 0;
      puVar46[0xac] = 0;
      *(char *)(puVar46 + 0xaf) = '\0';
      *(char *)((longlong)puVar46 + 0x2bf) = '\0';
      ((char *)((longlong)puVar46 + 0x2bd))[0] = '\0';
      ((char *)((longlong)puVar46 + 0x2bd))[1] = '\0';
      *(char *)(puVar46 + 0xb0) = '\0';
      puVar46[0xc0] = 0;
      puVar46[0xc1] = 0;
      pcVar3 = (char *)((longlong)puVar46 + 0x2e1);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x2e9) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x2f1);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x2f9);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x2c1);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x2c9) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x2d1);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x2d9);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      puVar46[0xc2] = 0x3f000000;
      puVar46[0xc5] = 0;
      puVar46[0xc6] = 0xbf800000;
      puVar46[0xc3] = 0;
      puVar46[0xc4] = 0;
      *(char *)(puVar46 + 199) = '\0';
      *(char *)((longlong)puVar46 + 799) = '\0';
      ((char *)((longlong)puVar46 + 0x31d))[0] = '\0';
      ((char *)((longlong)puVar46 + 0x31d))[1] = '\0';
      *(char *)(puVar46 + 200) = '\0';
      puVar46[0xd8] = 0;
      puVar46[0xd9] = 0;
      pcVar3 = (char *)((longlong)puVar46 + 0x341);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x349) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x351);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x359);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x321);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x329) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x331);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x339);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      puVar46[0xda] = 0x3f000000;
      puVar46[0xdd] = 0;
      puVar46[0xde] = 0xbf800000;
      puVar46[0xdb] = 0;
      puVar46[0xdc] = 0;
      *(char *)(puVar46 + 0xdf) = '\0';
      *(char *)((longlong)puVar46 + 0x37f) = '\0';
      ((char *)((longlong)puVar46 + 0x37d))[0] = '\0';
      ((char *)((longlong)puVar46 + 0x37d))[1] = '\0';
      *(char *)(puVar46 + 0xe0) = '\0';
      puVar46[0xf0] = 0;
      puVar46[0xf1] = 0;
      pcVar3 = (char *)((longlong)puVar46 + 0x3a1);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x3a9) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x3b1);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x3b9);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x381);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x389) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x391);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x399);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      puVar46[0xf2] = 0x3f000000;
      puVar46[0xf5] = 0;
      puVar46[0xf6] = 0xbf800000;
      puVar46[0xf3] = 0;
      puVar46[0xf4] = 0;
      *(char *)(puVar46 + 0xf7) = '\0';
      *(char *)((longlong)puVar46 + 0x3df) = '\0';
      ((char *)((longlong)puVar46 + 0x3dd))[0] = '\0';
      ((char *)((longlong)puVar46 + 0x3dd))[1] = '\0';
      *(char *)(puVar46 + 0xf8) = '\0';
      puVar46[0x108] = 0;
      puVar46[0x109] = 0;
      pcVar3 = (char *)((longlong)puVar46 + 0x401);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x409) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x411);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x419);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x3e1);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x3e9) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x3f1);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x3f9);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      puVar46[0x10a] = 0x3f000000;
      puVar46[0x10d] = 0;
      puVar46[0x10e] = 0xbf800000;
      puVar46[0x10b] = 0;
      puVar46[0x10c] = 0;
      *(char *)(puVar46 + 0x10f) = '\0';
      *(char *)((longlong)puVar46 + 0x43f) = '\0';
      ((char *)((longlong)puVar46 + 0x43d))[0] = '\0';
      ((char *)((longlong)puVar46 + 0x43d))[1] = '\0';
      *(char *)(puVar46 + 0x110) = '\0';
      puVar46[0x120] = 0;
      puVar46[0x121] = 0;
      pcVar3 = (char *)((longlong)puVar46 + 0x461);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x469) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x471);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x479);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x441);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x449) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x451);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x459);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      puVar46[0x122] = 0x3f000000;
      puVar46[0x125] = 0;
      puVar46[0x126] = 0xbf800000;
      puVar46[0x123] = 0;
      puVar46[0x124] = 0;
      *(char *)(puVar46 + 0x127) = '\0';
      *(char *)((longlong)puVar46 + 0x49f) = '\0';
      ((char *)((longlong)puVar46 + 0x49d))[0] = '\0';
      ((char *)((longlong)puVar46 + 0x49d))[1] = '\0';
      *(char *)(puVar46 + 0x128) = '\0';
      puVar46[0x138] = 0;
      puVar46[0x139] = 0;
      pcVar3 = (char *)((longlong)puVar46 + 0x4c1);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x4c9) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x4d1);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x4d9);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x4a1);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x4a9) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x4b1);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x4b9);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      puVar46[0x13a] = 0x3f000000;
      puVar46[0x13d] = 0;
      puVar46[0x13e] = 0xbf800000;
      puVar46[0x13b] = 0;
      puVar46[0x13c] = 0;
      *(char *)(puVar46 + 0x13f) = '\0';
      *(char *)((longlong)puVar46 + 0x4ff) = '\0';
      ((char *)((longlong)puVar46 + 0x4fd))[0] = '\0';
      ((char *)((longlong)puVar46 + 0x4fd))[1] = '\0';
      *(char *)(puVar46 + 0x140) = '\0';
      puVar46[0x150] = 0;
      puVar46[0x151] = 0;
      pcVar3 = (char *)((longlong)puVar46 + 0x521);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x529) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x531);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x539);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x501);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x509) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x511);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x519);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      puVar46[0x152] = 0x3f000000;
      puVar46[0x155] = 0;
      puVar46[0x156] = 0xbf800000;
      puVar46[0x153] = 0;
      puVar46[0x154] = 0;
      *(char *)(puVar46 + 0x157) = '\0';
      *(char *)((longlong)puVar46 + 0x55f) = '\0';
      ((char *)((longlong)puVar46 + 0x55d))[0] = '\0';
      ((char *)((longlong)puVar46 + 0x55d))[1] = '\0';
      *(char *)(puVar46 + 0x158) = '\0';
      puVar46[0x168] = 0;
      puVar46[0x169] = 0;
      pcVar3 = (char *)((longlong)puVar46 + 0x581);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x589) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x591);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x599);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x561);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x569) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x571);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x579);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      puVar46[0x16a] = 0x3f000000;
      puVar46[0x16d] = 0;
      puVar46[0x16e] = 0xbf800000;
      puVar46[0x16b] = 0;
      puVar46[0x16c] = 0;
      *(char *)(puVar46 + 0x16f) = '\0';
      *(char *)((longlong)puVar46 + 0x5bf) = '\0';
      ((char *)((longlong)puVar46 + 0x5bd))[0] = '\0';
      ((char *)((longlong)puVar46 + 0x5bd))[1] = '\0';
      *(char *)(puVar46 + 0x170) = '\0';
      puVar46[0x180] = 0;
      puVar46[0x181] = 0;
      pcVar3 = (char *)((longlong)puVar46 + 0x5e1);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x5e9) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x5f1);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x5f9);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x5c1);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x5c9) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x5d1);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x5d9);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      puVar46[0x182] = 0x3f000000;
      puVar46[0x185] = 0;
      puVar46[0x186] = 0xbf800000;
      puVar46[0x183] = 0;
      puVar46[0x184] = 0;
      *(char *)(puVar46 + 0x187) = '\0';
      *(char *)((longlong)puVar46 + 0x61f) = '\0';
      ((char *)((longlong)puVar46 + 0x61d))[0] = '\0';
      ((char *)((longlong)puVar46 + 0x61d))[1] = '\0';
      *(char *)(puVar46 + 0x188) = '\0';
      puVar46[0x198] = 0;
      puVar46[0x199] = 0;
      pcVar3 = (char *)((longlong)puVar46 + 0x641);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x649) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x651);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x659);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x621);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x629) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x631);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x639);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      puVar46[0x19a] = 0x3f000000;
      puVar46[0x19d] = 0;
      puVar46[0x19e] = 0xbf800000;
      puVar46[0x19b] = 0;
      puVar46[0x19c] = 0;
      *(char *)(puVar46 + 0x19f) = '\0';
      *(char *)((longlong)puVar46 + 0x67f) = '\0';
      ((char *)((longlong)puVar46 + 0x67d))[0] = '\0';
      ((char *)((longlong)puVar46 + 0x67d))[1] = '\0';
      *(char *)(puVar46 + 0x1a0) = '\0';
      puVar46[0x1b0] = 0;
      puVar46[0x1b1] = 0;
      pcVar3 = (char *)((longlong)puVar46 + 0x6a1);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x6a9) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x6b1);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x6b9);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x681);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x689) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x691);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x699);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      puVar46[0x1b2] = 0x3f000000;
      puVar46[0x1b5] = 0;
      puVar46[0x1b6] = 0xbf800000;
      puVar46[0x1b3] = 0;
      puVar46[0x1b4] = 0;
      *(char *)(puVar46 + 0x1b7) = '\0';
      *(char *)((longlong)puVar46 + 0x6df) = '\0';
      ((char *)((longlong)puVar46 + 0x6dd))[0] = '\0';
      ((char *)((longlong)puVar46 + 0x6dd))[1] = '\0';
      *(char *)(puVar46 + 0x1b8) = '\0';
      puVar46[0x1c8] = 0;
      puVar46[0x1c9] = 0;
      pcVar3 = (char *)((longlong)puVar46 + 0x701);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x709) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x711);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x719);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x6e1);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(undefined8 *)((longlong)puVar46 + 0x6e9) = uStack_700;
      pcVar3 = (char *)((longlong)puVar46 + 0x6f1);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x6f9);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      puVar46[0x1ca] = 0x3f000000;
      puVar46[0x1cd] = 0;
      puVar46[0x1ce] = 0xbf800000;
      puVar46[0x1cb] = 0;
      puVar46[0x1cc] = 0;
      *(char *)(puVar46 + 0x1cf) = '\0';
      *(char *)((longlong)puVar46 + 0x73f) = '\0';
      ((char *)((longlong)puVar46 + 0x73d))[0] = '\0';
      ((char *)((longlong)puVar46 + 0x73d))[1] = '\0';
      *(char *)(puVar46 + 0x1d0) = '\0';
      pcVar3 = (char *)((longlong)puVar46 + 0x751);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(ulonglong *)((longlong)puVar46 + 0x741) = CONCAT53(uStack_54c,local_54f);
      *(undefined8 *)((longlong)puVar46 + 0x749) = uStack_547;
      pcVar3 = (char *)((longlong)puVar46 + 0x769);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(ulonglong *)((longlong)puVar46 + 0x759) = CONCAT53(uStack_54c,local_567);
      *(undefined8 *)((longlong)puVar46 + 0x761) = uStack_547;
      pcVar3 = (char *)((longlong)puVar46 + 0x781);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(ulonglong *)((longlong)puVar46 + 0x771) = CONCAT53(uStack_54c,local_57f);
      *(undefined8 *)((longlong)puVar46 + 0x779) = uStack_547;
      pcVar3 = (char *)((longlong)puVar46 + 0x799);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(ulonglong *)((longlong)puVar46 + 0x789) = CONCAT53(uStack_54c,local_597);
      *(undefined8 *)((longlong)puVar46 + 0x791) = uStack_547;
      pcVar3 = (char *)((longlong)puVar46 + 0x7b1);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(ulonglong *)((longlong)puVar46 + 0x7a1) = CONCAT53(uStack_54c,local_5af);
      *(undefined8 *)((longlong)puVar46 + 0x7a9) = uStack_547;
      pcVar3 = (char *)((longlong)puVar46 + 0x7c9);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(ulonglong *)((longlong)puVar46 + 0x7b9) = CONCAT53(uStack_54c,local_5c7);
      *(undefined8 *)((longlong)puVar46 + 0x7c1) = uStack_547;
      pcVar3 = (char *)((longlong)puVar46 + 0x7e1);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(ulonglong *)((longlong)puVar46 + 0x7d1) = CONCAT53(uStack_54c,local_5df);
      *(undefined8 *)((longlong)puVar46 + 0x7d9) = uStack_547;
      *(ulonglong *)(puVar46 + 0x1fe) = CONCAT44(uStack_524,uStack_528);
      *(undefined8 *)(puVar46 + 0x200) = uStack_520;
      *(ulonglong *)((longlong)puVar46 + 0x7e9) = CONCAT53(uStack_54c,local_537);
      *(undefined8 *)((longlong)puVar46 + 0x7f1) = uStack_547;
      puVar46[0x20a] = 0;
      puVar46[0x20b] = 0;
      puVar46[0x20c] = 0;
      puVar46[0x20d] = 0;
      puVar46[0x20e] = 0;
      puVar46[0x20f] = 0;
      puVar46[0x210] = 0;
      puVar46[0x211] = 0;
      puVar46[0x202] = 0;
      puVar46[0x203] = 0;
      puVar46[0x204] = 0;
      puVar46[0x205] = 0;
      puVar46[0x206] = 0;
      puVar46[0x207] = 0;
      puVar46[0x208] = 0;
      puVar46[0x209] = 0;
      *(char *)puVar46 = '\x01';
      *(undefined8 *)(puVar46 + 1) = *(undefined8 *)(puVar42 + lVar48 * 0x4884 + 1);
      puVar46[3] = puVar42[lVar48 * 0x4884 + 3];
      *(longlong *)(puVar46 + 4) = lVar43;
      puVar46[6] = puVar42[(lVar48 * 0x2442 + 0x18) * 2];
      auVar100 = ZEXT1664(auVar100._0_16_);
      auVar104 = ZEXT1664(auVar104._0_16_);
      auVar105 = ZEXT1664(auVar76);
      auVar106 = ZEXT1664(auVar106._0_16_);
      auVar108 = ZEXT1664(auVar108._0_16_);
      auVar109 = ZEXT1664(auVar109._0_16_);
      auVar110 = ZEXT1664(auVar110._0_16_);
      auVar111 = ZEXT1664(auVar111._0_16_);
      auVar112 = ZEXT1664(auVar112._0_16_);
      uStack_701 = uStack_721;
      uStack_620 = uStack_700;
      uStack_601 = uStack_721;
      uStack_600 = uStack_700;
      uStack_5dc = uStack_54c;
      uStack_5d7 = uStack_547;
      uStack_5c4 = uStack_54c;
      uStack_5bf = uStack_547;
      uStack_5ac = uStack_54c;
      uStack_5a7 = uStack_547;
      uStack_594 = uStack_54c;
      uStack_58f = uStack_547;
      uStack_57c = uStack_54c;
      uStack_577 = uStack_547;
      uStack_564 = uStack_54c;
      uStack_55f = uStack_547;
      uStack_534 = uStack_54c;
      uStack_510 = uStack_700;
      uStack_4f1 = uStack_721;
      uStack_4f0 = uStack_700;
      uStack_4c8 = uStack_700;
      uStack_4a9 = uStack_721;
      uStack_4a8 = uStack_700;
      uStack_480 = uStack_700;
      uStack_461 = uStack_721;
      uStack_460 = uStack_700;
      uStack_438 = uStack_700;
      uStack_419 = uStack_721;
      uStack_418 = uStack_700;
      uStack_3f0 = uStack_700;
      uStack_3d1 = uStack_721;
      uStack_3d0 = uStack_700;
      uStack_3a8 = uStack_700;
      uStack_389 = uStack_721;
      uStack_388 = uStack_700;
      uStack_360 = uStack_700;
      uStack_341 = uStack_721;
      uStack_340 = uStack_700;
      uStack_318 = uStack_700;
      uStack_2f9 = uStack_721;
      uStack_2f8 = uStack_700;
      uStack_2d0 = uStack_700;
      uStack_2b1 = uStack_721;
      uStack_2b0 = uStack_700;
      uStack_288 = uStack_700;
      uStack_269 = uStack_721;
      uStack_268 = uStack_700;
      uStack_240 = uStack_700;
      uStack_221 = uStack_721;
      uStack_220 = uStack_700;
      uStack_1f8 = uStack_700;
      uStack_1d9 = uStack_721;
      uStack_1d8 = uStack_700;
      uStack_1b0 = uStack_700;
      uStack_191 = uStack_721;
      uStack_190 = uStack_700;
      uStack_168 = uStack_700;
      uStack_149 = uStack_721;
      uStack_148 = uStack_700;
      local_108 = local_128;
      memcpy(puVar46 + 10,puVar42 + (lVar48 * 0x2442 + 4) * 2,0x718);
      uVar5 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 0x233f) * 2);
      uVar15 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 0x2340) * 2);
      uVar16 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 0x2341) * 2);
      uVar17 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 0x2342) * 2);
      uVar18 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 0x2343) * 2);
      uVar19 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 0x2344) * 2);
      uVar20 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 0x2345) * 2);
      uVar21 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 0x2346) * 2);
      uVar22 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 0x2347) * 2);
      uVar23 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 0x2348) * 2);
      uVar24 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 0x2349) * 2);
      auVar6 = *(undefined1 (*) [32])(puVar42 + (lVar48 * 0x2442 + 0x234a) * 2);
      *(undefined8 *)(puVar46 + 0x1d0) = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 0x233e) * 2);
      *(undefined8 *)(puVar46 + 0x1d2) = uVar5;
      *(undefined8 *)(puVar46 + 0x1d4) = uVar15;
      *(undefined8 *)(puVar46 + 0x1d6) = uVar16;
      *(undefined8 *)(puVar46 + 0x1d8) = uVar17;
      *(undefined8 *)(puVar46 + 0x1da) = uVar18;
      *(undefined8 *)(puVar46 + 0x1dc) = uVar19;
      *(undefined8 *)(puVar46 + 0x1de) = uVar20;
      *(undefined8 *)(puVar46 + 0x1e0) = uVar21;
      *(undefined8 *)(puVar46 + 0x1e2) = uVar22;
      *(undefined8 *)(puVar46 + 0x1e4) = uVar23;
      *(undefined8 *)(puVar46 + 0x1e6) = uVar24;
      *(undefined1 (*) [32])(puVar46 + 0x1e8) = auVar6;
      uVar5 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 0x234f) * 2);
      uVar15 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 0x2350) * 2);
      uVar16 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 0x2351) * 2);
      *(undefined8 *)(puVar46 + 0x1f0) = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 0x234e) * 2);
      *(undefined8 *)(puVar46 + 0x1f2) = uVar5;
      *(undefined8 *)(puVar46 + 500) = uVar15;
      *(undefined8 *)(puVar46 + 0x1f6) = uVar16;
      uVar5 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 0x2353) * 2);
      uVar15 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 0x2354) * 2);
      uVar16 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 0x2355) * 2);
      *(undefined8 *)(puVar46 + 0x1f8) = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 0x2352) * 2);
      *(undefined8 *)(puVar46 + 0x1fa) = uVar5;
      *(undefined8 *)(puVar46 + 0x1fc) = uVar15;
      *(undefined8 *)(puVar46 + 0x1fe) = uVar16;
      *(undefined8 *)(puVar46 + 0x200) = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 0x2356) * 2);
      auVar76 = vcmpss_avx(auVar112._0_16_,ZEXT416(puVar42[(lVar48 * 0x2442 + 0x32) * 2]),2);
      auVar76 = vblendvps_avx(auVar100._0_16_,ZEXT416(puVar42[(lVar48 * 0x2442 + 0x32) * 2]),auVar76
                             );
      puVar46[0x202] = auVar76._0_4_;
      auVar74 = vinsertps_avx(ZEXT416(puVar42[(lVar48 * 0x2442 + 0x3e) * 2]),
                              ZEXT416(puVar42[(lVar48 * 0x2442 + 0x4a) * 2]),0x10);
      auVar95 = auVar105._0_16_;
      auVar76 = vcmpps_avx(auVar95,auVar74,2);
      auVar64 = auVar106._0_16_;
      auVar76 = vblendvps_avx(auVar64,auVar74,auVar76);
      uVar5 = vmovlps_avx(auVar76);
      *(undefined8 *)(puVar46 + 0x203) = uVar5;
      auVar74 = vinsertps_avx(ZEXT416(puVar42[(lVar48 * 0x2442 + 0x56) * 2]),
                              ZEXT416(puVar42[(lVar48 * 0x2442 + 0x62) * 2]),0x10);
      auVar76 = vcmpps_avx(auVar95,auVar74,2);
      auVar76 = vblendvps_avx(auVar64,auVar74,auVar76);
      uVar5 = vmovlps_avx(auVar76);
      *(undefined8 *)(puVar46 + 0x205) = uVar5;
      auVar74 = vinsertps_avx(ZEXT416(puVar42[(lVar48 * 0x2442 + 0x6e) * 2]),
                              ZEXT416(puVar42[(lVar48 * 0x2442 + 0x7a) * 2]),0x10);
      auVar76 = vcmpps_avx(auVar95,auVar74,2);
      auVar76 = vblendvps_avx(auVar64,auVar74,auVar76);
      uVar5 = vmovlps_avx(auVar76);
      *(undefined8 *)(puVar46 + 0x207) = uVar5;
      auVar74 = vinsertps_avx(ZEXT416(puVar42[(lVar48 * 0x2442 + 0x86) * 2]),
                              ZEXT416(puVar42[(lVar48 * 0x2442 + 0x92) * 2]),0x10);
      auVar76 = vcmpps_avx(auVar95,auVar74,2);
      auVar76 = vblendvps_avx(auVar64,auVar74,auVar76);
      uVar5 = vmovlps_avx(auVar76);
      *(undefined8 *)(puVar46 + 0x209) = uVar5;
      auVar74 = vinsertps_avx(ZEXT416(puVar42[(lVar48 * 0x2442 + 0x9e) * 2]),
                              ZEXT416(puVar42[(lVar48 * 0x2442 + 0xaa) * 2]),0x10);
      auVar76 = vcmpps_avx(auVar95,auVar74,2);
      auVar76 = vblendvps_avx(auVar64,auVar74,auVar76);
      uVar5 = vmovlps_avx(auVar76);
      *(undefined8 *)(puVar46 + 0x20b) = uVar5;
      auVar74 = vinsertps_avx(ZEXT416(puVar42[(lVar48 * 0x2442 + 0xb6) * 2]),
                              ZEXT416(puVar42[(lVar48 * 0x2442 + 0xc2) * 2]),0x10);
      auVar76 = vcmpps_avx(auVar95,auVar74,2);
      auVar76 = vblendvps_avx(auVar64,auVar74,auVar76);
      uVar5 = vmovlps_avx(auVar76);
      *(undefined8 *)(puVar46 + 0x20d) = uVar5;
      auVar74 = vinsertps_avx(ZEXT416(puVar42[(lVar48 * 0x2442 + 0xce) * 2]),
                              ZEXT416(puVar42[(lVar48 * 0x2442 + 0xda) * 2]),0x10);
      auVar76 = vcmpps_avx(auVar95,auVar74,2);
      auVar76 = vblendvps_avx(auVar64,auVar74,auVar76);
      uVar5 = vmovlps_avx(auVar76);
      *(undefined8 *)(puVar46 + 0x20f) = uVar5;
      auVar76 = vcmpss_avx(auVar112._0_16_,ZEXT416(puVar42[(lVar48 * 0x2442 + 0xe6) * 2]),2);
      auVar76 = vblendvps_avx(auVar100._0_16_,ZEXT416(puVar42[(lVar48 * 0x2442 + 0xe6) * 2]),auVar76
                             );
      puVar46[0x211] = auVar76._0_4_;
      puVar39 = local_658;
      goto LAB_180169943;
    }
    local_6cc = *(float *)(&DAT_180512398 + (ulonglong)(lVar48 == 0) * 4);
    fVar53 = auVar111._0_4_ * local_6cc;
    lVar36 = *(longlong *)(puVar46 + 0x200);
    puVar39 = param_1;
    local_6c8 = puVar37;
    if (lVar36 != 0) {
      puVar39 = (uint *)0x0;
      do {
        if (*(char *)((longlong)puVar50 + (longlong)puVar39) == '\x0e') goto joined_r0x00018016ab46;
        puVar39 = puVar39 + 6;
      } while ((uint *)(lVar36 * 0x18) != puVar39);
    }
    if (*(longlong *)(puVar42 + (lVar48 * 0x2442 + 0x2356) * 2) != 0) {
      puVar39 = (uint *)0x0;
      do {
        if (*(char *)((longlong)puVar37 + (longlong)puVar39) == '\x0e') {
          uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
          uStack_710 = (undefined6)
                       ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
          uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
          uStack_722 = (undefined1)uVar55;
          uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
          uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
          uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
          uStack_718 = (undefined6)
                       ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
          auVar100 = ZEXT1664(auVar100._0_16_);
          auVar105 = ZEXT1664(auVar76);
          auVar106 = ZEXT1664(auVar106._0_16_);
          auVar108 = ZEXT1664(auVar108._0_16_);
          auVar109 = ZEXT1664(auVar109._0_16_);
          auVar110 = ZEXT1664(auVar110._0_16_);
          auVar111 = ZEXT1664(auVar111._0_16_);
          auVar112 = ZEXT1664(auVar112._0_16_);
          iVar31 = _Mtx_lock(puVar1);
          if (iVar31 != 0) goto LAB_18016ea8c;
          if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
          uVar38 = (ulonglong)param_1[0x42409ee];
          if (uVar38 < 0x200) {
            param_1[0x42409ee] = param_1[0x42409ee] + 1;
            *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x6c;
            puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
            *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
            puVar4[1] = CONCAT26(uStack_71a,uStack_720);
            *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a)
            ;
            *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) =
                 CONCAT62(uStack_710,uStack_712);
            auVar76._4_4_ = DAT_1804fb290;
            auVar76._0_4_ = DAT_1804fb290;
            auVar76._8_4_ = DAT_1804fb290;
            auVar76._12_4_ = DAT_1804fb290;
            uVar55 = vmovlps_avx(auVar76);
            *(undefined8 *)(param_1 + (uVar38 * 7 + 0x211f6fb) * 2) = uVar55;
            *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
            *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
            *(undefined1 *)(param_1 + 0x42409ef) = 1;
          }
          puVar39 = param_1;
          _Mtx_unlock(puVar1);
          lVar36 = *(longlong *)(puVar46 + 0x200);
          break;
        }
        puVar39 = puVar39 + 6;
      } while ((uint *)(*(longlong *)(puVar42 + (lVar48 * 0x2442 + 0x2356) * 2) * 0x18) != puVar39);
    }
joined_r0x00018016ab46:
    if (lVar36 != 0) {
      puVar39 = (uint *)0x0;
      do {
        if (*(char *)((longlong)puVar50 + (longlong)puVar39) == '\x06') goto LAB_18016ab80;
        puVar39 = puVar39 + 6;
      } while ((uint *)(lVar36 * 0x18) != puVar39);
    }
    if (*(longlong *)(puVar42 + (lVar48 * 0x2442 + 0x2356) * 2) != 0) {
      puVar39 = (uint *)0x0;
      do {
        if (*(char *)((longlong)local_6c8 + (longlong)puVar39) == '\x06') goto LAB_18016abe5;
        puVar39 = puVar39 + 6;
      } while ((uint *)(*(longlong *)(puVar42 + (lVar48 * 0x2442 + 0x2356) * 2) * 0x18) != puVar39);
    }
LAB_18016ab80:
    if (lVar36 != 0) {
      puVar39 = (uint *)0x0;
      do {
        if (*(char *)((longlong)puVar50 + (longlong)puVar39) == '\x16') goto LAB_18016acaf;
        puVar39 = puVar39 + 6;
      } while ((uint *)(lVar36 * 0x18) != puVar39);
    }
    if (*(longlong *)(puVar42 + (lVar48 * 0x2442 + 0x2356) * 2) != 0) {
      puVar39 = (uint *)0x0;
      do {
        if (*(char *)((longlong)local_6c8 + (longlong)puVar39) == '\x16') goto LAB_18016abe5;
        puVar39 = puVar39 + 6;
      } while ((uint *)(*(longlong *)(puVar42 + (lVar48 * 0x2442 + 0x2356) * 2) * 0x18) != puVar39);
    }
    goto LAB_18016acaf;
  }
  *(char *)puVar46 = '\0';
  goto LAB_180169943;
LAB_18016abe5:
  uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
  uStack_710 = (undefined6)
               ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
  uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
  uStack_722 = (undefined1)uVar55;
  uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
  uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
  uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
  uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10)
  ;
  auVar100 = ZEXT1664(auVar100._0_16_);
  auVar105 = ZEXT1664(auVar105._0_16_);
  auVar106 = ZEXT1664(auVar106._0_16_);
  auVar108 = ZEXT1664(auVar108._0_16_);
  auVar109 = ZEXT1664(auVar109._0_16_);
  auVar110 = ZEXT1664(auVar110._0_16_);
  auVar111 = ZEXT1664(auVar111._0_16_);
  auVar112 = ZEXT1664(auVar112._0_16_);
  iVar31 = _Mtx_lock(puVar1);
  if (iVar31 == 0) {
    if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
    uVar38 = (ulonglong)param_1[0x42409ee];
    if (uVar38 < 0x200) {
      param_1[0x42409ee] = param_1[0x42409ee] + 1;
      *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x6b;
      puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
      *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar4[1] = CONCAT26(uStack_71a,uStack_720);
      *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a);
      *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) = CONCAT62(uStack_710,uStack_712);
      auVar95._4_4_ = DAT_1804fb290;
      auVar95._0_4_ = DAT_1804fb290;
      auVar95._8_4_ = DAT_1804fb290;
      auVar95._12_4_ = DAT_1804fb290;
      uVar55 = vmovlps_avx(auVar95);
      *(undefined8 *)(param_1 + (uVar38 * 7 + 0x211f6fb) * 2) = uVar55;
      *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
      *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
      *(undefined1 *)(param_1 + 0x42409ef) = 1;
    }
    puVar39 = param_1;
    _Mtx_unlock(puVar1);
    lVar36 = *(longlong *)(puVar46 + 0x200);
LAB_18016acaf:
    if (lVar36 != 0) {
      puVar39 = (uint *)0x0;
      do {
        if (*(char *)((longlong)puVar50 + (longlong)puVar39) == '\x01') goto LAB_18016ad10;
        puVar39 = puVar39 + 6;
      } while ((uint *)(lVar36 * 0x18) != puVar39);
    }
    if (*(longlong *)(puVar42 + (lVar48 * 0x2442 + 0x2356) * 2) != 0) {
      puVar39 = (uint *)0x0;
      do {
        if (*(char *)((longlong)local_6c8 + (longlong)puVar39) == '\x01') goto LAB_18016ad75;
        puVar39 = puVar39 + 6;
      } while ((uint *)(*(longlong *)(puVar42 + (lVar48 * 0x2442 + 0x2356) * 2) * 0x18) != puVar39);
    }
LAB_18016ad10:
    if (lVar36 != 0) {
      puVar39 = (uint *)0x0;
      do {
        if (*(char *)((longlong)puVar50 + (longlong)puVar39) == '\x04') goto LAB_18016ae3f;
        puVar39 = puVar39 + 6;
      } while ((uint *)(lVar36 * 0x18) != puVar39);
    }
    if (*(longlong *)(puVar42 + (lVar48 * 0x2442 + 0x2356) * 2) != 0) {
      puVar39 = (uint *)0x0;
      do {
        if (*(char *)((longlong)local_6c8 + (longlong)puVar39) == '\x04') goto LAB_18016ad75;
        puVar39 = puVar39 + 6;
      } while ((uint *)(*(longlong *)(puVar42 + (lVar48 * 0x2442 + 0x2356) * 2) * 0x18) != puVar39);
    }
    goto LAB_18016ae3f;
  }
  goto LAB_18016ea8c;
LAB_18016ad75:
  uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
  uStack_710 = (undefined6)
               ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
  uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
  uStack_722 = (undefined1)uVar55;
  uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
  uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
  uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
  uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10)
  ;
  auVar100 = ZEXT1664(auVar100._0_16_);
  auVar105 = ZEXT1664(auVar105._0_16_);
  auVar106 = ZEXT1664(auVar106._0_16_);
  auVar108 = ZEXT1664(auVar108._0_16_);
  auVar109 = ZEXT1664(auVar109._0_16_);
  auVar110 = ZEXT1664(auVar110._0_16_);
  auVar111 = ZEXT1664(auVar111._0_16_);
  auVar112 = ZEXT1664(auVar112._0_16_);
  iVar31 = _Mtx_lock(puVar1);
  if (iVar31 != 0) goto LAB_18016ea8c;
  if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
  uVar38 = (ulonglong)param_1[0x42409ee];
  if (uVar38 < 0x200) {
    param_1[0x42409ee] = param_1[0x42409ee] + 1;
    *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x6d;
    puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
    *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
    puVar4[1] = CONCAT26(uStack_71a,uStack_720);
    *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a);
    *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) = CONCAT62(uStack_710,uStack_712);
    auVar64._4_4_ = DAT_1804fb290;
    auVar64._0_4_ = DAT_1804fb290;
    auVar64._8_4_ = DAT_1804fb290;
    auVar64._12_4_ = DAT_1804fb290;
    uVar55 = vmovlps_avx(auVar64);
    *(undefined8 *)(param_1 + (uVar38 * 7 + 0x211f6fb) * 2) = uVar55;
    *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
    *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
    *(undefined1 *)(param_1 + 0x42409ef) = 1;
  }
  puVar39 = param_1;
  _Mtx_unlock();
  lVar36 = *(longlong *)(puVar46 + 0x200);
LAB_18016ae3f:
  if (lVar36 != 0) {
    lVar35 = 0;
    do {
      if (*(char *)((longlong)puVar50 + lVar35) == '\x15') goto LAB_18016ae94;
      lVar35 = lVar35 + 0x18;
    } while (lVar36 * 0x18 != lVar35);
  }
  if (*(longlong *)(puVar42 + (lVar48 * 0x2442 + 0x2356) * 2) != 0) {
    lVar36 = 0;
    do {
      if (*(char *)((longlong)local_6c8 + lVar36) == '\x15') {
        uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
        uStack_710 = (undefined6)
                     ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
        uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
        uStack_722 = (undefined1)uVar55;
        uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
        uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
        uStack_718 = (undefined6)
                     ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
        auVar100 = ZEXT1664(auVar100._0_16_);
        auVar105 = ZEXT1664(auVar105._0_16_);
        auVar106 = ZEXT1664(auVar106._0_16_);
        auVar108 = ZEXT1664(auVar108._0_16_);
        auVar109 = ZEXT1664(auVar109._0_16_);
        auVar110 = ZEXT1664(auVar110._0_16_);
        auVar111 = ZEXT1664(auVar111._0_16_);
        auVar112 = ZEXT1664(auVar112._0_16_);
        iVar31 = _Mtx_lock(puVar1);
        if (iVar31 != 0) goto LAB_18016ea8c;
        if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
        uVar38 = (ulonglong)param_1[0x42409ee];
        if (uVar38 < 0x200) {
          param_1[0x42409ee] = param_1[0x42409ee] + 1;
          *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x3f;
          puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
          *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar4[1] = CONCAT26(uStack_71a,uStack_720);
          *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a);
          *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) =
               CONCAT62(uStack_710,uStack_712);
          auVar56._4_4_ = DAT_1804fb290;
          auVar56._0_4_ = DAT_1804fb290;
          auVar56._8_4_ = DAT_1804fb290;
          auVar56._12_4_ = DAT_1804fb290;
          uVar55 = vmovlps_avx(auVar56);
          *(undefined8 *)(param_1 + (uVar38 * 7 + 0x211f6fb) * 2) = uVar55;
          *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
          *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
          *(undefined1 *)(param_1 + 0x42409ef) = 1;
        }
        puVar39 = param_1;
        _Mtx_unlock();
        uVar32 = puVar46[0x28];
        goto joined_r0x00018016b054;
      }
      lVar36 = lVar36 + 0x18;
    } while (*(longlong *)(puVar42 + (lVar48 * 0x2442 + 0x2356) * 2) * 0x18 != lVar36);
  }
LAB_18016ae94:
  uVar32 = puVar46[0x28];
joined_r0x00018016b054:
  if ((((uVar32 & 4) == 0) && ((puVar42[(lVar48 * 0x2442 + 0x13) * 2] & 4) != 0)) &&
     ((float)puVar42[(lVar48 * 0x2442 + 0xc) * 2] < fVar101)) {
    uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
    uStack_710 = (undefined6)
                 ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
    uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
    uStack_722 = (undefined1)uVar55;
    uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
    uStack_718 = (undefined6)
                 ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
    auVar100 = ZEXT1664(auVar100._0_16_);
    auVar105 = ZEXT1664(auVar105._0_16_);
    auVar106 = ZEXT1664(auVar106._0_16_);
    auVar108 = ZEXT1664(auVar108._0_16_);
    auVar109 = ZEXT1664(auVar109._0_16_);
    auVar110 = ZEXT1664(auVar110._0_16_);
    auVar111 = ZEXT1664(auVar111._0_16_);
    auVar112 = ZEXT1664(auVar112._0_16_);
    iVar31 = _Mtx_lock(puVar1);
    if (iVar31 != 0) goto LAB_18016ea8c;
    if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
    uVar38 = (ulonglong)param_1[0x42409ee];
    if (uVar38 < 0x200) {
      param_1[0x42409ee] = param_1[0x42409ee] + 1;
      *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x1f;
      puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
      *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar4[1] = CONCAT26(uStack_71a,uStack_720);
      *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a);
      *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) = CONCAT62(uStack_710,uStack_712);
      *(undefined8 *)(param_1 + (uVar38 * 7 + 0x211f6fb) * 2) = DAT_1805123b0;
      *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
      *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
      *(undefined1 *)(param_1 + 0x42409ef) = 1;
    }
    puVar39 = param_1;
    _Mtx_unlock();
    uVar32 = puVar46[0x28];
  }
  if ((((uVar32 & 0x100) == 0) &&
      ((*(byte *)((longlong)puVar42 + lVar48 * 0x12210 + 0x99) & 1) != 0)) &&
     ((float)puVar42[(lVar48 * 0x2442 + 0xc) * 2] < fVar101)) {
    uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
    uStack_710 = (undefined6)
                 ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
    uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
    uStack_722 = (undefined1)uVar55;
    uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
    uStack_718 = (undefined6)
                 ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
    auVar100 = ZEXT1664(auVar100._0_16_);
    auVar105 = ZEXT1664(auVar105._0_16_);
    auVar106 = ZEXT1664(auVar106._0_16_);
    auVar108 = ZEXT1664(auVar108._0_16_);
    auVar109 = ZEXT1664(auVar109._0_16_);
    auVar110 = ZEXT1664(auVar110._0_16_);
    auVar111 = ZEXT1664(auVar111._0_16_);
    auVar112 = ZEXT1664(auVar112._0_16_);
    iVar31 = _Mtx_lock(puVar1);
    if (iVar31 != 0) goto LAB_18016ea8c;
    if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
    uVar38 = (ulonglong)param_1[0x42409ee];
    if (uVar38 < 0x200) {
      param_1[0x42409ee] = param_1[0x42409ee] + 1;
      *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x1f;
      puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
      *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar4[1] = CONCAT26(uStack_71a,uStack_720);
      *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a);
      *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) = CONCAT62(uStack_710,uStack_712);
      *(undefined8 *)(param_1 + (uVar38 * 7 + 0x211f6fb) * 2) = DAT_1805123c0;
      *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
      *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
      *(undefined1 *)(param_1 + 0x42409ef) = 1;
    }
    puVar39 = param_1;
    _Mtx_unlock();
    uVar32 = puVar46[0x28];
  }
  if (((-1 < (char)uVar32) && ((puVar42[(lVar48 * 0x2442 + 0x13) * 2] & 0x80) != 0)) &&
     ((float)puVar42[(lVar48 * 0x2442 + 0xc) * 2] < fVar101)) {
    uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
    uStack_710 = (undefined6)
                 ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
    uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
    uStack_722 = (undefined1)uVar55;
    uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
    uStack_718 = (undefined6)
                 ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
    auVar100 = ZEXT1664(auVar100._0_16_);
    auVar105 = ZEXT1664(auVar105._0_16_);
    auVar106 = ZEXT1664(auVar106._0_16_);
    auVar108 = ZEXT1664(auVar108._0_16_);
    auVar109 = ZEXT1664(auVar109._0_16_);
    auVar110 = ZEXT1664(auVar110._0_16_);
    auVar111 = ZEXT1664(auVar111._0_16_);
    auVar112 = ZEXT1664(auVar112._0_16_);
    iVar31 = _Mtx_lock(puVar1);
    if (iVar31 != 0) goto LAB_18016ea8c;
    if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
    uVar38 = (ulonglong)param_1[0x42409ee];
    if (uVar38 < 0x200) {
      param_1[0x42409ee] = param_1[0x42409ee] + 1;
      *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x37;
      puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
      *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar4[1] = CONCAT26(uStack_71a,uStack_720);
      *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a);
      *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) = CONCAT62(uStack_710,uStack_712);
      *(undefined8 *)(param_1 + (uVar38 * 7 + 0x211f6fb) * 2) = DAT_1805123b0;
      *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
      *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
      *(undefined1 *)(param_1 + 0x42409ef) = 1;
    }
    puVar39 = param_1;
    _Mtx_unlock();
  }
  if ((((short)puVar46[0x2c] == 0x78) && ((short)puVar42[(lVar48 * 0x2442 + 0x15) * 2] != 0x78)) &&
     (((float)puVar46[0x2e] <= auVar112._0_4_ &&
      (auVar112._0_4_ < (float)puVar42[(lVar48 * 0x2442 + 0x16) * 2])))) {
    uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
    uStack_710 = (undefined6)
                 ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
    uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
    uStack_722 = (undefined1)uVar55;
    uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
    uStack_718 = (undefined6)
                 ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
    auVar100 = ZEXT1664(auVar100._0_16_);
    auVar105 = ZEXT1664(auVar105._0_16_);
    auVar106 = ZEXT1664(auVar106._0_16_);
    auVar108 = ZEXT1664(auVar108._0_16_);
    auVar109 = ZEXT1664(auVar109._0_16_);
    auVar110 = ZEXT1664(auVar110._0_16_);
    auVar111 = ZEXT1664(auVar111._0_16_);
    auVar112 = ZEXT1664(auVar112._0_16_);
    iVar31 = _Mtx_lock(puVar1);
    if (iVar31 != 0) goto LAB_18016ea8c;
    if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
    uVar38 = (ulonglong)param_1[0x42409ee];
    if (uVar38 < 0x200) {
      param_1[0x42409ee] = param_1[0x42409ee] + 1;
      *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x17;
      puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
      *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar4[1] = CONCAT26(uStack_71a,uStack_720);
      *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a);
      *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) = CONCAT62(uStack_710,uStack_712);
      auVar57._4_4_ = DAT_1804fb290;
      auVar57._0_4_ = DAT_1804fb290;
      auVar57._8_4_ = DAT_1804fb290;
      auVar57._12_4_ = DAT_1804fb290;
      uVar55 = vmovlps_avx(auVar57);
      *(undefined8 *)(param_1 + (uVar38 * 7 + 0x211f6fb) * 2) = uVar55;
      *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
      *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
      *(undefined1 *)(param_1 + 0x42409ef) = 1;
    }
    puVar39 = param_1;
    _Mtx_unlock();
  }
  if ((((float)puVar46[0x2d] <= auVar112._0_4_) &&
      (auVar112._0_4_ < (float)puVar42[lVar48 * 0x4884 + 0x2b])) ||
     ((DAT_1805123d0 <= (float)puVar46[0x2d] &&
      ((float)puVar42[lVar48 * 0x4884 + 0x2b] < DAT_1805123d0)))) {
    uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
    uStack_710 = (undefined6)
                 ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
    uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
    uStack_722 = (undefined1)uVar55;
    uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
    uStack_718 = (undefined6)
                 ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
    auVar100 = ZEXT1664(auVar100._0_16_);
    auVar105 = ZEXT1664(auVar105._0_16_);
    auVar106 = ZEXT1664(auVar106._0_16_);
    auVar108 = ZEXT1664(auVar108._0_16_);
    auVar109 = ZEXT1664(auVar109._0_16_);
    auVar110 = ZEXT1664(auVar110._0_16_);
    auVar111 = ZEXT1664(auVar111._0_16_);
    auVar112 = ZEXT1664(auVar112._0_16_);
    iVar31 = _Mtx_lock(puVar1);
    if (iVar31 != 0) goto LAB_18016ea8c;
    if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
    uVar38 = (ulonglong)param_1[0x42409ee];
    if (uVar38 < 0x200) {
      param_1[0x42409ee] = param_1[0x42409ee] + 1;
      *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x1a;
      puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
      *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar4[1] = CONCAT26(uStack_71a,uStack_720);
      *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a);
      *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) = CONCAT62(uStack_710,uStack_712);
      auVar58._4_4_ = DAT_1804fb290;
      auVar58._0_4_ = DAT_1804fb290;
      auVar58._8_4_ = DAT_1804fb290;
      auVar58._12_4_ = DAT_1804fb290;
      uVar55 = vmovlps_avx(auVar58);
      *(undefined8 *)(param_1 + (uVar38 * 7 + 0x211f6fb) * 2) = uVar55;
      *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
      *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
      *(undefined1 *)(param_1 + 0x42409ef) = 1;
    }
    puVar39 = param_1;
    _Mtx_unlock();
  }
  if (*(longlong *)(puVar42 + (lVar48 * 0x2442 + 0x2356) * 2) != 0) {
    lVar36 = 0;
    do {
      if (*(char *)((longlong)local_6c8 + lVar36) == '/') {
        fVar101 = (float)puVar46[9];
        fVar52 = auVar108._0_4_ + fVar101;
        puVar46[9] = (uint)fVar52;
        if (fVar52 <= fVar101) goto LAB_18016b46b;
        auVar76 = vinsertps_avx(ZEXT416((uint)fVar52),ZEXT416((uint)fVar101),0x10);
        auVar76 = vmaxps_avx(auVar76,auVar105._0_16_);
        auVar81._4_4_ = DAT_1804fe708;
        auVar81._0_4_ = DAT_1804fe708;
        auVar81._8_4_ = DAT_1804fe708;
        auVar81._12_4_ = DAT_1804fe708;
        auVar76 = vdivps_avx(auVar76,auVar81);
        auVar76 = vroundps_avx(auVar76,9);
        auVar61._0_4_ = (int)auVar76._0_4_;
        auVar61._4_4_ = (int)auVar76._4_4_;
        auVar61._8_4_ = (int)auVar76._8_4_;
        auVar61._12_4_ = (int)auVar76._12_4_;
        auVar76 = vpshufd_avx(auVar61,0x55);
        auVar76 = vpcmpgtd_avx(auVar61,auVar76);
        if ((auVar76 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_18016b46b;
        uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
        uStack_710 = (undefined6)
                     ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
        uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
        uStack_722 = (undefined1)uVar55;
        uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
        uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
        uStack_718 = (undefined6)
                     ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
        auVar100 = ZEXT1664(auVar100._0_16_);
        auVar105 = ZEXT1664(auVar105._0_16_);
        auVar106 = ZEXT1664(auVar106._0_16_);
        auVar108 = ZEXT1664(auVar108._0_16_);
        auVar109 = ZEXT1664(auVar109._0_16_);
        auVar110 = ZEXT1664(auVar110._0_16_);
        auVar111 = ZEXT1664(auVar111._0_16_);
        auVar112 = ZEXT1664(auVar112._0_16_);
        iVar31 = _Mtx_lock(puVar1);
        if (iVar31 != 0) goto LAB_18016ea8c;
        if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
        uVar38 = (ulonglong)param_1[0x42409ee];
        if (uVar38 < 0x200) {
          param_1[0x42409ee] = param_1[0x42409ee] + 1;
          *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x3d;
          puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
          *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar4[1] = CONCAT26(uStack_71a,uStack_720);
          *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a);
          *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) =
               CONCAT62(uStack_710,uStack_712);
          *(undefined8 *)(param_1 + (uVar38 * 7 + 0x211f6fb) * 2) = DAT_1805123e0;
          *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
          *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
          *(undefined1 *)(param_1 + 0x42409ef) = 1;
        }
        puVar39 = param_1;
        _Mtx_unlock();
        goto LAB_18016b46b;
      }
      lVar36 = lVar36 + 0x18;
    } while (*(longlong *)(puVar42 + (lVar48 * 0x2442 + 0x2356) * 2) * 0x18 != lVar36);
  }
  puVar46[9] = 0;
LAB_18016b46b:
  if (((puVar42[(lVar48 * 0x2442 + 0x13) * 2] & 0x80) == 0) ||
     ((float)puVar42[lVar48 * 0x4884 + 0x35] <= auVar112._0_4_)) {
LAB_18016b5d0:
    puVar46[8] = 0;
  }
  else {
    if (*(longlong *)(puVar42 + (lVar48 * 0x2442 + 0x2356) * 2) != 0) {
      lVar36 = 0;
      do {
        if (*(char *)((longlong)local_6c8 + lVar36) == '&') goto LAB_18016b5d0;
        lVar36 = lVar36 + 0x18;
      } while (*(longlong *)(puVar42 + (lVar48 * 0x2442 + 0x2356) * 2) * 0x18 != lVar36);
    }
    fVar101 = (float)puVar46[8];
    fVar52 = auVar108._0_4_ + fVar101;
    puVar46[8] = (uint)fVar52;
    if (fVar101 < fVar52) {
      auVar76 = vinsertps_avx(ZEXT416((uint)fVar52),ZEXT416((uint)fVar101),0x10);
      auVar76 = vmaxps_avx(auVar76,auVar105._0_16_);
      auVar80._4_4_ = DAT_1804fe78c;
      auVar80._0_4_ = DAT_1804fe78c;
      auVar80._8_4_ = DAT_1804fe78c;
      auVar80._12_4_ = DAT_1804fe78c;
      auVar76 = vdivps_avx(auVar76,auVar80);
      auVar76 = vroundps_avx(auVar76,9);
      auVar59._0_4_ = (int)auVar76._0_4_;
      auVar59._4_4_ = (int)auVar76._4_4_;
      auVar59._8_4_ = (int)auVar76._8_4_;
      auVar59._12_4_ = (int)auVar76._12_4_;
      auVar76 = vpshufd_avx(auVar59,0x55);
      auVar76 = vpcmpgtd_avx(auVar59,auVar76);
      if ((auVar76 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
        uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
        uStack_710 = (undefined6)
                     ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
        uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
        uStack_722 = (undefined1)uVar55;
        uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
        uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
        uStack_718 = (undefined6)
                     ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
        auVar100 = ZEXT1664(auVar100._0_16_);
        auVar105 = ZEXT1664(auVar105._0_16_);
        auVar106 = ZEXT1664(auVar106._0_16_);
        auVar108 = ZEXT1664(auVar108._0_16_);
        auVar109 = ZEXT1664(auVar109._0_16_);
        auVar110 = ZEXT1664(auVar110._0_16_);
        auVar111 = ZEXT1664(auVar111._0_16_);
        auVar112 = ZEXT1664(auVar112._0_16_);
        iVar31 = _Mtx_lock(puVar1);
        if (iVar31 != 0) goto LAB_18016ea8c;
        if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
        uVar38 = (ulonglong)param_1[0x42409ee];
        if (uVar38 < 0x200) {
          param_1[0x42409ee] = param_1[0x42409ee] + 1;
          *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x37;
          puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
          *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar4[1] = CONCAT26(uStack_71a,uStack_720);
          *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a);
          *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) =
               CONCAT62(uStack_710,uStack_712);
          auVar60._4_4_ = DAT_1804fb290;
          auVar60._0_4_ = DAT_1804fb290;
          auVar60._8_4_ = DAT_1804fb290;
          auVar60._12_4_ = DAT_1804fb290;
          uVar55 = vmovlps_avx(auVar60);
          *(undefined8 *)(param_1 + (uVar38 * 7 + 0x211f6fb) * 2) = uVar55;
          *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
          *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
          *(undefined1 *)(param_1 + 0x42409ef) = 1;
        }
        puVar39 = param_1;
        _Mtx_unlock(puVar1);
      }
    }
  }
  local_678 = (uint *)CONCAT44(local_678._4_4_,fVar53);
  if ((short)puVar42[(lVar48 * 0x2442 + 0x15) * 2] == 0) {
    puVar46[6] = 0;
    local_688 = ZEXT816(0);
    auVar76 = ZEXT816(0) << 0x40;
    auVar74 = ZEXT816(0) << 0x40;
  }
  else {
    if ((short)puVar46[0x2c] == (short)puVar42[(lVar48 * 0x2442 + 0x15) * 2]) {
      fVar101 = (float)puVar42[(lVar48 * 0x2442 + 0x18) * 2];
      if ((float)puVar46[0x32] <= fVar101 + DAT_1804fb6e8) {
        fVar53 = (float)puVar46[6];
        auVar74 = ZEXT416((uint)fVar53);
        auVar76 = vmaxss_avx(ZEXT416((uint)(auVar108._0_4_ + fVar53)),ZEXT416((uint)fVar101));
        puVar46[6] = (uint)auVar76._0_4_;
        local_688 = vinsertps_avx(ZEXT416((uint)fVar53),auVar76,0x10);
        goto LAB_18016b7b2;
      }
    }
    else {
      fVar101 = (float)puVar42[(lVar48 * 0x2442 + 0x18) * 2];
    }
    auVar76 = vmaxss_avx(ZEXT416((uint)fVar101),auVar112._0_16_);
    puVar46[6] = auVar76._0_4_;
    auVar62._4_4_ = DAT_1805123f0;
    auVar62._0_4_ = DAT_1805123f0;
    auVar62._8_4_ = DAT_1805123f0;
    auVar62._12_4_ = DAT_1805123f0;
    local_688 = vinsertps_avx(auVar62,auVar76,0x10);
    auVar74 = ZEXT416((uint)DAT_1805123f0);
  }
LAB_18016b7b2:
  local_670 = puVar42 + (lVar48 * 0x2442 + 0x233e) * 2;
  fVar101 = auVar76._0_4_;
  local_650 = lVar43;
  local_648 = puVar42;
  if ((short)puVar42[(lVar48 * 0x2442 + 0x15) * 2] == 0) goto LAB_18016d6eb;
  uVar32 = puVar42[(lVar48 * 0x2442 + 0x13) * 2];
  auVar100 = ZEXT1664(auVar100._0_16_);
  auVar105 = ZEXT1664(auVar105._0_16_);
  auVar106 = ZEXT1664(auVar106._0_16_);
  auVar108 = ZEXT1664(auVar108._0_16_);
  auVar109 = ZEXT1664(auVar109._0_16_);
  auVar110 = ZEXT1664(auVar110._0_16_);
  auVar111 = ZEXT1664(auVar111._0_16_);
  auVar112 = ZEXT1664(auVar112._0_16_);
  auVar104._0_8_ =
       FUN_1800dcb10((short)puVar42[(lVar48 * 0x2442 + 0x15) * 2],
                     (char)puVar42[(lVar48 * 0x2442 + 4) * 2],
                     *(undefined1 *)((longlong)puVar42 + lVar48 * 0x12210 + 0x21),
                     *(undefined1 *)((longlong)puVar42 + lVar48 * 0x12210 + 0x22),
                     puVar42[lVar48 * 0x4884 + 9],puVar42 + (lVar48 * 0x2442 + 0xe8) * 2,local_670,
                     puVar42[(lVar48 * 0x2442 + 7) * 2],puVar42[lVar48 * 0x4884 + 0x27]);
  auVar104._8_56_ = extraout_var_01;
  auVar95 = auVar104._0_16_;
  fVar53 = DAT_1804fb290;
  if ((uVar32 & 0x40100000) != 0) {
    fVar53 = DAT_1804fe5a0;
  }
  if ((uVar32 & 0x8000000) != 0) {
    fVar53 = fVar53 * DAT_1804fbe50;
  }
  uVar32 = puVar42[(lVar48 * 0x2442 + 0x13) * 2];
  fVar52 = (float)FUN_1800dcf00((short)puVar42[(lVar48 * 0x2442 + 0x15) * 2],
                                (char)puVar42[(lVar48 * 0x2442 + 4) * 2],
                                *(undefined1 *)((longlong)puVar42 + lVar48 * 0x12210 + 0x21),
                                *(undefined1 *)((longlong)puVar42 + lVar48 * 0x12210 + 0x22),
                                puVar42[lVar48 * 0x4884 + 9],puVar42 + (lVar48 * 0x2442 + 0xe8) * 2,
                                local_670,puVar42[(lVar48 * 0x2442 + 7) * 2],
                                puVar42[lVar48 * 0x4884 + 0x27]);
  fVar102 = auVar74._0_4_;
  if ((uVar32 & 0x40100000) == 0) {
    fVar54 = DAT_1804fb290;
    if ((uVar32 & 0x8000000) != 0) goto LAB_18016b914;
LAB_18016b8f2:
    if (fVar101 <= fVar102) goto LAB_18016b8f8;
LAB_18016b922:
    auVar64 = vmaxps_avx(local_688,auVar105._0_16_);
    auVar99._4_4_ = DAT_1804fe78c;
    auVar99._0_4_ = DAT_1804fe78c;
    auVar99._8_4_ = DAT_1804fe78c;
    auVar99._12_4_ = DAT_1804fe78c;
    auVar64 = vdivps_avx(auVar64,auVar99);
    auVar64 = vroundps_avx(auVar64,9);
    auVar93._0_4_ = (int)auVar64._0_4_;
    auVar93._4_4_ = (int)auVar64._4_4_;
    auVar93._8_4_ = (int)auVar64._8_4_;
    auVar93._12_4_ = (int)auVar64._12_4_;
    auVar64 = vpshufd_avx(auVar93,0x55);
    auVar64 = vpcmpgtd_avx(auVar64,auVar93);
    uVar32 = auVar64._0_4_;
  }
  else {
    fVar54 = DAT_1804fe5a0;
    if ((uVar32 & 0x8000000) == 0) goto LAB_18016b8f2;
LAB_18016b914:
    fVar54 = fVar54 * DAT_1804fbe50;
    if (fVar102 < fVar101) goto LAB_18016b922;
LAB_18016b8f8:
    uVar32 = 0;
  }
  auVar103._0_4_ = auVar95._0_4_ / fVar53;
  auVar103._4_12_ = auVar95._4_12_;
  fVar52 = fVar52 / fVar54;
  local_6d8 = (uint *)CONCAT44(local_6d8._4_4_,fVar52);
  auVar95 = vcmpps_avx(auVar74,auVar112._0_16_,1);
  auVar64 = vcmpps_avx(auVar112._0_16_,auVar76,2);
  auVar95 = vandps_avx(auVar64,auVar95);
  auVar64 = vcmpps_avx(auVar103,auVar76,2);
  auVar76 = vcmpps_avx(auVar74,auVar103,1);
  auVar76 = vandps_avx(auVar76,auVar64);
  uVar34 = (ushort)puVar42[(lVar48 * 0x2442 + 0x15) * 2];
  bVar47 = (byte)uVar32;
  if (0xa6 < uVar34 - 8) goto switchD_18016b9b7_caseD_9;
  puVar39 = &switchD_18016b9b7::switchdataD_18050be90;
  uVar33 = (uint7)(byte)(uVar34 >> 8);
  uVar12 = (uint3)(uVar32 >> 8);
  fVar53 = DAT_1804fb290;
  switch((uint)uVar34) {
  case 8:
    if ((auVar76 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
      FUN_18016eac0(param_1,&UINT_180500010,puVar42 + (lVar48 * 0x2442 + 8) * 2,DAT_18051240c,
                    0x3f800000);
    }
    if ((uVar32 & 1) != 0) {
      puVar39 = puVar42 + (lVar48 * 0x2442 + 8) * 2;
      uVar55 = 0x3f800000;
      puVar37 = (uint *)0x47;
      fVar53 = (float)puVar42[(lVar48 * 0x2442 + 0x1c) * 2] * DAT_1804fb6e8 + DAT_1804fb290;
      goto LAB_18016c92b;
    }
    goto LAB_18016ca43;
  case 0x18:
  case 0x19:
  case 0x1b:
  case 0x25:
  case 0x3c:
  case 0x40:
  case 0x41:
  case 0x93:
    if ((uVar32 & 1) == 0) goto LAB_18016ca43;
    fVar53 = (float)puVar42[(lVar48 * 0x2442 + 0x1c) * 2];
    uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
    uStack_710 = (undefined6)
                 ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
    uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
    uStack_722 = (undefined1)uVar55;
    uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
    uStack_718 = (undefined6)
                 ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
    iVar31 = _Mtx_lock(puVar1);
    if (iVar31 != 0) goto LAB_18016ea8c;
    if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
    uVar38 = (ulonglong)param_1[0x42409ee];
    if (uVar38 < 0x200) {
      fVar53 = fVar53 * DAT_1804fb6e8 + DAT_1804fb290;
      param_1[0x42409ee] = param_1[0x42409ee] + 1;
      lVar43 = uVar38 * 0x38;
      *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x47;
      auVar25._2_6_ = uStack_718;
      auVar25._0_2_ = uStack_71a;
      auVar25._8_2_ = uStack_712;
      auVar25._10_6_ = uStack_710;
      puVar4 = (undefined8 *)((longlong)param_1 + lVar43 + 0x108fb7ba);
      *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar4[1] = CONCAT26(uStack_71a,uStack_720);
      *(undefined1 (*) [16])(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = auVar25;
      param_1[(uVar38 * 7 + 0x211f6fb) * 2] = (uint)fVar53;
      param_1[uVar38 * 0xe + 0x423edf7] = 0x3f800000;
LAB_18016c3e1:
      *(undefined1 *)((longlong)param_1 + lVar43 + 0x108fb7e0) = 1;
      *(undefined8 *)((longlong)param_1 + lVar43 + 0x108fb7e4) = DAT_180512060;
      *(undefined1 *)(param_1 + 0x42409ef) = 1;
    }
LAB_18016c3fb:
    _Mtx_unlock(puVar1);
    break;
  case 0x1d:
    if ((uVar32 & 1) == 0) goto LAB_18016ca43;
    goto LAB_18016c564;
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
    if ((~bVar47 & 1) == 0 && fVar102 < auVar103._0_4_) {
      uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
      uStack_710 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
      uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
      uStack_722 = (undefined1)uVar55;
      uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
      uStack_718 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
      iVar31 = _Mtx_lock(puVar1);
      if (iVar31 != 0) goto LAB_18016ea8c;
      if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
      uVar38 = (ulonglong)param_1[0x42409ee];
      if (uVar38 < 0x200) {
        param_1[0x42409ee] = param_1[0x42409ee] + 1;
        *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x34;
        puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
        *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar4[1] = CONCAT26(uStack_71a,uStack_720);
        *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a);
        *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) = CONCAT62(uStack_710,uStack_712)
        ;
        *(undefined8 *)(param_1 + (uVar38 * 7 + 0x211f6fb) * 2) = DAT_180512410;
        *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
        *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
        *(undefined1 *)(param_1 + 0x42409ef) = 1;
      }
      puVar39 = param_1;
      _Mtx_unlock(puVar1);
    }
    if ((auVar76 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
      uVar32 = puVar42[(lVar48 * 0x2442 + 0x15) * 2];
      uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
      uStack_710 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
      uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
      uStack_722 = (undefined1)uVar55;
      uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
      uStack_718 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
      iVar31 = _Mtx_lock(puVar1);
      if (iVar31 != 0) goto LAB_18016ea8c;
      if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016ea96;
      uVar38 = (ulonglong)param_1[0x42409ee];
      if (uVar38 < 0x200) {
        param_1[0x42409ee] = param_1[0x42409ee] + 1;
        *(ushort *)(puVar2 + uVar38 * 0xe) =
             (ushort)((ushort)((short)uVar32 - 0x21U) < 2) * 3 + 0x36;
        puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
        *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar4[1] = CONCAT26(uStack_71a,uStack_720);
        *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a);
        *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) = CONCAT62(uStack_710,uStack_712)
        ;
        auVar63._4_4_ = DAT_1804fb290;
        auVar63._0_4_ = DAT_1804fb290;
        auVar63._8_4_ = DAT_1804fb290;
        auVar63._12_4_ = DAT_1804fb290;
        uVar55 = vmovlps_avx(auVar63);
        *(undefined8 *)(param_1 + (uVar38 * 7 + 0x211f6fb) * 2) = uVar55;
        *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
        *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
        *(undefined1 *)(param_1 + 0x42409ef) = 1;
      }
LAB_18016bd40:
      _Mtx_unlock(puVar1);
    }
    break;
  case 0x23:
    puVar39 = (uint *)((ulonglong)uVar12 << 8);
    if ((~bVar47 & 1) == 0 && fVar102 < auVar103._0_4_) {
      puVar39 = param_1;
      FUN_18016eac0(param_1,&UINT_180500034,puVar42 + (lVar48 * 0x2442 + 8) * 2,DAT_18051240c,
                    0x3f800000);
      uVar33 = extraout_var_00;
    }
    fVar53 = auVar103._0_4_;
    if (fVar53 <= fVar101) {
      fVar52 = fVar53 + local_6d8._0_4_;
      if (fVar102 < fVar52) {
        auVar74 = vpinsrb_avx(ZEXT416((uint)CONCAT71(uVar33,fVar102 < fVar53)),
                              (int)CONCAT71((int7)((ulonglong)puVar39 >> 8),fVar52 < fVar101),4);
        auVar64 = vpslld_avx(auVar74,0x1f);
        auVar74 = vinsertps_avx(auVar103,ZEXT416((uint)fVar52),0x10);
        auVar74 = vblendvps_avx(local_688,auVar74,auVar64);
        auVar64 = vmovshdup_avx(auVar74);
        if (auVar74._0_4_ < auVar64._0_4_) {
          auVar64 = vmaxss_avx(ZEXT416((uint)(local_6d8._0_4_ * DAT_1804fba90)),
                               ZEXT416((uint)DAT_1804fb290));
          auVar94._4_4_ = fVar53;
          auVar94._0_4_ = fVar53;
          auVar94._8_4_ = fVar53;
          auVar94._12_4_ = fVar53;
          auVar74 = vsubps_avx(auVar74,auVar94);
          auVar85._0_4_ = auVar64._0_4_;
          auVar85._4_4_ = auVar85._0_4_;
          auVar85._8_4_ = auVar85._0_4_;
          auVar85._12_4_ = auVar85._0_4_;
          auVar74 = vdivps_avx(auVar74,auVar85);
          auVar74 = vroundps_avx(auVar74,9);
          auVar69._0_4_ = (int)auVar74._0_4_;
          auVar69._4_4_ = (int)auVar74._4_4_;
          auVar69._8_4_ = (int)auVar74._8_4_;
          auVar69._12_4_ = (int)auVar74._12_4_;
          auVar74 = vpshufd_avx(auVar69,0x55);
          auVar74 = vpcmpgtd_avx(auVar74,auVar69);
          if ((auVar74 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
            puVar39 = puVar42 + (lVar48 * 0x2442 + 8) * 2;
            uVar55 = 0x3f800000;
            puVar37 = (uint *)0x39;
            fVar53 = DAT_1804fb290;
            goto LAB_18016c92b;
          }
        }
      }
    }
    break;
  case 0x31:
  case 0x32:
  case 0x52:
    if ((auVar95 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
      uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
      uStack_710 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
      uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
      uStack_722 = (undefined1)uVar55;
      uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
      uStack_718 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
      iVar31 = _Mtx_lock(puVar1);
      if (iVar31 == 0) {
        if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
        uVar38 = (ulonglong)param_1[0x42409ee];
        if (uVar38 < 0x200) {
          param_1[0x42409ee] = param_1[0x42409ee] + 1;
          lVar43 = uVar38 * 0x38;
          *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0xe;
          puVar4 = (undefined8 *)((longlong)param_1 + lVar43 + 0x108fb7ba);
          *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar4[1] = CONCAT26(uStack_71a,uStack_720);
          *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a);
          *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) =
               CONCAT62(uStack_710,uStack_712);
          uVar55 = DAT_180512410;
LAB_18016c3db:
          *(undefined8 *)((longlong)param_1 + lVar43 + 0x108fb7d8) = uVar55;
          goto LAB_18016c3e1;
        }
        goto LAB_18016c3fb;
      }
      goto LAB_18016ea8c;
    }
    break;
  case 0x4a:
    if ((auVar76 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
      puVar39 = puVar42 + (lVar48 * 0x2442 + 8) * 2;
      uVar55 = 0x3f800000;
      puVar37 = (uint *)0x18050003b;
      fVar53 = DAT_180512408;
      goto LAB_18016c92b;
    }
    break;
  case 0x53:
    if (fVar101 <= fVar102) break;
    auVar14._12_4_ = 0;
    auVar14._0_12_ = ZEXT812(0);
    auVar74 = vmaxps_avx(local_688,auVar14 << 0x20);
    auVar84._4_4_ = DAT_1804fe708;
    auVar84._0_4_ = DAT_1804fe708;
    auVar84._8_4_ = DAT_1804fe708;
    auVar84._12_4_ = DAT_1804fe708;
    auVar74 = vdivps_avx(auVar74,auVar84);
    auVar74 = vroundps_avx(auVar74,9);
    auVar68._0_4_ = (int)auVar74._0_4_;
    auVar68._4_4_ = (int)auVar74._4_4_;
    auVar68._8_4_ = (int)auVar74._8_4_;
    auVar68._12_4_ = (int)auVar74._12_4_;
    auVar74 = vpshufd_avx(auVar68,0x55);
    auVar74 = vpcmpgtd_avx(auVar74,auVar68);
    if ((auVar74 & (undefined1  [16])0x1) == (undefined1  [16])0x0) break;
    uVar55 = 0x3f200000;
    fVar53 = DAT_180512430;
    goto LAB_18016c578;
  case 0x54:
  case 0x55:
  case 0x82:
    if ((auVar95 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
      if (fVar102 < fVar101) {
        auVar13._12_4_ = 0;
        auVar13._0_12_ = ZEXT812(0);
        auVar74 = vmaxps_avx(local_688,auVar13 << 0x20);
        auVar83._4_4_ = DAT_1804fe708;
        auVar83._0_4_ = DAT_1804fe708;
        auVar83._8_4_ = DAT_1804fe708;
        auVar83._12_4_ = DAT_1804fe708;
        auVar74 = vdivps_avx(auVar74,auVar83);
        auVar74 = vroundps_avx(auVar74,9);
        auVar67._0_4_ = (int)auVar74._0_4_;
        auVar67._4_4_ = (int)auVar74._4_4_;
        auVar67._8_4_ = (int)auVar74._8_4_;
        auVar67._12_4_ = (int)auVar74._12_4_;
        auVar74 = vpshufd_avx(auVar67,0x55);
        auVar74 = vpcmpgtd_avx(auVar74,auVar67);
        if ((auVar74 & (undefined1  [16])0x1) != (undefined1  [16])0x0) goto LAB_18016bc65;
      }
      break;
    }
LAB_18016bc65:
    uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
    uStack_710 = (undefined6)
                 ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
    uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
    uStack_722 = (undefined1)uVar55;
    uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
    uStack_718 = (undefined6)
                 ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
    iVar31 = _Mtx_lock(puVar1);
    if (iVar31 != 0) goto LAB_18016ea8c;
    if (param_1[0x40545ff] != 0x7fffffff) {
      uVar38 = (ulonglong)param_1[0x42409ee];
      if (uVar38 < 0x200) {
        uVar32 = *(uint *)(&DAT_1805123f8 + (ulonglong)(uVar34 == 0x82) * 4);
        param_1[0x42409ee] = param_1[0x42409ee] + 1;
        *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x3c;
        auVar26._2_6_ = uStack_718;
        auVar26._0_2_ = uStack_71a;
        auVar26._8_2_ = uStack_712;
        auVar26._10_6_ = uStack_710;
        puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
        *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar4[1] = CONCAT26(uStack_71a,uStack_720);
        *(undefined1 (*) [16])(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = auVar26;
        param_1[(uVar38 * 7 + 0x211f6fb) * 2] = uVar32;
        param_1[uVar38 * 0xe + 0x423edf7] = 0x3f800000;
        *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
        *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
        *(undefined1 *)(param_1 + 0x42409ef) = 1;
      }
      goto LAB_18016bd40;
    }
    goto LAB_18016ea96;
  case 0x60:
  case 0x61:
    if ((~bVar47 & 1) == 0 && fVar102 < auVar103._0_4_) {
      uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
      uStack_710 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
      uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
      uStack_722 = (undefined1)uVar55;
      uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
      uStack_718 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
      iVar31 = _Mtx_lock(puVar1);
      if (iVar31 != 0) goto LAB_18016ea8c;
      if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
      uVar38 = (ulonglong)param_1[0x42409ee];
      if (uVar38 < 0x200) {
        param_1[0x42409ee] = param_1[0x42409ee] + 1;
        *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x34;
        puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
        *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar4[1] = CONCAT26(uStack_71a,uStack_720);
        *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a);
        *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) = CONCAT62(uStack_710,uStack_712)
        ;
        *(undefined8 *)(param_1 + (uVar38 * 7 + 0x211f6fb) * 2) = DAT_180512410;
        *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
        *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
        *(undefined1 *)(param_1 + 0x42409ef) = 1;
      }
      puVar39 = param_1;
      _Mtx_unlock(puVar1);
    }
    if ((auVar76 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
      uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
      uStack_710 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
      uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
      uStack_722 = (undefined1)uVar55;
      uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
      uStack_718 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
      iVar31 = _Mtx_lock(puVar1);
      if (iVar31 == 0) {
        if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
        uVar38 = (ulonglong)param_1[0x42409ee];
        if (uVar38 < 0x200) {
          param_1[0x42409ee] = param_1[0x42409ee] + 1;
          *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x61;
          goto LAB_18016c174;
        }
        goto LAB_18016c312;
      }
      goto LAB_18016ea8c;
    }
    break;
  case 0x68:
  case 0x6b:
    if ((auVar76 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
      uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
      uStack_710 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
      uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
      uStack_722 = (undefined1)uVar55;
      uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
      uStack_718 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
      iVar31 = _Mtx_lock(puVar1);
      if (iVar31 == 0) {
        if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
        uVar38 = (ulonglong)param_1[0x42409ee];
        if (uVar38 < 0x200) {
          param_1[0x42409ee] = param_1[0x42409ee] + 1;
          lVar43 = uVar38 * 0x38;
          *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x38;
          puVar4 = (undefined8 *)((longlong)param_1 + lVar43 + 0x108fb7ba);
          *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar4[1] = CONCAT26(uStack_71a,uStack_720);
          *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a);
          *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) =
               CONCAT62(uStack_710,uStack_712);
          uVar55 = DAT_180512420;
          goto LAB_18016c3db;
        }
        goto LAB_18016c3fb;
      }
      goto LAB_18016ea8c;
    }
    break;
  case 0x69:
  case 0x6a:
    auVar74 = vcmpps_avx(auVar74,ZEXT416((uint)(auVar103._0_4_ + fVar52)),1);
    auVar74 = vandps_avx(auVar64,auVar74);
    if ((auVar74[0] & bVar47 & 1) != 0) {
      uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
      uStack_710 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
      uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
      uStack_722 = (undefined1)uVar55;
      uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
      uStack_718 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
      iVar31 = _Mtx_lock(puVar1);
      if (iVar31 != 0) goto LAB_18016ea8c;
      if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
      uVar38 = (ulonglong)param_1[0x42409ee];
      if (0x1ff < uVar38) goto LAB_18016c312;
      param_1[0x42409ee] = param_1[0x42409ee] + 1;
      *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x34;
LAB_18016c2cc:
      lVar43 = uVar38 * 0x38;
      puVar4 = (undefined8 *)((longlong)param_1 + lVar43 + 0x108fb7ba);
      *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar4[1] = CONCAT26(uStack_71a,uStack_720);
      *(ulonglong *)(param_1 + uVar38 * 0xe + 0x423edf2) = CONCAT62(uStack_718,uStack_71a);
      *(ulonglong *)(param_1 + uVar38 * 0xe + 0x423edf2 + 2) = CONCAT62(uStack_710,uStack_712);
      *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf6) = DAT_180512410;
LAB_18016c2f8:
      *(undefined1 *)((longlong)param_1 + lVar43 + 0x108fb7e0) = 1;
      *(undefined8 *)((longlong)param_1 + lVar43 + 0x108fb7e4) = DAT_180512060;
      *(undefined1 *)(param_1 + 0x42409ef) = 1;
LAB_18016c312:
      _Mtx_unlock(puVar1);
    }
    break;
  case 0x74:
    if ((auVar76 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
      puVar39 = puVar42 + (lVar48 * 0x2442 + 8) * 2;
      uVar55 = 0x3f800000;
      puVar37 = &UINT_180500010;
      fVar53 = DAT_18051240c;
      goto LAB_18016c92b;
    }
    break;
  case 0x7e:
    if ((auVar76 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
      puVar39 = puVar42 + (lVar48 * 0x2442 + 8) * 2;
      uVar55 = 0x3f800000;
      puVar37 = &UINT_18050003c;
      goto LAB_18016c92b;
    }
    break;
  case 0x80:
    if ((DAT_1804fe6a4 <= fVar101) && (fVar102 < DAT_1804fe6a4)) {
      puVar39 = puVar42 + (lVar48 * 0x2442 + 8) * 2;
      uVar55 = 0x3f800000;
      puVar37 = (uint *)0x18050003d;
      fVar53 = DAT_180512400;
      goto LAB_18016c92b;
    }
    break;
  case 0x81:
    if ((DAT_1804fe6a4 <= fVar101) && (fVar102 < DAT_1804fe6a4)) {
      puVar39 = puVar42 + (lVar48 * 0x2442 + 8) * 2;
      fVar53 = DAT_180512404;
LAB_18016c91e:
      uVar55 = 0x3f800000;
      puVar37 = (uint *)0x18050000f;
      goto LAB_18016c92b;
    }
    break;
  case 0x86:
  case 0x87:
    fVar52 = auVar103._0_4_ + fVar52;
    auVar74 = ZEXT416((uint)fVar52);
    puVar37 = (uint *)((ulonglong)uVar12 << 8);
    if ((~bVar47 & 1) == 0 && fVar102 < fVar52) {
      uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
      uStack_710 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
      uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
      uStack_722 = (undefined1)uVar55;
      uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
      uStack_718 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
      auVar74 = ZEXT416((uint)fVar52);
      iVar31 = _Mtx_lock(puVar1);
      if (iVar31 != 0) goto LAB_18016ea8c;
      if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
      uVar38 = (ulonglong)param_1[0x42409ee];
      if (uVar38 < 0x200) {
        param_1[0x42409ee] = param_1[0x42409ee] + 1;
        *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x34;
        puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
        *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar4[1] = CONCAT26(uStack_71a,uStack_720);
        *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a);
        *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) = CONCAT62(uStack_710,uStack_712)
        ;
        *(undefined8 *)(param_1 + (uVar38 * 7 + 0x211f6fb) * 2) = DAT_180512410;
        *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
        *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
        *(undefined1 *)(param_1 + 0x42409ef) = 1;
      }
      puVar37 = puVar1;
      puVar39 = param_1;
      _Mtx_unlock(puVar1);
      uVar33 = extraout_var;
    }
    if ((0.0 <= fVar101) && (fVar53 = auVar74._0_4_, fVar102 < fVar53)) {
      auVar64 = vpinsrb_avx(ZEXT416((uint)CONCAT71(uVar33,fVar102 < 0.0)),
                            (int)CONCAT71((int7)((ulonglong)puVar37 >> 8),fVar53 < fVar101),4);
      auVar64 = vpslld_avx(auVar64,0x1f);
      auVar74 = vinsertps_avx(auVar64,auVar74,0x1d);
      auVar74 = vblendvps_avx(local_688,auVar74,auVar64);
      auVar64 = vmovshdup_avx(auVar74);
      if (auVar74._0_4_ < auVar64._0_4_) {
        auVar64 = vmaxss_avx(ZEXT416((uint)(fVar53 * DAT_1804fef64)),ZEXT416((uint)DAT_1804fb290));
        auVar82._0_4_ = auVar64._0_4_;
        auVar82._4_4_ = auVar82._0_4_;
        auVar82._8_4_ = auVar82._0_4_;
        auVar82._12_4_ = auVar82._0_4_;
        auVar74 = vdivps_avx(auVar74,auVar82);
        auVar74 = vroundps_avx(auVar74,9);
        auVar65._0_4_ = (int)auVar74._0_4_;
        auVar65._4_4_ = (int)auVar74._4_4_;
        auVar65._8_4_ = (int)auVar74._8_4_;
        auVar65._12_4_ = (int)auVar74._12_4_;
        auVar74 = vpshufd_avx(auVar65,0x55);
        auVar74 = vpcmpgtd_avx(auVar74,auVar65);
        if ((auVar74 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
          uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
          uStack_710 = (undefined6)
                       ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
          uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
          uStack_722 = (undefined1)uVar55;
          uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
          uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
          uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
          uStack_718 = (undefined6)
                       ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
          iVar31 = _Mtx_lock(puVar1);
          if (iVar31 != 0) goto LAB_18016ea8c;
          if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
          uVar38 = (ulonglong)param_1[0x42409ee];
          if (0x1ff < uVar38) goto LAB_18016c312;
          param_1[0x42409ee] = param_1[0x42409ee] + 1;
          *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x39;
LAB_18016c174:
          lVar43 = uVar38 * 0x38;
          puVar4 = (undefined8 *)((longlong)param_1 + lVar43 + 0x108fb7ba);
          *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar4[1] = CONCAT26(uStack_71a,uStack_720);
          *(ulonglong *)(param_1 + uVar38 * 0xe + 0x423edf2) = CONCAT62(uStack_718,uStack_71a);
          *(ulonglong *)(param_1 + uVar38 * 0xe + 0x423edf2 + 2) = CONCAT62(uStack_710,uStack_712);
          auVar66._4_4_ = DAT_1804fb290;
          auVar66._0_4_ = DAT_1804fb290;
          auVar66._8_4_ = DAT_1804fb290;
          auVar66._12_4_ = DAT_1804fb290;
          uVar55 = vmovlps_avx(auVar66);
          *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf6) = uVar55;
          goto LAB_18016c2f8;
        }
      }
    }
    break;
  case 0x88:
    fVar52 = auVar103._0_4_ + fVar52;
    goto LAB_18016c480;
  case 0x89:
    fVar53 = DAT_180512400;
    if ((auVar95 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
LAB_18016c638:
      uVar55 = 0x3f800000;
      puVar39 = puVar42 + (lVar48 * 0x2442 + 8) * 2;
      puVar37 = (uint *)0x180500049;
      goto LAB_18016c92b;
    }
    break;
  case 0x95:
    if ((auVar76 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
      puVar39 = puVar42 + (lVar48 * 0x2442 + 8) * 2;
      uVar55 = 0x3f800000;
      puVar37 = (uint *)0x180500077;
      goto LAB_18016c92b;
    }
    break;
  case 0x9b:
    if (((auVar95 & (undefined1  [16])0x1) != (undefined1  [16])0x0) &&
       ((int)puVar42[(lVar48 * 0x2442 + 0x13) * 2] < 0)) {
      puVar39 = puVar42 + (lVar48 * 0x2442 + 8) * 2;
      uVar55 = 0x3f800000;
      puVar37 = &UINT_180500088;
      goto LAB_18016c92b;
    }
    break;
  case 0xa1:
  case 0xae:
    fVar52 = auVar103._0_4_;
LAB_18016c480:
    if ((~bVar47 & 1) == 0 && fVar102 < fVar52) {
LAB_18016c564:
      uVar55 = 0x3f800000;
      fVar53 = DAT_18051240c;
LAB_18016c578:
      puVar39 = puVar42 + (lVar48 * 0x2442 + 8) * 2;
      puVar37 = &UINT_180500034;
LAB_18016c92b:
      FUN_18016eac0(param_1,puVar37,puVar39,fVar53,uVar55);
    }
    break;
  case 0xaa:
    fVar53 = DAT_1804fe5ac;
    if ((~bVar47 & 1) == 0 && fVar102 < auVar103._0_4_) goto LAB_18016c638;
    break;
  case 0xab:
    if ((~bVar47 & 1) == 0 && fVar102 < auVar103._0_4_) {
      lVar43 = (longlong)((float)puVar42[lVar48 * 0x4884 + 0x2f] * DAT_1804fede4) +
               *(longlong *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
      auVar70._0_4_ = (float)*(undefined8 *)(puVar42 + lVar48 * 0x4884 + 0x2d) * DAT_1804fede4;
      auVar70._4_4_ =
           (float)((ulonglong)*(undefined8 *)(puVar42 + lVar48 * 0x4884 + 0x2d) >> 0x20) *
           DAT_1804fede4;
      auVar70._8_4_ = DAT_1804fede4 * 0.0;
      auVar70._12_4_ = DAT_1804fede4 * 0.0;
      auVar74 = vmovshdup_avx(auVar70);
      auVar71._8_8_ = 0;
      auVar71._0_8_ = (longlong)auVar74._0_4_;
      auVar86._8_8_ = 0;
      auVar86._0_8_ = (longlong)auVar70._0_4_;
      auVar74 = vpunpcklqdq_avx(auVar86,auVar71);
      auVar74 = vpaddq_avx(auVar74,*(undefined1 (*) [16])(puVar42 + (lVar48 * 0x2442 + 8) * 2));
      local_728 = auVar74._0_4_;
      uStack_724 = auVar74._4_2_;
      uStack_722 = auVar74[6];
      uStack_721 = auVar74[7];
      uStack_720 = auVar74._8_6_;
      uStack_71a = auVar74._14_2_;
      uStack_718 = (undefined6)lVar43;
      uStack_712 = (undefined2)((ulonglong)lVar43 >> 0x30);
      puVar39 = &local_728;
      fVar53 = DAT_18051240c;
      goto LAB_18016c91e;
    }
    break;
  case 0xac:
  case 0xad:
    if ((~bVar47 & 1) == 0 && fVar102 < auVar103._0_4_) {
      uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
      uStack_710 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
      uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
      uStack_722 = (undefined1)uVar55;
      uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
      uStack_718 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
      iVar31 = _Mtx_lock(puVar1);
      if (iVar31 != 0) goto LAB_18016ea8c;
      if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
      uVar38 = (ulonglong)param_1[0x42409ee];
      if (uVar38 < 0x200) {
        param_1[0x42409ee] = param_1[0x42409ee] + 1;
        *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x47;
        goto LAB_18016c2cc;
      }
      goto LAB_18016c312;
    }
  }
switchD_18016b9b7_caseD_9:
  uVar32 = puVar42[(lVar48 * 0x2442 + 0x15) * 2];
  bVar51 = (ushort)(uVar32 - 0x26) < 0xb;
  puVar39 = (uint *)(ulonglong)CONCAT31((int3)(uVar32 - 0x26 >> 8),bVar51);
  if ((bVar47 & bVar51 & fVar102 < auVar103._0_4_) == 1) {
    uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
    uStack_710 = (undefined6)
                 ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
    uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
    uStack_722 = (undefined1)uVar55;
    uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
    uStack_718 = (undefined6)
                 ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
    iVar31 = _Mtx_lock(puVar1);
    if (iVar31 == 0) {
      if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
      uVar38 = (ulonglong)param_1[0x42409ee];
      if (uVar38 < 0x200) {
        param_1[0x42409ee] = param_1[0x42409ee] + 1;
        *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x34;
        puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
        *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar4[1] = CONCAT26(uStack_71a,uStack_720);
        *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a);
        *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) = CONCAT62(uStack_710,uStack_712)
        ;
        *(undefined8 *)(param_1 + (uVar38 * 7 + 0x211f6fb) * 2) = DAT_180512410;
        *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
        *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
        *(undefined1 *)(param_1 + 0x42409ef) = 1;
      }
      _Mtx_unlock(puVar1);
LAB_18016ca43:
      uVar32 = (uint)(ushort)puVar42[(lVar48 * 0x2442 + 0x15) * 2];
      goto LAB_18016ca4b;
    }
    goto LAB_18016ea8c;
  }
LAB_18016ca4b:
  sVar44 = (short)uVar32;
  puVar39 = &switchD_18016ca6a::switchdataD_18050c12c;
  switch(uVar32 & 0xffff) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x35:
  case 0x37:
  case 0x3a:
  case 0x3b:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x49:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x5f:
  case 100:
  case 0x67:
  case 0x8b:
  case 0x94:
  case 0x9e:
  case 0x9f:
  case 0xa1:
  case 0xa9:
  case 0xab:
  case 0xb1:
    if (((auVar95 & (undefined1  [16])0x1) != (undefined1  [16])0x0) &&
       ((((uVar32 = FUN_1800dca90(puVar42 + lVar48 * 0x4884 + 499), uVar32 < 0x17 &&
          ((0x479bc0U >> (uVar32 & 0x1f) & 1) != 0)) ||
         ((uVar32 = FUN_1800dca90(puVar42 + (lVar48 * 0x2442 + 0xf7) * 2), uVar32 < 0x17 &&
          ((0x479bc0U >> (uVar32 & 0x1f) & 1) != 0)))) &&
        ((short)puVar42[(lVar48 * 0x2442 + 0x15) * 2] != 100)))) {
      uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
      uStack_710 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
      uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
      uStack_722 = (undefined1)uVar55;
      uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
      uStack_718 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
      iVar31 = _Mtx_lock(puVar1);
      if (iVar31 != 0) goto LAB_18016ea8c;
      if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
      uVar38 = (ulonglong)param_1[0x42409ee];
      if (uVar38 < 0x200) {
        param_1[0x42409ee] = param_1[0x42409ee] + 1;
        *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x11;
        puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
        *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar4[1] = CONCAT26(uStack_71a,uStack_720);
        *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a);
        *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) = CONCAT62(uStack_710,uStack_712)
        ;
        *(undefined8 *)(param_1 + (uVar38 * 7 + 0x211f6fb) * 2) = DAT_180512420;
        *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
        *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
        *(undefined1 *)(param_1 + 0x42409ef) = 1;
      }
      puVar39 = param_1;
      _Mtx_unlock(puVar1);
    }
    auVar74 = ZEXT416((uint)DAT_1804fb290);
    if ((auVar76 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
      if ((short)puVar42[(lVar48 * 0x2442 + 0x15) * 2] == 100) {
        uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
        uStack_710 = (undefined6)
                     ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
        uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
        uStack_722 = (undefined1)uVar55;
        uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
        uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
        uStack_718 = (undefined6)
                     ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
        iVar31 = _Mtx_lock(puVar1);
        if (iVar31 == 0) {
          if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
          uVar38 = (ulonglong)param_1[0x42409ee];
          if (uVar38 < 0x200) {
            param_1[0x42409ee] = param_1[0x42409ee] + 1;
            *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0xf;
            puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
            *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
            puVar4[1] = CONCAT26(uStack_71a,uStack_720);
            *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a)
            ;
            *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) =
                 CONCAT62(uStack_710,uStack_712);
            *(undefined8 *)(param_1 + (uVar38 * 7 + 0x211f6fb) * 2) = DAT_180512410;
            *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
            *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
            *(undefined1 *)(param_1 + 0x42409ef) = 1;
          }
          puVar39 = param_1;
          _Mtx_unlock(puVar1);
          uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
          uStack_710 = (undefined6)
                       ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
          uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
          uStack_722 = (undefined1)uVar55;
          uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
          uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
          uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
          uStack_718 = (undefined6)
                       ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
          iVar31 = _Mtx_lock(puVar1);
          if (iVar31 == 0) {
            if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
            uVar38 = (ulonglong)param_1[0x42409ee];
            if (uVar38 < 0x200) {
              param_1[0x42409ee] = param_1[0x42409ee] + 1;
              *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x62;
              puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
              *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
              puVar4[1] = CONCAT26(uStack_71a,uStack_720);
              *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) =
                   CONCAT62(uStack_718,uStack_71a);
              *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) =
                   CONCAT62(uStack_710,uStack_712);
              *(undefined8 *)(param_1 + (uVar38 * 7 + 0x211f6fb) * 2) = DAT_180512440;
              *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
              *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
              *(undefined1 *)(param_1 + 0x42409ef) = 1;
            }
            _Mtx_unlock(puVar1);
            goto LAB_18016cee7;
          }
        }
      }
      else {
        auVar95 = auVar110._0_16_;
        auVar76 = auVar109._0_16_;
        iVar31 = FUN_1800dca90(puVar42 + lVar48 * 0x4884 + 499);
        if ((0x10 < iVar31 - 6U) ||
           (fVar53 = DAT_1804fe5a0, (0x11e6fU >> (iVar31 - 6U & 0x1f) & 1) == 0)) {
          iVar31 = FUN_1800dca90(puVar42 + (lVar48 * 0x2442 + 0xf7) * 2);
          fVar53 = DAT_1804fe5d4;
          if (iVar31 - 6U < 0x11) {
            fVar53 = *(float *)(&DAT_180511370 + (ulonglong)(iVar31 - 6U) * 4);
          }
        }
        uVar34 = (ushort)puVar42[(lVar48 * 0x2442 + 0x15) * 2];
        if (uVar34 < 0x9e) {
          fVar52 = auVar74._0_4_;
          if (uVar34 == 10) {
            uVar40 = 0x10;
          }
          else {
            if (uVar34 == 0xb) goto LAB_18016cdab;
            if (uVar34 != 0x37) goto LAB_18016ce08;
            uVar40 = 0xe;
          }
        }
        else if (uVar34 - 0x9e < 2) {
LAB_18016cdab:
          fVar52 = *(float *)(&DAT_180512438 + (ulonglong)(uVar34 == 0xb) * 4);
          uVar40 = 0x40;
        }
        else {
LAB_18016ce08:
          uVar40 = 0xf;
          fVar52 = fVar53;
        }
        uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
        uStack_710 = (undefined6)
                     ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
        uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
        uStack_722 = (undefined1)uVar55;
        uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
        uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
        uStack_718 = (undefined6)
                     ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
        iVar31 = _Mtx_lock(puVar1);
        if (iVar31 == 0) {
          if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
          uVar38 = (ulonglong)param_1[0x42409ee];
          if (uVar38 < 0x200) {
            param_1[0x42409ee] = param_1[0x42409ee] + 1;
            *(undefined2 *)(puVar2 + uVar38 * 0xe) = uVar40;
            puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
            *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
            puVar4[1] = CONCAT26(uStack_71a,uStack_720);
            *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a)
            ;
            *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) =
                 CONCAT62(uStack_710,uStack_712);
            param_1[(uVar38 * 7 + 0x211f6fb) * 2] = (uint)fVar52;
            param_1[uVar38 * 0xe + 0x423edf7] = 0x3f800000;
            *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
            *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
            *(undefined1 *)(param_1 + 0x42409ef) = 1;
          }
          _Mtx_unlock(puVar1);
          auVar109 = ZEXT1664(auVar76);
          auVar110 = ZEXT1664(auVar95);
          auVar111 = ZEXT464(DAT_1805123a0);
          goto LAB_18016cee7;
        }
      }
      goto LAB_18016ea8c;
    }
LAB_18016cee7:
    uVar32 = (uint)(ushort)puVar42[(lVar48 * 0x2442 + 0x15) * 2];
    uVar38 = (ulonglong)uVar32;
    fVar53 = local_6d8._0_4_;
    if (0x9d < uVar32) {
      puVar39 = (uint *)(ulonglong)(uVar32 - 0x9e);
      if (uVar32 - 0x9e < 2) goto switchD_18016cf18_caseD_2a;
      fVar52 = DAT_1804fe550;
      if (uVar32 != 0xab) goto switchD_18016cf18_caseD_4;
      goto switchD_18016cf18_caseD_0;
    }
    puVar39 = (uint *)(ulonglong)(uVar32 - 0x1f);
    if (0x45 < uVar32 - 0x1f) {
      if (uVar32 == 0xb) goto switchD_18016cf18_caseD_2a;
switchD_18016cf18_caseD_4:
      puVar37 = (uint *)(ulonglong)(uVar32 - 0x3a);
      if (0x11 < uVar32 - 0x3a) goto LAB_18016d440;
LAB_18016d1c1:
      puVar39 = (uint *)0x2000b;
      if ((0x2000bU >> ((uint)puVar37 & 0x1f) & 1) == 0) goto LAB_18016d440;
      fVar52 = fVar53 * DAT_1804fb6e8 + auVar103._0_4_;
      if ((fVar102 < fVar52) && (fVar52 <= fVar101)) {
        uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
        uStack_710 = (undefined6)
                     ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
        uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
        uStack_722 = (undefined1)uVar55;
        uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
        uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
        uStack_718 = (undefined6)
                     ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
        iVar31 = _Mtx_lock(puVar1);
        if (iVar31 == 0) {
          if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
          uVar38 = (ulonglong)param_1[0x42409ee];
          if (uVar38 < 0x200) {
            param_1[0x42409ee] = param_1[0x42409ee] + 1;
            *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0xc;
            puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
            *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
            puVar4[1] = CONCAT26(uStack_71a,uStack_720);
            *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a)
            ;
            *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) =
                 CONCAT62(uStack_710,uStack_712);
            *(undefined8 *)(param_1 + (uVar38 * 7 + 0x211f6fb) * 2) = DAT_180512410;
            *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
            *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
            *(undefined1 *)(param_1 + 0x42409ef) = 1;
          }
          puVar37 = puVar1;
          puVar39 = param_1;
          _Mtx_unlock(puVar1);
          uVar34 = (ushort)puVar42[(lVar48 * 0x2442 + 0x15) * 2];
          if (uVar34 == 0x3d) {
            uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
            uStack_710 = (undefined6)
                         ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
            uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
            uStack_722 = (undefined1)uVar55;
            uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
            uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
            uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
            uStack_718 = (undefined6)
                         ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
            iVar31 = _Mtx_lock(puVar1);
            if (iVar31 != 0) goto LAB_18016ea8c;
            if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
            uVar38 = (ulonglong)param_1[0x42409ee];
            if (uVar38 < 0x200) {
              param_1[0x42409ee] = param_1[0x42409ee] + 1;
              *(undefined2 *)(puVar2 + uVar38 * 0xe) = 1;
              puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
              *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
              puVar4[1] = CONCAT26(uStack_71a,uStack_720);
              *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) =
                   CONCAT62(uStack_718,uStack_71a);
              *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) =
                   CONCAT62(uStack_710,uStack_712);
              *(undefined8 *)(param_1 + (uVar38 * 7 + 0x211f6fb) * 2) = DAT_180512450;
              *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
              *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
              *(undefined1 *)(param_1 + 0x42409ef) = 1;
            }
            puVar37 = puVar1;
            puVar39 = param_1;
            _Mtx_unlock(puVar1);
            uVar34 = (ushort)puVar42[(lVar48 * 0x2442 + 0x15) * 2];
          }
          uVar32 = (uint)uVar34;
          if (uVar34 == 0x4b) {
            uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
            uStack_710 = (undefined6)
                         ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
            uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
            uStack_722 = (undefined1)uVar55;
            uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
            uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
            uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
            uStack_718 = (undefined6)
                         ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
            iVar31 = _Mtx_lock(puVar1);
            if (iVar31 != 0) goto LAB_18016ea8c;
            if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
            uVar38 = (ulonglong)param_1[0x42409ee];
            if (uVar38 < 0x200) {
              param_1[0x42409ee] = param_1[0x42409ee] + 1;
              *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x62;
              puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
              *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
              puVar4[1] = CONCAT26(uStack_71a,uStack_720);
              *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) =
                   CONCAT62(uStack_718,uStack_71a);
              *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) =
                   CONCAT62(uStack_710,uStack_712);
              *(undefined8 *)(param_1 + (uVar38 * 7 + 0x211f6fb) * 2) = DAT_180512440;
              *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
              *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
              *(undefined1 *)(param_1 + 0x42409ef) = 1;
            }
            puVar37 = puVar1;
            puVar39 = param_1;
            _Mtx_unlock(puVar1);
            uVar32 = (uint)(ushort)puVar42[(lVar48 * 0x2442 + 0x15) * 2];
          }
          goto LAB_18016d440;
        }
        goto LAB_18016ea8c;
      }
      auVar76 = ZEXT416((uint)(fVar53 + auVar103._0_4_));
LAB_18016d560:
      sVar44 = (short)uVar32;
      if ((((sVar44 == 0x46) || (puVar37 = (uint *)(ulonglong)uVar32, uVar32 == 0xa9)) ||
          (uVar32 == 0x94)) &&
         ((fVar53 = auVar103._0_4_, fVar53 <= fVar101 && (fVar102 < auVar76._0_4_)))) {
        puVar39 = (uint *)CONCAT71((int7)((ulonglong)puVar39 >> 8),auVar76._0_4_ < fVar101);
        auVar74 = vpinsrb_avx(ZEXT416((uint)CONCAT71((int7)((ulonglong)puVar37 >> 8),
                                                     fVar102 < fVar53)),(int)puVar39,4);
        auVar74 = vpslld_avx(auVar74,0x1f);
        auVar76 = vinsertps_avx(auVar103,auVar76,0x10);
        auVar76 = vblendvps_avx(local_688,auVar76,auVar74);
        auVar74 = vmovshdup_avx(auVar76);
        if (auVar76._0_4_ < auVar74._0_4_) {
          auVar87._4_4_ = fVar53;
          auVar87._0_4_ = fVar53;
          auVar87._8_4_ = fVar53;
          auVar87._12_4_ = fVar53;
          auVar76 = vsubps_avx(auVar76,auVar87);
          auVar88._4_4_ = DAT_1804fe6a4;
          auVar88._0_4_ = DAT_1804fe6a4;
          auVar88._8_4_ = DAT_1804fe6a4;
          auVar88._12_4_ = DAT_1804fe6a4;
          auVar76 = vdivps_avx(auVar76,auVar88);
          auVar76 = vroundps_avx(auVar76,9);
          auVar75._0_4_ = (int)auVar76._0_4_;
          auVar75._4_4_ = (int)auVar76._4_4_;
          auVar75._8_4_ = (int)auVar76._8_4_;
          auVar75._12_4_ = (int)auVar76._12_4_;
          auVar76 = vpshufd_avx(auVar75,0x55);
          auVar76 = vpcmpgtd_avx(auVar76,auVar75);
          if ((auVar76 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
            uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
            uStack_710 = (undefined6)
                         ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
            uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
            uStack_722 = (undefined1)uVar55;
            uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
            uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
            uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
            uStack_718 = (undefined6)
                         ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
            iVar31 = _Mtx_lock(puVar1);
            if (iVar31 != 0) goto LAB_18016ea8c;
            if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
            uVar38 = (ulonglong)param_1[0x42409ee];
            if (uVar38 < 0x200) {
              param_1[0x42409ee] = param_1[0x42409ee] + 1;
              *(undefined2 *)(puVar2 + uVar38 * 0xe) = 1;
              puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
              *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
              puVar4[1] = CONCAT26(uStack_71a,uStack_720);
              *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) =
                   CONCAT62(uStack_718,uStack_71a);
              *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) =
                   CONCAT62(uStack_710,uStack_712);
              *(undefined8 *)(param_1 + (uVar38 * 7 + 0x211f6fb) * 2) = DAT_180512450;
              *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
              *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
              *(undefined1 *)(param_1 + 0x42409ef) = 1;
            }
            puVar39 = param_1;
            _Mtx_unlock(puVar1);
            sVar44 = (short)puVar42[(lVar48 * 0x2442 + 0x15) * 2];
          }
        }
      }
      goto switchD_18016ca6a_caseD_8;
    }
    uVar38 = (longlong)&switchD_18016cf18::switchdataD_18050c3f0 +
             (longlong)(int)(&switchD_18016cf18::switchdataD_18050c3f0)[(longlong)puVar39];
    fVar52 = DAT_1804fe5ec;
    switch(puVar39) {
    case (uint *)0x0:
    case (uint *)0x2:
      break;
    case (uint *)0x1:
    case (uint *)0x3:
      fVar52 = DAT_1804fe5f8;
      break;
    default:
      goto switchD_18016cf18_caseD_4;
    case (uint *)0x2a:
    case (uint *)0x40:
    case (uint *)0x45:
switchD_18016cf18_caseD_2a:
      fVar52 = DAT_1804fe5f0;
    }
switchD_18016cf18_caseD_0:
    auVar76 = vmaxss_avx(ZEXT416((uint)(local_6d8._0_4_ / fVar52)),auVar74);
    fVar52 = auVar103._0_4_;
    if ((fVar52 <= fVar101) && (fVar54 = fVar52 + local_6d8._0_4_, fVar102 < fVar54)) {
      puVar39 = (uint *)CONCAT71((int7)((ulonglong)puVar39 >> 8),fVar54 < fVar101);
      auVar74 = vpinsrb_avx(ZEXT416((uint)CONCAT71((int7)(uVar38 >> 8),fVar102 < fVar52)),
                            (int)puVar39,4);
      auVar95 = vpslld_avx(auVar74,0x1f);
      auVar74 = vinsertps_avx(auVar103,ZEXT416((uint)fVar54),0x10);
      auVar74 = vblendvps_avx(local_688,auVar74,auVar95);
      auVar95 = vmovshdup_avx(auVar74);
      if (auVar95._0_4_ <= auVar74._0_4_) goto joined_r0x00018016d1a7;
      auVar96._4_4_ = fVar52;
      auVar96._0_4_ = fVar52;
      auVar96._8_4_ = fVar52;
      auVar96._12_4_ = fVar52;
      auVar74 = vsubps_avx(auVar74,auVar96);
      auVar72._0_4_ = auVar76._0_4_;
      auVar72._4_4_ = auVar72._0_4_;
      auVar72._8_4_ = auVar72._0_4_;
      auVar72._12_4_ = auVar72._0_4_;
      auVar76 = vdivps_avx(auVar74,auVar72);
      auVar76 = vroundps_avx(auVar76,9);
      auVar73._0_4_ = (int)auVar76._0_4_;
      auVar73._4_4_ = (int)auVar76._4_4_;
      auVar73._8_4_ = (int)auVar76._8_4_;
      auVar73._12_4_ = (int)auVar76._12_4_;
      auVar76 = vpshufd_avx(auVar73,0x55);
      auVar76 = vpcmpgtd_avx(auVar76,auVar73);
      if ((auVar76 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto joined_r0x00018016d1a7;
      uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
      uStack_710 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
      uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
      uStack_722 = (undefined1)uVar55;
      uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
      uStack_718 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
      iVar31 = _Mtx_lock(puVar1);
      if (iVar31 == 0) {
        if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
        uVar38 = (ulonglong)param_1[0x42409ee];
        if (uVar38 < 0x200) {
          param_1[0x42409ee] = param_1[0x42409ee] + 1;
          *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0xf;
          puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
          *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar4[1] = CONCAT26(uStack_71a,uStack_720);
          *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a);
          *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) =
               CONCAT62(uStack_710,uStack_712);
          *(undefined8 *)(param_1 + (uVar38 * 7 + 0x211f6fb) * 2) = DAT_180512410;
          *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
          *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
          *(undefined1 *)(param_1 + 0x42409ef) = 1;
        }
        puVar39 = param_1;
        _Mtx_unlock(puVar1);
        uVar32 = (uint)(ushort)puVar42[(lVar48 * 0x2442 + 0x15) * 2];
        if ((ushort)puVar42[(lVar48 * 0x2442 + 0x15) * 2] == 100) {
          puVar39 = (uint *)&uStack_722;
          uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
          uStack_710 = (undefined6)
                       ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
          uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
          uStack_722 = (undefined1)uVar55;
          uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
          uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
          uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
          uStack_718 = (undefined6)
                       ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
          iVar31 = _Mtx_lock(puVar1);
          if (iVar31 != 0) goto LAB_18016ea8c;
          if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
          uVar38 = (ulonglong)param_1[0x42409ee];
          if (uVar38 < 0x200) {
            param_1[0x42409ee] = param_1[0x42409ee] + 1;
            *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x62;
            puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
            *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
            puVar4[1] = CONCAT26(uStack_71a,uStack_720);
            *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a)
            ;
            *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) =
                 CONCAT62(uStack_710,uStack_712);
            *(undefined8 *)(param_1 + (uVar38 * 7 + 0x211f6fb) * 2) = DAT_180512440;
            *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
            *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
            *(undefined1 *)(param_1 + 0x42409ef) = 1;
          }
          puVar39 = param_1;
          _Mtx_unlock(puVar1);
          uVar32 = (uint)(ushort)puVar42[(lVar48 * 0x2442 + 0x15) * 2];
        }
        goto joined_r0x00018016d1a7;
      }
      goto LAB_18016ea8c;
    }
joined_r0x00018016d1a7:
    puVar37 = (uint *)(ulonglong)(uVar32 - 0x3a);
    if (uVar32 - 0x3a < 0x12) goto LAB_18016d1c1;
LAB_18016d440:
    fVar53 = fVar53 + auVar103._0_4_;
    auVar76 = ZEXT416((uint)fVar53);
    if ((((short)uVar32 != 0x37) || (fVar101 < auVar103._0_4_)) ||
       (auVar76 = ZEXT416((uint)fVar53), fVar53 <= fVar101)) goto LAB_18016d560;
    if (((puVar46[0x28] & 2) == 0) && ((puVar42[(lVar48 * 0x2442 + 0x13) * 2] & 2) != 0)) {
      uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
      uStack_710 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
      uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
      uStack_722 = (undefined1)uVar55;
      uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
      uStack_718 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
      auVar76 = ZEXT416((uint)fVar53);
      iVar31 = _Mtx_lock(puVar1);
      if (iVar31 == 0) {
        if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
        uVar38 = (ulonglong)param_1[0x42409ee];
        if (uVar38 < 0x200) {
          param_1[0x42409ee] = param_1[0x42409ee] + 1;
          *(undefined2 *)(puVar2 + uVar38 * 0xe) = 1;
          puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
          *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar4[1] = CONCAT26(uStack_71a,uStack_720);
          *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a);
          *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) =
               CONCAT62(uStack_710,uStack_712);
          *(undefined8 *)(param_1 + (uVar38 * 7 + 0x211f6fb) * 2) = DAT_180512450;
          *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
          *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
          *(undefined1 *)(param_1 + 0x42409ef) = 1;
        }
        puVar37 = puVar1;
        puVar39 = param_1;
        _Mtx_unlock(puVar1);
        uVar32 = (uint)(ushort)puVar42[(lVar48 * 0x2442 + 0x15) * 2];
        goto LAB_18016d560;
      }
      goto LAB_18016ea8c;
    }
LAB_18016d6eb:
    puVar37 = local_670;
    bVar47 = (byte)puVar42[(lVar48 * 0x2442 + 4) * 2];
    if (bVar47 == 10) goto LAB_18016d73d;
    auVar76 = ZEXT416((uint)((float)puVar42[(lVar48 * 0x2442 + 0xb) * 2] *
                             (float)puVar42[(lVar48 * 0x2442 + 0xb) * 2] +
                            (float)puVar42[lVar48 * 0x4884 + 0x17] *
                            (float)puVar42[lVar48 * 0x4884 + 0x17]));
    auVar76 = vsqrtss_avx(auVar76,auVar76);
    fVar53 = auVar76._0_4_;
    if (((fVar53 <= DAT_1804fbfd8) || ((float)puVar42[lVar48 * 0x4884 + 0x2b] != auVar112._0_4_)) ||
       ((NAN((float)puVar42[lVar48 * 0x4884 + 0x2b]) || NAN(auVar112._0_4_) ||
        (uVar34 = (ushort)puVar42[(lVar48 * 0x2442 + 0x15) * 2], uVar34 == 0x79))))
    goto LAB_18016d73d;
    fVar102 = auVar110._0_4_ * local_678._0_4_;
    fVar52 = (float)puVar46[7];
    auVar74 = ZEXT416((uint)fVar52);
    auVar76 = vmaxss_avx(ZEXT416(puVar42[(lVar48 * 0x2442 + 0x10) * 2]),ZEXT416(DAT_1804fe604));
    auVar76 = ZEXT416((uint)(DAT_1804fbfd4 / auVar76._0_4_));
    auVar76 = vsqrtss_avx(auVar76,auVar76);
    uVar32 = puVar42[(lVar48 * 0x2442 + 0x13) * 2];
    auVar95 = auVar105._0_16_;
    if ((uVar32 & 4) == 0) {
      if ((uVar32 & 2) == 0) goto LAB_18016d73d;
      fVar53 = fVar53 * DAT_1804fb6e0 * DAT_1804fe5d4 * auVar76._0_4_;
      if (uVar34 == 0x32) {
LAB_18016e3a2:
        fVar53 = fVar53 * DAT_1804fe518;
      }
      else {
        auVar74 = ZEXT416((uint)fVar52);
        if (uVar34 == 0x37) {
          uVar41 = puVar42[lVar48 * 0x4884 + 0x27];
          uVar10 = puVar42[(lVar48 * 0x2442 + 7) * 2];
          local_678 = puVar42 + (lVar48 * 0x2442 + 0xe8) * 2;
          local_6cc = (float)puVar42[lVar48 * 0x4884 + 9];
          uVar8 = *(undefined1 *)((longlong)puVar42 + lVar48 * 0x12210 + 0x21);
          local_688[0] = uVar8;
          uVar9 = *(undefined1 *)((longlong)puVar42 + lVar48 * 0x12210 + 0x22);
          local_6d8 = (uint *)CONCAT71(local_6d8._1_7_,uVar9);
          auVar100 = ZEXT1664(auVar100._0_16_);
          auVar105 = ZEXT1664(auVar95);
          auVar106 = ZEXT1664(auVar106._0_16_);
          auVar108 = ZEXT1664(auVar108._0_16_);
          auVar109 = ZEXT1664(auVar109._0_16_);
          auVar110 = ZEXT1664(auVar110._0_16_);
          auVar111 = ZEXT1664(auVar111._0_16_);
          auVar112 = ZEXT1664(auVar112._0_16_);
          auVar74 = ZEXT416((uint)fVar52);
          local_65c = (float)FUN_1800dcb10(CONCAT62((int6)((ulonglong)local_678 >> 0x10),0x37),
                                           bVar47,uVar8,uVar9,local_6cc,local_678,local_670,uVar10,
                                           uVar41);
          local_660 = (float)FUN_1800dcf00(0x37,bVar47,local_688[0],(ulonglong)local_6d8 & 0xff,
                                           local_6cc,local_678,puVar37,uVar10,uVar41);
          puVar39 = (uint *)(ulonglong)bVar47;
          fVar54 = (float)FUN_1800dd1e0(0x37,puVar39,local_688[0],(ulonglong)local_6d8 & 0xff,
                                        local_6cc,local_678,puVar37,uVar10,uVar41);
          fVar52 = *(float *)(&DAT_180504530 + (ulonglong)((uVar32 & 0x40100000) == 0) * 4);
          if ((uVar32 & 0x8000000) != 0) {
            fVar52 = *(float *)(&DAT_180504530 + (ulonglong)((uVar32 & 0x40100000) == 0) * 4) *
                     DAT_1804fbe50;
          }
          if (fVar101 < (local_660 + local_65c + fVar54) / fVar52) goto LAB_18016e3a2;
          uVar34 = (ushort)puVar42[(lVar48 * 0x2442 + 0x15) * 2];
        }
        if ((uVar34 < 0x15) && (puVar39 = (uint *)0x1e04c0, (0x1e04c0U >> (uVar34 & 0x1f) & 1) != 0)
           ) {
          uVar32 = puVar42[(lVar48 * 0x2442 + 0x13) * 2];
          puVar39 = (uint *)(ulonglong)(byte)puVar42[(lVar48 * 0x2442 + 4) * 2];
          auVar100 = ZEXT1664(auVar100._0_16_);
          auVar105 = ZEXT1664(auVar105._0_16_);
          auVar106 = ZEXT1664(auVar106._0_16_);
          auVar108 = ZEXT1664(auVar108._0_16_);
          auVar109 = ZEXT1664(auVar109._0_16_);
          auVar110 = ZEXT1664(auVar110._0_16_);
          auVar111 = ZEXT1664(auVar111._0_16_);
          auVar112 = ZEXT1664(auVar112._0_16_);
          fVar54 = (float)FUN_1800dcb10(uVar34,puVar39,
                                        *(undefined1 *)((longlong)puVar42 + lVar48 * 0x12210 + 0x21)
                                        ,*(undefined1 *)
                                          ((longlong)puVar42 + lVar48 * 0x12210 + 0x22),
                                        puVar42[lVar48 * 0x4884 + 9],
                                        puVar42 + (lVar48 * 0x2442 + 0xe8) * 2,local_670,
                                        puVar42[(lVar48 * 0x2442 + 7) * 2],
                                        puVar42[lVar48 * 0x4884 + 0x27]);
          fVar52 = *(float *)(&DAT_180504530 + (ulonglong)((uVar32 & 0x40100000) == 0) * 4);
          if ((uVar32 & 0x8000000) != 0) {
            fVar52 = *(float *)(&DAT_180504530 + (ulonglong)((uVar32 & 0x40100000) == 0) * 4) *
                     DAT_1804fbe50;
          }
          if (fVar101 < fVar54 / fVar52) goto LAB_18016e3a2;
          uVar34 = (ushort)puVar42[(lVar48 * 0x2442 + 0x15) * 2];
        }
        if (uVar34 == 0x50) {
          fVar53 = fVar53 + fVar53;
        }
      }
      auVar81 = auVar112._0_16_;
      auVar61 = auVar111._0_16_;
      auVar58 = auVar110._0_16_;
      auVar57 = auVar109._0_16_;
      auVar56 = auVar108._0_16_;
      auVar64 = auVar106._0_16_;
      auVar95 = auVar105._0_16_;
      auVar76 = auVar100._0_16_;
      fVar101 = auVar108._0_4_ * fVar53 + (float)puVar46[7];
      puVar46[7] = (uint)fVar101;
      if (fVar101 <= auVar74._0_4_) goto LAB_18016d73d;
      auVar74 = vinsertps_avx(ZEXT416((uint)fVar101),auVar74,0x10);
      auVar74 = vmaxps_avx(auVar74,auVar95);
      auVar97._4_4_ = DAT_1804fe538;
      auVar97._0_4_ = DAT_1804fe538;
      auVar97._8_4_ = DAT_1804fe538;
      auVar97._12_4_ = DAT_1804fe538;
      auVar74 = vdivps_avx(auVar74,auVar97);
      auVar74 = vroundps_avx(auVar74,9);
      auVar90._0_4_ = (int)auVar74._0_4_;
      auVar90._4_4_ = (int)auVar74._4_4_;
      auVar90._8_4_ = (int)auVar74._8_4_;
      auVar90._12_4_ = (int)auVar74._12_4_;
      auVar74 = vpshufd_avx(auVar90,0x55);
      auVar74 = vpcmpgtd_avx(auVar90,auVar74);
      if ((auVar74 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_18016d73d;
      uVar41 = (int)(longlong)(fVar101 / DAT_1804fe538) * -0x3d4d51cb;
      uVar32 = (puVar42[lVar48 * 0x4884 + 3] << 0x10 |
               (uint)*(ushort *)((longlong)puVar42 + lVar48 * 0x12210 + 0xe)) ^
               puVar42[(lVar48 * 0x2442 + 1) * 2] * -0x7a143595 ^
               puVar42[lVar48 * 0x4884 + 1] * -0x61c88647 ^ uVar41;
      uVar32 = (uVar32 >> 0x10 ^ uVar32) * 0x7feb352d;
      local_758 = DAT_1804fb290 +
                  ((float)((uVar32 >> 0xf ^ uVar32) & 0xffff) / DAT_180502364) * DAT_1804fe760;
      fVar101 = DAT_1804fe540 * (float)puVar42[(lVar48 * 0x2442 + 0x11) * 2] +
                (float)*(ulonglong *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) * DAT_1804fe4e4 +
                DAT_1804fe540;
      local_628 = 0;
      sVar44 = 0x20;
      fVar53 = DAT_1804fb290;
      if ((auVar112._0_4_ <= fVar101) &&
         (cVar29 = FUN_1801cf420(local_640,puVar42[lVar48 * 0x4884 + 0x11],
                                 puVar42[lVar48 * 0x4884 + 0x13],(longlong)fVar101,&local_628),
         cVar29 != '\0')) {
        sVar30 = 0x2d;
        bVar51 = true;
        switch(local_628 >> 0x18) {
        case 3:
        case 4:
          sVar30 = 0x21;
          break;
        case 5:
        case 9:
        case 0xd:
        case 0x11:
          sVar30 = 0x25;
          break;
        default:
          goto switchD_18016e8d9_caseD_6;
        case 10:
          goto switchD_18016e8d9_caseD_a;
        case 0xb:
        case 0xc:
          sVar30 = 0x29;
        }
        bVar51 = false;
switchD_18016e8d9_caseD_6:
        if (!bVar51) {
          local_758 = local_758 + DAT_1804fe530;
        }
        uVar41 = (puVar42[lVar48 * 0x4884 + 3] << 0x10 |
                 (uint)*(ushort *)((longlong)puVar42 + lVar48 * 0x12210 + 0xe)) ^
                 puVar42[(lVar48 * 0x2442 + 1) * 2] * -0x7a143595 ^
                 puVar42[lVar48 * 0x4884 + 1] * -0x61c88647 ^ uVar41;
        uVar32 = (uVar41 >> 0x10 ^ uVar41) * 0x7feb352d;
        sVar44 = sVar30 + (((ushort)(uVar32 >> 0xf) ^ (ushort)uVar32) & 3);
        fVar53 = DAT_180512460;
      }
switchD_18016e8d9_caseD_a:
      puVar39 = (uint *)&uStack_722;
      uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
      uStack_710 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
      uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
      uStack_722 = (undefined1)uVar55;
      uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
      uStack_718 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
      auVar100 = ZEXT1664(auVar76);
      auVar105 = ZEXT1664(auVar95);
      auVar106 = ZEXT1664(auVar64);
      auVar108 = ZEXT1664(auVar56);
      auVar109 = ZEXT1664(auVar57);
      auVar110 = ZEXT1664(auVar58);
      auVar111 = ZEXT1664(auVar61);
      auVar112 = ZEXT1664(auVar81);
      iVar31 = _Mtx_lock(puVar1);
      if (iVar31 != 0) goto LAB_18016ea8c;
      if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016ea96;
      uVar38 = (ulonglong)param_1[0x42409ee];
      if (uVar38 < 0x200) {
        param_1[0x42409ee] = param_1[0x42409ee] + 1;
        *(short *)(puVar2 + uVar38 * 0xe) = sVar44;
        auVar28._2_6_ = uStack_718;
        auVar28._0_2_ = uStack_71a;
        auVar28._8_2_ = uStack_712;
        auVar28._10_6_ = uStack_710;
        puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
        *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar4[1] = CONCAT26(uStack_71a,uStack_720);
        *(undefined1 (*) [16])(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = auVar28;
        param_1[(uVar38 * 7 + 0x211f6fb) * 2] = (uint)local_758;
        param_1[uVar38 * 0xe + 0x423edf7] = (uint)(fVar53 * fVar102);
        *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
        *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
        *(undefined1 *)(param_1 + 0x42409ef) = 1;
        puVar39 = param_1;
      }
    }
    else {
      fVar101 = auVar109._0_4_ * fVar53 * DAT_1804fbfc8 * auVar76._0_4_ + fVar52;
      puVar46[7] = (uint)fVar101;
      if (((uVar32 & 8) == 0) || (fVar101 <= fVar52)) goto LAB_18016d73d;
      auVar76 = vinsertps_avx(ZEXT416((uint)fVar101),ZEXT416((uint)fVar52),0x10);
      auVar76 = vmaxps_avx(auVar76,auVar95);
      auVar98._4_4_ = DAT_1804fe538;
      auVar98._0_4_ = DAT_1804fe538;
      auVar98._8_4_ = DAT_1804fe538;
      auVar98._12_4_ = DAT_1804fe538;
      auVar76 = vdivps_avx(auVar76,auVar98);
      auVar76 = vroundps_avx(auVar76,9);
      auVar92._0_4_ = (int)auVar76._0_4_;
      auVar92._4_4_ = (int)auVar76._4_4_;
      auVar92._8_4_ = (int)auVar76._8_4_;
      auVar92._12_4_ = (int)auVar76._12_4_;
      auVar76 = vpshufd_avx(auVar92,0x55);
      auVar76 = vpcmpgtd_avx(auVar92,auVar76);
      if ((auVar76 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_18016d73d;
      uVar32 = (puVar42[lVar48 * 0x4884 + 3] << 0x10 |
               (uint)*(ushort *)((longlong)puVar42 + lVar48 * 0x12210 + 0xe)) ^
               puVar42[(lVar48 * 0x2442 + 1) * 2] * -0x7a143595 ^
               puVar42[lVar48 * 0x4884 + 1] * -0x61c88647;
      puVar39 = (uint *)(ulonglong)uVar32;
      uVar32 = (int)(longlong)(fVar101 / DAT_1804fe538) * -0x3d4d51cb ^ uVar32;
      uVar32 = (uVar32 >> 0x10 ^ uVar32) * 0x7feb352d;
      uVar32 = uVar32 >> 0xf ^ uVar32;
      fVar102 = fVar102 * DAT_1804fe5a0;
      fVar101 = ((float)(uVar32 & 0xffff) / DAT_180502364) * DAT_1804fe5d4 + DAT_1804fbe50;
      uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
      uStack_710 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
      uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
      uStack_722 = (undefined1)uVar55;
      uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
      uStack_718 = (undefined6)
                   ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
      auVar100 = ZEXT1664(auVar100._0_16_);
      auVar105 = ZEXT1664(auVar95);
      auVar106 = ZEXT1664(auVar106._0_16_);
      auVar108 = ZEXT1664(auVar108._0_16_);
      auVar109 = ZEXT1664(auVar109._0_16_);
      auVar110 = ZEXT1664(auVar110._0_16_);
      auVar111 = ZEXT1664(auVar111._0_16_);
      auVar112 = ZEXT1664(auVar112._0_16_);
      iVar31 = _Mtx_lock(puVar1);
      if (iVar31 != 0) goto LAB_18016ea8c;
      if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016eaaa;
      uVar38 = (ulonglong)param_1[0x42409ee];
      puVar39 = param_1;
      if (uVar38 < 0x200) {
        param_1[0x42409ee] = param_1[0x42409ee] + 1;
        *(short *)(puVar2 + uVar38 * 0xe) = (short)(uVar32 / 3) * -3 + (short)uVar32 + 0x31;
        puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
        *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar4[1] = CONCAT26(uStack_71a,uStack_720);
        *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a);
        *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) = CONCAT62(uStack_710,uStack_712)
        ;
        param_1[(uVar38 * 7 + 0x211f6fb) * 2] = (uint)fVar101;
        param_1[uVar38 * 0xe + 0x423edf7] = (uint)fVar102;
        *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
        *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
        *(undefined1 *)(param_1 + 0x42409ef) = 1;
        puVar39 = puVar2;
      }
    }
    break;
  default:
switchD_18016ca6a_caseD_8:
    if ((((sVar44 != 0x79) || ((puVar42[(lVar48 * 0x2442 + 0x13) * 2] & 8) == 0)) ||
        (fVar101 <= fVar102)) ||
       (auVar76 = ZEXT416((uint)((float)puVar42[(lVar48 * 0x2442 + 0xb) * 2] *
                                 (float)puVar42[(lVar48 * 0x2442 + 0xb) * 2] +
                                (float)puVar42[lVar48 * 0x4884 + 0x17] *
                                (float)puVar42[lVar48 * 0x4884 + 0x17])),
       auVar76 = vsqrtss_avx(auVar76,auVar76), auVar76._0_4_ <= DAT_1804fe5dc)) goto LAB_18016d6eb;
    auVar76 = vmaxps_avx(local_688,auVar105._0_16_);
    auVar91._4_4_ = DAT_1804fe704;
    auVar91._0_4_ = DAT_1804fe704;
    auVar91._8_4_ = DAT_1804fe704;
    auVar91._12_4_ = DAT_1804fe704;
    auVar76 = vdivps_avx(auVar76,auVar91);
    auVar76 = vroundps_avx(auVar76,9);
    auVar79._0_4_ = (int)auVar76._0_4_;
    auVar79._4_4_ = (int)auVar76._4_4_;
    auVar79._8_4_ = (int)auVar76._8_4_;
    auVar79._12_4_ = (int)auVar76._12_4_;
    auVar76 = vpshufd_avx(auVar79,0x55);
    auVar76 = vpcmpgtd_avx(auVar76,auVar79);
    if ((auVar76 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_18016d6eb;
    uVar32 = (puVar42[lVar48 * 0x4884 + 3] << 0x10 |
             (uint)*(ushort *)((longlong)puVar42 + lVar48 * 0x12210 + 0xe)) ^
             puVar42[(lVar48 * 0x2442 + 1) * 2] * -0x7a143595 ^
             puVar42[lVar48 * 0x4884 + 1] * -0x61c88647;
    puVar39 = (uint *)(ulonglong)uVar32;
    uVar32 = (int)(longlong)(fVar101 / DAT_1804fe704) * -0x3d4d51cb ^ uVar32;
    uVar32 = (uVar32 >> 0x10 ^ uVar32) * 0x7feb352d;
    uVar32 = uVar32 >> 0xf ^ uVar32;
    fVar52 = local_6cc * DAT_1804fe5a0;
    fVar53 = ((float)(uVar32 & 0xffff) / DAT_180502364) * DAT_1804fe5d4 + DAT_1804fbe50;
    uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
    uStack_710 = (undefined6)
                 ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
    uVar55 = *(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 8) * 2);
    uStack_722 = (undefined1)uVar55;
    uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
    uStack_718 = (undefined6)
                 ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
    iVar31 = _Mtx_lock(puVar1);
    if (iVar31 == 0) {
      if (param_1[0x40545ff] != 0x7fffffff) {
        uVar38 = (ulonglong)param_1[0x42409ee];
        if (uVar38 < 0x200) {
          param_1[0x42409ee] = param_1[0x42409ee] + 1;
          *(short *)(puVar2 + uVar38 * 0xe) = (short)(uVar32 / 3) * -3 + (short)uVar32 + 0x31;
          puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
          *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar4[1] = CONCAT26(uStack_71a,uStack_720);
          *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a);
          *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) =
               CONCAT62(uStack_710,uStack_712);
          param_1[(uVar38 * 7 + 0x211f6fb) * 2] = (uint)fVar53;
          param_1[uVar38 * 0xe + 0x423edf7] = (uint)fVar52;
          *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
          *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
          *(undefined1 *)(param_1 + 0x42409ef) = 1;
          puVar39 = puVar2;
        }
        _Mtx_unlock(puVar1);
        goto LAB_18016d6eb;
      }
    }
    else {
LAB_18016ea8c:
      std::_Throw_Cpp_error(5);
      param_1 = extraout_RAX;
    }
LAB_18016ea96:
    param_1[0x40545ff] = 0x7ffffffe;
    std::_Throw_Cpp_error(6);
    param_1 = puVar39;
LAB_18016eaaa:
    param_1[0x40545ff] = 0x7ffffffe;
    std::_Throw_Cpp_error(6);
    pcVar11 = (code *)swi(3);
    (*pcVar11)();
    return;
  }
  _Mtx_unlock(puVar1);
LAB_18016d73d:
  local_678 = puVar42 + lVar48 * 0x4884 + 1;
  local_688._0_8_ = puVar46 + 10;
  local_6d8 = puVar42 + (lVar48 * 0x2442 + 4) * 2;
  puVar37 = puVar42 + (lVar48 * 0x2442 + 8) * 2;
  lVar36 = 0x41df106;
  lVar43 = 0;
  do {
    fVar101 = (float)puVar49[lVar43];
    fVar52 = auVar112._0_4_;
    fVar53 = (float)puVar45[lVar43 + 0x41def6a];
    auVar61 = auVar112._0_16_;
    auVar76 = auVar100._0_16_;
    auVar74 = auVar105._0_16_;
    auVar95 = auVar106._0_16_;
    auVar64 = auVar108._0_16_;
    auVar56 = auVar109._0_16_;
    auVar57 = auVar110._0_16_;
    auVar58 = auVar111._0_16_;
    if (fVar101 < fVar52) {
      if (((fVar52 <= fVar53) && ((char)puVar45[lVar43 + 0x41def54] == '\x04')) &&
         ((short)puVar45[lVar43 + 0x41def68] == 0x2f)) {
        uStack_712 = (undefined2)*(undefined8 *)(puVar45 + lVar43 + 0x41def5a);
        uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(puVar45 + lVar43 + 0x41def5a) >> 0x10);
        uVar55 = *(undefined8 *)(puVar45 + lVar43 + 0x41def56);
        uVar107 = *(undefined8 *)(puVar45 + lVar43 + 0x41def56 + 2);
        uStack_722 = (undefined1)uVar55;
        uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
        uStack_71a = (undefined2)uVar107;
        uStack_718 = (undefined6)((ulonglong)uVar107 >> 0x10);
        auVar100 = ZEXT1664(auVar76);
        auVar105 = ZEXT1664(auVar74);
        auVar106 = ZEXT1664(auVar95);
        auVar108 = ZEXT1664(auVar64);
        auVar109 = ZEXT1664(auVar56);
        auVar110 = ZEXT1664(auVar57);
        auVar111 = ZEXT1664(auVar58);
        auVar112 = ZEXT1664(auVar61);
        iVar31 = _Mtx_lock(puVar1);
        if (iVar31 != 0) goto LAB_18016ea8c;
        if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016ea96;
        uVar38 = (ulonglong)param_1[0x42409ee];
        if (uVar38 < 0x200) {
          param_1[0x42409ee] = param_1[0x42409ee] + 1;
          *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x61;
          puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
          *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar4[1] = CONCAT26(uStack_71a,uStack_720);
          *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a);
          *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) =
               CONCAT62(uStack_710,uStack_712);
          auVar77._4_4_ = DAT_1804fb290;
          auVar77._0_4_ = DAT_1804fb290;
          auVar77._8_4_ = DAT_1804fb290;
          auVar77._12_4_ = DAT_1804fb290;
          uVar55 = vmovlps_avx(auVar77);
          *(undefined8 *)(param_1 + (uVar38 * 7 + 0x211f6fb) * 2) = uVar55;
          *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
          *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
          *(undefined1 *)(param_1 + 0x42409ef) = 1;
          puVar39 = param_1;
        }
        _Mtx_unlock(puVar1);
      }
      puVar45[lVar36] = 0xbf800000;
    }
    else {
      if (((fVar52 <= fVar53) && (fVar53 <= fVar101 + DAT_1804fb6e8)) &&
         ((short)puVar45[lVar43 + 0x41def68] == (short)puVar49[lVar43 + -2])) {
        fVar53 = (float)puVar45[lVar36];
        auVar81 = vmaxss_avx(ZEXT416((uint)(auVar108._0_4_ + fVar53)),ZEXT416((uint)fVar101));
        puVar45[lVar36] = auVar81._0_4_;
        auVar59 = vinsertps_avx(auVar81,ZEXT416((uint)fVar53),0x10);
        sVar44 = (short)puVar49[lVar43 + -2];
        goto joined_r0x00018016e00b;
      }
      auVar81 = vmaxss_avx(ZEXT416((uint)fVar101),auVar61);
      puVar45[lVar36] = auVar81._0_4_;
      uVar34 = (ushort)puVar49[lVar43 + -2];
      if (0x9f < uVar34) {
        puVar39 = (uint *)(ulonglong)(uVar34 - 0xac);
        if (uVar34 - 0xac < 2) goto switchD_18016d904_caseD_17;
        if (uVar34 == 0xa0) goto switchD_18016d904_caseD_1a;
        if (uVar34 != 0xae) goto switchD_18016d904_caseD_18;
        uStack_712 = (undefined2)*(undefined8 *)(puVar49 + lVar43 + -0x10);
        uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(puVar49 + lVar43 + -0x10) >> 0x10);
        uVar55 = *(undefined8 *)(puVar49 + lVar43 + -0x14);
        uVar107 = *(undefined8 *)(puVar49 + lVar43 + -0x14 + 2);
        uStack_722 = (undefined1)uVar55;
        uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
        uStack_71a = (undefined2)uVar107;
        uStack_718 = (undefined6)((ulonglong)uVar107 >> 0x10);
        auVar100 = ZEXT1664(auVar76);
        auVar105 = ZEXT1664(auVar74);
        auVar106 = ZEXT1664(auVar95);
        auVar108 = ZEXT1664(auVar64);
        auVar109 = ZEXT1664(auVar56);
        auVar110 = ZEXT1664(auVar57);
        auVar111 = ZEXT1664(auVar58);
        auVar112 = ZEXT1664(auVar61);
        iVar31 = _Mtx_lock(puVar1);
        if (iVar31 == 0) {
          if (param_1[0x40545ff] != 0x7fffffff) {
            uVar38 = (ulonglong)param_1[0x42409ee];
            if (uVar38 < 0x200) {
              param_1[0x42409ee] = param_1[0x42409ee] + 1;
              lVar35 = uVar38 * 0x38;
              *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x39;
              puVar4 = (undefined8 *)((longlong)param_1 + lVar35 + 0x108fb7ba);
              *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
              puVar4[1] = CONCAT26(uStack_71a,uStack_720);
              *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) =
                   CONCAT62(uStack_718,uStack_71a);
              *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) =
                   CONCAT62(uStack_710,uStack_712);
              uVar55 = DAT_1805124b0;
              goto LAB_18016dc0a;
            }
            goto LAB_18016dc2a;
          }
          goto LAB_18016ea96;
        }
        goto LAB_18016ea8c;
      }
      switch(uVar34) {
      case 0x16:
        uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
        uStack_710 = (undefined6)
                     ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
        uVar55 = *(undefined8 *)puVar37;
        uStack_722 = (undefined1)uVar55;
        uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
        uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
        uStack_718 = (undefined6)
                     ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
        auVar100 = ZEXT1664(auVar76);
        auVar105 = ZEXT1664(auVar74);
        auVar106 = ZEXT1664(auVar95);
        auVar108 = ZEXT1664(auVar64);
        auVar109 = ZEXT1664(auVar56);
        auVar110 = ZEXT1664(auVar57);
        auVar111 = ZEXT1664(auVar58);
        auVar112 = ZEXT1664(auVar61);
        puVar39 = puVar37;
        iVar31 = _Mtx_lock(puVar1);
        if (iVar31 == 0) {
          if (param_1[0x40545ff] != 0x7fffffff) {
            uVar38 = (ulonglong)param_1[0x42409ee];
            if (0x1ff < uVar38) goto LAB_18016dc2a;
            param_1[0x42409ee] = param_1[0x42409ee] + 1;
            lVar35 = uVar38 * 0x38;
            *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0xf;
            puVar4 = (undefined8 *)((longlong)param_1 + lVar35 + 0x108fb7ba);
            *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
            puVar4[1] = CONCAT26(uStack_71a,uStack_720);
            *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a)
            ;
            *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) =
                 CONCAT62(uStack_710,uStack_712);
            uVar55 = DAT_1805124a0;
            goto LAB_18016dc0a;
          }
          goto LAB_18016ea96;
        }
        goto LAB_18016ea8c;
      case 0x18:
      case 0x19:
      case 0x1b:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x21:
      case 0x22:
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2a:
      case 0x2b:
      case 0x2c:
      case 0x2d:
      case 0x2e:
      case 0x2f:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
switchD_18016d904_caseD_18:
        bVar47 = *(byte *)((longlong)puVar49 + lVar43 * 4 + -6);
        puVar39 = (uint *)(ulonglong)bVar47;
        auVar59 = vblendps_avx(auVar81,_DAT_180512480,0xe);
        if (bVar47 == 1) {
          local_6cc = (float)CONCAT31(local_6cc._1_3_,(ushort)(uVar34 - 0x27) < 3);
          uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
          uStack_710 = (undefined6)
                       ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
          uVar55 = *(undefined8 *)puVar37;
          uStack_722 = (undefined1)uVar55;
          uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
          uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
          uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
          uStack_718 = (undefined6)
                       ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
          auVar100 = ZEXT1664(auVar76);
          auVar105 = ZEXT1664(auVar74);
          auVar106 = ZEXT1664(auVar95);
          auVar108 = ZEXT1664(auVar64);
          auVar109 = ZEXT1664(auVar56);
          auVar110 = ZEXT1664(auVar57);
          auVar111 = ZEXT1664(auVar58);
          auVar112 = ZEXT1664(auVar61);
          puVar39 = puVar37;
          iVar31 = _Mtx_lock(puVar1);
          if (iVar31 == 0) {
            if (param_1[0x40545ff] != 0x7fffffff) {
              uVar38 = (ulonglong)param_1[0x42409ee];
              if (uVar38 < 0x200) {
                uVar32 = *(uint *)(&DAT_180512390 + (ulonglong)local_6cc._0_1_ * 4);
                param_1[0x42409ee] = param_1[0x42409ee] + 1;
                *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x36;
                auVar27._2_6_ = uStack_718;
                auVar27._0_2_ = uStack_71a;
                auVar27._8_2_ = uStack_712;
                auVar27._10_6_ = uStack_710;
                puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
                *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
                puVar4[1] = CONCAT26(uStack_71a,uStack_720);
                *(undefined1 (*) [16])(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = auVar27;
                param_1[(uVar38 * 7 + 0x211f6fb) * 2] = uVar32;
                param_1[uVar38 * 0xe + 0x423edf7] = 0x3f666666;
                *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
                *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
                *(undefined1 *)(param_1 + 0x42409ef) = 1;
                puVar39 = param_1;
              }
              _Mtx_unlock(puVar1);
              sVar44 = (short)puVar49[lVar43 + -2];
              fVar53 = DAT_1805123f0;
              goto joined_r0x00018016e00b;
            }
            goto LAB_18016ea96;
          }
        }
        else {
          if (bVar47 != 2) goto LAB_18016dc3e;
          fVar101 = DAT_1804fe5ac;
          if ((uVar34 != 0x2a) && (uVar34 != 0x2d)) {
            fVar101 = *(float *)(&DAT_1805124c0 + (ulonglong)(uVar34 == 0x2b) * 4);
          }
          uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
          uStack_710 = (undefined6)
                       ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
          uVar55 = *(undefined8 *)puVar37;
          uStack_722 = (undefined1)uVar55;
          uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
          uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
          uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
          uStack_718 = (undefined6)
                       ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
          auVar100 = ZEXT1664(auVar76);
          auVar105 = ZEXT1664(auVar74);
          auVar106 = ZEXT1664(auVar95);
          auVar112 = ZEXT1664(auVar61);
          puVar39 = puVar37;
          iVar31 = _Mtx_lock(puVar1);
          if (iVar31 == 0) {
            if (param_1[0x40545ff] != 0x7fffffff) {
              uVar38 = (ulonglong)param_1[0x42409ee];
              if (uVar38 < 0x200) {
                param_1[0x42409ee] = param_1[0x42409ee] + 1;
                *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x39;
                puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
                *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
                puVar4[1] = CONCAT26(uStack_71a,uStack_720);
                *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) =
                     CONCAT62(uStack_718,uStack_71a);
                *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) =
                     CONCAT62(uStack_710,uStack_712);
                param_1[(uVar38 * 7 + 0x211f6fb) * 2] = (uint)fVar101;
                param_1[uVar38 * 0xe + 0x423edf7] = 0x3f666666;
                *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
                *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
                *(undefined1 *)(param_1 + 0x42409ef) = 1;
                puVar39 = param_1;
              }
              _Mtx_unlock(puVar1);
              auVar108 = ZEXT1664(auVar64);
              auVar110 = ZEXT1664(auVar57);
              auVar109 = ZEXT1664(auVar56);
              auVar111 = ZEXT464(DAT_1805123a0);
              sVar44 = (short)puVar49[lVar43 + -2];
              fVar53 = DAT_1805123f0;
              goto joined_r0x00018016e00b;
            }
            goto LAB_18016ea96;
          }
        }
        goto LAB_18016ea8c;
      case 0x1a:
      case 0x1c:
switchD_18016d904_caseD_1a:
        uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
        uStack_710 = (undefined6)
                     ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
        uVar55 = *(undefined8 *)puVar37;
        uStack_722 = (undefined1)uVar55;
        uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
        uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
        uStack_718 = (undefined6)
                     ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
        auVar100 = ZEXT1664(auVar76);
        auVar105 = ZEXT1664(auVar74);
        auVar106 = ZEXT1664(auVar95);
        auVar108 = ZEXT1664(auVar64);
        auVar109 = ZEXT1664(auVar56);
        auVar110 = ZEXT1664(auVar57);
        auVar111 = ZEXT1664(auVar58);
        auVar112 = ZEXT1664(auVar61);
        puVar39 = puVar37;
        iVar31 = _Mtx_lock(puVar1);
        if (iVar31 == 0) {
          if (param_1[0x40545ff] != 0x7fffffff) {
            uVar38 = (ulonglong)param_1[0x42409ee];
            if (uVar38 < 0x200) {
              param_1[0x42409ee] = param_1[0x42409ee] + 1;
              lVar35 = uVar38 * 0x38;
              *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0xf;
              puVar4 = (undefined8 *)((longlong)param_1 + lVar35 + 0x108fb7ba);
              *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
              puVar4[1] = CONCAT26(uStack_71a,uStack_720);
              *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) =
                   CONCAT62(uStack_718,uStack_71a);
              *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) =
                   CONCAT62(uStack_710,uStack_712);
              uVar55 = DAT_180512470;
              goto LAB_18016dc0a;
            }
            goto LAB_18016dc2a;
          }
          goto LAB_18016ea96;
        }
        goto LAB_18016ea8c;
      default:
        if (uVar34 != 0x6c) goto switchD_18016d904_caseD_18;
      case 0x17:
      case 0x38:
switchD_18016d904_caseD_17:
        uStack_712 = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2);
        uStack_710 = (undefined6)
                     ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 10) * 2) >> 0x10);
        uVar55 = *(undefined8 *)puVar37;
        uStack_722 = (undefined1)uVar55;
        uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
        uStack_71a = (undefined2)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2);
        uStack_718 = (undefined6)
                     ((ulonglong)*(undefined8 *)(puVar42 + (lVar48 * 0x2442 + 9) * 2) >> 0x10);
        auVar100 = ZEXT1664(auVar76);
        auVar105 = ZEXT1664(auVar74);
        auVar106 = ZEXT1664(auVar95);
        auVar108 = ZEXT1664(auVar64);
        auVar109 = ZEXT1664(auVar56);
        auVar110 = ZEXT1664(auVar57);
        auVar111 = ZEXT1664(auVar58);
        auVar112 = ZEXT1664(auVar61);
        puVar39 = puVar37;
        iVar31 = _Mtx_lock(puVar1);
        if (iVar31 != 0) goto LAB_18016ea8c;
        if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016ea96;
        uVar38 = (ulonglong)param_1[0x42409ee];
        if (uVar38 < 0x200) {
          param_1[0x42409ee] = param_1[0x42409ee] + 1;
          lVar35 = uVar38 * 0x38;
          *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x16;
          puVar4 = (undefined8 *)((longlong)param_1 + lVar35 + 0x108fb7ba);
          *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar4[1] = CONCAT26(uStack_71a,uStack_720);
          *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) = CONCAT62(uStack_718,uStack_71a);
          *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) =
               CONCAT62(uStack_710,uStack_712);
          uVar55 = DAT_180512490;
LAB_18016dc0a:
          *(undefined8 *)((longlong)param_1 + lVar35 + 0x108fb7d8) = uVar55;
          *(undefined1 *)((longlong)param_1 + lVar35 + 0x108fb7e0) = 1;
          *(undefined8 *)((longlong)param_1 + lVar35 + 0x108fb7e4) = DAT_180512060;
          *(undefined1 *)(param_1 + 0x42409ef) = 1;
          puVar39 = param_1;
        }
LAB_18016dc2a:
        _Mtx_unlock(puVar1);
        auVar59 = vblendps_avx(auVar81,_DAT_180512480,0xe);
LAB_18016dc3e:
        sVar44 = (short)puVar49[lVar43 + -2];
        fVar53 = DAT_1805123f0;
joined_r0x00018016e00b:
        if ((sVar44 == 0xae) && (fVar53 < auVar81._0_4_)) {
          auVar76 = vmaxps_avx(auVar59,auVar105._0_16_);
          auVar89._4_4_ = DAT_1804fe608;
          auVar89._0_4_ = DAT_1804fe608;
          auVar89._8_4_ = DAT_1804fe608;
          auVar89._12_4_ = DAT_1804fe608;
          auVar76 = vdivps_avx(auVar76,auVar89);
          auVar76 = vroundps_avx(auVar76,9);
          auVar78._0_4_ = (int)auVar76._0_4_;
          auVar78._4_4_ = (int)auVar76._4_4_;
          auVar78._8_4_ = (int)auVar76._8_4_;
          auVar78._12_4_ = (int)auVar76._12_4_;
          auVar76 = vpshufd_avx(auVar78,0x55);
          auVar76 = vpcmpgtd_avx(auVar78,auVar76);
          if ((auVar76 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
            uVar32 = (puVar42[lVar48 * 0x4884 + 3] << 0x10 |
                     (uint)*(ushort *)((longlong)puVar42 + lVar48 * 0x12210 + 0xe)) ^
                     puVar42[(lVar48 * 0x2442 + 1) * 2] * -0x7a143595 ^
                     puVar42[lVar48 * 0x4884 + 1] * -0x61c88647;
            puVar39 = (uint *)(ulonglong)uVar32;
            uVar32 = (int)(longlong)(auVar81._0_4_ / DAT_1804fe608) * -0x3d4d51cb ^ uVar32;
            uVar32 = (uVar32 >> 0x10 ^ uVar32) * 0x7feb352d;
            fVar101 = ((float)((uVar32 >> 0xf ^ uVar32) & 0xffff) / DAT_180502364) * DAT_1804fec3c +
                      DAT_1805124c8;
            uStack_712 = (undefined2)*(undefined8 *)(puVar49 + lVar43 + -0x10);
            uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(puVar49 + lVar43 + -0x10) >> 0x10);
            uVar55 = *(undefined8 *)(puVar49 + lVar43 + -0x14);
            uVar107 = *(undefined8 *)(puVar49 + lVar43 + -0x14 + 2);
            uStack_722 = (undefined1)uVar55;
            uStack_721 = (undefined1)((ulonglong)uVar55 >> 8);
            uStack_720 = (undefined6)((ulonglong)uVar55 >> 0x10);
            uStack_71a = (undefined2)uVar107;
            uStack_718 = (undefined6)((ulonglong)uVar107 >> 0x10);
            auVar100 = ZEXT1664(auVar100._0_16_);
            auVar105 = ZEXT1664(auVar105._0_16_);
            auVar106 = ZEXT1664(auVar106._0_16_);
            auVar108 = ZEXT1664(auVar108._0_16_);
            auVar109 = ZEXT1664(auVar109._0_16_);
            auVar110 = ZEXT1664(auVar110._0_16_);
            auVar111 = ZEXT1664(auVar111._0_16_);
            auVar112 = ZEXT1664(auVar112._0_16_);
            iVar31 = _Mtx_lock(puVar1);
            if (iVar31 != 0) goto LAB_18016ea8c;
            if (param_1[0x40545ff] == 0x7fffffff) goto LAB_18016ea96;
            uVar38 = (ulonglong)param_1[0x42409ee];
            if (uVar38 < 0x200) {
              param_1[0x42409ee] = param_1[0x42409ee] + 1;
              *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0xf;
              puVar4 = (undefined8 *)((longlong)param_1 + uVar38 * 0x38 + 0x108fb7ba);
              *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
              puVar4[1] = CONCAT26(uStack_71a,uStack_720);
              *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2) =
                   CONCAT62(uStack_718,uStack_71a);
              *(ulonglong *)(param_1 + (uVar38 * 7 + 0x211f6f9) * 2 + 2) =
                   CONCAT62(uStack_710,uStack_712);
              param_1[(uVar38 * 7 + 0x211f6fb) * 2] = (uint)fVar101;
              param_1[uVar38 * 0xe + 0x423edf7] = 0x3f4ccccd;
              *(undefined1 *)(param_1 + (uVar38 * 7 + 0x211f6fc) * 2) = 1;
              *(undefined8 *)(param_1 + uVar38 * 0xe + 0x423edf9) = DAT_180512060;
              *(undefined1 *)(param_1 + 0x42409ef) = 1;
              puVar39 = param_1;
            }
            _Mtx_unlock(puVar1);
          }
        }
      }
    }
    uVar107 = _UNK_1804fb9b8;
    uVar55 = _DAT_1804fb9b0;
    lVar43 = lVar43 + 0x18;
    lVar36 = lVar36 + 1;
  } while (lVar43 != 0x180);
  puVar46[3] = local_678[2];
  *(undefined8 *)(puVar46 + 1) = *(undefined8 *)local_678;
  *(longlong *)(puVar46 + 4) = local_650;
  auVar100 = ZEXT1664(auVar100._0_16_);
  auVar105 = ZEXT1664(auVar105._0_16_);
  auVar106 = ZEXT1664(auVar106._0_16_);
  auVar108 = ZEXT1664(auVar108._0_16_);
  auVar109 = ZEXT1664(auVar109._0_16_);
  auVar110 = ZEXT1664(auVar110._0_16_);
  auVar111 = ZEXT1664(auVar111._0_16_);
  auVar112 = ZEXT1664(auVar112._0_16_);
  memcpy((void *)local_688._0_8_,local_6d8,0x718);
  uVar5 = *(undefined8 *)(local_670 + 2);
  uVar15 = *(undefined8 *)(local_670 + 4);
  uVar16 = *(undefined8 *)(local_670 + 6);
  auVar6 = *(undefined1 (*) [32])(local_670 + 8);
  uVar17 = *(undefined8 *)(local_670 + 0x10);
  uVar18 = *(undefined8 *)(local_670 + 0x12);
  uVar19 = *(undefined8 *)(local_670 + 0x14);
  uVar20 = *(undefined8 *)(local_670 + 0x16);
  auVar7 = *(undefined1 (*) [32])(local_670 + 0x18);
  *(undefined8 *)(puVar46 + 0x1d0) = *(undefined8 *)local_670;
  *(undefined8 *)(puVar46 + 0x1d2) = uVar5;
  *(undefined8 *)(puVar46 + 0x1d4) = uVar15;
  *(undefined8 *)(puVar46 + 0x1d6) = uVar16;
  *(undefined1 (*) [32])(puVar46 + 0x1d8) = auVar6;
  *(undefined8 *)(puVar46 + 0x1e0) = uVar17;
  *(undefined8 *)(puVar46 + 0x1e2) = uVar18;
  *(undefined8 *)(puVar46 + 0x1e4) = uVar19;
  *(undefined8 *)(puVar46 + 0x1e6) = uVar20;
  *(undefined1 (*) [32])(puVar46 + 0x1e8) = auVar7;
  uVar5 = *(undefined8 *)(local_670 + 0x22);
  uVar15 = *(undefined8 *)(local_670 + 0x24);
  uVar16 = *(undefined8 *)(local_670 + 0x26);
  *(undefined8 *)(puVar46 + 0x1f0) = *(undefined8 *)(local_670 + 0x20);
  *(undefined8 *)(puVar46 + 0x1f2) = uVar5;
  *(undefined8 *)(puVar46 + 500) = uVar15;
  *(undefined8 *)(puVar46 + 0x1f6) = uVar16;
  *(undefined1 (*) [32])(puVar46 + 0x1f8) = *(undefined1 (*) [32])(local_670 + 0x28);
  *(undefined8 *)(puVar46 + 0x200) = *(undefined8 *)(local_670 + 0x30);
  auVar104 = ZEXT464(DAT_1804fe690);
  puVar39 = local_658;
  puVar42 = local_648;
  puVar37 = local_6c8;
LAB_180169943:
  lVar48 = lVar48 + 1;
  puVar50 = puVar50 + 0x212;
  puVar37 = puVar37 + 0x4884;
  puVar45 = puVar45 + 0x212;
  puVar49 = puVar49 + 0x4884;
  if (lVar48 == 0x21) {
    return;
  }
  goto LAB_18016996c;
}


