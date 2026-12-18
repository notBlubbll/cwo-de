// plasma::controller_ui::collect lambda bodies - decompiled Sun Nov 01 02:38:43 CET 2026

// ===== FUN_180147080 @ 180147080 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_180147080(longlong param_1,undefined4 param_2)

{
  void *pvVar1;
  void *_Dst;
  void *_Dst_00;
  void *_Dst_01;
  void *_Dst_02;
  longlong *plVar2;
  double dVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  basic_ostream<char,std::char_traits<char>_> *pbVar10;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar11;
  undefined8 *puVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  char *pcVar16;
  longlong lVar17;
  void *pvVar18;
  __uint64 _Var19;
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [64];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [64];
  undefined8 uVar31;
  undefined1 auVar32 [64];
  undefined8 uVar33;
  undefined8 uVar35;
  undefined1 auVar34 [16];
  undefined *in_stack_fffffffffffff998;
  undefined1 local_648 [32];
  undefined1 local_628 [32];
  undefined1 local_608 [16];
  undefined8 local_5f8;
  undefined8 local_5f0;
  undefined1 local_5e8 [16];
  undefined8 local_5d8;
  undefined8 local_5d0;
  char *local_5c0;
  undefined8 local_5b8;
  undefined8 local_5b0;
  ulonglong local_5a8;
  undefined8 local_584;
  undefined *local_518;
  undefined8 local_510;
  char *local_508;
  undefined8 local_500;
  undefined1 local_4f8 [4];
  ushort uStack_4f4;
  undefined1 uStack_4f1;
  undefined7 uStack_4f0;
  undefined1 uStack_4e9;
  undefined7 uStack_4e8;
  undefined1 uStack_4e1;
  undefined7 uStack_4e0;
  undefined1 uStack_4d9;
  ulonglong uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 local_4c8;
  undefined1 *puStack_4c0;
  undefined8 local_4b8;
  undefined8 uStack_4b0;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 local_478;
  undefined8 uStack_470;
  undefined8 local_468;
  undefined8 uStack_460;
  undefined8 local_458;
  undefined8 uStack_450;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined8 uStack_400;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined4 local_3e8;
  undefined2 local_3e4;
  undefined2 local_3d8;
  undefined6 uStack_3d6;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  ulonglong uStack_3c0;
  void *local_3b8;
  void *local_3b0;
  void *local_3a8;
  void *local_3a0;
  void *local_398;
  void *local_390;
  void *local_388;
  void *local_380;
  void *local_378;
  void *local_370;
  void *local_368;
  void *local_360;
  void *local_358;
  void *local_350;
  void *local_348;
  void *local_340;
  void *local_338;
  void *local_330;
  void *local_328;
  void *local_320;
  void *local_318;
  void *local_310;
  void *local_308;
  void *local_300;
  void *local_2f8;
  void *local_2f0;
  void *local_2e8;
  void *local_2e0;
  void *local_2d8;
  void *local_2d0;
  void *local_2c8;
  void *local_2c0;
  void *local_2b8;
  void *local_2b0;
  void *local_2a8;
  void *local_2a0;
  void *local_298;
  void *local_290;
  void *local_288;
  void *local_280;
  void *local_278;
  void *local_270;
  void *local_268;
  void *local_260;
  void *local_258;
  void *local_250;
  void *local_248;
  void *local_240;
  void *local_238;
  void *local_230;
  void *local_228;
  void *local_220;
  void *local_218;
  undefined8 *local_210;
  longlong local_208;
  longlong local_200;
  longlong local_1f8;
  longlong local_1f0;
  longlong local_1e8;
  longlong local_1e0;
  longlong local_1d8;
  longlong local_1d0;
  longlong local_1c8;
  longlong local_1c0;
  longlong local_1b8;
  longlong local_1b0;
  longlong local_1a8;
  longlong local_1a0;
  longlong local_198;
  longlong local_190;
  longlong local_188;
  longlong local_180;
  longlong local_178;
  longlong local_170;
  longlong local_168;
  longlong local_160;
  longlong local_158;
  longlong local_150;
  longlong local_148;
  longlong local_140;
  uintptr_t *local_138;
  undefined8 *local_130;
  longlong local_128;
  void *local_120;
  longlong *local_118;
  longlong local_110;
  longlong local_108;
  undefined8 *local_100;
  longlong local_f8;
  void *local_f0;
  void *local_e8;
  uintptr_t *local_e0;
  void *local_d8;
  ulonglong uStack_d0;
  uintptr_t uStack_c8;
  ulonglong uStack_c0;
  longlong *local_b0;
  longlong local_a8;
  undefined8 local_a0;
  
  local_a0 = 0xfffffffffffffffe;
  FUN_1801aaa70();
  local_108 = param_1 + 0x443838;
  local_a8 = param_1;
  FUN_1801abbe0(local_108,param_2,0x20);
  uVar5 = _Thrd_hardware_concurrency();
  uVar6 = ((uVar5 >> 1) - 2) + (uint)(uVar5 >> 1 == 2);
  uVar8 = 0x100;
  if (uVar6 < 0x100) {
    uVar8 = uVar6;
  }
  _Var19 = 1;
  if (5 < uVar5) {
    _Var19 = (__uint64)uVar8;
  }
  pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
            FUN_1800a4660(cout_exref,"[Startup] detected_logical_threads=");
  pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar5);
  pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
            FUN_1800a4660(pbVar11," effective_logical_threads=");
  pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar5);
  pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar11," world_workers=");
  pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,_Var19);
  pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar11," simulated=0");
  cVar4 = std::basic_ios<char,std::char_traits<char>_>::widen
                    ((basic_ios<char,std::char_traits<char>_> *)
                     (pbVar10 + *(int *)(*(longlong *)pbVar10 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put(pbVar10,cVar4);
  std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar10);
  local_f8 = local_a8 + 0x9e28f0;
  FUN_1801d0510(local_f8,_Var19);
  puVar12 = (undefined8 *)FUN_1804d5294(0x18);
  puVar12[1] = 0x100000001;
  *puVar12 = std::_Ref_count_obj2<w::work_limit::state>::vftable;
  *(undefined4 *)(puVar12 + 2) = 0;
  *(undefined8 **)(local_a8 + 0x9e3ff0) = puVar12 + 2;
  *(undefined8 **)(local_a8 + 0x9e3ff8) = puVar12;
  *(undefined1 *)(local_a8 + 0x9e4000) = 0;
  FUN_180117b60(local_a8 + 0x9e4008);
  FUN_1801459f0();
  local_158 = local_a8 + 0x9e4680;
  FUN_1801ace70();
  lVar17 = local_a8;
  *(undefined8 *)(local_a8 + 0x10023c80) = 0x3f0000003f800000;
  *(undefined8 *)(local_a8 + 0x10023c88) = 0x3f8000003f800000;
  *(undefined8 *)(local_a8 + 0x10023c90) = 0x3f8000003f800000;
  *(undefined8 *)(local_a8 + 0x10023c98) = 0x3f8000003f800000;
  auVar21._8_4_ = 0x3f800000;
  auVar21._0_8_ = 0x3f8000003f800000;
  auVar21._12_4_ = 0x3f800000;
  *(undefined1 (*) [16])(local_a8 + 0x10023ca0) = auVar21;
  *(undefined8 *)(local_a8 + 0x10023cb0) = 0x3f80000000000000;
  *(undefined4 *)(local_a8 + 0x10023cb8) = 0x3e99999a;
  auVar30 = ZEXT1664(auVar21);
  uVar31 = 0x3f80000000000000;
  memset((void *)(local_a8 + 0x10023cc0),0,0x14c8);
  *(undefined8 *)(lVar17 + 0x10023f08) = 0;
  *(undefined8 *)(lVar17 + 0x10023f10) = 0;
  *(undefined8 *)(lVar17 + 0x10023f18) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10023f20) = 0;
  auVar25 = vpmovsxbd_avx2(ZEXT816(0x100000000000100));
  *(undefined1 (*) [32])(lVar17 + 0x10023ee8) = auVar25;
  auVar21 = _DAT_1804e19b0;
  auVar24 = ZEXT1632(_DAT_1804e19b0);
  *(undefined1 (*) [32])(lVar17 + 0x10023ec8) = auVar24;
  *(undefined8 *)(lVar17 + 0x10023f68) = 0;
  *(undefined8 *)(lVar17 + 0x10023f70) = 0;
  *(undefined8 *)(lVar17 + 0x10023f78) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10023f80) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10023f48) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10023f28) = auVar24;
  *(undefined8 *)(lVar17 + 0x10023fc8) = 0;
  *(undefined8 *)(lVar17 + 0x10023fd0) = 0;
  *(undefined8 *)(lVar17 + 0x10023fd8) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10023fe0) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10023fa8) = auVar25;
  auVar24 = ZEXT1632(auVar21);
  *(undefined1 (*) [32])(lVar17 + 0x10023f88) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024028) = 0;
  *(undefined8 *)(lVar17 + 0x10024030) = 0;
  *(undefined8 *)(lVar17 + 0x10024038) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024040) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024008) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10023fe8) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024088) = 0;
  *(undefined8 *)(lVar17 + 0x10024090) = 0;
  *(undefined8 *)(lVar17 + 0x10024098) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x100240a0) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024068) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024048) = auVar24;
  *(undefined8 *)(lVar17 + 0x100240e8) = 0;
  *(undefined8 *)(lVar17 + 0x100240f0) = 0;
  *(undefined8 *)(lVar17 + 0x100240f8) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024100) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x100240c8) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x100240a8) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024148) = 0;
  *(undefined8 *)(lVar17 + 0x10024150) = 0;
  *(undefined8 *)(lVar17 + 0x10024158) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024160) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024128) = auVar25;
  auVar24 = ZEXT1632(auVar21);
  *(undefined1 (*) [32])(lVar17 + 0x10024108) = auVar24;
  *(undefined8 *)(lVar17 + 0x100241a8) = 0;
  *(undefined8 *)(lVar17 + 0x100241b0) = 0;
  *(undefined8 *)(lVar17 + 0x100241b8) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x100241c0) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024188) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024168) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024208) = 0;
  *(undefined8 *)(lVar17 + 0x10024210) = 0;
  *(undefined8 *)(lVar17 + 0x10024218) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024220) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x100241e8) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x100241c8) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024268) = 0;
  *(undefined8 *)(lVar17 + 0x10024270) = 0;
  *(undefined8 *)(lVar17 + 0x10024278) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024280) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024248) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024228) = auVar24;
  *(undefined8 *)(lVar17 + 0x100242c8) = 0;
  *(undefined8 *)(lVar17 + 0x100242d0) = 0;
  *(undefined8 *)(lVar17 + 0x100242d8) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x100242e0) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x100242a8) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024288) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024328) = 0;
  *(undefined8 *)(lVar17 + 0x10024330) = 0;
  *(undefined8 *)(lVar17 + 0x10024338) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024340) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024308) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x100242e8) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024388) = 0;
  *(undefined8 *)(lVar17 + 0x10024390) = 0;
  *(undefined8 *)(lVar17 + 0x10024398) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x100243a0) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024368) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024348) = auVar24;
  *(undefined8 *)(lVar17 + 0x100243e8) = 0;
  *(undefined8 *)(lVar17 + 0x100243f0) = 0;
  *(undefined8 *)(lVar17 + 0x100243f8) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024400) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x100243c8) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x100243a8) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024448) = 0;
  *(undefined8 *)(lVar17 + 0x10024450) = 0;
  *(undefined8 *)(lVar17 + 0x10024458) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024460) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024428) = auVar25;
  auVar24 = ZEXT1632(auVar21);
  *(undefined1 (*) [32])(lVar17 + 0x10024408) = auVar24;
  *(undefined8 *)(lVar17 + 0x100244a8) = 0;
  *(undefined8 *)(lVar17 + 0x100244b0) = 0;
  *(undefined8 *)(lVar17 + 0x100244b8) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x100244c0) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024488) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024468) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024508) = 0;
  *(undefined8 *)(lVar17 + 0x10024510) = 0;
  *(undefined8 *)(lVar17 + 0x10024518) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024520) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x100244e8) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x100244c8) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024568) = 0;
  *(undefined8 *)(lVar17 + 0x10024570) = 0;
  *(undefined8 *)(lVar17 + 0x10024578) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024580) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024548) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024528) = auVar24;
  *(undefined8 *)(lVar17 + 0x100245c8) = 0;
  *(undefined8 *)(lVar17 + 0x100245d0) = 0;
  *(undefined8 *)(lVar17 + 0x100245d8) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x100245e0) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x100245a8) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024588) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024628) = 0;
  *(undefined8 *)(lVar17 + 0x10024630) = 0;
  *(undefined8 *)(lVar17 + 0x10024638) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024640) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024608) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x100245e8) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024688) = 0;
  *(undefined8 *)(lVar17 + 0x10024690) = 0;
  *(undefined8 *)(lVar17 + 0x10024698) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x100246a0) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024668) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024648) = auVar24;
  *(undefined8 *)(lVar17 + 0x100246e8) = 0;
  *(undefined8 *)(lVar17 + 0x100246f0) = 0;
  *(undefined8 *)(lVar17 + 0x100246f8) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024700) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x100246c8) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x100246a8) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024748) = 0;
  *(undefined8 *)(lVar17 + 0x10024750) = 0;
  *(undefined8 *)(lVar17 + 0x10024758) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024760) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024728) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024708) = auVar24;
  *(undefined8 *)(lVar17 + 0x100247a8) = 0;
  *(undefined8 *)(lVar17 + 0x100247b0) = 0;
  *(undefined8 *)(lVar17 + 0x100247b8) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x100247c0) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024788) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024768) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024808) = 0;
  *(undefined8 *)(lVar17 + 0x10024810) = 0;
  *(undefined8 *)(lVar17 + 0x10024818) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024820) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x100247e8) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x100247c8) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024868) = 0;
  *(undefined8 *)(lVar17 + 0x10024870) = 0;
  *(undefined8 *)(lVar17 + 0x10024878) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024880) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024848) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024828) = auVar24;
  *(undefined8 *)(lVar17 + 0x100248c8) = 0;
  *(undefined8 *)(lVar17 + 0x100248d0) = 0;
  *(undefined8 *)(lVar17 + 0x100248d8) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x100248e0) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x100248a8) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024888) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024928) = 0;
  *(undefined8 *)(lVar17 + 0x10024930) = 0;
  *(undefined8 *)(lVar17 + 0x10024938) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024940) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024908) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x100248e8) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024988) = 0;
  *(undefined8 *)(lVar17 + 0x10024990) = 0;
  *(undefined8 *)(lVar17 + 0x10024998) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x100249a0) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024968) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024948) = auVar24;
  *(undefined8 *)(lVar17 + 0x100249e8) = 0;
  *(undefined8 *)(lVar17 + 0x100249f0) = 0;
  *(undefined8 *)(lVar17 + 0x100249f8) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024a00) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x100249c8) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x100249a8) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024a48) = 0;
  *(undefined8 *)(lVar17 + 0x10024a50) = 0;
  *(undefined8 *)(lVar17 + 0x10024a58) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024a60) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024a28) = auVar25;
  auVar24 = ZEXT1632(auVar21);
  *(undefined1 (*) [32])(lVar17 + 0x10024a08) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024aa8) = 0;
  *(undefined8 *)(lVar17 + 0x10024ab0) = 0;
  *(undefined8 *)(lVar17 + 0x10024ab8) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024ac0) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024a88) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024a68) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024b08) = 0;
  *(undefined8 *)(lVar17 + 0x10024b10) = 0;
  *(undefined8 *)(lVar17 + 0x10024b18) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024b20) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024ae8) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024ac8) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024b68) = 0;
  *(undefined8 *)(lVar17 + 0x10024b70) = 0;
  *(undefined8 *)(lVar17 + 0x10024b78) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024b80) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024b48) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024b28) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024bc8) = 0;
  *(undefined8 *)(lVar17 + 0x10024bd0) = 0;
  *(undefined8 *)(lVar17 + 0x10024bd8) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024be0) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024ba8) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024b88) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024c28) = 0;
  *(undefined8 *)(lVar17 + 0x10024c30) = 0;
  *(undefined8 *)(lVar17 + 0x10024c38) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024c40) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024c08) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024be8) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024c88) = 0;
  *(undefined8 *)(lVar17 + 0x10024c90) = 0;
  *(undefined8 *)(lVar17 + 0x10024c98) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024ca0) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024c68) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024c48) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024ce8) = 0;
  *(undefined8 *)(lVar17 + 0x10024cf0) = 0;
  *(undefined8 *)(lVar17 + 0x10024cf8) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024d00) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024cc8) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024ca8) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024d48) = 0;
  *(undefined8 *)(lVar17 + 0x10024d50) = 0;
  *(undefined8 *)(lVar17 + 0x10024d58) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024d60) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024d28) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024d08) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024da8) = 0;
  *(undefined8 *)(lVar17 + 0x10024db0) = 0;
  *(undefined8 *)(lVar17 + 0x10024db8) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024dc0) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024d88) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024d68) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024e08) = 0;
  *(undefined8 *)(lVar17 + 0x10024e10) = 0;
  *(undefined8 *)(lVar17 + 0x10024e18) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024e20) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024de8) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024dc8) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024e68) = 0;
  *(undefined8 *)(lVar17 + 0x10024e70) = 0;
  *(undefined8 *)(lVar17 + 0x10024e78) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024e80) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024e48) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024e28) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024ec8) = 0;
  *(undefined8 *)(lVar17 + 0x10024ed0) = 0;
  *(undefined8 *)(lVar17 + 0x10024ed8) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024ee0) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024ea8) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024e88) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024f28) = 0;
  *(undefined8 *)(lVar17 + 0x10024f30) = 0;
  *(undefined8 *)(lVar17 + 0x10024f38) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024f40) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024f08) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024ee8) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024f88) = 0;
  *(undefined8 *)(lVar17 + 0x10024f90) = 0;
  *(undefined8 *)(lVar17 + 0x10024f98) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10024fa0) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024f68) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024f48) = auVar24;
  *(undefined8 *)(lVar17 + 0x10024fe8) = 0;
  *(undefined8 *)(lVar17 + 0x10024ff0) = 0;
  *(undefined8 *)(lVar17 + 0x10024ff8) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10025000) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10024fc8) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10024fa8) = auVar24;
  *(undefined8 *)(lVar17 + 0x10025048) = 0;
  *(undefined8 *)(lVar17 + 0x10025050) = 0;
  *(undefined8 *)(lVar17 + 0x10025058) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10025060) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10025028) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10025008) = auVar24;
  *(undefined8 *)(lVar17 + 0x100250a8) = 0;
  *(undefined8 *)(lVar17 + 0x100250b0) = 0;
  *(undefined8 *)(lVar17 + 0x100250b8) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x100250c0) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10025088) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10025068) = auVar24;
  *(undefined8 *)(lVar17 + 0x10025108) = 0;
  *(undefined8 *)(lVar17 + 0x10025110) = 0;
  *(undefined8 *)(lVar17 + 0x10025118) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10025120) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x100250e8) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x100250c8) = auVar24;
  *(undefined8 *)(lVar17 + 0x10025168) = 0;
  *(undefined8 *)(lVar17 + 0x10025170) = 0;
  *(undefined8 *)(lVar17 + 0x10025178) = 0x100000000;
  *(undefined8 *)(lVar17 + 0x10025180) = 0;
  *(undefined1 (*) [32])(lVar17 + 0x10025148) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x10025128) = auVar24;
  *(undefined1 (*) [16])(lVar17 + 0x10025188) = auVar21;
  *(undefined8 *)(lVar17 + 0x10025198) = 0;
  *(undefined4 *)(lVar17 + 0x100251a0) = 0;
  uVar33 = 0;
  uVar35 = 1;
  *(undefined8 *)(lVar17 + 0x100251a8) = 0;
  *(undefined8 *)(lVar17 + 0x100251b0) = 1;
  *(undefined4 *)(lVar17 + 0x100251b8) = 0;
  *(undefined8 *)(lVar17 + 0x100251bc) = 0;
  *(undefined8 *)(lVar17 + 0x100251c4) = 1;
  *(undefined4 *)(lVar17 + 0x100251cc) = 0;
  *(undefined8 *)(lVar17 + 0x100251d0) = 0;
  *(undefined8 *)(lVar17 + 0x100251d8) = 1;
  *(undefined4 *)(lVar17 + 0x100251e0) = 0;
  *(undefined8 *)(lVar17 + 0x100251e4) = 0;
  *(undefined8 *)(lVar17 + 0x100251ec) = 1;
  *(undefined4 *)(lVar17 + 0x100251f4) = 0;
  *(undefined8 *)(lVar17 + 0x100251f8) = 0;
  *(undefined8 *)(lVar17 + 0x10025200) = 1;
  *(undefined4 *)(lVar17 + 0x10025208) = 0;
  *(undefined8 *)(lVar17 + 0x1002520c) = 0;
  *(undefined8 *)(lVar17 + 0x10025214) = 1;
  *(undefined4 *)(lVar17 + 0x1002521c) = 0;
  *(undefined8 *)(lVar17 + 0x10025220) = 0;
  *(undefined8 *)(lVar17 + 0x10025228) = 1;
  *(undefined4 *)(lVar17 + 0x10025230) = 0;
  *(undefined8 *)(lVar17 + 0x10025234) = 0;
  *(undefined8 *)(lVar17 + 0x1002523c) = 1;
  *(undefined4 *)(lVar17 + 0x10025244) = 0;
  *(undefined8 *)(lVar17 + 0x10025248) = 0;
  *(undefined8 *)(lVar17 + 0x10025250) = 1;
  *(undefined4 *)(lVar17 + 0x10025258) = 0;
  *(undefined8 *)(lVar17 + 0x1002525c) = 0;
  *(undefined8 *)(lVar17 + 0x10025264) = 1;
  *(undefined4 *)(lVar17 + 0x1002526c) = 0;
  *(undefined8 *)(lVar17 + 0x10025270) = 0;
  *(undefined8 *)(lVar17 + 0x10025278) = 1;
  *(undefined4 *)(lVar17 + 0x10025280) = 0;
  *(undefined8 *)(lVar17 + 0x10025284) = 0;
  *(undefined8 *)(lVar17 + 0x1002528c) = 1;
  *(undefined4 *)(lVar17 + 0x10025294) = 0;
  *(undefined8 *)(lVar17 + 0x10025298) = 0;
  *(undefined8 *)(lVar17 + 0x100252a0) = 1;
  *(undefined4 *)(lVar17 + 0x100252a8) = 0;
  *(undefined8 *)(lVar17 + 0x100252ac) = 0;
  *(undefined8 *)(lVar17 + 0x100252b4) = 1;
  *(undefined4 *)(lVar17 + 0x100252bc) = 0;
  *(undefined8 *)(lVar17 + 0x100252c0) = 0;
  *(undefined8 *)(lVar17 + 0x100252c8) = 1;
  *(undefined4 *)(lVar17 + 0x100252d0) = 0;
  *(undefined8 *)(lVar17 + 0x100252d4) = 0;
  *(undefined8 *)(lVar17 + 0x100252dc) = 1;
  *(undefined4 *)(lVar17 + 0x100252e4) = 0;
  *(undefined8 *)(lVar17 + 0x100252e8) = 0;
  *(undefined8 *)(lVar17 + 0x100252f0) = 1;
  *(undefined4 *)(lVar17 + 0x100252f8) = 0;
  *(undefined8 *)(lVar17 + 0x100252fc) = 0;
  *(undefined8 *)(lVar17 + 0x10025304) = 1;
  *(undefined4 *)(lVar17 + 0x1002530c) = 0;
  *(undefined8 *)(lVar17 + 0x10025310) = 0;
  *(undefined8 *)(lVar17 + 0x10025318) = 1;
  *(undefined4 *)(lVar17 + 0x10025320) = 0;
  *(undefined8 *)(lVar17 + 0x10025324) = 0;
  *(undefined8 *)(lVar17 + 0x1002532c) = 1;
  *(undefined4 *)(lVar17 + 0x10025334) = 0;
  *(undefined8 *)(lVar17 + 0x10025338) = 0;
  *(undefined8 *)(lVar17 + 0x10025340) = 1;
  *(undefined4 *)(lVar17 + 0x10025348) = 0;
  *(undefined8 *)(lVar17 + 0x1002534c) = 0;
  *(undefined8 *)(lVar17 + 0x10025354) = 1;
  *(undefined4 *)(lVar17 + 0x1002535c) = 0;
  *(undefined8 *)(lVar17 + 0x10025360) = 0;
  *(undefined8 *)(lVar17 + 0x10025368) = 1;
  *(undefined4 *)(lVar17 + 0x10025370) = 0;
  *(undefined8 *)(lVar17 + 0x10025374) = 0;
  *(undefined8 *)(lVar17 + 0x1002537c) = 1;
  *(undefined4 *)(lVar17 + 0x10025384) = 0;
  *(undefined8 *)(lVar17 + 0x10025388) = 0;
  *(undefined8 *)(lVar17 + 0x10025390) = 1;
  *(undefined4 *)(lVar17 + 0x10025398) = 0;
  *(undefined8 *)(lVar17 + 0x1002539c) = 0;
  *(undefined8 *)(lVar17 + 0x100253a4) = 1;
  *(undefined4 *)(lVar17 + 0x100253ac) = 0;
  *(undefined8 *)(lVar17 + 0x100253b0) = 0;
  *(undefined8 *)(lVar17 + 0x100253b8) = 1;
  *(undefined4 *)(lVar17 + 0x100253c0) = 0;
  *(undefined8 *)(lVar17 + 0x100253c4) = 0;
  *(undefined8 *)(lVar17 + 0x100253cc) = 1;
  *(undefined4 *)(lVar17 + 0x100253d4) = 0;
  *(undefined8 *)(lVar17 + 0x100253d8) = 0;
  *(undefined8 *)(lVar17 + 0x100253e0) = 1;
  *(undefined4 *)(lVar17 + 0x100253e8) = 0;
  *(undefined8 *)(lVar17 + 0x100253ec) = 0;
  *(undefined8 *)(lVar17 + 0x100253f4) = 1;
  *(undefined4 *)(lVar17 + 0x100253fc) = 0;
  *(undefined8 *)(lVar17 + 0x10025400) = 0;
  *(undefined8 *)(lVar17 + 0x10025408) = 1;
  *(undefined4 *)(lVar17 + 0x10025410) = 0;
  *(undefined8 *)(lVar17 + 0x10025414) = 0;
  *(undefined8 *)(lVar17 + 0x1002541c) = 1;
  *(undefined4 *)(lVar17 + 0x10025424) = 0;
  *(undefined8 *)(lVar17 + 0x10025428) = 0;
  *(undefined8 *)(lVar17 + 0x10025430) = 1;
  *(undefined4 *)(lVar17 + 0x10025438) = 0;
  *(undefined8 *)(lVar17 + 0x1002543c) = 0;
  *(undefined8 *)(lVar17 + 0x10025444) = 1;
  *(undefined4 *)(lVar17 + 0x1002544c) = 0;
  *(undefined8 *)(lVar17 + 0x10025450) = 0;
  *(undefined8 *)(lVar17 + 0x10025458) = 1;
  *(undefined4 *)(lVar17 + 0x10025460) = 0;
  *(undefined8 *)(lVar17 + 0x10025464) = 0;
  *(undefined8 *)(lVar17 + 0x1002546c) = 1;
  *(undefined4 *)(lVar17 + 0x10025474) = 0;
  *(undefined8 *)(lVar17 + 0x10025478) = 0;
  *(undefined8 *)(lVar17 + 0x10025480) = 1;
  *(undefined4 *)(lVar17 + 0x10025488) = 0;
  *(undefined8 *)(lVar17 + 0x1002548c) = 0;
  *(undefined8 *)(lVar17 + 0x10025494) = 1;
  *(undefined4 *)(lVar17 + 0x1002549c) = 0;
  *(undefined8 *)(lVar17 + 0x100254a0) = 0;
  *(undefined8 *)(lVar17 + 0x100254a8) = 1;
  *(undefined4 *)(lVar17 + 0x100254b0) = 0;
  *(undefined8 *)(lVar17 + 0x100254b4) = 0;
  *(undefined8 *)(lVar17 + 0x100254bc) = 1;
  *(undefined4 *)(lVar17 + 0x100254c4) = 0;
  *(undefined8 *)(lVar17 + 0x100254c8) = 0;
  *(undefined8 *)(lVar17 + 0x100254d0) = 1;
  *(undefined4 *)(lVar17 + 0x100254d8) = 0;
  *(undefined8 *)(lVar17 + 0x100254dc) = 0;
  *(undefined8 *)(lVar17 + 0x100254e4) = 1;
  *(undefined4 *)(lVar17 + 0x100254ec) = 0;
  *(undefined8 *)(lVar17 + 0x100254f0) = 0;
  *(undefined8 *)(lVar17 + 0x100254f8) = 1;
  *(undefined4 *)(lVar17 + 0x10025500) = 0;
  *(undefined8 *)(lVar17 + 0x10025504) = 0;
  *(undefined8 *)(lVar17 + 0x1002550c) = 1;
  *(undefined4 *)(lVar17 + 0x10025514) = 0;
  *(undefined8 *)(lVar17 + 0x10025518) = 0;
  *(undefined8 *)(lVar17 + 0x10025520) = 1;
  *(undefined4 *)(lVar17 + 0x10025528) = 0;
  *(undefined8 *)(lVar17 + 0x1002552c) = 0;
  *(undefined8 *)(lVar17 + 0x10025534) = 1;
  *(undefined4 *)(lVar17 + 0x1002553c) = 0;
  *(undefined8 *)(lVar17 + 0x10025540) = 0;
  *(undefined8 *)(lVar17 + 0x10025548) = 1;
  *(undefined4 *)(lVar17 + 0x10025550) = 0;
  *(undefined8 *)(lVar17 + 0x10025554) = 0;
  *(undefined8 *)(lVar17 + 0x1002555c) = 1;
  *(undefined4 *)(lVar17 + 0x10025564) = 0;
  *(undefined8 *)(lVar17 + 0x10025568) = 0;
  *(undefined8 *)(lVar17 + 0x10025570) = 1;
  *(undefined4 *)(lVar17 + 0x10025578) = 0;
  *(undefined8 *)(lVar17 + 0x1002557c) = 0;
  *(undefined8 *)(lVar17 + 0x10025584) = 1;
  *(undefined4 *)(lVar17 + 0x1002558c) = 0;
  *(undefined8 *)(lVar17 + 0x10025590) = 0;
  *(undefined8 *)(lVar17 + 0x10025598) = 1;
  *(undefined4 *)(lVar17 + 0x100255a0) = 0;
  *(undefined8 *)(lVar17 + 0x100255a4) = 0;
  *(undefined8 *)(lVar17 + 0x100255ac) = 1;
  *(undefined4 *)(lVar17 + 0x100255b4) = 0;
  *(undefined8 *)(lVar17 + 0x100255b8) = 0;
  *(undefined8 *)(lVar17 + 0x100255c0) = 1;
  *(undefined4 *)(lVar17 + 0x100255c8) = 0;
  *(undefined8 *)(lVar17 + 0x100255cc) = 0;
  *(undefined8 *)(lVar17 + 0x100255d4) = 1;
  *(undefined4 *)(lVar17 + 0x100255dc) = 0;
  *(undefined8 *)(lVar17 + 0x100255e0) = 0;
  *(undefined8 *)(lVar17 + 0x100255e8) = 1;
  *(undefined4 *)(lVar17 + 0x100255f0) = 0;
  *(undefined8 *)(lVar17 + 0x100255f4) = 0;
  *(undefined8 *)(lVar17 + 0x100255fc) = 1;
  *(undefined4 *)(lVar17 + 0x10025604) = 0;
  *(undefined8 *)(lVar17 + 0x10025608) = 0;
  *(undefined8 *)(lVar17 + 0x10025610) = 1;
  *(undefined4 *)(lVar17 + 0x10025618) = 0;
  *(undefined8 *)(lVar17 + 0x1002561c) = 0;
  *(undefined8 *)(lVar17 + 0x10025624) = 1;
  *(undefined4 *)(lVar17 + 0x1002562c) = 0;
  *(undefined8 *)(lVar17 + 0x10025630) = 0;
  *(undefined8 *)(lVar17 + 0x10025638) = 1;
  *(undefined4 *)(lVar17 + 0x10025640) = 0;
  *(undefined8 *)(lVar17 + 0x10025644) = 0;
  *(undefined8 *)(lVar17 + 0x1002564c) = 1;
  *(undefined4 *)(lVar17 + 0x10025654) = 0;
  *(undefined8 *)(lVar17 + 0x10025658) = 0;
  *(undefined8 *)(lVar17 + 0x10025660) = 1;
  *(undefined4 *)(lVar17 + 0x10025668) = 0;
  *(undefined8 *)(lVar17 + 0x1002566c) = 0;
  *(undefined8 *)(lVar17 + 0x10025674) = 1;
  *(undefined4 *)(lVar17 + 0x1002567c) = 0;
  *(undefined8 *)(lVar17 + 0x10025680) = 0;
  *(undefined8 *)(lVar17 + 0x10025688) = 1;
  *(undefined4 *)(lVar17 + 0x10025690) = 0;
  *(undefined8 *)(lVar17 + 0x10025694) = 0;
  *(undefined8 *)(lVar17 + 0x1002569c) = 1;
  *(undefined4 *)(lVar17 + 0x100256a4) = 0;
  *(undefined8 *)(lVar17 + 0x100256a8) = 0;
  *(undefined8 *)(lVar17 + 0x100256b0) = 0;
  *(undefined8 *)(lVar17 + 0x100256b8) = 1;
  *(undefined4 *)(lVar17 + 0x100256c0) = 0;
  *(undefined8 *)(lVar17 + 0x100256c4) = 0;
  *(undefined8 *)(lVar17 + 0x100256cc) = 1;
  *(undefined4 *)(lVar17 + 0x100256d4) = 0;
  *(undefined8 *)(lVar17 + 0x100256d8) = 0;
  *(undefined8 *)(lVar17 + 0x100256e0) = 1;
  *(undefined4 *)(lVar17 + 0x100256e8) = 0;
  *(undefined8 *)(lVar17 + 0x100256ec) = 0;
  *(undefined8 *)(lVar17 + 0x100256f4) = 1;
  *(undefined4 *)(lVar17 + 0x100256fc) = 0;
  *(undefined8 *)(lVar17 + 0x10025700) = 0;
  *(undefined8 *)(lVar17 + 0x10025708) = 1;
  *(undefined4 *)(lVar17 + 0x10025710) = 0;
  *(undefined8 *)(lVar17 + 0x10025714) = 0;
  *(undefined8 *)(lVar17 + 0x1002571c) = 1;
  *(undefined4 *)(lVar17 + 0x10025724) = 0;
  *(undefined8 *)(lVar17 + 0x10025728) = 0;
  *(undefined8 *)(lVar17 + 0x10025730) = 1;
  *(undefined4 *)(lVar17 + 0x10025738) = 0;
  *(undefined8 *)(lVar17 + 0x1002573c) = 0;
  *(undefined8 *)(lVar17 + 0x10025744) = 1;
  *(undefined4 *)(lVar17 + 0x1002574c) = 0;
  *(undefined8 *)(lVar17 + 0x10025750) = 0;
  *(undefined8 *)(lVar17 + 0x10025758) = 1;
  *(undefined4 *)(lVar17 + 0x10025760) = 0;
  *(undefined8 *)(lVar17 + 0x10025764) = 0;
  *(undefined8 *)(lVar17 + 0x1002576c) = 1;
  *(undefined4 *)(lVar17 + 0x10025774) = 0;
  *(undefined8 *)(lVar17 + 0x10025778) = 0;
  *(undefined8 *)(lVar17 + 0x10025780) = 1;
  *(undefined4 *)(lVar17 + 0x10025788) = 0;
  *(undefined8 *)(lVar17 + 0x1002578c) = 0;
  *(undefined8 *)(lVar17 + 0x10025794) = 1;
  *(undefined4 *)(lVar17 + 0x1002579c) = 0;
  *(undefined8 *)(lVar17 + 0x100257a0) = 0;
  *(undefined8 *)(lVar17 + 0x100257a8) = 1;
  *(undefined4 *)(lVar17 + 0x100257b0) = 0;
  *(undefined8 *)(lVar17 + 0x100257b4) = 0;
  *(undefined8 *)(lVar17 + 0x100257bc) = 1;
  *(undefined4 *)(lVar17 + 0x100257c4) = 0;
  *(undefined8 *)(lVar17 + 0x100257c8) = 0;
  *(undefined8 *)(lVar17 + 0x100257d0) = 1;
  *(undefined4 *)(lVar17 + 0x100257d8) = 0;
  *(undefined8 *)(lVar17 + 0x100257dc) = 0;
  *(undefined8 *)(lVar17 + 0x100257e4) = 1;
  *(undefined4 *)(lVar17 + 0x100257ec) = 0;
  *(undefined8 *)(lVar17 + 0x100257f0) = 0;
  *(undefined8 *)(lVar17 + 0x100257f8) = 1;
  *(undefined4 *)(lVar17 + 0x10025800) = 0;
  *(undefined8 *)(lVar17 + 0x10025804) = 0;
  *(undefined8 *)(lVar17 + 0x1002580c) = 1;
  *(undefined4 *)(lVar17 + 0x10025814) = 0;
  *(undefined8 *)(lVar17 + 0x10025818) = 0;
  *(undefined8 *)(lVar17 + 0x10025820) = 1;
  *(undefined4 *)(lVar17 + 0x10025828) = 0;
  *(undefined8 *)(lVar17 + 0x1002582c) = 0;
  *(undefined8 *)(lVar17 + 0x10025834) = 1;
  *(undefined4 *)(lVar17 + 0x1002583c) = 0;
  *(undefined8 *)(lVar17 + 0x10025840) = 0;
  *(undefined8 *)(lVar17 + 0x10025848) = 1;
  *(undefined4 *)(lVar17 + 0x10025850) = 0;
  *(undefined8 *)(lVar17 + 0x10025854) = 0;
  *(undefined8 *)(lVar17 + 0x1002585c) = 1;
  *(undefined4 *)(lVar17 + 0x10025864) = 0;
  *(undefined8 *)(lVar17 + 0x10025868) = 0;
  *(undefined8 *)(lVar17 + 0x10025870) = 1;
  *(undefined4 *)(lVar17 + 0x10025878) = 0;
  *(undefined8 *)(lVar17 + 0x1002587c) = 0;
  *(undefined8 *)(lVar17 + 0x10025884) = 1;
  *(undefined4 *)(lVar17 + 0x1002588c) = 0;
  *(undefined8 *)(lVar17 + 0x10025890) = 0;
  *(undefined8 *)(lVar17 + 0x10025898) = 1;
  *(undefined4 *)(lVar17 + 0x100258a0) = 0;
  *(undefined8 *)(lVar17 + 0x100258a4) = 0;
  *(undefined8 *)(lVar17 + 0x100258ac) = 1;
  *(undefined4 *)(lVar17 + 0x100258b4) = 0;
  *(undefined8 *)(lVar17 + 0x100258b8) = 0;
  *(undefined8 *)(lVar17 + 0x100258c0) = 1;
  *(undefined4 *)(lVar17 + 0x100258c8) = 0;
  *(undefined8 *)(lVar17 + 0x100258cc) = 0;
  *(undefined8 *)(lVar17 + 0x100258d4) = 1;
  *(undefined4 *)(lVar17 + 0x100258dc) = 0;
  *(undefined8 *)(lVar17 + 0x100258e0) = 0;
  *(undefined8 *)(lVar17 + 0x100258e8) = 1;
  *(undefined4 *)(lVar17 + 0x100258f0) = 0;
  *(undefined8 *)(lVar17 + 0x100258f4) = 0;
  *(undefined8 *)(lVar17 + 0x100258fc) = 1;
  *(undefined4 *)(lVar17 + 0x10025904) = 0;
  *(undefined8 *)(lVar17 + 0x10025908) = 0;
  *(undefined8 *)(lVar17 + 0x10025910) = 1;
  *(undefined4 *)(lVar17 + 0x10025918) = 0;
  *(undefined8 *)(lVar17 + 0x1002591c) = 0;
  *(undefined8 *)(lVar17 + 0x10025924) = 1;
  *(undefined4 *)(lVar17 + 0x1002592c) = 0;
  *(undefined8 *)(lVar17 + 0x10025930) = 0;
  *(undefined8 *)(lVar17 + 0x10025938) = 1;
  *(undefined4 *)(lVar17 + 0x10025940) = 0;
  *(undefined8 *)(lVar17 + 0x10025944) = 0;
  *(undefined8 *)(lVar17 + 0x1002594c) = 1;
  *(undefined4 *)(lVar17 + 0x10025954) = 0;
  *(undefined8 *)(lVar17 + 0x10025958) = 0;
  *(undefined8 *)(lVar17 + 0x10025960) = 1;
  *(undefined4 *)(lVar17 + 0x10025968) = 0;
  *(undefined8 *)(lVar17 + 0x1002596c) = 0;
  *(undefined8 *)(lVar17 + 0x10025974) = 1;
  *(undefined4 *)(lVar17 + 0x1002597c) = 0;
  *(undefined8 *)(lVar17 + 0x10025980) = 0;
  *(undefined8 *)(lVar17 + 0x10025988) = 1;
  *(undefined4 *)(lVar17 + 0x10025990) = 0;
  *(undefined8 *)(lVar17 + 0x10025994) = 0;
  *(undefined8 *)(lVar17 + 0x1002599c) = 1;
  *(undefined4 *)(lVar17 + 0x100259a4) = 0;
  *(undefined8 *)(lVar17 + 0x100259a8) = 0;
  *(undefined8 *)(lVar17 + 0x100259b0) = 1;
  *(undefined4 *)(lVar17 + 0x100259b8) = 0;
  *(undefined8 *)(lVar17 + 0x100259bc) = 0;
  *(undefined8 *)(lVar17 + 0x100259c4) = 1;
  *(undefined4 *)(lVar17 + 0x100259cc) = 0;
  *(undefined8 *)(lVar17 + 0x100259d0) = 0;
  *(undefined8 *)(lVar17 + 0x100259d8) = 1;
  *(undefined4 *)(lVar17 + 0x100259e0) = 0;
  *(undefined8 *)(lVar17 + 0x100259e4) = 0;
  *(undefined8 *)(lVar17 + 0x100259ec) = 1;
  *(undefined4 *)(lVar17 + 0x100259f4) = 0;
  *(undefined8 *)(lVar17 + 0x100259f8) = 0;
  *(undefined8 *)(lVar17 + 0x10025a00) = 1;
  *(undefined4 *)(lVar17 + 0x10025a08) = 0;
  *(undefined8 *)(lVar17 + 0x10025a0c) = 0;
  *(undefined8 *)(lVar17 + 0x10025a14) = 1;
  *(undefined4 *)(lVar17 + 0x10025a1c) = 0;
  *(undefined8 *)(lVar17 + 0x10025a20) = 0;
  *(undefined8 *)(lVar17 + 0x10025a28) = 1;
  *(undefined4 *)(lVar17 + 0x10025a30) = 0;
  *(undefined8 *)(lVar17 + 0x10025a34) = 0;
  *(undefined8 *)(lVar17 + 0x10025a3c) = 1;
  *(undefined4 *)(lVar17 + 0x10025a44) = 0;
  *(undefined8 *)(lVar17 + 0x10025a48) = 0;
  *(undefined8 *)(lVar17 + 0x10025a50) = 1;
  *(undefined4 *)(lVar17 + 0x10025a58) = 0;
  *(undefined8 *)(lVar17 + 0x10025a5c) = 0;
  *(undefined8 *)(lVar17 + 0x10025a64) = 1;
  *(undefined4 *)(lVar17 + 0x10025a6c) = 0;
  *(undefined8 *)(lVar17 + 0x10025a70) = 0;
  *(undefined8 *)(lVar17 + 0x10025a78) = 1;
  *(undefined4 *)(lVar17 + 0x10025a80) = 0;
  *(undefined8 *)(lVar17 + 0x10025a84) = 0;
  *(undefined8 *)(lVar17 + 0x10025a8c) = 1;
  *(undefined4 *)(lVar17 + 0x10025a94) = 0;
  *(undefined8 *)(lVar17 + 0x10025a98) = 0;
  *(undefined8 *)(lVar17 + 0x10025aa0) = 1;
  *(undefined4 *)(lVar17 + 0x10025aa8) = 0;
  *(undefined8 *)(lVar17 + 0x10025aac) = 0;
  *(undefined8 *)(lVar17 + 0x10025ab4) = 1;
  *(undefined4 *)(lVar17 + 0x10025abc) = 0;
  *(undefined8 *)(lVar17 + 0x10025ac0) = 0;
  *(undefined8 *)(lVar17 + 0x10025ac8) = 1;
  *(undefined4 *)(lVar17 + 0x10025ad0) = 0;
  *(undefined8 *)(lVar17 + 0x10025ad4) = 0;
  *(undefined8 *)(lVar17 + 0x10025adc) = 1;
  *(undefined4 *)(lVar17 + 0x10025ae4) = 0;
  *(undefined8 *)(lVar17 + 0x10025ae8) = 0;
  *(undefined8 *)(lVar17 + 0x10025af0) = 1;
  *(undefined4 *)(lVar17 + 0x10025af8) = 0;
  *(undefined8 *)(lVar17 + 0x10025afc) = 0;
  *(undefined8 *)(lVar17 + 0x10025b04) = 1;
  *(undefined4 *)(lVar17 + 0x10025b0c) = 0;
  *(undefined8 *)(lVar17 + 0x10025b10) = 0;
  *(undefined8 *)(lVar17 + 0x10025b18) = 1;
  *(undefined4 *)(lVar17 + 0x10025b20) = 0;
  *(undefined8 *)(lVar17 + 0x10025b24) = 0;
  *(undefined8 *)(lVar17 + 0x10025b2c) = 1;
  *(undefined4 *)(lVar17 + 0x10025b34) = 0;
  *(undefined8 *)(lVar17 + 0x10025b38) = 0;
  *(undefined8 *)(lVar17 + 0x10025b40) = 1;
  *(undefined4 *)(lVar17 + 0x10025b48) = 0;
  *(undefined8 *)(lVar17 + 0x10025b4c) = 0;
  *(undefined8 *)(lVar17 + 0x10025b54) = 1;
  *(undefined4 *)(lVar17 + 0x10025b5c) = 0;
  *(undefined8 *)(lVar17 + 0x10025b60) = 0;
  *(undefined8 *)(lVar17 + 0x10025b68) = 1;
  *(undefined4 *)(lVar17 + 0x10025b70) = 0;
  *(undefined8 *)(lVar17 + 0x10025b74) = 0;
  *(undefined8 *)(lVar17 + 0x10025b7c) = 1;
  *(undefined4 *)(lVar17 + 0x10025b84) = 0;
  *(undefined8 *)(lVar17 + 0x10025b88) = 0;
  *(undefined8 *)(lVar17 + 0x10025b90) = 1;
  *(undefined4 *)(lVar17 + 0x10025b98) = 0;
  *(undefined8 *)(lVar17 + 0x10025b9c) = 0;
  *(undefined8 *)(lVar17 + 0x10025ba4) = 1;
  *(undefined4 *)(lVar17 + 0x10025bac) = 0;
  *(undefined8 *)(lVar17 + 0x10025bb0) = 0;
  *(undefined8 *)(lVar17 + 0x10025bb8) = 0;
  *(undefined8 *)(lVar17 + 0x10025bc0) = 1;
  *(undefined4 *)(lVar17 + 0x10025bc8) = 0;
  *(undefined8 *)(lVar17 + 0x10025bcc) = 0;
  *(undefined8 *)(lVar17 + 0x10025bd4) = 1;
  *(undefined4 *)(lVar17 + 0x10025bdc) = 0;
  *(undefined8 *)(lVar17 + 0x10025be0) = 0;
  *(undefined8 *)(lVar17 + 0x10025be8) = 1;
  *(undefined4 *)(lVar17 + 0x10025bf0) = 0;
  *(undefined8 *)(lVar17 + 0x10025bf4) = 0;
  *(undefined8 *)(lVar17 + 0x10025bfc) = 1;
  *(undefined4 *)(lVar17 + 0x10025c04) = 0;
  *(undefined8 *)(lVar17 + 0x10025c08) = 0;
  *(undefined8 *)(lVar17 + 0x10025c10) = 1;
  *(undefined4 *)(lVar17 + 0x10025c18) = 0;
  *(undefined8 *)(lVar17 + 0x10025c1c) = 0;
  *(undefined8 *)(lVar17 + 0x10025c24) = 1;
  *(undefined4 *)(lVar17 + 0x10025c2c) = 0;
  *(undefined8 *)(lVar17 + 0x10025c30) = 0;
  *(undefined8 *)(lVar17 + 0x10025c38) = 1;
  *(undefined4 *)(lVar17 + 0x10025c40) = 0;
  *(undefined8 *)(lVar17 + 0x10025c44) = 0;
  *(undefined8 *)(lVar17 + 0x10025c4c) = 1;
  *(undefined4 *)(lVar17 + 0x10025c54) = 0;
  *(undefined8 *)(lVar17 + 0x10025c58) = 0;
  *(undefined8 *)(lVar17 + 0x10025c60) = 1;
  *(undefined4 *)(lVar17 + 0x10025c68) = 0;
  *(undefined8 *)(lVar17 + 0x10025c6c) = 0;
  *(undefined8 *)(lVar17 + 0x10025c74) = 1;
  *(undefined4 *)(lVar17 + 0x10025c7c) = 0;
  *(undefined8 *)(lVar17 + 0x10025c80) = 0;
  *(undefined8 *)(lVar17 + 0x10025c88) = 1;
  *(undefined4 *)(lVar17 + 0x10025c90) = 0;
  *(undefined8 *)(lVar17 + 0x10025c94) = 0;
  *(undefined8 *)(lVar17 + 0x10025c9c) = 1;
  *(undefined4 *)(lVar17 + 0x10025ca4) = 0;
  *(undefined8 *)(lVar17 + 0x10025ca8) = 0;
  *(undefined8 *)(lVar17 + 0x10025cb0) = 1;
  *(undefined4 *)(lVar17 + 0x10025cb8) = 0;
  *(undefined8 *)(lVar17 + 0x10025cbc) = 0;
  *(undefined8 *)(lVar17 + 0x10025cc4) = 1;
  *(undefined4 *)(lVar17 + 0x10025ccc) = 0;
  *(undefined8 *)(lVar17 + 0x10025cd0) = 0;
  *(undefined8 *)(lVar17 + 0x10025cd8) = 1;
  *(undefined4 *)(lVar17 + 0x10025ce0) = 0;
  *(undefined8 *)(lVar17 + 0x10025ce4) = 0;
  *(undefined8 *)(lVar17 + 0x10025cec) = 1;
  *(undefined4 *)(lVar17 + 0x10025cf4) = 0;
  *(undefined8 *)(lVar17 + 0x10025cf8) = 0;
  *(undefined8 *)(lVar17 + 0x10025d00) = 1;
  *(undefined4 *)(lVar17 + 0x10025d08) = 0;
  *(undefined8 *)(lVar17 + 0x10025d0c) = 0;
  *(undefined8 *)(lVar17 + 0x10025d14) = 1;
  *(undefined4 *)(lVar17 + 0x10025d1c) = 0;
  *(undefined8 *)(lVar17 + 0x10025d20) = 0;
  *(undefined8 *)(lVar17 + 0x10025d28) = 1;
  *(undefined4 *)(lVar17 + 0x10025d30) = 0;
  *(undefined8 *)(lVar17 + 0x10025d34) = 0;
  *(undefined8 *)(lVar17 + 0x10025d3c) = 1;
  *(undefined4 *)(lVar17 + 0x10025d44) = 0;
  *(undefined8 *)(lVar17 + 0x10025d48) = 0;
  *(undefined8 *)(lVar17 + 0x10025d50) = 1;
  *(undefined4 *)(lVar17 + 0x10025d58) = 0;
  *(undefined8 *)(lVar17 + 0x10025d5c) = 0;
  *(undefined8 *)(lVar17 + 0x10025d64) = 1;
  *(undefined4 *)(lVar17 + 0x10025d6c) = 0;
  *(undefined8 *)(lVar17 + 0x10025d70) = 0;
  *(undefined8 *)(lVar17 + 0x10025d78) = 1;
  *(undefined4 *)(lVar17 + 0x10025d80) = 0;
  *(undefined8 *)(lVar17 + 0x10025d84) = 0;
  *(undefined8 *)(lVar17 + 0x10025d8c) = 1;
  *(undefined4 *)(lVar17 + 0x10025d94) = 0;
  *(undefined8 *)(lVar17 + 0x10025d98) = 0;
  *(undefined8 *)(lVar17 + 0x10025da0) = 1;
  *(undefined4 *)(lVar17 + 0x10025da8) = 0;
  *(undefined8 *)(lVar17 + 0x10025dac) = 0;
  *(undefined8 *)(lVar17 + 0x10025db4) = 1;
  *(undefined4 *)(lVar17 + 0x10025dbc) = 0;
  *(undefined8 *)(lVar17 + 0x10025dc0) = 0;
  *(undefined8 *)(lVar17 + 0x10025dc8) = 1;
  *(undefined4 *)(lVar17 + 0x10025dd0) = 0;
  *(undefined8 *)(lVar17 + 0x10025dd4) = 0;
  *(undefined8 *)(lVar17 + 0x10025ddc) = 1;
  *(undefined4 *)(lVar17 + 0x10025de4) = 0;
  *(undefined8 *)(lVar17 + 0x10025de8) = 0;
  *(undefined8 *)(lVar17 + 0x10025df0) = 1;
  *(undefined4 *)(lVar17 + 0x10025df8) = 0;
  *(undefined8 *)(lVar17 + 0x10025dfc) = 0;
  *(undefined8 *)(lVar17 + 0x10025e04) = 1;
  *(undefined4 *)(lVar17 + 0x10025e0c) = 0;
  *(undefined8 *)(lVar17 + 0x10025e10) = 0;
  *(undefined8 *)(lVar17 + 0x10025e18) = 1;
  *(undefined4 *)(lVar17 + 0x10025e20) = 0;
  *(undefined8 *)(lVar17 + 0x10025e24) = 0;
  *(undefined8 *)(lVar17 + 0x10025e2c) = 1;
  *(undefined4 *)(lVar17 + 0x10025e34) = 0;
  *(undefined8 *)(lVar17 + 0x10025e38) = 0;
  *(undefined8 *)(lVar17 + 0x10025e40) = 1;
  *(undefined4 *)(lVar17 + 0x10025e48) = 0;
  *(undefined8 *)(lVar17 + 0x10025e4c) = 0;
  *(undefined8 *)(lVar17 + 0x10025e54) = 1;
  *(undefined4 *)(lVar17 + 0x10025e5c) = 0;
  *(undefined8 *)(lVar17 + 0x10025e60) = 0;
  *(undefined8 *)(lVar17 + 0x10025e68) = 1;
  *(undefined4 *)(lVar17 + 0x10025e70) = 0;
  *(undefined8 *)(lVar17 + 0x10025e74) = 0;
  *(undefined8 *)(lVar17 + 0x10025e7c) = 1;
  *(undefined4 *)(lVar17 + 0x10025e84) = 0;
  *(undefined8 *)(lVar17 + 0x10025e88) = 0;
  *(undefined8 *)(lVar17 + 0x10025e90) = 1;
  *(undefined4 *)(lVar17 + 0x10025e98) = 0;
  *(undefined8 *)(lVar17 + 0x10025e9c) = 0;
  *(undefined8 *)(lVar17 + 0x10025ea4) = 1;
  *(undefined4 *)(lVar17 + 0x10025eac) = 0;
  *(undefined8 *)(lVar17 + 0x10025eb0) = 0;
  *(undefined8 *)(lVar17 + 0x10025eb8) = 1;
  *(undefined4 *)(lVar17 + 0x10025ec0) = 0;
  *(undefined8 *)(lVar17 + 0x10025ec4) = 0;
  *(undefined8 *)(lVar17 + 0x10025ecc) = 1;
  *(undefined4 *)(lVar17 + 0x10025ed4) = 0;
  *(undefined8 *)(lVar17 + 0x10025ed8) = 0;
  *(undefined8 *)(lVar17 + 0x10025ee0) = 1;
  *(undefined4 *)(lVar17 + 0x10025ee8) = 0;
  *(undefined8 *)(lVar17 + 0x10025eec) = 0;
  *(undefined8 *)(lVar17 + 0x10025ef4) = 1;
  *(undefined4 *)(lVar17 + 0x10025efc) = 0;
  *(undefined8 *)(lVar17 + 0x10025f00) = 0;
  *(undefined8 *)(lVar17 + 0x10025f08) = 1;
  *(undefined4 *)(lVar17 + 0x10025f10) = 0;
  *(undefined8 *)(lVar17 + 0x10025f14) = 0;
  *(undefined8 *)(lVar17 + 0x10025f1c) = 1;
  *(undefined4 *)(lVar17 + 0x10025f24) = 0;
  *(undefined8 *)(lVar17 + 0x10025f28) = 0;
  *(undefined8 *)(lVar17 + 0x10025f30) = 1;
  *(undefined4 *)(lVar17 + 0x10025f38) = 0;
  *(undefined8 *)(lVar17 + 0x10025f3c) = 0;
  *(undefined8 *)(lVar17 + 0x10025f44) = 1;
  *(undefined4 *)(lVar17 + 0x10025f4c) = 0;
  *(undefined8 *)(lVar17 + 0x10025f50) = 0;
  *(undefined8 *)(lVar17 + 0x10025f58) = 1;
  *(undefined4 *)(lVar17 + 0x10025f60) = 0;
  *(undefined8 *)(lVar17 + 0x10025f64) = 0;
  *(undefined8 *)(lVar17 + 0x10025f6c) = 1;
  *(undefined4 *)(lVar17 + 0x10025f74) = 0;
  *(undefined8 *)(lVar17 + 0x10025f78) = 0;
  *(undefined8 *)(lVar17 + 0x10025f80) = 1;
  *(undefined4 *)(lVar17 + 0x10025f88) = 0;
  *(undefined8 *)(lVar17 + 0x10025f8c) = 0;
  *(undefined8 *)(lVar17 + 0x10025f94) = 1;
  *(undefined4 *)(lVar17 + 0x10025f9c) = 0;
  *(undefined8 *)(lVar17 + 0x10025fa0) = 0;
  *(undefined8 *)(lVar17 + 0x10025fa8) = 1;
  *(undefined4 *)(lVar17 + 0x10025fb0) = 0;
  *(undefined8 *)(lVar17 + 0x10025fb4) = 0;
  *(undefined8 *)(lVar17 + 0x10025fbc) = 1;
  *(undefined4 *)(lVar17 + 0x10025fc4) = 0;
  *(undefined8 *)(lVar17 + 0x10025fc8) = 0;
  *(undefined8 *)(lVar17 + 0x10025fd0) = 1;
  *(undefined4 *)(lVar17 + 0x10025fd8) = 0;
  *(undefined8 *)(lVar17 + 0x10025fdc) = 0;
  *(undefined8 *)(lVar17 + 0x10025fe4) = 1;
  *(undefined4 *)(lVar17 + 0x10025fec) = 0;
  *(undefined8 *)(lVar17 + 0x10025ff0) = 0;
  *(undefined8 *)(lVar17 + 0x10025ff8) = 1;
  *(undefined4 *)(lVar17 + 0x10026000) = 0;
  *(undefined8 *)(lVar17 + 0x10026004) = 0;
  *(undefined8 *)(lVar17 + 0x1002600c) = 1;
  *(undefined4 *)(lVar17 + 0x10026014) = 0;
  *(undefined8 *)(lVar17 + 0x10026018) = 0;
  *(undefined8 *)(lVar17 + 0x10026020) = 1;
  *(undefined4 *)(lVar17 + 0x10026028) = 0;
  *(undefined8 *)(lVar17 + 0x1002602c) = 0;
  *(undefined8 *)(lVar17 + 0x10026034) = 1;
  *(undefined4 *)(lVar17 + 0x1002603c) = 0;
  *(undefined8 *)(lVar17 + 0x10026040) = 0;
  *(undefined8 *)(lVar17 + 0x10026048) = 1;
  *(undefined4 *)(lVar17 + 0x10026050) = 0;
  *(undefined8 *)(lVar17 + 0x10026054) = 0;
  *(undefined8 *)(lVar17 + 0x1002605c) = 1;
  *(undefined4 *)(lVar17 + 0x10026064) = 0;
  *(undefined8 *)(lVar17 + 0x10026068) = 0;
  *(undefined8 *)(lVar17 + 0x10026070) = 1;
  *(undefined4 *)(lVar17 + 0x10026078) = 0;
  *(undefined8 *)(lVar17 + 0x1002607c) = 0;
  *(undefined8 *)(lVar17 + 0x10026084) = 1;
  *(undefined4 *)(lVar17 + 0x1002608c) = 0;
  *(undefined8 *)(lVar17 + 0x10026090) = 0;
  *(undefined8 *)(lVar17 + 0x10026098) = 1;
  *(undefined4 *)(lVar17 + 0x100260a0) = 0;
  *(undefined8 *)(lVar17 + 0x100260a4) = 0;
  *(undefined8 *)(lVar17 + 0x100260ac) = 1;
  *(undefined4 *)(lVar17 + 0x100260b4) = 0;
  *(undefined8 *)(lVar17 + 0x100260b8) = 0;
  *(undefined8 *)(lVar17 + 0x100260c0) = 0;
  *(undefined8 *)(lVar17 + 0x100260c8) = 1;
  *(undefined4 *)(lVar17 + 0x100260d0) = 0;
  *(undefined8 *)(lVar17 + 0x100260d4) = 0;
  *(undefined8 *)(lVar17 + 0x100260dc) = 1;
  *(undefined4 *)(lVar17 + 0x100260e4) = 0;
  *(undefined8 *)(lVar17 + 0x100260e8) = 0;
  *(undefined8 *)(lVar17 + 0x100260f0) = 1;
  *(undefined4 *)(lVar17 + 0x100260f8) = 0;
  *(undefined8 *)(lVar17 + 0x100260fc) = 0;
  *(undefined8 *)(lVar17 + 0x10026104) = 1;
  *(undefined4 *)(lVar17 + 0x1002610c) = 0;
  *(undefined8 *)(lVar17 + 0x10026110) = 0;
  *(undefined8 *)(lVar17 + 0x10026118) = 1;
  *(undefined4 *)(lVar17 + 0x10026120) = 0;
  *(undefined8 *)(lVar17 + 0x10026124) = 0;
  *(undefined8 *)(lVar17 + 0x1002612c) = 1;
  *(undefined4 *)(lVar17 + 0x10026134) = 0;
  *(undefined8 *)(lVar17 + 0x10026138) = 0;
  *(undefined8 *)(lVar17 + 0x10026140) = 1;
  *(undefined4 *)(lVar17 + 0x10026148) = 0;
  *(undefined8 *)(lVar17 + 0x1002614c) = 0;
  *(undefined8 *)(lVar17 + 0x10026154) = 1;
  *(undefined4 *)(lVar17 + 0x1002615c) = 0;
  *(undefined8 *)(lVar17 + 0x10026160) = 0;
  *(undefined8 *)(lVar17 + 0x10026168) = 1;
  *(undefined4 *)(lVar17 + 0x10026170) = 0;
  *(undefined8 *)(lVar17 + 0x10026174) = 0;
  *(undefined8 *)(lVar17 + 0x1002617c) = 1;
  *(undefined4 *)(lVar17 + 0x10026184) = 0;
  *(undefined8 *)(lVar17 + 0x10026188) = 0;
  *(undefined8 *)(lVar17 + 0x10026190) = 1;
  *(undefined4 *)(lVar17 + 0x10026198) = 0;
  *(undefined8 *)(lVar17 + 0x1002619c) = 0;
  *(undefined8 *)(lVar17 + 0x100261a4) = 1;
  *(undefined4 *)(lVar17 + 0x100261ac) = 0;
  *(undefined8 *)(lVar17 + 0x100261b0) = 0;
  *(undefined8 *)(lVar17 + 0x100261b8) = 1;
  *(undefined4 *)(lVar17 + 0x100261c0) = 0;
  *(undefined8 *)(lVar17 + 0x100261c4) = 0;
  *(undefined8 *)(lVar17 + 0x100261cc) = 1;
  *(undefined4 *)(lVar17 + 0x100261d4) = 0;
  *(undefined8 *)(lVar17 + 0x100261d8) = 0;
  *(undefined8 *)(lVar17 + 0x100261e0) = 1;
  *(undefined4 *)(lVar17 + 0x100261e8) = 0;
  *(undefined8 *)(lVar17 + 0x100261ec) = 0;
  *(undefined8 *)(lVar17 + 0x100261f4) = 1;
  *(undefined4 *)(lVar17 + 0x100261fc) = 0;
  *(undefined8 *)(lVar17 + 0x10026200) = 0;
  *(undefined8 *)(lVar17 + 0x10026208) = 1;
  *(undefined4 *)(lVar17 + 0x10026210) = 0;
  *(undefined8 *)(lVar17 + 0x10026214) = 0;
  *(undefined8 *)(lVar17 + 0x1002621c) = 1;
  *(undefined4 *)(lVar17 + 0x10026224) = 0;
  *(undefined8 *)(lVar17 + 0x10026228) = 0;
  *(undefined8 *)(lVar17 + 0x10026230) = 1;
  *(undefined4 *)(lVar17 + 0x10026238) = 0;
  *(undefined8 *)(lVar17 + 0x1002623c) = 0;
  *(undefined8 *)(lVar17 + 0x10026244) = 1;
  *(undefined4 *)(lVar17 + 0x1002624c) = 0;
  *(undefined8 *)(lVar17 + 0x10026250) = 0;
  *(undefined8 *)(lVar17 + 0x10026258) = 1;
  *(undefined4 *)(lVar17 + 0x10026260) = 0;
  *(undefined8 *)(lVar17 + 0x10026264) = 0;
  *(undefined8 *)(lVar17 + 0x1002626c) = 1;
  *(undefined4 *)(lVar17 + 0x10026274) = 0;
  *(undefined8 *)(lVar17 + 0x10026278) = 0;
  *(undefined8 *)(lVar17 + 0x10026280) = 1;
  *(undefined4 *)(lVar17 + 0x10026288) = 0;
  *(undefined8 *)(lVar17 + 0x1002628c) = 0;
  *(undefined8 *)(lVar17 + 0x10026294) = 1;
  *(undefined4 *)(lVar17 + 0x1002629c) = 0;
  *(undefined8 *)(lVar17 + 0x100262a0) = 0;
  *(undefined8 *)(lVar17 + 0x100262a8) = 1;
  *(undefined4 *)(lVar17 + 0x100262b0) = 0;
  *(undefined8 *)(lVar17 + 0x100262b4) = 0;
  *(undefined8 *)(lVar17 + 0x100262bc) = 1;
  *(undefined4 *)(lVar17 + 0x100262c4) = 0;
  *(undefined8 *)(lVar17 + 0x100262c8) = 0;
  *(undefined8 *)(lVar17 + 0x100262d0) = 1;
  *(undefined4 *)(lVar17 + 0x100262d8) = 0;
  *(undefined8 *)(lVar17 + 0x100262dc) = 0;
  *(undefined8 *)(lVar17 + 0x100262e4) = 1;
  *(undefined4 *)(lVar17 + 0x100262ec) = 0;
  *(undefined8 *)(lVar17 + 0x100262f0) = 0;
  *(undefined8 *)(lVar17 + 0x100262f8) = 1;
  *(undefined4 *)(lVar17 + 0x10026300) = 0;
  *(undefined8 *)(lVar17 + 0x10026304) = 0;
  *(undefined8 *)(lVar17 + 0x1002630c) = 1;
  *(undefined4 *)(lVar17 + 0x10026314) = 0;
  *(undefined8 *)(lVar17 + 0x10026318) = 0;
  *(undefined8 *)(lVar17 + 0x10026320) = 1;
  *(undefined4 *)(lVar17 + 0x10026328) = 0;
  *(undefined8 *)(lVar17 + 0x1002632c) = 0;
  *(undefined8 *)(lVar17 + 0x10026334) = 1;
  *(undefined4 *)(lVar17 + 0x1002633c) = 0;
  *(undefined8 *)(lVar17 + 0x10026340) = 0;
  *(undefined8 *)(lVar17 + 0x10026348) = 1;
  *(undefined4 *)(lVar17 + 0x10026350) = 0;
  *(undefined8 *)(lVar17 + 0x10026354) = 0;
  *(undefined8 *)(lVar17 + 0x1002635c) = 1;
  *(undefined4 *)(lVar17 + 0x10026364) = 0;
  *(undefined8 *)(lVar17 + 0x10026368) = 0;
  *(undefined8 *)(lVar17 + 0x10026370) = 1;
  *(undefined4 *)(lVar17 + 0x10026378) = 0;
  *(undefined8 *)(lVar17 + 0x1002637c) = 0;
  *(undefined8 *)(lVar17 + 0x10026384) = 1;
  *(undefined4 *)(lVar17 + 0x1002638c) = 0;
  *(undefined8 *)(lVar17 + 0x10026390) = 0;
  *(undefined8 *)(lVar17 + 0x10026398) = 1;
  *(undefined4 *)(lVar17 + 0x100263a0) = 0;
  *(undefined8 *)(lVar17 + 0x100263a4) = 0;
  *(undefined8 *)(lVar17 + 0x100263ac) = 1;
  *(undefined4 *)(lVar17 + 0x100263b4) = 0;
  *(undefined8 *)(lVar17 + 0x100263b8) = 0;
  *(undefined8 *)(lVar17 + 0x100263c0) = 1;
  *(undefined4 *)(lVar17 + 0x100263c8) = 0;
  *(undefined8 *)(lVar17 + 0x100263cc) = 0;
  *(undefined8 *)(lVar17 + 0x100263d4) = 1;
  *(undefined4 *)(lVar17 + 0x100263dc) = 0;
  *(undefined8 *)(lVar17 + 0x100263e0) = 0;
  *(undefined8 *)(lVar17 + 0x100263e8) = 1;
  *(undefined4 *)(lVar17 + 0x100263f0) = 0;
  *(undefined8 *)(lVar17 + 0x100263f4) = 0;
  *(undefined8 *)(lVar17 + 0x100263fc) = 1;
  *(undefined4 *)(lVar17 + 0x10026404) = 0;
  *(undefined8 *)(lVar17 + 0x10026408) = 0;
  *(undefined8 *)(lVar17 + 0x10026410) = 1;
  *(undefined4 *)(lVar17 + 0x10026418) = 0;
  *(undefined8 *)(lVar17 + 0x1002641c) = 0;
  *(undefined8 *)(lVar17 + 0x10026424) = 1;
  *(undefined4 *)(lVar17 + 0x1002642c) = 0;
  *(undefined8 *)(lVar17 + 0x10026430) = 0;
  *(undefined8 *)(lVar17 + 0x10026438) = 1;
  *(undefined4 *)(lVar17 + 0x10026440) = 0;
  *(undefined8 *)(lVar17 + 0x10026444) = 0;
  *(undefined8 *)(lVar17 + 0x1002644c) = 1;
  *(undefined4 *)(lVar17 + 0x10026454) = 0;
  *(undefined8 *)(lVar17 + 0x10026458) = 0;
  *(undefined8 *)(lVar17 + 0x10026460) = 1;
  *(undefined4 *)(lVar17 + 0x10026468) = 0;
  *(undefined8 *)(lVar17 + 0x1002646c) = 0;
  *(undefined8 *)(lVar17 + 0x10026474) = 1;
  *(undefined4 *)(lVar17 + 0x1002647c) = 0;
  *(undefined8 *)(lVar17 + 0x10026480) = 0;
  *(undefined8 *)(lVar17 + 0x10026488) = 1;
  *(undefined4 *)(lVar17 + 0x10026490) = 0;
  *(undefined8 *)(lVar17 + 0x10026494) = 0;
  *(undefined8 *)(lVar17 + 0x1002649c) = 1;
  *(undefined4 *)(lVar17 + 0x100264a4) = 0;
  *(undefined8 *)(lVar17 + 0x100264a8) = 0;
  *(undefined8 *)(lVar17 + 0x100264b0) = 1;
  *(undefined4 *)(lVar17 + 0x100264b8) = 0;
  *(undefined8 *)(lVar17 + 0x100264bc) = 0;
  *(undefined8 *)(lVar17 + 0x100264c4) = 1;
  *(undefined4 *)(lVar17 + 0x100264cc) = 0;
  *(undefined8 *)(lVar17 + 0x100264d0) = 0;
  *(undefined8 *)(lVar17 + 0x100264d8) = 1;
  *(undefined4 *)(lVar17 + 0x100264e0) = 0;
  *(undefined8 *)(lVar17 + 0x100264e4) = 0;
  *(undefined8 *)(lVar17 + 0x100264ec) = 1;
  *(undefined4 *)(lVar17 + 0x100264f4) = 0;
  *(undefined8 *)(lVar17 + 0x100264f8) = 0;
  *(undefined8 *)(lVar17 + 0x10026500) = 1;
  *(undefined4 *)(lVar17 + 0x10026508) = 0;
  *(undefined8 *)(lVar17 + 0x1002650c) = 0;
  *(undefined8 *)(lVar17 + 0x10026514) = 1;
  *(undefined4 *)(lVar17 + 0x1002651c) = 0;
  *(undefined8 *)(lVar17 + 0x10026520) = 0;
  *(undefined8 *)(lVar17 + 0x10026528) = 1;
  *(undefined4 *)(lVar17 + 0x10026530) = 0;
  *(undefined8 *)(lVar17 + 0x10026534) = 0;
  *(undefined8 *)(lVar17 + 0x1002653c) = 1;
  *(undefined4 *)(lVar17 + 0x10026544) = 0;
  *(undefined8 *)(lVar17 + 0x10026548) = 0;
  *(undefined8 *)(lVar17 + 0x10026550) = 1;
  *(undefined4 *)(lVar17 + 0x10026558) = 0;
  *(undefined8 *)(lVar17 + 0x1002655c) = 0;
  *(undefined8 *)(lVar17 + 0x10026564) = 1;
  *(undefined4 *)(lVar17 + 0x1002656c) = 0;
  *(undefined8 *)(lVar17 + 0x10026570) = 0;
  *(undefined8 *)(lVar17 + 0x10026578) = 1;
  *(undefined4 *)(lVar17 + 0x10026580) = 0;
  *(undefined8 *)(lVar17 + 0x10026584) = 0;
  *(undefined8 *)(lVar17 + 0x1002658c) = 1;
  *(undefined4 *)(lVar17 + 0x10026594) = 0;
  *(undefined8 *)(lVar17 + 0x10026598) = 0;
  *(undefined8 *)(lVar17 + 0x100265a0) = 1;
  *(undefined4 *)(lVar17 + 0x100265a8) = 0;
  *(undefined8 *)(lVar17 + 0x100265ac) = 0;
  *(undefined8 *)(lVar17 + 0x100265b4) = 1;
  *(undefined4 *)(lVar17 + 0x100265bc) = 0;
  *(undefined8 *)(lVar17 + 0x100265c0) = 0;
  *(undefined8 *)(lVar17 + 0x100265c8) = 0;
  *(undefined8 *)(lVar17 + 0x100265d0) = 1;
  *(undefined4 *)(lVar17 + 0x100265d8) = 0;
  *(undefined8 *)(lVar17 + 0x100265dc) = 0;
  *(undefined8 *)(lVar17 + 0x100265e4) = 1;
  *(undefined4 *)(lVar17 + 0x100265ec) = 0;
  *(undefined8 *)(lVar17 + 0x100265f0) = 0;
  *(undefined8 *)(lVar17 + 0x100265f8) = 1;
  *(undefined4 *)(lVar17 + 0x10026600) = 0;
  *(undefined8 *)(lVar17 + 0x10026604) = 0;
  *(undefined8 *)(lVar17 + 0x1002660c) = 1;
  *(undefined4 *)(lVar17 + 0x10026614) = 0;
  *(undefined8 *)(lVar17 + 0x10026618) = 0;
  *(undefined8 *)(lVar17 + 0x10026620) = 1;
  *(undefined4 *)(lVar17 + 0x10026628) = 0;
  *(undefined8 *)(lVar17 + 0x1002662c) = 0;
  *(undefined8 *)(lVar17 + 0x10026634) = 1;
  *(undefined4 *)(lVar17 + 0x1002663c) = 0;
  *(undefined8 *)(lVar17 + 0x10026640) = 0;
  *(undefined8 *)(lVar17 + 0x10026648) = 1;
  *(undefined4 *)(lVar17 + 0x10026650) = 0;
  *(undefined8 *)(lVar17 + 0x10026654) = 0;
  *(undefined8 *)(lVar17 + 0x1002665c) = 1;
  *(undefined4 *)(lVar17 + 0x10026664) = 0;
  *(undefined8 *)(lVar17 + 0x10026668) = 0;
  *(undefined8 *)(lVar17 + 0x10026670) = 1;
  *(undefined4 *)(lVar17 + 0x10026678) = 0;
  *(undefined8 *)(lVar17 + 0x1002667c) = 0;
  *(undefined8 *)(lVar17 + 0x10026684) = 1;
  *(undefined4 *)(lVar17 + 0x1002668c) = 0;
  *(undefined8 *)(lVar17 + 0x10026690) = 0;
  *(undefined8 *)(lVar17 + 0x10026698) = 1;
  *(undefined4 *)(lVar17 + 0x100266a0) = 0;
  *(undefined8 *)(lVar17 + 0x100266a4) = 0;
  *(undefined8 *)(lVar17 + 0x100266ac) = 1;
  *(undefined4 *)(lVar17 + 0x100266b4) = 0;
  *(undefined8 *)(lVar17 + 0x100266b8) = 0;
  *(undefined8 *)(lVar17 + 0x100266c0) = 1;
  *(undefined4 *)(lVar17 + 0x100266c8) = 0;
  *(undefined8 *)(lVar17 + 0x100266cc) = 0;
  *(undefined8 *)(lVar17 + 0x100266d4) = 1;
  *(undefined4 *)(lVar17 + 0x100266dc) = 0;
  *(undefined8 *)(lVar17 + 0x100266e0) = 0;
  *(undefined8 *)(lVar17 + 0x100266e8) = 1;
  *(undefined4 *)(lVar17 + 0x100266f0) = 0;
  *(undefined8 *)(lVar17 + 0x100266f4) = 0;
  *(undefined8 *)(lVar17 + 0x100266fc) = 1;
  *(undefined4 *)(lVar17 + 0x10026704) = 0;
  *(undefined8 *)(lVar17 + 0x10026708) = 0;
  *(undefined8 *)(lVar17 + 0x10026710) = 1;
  *(undefined4 *)(lVar17 + 0x10026718) = 0;
  *(undefined8 *)(lVar17 + 0x1002671c) = 0;
  *(undefined8 *)(lVar17 + 0x10026724) = 1;
  *(undefined4 *)(lVar17 + 0x1002672c) = 0;
  *(undefined8 *)(lVar17 + 0x10026730) = 0;
  *(undefined8 *)(lVar17 + 0x10026738) = 1;
  *(undefined4 *)(lVar17 + 0x10026740) = 0;
  *(undefined8 *)(lVar17 + 0x10026744) = 0;
  *(undefined8 *)(lVar17 + 0x1002674c) = 1;
  *(undefined4 *)(lVar17 + 0x10026754) = 0;
  *(undefined8 *)(lVar17 + 0x10026758) = 0;
  *(undefined8 *)(lVar17 + 0x10026760) = 1;
  *(undefined4 *)(lVar17 + 0x10026768) = 0;
  *(undefined8 *)(lVar17 + 0x1002676c) = 0;
  *(undefined8 *)(lVar17 + 0x10026774) = 1;
  *(undefined4 *)(lVar17 + 0x1002677c) = 0;
  *(undefined8 *)(lVar17 + 0x10026780) = 0;
  *(undefined8 *)(lVar17 + 0x10026788) = 1;
  *(undefined4 *)(lVar17 + 0x10026790) = 0;
  *(undefined8 *)(lVar17 + 0x10026794) = 0;
  *(undefined8 *)(lVar17 + 0x1002679c) = 1;
  *(undefined4 *)(lVar17 + 0x100267a4) = 0;
  *(undefined8 *)(lVar17 + 0x100267a8) = 0;
  *(undefined8 *)(lVar17 + 0x100267b0) = 1;
  *(undefined4 *)(lVar17 + 0x100267b8) = 0;
  *(undefined8 *)(lVar17 + 0x100267bc) = 0;
  *(undefined8 *)(lVar17 + 0x100267c4) = 1;
  *(undefined4 *)(lVar17 + 0x100267cc) = 0;
  *(undefined8 *)(lVar17 + 0x100267d0) = 0;
  *(undefined8 *)(lVar17 + 0x100267d8) = 1;
  *(undefined4 *)(lVar17 + 0x100267e0) = 0;
  *(undefined8 *)(lVar17 + 0x100267e4) = 0;
  *(undefined8 *)(lVar17 + 0x100267ec) = 1;
  *(undefined4 *)(lVar17 + 0x100267f4) = 0;
  *(undefined8 *)(lVar17 + 0x100267f8) = 0;
  *(undefined8 *)(lVar17 + 0x10026800) = 1;
  *(undefined4 *)(lVar17 + 0x10026808) = 0;
  *(undefined8 *)(lVar17 + 0x1002680c) = 0;
  *(undefined8 *)(lVar17 + 0x10026814) = 1;
  *(undefined4 *)(lVar17 + 0x1002681c) = 0;
  *(undefined8 *)(lVar17 + 0x10026820) = 0;
  *(undefined8 *)(lVar17 + 0x10026828) = 1;
  *(undefined4 *)(lVar17 + 0x10026830) = 0;
  *(undefined8 *)(lVar17 + 0x10026834) = 0;
  *(undefined8 *)(lVar17 + 0x1002683c) = 1;
  *(undefined4 *)(lVar17 + 0x10026844) = 0;
  *(undefined8 *)(lVar17 + 0x10026848) = 0;
  *(undefined8 *)(lVar17 + 0x10026850) = 1;
  *(undefined4 *)(lVar17 + 0x10026858) = 0;
  *(undefined8 *)(lVar17 + 0x1002685c) = 0;
  *(undefined8 *)(lVar17 + 0x10026864) = 1;
  *(undefined4 *)(lVar17 + 0x1002686c) = 0;
  *(undefined8 *)(lVar17 + 0x10026870) = 0;
  *(undefined8 *)(lVar17 + 0x10026878) = 1;
  *(undefined4 *)(lVar17 + 0x10026880) = 0;
  *(undefined8 *)(lVar17 + 0x10026884) = 0;
  *(undefined8 *)(lVar17 + 0x1002688c) = 1;
  *(undefined4 *)(lVar17 + 0x10026894) = 0;
  *(undefined8 *)(lVar17 + 0x10026898) = 0;
  *(undefined8 *)(lVar17 + 0x100268a0) = 1;
  *(undefined4 *)(lVar17 + 0x100268a8) = 0;
  *(undefined8 *)(lVar17 + 0x100268ac) = 0;
  *(undefined8 *)(lVar17 + 0x100268b4) = 1;
  *(undefined4 *)(lVar17 + 0x100268bc) = 0;
  *(undefined8 *)(lVar17 + 0x100268c0) = 0;
  *(undefined8 *)(lVar17 + 0x100268c8) = 1;
  *(undefined4 *)(lVar17 + 0x100268d0) = 0;
  *(undefined8 *)(lVar17 + 0x100268d4) = 0;
  *(undefined8 *)(lVar17 + 0x100268dc) = 1;
  *(undefined4 *)(lVar17 + 0x100268e4) = 0;
  *(undefined8 *)(lVar17 + 0x100268e8) = 0;
  *(undefined8 *)(lVar17 + 0x100268f0) = 1;
  *(undefined4 *)(lVar17 + 0x100268f8) = 0;
  *(undefined8 *)(lVar17 + 0x100268fc) = 0;
  *(undefined8 *)(lVar17 + 0x10026904) = 1;
  *(undefined4 *)(lVar17 + 0x1002690c) = 0;
  *(undefined8 *)(lVar17 + 0x10026910) = 0;
  *(undefined8 *)(lVar17 + 0x10026918) = 1;
  *(undefined4 *)(lVar17 + 0x10026920) = 0;
  *(undefined8 *)(lVar17 + 0x10026924) = 0;
  *(undefined8 *)(lVar17 + 0x1002692c) = 1;
  *(undefined4 *)(lVar17 + 0x10026934) = 0;
  *(undefined8 *)(lVar17 + 0x10026938) = 0;
  *(undefined8 *)(lVar17 + 0x10026940) = 1;
  *(undefined4 *)(lVar17 + 0x10026948) = 0;
  *(undefined8 *)(lVar17 + 0x1002694c) = 0;
  *(undefined8 *)(lVar17 + 0x10026954) = 1;
  *(undefined4 *)(lVar17 + 0x1002695c) = 0;
  *(undefined8 *)(lVar17 + 0x10026960) = 0;
  *(undefined8 *)(lVar17 + 0x10026968) = 1;
  *(undefined4 *)(lVar17 + 0x10026970) = 0;
  *(undefined8 *)(lVar17 + 0x10026974) = 0;
  *(undefined8 *)(lVar17 + 0x1002697c) = 1;
  *(undefined4 *)(lVar17 + 0x10026984) = 0;
  *(undefined8 *)(lVar17 + 0x10026988) = 0;
  *(undefined8 *)(lVar17 + 0x10026990) = 1;
  *(undefined4 *)(lVar17 + 0x10026998) = 0;
  *(undefined8 *)(lVar17 + 0x1002699c) = 0;
  *(undefined8 *)(lVar17 + 0x100269a4) = 1;
  *(undefined4 *)(lVar17 + 0x100269ac) = 0;
  *(undefined8 *)(lVar17 + 0x100269b0) = 0;
  *(undefined8 *)(lVar17 + 0x100269b8) = 1;
  *(undefined4 *)(lVar17 + 0x100269c0) = 0;
  *(undefined8 *)(lVar17 + 0x100269c4) = 0;
  *(undefined8 *)(lVar17 + 0x100269cc) = 1;
  *(undefined4 *)(lVar17 + 0x100269d4) = 0;
  *(undefined8 *)(lVar17 + 0x100269d8) = 0;
  *(undefined8 *)(lVar17 + 0x100269e0) = 1;
  *(undefined4 *)(lVar17 + 0x100269e8) = 0;
  *(undefined8 *)(lVar17 + 0x100269ec) = 0;
  *(undefined8 *)(lVar17 + 0x100269f4) = 1;
  *(undefined4 *)(lVar17 + 0x100269fc) = 0;
  *(undefined8 *)(lVar17 + 0x10026a00) = 0;
  *(undefined8 *)(lVar17 + 0x10026a08) = 1;
  *(undefined4 *)(lVar17 + 0x10026a10) = 0;
  *(undefined8 *)(lVar17 + 0x10026a14) = 0;
  *(undefined8 *)(lVar17 + 0x10026a1c) = 1;
  *(undefined4 *)(lVar17 + 0x10026a24) = 0;
  *(undefined8 *)(lVar17 + 0x10026a28) = 0;
  *(undefined8 *)(lVar17 + 0x10026a30) = 1;
  *(undefined4 *)(lVar17 + 0x10026a38) = 0;
  *(undefined8 *)(lVar17 + 0x10026a3c) = 0;
  *(undefined8 *)(lVar17 + 0x10026a44) = 1;
  *(undefined4 *)(lVar17 + 0x10026a4c) = 0;
  *(undefined8 *)(lVar17 + 0x10026a50) = 0;
  *(undefined8 *)(lVar17 + 0x10026a58) = 1;
  *(undefined4 *)(lVar17 + 0x10026a60) = 0;
  *(undefined8 *)(lVar17 + 0x10026a64) = 0;
  *(undefined8 *)(lVar17 + 0x10026a6c) = 1;
  *(undefined4 *)(lVar17 + 0x10026a74) = 0;
  *(undefined8 *)(lVar17 + 0x10026a78) = 0;
  *(undefined8 *)(lVar17 + 0x10026a80) = 1;
  *(undefined4 *)(lVar17 + 0x10026a88) = 0;
  *(undefined8 *)(lVar17 + 0x10026a8c) = 0;
  *(undefined8 *)(lVar17 + 0x10026a94) = 1;
  *(undefined4 *)(lVar17 + 0x10026a9c) = 0;
  *(undefined8 *)(lVar17 + 0x10026aa0) = 0;
  *(undefined8 *)(lVar17 + 0x10026aa8) = 1;
  *(undefined4 *)(lVar17 + 0x10026ab0) = 0;
  *(undefined8 *)(lVar17 + 0x10026ab4) = 0;
  *(undefined8 *)(lVar17 + 0x10026abc) = 1;
  *(undefined4 *)(lVar17 + 0x10026ac4) = 0;
  *(undefined8 *)(lVar17 + 0x10026ac8) = 0;
  *(undefined8 *)(lVar17 + 0x10026ad0) = 0;
  *(undefined8 *)(lVar17 + 0x10026ad8) = 1;
  *(undefined4 *)(lVar17 + 0x10026ae0) = 0;
  *(undefined8 *)(lVar17 + 0x10026ae4) = 0;
  *(undefined8 *)(lVar17 + 0x10026aec) = 1;
  *(undefined4 *)(lVar17 + 0x10026af4) = 0;
  *(undefined8 *)(lVar17 + 0x10026af8) = 0;
  *(undefined8 *)(lVar17 + 0x10026b00) = 1;
  *(undefined4 *)(lVar17 + 0x10026b08) = 0;
  *(undefined8 *)(lVar17 + 0x10026b0c) = 0;
  *(undefined8 *)(lVar17 + 0x10026b14) = 1;
  *(undefined4 *)(lVar17 + 0x10026b1c) = 0;
  *(undefined8 *)(lVar17 + 0x10026b20) = 0;
  *(undefined8 *)(lVar17 + 0x10026b28) = 1;
  *(undefined4 *)(lVar17 + 0x10026b30) = 0;
  *(undefined8 *)(lVar17 + 0x10026b34) = 0;
  *(undefined8 *)(lVar17 + 0x10026b3c) = 1;
  *(undefined4 *)(lVar17 + 0x10026b44) = 0;
  *(undefined8 *)(lVar17 + 0x10026b48) = 0;
  *(undefined8 *)(lVar17 + 0x10026b50) = 1;
  *(undefined4 *)(lVar17 + 0x10026b58) = 0;
  *(undefined8 *)(lVar17 + 0x10026b5c) = 0;
  *(undefined8 *)(lVar17 + 0x10026b64) = 1;
  *(undefined4 *)(lVar17 + 0x10026b6c) = 0;
  *(undefined8 *)(lVar17 + 0x10026b70) = 0;
  *(undefined8 *)(lVar17 + 0x10026b78) = 1;
  *(undefined4 *)(lVar17 + 0x10026b80) = 0;
  *(undefined8 *)(lVar17 + 0x10026b84) = 0;
  *(undefined8 *)(lVar17 + 0x10026b8c) = 1;
  *(undefined4 *)(lVar17 + 0x10026b94) = 0;
  *(undefined8 *)(lVar17 + 0x10026b98) = 0;
  *(undefined8 *)(lVar17 + 0x10026ba0) = 1;
  *(undefined4 *)(lVar17 + 0x10026ba8) = 0;
  *(undefined8 *)(lVar17 + 0x10026bac) = 0;
  *(undefined8 *)(lVar17 + 0x10026bb4) = 1;
  *(undefined4 *)(lVar17 + 0x10026bbc) = 0;
  *(undefined8 *)(lVar17 + 0x10026bc0) = 0;
  *(undefined8 *)(lVar17 + 0x10026bc8) = 1;
  *(undefined4 *)(lVar17 + 0x10026bd0) = 0;
  *(undefined8 *)(lVar17 + 0x10026bd4) = 0;
  *(undefined8 *)(lVar17 + 0x10026bdc) = 1;
  *(undefined4 *)(lVar17 + 0x10026be4) = 0;
  *(undefined8 *)(lVar17 + 0x10026be8) = 0;
  *(undefined8 *)(lVar17 + 0x10026bf0) = 1;
  *(undefined4 *)(lVar17 + 0x10026bf8) = 0;
  *(undefined8 *)(lVar17 + 0x10026bfc) = 0;
  *(undefined8 *)(lVar17 + 0x10026c04) = 1;
  *(undefined4 *)(lVar17 + 0x10026c0c) = 0;
  *(undefined8 *)(lVar17 + 0x10026c10) = 0;
  *(undefined8 *)(lVar17 + 0x10026c18) = 1;
  *(undefined4 *)(lVar17 + 0x10026c20) = 0;
  *(undefined8 *)(lVar17 + 0x10026c24) = 0;
  *(undefined8 *)(lVar17 + 0x10026c2c) = 1;
  *(undefined4 *)(lVar17 + 0x10026c34) = 0;
  *(undefined8 *)(lVar17 + 0x10026c38) = 0;
  *(undefined8 *)(lVar17 + 0x10026c40) = 1;
  *(undefined4 *)(lVar17 + 0x10026c48) = 0;
  *(undefined8 *)(lVar17 + 0x10026c4c) = 0;
  *(undefined8 *)(lVar17 + 0x10026c54) = 1;
  *(undefined4 *)(lVar17 + 0x10026c5c) = 0;
  *(undefined8 *)(lVar17 + 0x10026c60) = 0;
  *(undefined8 *)(lVar17 + 0x10026c68) = 1;
  *(undefined4 *)(lVar17 + 0x10026c70) = 0;
  *(undefined8 *)(lVar17 + 0x10026c74) = 0;
  *(undefined8 *)(lVar17 + 0x10026c7c) = 1;
  *(undefined4 *)(lVar17 + 0x10026c84) = 0;
  *(undefined8 *)(lVar17 + 0x10026c88) = 0;
  *(undefined8 *)(lVar17 + 0x10026c90) = 1;
  *(undefined4 *)(lVar17 + 0x10026c98) = 0;
  *(undefined8 *)(lVar17 + 0x10026c9c) = 0;
  *(undefined8 *)(lVar17 + 0x10026ca4) = 1;
  *(undefined4 *)(lVar17 + 0x10026cac) = 0;
  *(undefined8 *)(lVar17 + 0x10026cb0) = 0;
  *(undefined8 *)(lVar17 + 0x10026cb8) = 1;
  *(undefined4 *)(lVar17 + 0x10026cc0) = 0;
  *(undefined8 *)(lVar17 + 0x10026cc4) = 0;
  *(undefined8 *)(lVar17 + 0x10026ccc) = 1;
  *(undefined4 *)(lVar17 + 0x10026cd4) = 0;
  *(undefined8 *)(lVar17 + 0x10026cd8) = 0;
  *(undefined8 *)(lVar17 + 0x10026ce0) = 1;
  *(undefined4 *)(lVar17 + 0x10026ce8) = 0;
  *(undefined8 *)(lVar17 + 0x10026cec) = 0;
  *(undefined8 *)(lVar17 + 0x10026cf4) = 1;
  *(undefined4 *)(lVar17 + 0x10026cfc) = 0;
  *(undefined8 *)(lVar17 + 0x10026d00) = 0;
  *(undefined8 *)(lVar17 + 0x10026d08) = 1;
  *(undefined4 *)(lVar17 + 0x10026d10) = 0;
  *(undefined8 *)(lVar17 + 0x10026d14) = 0;
  *(undefined8 *)(lVar17 + 0x10026d1c) = 1;
  *(undefined4 *)(lVar17 + 0x10026d24) = 0;
  *(undefined8 *)(lVar17 + 0x10026d28) = 0;
  *(undefined8 *)(lVar17 + 0x10026d30) = 1;
  *(undefined4 *)(lVar17 + 0x10026d38) = 0;
  *(undefined8 *)(lVar17 + 0x10026d3c) = 0;
  *(undefined8 *)(lVar17 + 0x10026d44) = 1;
  *(undefined4 *)(lVar17 + 0x10026d4c) = 0;
  *(undefined8 *)(lVar17 + 0x10026d50) = 0;
  *(undefined8 *)(lVar17 + 0x10026d58) = 1;
  *(undefined4 *)(lVar17 + 0x10026d60) = 0;
  *(undefined8 *)(lVar17 + 0x10026d64) = 0;
  *(undefined8 *)(lVar17 + 0x10026d6c) = 1;
  *(undefined4 *)(lVar17 + 0x10026d74) = 0;
  *(undefined8 *)(lVar17 + 0x10026d78) = 0;
  *(undefined8 *)(lVar17 + 0x10026d80) = 1;
  *(undefined4 *)(lVar17 + 0x10026d88) = 0;
  *(undefined8 *)(lVar17 + 0x10026d8c) = 0;
  *(undefined8 *)(lVar17 + 0x10026d94) = 1;
  *(undefined4 *)(lVar17 + 0x10026d9c) = 0;
  *(undefined8 *)(lVar17 + 0x10026da0) = 0;
  *(undefined8 *)(lVar17 + 0x10026da8) = 1;
  *(undefined4 *)(lVar17 + 0x10026db0) = 0;
  *(undefined8 *)(lVar17 + 0x10026db4) = 0;
  *(undefined8 *)(lVar17 + 0x10026dbc) = 1;
  *(undefined4 *)(lVar17 + 0x10026dc4) = 0;
  *(undefined8 *)(lVar17 + 0x10026dc8) = 0;
  *(undefined8 *)(lVar17 + 0x10026dd0) = 1;
  *(undefined4 *)(lVar17 + 0x10026dd8) = 0;
  *(undefined8 *)(lVar17 + 0x10026ddc) = 0;
  *(undefined8 *)(lVar17 + 0x10026de4) = 1;
  *(undefined4 *)(lVar17 + 0x10026dec) = 0;
  *(undefined8 *)(lVar17 + 0x10026df0) = 0;
  *(undefined8 *)(lVar17 + 0x10026df8) = 1;
  *(undefined4 *)(lVar17 + 0x10026e00) = 0;
  *(undefined8 *)(lVar17 + 0x10026e04) = 0;
  *(undefined8 *)(lVar17 + 0x10026e0c) = 1;
  *(undefined4 *)(lVar17 + 0x10026e14) = 0;
  *(undefined8 *)(lVar17 + 0x10026e18) = 0;
  *(undefined8 *)(lVar17 + 0x10026e20) = 1;
  *(undefined4 *)(lVar17 + 0x10026e28) = 0;
  *(undefined8 *)(lVar17 + 0x10026e2c) = 0;
  *(undefined8 *)(lVar17 + 0x10026e34) = 1;
  *(undefined4 *)(lVar17 + 0x10026e3c) = 0;
  *(undefined8 *)(lVar17 + 0x10026e40) = 0;
  *(undefined8 *)(lVar17 + 0x10026e48) = 1;
  *(undefined4 *)(lVar17 + 0x10026e50) = 0;
  *(undefined8 *)(lVar17 + 0x10026e54) = 0;
  *(undefined8 *)(lVar17 + 0x10026e5c) = 1;
  *(undefined4 *)(lVar17 + 0x10026e64) = 0;
  *(undefined8 *)(lVar17 + 0x10026e68) = 0;
  *(undefined8 *)(lVar17 + 0x10026e70) = 1;
  *(undefined4 *)(lVar17 + 0x10026e78) = 0;
  *(undefined8 *)(lVar17 + 0x10026e7c) = 0;
  *(undefined8 *)(lVar17 + 0x10026e84) = 1;
  *(undefined4 *)(lVar17 + 0x10026e8c) = 0;
  *(undefined8 *)(lVar17 + 0x10026e90) = 0;
  *(undefined8 *)(lVar17 + 0x10026e98) = 1;
  *(undefined4 *)(lVar17 + 0x10026ea0) = 0;
  *(undefined8 *)(lVar17 + 0x10026ea4) = 0;
  *(undefined8 *)(lVar17 + 0x10026eac) = 1;
  *(undefined4 *)(lVar17 + 0x10026eb4) = 0;
  *(undefined8 *)(lVar17 + 0x10026eb8) = 0;
  *(undefined8 *)(lVar17 + 0x10026ec0) = 1;
  *(undefined4 *)(lVar17 + 0x10026ec8) = 0;
  *(undefined8 *)(lVar17 + 0x10026ecc) = 0;
  *(undefined8 *)(lVar17 + 0x10026ed4) = 1;
  *(undefined4 *)(lVar17 + 0x10026edc) = 0;
  *(undefined8 *)(lVar17 + 0x10026ee0) = 0;
  *(undefined8 *)(lVar17 + 0x10026ee8) = 1;
  *(undefined4 *)(lVar17 + 0x10026ef0) = 0;
  *(undefined8 *)(lVar17 + 0x10026ef4) = 0;
  *(undefined8 *)(lVar17 + 0x10026efc) = 1;
  *(undefined4 *)(lVar17 + 0x10026f04) = 0;
  *(undefined8 *)(lVar17 + 0x10026f08) = 0;
  *(undefined8 *)(lVar17 + 0x10026f10) = 1;
  *(undefined4 *)(lVar17 + 0x10026f18) = 0;
  *(undefined8 *)(lVar17 + 0x10026f1c) = 0;
  *(undefined8 *)(lVar17 + 0x10026f24) = 1;
  *(undefined4 *)(lVar17 + 0x10026f2c) = 0;
  *(undefined8 *)(lVar17 + 0x10026f30) = 0;
  *(undefined8 *)(lVar17 + 0x10026f38) = 1;
  *(undefined4 *)(lVar17 + 0x10026f40) = 0;
  *(undefined8 *)(lVar17 + 0x10026f44) = 0;
  *(undefined8 *)(lVar17 + 0x10026f4c) = 1;
  *(undefined4 *)(lVar17 + 0x10026f54) = 0;
  *(undefined8 *)(lVar17 + 0x10026f58) = 0;
  *(undefined8 *)(lVar17 + 0x10026f60) = 1;
  *(undefined4 *)(lVar17 + 0x10026f68) = 0;
  *(undefined8 *)(lVar17 + 0x10026f6c) = 0;
  *(undefined8 *)(lVar17 + 0x10026f74) = 1;
  *(undefined4 *)(lVar17 + 0x10026f7c) = 0;
  *(undefined8 *)(lVar17 + 0x10026f80) = 0;
  *(undefined8 *)(lVar17 + 0x10026f88) = 1;
  *(undefined4 *)(lVar17 + 0x10026f90) = 0;
  *(undefined8 *)(lVar17 + 0x10026f94) = 0;
  *(undefined8 *)(lVar17 + 0x10026f9c) = 1;
  *(undefined4 *)(lVar17 + 0x10026fa4) = 0;
  *(undefined8 *)(lVar17 + 0x10026fa8) = 0;
  *(undefined8 *)(lVar17 + 0x10026fb0) = 1;
  *(undefined4 *)(lVar17 + 0x10026fb8) = 0;
  *(undefined8 *)(lVar17 + 0x10026fbc) = 0;
  *(undefined8 *)(lVar17 + 0x10026fc4) = 1;
  *(undefined4 *)(lVar17 + 0x10026fcc) = 0;
  *(undefined8 *)(lVar17 + 0x10027018) = 0;
  *(undefined8 *)(lVar17 + 0x10027020) = 0;
  *(undefined8 *)(lVar17 + 0x10027028) = 0;
  *(undefined8 *)(lVar17 + 0x10027030) = 0;
  *(undefined8 *)(lVar17 + 0x10026ff8) = 0;
  *(undefined8 *)(lVar17 + 0x10027000) = 0;
  *(undefined8 *)(lVar17 + 0x10027008) = 0;
  *(undefined8 *)(lVar17 + 0x10027010) = 0;
  local_608._0_12_ = ZEXT812(0);
  local_608._12_4_ = 0;
  *(undefined1 (*) [16])(lVar17 + 0x10026fd0) = local_608;
  *(undefined1 (*) [16])(lVar17 + 0x10026fdd) = local_608;
  *(undefined4 *)(lVar17 + 0x10027038) = 0xffffffff;
  *(undefined4 *)(lVar17 + 0x10026ff0) = 2;
  *(undefined1 *)(lVar17 + 0x10027224) = 0;
  *(undefined8 *)(lVar17 + 0x1002703c) = 0;
  *(undefined8 *)(lVar17 + 0x10027044) = 0;
  *(undefined8 *)(lVar17 + 0x1002704c) = 0;
  *(undefined8 *)(lVar17 + 0x10027054) = 0;
  *(undefined8 *)(lVar17 + 0x1002705c) = 0;
  *(undefined8 *)(lVar17 + 0x10027064) = 0;
  *(undefined8 *)(lVar17 + 0x1002706c) = 0;
  *(undefined8 *)(lVar17 + 0x10027074) = 0;
  *(undefined8 *)(lVar17 + 0x1002707c) = 0;
  *(undefined8 *)(lVar17 + 0x10027084) = 0;
  *(undefined8 *)(lVar17 + 0x1002708c) = 0;
  *(undefined8 *)(lVar17 + 0x10027094) = 0;
  *(undefined8 *)(lVar17 + 0x1002709c) = 0;
  *(undefined8 *)(lVar17 + 0x100270a4) = 0;
  *(undefined8 *)(lVar17 + 0x100270ac) = 0;
  *(undefined8 *)(lVar17 + 0x100270b4) = 0;
  *(undefined8 *)(lVar17 + 0x100270bc) = 0;
  *(undefined8 *)(lVar17 + 0x100270c4) = 0;
  *(undefined8 *)(lVar17 + 0x100270cc) = 0;
  *(undefined8 *)(lVar17 + 0x100270d4) = 0;
  *(undefined8 *)(lVar17 + 0x100270dc) = 0;
  *(undefined8 *)(lVar17 + 0x100270e4) = 0;
  *(undefined8 *)(lVar17 + 0x100270ec) = 0;
  *(undefined8 *)(lVar17 + 0x100270f4) = 0;
  *(undefined8 *)(lVar17 + 0x100270fc) = 0;
  *(undefined8 *)(lVar17 + 0x10027104) = 0;
  *(undefined8 *)(lVar17 + 0x1002710c) = 0;
  *(undefined8 *)(lVar17 + 0x10027114) = 0;
  *(undefined8 *)(lVar17 + 0x1002711c) = 0;
  *(undefined8 *)(lVar17 + 0x10027124) = 0;
  *(undefined8 *)(lVar17 + 0x1002712c) = 0;
  *(undefined8 *)(lVar17 + 0x10027134) = 0;
  *(undefined8 *)(lVar17 + 0x1002713c) = 0;
  *(undefined8 *)(lVar17 + 0x10027144) = 0;
  *(undefined8 *)(lVar17 + 0x1002714c) = 0;
  *(undefined8 *)(lVar17 + 0x10027154) = 0;
  *(undefined8 *)(lVar17 + 0x1002715c) = 0;
  *(undefined8 *)(lVar17 + 0x10027164) = 0;
  *(undefined8 *)(lVar17 + 0x1002716c) = 0;
  *(undefined8 *)(lVar17 + 0x10027174) = 0;
  *(undefined8 *)(lVar17 + 0x1002717c) = 0;
  *(undefined8 *)(lVar17 + 0x10027184) = 0;
  *(undefined8 *)(lVar17 + 0x1002718c) = 0;
  *(undefined8 *)(lVar17 + 0x10027194) = 0;
  *(undefined8 *)(lVar17 + 0x1002719c) = 0;
  *(undefined8 *)(lVar17 + 0x100271a4) = 0;
  *(undefined8 *)(lVar17 + 0x100271ac) = 0;
  *(undefined8 *)(lVar17 + 0x100271b4) = 0;
  *(undefined8 *)(lVar17 + 0x100271bc) = 0;
  *(undefined8 *)(lVar17 + 0x100271c4) = 0;
  *(undefined8 *)(lVar17 + 0x100271cc) = 0;
  *(undefined8 *)(lVar17 + 0x100271d4) = 0;
  *(undefined8 *)(lVar17 + 0x100271dc) = 0;
  *(undefined8 *)(lVar17 + 0x100271e4) = 0;
  *(undefined8 *)(lVar17 + 0x100271ec) = 0;
  *(undefined8 *)(lVar17 + 0x100271f4) = 0;
  *(undefined8 *)(lVar17 + 0x100271fc) = 0;
  *(undefined8 *)(lVar17 + 0x10027204) = 0;
  *(undefined8 *)(lVar17 + 0x1002720c) = 0;
  *(undefined8 *)(lVar17 + 0x10027214) = 0;
  *(undefined8 *)(lVar17 + 0x1002721b) = 0;
  *(undefined4 *)(lVar17 + 0x10027226) = 0xffff;
  *(undefined1 *)(lVar17 + 0x1002722a) = 0;
  *(undefined1 (*) [16])(lVar17 + 0x1002722c) = auVar21;
  *(undefined8 *)(lVar17 + 0x1002723c) = 0;
  *(undefined8 *)(lVar17 + 0x10027244) = 0;
  *(undefined8 *)(lVar17 + 0x1002724c) = 0;
  *(undefined8 *)(lVar17 + 0x10027254) = 0;
  *(undefined4 *)(lVar17 + 0x1002725c) = 0;
  *(undefined2 *)(lVar17 + 0x10027260) = 1;
  local_150 = lVar17 + 0x10027268;
  *(undefined1 (*) [16])(lVar17 + 0x10027268) = local_608;
  *(undefined8 *)(lVar17 + 0x10027278) = 0;
  *(undefined8 *)(lVar17 + 0x10027280) = 0xf;
  local_100 = (undefined8 *)(lVar17 + 0x100272c8);
  *(undefined1 (*) [16])(lVar17 + 0x10027293) = local_608;
  *(undefined1 (*) [16])(lVar17 + 0x10027288) = local_608;
  *(undefined1 *)(lVar17 + 0x100272ac) = 0;
  *(undefined8 *)(lVar17 + 0x100272a4) = 0;
  *(undefined8 *)(lVar17 + 0x100272d0) = 0;
  *(undefined8 *)(lVar17 + 0x100272d8) = 0;
  *(undefined8 *)(lVar17 + 0x100272e0) = 0;
  *(undefined8 *)(lVar17 + 0x100272e8) = 0;
  *(undefined8 *)(lVar17 + 0x100272b0) = 0;
  *(undefined8 *)(lVar17 + 0x100272b8) = 0;
  *(undefined8 *)(lVar17 + 0x100272c0) = 0;
  *(undefined8 *)(lVar17 + 0x100272c8) = 0;
  *(undefined4 *)(lVar17 + 0x100272f0) = 0;
  auVar25 = _DAT_1804f7380;
  *(undefined1 (*) [32])(lVar17 + 0x100272f4) = _DAT_1804f7380;
  *(undefined8 *)(lVar17 + 0x10027314) = 0;
  *(undefined2 *)(lVar17 + 0x1002731c) = 1;
  auVar28._8_4_ = 0xbf800000;
  auVar28._0_8_ = 0xbf800000bf800000;
  auVar28._12_4_ = 0xbf800000;
  *(undefined1 (*) [16])(lVar17 + 0x10027320) = auVar28;
  *(undefined1 *)(lVar17 + 0x10027338) = 0;
  local_118 = (longlong *)(lVar17 + 0x10027b48);
  *(undefined1 (*) [16])(lVar17 + 0x10027b40) = local_608;
  *(undefined4 *)(lVar17 + 0x10027b50) = 0xffffffff;
  *(undefined1 *)(lVar17 + 0x10027b54) = 0;
  *(undefined1 *)(lVar17 + 0x10027b58) = 0;
  *(undefined1 (*) [16])(lVar17 + 0x10027b6d) = local_608;
  *(undefined1 (*) [16])(lVar17 + 0x10027b60) = local_608;
  *(undefined4 *)(lVar17 + 0x10027b80) = 0x3f800000;
  *(undefined2 *)(lVar17 + 0x10027b84) = 0xff00;
  *(undefined1 (*) [16])(lVar17 + 0x10027b94) = local_608;
  *(undefined1 (*) [16])(lVar17 + 0x10027b88) = local_608;
  *(undefined4 *)(lVar17 + 0x10027ba4) = 1;
  *(undefined1 (*) [16])(lVar17 + 0x10027ba8) = local_608;
  auVar21 = vpcmpeqd_avx(auVar25._0_16_,auVar25._0_16_);
  *(undefined1 (*) [16])(lVar17 + 0x10027bb8) = auVar21;
  *(undefined4 *)(lVar17 + 0x10027bc8) = 0xffffffff;
  *(undefined1 (*) [16])(lVar17 + 0x10027bcc) = local_608;
  *(undefined8 *)(lVar17 + 0x10027bd9) = 0;
  *(undefined4 *)(lVar17 + 0x10027be1) = 0xff0024;
  local_148 = lVar17 + 0x10027be8;
  local_5f8 = 0;
  local_5f0 = 7;
  auVar30 = ZEXT1664(auVar30._0_16_);
  auVar32 = ZEXT1664(auVar28);
  auVar26 = ZEXT1664(local_608);
  FUN_180125220(local_148,local_608);
  *(undefined1 *)(local_a8 + 0x1007eb10) = 0;
  lVar17 = local_a8 + 0x1007eb18;
  local_5e8 = auVar26._0_16_;
  local_5d8 = 0;
  local_5d0 = 7;
  FUN_18012b790(lVar17,local_5e8);
  lVar14 = local_a8;
  local_210 = (undefined8 *)(local_a8 + 0x10027248);
  local_130 = (undefined8 *)(local_a8 + 0x10027288);
  local_138 = (uintptr_t *)(local_a8 + 0x100272a8);
  *(undefined4 *)(local_a8 + 0x10087eb8) = 0x1000000;
  *(undefined8 *)(local_a8 + 0x10087ec8) = 0;
  *(undefined4 *)(local_a8 + 0x10087ed0) = 0;
  *(undefined8 *)(local_a8 + 0x10087ee0) = 0;
  *(undefined8 *)(local_a8 + 0x10087ee8) = 0;
  *(undefined8 *)(local_a8 + 0x10087ef0) = 0;
  *(undefined8 *)(local_a8 + 0x10087ef8) = 0;
  *(undefined8 *)(local_a8 + 0x10087f00) = 0;
  *(undefined8 *)(local_a8 + 0x10087f08) = 0;
  *(undefined8 *)(local_a8 + 0x10087f10) = 0;
  *(undefined8 *)(local_a8 + 0x10087f18) = 0;
  *(undefined8 *)(local_a8 + 0x10087ebc) = 0;
  *(undefined1 *)(local_a8 + 0x10087ec4) = 0;
  *(undefined4 *)(local_a8 + 0x10087f20) = 0xffffffff;
  *(undefined4 *)(local_a8 + 0x10087ed8) = 2;
  *(undefined8 *)(local_a8 + 0x10087f24) = 0x200000000;
  *(undefined8 *)(local_a8 + 0x10087f30) = 0;
  *(undefined8 *)(local_a8 + 0x10087f38) = 0;
  *(undefined8 *)(local_a8 + 0x10087f40) = 0;
  *(undefined8 *)(local_a8 + 0x10087f48) = 0;
  *(undefined8 *)(local_a8 + 0x10087f50) = 0;
  *(undefined8 *)(local_a8 + 0x10087f58) = 0;
  *(undefined8 *)(local_a8 + 0x10087f60) = 0;
  *(undefined8 *)(local_a8 + 0x10087f68) = 0;
  *(undefined8 *)(local_a8 + 0x10087f70) = 0xffffffff;
  *(undefined8 *)(local_a8 + 0x10087f80) = 0;
  *(undefined8 *)(local_a8 + 0x10087f88) = 0;
  *(undefined8 *)(local_a8 + 0x10087f90) = 0;
  *(undefined8 *)(local_a8 + 0x10087f98) = 0;
  *(undefined8 *)(local_a8 + 0x10087fa0) = 0;
  *(undefined8 *)(local_a8 + 0x10087fa8) = 0;
  *(undefined8 *)(local_a8 + 0x10087fb0) = 0;
  *(undefined8 *)(local_a8 + 0x10087fb8) = 0;
  *(undefined8 *)(local_a8 + 0x10087fc0) = 0xffffffff;
  *(undefined4 *)(local_a8 + 0x10087f78) = 2;
  *(undefined8 *)(local_a8 + 0x10087fd0) = 0;
  *(undefined8 *)(local_a8 + 0x10087fd8) = 0;
  *(undefined8 *)(local_a8 + 0x10087fe0) = 0;
  *(undefined8 *)(local_a8 + 0x10087fe8) = 0;
  *(undefined8 *)(local_a8 + 0x10087ff0) = 0;
  *(undefined8 *)(local_a8 + 0x10087ff8) = 0;
  *(undefined8 *)(local_a8 + 0x10088000) = 0;
  *(undefined8 *)(local_a8 + 0x10088008) = 0;
  *(undefined8 *)(local_a8 + 0x10088010) = 0xffffffff;
  *(undefined4 *)(local_a8 + 0x10087fc8) = 2;
  *(undefined8 *)(local_a8 + 0x10088020) = 0;
  *(undefined8 *)(local_a8 + 0x10088028) = 0;
  *(undefined8 *)(local_a8 + 0x10088030) = 0;
  *(undefined8 *)(local_a8 + 0x10088038) = 0;
  *(undefined8 *)(local_a8 + 0x10088040) = 0;
  *(undefined8 *)(local_a8 + 0x10088048) = 0;
  *(undefined8 *)(local_a8 + 0x10088050) = 0;
  *(undefined8 *)(local_a8 + 0x10088058) = 0;
  *(undefined4 *)(local_a8 + 0x10088060) = 0xffffffff;
  *(undefined4 *)(local_a8 + 0x10088018) = 2;
  *(undefined8 *)(local_a8 + 0x10088064) = 0x200000000;
  *(undefined8 *)(local_a8 + 0x10088070) = 0;
  *(undefined8 *)(local_a8 + 0x10088078) = 0;
  *(undefined8 *)(local_a8 + 0x10088080) = 0;
  *(undefined8 *)(local_a8 + 0x10088088) = 0;
  *(undefined8 *)(local_a8 + 0x10088090) = 0;
  *(undefined8 *)(local_a8 + 0x10088098) = 0;
  *(undefined8 *)(local_a8 + 0x100880a0) = 0;
  *(undefined8 *)(local_a8 + 0x100880a8) = 0;
  *(undefined4 *)(local_a8 + 0x100880b0) = 0xffffffff;
  *(undefined8 *)(local_a8 + 0x100880b4) = 0x200000000;
  *(undefined8 *)(local_a8 + 0x100880c0) = 0;
  *(undefined8 *)(local_a8 + 0x100880c8) = 0;
  *(undefined8 *)(local_a8 + 0x100880d0) = 0;
  *(undefined8 *)(local_a8 + 0x100880d8) = 0;
  *(undefined8 *)(local_a8 + 0x100880e0) = 0;
  *(undefined8 *)(local_a8 + 0x100880e8) = 0;
  *(undefined8 *)(local_a8 + 0x100880f0) = 0;
  *(undefined8 *)(local_a8 + 0x100880f8) = 0;
  *(undefined8 *)(local_a8 + 0x10088100) = 0xffffffff;
  *(undefined8 *)(local_a8 + 0x10088110) = 0;
  *(undefined8 *)(local_a8 + 0x10088118) = 0;
  *(undefined8 *)(local_a8 + 0x10088120) = 0;
  *(undefined8 *)(local_a8 + 0x10088128) = 0;
  *(undefined8 *)(local_a8 + 0x10088130) = 0;
  *(undefined8 *)(local_a8 + 0x10088138) = 0;
  *(undefined8 *)(local_a8 + 0x10088140) = 0;
  *(undefined8 *)(local_a8 + 0x10088148) = 0;
  *(undefined8 *)(local_a8 + 0x10088150) = 0xffffffff;
  *(undefined4 *)(local_a8 + 0x10088108) = 2;
  *(undefined8 *)(local_a8 + 0x10088160) = 0;
  *(undefined8 *)(local_a8 + 0x10088168) = 0;
  *(undefined8 *)(local_a8 + 0x10088170) = 0;
  *(undefined8 *)(local_a8 + 0x10088178) = 0;
  *(undefined8 *)(local_a8 + 0x10088180) = 0;
  *(undefined8 *)(local_a8 + 0x10088188) = 0;
  *(undefined8 *)(local_a8 + 0x10088190) = 0;
  *(undefined8 *)(local_a8 + 0x10088198) = 0;
  *(undefined8 *)(local_a8 + 0x100881a0) = 0xffffffff;
  *(undefined4 *)(local_a8 + 0x10088158) = 2;
  *(undefined8 *)(local_a8 + 0x100881b0) = 0;
  *(undefined8 *)(local_a8 + 0x100881b8) = 0;
  *(undefined8 *)(local_a8 + 0x100881c0) = 0;
  *(undefined8 *)(local_a8 + 0x100881c8) = 0;
  *(undefined8 *)(local_a8 + 0x100881d0) = 0;
  *(undefined8 *)(local_a8 + 0x100881d8) = 0;
  *(undefined8 *)(local_a8 + 0x100881e0) = 0;
  *(undefined8 *)(local_a8 + 0x100881e8) = 0;
  *(undefined8 *)(local_a8 + 0x100881f0) = 0xffffffff;
  *(undefined4 *)(local_a8 + 0x100881a8) = 2;
  *(undefined8 *)(local_a8 + 0x10088200) = 0;
  *(undefined8 *)(local_a8 + 0x10088208) = 0;
  *(undefined8 *)(local_a8 + 0x10088210) = 0;
  *(undefined8 *)(local_a8 + 0x10088218) = 0;
  *(undefined8 *)(local_a8 + 0x10088220) = 0;
  *(undefined8 *)(local_a8 + 0x10088228) = 0;
  *(undefined8 *)(local_a8 + 0x10088230) = 0;
  *(undefined8 *)(local_a8 + 0x10088238) = 0;
  *(undefined8 *)(local_a8 + 0x10088240) = 0xffffffff;
  *(undefined4 *)(local_a8 + 0x100881f8) = 2;
  *(undefined8 *)(local_a8 + 0x10088250) = 0;
  *(undefined8 *)(local_a8 + 0x10088258) = 0;
  *(undefined8 *)(local_a8 + 0x10088260) = 0;
  *(undefined8 *)(local_a8 + 0x10088268) = 0;
  *(undefined8 *)(local_a8 + 0x10088270) = 0;
  *(undefined8 *)(local_a8 + 0x10088278) = 0;
  *(undefined8 *)(local_a8 + 0x10088280) = 0;
  *(undefined8 *)(local_a8 + 0x10088288) = 0;
  *(undefined4 *)(local_a8 + 0x10088290) = 0xffffffff;
  *(undefined4 *)(local_a8 + 0x10088248) = 2;
  local_200 = local_a8 + 0x10088298;
  local_1f8 = local_a8 + 0x100882e8;
  local_208 = local_a8 + 0x10088308;
  *(undefined8 *)(local_a8 + 0x10088318) = 0;
  *(undefined8 *)(local_a8 + 0x10088320) = 0;
  *(undefined8 *)(local_a8 + 0x10088328) = 0;
  *(undefined8 *)(local_a8 + 0x10088330) = 0;
  *(undefined8 *)(local_a8 + 0x10088308) = 0;
  *(undefined8 *)(local_a8 + 0x10088310) = 0;
  *(undefined8 *)(local_a8 + 0x10088318) = 0;
  *(undefined8 *)(local_a8 + 0x10088320) = 0;
  local_1f0 = local_a8 + 0x10088338;
  *(undefined8 *)(local_a8 + 0x10088294) = 0;
  *(undefined8 *)(local_a8 + 0x1008829c) = 0;
  *(undefined8 *)(local_a8 + 0x100882a4) = 0;
  *(undefined8 *)(local_a8 + 0x100882ac) = 0;
  *(undefined8 *)(local_a8 + 0x100882e4) = 0;
  *(undefined8 *)(local_a8 + 0x100882ec) = 0;
  *(undefined8 *)(local_a8 + 0x100882f4) = 0;
  *(undefined8 *)(local_a8 + 0x100882fc) = 0;
  *(undefined8 *)(local_a8 + 0x100882d8) = 0;
  *(undefined8 *)(local_a8 + 0x100882e0) = 0;
  *(undefined8 *)(local_a8 + 0x100882e8) = 0;
  *(undefined8 *)(local_a8 + 0x100882f0) = 0;
  *(undefined8 *)(local_a8 + 0x100882b8) = 0;
  *(undefined8 *)(local_a8 + 0x100882c0) = 0;
  *(undefined8 *)(local_a8 + 0x100882c8) = 0;
  *(undefined8 *)(local_a8 + 0x100882d0) = 0;
  auVar30 = ZEXT1664(auVar30._0_16_);
  auVar32 = ZEXT1664(auVar32._0_16_);
  FUN_1801ae870();
  local_1e8 = lVar14 + 0x1008d4b0;
  FUN_1801ae870();
  local_1e0 = lVar14 + 0x10092628;
  FUN_1801ae870();
  *(undefined8 *)(lVar14 + 0x100977a0) = 0;
  *(undefined8 *)(lVar14 + 0x100977a8) = 0;
  *(undefined8 *)(lVar14 + 0x100977b0) = 0;
  *(undefined8 *)(lVar14 + 0x100977b8) = 0;
  *(undefined8 *)(lVar14 + 0x100977c0) = 0;
  *(undefined8 *)(lVar14 + 0x100977c8) = 0;
  *(undefined8 *)(lVar14 + 0x100977d0) = 0;
  *(undefined8 *)(lVar14 + 0x100977d8) = 0;
  *(undefined8 *)(lVar14 + 0x100977e0) = 0;
  *(undefined8 *)(lVar14 + 0x100977e8) = 0;
  *(undefined8 *)(lVar14 + 0x100977f0) = 0;
  *(undefined8 *)(lVar14 + 0x100977f8) = 0;
  *(undefined8 *)(lVar14 + 0x10097800) = 0;
  *(undefined8 *)(lVar14 + 0x10097808) = 0;
  *(undefined8 *)(lVar14 + 0x10097810) = 0;
  *(undefined8 *)(lVar14 + 0x10097818) = 0;
  *(undefined8 *)(lVar14 + 0x10097820) = 0;
  *(undefined8 *)(lVar14 + 0x10097828) = 0;
  *(undefined8 *)(lVar14 + 0x10097830) = 0;
  *(undefined8 *)(lVar14 + 0x10097838) = 0;
  *(undefined8 *)(lVar14 + 0x10097830) = 0;
  *(undefined8 *)(lVar14 + 0x10097838) = 0;
  *(undefined8 *)(lVar14 + 0x10097840) = 0;
  *(undefined8 *)(lVar14 + 0x10097848) = 0;
  lVar13 = 0x10097900;
  do {
    *(undefined1 *)(lVar14 + -0xb0 + lVar13) = 0;
    *(undefined1 (*) [16])(lVar14 + -0xa8 + lVar13) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(lVar14 + -0x9b + lVar13) = (undefined1  [16])0x0;
    *(undefined4 *)(lVar14 + -0x88 + lVar13) = 0x3f800000;
    *(undefined2 *)(lVar14 + -0x84 + lVar13) = 0xff00;
    *(undefined1 (*) [16])(lVar14 + -0x80 + lVar13) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(lVar14 + -0x74 + lVar13) = (undefined1  [16])0x0;
    *(undefined4 *)(lVar14 + -100 + lVar13) = 1;
    *(undefined1 (*) [16])(lVar14 + -0x60 + lVar13) = (undefined1  [16])0x0;
    *(undefined1 *)(lVar14 + -0x50 + lVar13) = 0;
    *(undefined1 (*) [16])(lVar14 + -0x48 + lVar13) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(lVar14 + -0x3b + lVar13) = (undefined1  [16])0x0;
    *(undefined4 *)(lVar14 + -0x28 + lVar13) = 0x3f800000;
    *(undefined2 *)(lVar14 + -0x24 + lVar13) = 0xff00;
    *(undefined1 (*) [16])(lVar14 + -0x20 + lVar13) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(lVar14 + -0x14 + lVar13) = (undefined1  [16])0x0;
    *(undefined4 *)(lVar14 + -4 + lVar13) = 1;
    *(undefined1 (*) [16])(lVar14 + lVar13) = (undefined1  [16])0x0;
    lVar13 = lVar13 + 0xc0;
  } while (lVar13 != 0x10099100);
  *(undefined8 *)(lVar14 + 0x10099050) = 0;
  *(undefined1 *)(lVar14 + 0x10099058) = 0;
  *(undefined1 (*) [16])(lVar14 + 0x10099060) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(lVar14 + 0x1009906d) = (undefined1  [16])0x0;
  *(undefined4 *)(lVar14 + 0x10099080) = 0x3f800000;
  *(undefined2 *)(lVar14 + 0x10099084) = 0xff00;
  *(undefined1 (*) [16])(lVar14 + 0x10099088) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(lVar14 + 0x10099094) = (undefined1  [16])0x0;
  *(undefined4 *)(lVar14 + 0x100990a4) = 1;
  *(undefined1 (*) [16])(lVar14 + 0x100990a8) = (undefined1  [16])0x0;
  *(undefined8 *)(lVar14 + 0x100990b5) = 0;
  auVar21 = ZEXT816(0);
  *(undefined1 (*) [32])(lVar14 + 0x100990c0) = ZEXT1632(auVar21);
  *(undefined1 (*) [32])(lVar14 + 0x100990e0) = ZEXT1632(auVar21);
  auVar25 = ZEXT1632(auVar21);
  *(undefined1 (*) [32])(lVar14 + 0x10099100) = auVar25;
  *(undefined1 (*) [32])(lVar14 + 0x10099120) = auVar25;
  *(undefined1 (*) [32])(lVar14 + 0x10099140) = auVar25;
  lVar13 = 0x10099210;
  do {
    *(undefined1 *)(lVar14 + -0xb0 + lVar13) = 0;
    *(undefined1 (*) [16])(lVar14 + -0xa8 + lVar13) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(lVar14 + -0x9b + lVar13) = (undefined1  [16])0x0;
    *(undefined4 *)(lVar14 + -0x88 + lVar13) = 0x3f800000;
    *(undefined2 *)(lVar14 + -0x84 + lVar13) = 0xff00;
    *(undefined1 (*) [16])(lVar14 + -0x80 + lVar13) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(lVar14 + -0x74 + lVar13) = (undefined1  [16])0x0;
    *(undefined4 *)(lVar14 + -100 + lVar13) = 1;
    *(undefined1 (*) [16])(lVar14 + -0x60 + lVar13) = (undefined1  [16])0x0;
    *(undefined1 *)(lVar14 + -0x50 + lVar13) = 0;
    *(undefined1 (*) [16])(lVar14 + -0x48 + lVar13) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(lVar14 + -0x3b + lVar13) = (undefined1  [16])0x0;
    *(undefined4 *)(lVar14 + -0x28 + lVar13) = 0x3f800000;
    *(undefined2 *)(lVar14 + -0x24 + lVar13) = 0xff00;
    *(undefined1 (*) [16])(lVar14 + -0x20 + lVar13) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(lVar14 + -0x14 + lVar13) = (undefined1  [16])0x0;
    *(undefined4 *)(lVar14 + -4 + lVar13) = 1;
    *(undefined1 (*) [16])(lVar14 + lVar13) = (undefined1  [16])0x0;
    lVar13 = lVar13 + 0xc0;
  } while (lVar13 != 0x1009aa10);
  *(undefined8 *)(lVar14 + 0x1009a960) = 0;
  *(undefined1 *)(lVar14 + 0x1009a968) = 0;
  *(undefined1 (*) [16])(lVar14 + 0x1009a970) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(lVar14 + 0x1009a97d) = (undefined1  [16])0x0;
  *(undefined4 *)(lVar14 + 0x1009a990) = 0x3f800000;
  *(undefined2 *)(lVar14 + 0x1009a994) = 0xff00;
  *(undefined1 (*) [16])(lVar14 + 0x1009a998) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(lVar14 + 0x1009a9a4) = (undefined1  [16])0x0;
  *(undefined4 *)(lVar14 + 0x1009a9b4) = 1;
  *(undefined1 (*) [16])(lVar14 + 0x1009a9b8) = (undefined1  [16])0x0;
  *(undefined8 *)(lVar14 + 0x1009a9c5) = 0;
  auVar21 = ZEXT816(0);
  *(undefined1 (*) [32])(lVar14 + 0x1009a9d0) = ZEXT1632(auVar21);
  *(undefined1 (*) [32])(lVar14 + 0x1009a9f0) = ZEXT1632(auVar21);
  auVar25 = ZEXT1632(auVar21);
  *(undefined1 (*) [32])(lVar14 + 0x1009aa10) = auVar25;
  *(undefined1 (*) [32])(lVar14 + 0x1009aa30) = auVar25;
  *(undefined1 (*) [32])(lVar14 + 0x1009aa50) = auVar25;
  lVar13 = 0x1009ab20;
  do {
    *(undefined1 *)(lVar14 + -0xb0 + lVar13) = 0;
    *(undefined1 (*) [16])(lVar14 + -0xa8 + lVar13) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(lVar14 + -0x9b + lVar13) = (undefined1  [16])0x0;
    *(undefined4 *)(lVar14 + -0x88 + lVar13) = 0x3f800000;
    *(undefined2 *)(lVar14 + -0x84 + lVar13) = 0xff00;
    *(undefined1 (*) [16])(lVar14 + -0x80 + lVar13) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(lVar14 + -0x74 + lVar13) = (undefined1  [16])0x0;
    *(undefined4 *)(lVar14 + -100 + lVar13) = 1;
    *(undefined1 (*) [16])(lVar14 + -0x60 + lVar13) = (undefined1  [16])0x0;
    *(undefined1 *)(lVar14 + -0x50 + lVar13) = 0;
    *(undefined1 (*) [16])(lVar14 + -0x48 + lVar13) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(lVar14 + -0x3b + lVar13) = (undefined1  [16])0x0;
    *(undefined4 *)(lVar14 + -0x28 + lVar13) = 0x3f800000;
    *(undefined2 *)(lVar14 + -0x24 + lVar13) = 0xff00;
    *(undefined1 (*) [16])(lVar14 + -0x20 + lVar13) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(lVar14 + -0x14 + lVar13) = (undefined1  [16])0x0;
    *(undefined4 *)(lVar14 + -4 + lVar13) = 1;
    *(undefined1 (*) [16])(lVar14 + lVar13) = (undefined1  [16])0x0;
    lVar13 = lVar13 + 0xc0;
  } while (lVar13 != 0x1009c320);
  *(undefined8 *)(lVar14 + 0x1009c270) = 0;
  *(undefined1 *)(lVar14 + 0x1009c278) = 0;
  *(undefined1 (*) [16])(lVar14 + 0x1009c280) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(lVar14 + 0x1009c28d) = (undefined1  [16])0x0;
  *(undefined4 *)(lVar14 + 0x1009c2a0) = 0x3f800000;
  *(undefined2 *)(lVar14 + 0x1009c2a4) = 0xff00;
  *(undefined1 (*) [16])(lVar14 + 0x1009c2a8) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(lVar14 + 0x1009c2b4) = (undefined1  [16])0x0;
  *(undefined4 *)(lVar14 + 0x1009c2c4) = 1;
  *(undefined1 (*) [16])(lVar14 + 0x1009c2c8) = (undefined1  [16])0x0;
  *(undefined8 *)(lVar14 + 0x1009c2d5) = 0;
  *(undefined1 (*) [16])(lVar14 + 0x1009c2e0) = (undefined1  [16])0x0;
  auVar30 = ZEXT1664(auVar30._0_16_);
  auVar32 = ZEXT1664(auVar32._0_16_);
  local_140 = lVar17;
  FUN_1801aebe0(lVar14 + 0x1009c2f0);
  FUN_1801aebe0(local_a8 + 0x100b39a0);
  lVar17 = local_a8;
  *(undefined8 *)(local_a8 + 0x100cb050) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb058) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb060) = 0;
  *(undefined8 *)(local_a8 + 0x100cb064) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb06c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb074) = 0;
  *(undefined8 *)(local_a8 + 0x100cb078) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb080) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb088) = 0;
  *(undefined8 *)(local_a8 + 0x100cb08c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb094) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb09c) = 0;
  *(undefined8 *)(local_a8 + 0x100cb0a0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb0a8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb0b0) = 0;
  *(undefined8 *)(local_a8 + 0x100cb0b4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb0bc) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb0c4) = 0;
  *(undefined8 *)(local_a8 + 0x100cb0c8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb0d0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb0d8) = 0;
  *(undefined8 *)(local_a8 + 0x100cb0dc) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb0e4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb0ec) = 0;
  *(undefined8 *)(local_a8 + 0x100cb0f0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb0f8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb100) = 0;
  *(undefined8 *)(local_a8 + 0x100cb104) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb10c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb114) = 0;
  *(undefined8 *)(local_a8 + 0x100cb118) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb120) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb128) = 0;
  *(undefined8 *)(local_a8 + 0x100cb12c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb134) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb13c) = 0;
  *(undefined8 *)(local_a8 + 0x100cb140) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb148) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb150) = 0;
  *(undefined8 *)(local_a8 + 0x100cb154) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb15c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb164) = 0;
  *(undefined8 *)(local_a8 + 0x100cb168) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb170) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb178) = 0;
  *(undefined8 *)(local_a8 + 0x100cb17c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb184) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb18c) = 0;
  *(undefined8 *)(local_a8 + 0x100cb190) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb198) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb1a0) = 0;
  *(undefined8 *)(local_a8 + 0x100cb1a4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb1ac) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb1b4) = 0;
  *(undefined8 *)(local_a8 + 0x100cb1b8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb1c0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb1c8) = 0;
  *(undefined8 *)(local_a8 + 0x100cb1cc) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb1d4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb1dc) = 0;
  *(undefined8 *)(local_a8 + 0x100cb1e0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb1e8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb1f0) = 0;
  *(undefined8 *)(local_a8 + 0x100cb1f4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb1fc) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb204) = 0;
  *(undefined8 *)(local_a8 + 0x100cb208) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb210) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb218) = 0;
  *(undefined8 *)(local_a8 + 0x100cb21c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb224) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb22c) = 0;
  *(undefined8 *)(local_a8 + 0x100cb230) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb238) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb240) = 0;
  *(undefined8 *)(local_a8 + 0x100cb244) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb24c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb254) = 0;
  *(undefined8 *)(local_a8 + 0x100cb258) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb260) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb268) = 0;
  *(undefined8 *)(local_a8 + 0x100cb26c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb274) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb27c) = 0;
  *(undefined8 *)(local_a8 + 0x100cb280) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb288) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb290) = 0;
  *(undefined8 *)(local_a8 + 0x100cb294) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb29c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb2a4) = 0;
  *(undefined8 *)(local_a8 + 0x100cb2a8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb2b0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb2b8) = 0;
  *(undefined8 *)(local_a8 + 0x100cb2bc) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb2c4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb2cc) = 0;
  *(undefined8 *)(local_a8 + 0x100cb2d0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb2d8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb2e0) = 0;
  *(undefined8 *)(local_a8 + 0x100cb2e4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb2ec) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb2f4) = 0;
  *(undefined8 *)(local_a8 + 0x100cb2f8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb300) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb308) = 0;
  *(undefined8 *)(local_a8 + 0x100cb30c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb314) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb31c) = 0;
  *(undefined8 *)(local_a8 + 0x100cb320) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb328) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb330) = 0;
  *(undefined8 *)(local_a8 + 0x100cb334) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb33c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb344) = 0;
  *(undefined8 *)(local_a8 + 0x100cb348) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb350) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb358) = 0;
  *(undefined8 *)(local_a8 + 0x100cb35c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb364) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb36c) = 0;
  *(undefined8 *)(local_a8 + 0x100cb370) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb378) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb380) = 0;
  *(undefined8 *)(local_a8 + 0x100cb384) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb38c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb394) = 0;
  *(undefined8 *)(local_a8 + 0x100cb398) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb3a0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb3a8) = 0;
  *(undefined8 *)(local_a8 + 0x100cb3ac) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb3b4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb3bc) = 0;
  *(undefined8 *)(local_a8 + 0x100cb3c0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb3c8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb3d0) = 0;
  *(undefined8 *)(local_a8 + 0x100cb3d4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb3dc) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb3e4) = 0;
  *(undefined8 *)(local_a8 + 0x100cb3e8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb3f0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb3f8) = 0;
  *(undefined8 *)(local_a8 + 0x100cb3fc) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb404) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb40c) = 0;
  *(undefined8 *)(local_a8 + 0x100cb410) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb418) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb420) = 0;
  *(undefined8 *)(local_a8 + 0x100cb424) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb42c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb434) = 0;
  *(undefined8 *)(local_a8 + 0x100cb438) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb440) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb448) = 0;
  *(undefined8 *)(local_a8 + 0x100cb44c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb454) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb45c) = 0;
  *(undefined8 *)(local_a8 + 0x100cb460) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb468) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb470) = 0;
  *(undefined8 *)(local_a8 + 0x100cb474) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb47c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb484) = 0;
  *(undefined8 *)(local_a8 + 0x100cb488) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb490) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb498) = 0;
  *(undefined8 *)(local_a8 + 0x100cb49c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb4a4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb4ac) = 0;
  *(undefined8 *)(local_a8 + 0x100cb4b0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb4b8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb4c0) = 0;
  *(undefined8 *)(local_a8 + 0x100cb4c4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb4cc) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb4d4) = 0;
  *(undefined8 *)(local_a8 + 0x100cb4d8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb4e0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb4e8) = 0;
  *(undefined8 *)(local_a8 + 0x100cb4ec) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb4f4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb4fc) = 0;
  *(undefined8 *)(local_a8 + 0x100cb500) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb508) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb510) = 0;
  *(undefined8 *)(local_a8 + 0x100cb514) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb51c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb524) = 0;
  *(undefined8 *)(local_a8 + 0x100cb528) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb530) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb538) = 0;
  *(undefined8 *)(local_a8 + 0x100cb53c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb544) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb54c) = 0;
  *(undefined8 *)(local_a8 + 0x100cb550) = 0;
  *(undefined8 *)(local_a8 + 0x100cb558) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb560) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb568) = 0;
  *(undefined8 *)(local_a8 + 0x100cb56c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb574) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb57c) = 0;
  *(undefined8 *)(local_a8 + 0x100cb580) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb588) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb590) = 0;
  *(undefined8 *)(local_a8 + 0x100cb594) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb59c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb5a4) = 0;
  *(undefined8 *)(local_a8 + 0x100cb5a8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb5b0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb5b8) = 0;
  *(undefined8 *)(local_a8 + 0x100cb5bc) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb5c4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb5cc) = 0;
  *(undefined8 *)(local_a8 + 0x100cb5d0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb5d8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb5e0) = 0;
  *(undefined8 *)(local_a8 + 0x100cb5e4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb5ec) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb5f4) = 0;
  *(undefined8 *)(local_a8 + 0x100cb5f8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb600) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb608) = 0;
  *(undefined8 *)(local_a8 + 0x100cb60c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb614) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb61c) = 0;
  *(undefined8 *)(local_a8 + 0x100cb620) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb628) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb630) = 0;
  *(undefined8 *)(local_a8 + 0x100cb634) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb63c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb644) = 0;
  *(undefined8 *)(local_a8 + 0x100cb648) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb650) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb658) = 0;
  *(undefined8 *)(local_a8 + 0x100cb65c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb664) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb66c) = 0;
  *(undefined8 *)(local_a8 + 0x100cb670) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb678) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb680) = 0;
  *(undefined8 *)(local_a8 + 0x100cb684) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb68c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb694) = 0;
  *(undefined8 *)(local_a8 + 0x100cb698) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb6a0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb6a8) = 0;
  *(undefined8 *)(local_a8 + 0x100cb6ac) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb6b4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb6bc) = 0;
  *(undefined8 *)(local_a8 + 0x100cb6c0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb6c8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb6d0) = 0;
  *(undefined8 *)(local_a8 + 0x100cb6d4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb6dc) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb6e4) = 0;
  *(undefined8 *)(local_a8 + 0x100cb6e8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb6f0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb6f8) = 0;
  *(undefined8 *)(local_a8 + 0x100cb6fc) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb704) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb70c) = 0;
  *(undefined8 *)(local_a8 + 0x100cb710) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb718) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb720) = 0;
  *(undefined8 *)(local_a8 + 0x100cb724) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb72c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb734) = 0;
  *(undefined8 *)(local_a8 + 0x100cb738) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb740) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb748) = 0;
  *(undefined8 *)(local_a8 + 0x100cb74c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb754) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb75c) = 0;
  *(undefined8 *)(local_a8 + 0x100cb760) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb768) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb770) = 0;
  *(undefined8 *)(local_a8 + 0x100cb774) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb77c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb784) = 0;
  *(undefined8 *)(local_a8 + 0x100cb788) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb790) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb798) = 0;
  *(undefined8 *)(local_a8 + 0x100cb79c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb7a4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb7ac) = 0;
  *(undefined8 *)(local_a8 + 0x100cb7b0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb7b8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb7c0) = 0;
  *(undefined8 *)(local_a8 + 0x100cb7c4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb7cc) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb7d4) = 0;
  *(undefined8 *)(local_a8 + 0x100cb7d8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb7e0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb7e8) = 0;
  *(undefined8 *)(local_a8 + 0x100cb7ec) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb7f4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb7fc) = 0;
  *(undefined8 *)(local_a8 + 0x100cb800) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb808) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb810) = 0;
  *(undefined8 *)(local_a8 + 0x100cb814) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb81c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb824) = 0;
  *(undefined8 *)(local_a8 + 0x100cb828) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb830) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb838) = 0;
  *(undefined8 *)(local_a8 + 0x100cb83c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb844) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb84c) = 0;
  *(undefined8 *)(local_a8 + 0x100cb850) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb858) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb860) = 0;
  *(undefined8 *)(local_a8 + 0x100cb864) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb86c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb874) = 0;
  *(undefined8 *)(local_a8 + 0x100cb878) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb880) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb888) = 0;
  *(undefined8 *)(local_a8 + 0x100cb88c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb894) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb89c) = 0;
  *(undefined8 *)(local_a8 + 0x100cb8a0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb8a8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb8b0) = 0;
  *(undefined8 *)(local_a8 + 0x100cb8b4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb8bc) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb8c4) = 0;
  *(undefined8 *)(local_a8 + 0x100cb8c8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb8d0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb8d8) = 0;
  *(undefined8 *)(local_a8 + 0x100cb8dc) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb8e4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb8ec) = 0;
  *(undefined8 *)(local_a8 + 0x100cb8f0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb8f8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb900) = 0;
  *(undefined8 *)(local_a8 + 0x100cb904) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb90c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb914) = 0;
  *(undefined8 *)(local_a8 + 0x100cb918) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb920) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb928) = 0;
  *(undefined8 *)(local_a8 + 0x100cb92c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb934) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb93c) = 0;
  *(undefined8 *)(local_a8 + 0x100cb940) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb948) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb950) = 0;
  *(undefined8 *)(local_a8 + 0x100cb954) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb95c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb964) = 0;
  *(undefined8 *)(local_a8 + 0x100cb968) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb970) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb978) = 0;
  *(undefined8 *)(local_a8 + 0x100cb97c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb984) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb98c) = 0;
  *(undefined8 *)(local_a8 + 0x100cb990) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb998) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb9a0) = 0;
  *(undefined8 *)(local_a8 + 0x100cb9a4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb9ac) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb9b4) = 0;
  *(undefined8 *)(local_a8 + 0x100cb9b8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb9c0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb9c8) = 0;
  *(undefined8 *)(local_a8 + 0x100cb9cc) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb9d4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb9dc) = 0;
  *(undefined8 *)(local_a8 + 0x100cb9e0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb9e8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cb9f0) = 0;
  *(undefined8 *)(local_a8 + 0x100cb9f4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cb9fc) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cba04) = 0;
  *(undefined8 *)(local_a8 + 0x100cba08) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cba10) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cba18) = 0;
  *(undefined8 *)(local_a8 + 0x100cba1c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cba24) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cba2c) = 0;
  *(undefined8 *)(local_a8 + 0x100cba30) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cba38) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cba40) = 0;
  *(undefined8 *)(local_a8 + 0x100cba44) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cba4c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cba54) = 0;
  *(undefined8 *)(local_a8 + 0x100cba58) = 0;
  *(undefined8 *)(local_a8 + 0x100cba60) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cba68) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cba70) = 0;
  *(undefined8 *)(local_a8 + 0x100cba74) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cba7c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cba84) = 0;
  *(undefined8 *)(local_a8 + 0x100cba88) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cba90) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cba98) = 0;
  *(undefined8 *)(local_a8 + 0x100cba9c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbaa4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbaac) = 0;
  *(undefined8 *)(local_a8 + 0x100cbab0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbab8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbac0) = 0;
  *(undefined8 *)(local_a8 + 0x100cbac4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbacc) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbad4) = 0;
  *(undefined8 *)(local_a8 + 0x100cbad8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbae0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbae8) = 0;
  *(undefined8 *)(local_a8 + 0x100cbaec) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbaf4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbafc) = 0;
  *(undefined8 *)(local_a8 + 0x100cbb00) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbb08) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbb10) = 0;
  *(undefined8 *)(local_a8 + 0x100cbb14) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbb1c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbb24) = 0;
  *(undefined8 *)(local_a8 + 0x100cbb28) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbb30) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbb38) = 0;
  *(undefined8 *)(local_a8 + 0x100cbb3c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbb44) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbb4c) = 0;
  *(undefined8 *)(local_a8 + 0x100cbb50) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbb58) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbb60) = 0;
  *(undefined8 *)(local_a8 + 0x100cbb64) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbb6c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbb74) = 0;
  *(undefined8 *)(local_a8 + 0x100cbb78) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbb80) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbb88) = 0;
  *(undefined8 *)(local_a8 + 0x100cbb8c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbb94) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbb9c) = 0;
  *(undefined8 *)(local_a8 + 0x100cbba0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbba8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbbb0) = 0;
  *(undefined8 *)(local_a8 + 0x100cbbb4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbbbc) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbbc4) = 0;
  *(undefined8 *)(local_a8 + 0x100cbbc8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbbd0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbbd8) = 0;
  *(undefined8 *)(local_a8 + 0x100cbbdc) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbbe4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbbec) = 0;
  *(undefined8 *)(local_a8 + 0x100cbbf0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbbf8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbc00) = 0;
  *(undefined8 *)(local_a8 + 0x100cbc04) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbc0c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbc14) = 0;
  *(undefined8 *)(local_a8 + 0x100cbc18) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbc20) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbc28) = 0;
  *(undefined8 *)(local_a8 + 0x100cbc2c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbc34) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbc3c) = 0;
  *(undefined8 *)(local_a8 + 0x100cbc40) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbc48) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbc50) = 0;
  *(undefined8 *)(local_a8 + 0x100cbc54) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbc5c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbc64) = 0;
  *(undefined8 *)(local_a8 + 0x100cbc68) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbc70) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbc78) = 0;
  *(undefined8 *)(local_a8 + 0x100cbc7c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbc84) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbc8c) = 0;
  *(undefined8 *)(local_a8 + 0x100cbc90) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbc98) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbca0) = 0;
  *(undefined8 *)(local_a8 + 0x100cbca4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbcac) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbcb4) = 0;
  *(undefined8 *)(local_a8 + 0x100cbcb8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbcc0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbcc8) = 0;
  *(undefined8 *)(local_a8 + 0x100cbccc) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbcd4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbcdc) = 0;
  *(undefined8 *)(local_a8 + 0x100cbce0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbce8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbcf0) = 0;
  *(undefined8 *)(local_a8 + 0x100cbcf4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbcfc) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbd04) = 0;
  *(undefined8 *)(local_a8 + 0x100cbd08) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbd10) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbd18) = 0;
  *(undefined8 *)(local_a8 + 0x100cbd1c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbd24) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbd2c) = 0;
  *(undefined8 *)(local_a8 + 0x100cbd30) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbd38) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbd40) = 0;
  *(undefined8 *)(local_a8 + 0x100cbd44) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbd4c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbd54) = 0;
  *(undefined8 *)(local_a8 + 0x100cbd58) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbd60) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbd68) = 0;
  *(undefined8 *)(local_a8 + 0x100cbd6c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbd74) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbd7c) = 0;
  *(undefined8 *)(local_a8 + 0x100cbd80) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbd88) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbd90) = 0;
  *(undefined8 *)(local_a8 + 0x100cbd94) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbd9c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbda4) = 0;
  *(undefined8 *)(local_a8 + 0x100cbda8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbdb0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbdb8) = 0;
  *(undefined8 *)(local_a8 + 0x100cbdbc) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbdc4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbdcc) = 0;
  *(undefined8 *)(local_a8 + 0x100cbdd0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbdd8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbde0) = 0;
  *(undefined8 *)(local_a8 + 0x100cbde4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbdec) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbdf4) = 0;
  *(undefined8 *)(local_a8 + 0x100cbdf8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbe00) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbe08) = 0;
  *(undefined8 *)(local_a8 + 0x100cbe0c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbe14) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbe1c) = 0;
  *(undefined8 *)(local_a8 + 0x100cbe20) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbe28) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbe30) = 0;
  *(undefined8 *)(local_a8 + 0x100cbe34) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbe3c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbe44) = 0;
  *(undefined8 *)(local_a8 + 0x100cbe48) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbe50) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbe58) = 0;
  *(undefined8 *)(local_a8 + 0x100cbe5c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbe64) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbe6c) = 0;
  *(undefined8 *)(local_a8 + 0x100cbe70) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbe78) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbe80) = 0;
  *(undefined8 *)(local_a8 + 0x100cbe84) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbe8c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbe94) = 0;
  *(undefined8 *)(local_a8 + 0x100cbe98) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbea0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbea8) = 0;
  *(undefined8 *)(local_a8 + 0x100cbeac) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbeb4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbebc) = 0;
  *(undefined8 *)(local_a8 + 0x100cbec0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbec8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbed0) = 0;
  *(undefined8 *)(local_a8 + 0x100cbed4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbedc) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbee4) = 0;
  *(undefined8 *)(local_a8 + 0x100cbee8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbef0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbef8) = 0;
  *(undefined8 *)(local_a8 + 0x100cbefc) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbf04) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbf0c) = 0;
  *(undefined8 *)(local_a8 + 0x100cbf10) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbf18) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbf20) = 0;
  *(undefined8 *)(local_a8 + 0x100cbf24) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbf2c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbf34) = 0;
  *(undefined8 *)(local_a8 + 0x100cbf38) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbf40) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbf48) = 0;
  *(undefined8 *)(local_a8 + 0x100cbf4c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbf54) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbf5c) = 0;
  *(undefined8 *)(local_a8 + 0x100cbf60) = 0;
  *(undefined8 *)(local_a8 + 0x100cbf68) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbf70) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbf78) = 0;
  *(undefined8 *)(local_a8 + 0x100cbf7c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbf84) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbf8c) = 0;
  *(undefined8 *)(local_a8 + 0x100cbf90) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbf98) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbfa0) = 0;
  *(undefined8 *)(local_a8 + 0x100cbfa4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbfac) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbfb4) = 0;
  *(undefined8 *)(local_a8 + 0x100cbfb8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbfc0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbfc8) = 0;
  *(undefined8 *)(local_a8 + 0x100cbfcc) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbfd4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbfdc) = 0;
  *(undefined8 *)(local_a8 + 0x100cbfe0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbfe8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cbff0) = 0;
  *(undefined8 *)(local_a8 + 0x100cbff4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cbffc) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc004) = 0;
  *(undefined8 *)(local_a8 + 0x100cc008) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc010) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc018) = 0;
  *(undefined8 *)(local_a8 + 0x100cc01c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc024) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc02c) = 0;
  *(undefined8 *)(local_a8 + 0x100cc030) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc038) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc040) = 0;
  *(undefined8 *)(local_a8 + 0x100cc044) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc04c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc054) = 0;
  *(undefined8 *)(local_a8 + 0x100cc058) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc060) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc068) = 0;
  *(undefined8 *)(local_a8 + 0x100cc06c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc074) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc07c) = 0;
  *(undefined8 *)(local_a8 + 0x100cc080) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc088) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc090) = 0;
  *(undefined8 *)(local_a8 + 0x100cc094) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc09c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc0a4) = 0;
  *(undefined8 *)(local_a8 + 0x100cc0a8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc0b0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc0b8) = 0;
  *(undefined8 *)(local_a8 + 0x100cc0bc) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc0c4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc0cc) = 0;
  *(undefined8 *)(local_a8 + 0x100cc0d0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc0d8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc0e0) = 0;
  *(undefined8 *)(local_a8 + 0x100cc0e4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc0ec) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc0f4) = 0;
  *(undefined8 *)(local_a8 + 0x100cc0f8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc100) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc108) = 0;
  *(undefined8 *)(local_a8 + 0x100cc10c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc114) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc11c) = 0;
  *(undefined8 *)(local_a8 + 0x100cc120) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc128) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc130) = 0;
  *(undefined8 *)(local_a8 + 0x100cc134) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc13c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc144) = 0;
  *(undefined8 *)(local_a8 + 0x100cc148) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc150) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc158) = 0;
  *(undefined8 *)(local_a8 + 0x100cc15c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc164) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc16c) = 0;
  *(undefined8 *)(local_a8 + 0x100cc170) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc178) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc180) = 0;
  *(undefined8 *)(local_a8 + 0x100cc184) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc18c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc194) = 0;
  *(undefined8 *)(local_a8 + 0x100cc198) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc1a0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc1a8) = 0;
  *(undefined8 *)(local_a8 + 0x100cc1ac) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc1b4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc1bc) = 0;
  *(undefined8 *)(local_a8 + 0x100cc1c0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc1c8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc1d0) = 0;
  *(undefined8 *)(local_a8 + 0x100cc1d4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc1dc) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc1e4) = 0;
  *(undefined8 *)(local_a8 + 0x100cc1e8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc1f0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc1f8) = 0;
  *(undefined8 *)(local_a8 + 0x100cc1fc) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc204) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc20c) = 0;
  *(undefined8 *)(local_a8 + 0x100cc210) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc218) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc220) = 0;
  *(undefined8 *)(local_a8 + 0x100cc224) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc22c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc234) = 0;
  *(undefined8 *)(local_a8 + 0x100cc238) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc240) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc248) = 0;
  *(undefined8 *)(local_a8 + 0x100cc24c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc254) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc25c) = 0;
  *(undefined8 *)(local_a8 + 0x100cc260) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc268) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc270) = 0;
  *(undefined8 *)(local_a8 + 0x100cc274) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc27c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc284) = 0;
  *(undefined8 *)(local_a8 + 0x100cc288) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc290) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc298) = 0;
  *(undefined8 *)(local_a8 + 0x100cc29c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc2a4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc2ac) = 0;
  *(undefined8 *)(local_a8 + 0x100cc2b0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc2b8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc2c0) = 0;
  *(undefined8 *)(local_a8 + 0x100cc2c4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc2cc) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc2d4) = 0;
  *(undefined8 *)(local_a8 + 0x100cc2d8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc2e0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc2e8) = 0;
  *(undefined8 *)(local_a8 + 0x100cc2ec) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc2f4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc2fc) = 0;
  *(undefined8 *)(local_a8 + 0x100cc300) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc308) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc310) = 0;
  *(undefined8 *)(local_a8 + 0x100cc314) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc31c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc324) = 0;
  *(undefined8 *)(local_a8 + 0x100cc328) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc330) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc338) = 0;
  *(undefined8 *)(local_a8 + 0x100cc33c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc344) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc34c) = 0;
  *(undefined8 *)(local_a8 + 0x100cc350) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc358) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc360) = 0;
  *(undefined8 *)(local_a8 + 0x100cc364) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc36c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc374) = 0;
  *(undefined8 *)(local_a8 + 0x100cc378) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc380) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc388) = 0;
  *(undefined8 *)(local_a8 + 0x100cc38c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc394) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc39c) = 0;
  *(undefined8 *)(local_a8 + 0x100cc3a0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc3a8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc3b0) = 0;
  *(undefined8 *)(local_a8 + 0x100cc3b4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc3bc) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc3c4) = 0;
  *(undefined8 *)(local_a8 + 0x100cc3c8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc3d0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc3d8) = 0;
  *(undefined8 *)(local_a8 + 0x100cc3dc) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc3e4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc3ec) = 0;
  *(undefined8 *)(local_a8 + 0x100cc3f0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc3f8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc400) = 0;
  *(undefined8 *)(local_a8 + 0x100cc404) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc40c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc414) = 0;
  *(undefined8 *)(local_a8 + 0x100cc418) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc420) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc428) = 0;
  *(undefined8 *)(local_a8 + 0x100cc42c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc434) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc43c) = 0;
  *(undefined8 *)(local_a8 + 0x100cc440) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc448) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc450) = 0;
  *(undefined8 *)(local_a8 + 0x100cc454) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc45c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc464) = 0;
  *(undefined8 *)(local_a8 + 0x100cc468) = 0;
  *(undefined8 *)(local_a8 + 0x100cc470) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc478) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc480) = 0;
  *(undefined8 *)(local_a8 + 0x100cc484) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc48c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc494) = 0;
  *(undefined8 *)(local_a8 + 0x100cc498) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc4a0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc4a8) = 0;
  *(undefined8 *)(local_a8 + 0x100cc4ac) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc4b4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc4bc) = 0;
  *(undefined8 *)(local_a8 + 0x100cc4c0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc4c8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc4d0) = 0;
  *(undefined8 *)(local_a8 + 0x100cc4d4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc4dc) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc4e4) = 0;
  *(undefined8 *)(local_a8 + 0x100cc4e8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc4f0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc4f8) = 0;
  *(undefined8 *)(local_a8 + 0x100cc4fc) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc504) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc50c) = 0;
  *(undefined8 *)(local_a8 + 0x100cc510) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc518) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc520) = 0;
  *(undefined8 *)(local_a8 + 0x100cc524) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc52c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc534) = 0;
  *(undefined8 *)(local_a8 + 0x100cc538) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc540) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc548) = 0;
  *(undefined8 *)(local_a8 + 0x100cc54c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc554) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc55c) = 0;
  *(undefined8 *)(local_a8 + 0x100cc560) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc568) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc570) = 0;
  *(undefined8 *)(local_a8 + 0x100cc574) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc57c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc584) = 0;
  *(undefined8 *)(local_a8 + 0x100cc588) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc590) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc598) = 0;
  *(undefined8 *)(local_a8 + 0x100cc59c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc5a4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc5ac) = 0;
  *(undefined8 *)(local_a8 + 0x100cc5b0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc5b8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc5c0) = 0;
  *(undefined8 *)(local_a8 + 0x100cc5c4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc5cc) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc5d4) = 0;
  *(undefined8 *)(local_a8 + 0x100cc5d8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc5e0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc5e8) = 0;
  *(undefined8 *)(local_a8 + 0x100cc5ec) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc5f4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc5fc) = 0;
  *(undefined8 *)(local_a8 + 0x100cc600) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc608) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc610) = 0;
  *(undefined8 *)(local_a8 + 0x100cc614) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc61c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc624) = 0;
  *(undefined8 *)(local_a8 + 0x100cc628) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc630) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc638) = 0;
  *(undefined8 *)(local_a8 + 0x100cc63c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc644) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc64c) = 0;
  *(undefined8 *)(local_a8 + 0x100cc650) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc658) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc660) = 0;
  *(undefined8 *)(local_a8 + 0x100cc664) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc66c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc674) = 0;
  *(undefined8 *)(local_a8 + 0x100cc678) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc680) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc688) = 0;
  *(undefined8 *)(local_a8 + 0x100cc68c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc694) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc69c) = 0;
  *(undefined8 *)(local_a8 + 0x100cc6a0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc6a8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc6b0) = 0;
  *(undefined8 *)(local_a8 + 0x100cc6b4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc6bc) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc6c4) = 0;
  *(undefined8 *)(local_a8 + 0x100cc6c8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc6d0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc6d8) = 0;
  *(undefined8 *)(local_a8 + 0x100cc6dc) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc6e4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc6ec) = 0;
  *(undefined8 *)(local_a8 + 0x100cc6f0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc6f8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc700) = 0;
  *(undefined8 *)(local_a8 + 0x100cc704) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc70c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc714) = 0;
  *(undefined8 *)(local_a8 + 0x100cc718) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc720) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc728) = 0;
  *(undefined8 *)(local_a8 + 0x100cc72c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc734) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc73c) = 0;
  *(undefined8 *)(local_a8 + 0x100cc740) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc748) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc750) = 0;
  *(undefined8 *)(local_a8 + 0x100cc754) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc75c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc764) = 0;
  *(undefined8 *)(local_a8 + 0x100cc768) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc770) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc778) = 0;
  *(undefined8 *)(local_a8 + 0x100cc77c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc784) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc78c) = 0;
  *(undefined8 *)(local_a8 + 0x100cc790) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc798) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc7a0) = 0;
  *(undefined8 *)(local_a8 + 0x100cc7a4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc7ac) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc7b4) = 0;
  *(undefined8 *)(local_a8 + 0x100cc7b8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc7c0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc7c8) = 0;
  *(undefined8 *)(local_a8 + 0x100cc7cc) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc7d4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc7dc) = 0;
  *(undefined8 *)(local_a8 + 0x100cc7e0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc7e8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc7f0) = 0;
  *(undefined8 *)(local_a8 + 0x100cc7f4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc7fc) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc804) = 0;
  *(undefined8 *)(local_a8 + 0x100cc808) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc810) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc818) = 0;
  *(undefined8 *)(local_a8 + 0x100cc81c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc824) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc82c) = 0;
  *(undefined8 *)(local_a8 + 0x100cc830) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc838) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc840) = 0;
  *(undefined8 *)(local_a8 + 0x100cc844) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc84c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc854) = 0;
  *(undefined8 *)(local_a8 + 0x100cc858) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc860) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc868) = 0;
  *(undefined8 *)(local_a8 + 0x100cc86c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc874) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc87c) = 0;
  *(undefined8 *)(local_a8 + 0x100cc880) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc888) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc890) = 0;
  *(undefined8 *)(local_a8 + 0x100cc894) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc89c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc8a4) = 0;
  *(undefined8 *)(local_a8 + 0x100cc8a8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc8b0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc8b8) = 0;
  *(undefined8 *)(local_a8 + 0x100cc8bc) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc8c4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc8cc) = 0;
  *(undefined8 *)(local_a8 + 0x100cc8d0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc8d8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc8e0) = 0;
  *(undefined8 *)(local_a8 + 0x100cc8e4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc8ec) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc8f4) = 0;
  *(undefined8 *)(local_a8 + 0x100cc8f8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc900) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc908) = 0;
  *(undefined8 *)(local_a8 + 0x100cc90c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc914) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc91c) = 0;
  *(undefined8 *)(local_a8 + 0x100cc920) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc928) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc930) = 0;
  *(undefined8 *)(local_a8 + 0x100cc934) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc93c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc944) = 0;
  *(undefined8 *)(local_a8 + 0x100cc948) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc950) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc958) = 0;
  *(undefined8 *)(local_a8 + 0x100cc95c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc964) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc96c) = 0;
  *(undefined8 *)(local_a8 + 0x100cc970) = 0;
  *(undefined8 *)(local_a8 + 0x100cc978) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc980) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc988) = 0;
  *(undefined8 *)(local_a8 + 0x100cc98c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc994) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc99c) = 0;
  *(undefined8 *)(local_a8 + 0x100cc9a0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc9a8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc9b0) = 0;
  *(undefined8 *)(local_a8 + 0x100cc9b4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc9bc) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc9c4) = 0;
  *(undefined8 *)(local_a8 + 0x100cc9c8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc9d0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc9d8) = 0;
  *(undefined8 *)(local_a8 + 0x100cc9dc) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc9e4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cc9ec) = 0;
  *(undefined8 *)(local_a8 + 0x100cc9f0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cc9f8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cca00) = 0;
  *(undefined8 *)(local_a8 + 0x100cca04) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cca0c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cca14) = 0;
  *(undefined8 *)(local_a8 + 0x100cca18) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cca20) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cca28) = 0;
  *(undefined8 *)(local_a8 + 0x100cca2c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cca34) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cca3c) = 0;
  *(undefined8 *)(local_a8 + 0x100cca40) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cca48) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cca50) = 0;
  *(undefined8 *)(local_a8 + 0x100cca54) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cca5c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cca64) = 0;
  *(undefined8 *)(local_a8 + 0x100cca68) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cca70) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cca78) = 0;
  *(undefined8 *)(local_a8 + 0x100cca7c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cca84) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cca8c) = 0;
  *(undefined8 *)(local_a8 + 0x100cca90) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cca98) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccaa0) = 0;
  *(undefined8 *)(local_a8 + 0x100ccaa4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccaac) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccab4) = 0;
  *(undefined8 *)(local_a8 + 0x100ccab8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccac0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccac8) = 0;
  *(undefined8 *)(local_a8 + 0x100ccacc) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccad4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccadc) = 0;
  *(undefined8 *)(local_a8 + 0x100ccae0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccae8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccaf0) = 0;
  *(undefined8 *)(local_a8 + 0x100ccaf4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccafc) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccb04) = 0;
  *(undefined8 *)(local_a8 + 0x100ccb08) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccb10) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccb18) = 0;
  *(undefined8 *)(local_a8 + 0x100ccb1c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccb24) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccb2c) = 0;
  *(undefined8 *)(local_a8 + 0x100ccb30) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccb38) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccb40) = 0;
  *(undefined8 *)(local_a8 + 0x100ccb44) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccb4c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccb54) = 0;
  *(undefined8 *)(local_a8 + 0x100ccb58) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccb60) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccb68) = 0;
  *(undefined8 *)(local_a8 + 0x100ccb6c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccb74) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccb7c) = 0;
  *(undefined8 *)(local_a8 + 0x100ccb80) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccb88) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccb90) = 0;
  *(undefined8 *)(local_a8 + 0x100ccb94) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccb9c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccba4) = 0;
  *(undefined8 *)(local_a8 + 0x100ccba8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccbb0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccbb8) = 0;
  *(undefined8 *)(local_a8 + 0x100ccbbc) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccbc4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccbcc) = 0;
  *(undefined8 *)(local_a8 + 0x100ccbd0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccbd8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccbe0) = 0;
  *(undefined8 *)(local_a8 + 0x100ccbe4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccbec) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccbf4) = 0;
  *(undefined8 *)(local_a8 + 0x100ccbf8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccc00) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccc08) = 0;
  *(undefined8 *)(local_a8 + 0x100ccc0c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccc14) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccc1c) = 0;
  *(undefined8 *)(local_a8 + 0x100ccc20) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccc28) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccc30) = 0;
  *(undefined8 *)(local_a8 + 0x100ccc34) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccc3c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccc44) = 0;
  *(undefined8 *)(local_a8 + 0x100ccc48) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccc50) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccc58) = 0;
  *(undefined8 *)(local_a8 + 0x100ccc5c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccc64) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccc6c) = 0;
  *(undefined8 *)(local_a8 + 0x100ccc70) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccc78) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccc80) = 0;
  *(undefined8 *)(local_a8 + 0x100ccc84) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccc8c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccc94) = 0;
  *(undefined8 *)(local_a8 + 0x100ccc98) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccca0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccca8) = 0;
  *(undefined8 *)(local_a8 + 0x100cccac) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cccb4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cccbc) = 0;
  *(undefined8 *)(local_a8 + 0x100cccc0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cccc8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cccd0) = 0;
  *(undefined8 *)(local_a8 + 0x100cccd4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cccdc) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccce4) = 0;
  *(undefined8 *)(local_a8 + 0x100ccce8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cccf0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cccf8) = 0;
  *(undefined8 *)(local_a8 + 0x100cccfc) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccd04) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccd0c) = 0;
  *(undefined8 *)(local_a8 + 0x100ccd10) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccd18) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccd20) = 0;
  *(undefined8 *)(local_a8 + 0x100ccd24) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccd2c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccd34) = 0;
  *(undefined8 *)(local_a8 + 0x100ccd38) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccd40) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccd48) = 0;
  *(undefined8 *)(local_a8 + 0x100ccd4c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccd54) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccd5c) = 0;
  *(undefined8 *)(local_a8 + 0x100ccd60) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccd68) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccd70) = 0;
  *(undefined8 *)(local_a8 + 0x100ccd74) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccd7c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccd84) = 0;
  *(undefined8 *)(local_a8 + 0x100ccd88) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccd90) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccd98) = 0;
  *(undefined8 *)(local_a8 + 0x100ccd9c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccda4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccdac) = 0;
  *(undefined8 *)(local_a8 + 0x100ccdb0) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccdb8) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccdc0) = 0;
  *(undefined8 *)(local_a8 + 0x100ccdc4) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccdcc) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccdd4) = 0;
  *(undefined8 *)(local_a8 + 0x100ccdd8) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccde0) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccde8) = 0;
  *(undefined8 *)(local_a8 + 0x100ccdec) = uVar33;
  *(undefined8 *)(local_a8 + 0x100ccdf4) = uVar35;
  *(undefined4 *)(local_a8 + 0x100ccdfc) = 0;
  *(undefined8 *)(local_a8 + 0x100cce00) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cce08) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cce10) = 0;
  *(undefined8 *)(local_a8 + 0x100cce14) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cce1c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cce24) = 0;
  *(undefined8 *)(local_a8 + 0x100cce28) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cce30) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cce38) = 0;
  *(undefined8 *)(local_a8 + 0x100cce3c) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cce44) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cce4c) = 0;
  *(undefined8 *)(local_a8 + 0x100cce50) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cce58) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cce60) = 0;
  *(undefined8 *)(local_a8 + 0x100cce64) = uVar33;
  *(undefined8 *)(local_a8 + 0x100cce6c) = uVar35;
  *(undefined4 *)(local_a8 + 0x100cce74) = 0;
  local_1d8 = local_a8 + 0x100cce98;
  memset((void *)(local_a8 + 0x100cce78),0,0xd20);
  lVar14 = 0x100cce98;
  do {
    *(undefined1 (*) [16])(lVar17 + lVar14) = (undefined1  [16])0x0;
    *(undefined8 *)(lVar17 + 0x10 + lVar14) = 0x100000000;
    *(undefined4 *)(lVar17 + 0x30 + lVar14) = 0;
    *(undefined1 (*) [16])(lVar17 + 0x18 + lVar14) = (undefined1  [16])0x0;
    *(undefined8 *)(lVar17 + 0x26 + lVar14) = 0;
    *(undefined1 (*) [16])(lVar17 + 0x34 + lVar14) = (undefined1  [16])0x0;
    *(undefined8 *)(lVar17 + 0x44 + lVar14) = 0x100000000;
    *(undefined4 *)(lVar17 + 100 + lVar14) = 0;
    *(undefined1 (*) [16])(lVar17 + 0x4c + lVar14) = (undefined1  [16])0x0;
    *(undefined8 *)(lVar17 + 0x5a + lVar14) = 0;
    *(undefined1 (*) [16])(lVar17 + 0x68 + lVar14) = (undefined1  [16])0x0;
    *(undefined8 *)(lVar17 + 0x78 + lVar14) = 0x100000000;
    *(undefined4 *)(lVar17 + 0x98 + lVar14) = 0;
    *(undefined1 (*) [16])(lVar17 + 0x80 + lVar14) = (undefined1  [16])0x0;
    *(undefined8 *)(lVar17 + 0x8e + lVar14) = 0;
    *(undefined1 (*) [16])(lVar17 + 0x9c + lVar14) = (undefined1  [16])0x0;
    *(undefined4 *)(lVar17 + 0xac + lVar14) = 0;
    *(undefined4 *)(lVar17 + 0xb0 + lVar14) = 1;
    *(undefined4 *)(lVar17 + 0xcc + lVar14) = 0;
    *(undefined1 (*) [16])(lVar17 + 0xb4 + lVar14) = (undefined1  [16])0x0;
    *(undefined8 *)(lVar17 + 0xc2 + lVar14) = 0;
    lVar14 = lVar14 + 0xd0;
  } while (lVar14 != 0x100cdb98);
  memset((void *)(lVar17 + 0x100cdb98),0,0x900);
  lVar14 = 0x100ce4f4;
  do {
    *(undefined1 (*) [16])(lVar17 + -0x5c + lVar14) = (undefined1  [16])0x0;
    *(undefined4 *)(lVar17 + -0x54 + lVar14) = 0xffffffff;
    *(undefined8 *)(lVar17 + -0x4c + lVar14) = 0xffffffff;
    *(undefined1 (*) [16])(lVar17 + -0x44 + lVar14) = (undefined1  [16])0x0;
    *(undefined4 *)(lVar17 + -0x3c + lVar14) = 0xffffffff;
    *(undefined8 *)(lVar17 + -0x34 + lVar14) = 0xffffffff;
    *(undefined1 (*) [16])(lVar17 + -0x2c + lVar14) = (undefined1  [16])0x0;
    *(undefined4 *)(lVar17 + -0x24 + lVar14) = 0xffffffff;
    *(undefined8 *)(lVar17 + -0x1c + lVar14) = 0xffffffff;
    *(undefined1 (*) [16])(lVar17 + -0x14 + lVar14) = (undefined1  [16])0x0;
    *(undefined4 *)(lVar17 + -0xc + lVar14) = 0xffffffff;
    *(undefined8 *)(lVar17 + -4 + lVar14) = 0xffffffff;
    lVar14 = lVar14 + 0x60;
  } while (lVar14 != 0x100ceaf4);
  FUN_1801e5b00(lVar17 + 0x100cea98);
  local_1d0 = lVar17 + 0x100cfd30;
  memset((void *)(lVar17 + 0x100cfd18),0,0xd18);
  lVar14 = 0x100cfd30;
  do {
    *(undefined1 (*) [16])(lVar17 + lVar14) = (undefined1  [16])0x0;
    *(undefined8 *)(lVar17 + 0x10 + lVar14) = 0x100000000;
    *(undefined4 *)(lVar17 + 0x30 + lVar14) = 0;
    *(undefined1 (*) [16])(lVar17 + 0x18 + lVar14) = (undefined1  [16])0x0;
    *(undefined8 *)(lVar17 + 0x26 + lVar14) = 0;
    *(undefined1 (*) [16])(lVar17 + 0x34 + lVar14) = (undefined1  [16])0x0;
    *(undefined8 *)(lVar17 + 0x44 + lVar14) = 0x100000000;
    *(undefined4 *)(lVar17 + 100 + lVar14) = 0;
    *(undefined1 (*) [16])(lVar17 + 0x4c + lVar14) = (undefined1  [16])0x0;
    *(undefined8 *)(lVar17 + 0x5a + lVar14) = 0;
    *(undefined1 (*) [16])(lVar17 + 0x68 + lVar14) = (undefined1  [16])0x0;
    *(undefined8 *)(lVar17 + 0x78 + lVar14) = 0x100000000;
    *(undefined4 *)(lVar17 + 0x98 + lVar14) = 0;
    *(undefined1 (*) [16])(lVar17 + 0x80 + lVar14) = (undefined1  [16])0x0;
    *(undefined8 *)(lVar17 + 0x8e + lVar14) = 0;
    *(undefined1 (*) [16])(lVar17 + 0x9c + lVar14) = (undefined1  [16])0x0;
    *(undefined4 *)(lVar17 + 0xac + lVar14) = 0;
    *(undefined4 *)(lVar17 + 0xb0 + lVar14) = 1;
    *(undefined4 *)(lVar17 + 0xcc + lVar14) = 0;
    *(undefined1 (*) [16])(lVar17 + 0xb4 + lVar14) = (undefined1  [16])0x0;
    *(undefined8 *)(lVar17 + 0xc2 + lVar14) = 0;
    lVar14 = lVar14 + 0xd0;
  } while (lVar14 != 0x100d0a30);
  memset((void *)(lVar17 + 0x100d0a30),0,0x900);
  lVar14 = 0x100d138c;
  do {
    *(undefined1 (*) [16])(lVar17 + -0x5c + lVar14) = (undefined1  [16])0x0;
    *(undefined4 *)(lVar17 + -0x54 + lVar14) = 0xffffffff;
    *(undefined8 *)(lVar17 + -0x4c + lVar14) = 0xffffffff;
    *(undefined1 (*) [16])(lVar17 + -0x44 + lVar14) = (undefined1  [16])0x0;
    *(undefined4 *)(lVar17 + -0x3c + lVar14) = 0xffffffff;
    *(undefined8 *)(lVar17 + -0x34 + lVar14) = 0xffffffff;
    *(undefined1 (*) [16])(lVar17 + -0x2c + lVar14) = (undefined1  [16])0x0;
    *(undefined4 *)(lVar17 + -0x24 + lVar14) = 0xffffffff;
    *(undefined8 *)(lVar17 + -0x1c + lVar14) = 0xffffffff;
    *(undefined1 (*) [16])(lVar17 + -0x14 + lVar14) = (undefined1  [16])0x0;
    *(undefined4 *)(lVar17 + -0xc + lVar14) = 0xffffffff;
    *(undefined8 *)(lVar17 + -4 + lVar14) = 0xffffffff;
    lVar14 = lVar14 + 0x60;
  } while (lVar14 != 0x100d198c);
  FUN_1801e5b00(lVar17 + 0x100d1930);
  local_1c8 = lVar17 + 0x100d2bd8;
  *(undefined8 *)(lVar17 + 0x100d2bb0) = 0;
  *(undefined8 *)(lVar17 + 0x100d2bb8) = 0;
  *(undefined8 *)(lVar17 + 0x100d2bc0) = 0;
  *(undefined8 *)(lVar17 + 0x100d2bc8) = 0;
  *(undefined8 *)(lVar17 + 0x100d2bd0) = 0;
  *(undefined8 *)(lVar17 + 0x100d2bd8) = 0;
  *(undefined8 *)(lVar17 + 0x100d2be0) = 0;
  *(undefined8 *)(lVar17 + 0x100d2be8) = 0;
  local_110 = lVar17 + 0x100d2c00;
  auVar21 = vpcmpeqd_avx((undefined1  [16])0x0,(undefined1  [16])0x0);
  *(undefined1 (*) [16])(lVar17 + 0x100d2bf0) = auVar21;
  auVar30 = ZEXT1664(auVar30._0_16_);
  auVar32 = ZEXT1664(auVar32._0_16_);
  FUN_1801b0280();
  lVar14 = 0x101b21ac;
  do {
    puVar12 = (undefined8 *)(lVar17 + -0x17c + lVar14);
    *puVar12 = 0;
    puVar12[1] = 0;
    puVar12[2] = 0;
    puVar12[3] = 0;
    *(undefined4 *)(lVar17 + -0x15c + lVar14) = 0;
    uVar33 = vmovlpd_avx(SUB6416(ZEXT464(0x447a0000),0));
    *(undefined8 *)(lVar17 + -0x158 + lVar14) = uVar33;
    *(undefined4 *)(lVar17 + -0x150 + lVar14) = 0xffffffff;
    puVar12 = (undefined8 *)(lVar17 + -0x14c + lVar14);
    *puVar12 = 0;
    puVar12[1] = 0;
    *(undefined8 *)(lVar17 + -0x13c + lVar14) = 0;
    *(undefined4 *)(lVar17 + -0x134 + lVar14) = 0xffffffff;
    puVar12 = (undefined8 *)(lVar17 + -0x130 + lVar14);
    *puVar12 = 0;
    puVar12[1] = 0;
    *(undefined8 *)(lVar17 + -0x120 + lVar14) = 0;
    *(undefined4 *)(lVar17 + -0x118 + lVar14) = 0xffffffff;
    puVar12 = (undefined8 *)(lVar17 + -0x114 + lVar14);
    *puVar12 = 0;
    puVar12[1] = 0;
    *(undefined8 *)(lVar17 + -0x104 + lVar14) = 0;
    *(undefined4 *)(lVar17 + -0xfc + lVar14) = 0xffffffff;
    puVar12 = (undefined8 *)(lVar17 + -0xf8 + lVar14);
    *puVar12 = 0;
    puVar12[1] = 0;
    *(undefined8 *)(lVar17 + -0xe8 + lVar14) = 0;
    *(undefined4 *)(lVar17 + -0xe0 + lVar14) = 0xffffffff;
    puVar12 = (undefined8 *)(lVar17 + -0xdc + lVar14);
    *puVar12 = 0;
    puVar12[1] = 0;
    *(undefined8 *)(lVar17 + -0xcc + lVar14) = 0;
    *(undefined4 *)(lVar17 + -0xc4 + lVar14) = 0xffffffff;
    puVar12 = (undefined8 *)(lVar17 + -0xc0 + lVar14);
    *puVar12 = 0;
    puVar12[1] = 0;
    *(undefined8 *)(lVar17 + -0xb0 + lVar14) = 0;
    *(undefined4 *)(lVar17 + -0xa8 + lVar14) = 0xffffffff;
    puVar12 = (undefined8 *)(lVar17 + -0xa4 + lVar14);
    *puVar12 = 0;
    puVar12[1] = 0;
    *(undefined8 *)(lVar17 + -0x94 + lVar14) = 0;
    *(undefined4 *)(lVar17 + -0x8c + lVar14) = 0xffffffff;
    puVar12 = (undefined8 *)(lVar17 + -0x88 + lVar14);
    *puVar12 = 0;
    puVar12[1] = 0;
    *(undefined8 *)(lVar17 + -0x78 + lVar14) = 0;
    *(undefined4 *)(lVar17 + -0x70 + lVar14) = 0xffffffff;
    puVar12 = (undefined8 *)(lVar17 + -0x6c + lVar14);
    *puVar12 = 0;
    puVar12[1] = 0;
    *(undefined8 *)(lVar17 + -0x5c + lVar14) = 0;
    *(undefined4 *)(lVar17 + -0x54 + lVar14) = 0xffffffff;
    puVar12 = (undefined8 *)(lVar17 + -0x50 + lVar14);
    *puVar12 = 0;
    puVar12[1] = 0;
    *(undefined8 *)(lVar17 + -0x40 + lVar14) = 0;
    *(undefined4 *)(lVar17 + -0x38 + lVar14) = 0xffffffff;
    puVar12 = (undefined8 *)(lVar17 + -0x34 + lVar14);
    *puVar12 = 0;
    puVar12[1] = 0;
    *(undefined8 *)(lVar17 + -0x24 + lVar14) = 0;
    *(undefined4 *)(lVar17 + -0x1c + lVar14) = 0xffffffff;
    puVar12 = (undefined8 *)(lVar17 + -0x18 + lVar14);
    *puVar12 = 0;
    puVar12[1] = 0;
    *(undefined8 *)(lVar17 + -8 + lVar14) = 0;
    *(undefined4 *)(lVar17 + lVar14) = 0xffffffff;
    lVar14 = lVar14 + 0x180;
  } while (lVar14 != 0x101b45ac);
  auVar26 = ZEXT2464(ZEXT1624((undefined1  [16])0x0));
  auVar30 = ZEXT1664(auVar30._0_16_);
  auVar32 = ZEXT1664(auVar32._0_16_);
  FUN_1801e8b90(lVar17 + 0x101b4430);
  lVar17 = local_a8;
  auVar21 = ZEXT816(0);
  *(undefined1 (*) [32])(local_a8 + 0x101b58a4) = ZEXT1632(auVar21);
  *(undefined1 (*) [32])(local_a8 + 0x101b5890) = ZEXT1632(auVar21);
  auVar25 = ZEXT1632(auVar21);
  *(undefined1 (*) [32])(local_a8 + 0x101b5870) = auVar25;
  *(undefined1 (*) [32])(local_a8 + 0x101b5850) = auVar25;
  *(undefined1 (*) [32])(local_a8 + 0x101b5830) = auVar25;
  *(undefined4 *)(local_a8 + 0x101b58c4) = 0xc2b40000;
  *(undefined1 (*) [32])(local_a8 + 0x101b58c8) = auVar25;
  *(undefined8 *)(local_a8 + 0x101b58e8) = 0x3f800000;
  *(undefined8 *)(local_a8 + 0x101b58f0) = 0;
  *(undefined8 *)(local_a8 + 0x101b58f8) = 0x3f80000000000000;
  *(undefined8 *)(local_a8 + 0x101b5900) = 0;
  *(undefined8 *)(local_a8 + 0x101b5908) = 0;
  *(undefined8 *)(local_a8 + 0x101b5910) = 0x3f800000;
  *(undefined8 *)(local_a8 + 0x101b5918) = 0;
  *(undefined8 *)(local_a8 + 0x101b5920) = 0x3f80000000000000;
  *(undefined8 *)(local_a8 + 0x101b5928) = 0;
  *(undefined4 *)(local_a8 + 0x101b5930) = 0;
  *(undefined8 *)(local_a8 + 0x101b5934) = 0x3f0000003f800000;
  *(undefined8 *)(local_a8 + 0x101b593c) = 0x3f8000003f800000;
  *(undefined8 *)(local_a8 + 0x101b5944) = 0x3f8000003f800000;
  *(undefined8 *)(local_a8 + 0x101b594c) = 0x3f8000003f800000;
  auVar28 = auVar30._0_16_;
  *(undefined1 (*) [16])(local_a8 + 0x101b5954) = auVar28;
  *(undefined8 *)(local_a8 + 0x101b5964) = uVar31;
  auVar34._0_12_ = ZEXT812(0);
  auVar34._12_4_ = 0;
  *(undefined1 (*) [16])(local_a8 + 0x101b5970) = auVar34;
  *(undefined8 *)(local_a8 + 0x101b5980) = 0;
  *(undefined8 *)(local_a8 + 0x101b5988) = 1;
  *(undefined4 *)(local_a8 + 0x101b5990) = 0;
  *(undefined1 *)(local_a8 + 0x101b5998) = 0;
  *(undefined1 (*) [16])(local_a8 + 0x101b59a0) = auVar34;
  *(undefined1 (*) [16])(local_a8 + 0x101b59ad) = auVar34;
  *(undefined4 *)(local_a8 + 0x101b59c0) = 0x3f800000;
  *(undefined2 *)(local_a8 + 0x101b59c4) = 0xff00;
  *(undefined1 (*) [16])(local_a8 + 0x101b59c8) = auVar34;
  *(undefined1 (*) [16])(local_a8 + 0x101b59d4) = auVar34;
  *(undefined4 *)(local_a8 + 0x101b59e4) = 1;
  *(undefined1 (*) [16])(local_a8 + 0x101b59e8) = auVar34;
  auVar21 = vpcmpeqd_avx(auVar26._0_16_,auVar26._0_16_);
  *(undefined1 (*) [16])(local_a8 + 0x101b59f8) = auVar21;
  *(undefined2 *)(local_a8 + 0x101b5a08) = 0;
  *(undefined1 *)(local_a8 + 0x101b5a0a) = 1;
  *(undefined4 *)(local_a8 + 0x101b5a0b) = 0;
  auVar27._0_12_ = ZEXT812(0);
  auVar27._12_4_ = 0;
  *(undefined1 (*) [32])(local_a8 + 0x101b5a10) = ZEXT1632(auVar27);
  *(undefined1 (*) [32])(local_a8 + 0x101b5a30) = ZEXT1632(auVar27);
  *(undefined1 (*) [32])(local_a8 + 0x101b5a3c) = ZEXT1632(auVar27);
  *(undefined4 *)(local_a8 + 0x101b5a5c) = 0xc2b40000;
  *(undefined1 (*) [32])(local_a8 + 0x101b5a60) = ZEXT1632(auVar27);
  *(undefined8 *)(local_a8 + 0x101b5a80) = 0x3f800000;
  *(undefined8 *)(local_a8 + 0x101b5a88) = 0;
  *(undefined8 *)(local_a8 + 0x101b5a90) = 0x3f80000000000000;
  *(undefined8 *)(local_a8 + 0x101b5a98) = 0;
  *(undefined8 *)(local_a8 + 0x101b5aa0) = 0;
  *(undefined8 *)(local_a8 + 0x101b5aa8) = 0x3f800000;
  *(undefined8 *)(local_a8 + 0x101b5ab0) = 0;
  *(undefined8 *)(local_a8 + 0x101b5ab8) = 0x3f80000000000000;
  *(undefined8 *)(local_a8 + 0x101b5ac0) = 0;
  *(undefined4 *)(local_a8 + 0x101b5ac8) = 0;
  *(undefined8 *)(local_a8 + 0x101b5acc) = 0x3f0000003f800000;
  *(undefined8 *)(local_a8 + 0x101b5ad4) = 0x3f8000003f800000;
  *(undefined8 *)(local_a8 + 0x101b5adc) = 0x3f8000003f800000;
  *(undefined8 *)(local_a8 + 0x101b5ae4) = 0x3f8000003f800000;
  *(undefined1 (*) [16])(local_a8 + 0x101b5aec) = auVar28;
  *(undefined8 *)(local_a8 + 0x101b5afc) = uVar31;
  *(undefined1 (*) [16])(local_a8 + 0x101b5b08) = auVar34;
  *(undefined8 *)(local_a8 + 0x101b5b18) = 0;
  *(undefined8 *)(local_a8 + 0x101b5b20) = 1;
  *(undefined4 *)(local_a8 + 0x101b5b28) = 0;
  *(undefined1 *)(local_a8 + 0x101b5b30) = 0;
  *(undefined1 (*) [16])(local_a8 + 0x101b5b38) = auVar34;
  *(undefined1 (*) [16])(local_a8 + 0x101b5b45) = auVar34;
  *(undefined4 *)(local_a8 + 0x101b5b58) = 0x3f800000;
  *(undefined2 *)(local_a8 + 0x101b5b5c) = 0xff00;
  *(undefined1 (*) [16])(local_a8 + 0x101b5b6c) = auVar34;
  *(undefined1 (*) [16])(local_a8 + 0x101b5b60) = auVar34;
  *(undefined4 *)(local_a8 + 0x101b5b7c) = 1;
  *(undefined1 (*) [16])(local_a8 + 0x101b5b80) = auVar34;
  *(undefined1 (*) [16])(local_a8 + 0x101b5b90) = auVar21;
  *(undefined2 *)(local_a8 + 0x101b5ba0) = 0;
  *(undefined1 *)(local_a8 + 0x101b5ba2) = 1;
  *(undefined4 *)(local_a8 + 0x101b5ba3) = 0;
  *(undefined2 *)(local_a8 + 0x101b5ba8) = 0;
  *(undefined1 *)(local_a8 + 0x101b5baa) = 0;
  local_1c0 = local_a8 + 0x101b5bb8;
  local_1b8 = local_a8 + 0x101b5bd0;
  local_1b0 = local_a8 + 0x101b5be8;
  auVar21 = ZEXT816(0);
  *(undefined1 (*) [32])(local_a8 + 0x101b5be0) = ZEXT1632(auVar21);
  *(undefined1 (*) [32])(local_a8 + 0x101b5bcc) = ZEXT1632(auVar21);
  auVar25 = ZEXT1632(auVar21);
  *(undefined1 (*) [32])(local_a8 + 0x101b5bac) = auVar25;
  *(undefined8 *)(local_a8 + 0x101b5c00) = 1;
  *(undefined1 *)(local_a8 + 0x101b5c08) = 0;
  local_1a8 = local_a8 + 0x101b5c50;
  *(undefined1 (*) [32])(local_a8 + 0x101b5c30) = auVar25;
  *(undefined1 (*) [32])(local_a8 + 0x101b5c10) = auVar25;
  auVar30 = ZEXT1664(auVar28);
  auVar32 = ZEXT1664(auVar32._0_16_);
  auVar26 = ZEXT1664(auVar34);
  FUN_1801b0630();
  *(undefined8 *)(lVar17 + 0x101ba270) = 0xffffffffffffffff;
  *(undefined4 *)(lVar17 + 0x101ba278) = 0xffffffff;
  auVar21 = ZEXT816(0);
  *(undefined1 (*) [32])(lVar17 + 0x101ba288) = ZEXT1632(auVar21);
  *(undefined1 (*) [32])(lVar17 + 0x101ba2a8) = ZEXT1632(auVar21);
  *(undefined8 *)(lVar17 + 0x101ba2c8) = 0xffffffff;
  *(undefined4 *)(lVar17 + 0x101ba280) = 2;
  *(undefined8 *)(lVar17 + 0x101ba2d0) = 0xffffffffffffffff;
  *(undefined4 *)(lVar17 + 0x101ba2d8) = 0xffffffff;
  *(undefined8 *)(lVar17 + 0x101ba2f8) = 0;
  *(undefined4 *)(lVar17 + 0x101ba300) = 0;
  local_1a0 = lVar17 + 0x101ba308;
  auVar28 = auVar26._0_16_;
  *(undefined1 (*) [16])(lVar17 + 0x101ba308) = auVar28;
  *(undefined8 *)(lVar17 + 0x101ba318) = 0;
  *(undefined8 *)(lVar17 + 0x101ba320) = 0xf;
  *(undefined4 *)(lVar17 + 0x101ba340) = 0;
  *(undefined1 (*) [16])(lVar17 + 0x101ba328) = auVar28;
  *(undefined8 *)(lVar17 + 0x101ba336) = 0;
  *(undefined8 *)(lVar17 + 0x101ba344) = 0xffffffffffffffff;
  *(undefined4 *)(lVar17 + 0x101ba34c) = 0xffffffff;
  *(undefined2 *)(lVar17 + 0x101ba350) = 0;
  *(undefined1 (*) [16])(lVar17 + 0x101ba358) = auVar28;
  *(undefined8 *)(lVar17 + 0x101ba368) = 0;
  *(undefined8 *)(lVar17 + 0x101ba370) = 0xf;
  *(undefined4 *)(lVar17 + 0x101ba390) = 0;
  *(undefined1 (*) [16])(lVar17 + 0x101ba378) = auVar28;
  *(undefined8 *)(lVar17 + 0x101ba386) = 0;
  *(undefined8 *)(lVar17 + 0x101ba394) = 0xffffffffffffffff;
  *(undefined4 *)(lVar17 + 0x101ba39c) = 0xffffffff;
  *(undefined2 *)(lVar17 + 0x101ba3a0) = 0;
  *(undefined1 (*) [16])(lVar17 + 0x101ba3a8) = auVar28;
  *(undefined8 *)(lVar17 + 0x101ba3b8) = 0;
  *(undefined8 *)(lVar17 + 0x101ba3c0) = 0xf;
  *(undefined4 *)(lVar17 + 0x101ba3e0) = 0;
  *(undefined1 (*) [16])(lVar17 + 0x101ba3c8) = auVar28;
  *(undefined8 *)(lVar17 + 0x101ba3d6) = 0;
  *(undefined4 *)(lVar17 + 0x101ba3ec) = 0xffffffff;
  *(undefined8 *)(lVar17 + 0x101ba3e4) = 0xffffffffffffffff;
  *(undefined2 *)(lVar17 + 0x101ba3f0) = 0;
  *(undefined1 (*) [16])(lVar17 + 0x101ba3f8) = auVar28;
  *(undefined8 *)(lVar17 + 0x101ba408) = 0;
  *(undefined8 *)(lVar17 + 0x101ba410) = 0xf;
  *(undefined4 *)(lVar17 + 0x101ba430) = 0;
  *(undefined1 (*) [16])(lVar17 + 0x101ba418) = auVar28;
  *(undefined8 *)(lVar17 + 0x101ba426) = 0;
  *(undefined4 *)(lVar17 + 0x101ba43c) = 0xffffffff;
  *(undefined8 *)(lVar17 + 0x101ba434) = 0xffffffffffffffff;
  *(undefined2 *)(lVar17 + 0x101ba440) = 0;
  local_198 = lVar17 + 0x101ba448;
  auVar25 = ZEXT1632(auVar21);
  *(undefined1 (*) [32])(lVar17 + 0x101ba448) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x101ba468) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x101ba488) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x101ba4a8) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x101ba4c8) = ZEXT1632(auVar21);
  *(undefined8 *)(lVar17 + 0x101ba460) = 0xf;
  *(undefined1 (*) [16])(lVar17 + 0x101ba468) = auVar28;
  *(undefined4 *)(lVar17 + 0x101ba478) = 0;
  *(undefined1 (*) [16])(lVar17 + 0x101ba494) = auVar28;
  *(undefined1 (*) [16])(lVar17 + 0x101ba4a0) = auVar28;
  *(undefined8 *)(lVar17 + 0x101ba4b0) = 0xf;
  *(undefined1 (*) [16])(lVar17 + 0x101ba4b8) = auVar28;
  *(undefined4 *)(lVar17 + 0x101ba4c8) = 0;
  local_128 = lVar17 + 0x101ba4f0;
  auVar30 = ZEXT1664(auVar30._0_16_);
  auVar32 = ZEXT1664(auVar32._0_16_);
  auVar26 = ZEXT1664(auVar28);
  memset((void *)(lVar17 + 0x101ba4e8),0,0x9d0);
  *(undefined8 *)(lVar17 + 0x101baeb8) = 7;
  *(undefined8 *)(lVar17 + 0x101baec0) = 0;
  *(undefined4 *)(lVar17 + 0x101baec8) = 0;
  local_120 = (void *)(lVar17 + 0x101baed0);
  memset(local_120,0,0x100e0);
  *(undefined8 *)(lVar17 + 0x101cafb0) = 7;
  *(undefined8 *)(lVar17 + 0x101cafb8) = 0;
  *(undefined4 *)(lVar17 + 0x101cafc0) = 0;
  local_190 = lVar17 + 0x101cb090;
  *(undefined1 (*) [16])(lVar17 + 0x101cb090) = auVar26._0_16_;
  *(undefined8 *)(lVar17 + 0x101cb0a0) = 0;
  auVar21 = ZEXT816(0);
  *(undefined1 (*) [32])(lVar17 + 0x101cafc8) = ZEXT1632(auVar21);
  *(undefined1 (*) [32])(lVar17 + 0x101cafe8) = ZEXT1632(auVar21);
  auVar25 = ZEXT1632(auVar21);
  *(undefined1 (*) [32])(lVar17 + 0x101cb008) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x101cb028) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x101cb048) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x101cb068) = auVar25;
  *(undefined1 *)(lVar17 + 0x101cb088) = 0;
  *(undefined8 *)(lVar17 + 0x101cb0a8) = 7;
  local_188 = lVar17 + 0x101cb0b0;
  local_180 = lVar17 + 0x101cb0d0;
  local_178 = lVar17 + 0x101cb0d8;
  local_170 = lVar17 + 0x101cb178;
  auVar25 = ZEXT1632(auVar21);
  *(undefined1 (*) [32])(lVar17 + 0x101cb0b0) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x101cb0d0) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x101cb0f0) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x101cb110) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x101cb130) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x101cb150) = auVar25;
  *(undefined1 (*) [32])(lVar17 + 0x101cb160) = auVar25;
  *(undefined4 *)(lVar17 + 0x101cb180) = 0xffffffff;
  *(undefined1 *)(lVar17 + 0x101cb184) = 0;
  *(undefined8 *)(lVar17 + 0x101cb188) = 0xffffffff;
  local_168 = lVar17 + 0x101cb190;
  *(undefined8 *)(lVar17 + 0x101cb190) = 0;
  *(undefined4 *)(lVar17 + 0x101cb198) = 0xffffffff;
  *(undefined1 *)(lVar17 + 0x101cb19c) = 0;
  *(undefined8 *)(lVar17 + 0x101cb1a0) = 0xffffffff;
  local_160 = lVar17 + 0x101cb1a8;
  *(undefined8 *)(lVar17 + 0x101cb1a8) = 0;
  *(undefined4 *)(lVar17 + 0x101cb1b0) = 0xffffffff;
  *(undefined1 *)(lVar17 + 0x101cb1b4) = 0;
  *(undefined8 *)(lVar17 + 0x101cb1b8) = 0xffffffff;
  *(undefined8 *)(lVar17 + 0x101cb1c0) = 0;
  *(undefined4 *)(lVar17 + 0x101cb1c8) = 0xffffffff;
  *(undefined1 *)(lVar17 + 0x101cb1cc) = 0;
  *(undefined8 *)(lVar17 + 0x101cb1d0) = 0xffffffff;
  *(undefined8 *)(lVar17 + 0x101cb1d8) = 0;
  *(undefined4 *)(lVar17 + 0x101cb1e0) = 0xffffffff;
  *(undefined1 *)(lVar17 + 0x101cb1e4) = 0;
  *(undefined8 *)(lVar17 + 0x101cb1e8) = 0xffffffff;
  *(undefined8 *)(lVar17 + 0x101cb1f0) = 0;
  *(undefined4 *)(lVar17 + 0x101cb1f8) = 0xffffffff;
  *(undefined1 *)(lVar17 + 0x101cb1fc) = 0;
  *(undefined8 *)(lVar17 + 0x101cb200) = 0xffffffff;
  *(undefined8 *)(lVar17 + 0x101cb208) = 0;
  *(undefined4 *)(lVar17 + 0x101cb210) = 0xffffffff;
  *(undefined1 *)(lVar17 + 0x101cb214) = 0;
  *(undefined8 *)(lVar17 + 0x101cb218) = 0xffffffff;
  auVar30 = ZEXT1664(auVar30._0_16_);
  auVar32 = ZEXT1664(auVar32._0_16_);
  auVar26 = ZEXT1664(auVar26._0_16_);
  FUN_1801b0900(lVar17 + 0x101cb220);
  lVar17 = local_a8;
  *(undefined1 *)(local_a8 + 0x10200980) = 0;
  auVar28 = auVar26._0_16_;
  *(undefined1 (*) [16])(local_a8 + 0x10200988) = auVar28;
  *(undefined1 (*) [16])(local_a8 + 0x10200994) = auVar28;
  *(undefined1 *)(local_a8 + 0x102009a4) = 1;
  *(undefined1 (*) [16])(local_a8 + 0x102009a8) = auVar28;
  *(undefined1 (*) [16])(local_a8 + 0x102009b4) = auVar28;
  *(undefined1 *)(local_a8 + 0x102009c4) = 1;
  *(undefined1 (*) [16])(local_a8 + 0x102009c8) = auVar28;
  *(undefined1 (*) [16])(local_a8 + 0x102009d4) = auVar28;
  *(undefined1 *)(local_a8 + 0x102009e4) = 1;
  *(undefined1 (*) [16])(local_a8 + 0x102009e8) = auVar28;
  *(undefined1 (*) [16])(local_a8 + 0x102009f4) = auVar28;
  *(undefined1 *)(local_a8 + 0x10200a04) = 1;
  *(undefined1 (*) [16])(local_a8 + 0x10200a08) = auVar28;
  *(undefined1 (*) [16])(local_a8 + 0x10200a14) = auVar28;
  *(undefined1 *)(local_a8 + 0x10200a24) = 1;
  *(undefined1 (*) [16])(local_a8 + 0x10200a34) = auVar28;
  *(undefined1 (*) [16])(local_a8 + 0x10200a28) = auVar28;
  *(undefined1 *)(local_a8 + 0x10200a44) = 1;
  *(undefined1 (*) [16])(local_a8 + 0x10200a48) = auVar28;
  *(undefined1 (*) [16])(local_a8 + 0x10200a54) = auVar28;
  *(undefined1 *)(local_a8 + 0x10200a64) = 1;
  *(undefined1 (*) [16])(local_a8 + 0x10200a68) = auVar28;
  *(undefined1 (*) [16])(local_a8 + 0x10200a74) = auVar28;
  *(undefined1 *)(local_a8 + 0x10200a84) = 1;
  *(undefined2 *)(local_a8 + 0x10200a88) = 0xfffe;
  pvVar18 = (void *)(local_a8 + 0x10200b00);
  auVar21 = ZEXT816(0);
  *(undefined1 (*) [32])(local_a8 + 0x10200ab0) = ZEXT1632(auVar21);
  *(undefined1 (*) [32])(local_a8 + 0x10200ad0) = ZEXT1632(auVar21);
  *(undefined1 (*) [32])(local_a8 + 0x10200ade) = ZEXT1632(auVar21);
  pvVar1 = (void *)(local_a8 + 0x10213754);
  _Dst = (void *)(local_a8 + 0x102263a8);
  _Dst_00 = (void *)(local_a8 + 0x10238ffc);
  _Dst_01 = (void *)(local_a8 + 0x1024bc50);
  _Dst_02 = (void *)(local_a8 + 0x1025e8a4);
  local_218 = (void *)(local_a8 + 0x102714f8);
  local_220 = (void *)(local_a8 + 0x1028414c);
  local_228 = (void *)(local_a8 + 0x10296da0);
  local_230 = (void *)(local_a8 + 0x102a99f4);
  local_238 = (void *)(local_a8 + 0x102bc648);
  local_240 = (void *)(local_a8 + 0x102cf29c);
  local_248 = (void *)(local_a8 + 0x102e1ef0);
  local_250 = (void *)(local_a8 + 0x102f4b44);
  local_258 = (void *)(local_a8 + 0x10307798);
  local_260 = (void *)(local_a8 + 0x1031a3ec);
  local_268 = (void *)(local_a8 + 0x1032d040);
  local_270 = (void *)(local_a8 + 0x1033fc94);
  local_278 = (void *)(local_a8 + 0x103528e8);
  local_280 = (void *)(local_a8 + 0x1036553c);
  local_288 = (void *)(local_a8 + 0x10378190);
  local_290 = (void *)(local_a8 + 0x1038ade4);
  local_298 = (void *)(local_a8 + 0x1039da38);
  local_2a0 = (void *)(local_a8 + 0x103b068c);
  local_2a8 = (void *)(local_a8 + 0x103c32e0);
  local_2b0 = (void *)(local_a8 + 0x103d5f34);
  local_2b8 = (void *)(local_a8 + 0x103e8b88);
  local_2c0 = (void *)(local_a8 + 0x103fb7dc);
  local_2c8 = (void *)(local_a8 + 0x1040e430);
  local_2d0 = (void *)(local_a8 + 0x10421084);
  local_2d8 = (void *)(local_a8 + 0x10433cd8);
  local_2e0 = (void *)(local_a8 + 0x1044692c);
  local_2e8 = (void *)(local_a8 + 0x10459580);
  local_2f0 = (void *)(local_a8 + 0x1046c1d4);
  local_2f8 = (void *)(local_a8 + 0x1047ee28);
  local_300 = (void *)(local_a8 + 0x10491a7c);
  local_308 = (void *)(local_a8 + 0x104a46d0);
  local_310 = (void *)(local_a8 + 0x104b7324);
  local_318 = (void *)(local_a8 + 0x104c9f78);
  local_320 = (void *)(local_a8 + 0x104dcbcc);
  local_328 = (void *)(local_a8 + 0x104ef820);
  local_330 = (void *)(local_a8 + 0x10502474);
  local_338 = (void *)(local_a8 + 0x105150c8);
  local_340 = (void *)(local_a8 + 0x10527d1c);
  local_348 = (void *)(local_a8 + 0x1053a970);
  local_350 = (void *)(local_a8 + 0x1054d5c4);
  local_358 = (void *)(local_a8 + 0x10560218);
  local_360 = (void *)(local_a8 + 0x10572e6c);
  local_368 = (void *)(local_a8 + 0x10585ac0);
  local_370 = (void *)(local_a8 + 0x10598714);
  local_378 = (void *)(local_a8 + 0x105ab368);
  local_380 = (void *)(local_a8 + 0x105bdfbc);
  local_388 = (void *)(local_a8 + 0x105d0c10);
  local_390 = (void *)(local_a8 + 0x105e3864);
  local_398 = (void *)(local_a8 + 0x105f64b8);
  local_3a0 = (void *)(local_a8 + 0x1060910c);
  local_3a8 = (void *)(local_a8 + 0x1061bd60);
  local_3b0 = (void *)(local_a8 + 0x1062e9b4);
  local_3b8 = (void *)(local_a8 + 0x10641608);
  local_e0 = (uintptr_t *)(local_a8 + 0x1065425c);
  local_e8 = (void *)(local_a8 + 0x10666eb0);
  local_f0 = (void *)(local_a8 + 0x10679b04);
  local_b0 = (longlong *)(local_a8 + 0x1068c758);
  auVar30 = ZEXT1664(auVar30._0_16_);
  auVar32 = ZEXT1664(auVar32._0_16_);
  auVar26 = ZEXT1664(auVar28);
  memset((void *)(local_a8 + 0x1069f3ac),0,0x12c04);
  memset(pvVar18,0,0x12c52);
  memset(pvVar1,0,0x12c52);
  memset(_Dst,0,0x12c52);
  memset(_Dst_00,0,0x12c52);
  memset(_Dst_01,0,0x12c52);
  memset(_Dst_02,0,0x12c52);
  memset(local_218,0,0x12c52);
  memset(local_220,0,0x12c52);
  memset(local_228,0,0x12c52);
  memset(local_230,0,0x12c52);
  memset(local_238,0,0x12c52);
  memset(local_240,0,0x12c52);
  memset(local_248,0,0x12c52);
  memset(local_250,0,0x12c52);
  memset(local_258,0,0x12c52);
  memset(local_260,0,0x12c52);
  memset(local_268,0,0x12c52);
  memset(local_270,0,0x12c52);
  memset(local_278,0,0x12c52);
  memset(local_280,0,0x12c52);
  memset(local_288,0,0x12c52);
  memset(local_290,0,0x12c52);
  memset(local_298,0,0x12c52);
  memset(local_2a0,0,0x12c52);
  memset(local_2a8,0,0x12c52);
  memset(local_2b0,0,0x12c52);
  memset(local_2b8,0,0x12c52);
  memset(local_2c0,0,0x12c52);
  memset(local_2c8,0,0x12c52);
  memset(local_2d0,0,0x12c52);
  memset(local_2d8,0,0x12c52);
  memset(local_2e0,0,0x12c52);
  memset(local_2e8,0,0x12c52);
  memset(local_2f0,0,0x12c52);
  memset(local_2f8,0,0x12c52);
  memset(local_300,0,0x12c52);
  memset(local_308,0,0x12c52);
  memset(local_310,0,0x12c52);
  memset(local_318,0,0x12c52);
  memset(local_320,0,0x12c52);
  memset(local_328,0,0x12c52);
  memset(local_330,0,0x12c52);
  memset(local_338,0,0x12c52);
  memset(local_340,0,0x12c52);
  memset(local_348,0,0x12c52);
  memset(local_350,0,0x12c52);
  memset(local_358,0,0x12c52);
  memset(local_360,0,0x12c52);
  memset(local_368,0,0x12c52);
  memset(local_370,0,0x12c52);
  memset(local_378,0,0x12c52);
  memset(local_380,0,0x12c52);
  memset(local_388,0,0x12c52);
  memset(local_390,0,0x12c52);
  memset(local_398,0,0x12c52);
  memset(local_3a0,0,0x12c52);
  memset(local_3a8,0,0x12c52);
  memset(local_3b0,0,0x12c52);
  memset(local_3b8,0,0x12c52);
  memset(local_e0,0,0x12c52);
  memset(local_e8,0,0x12c52);
  memset(local_f0,0,0x12c52);
  memset(local_b0,0,0x12c52);
  *(undefined1 (*) [16])(lVar17 + 0x10200a90) = auVar26._0_16_;
  *(undefined1 (*) [16])(lVar17 + 0x10200a9d) = auVar26._0_16_;
  *(undefined4 *)(lVar17 + 0x106b1fb0) = 1;
  memset((void *)(lVar17 + 0x106b1fb8),0,0x11148);
  FUN_1801b0c30((void *)(lVar17 + 0x106b1fb8));
  memset((void *)(lVar17 + 0x106c3100),0,0xa2138);
  *(undefined8 *)(lVar17 + 0x10765238) = 0x3f0000003f800000;
  *(undefined8 *)(lVar17 + 0x10765240) = 0x3f8000003f800000;
  *(undefined8 *)(lVar17 + 0x10765248) = 0x3f8000003f800000;
  *(undefined8 *)(lVar17 + 0x10765250) = 0x3f8000003f800000;
  *(undefined1 (*) [16])(lVar17 + 0x10765258) = auVar30._0_16_;
  *(undefined8 *)(lVar17 + 0x10765268) = uVar31;
  *(undefined1 *)(lVar17 + 0x10765270) = 0;
  local_e0 = (uintptr_t *)(lVar17 + 0x10765758);
  *(undefined8 *)(lVar17 + 0x10765758) = 0;
  *(undefined4 *)(lVar17 + 0x10765760) = 0;
  *(undefined8 *)(lVar17 + 0x10766038) = 0;
  *(undefined2 *)(lVar17 + 0x10766040) = 0;
  auVar30 = ZEXT1664(auVar30._0_16_);
  auVar32 = ZEXT1664(auVar32._0_16_);
  auVar26 = ZEXT1664(auVar26._0_16_);
  memset((void *)(lVar17 + 0x10765c88),0,0x394);
  *(undefined1 (*) [16])(lVar17 + 0x10766020) = auVar26._0_16_;
  *(undefined1 *)(lVar17 + 0x10766030) = 0;
  local_e8 = (void *)(lVar17 + 0x10765274);
  memset((void *)(lVar17 + 0x10765274),0,0x4e3);
  *(undefined4 *)(lVar17 + 0x10766048) = 0x3f800000;
  local_f0 = (void *)(lVar17 + 0x10766050);
  memset(local_f0,0,0xc777e);
  *(undefined2 *)(lVar17 + 0x10831364) = 0;
  *(undefined1 *)(lVar17 + 0x10831366) = 0;
  memset((void *)(lVar17 + 0x1082d7d0),0,0x3b92);
  *(undefined8 *)(lVar17 + 0x10831368) = 0x3f00000000000000;
  *(undefined8 *)(lVar17 + 0x10831370) = 0x3f000000;
  *(undefined4 *)(lVar17 + 0x10831378) = 0;
  *(undefined8 *)(lVar17 + 0x1083137c) = 0xffffffff000000ff;
  *(undefined8 *)(lVar17 + 0x10831384) = 0xffffffffffffffff;
  *(undefined1 (*) [32])(lVar17 + 0x10831390) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(lVar17 + 0x108313aa) = ZEXT832(0) << 0x20;
  *(undefined8 *)(lVar17 + 0x108313cc) = 0xffffffffffffffff;
  *(undefined1 *)(lVar17 + 0x108313d4) = 10;
  auVar30 = ZEXT1664(auVar30._0_16_);
  auVar32 = ZEXT1664(auVar32._0_16_);
  auVar26 = ZEXT1664(auVar26._0_16_);
  memset((void *)(lVar17 + 0x108313d8),0,0x7000);
  lVar14 = 0x1083143c;
  do {
    *(undefined2 *)(lVar17 + -100 + lVar14) = 0x8b;
    *(undefined1 (*) [16])(lVar17 + -0x5c + lVar14) = auVar26._0_16_;
    *(undefined8 *)(lVar17 + -0x4c + lVar14) = 0;
    uVar31 = vmovlps_avx(auVar30._0_16_);
    *(undefined8 *)(lVar17 + -0x44 + lVar14) = uVar31;
    *(undefined1 *)(lVar17 + -0x3c + lVar14) = 1;
    *(undefined8 *)(lVar17 + -0x38 + lVar14) = 0x4300000041200000;
    *(undefined2 *)(lVar17 + -0x2c + lVar14) = 0x8b;
    *(undefined1 (*) [16])(lVar17 + -0x24 + lVar14) = auVar26._0_16_;
    *(undefined8 *)(lVar17 + -0x14 + lVar14) = 0;
    uVar31 = vmovlps_avx(auVar30._0_16_);
    *(undefined8 *)(lVar17 + -0xc + lVar14) = uVar31;
    *(undefined1 *)(lVar17 + -4 + lVar14) = 1;
    *(undefined8 *)(lVar17 + lVar14) = 0x4300000041200000;
    lVar14 = lVar14 + 0x70;
  } while (lVar14 != 0x1083843c);
  *(undefined4 *)(lVar17 + 0x108383d8) = 0;
  *(undefined1 *)(lVar17 + 0x108383dc) = 0;
  auVar22._8_4_ = 0x40800000;
  auVar22._0_8_ = 0x4080000040800000;
  auVar22._12_4_ = 0x40800000;
  uVar31 = vmovlps_avx(auVar22);
  *(undefined8 *)(lVar17 + 0x108383e0) = uVar31;
  *(undefined2 *)(lVar17 + 0x108383e8) = 0;
  *(undefined8 *)(lVar17 + 0x108383f0) = 0;
  *(undefined8 *)(lVar17 + 0x108383f8) = 0;
  uVar31 = vmovlps_avx(auVar32._0_16_);
  *(undefined8 *)(lVar17 + 0x10838400) = uVar31;
  *(undefined4 *)(lVar17 + 0x10838408) = 0x3ba3d70a;
  *(undefined8 *)(lVar17 + 0x10838434) = 0;
  *(undefined8 *)(lVar17 + 0x10838410) = 0;
  *(undefined8 *)(lVar17 + 0x10838418) = 0;
  *(undefined8 *)(lVar17 + 0x10838420) = 0;
  *(undefined8 *)(lVar17 + 0x10838428) = 0;
  *(undefined1 *)(lVar17 + 0x10838430) = 0;
  *(undefined4 *)(lVar17 + 0x1083843c) = 1;
  *(undefined8 *)(lVar17 + 0x1083844c) = 0;
  *(undefined8 *)(lVar17 + 0x10838458) = 0;
  *(undefined8 *)(lVar17 + 0x10838440) = 0;
  *(undefined2 *)(lVar17 + 0x10838448) = 0;
  *(undefined2 *)(lVar17 + 0x10838460) = 0xffff;
  *(undefined8 *)(lVar17 + 0x10838464) = 0x44;
  *(undefined8 *)(lVar17 + 0x1083846c) = 1;
  *(undefined4 *)(lVar17 + 0x10838474) = 0;
  local_5c0 = "cache/narrative-v1";
  local_5b8 = 0x12;
  uVar7 = FUN_1804d78a0();
  FUN_180120cf0(local_4f8,uVar7,&local_5c0);
  FUN_1801187e0(&local_d8);
  FUN_18011d290(&local_d8,&local_5c0);
  FUN_18011cf20(local_648,&local_5c0,local_4f8);
  FUN_1801b1320(local_128,local_648);
  if (7 < local_5a8) {
    pcVar16 = local_5c0;
    if ((0xfff < local_5a8 * 2 + 2) &&
       (pcVar16 = *(char **)(local_5c0 + -8), (char *)0x1f < local_5c0 + (-8 - (longlong)pcVar16)))
    {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pcVar16);
  }
  local_5b0 = 0;
  local_5a8 = 7;
  local_5c0 = (char *)((ulonglong)local_5c0 & 0xffffffffffff0000);
  if (7 < uStack_c0) {
    pvVar18 = local_d8;
    if ((0xfff < uStack_c0 * 2 + 2) &&
       (pvVar18 = *(void **)((longlong)local_d8 + -8),
       0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)pvVar18)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar18);
  }
  if (7 < CONCAT17(uStack_4d9,uStack_4e0)) {
    pvVar1 = (void *)CONCAT17(uStack_4f1,_local_4f8);
    pvVar18 = pvVar1;
    if ((0xfff < CONCAT17(uStack_4d9,uStack_4e0) * 2 + 2) &&
       (pvVar18 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar18)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar18);
  }
  local_5c0 = "cache/journal-v1";
  local_5b8 = 0x10;
  uVar7 = FUN_1804d78a0();
  FUN_180120cf0(local_4f8,uVar7,&local_5c0);
  FUN_1801187e0(&local_d8);
  FUN_18011d290(&local_d8,&local_5c0);
  FUN_18011cf20(local_628,&local_5c0,local_4f8);
  FUN_1801b14a0(local_120,local_628);
  lVar17 = local_a8;
  if (7 < local_5a8) {
    pcVar16 = local_5c0;
    if ((0xfff < local_5a8 * 2 + 2) &&
       (pcVar16 = *(char **)(local_5c0 + -8), (char *)0x1f < local_5c0 + (-8 - (longlong)pcVar16)))
    {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pcVar16);
  }
  local_5b0 = 0;
  local_5a8 = 7;
  local_5c0 = (char *)((ulonglong)local_5c0 & 0xffffffffffff0000);
  if (7 < uStack_c0) {
    pvVar18 = local_d8;
    if ((0xfff < uStack_c0 * 2 + 2) &&
       (pvVar18 = *(void **)((longlong)local_d8 + -8),
       0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)pvVar18)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar18);
  }
  if (7 < CONCAT17(uStack_4d9,uStack_4e0)) {
    pvVar1 = (void *)CONCAT17(uStack_4f1,_local_4f8);
    pvVar18 = pvVar1;
    if ((0xfff < CONCAT17(uStack_4d9,uStack_4e0) * 2 + 2) &&
       (pvVar18 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar18)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar18);
  }
  _local_4f8 = 0x73657469727073;
  uStack_4f1 = 0;
  local_3f8 = 7;
  FUN_1803942f0(lVar17,local_4f8);
  local_b0 = (longlong *)FUN_1804d5294(0x258fb8);
  FUN_1802ee170(local_b0,local_a8);
  pvVar18 = (void *)*local_118;
  *local_118 = (longlong)local_b0;
  if (pvVar18 != (void *)0x0) {
    FUN_18020c100(pvVar18);
    free(pvVar18);
  }
  lVar17 = 0x101b5c50;
  while (lVar17 != 0x101ba270) {
    lVar14 = local_a8 + lVar17;
    local_b0 = (longlong *)lVar17;
    for (lVar13 = 0x14; lVar13 != 0x58; lVar13 = lVar13 + 4) {
      in_stack_fffffffffffff998 = &DAT_180717500;
      uVar8 = FUN_1800deaf0(&DAT_180717668,0,&DAT_180717530,&DAT_180717548,&DAT_180717500,
                            &DAT_180717518);
      if (DAT_1807176c8 <= uVar8) {
        pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
                  FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
        pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar8);
        cVar4 = std::basic_ios<char,std::char_traits<char>_>::widen
                          ((basic_ios<char,std::char_traits<char>_> *)
                           (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
        std::basic_ostream<char,std::char_traits<char>_>::put
                  ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar4);
        std::basic_ostream<char,std::char_traits<char>_>::flush
                  ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
      }
      *(uint *)(lVar14 + lVar13) = uVar8;
    }
    lVar17 = (longlong)local_b0 + 0x210;
  }
  FUN_18005aad0(&local_5c0);
  local_584 = 0xbb8000000002;
  lVar17 = local_a8 + 0x10765768;
  FUN_18005ab20(&local_5c0,lVar17);
  iVar9 = FUN_180145360(local_f0,lVar17);
  if (iVar9 != 0) {
    pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"could not initialize environmental reverb: ");
    pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,iVar9);
    cVar4 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar4);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
  }
  FUN_18005bc30(lVar17,0,0,0,(ulonglong)in_stack_fffffffffffff998 & 0xffffffff00000000);
  FUN_18005bd30(lVar17,0,0,0,0xbf800000);
  _local_4f8 = 0x3000200010000;
  uStack_4f1 = 0;
  uStack_4f0 = 0x7000600050004;
  uStack_4e9 = 0;
  uStack_4e8 = 0xb000a00090008;
  uStack_4e1 = 0;
  uStack_4e0 = 0xf000e000d000c;
  uStack_4d9 = 0;
  uStack_4d8 = 0x13001200110010;
  uStack_4d0 = 0x17001600150014;
  local_4c8 = 0x1b001a00190018;
  puStack_4c0 = (undefined1 *)0x1f001e001d001c;
  local_4b8 = 0x23002200210020;
  uStack_4b0 = 0x27002600250024;
  local_4a8 = 0x2b002a00290028;
  uStack_4a0 = 0x2f002e002d002c;
  local_498 = 0x33003200310030;
  uStack_490 = 0x37003600350034;
  local_488 = 0x3b003a00390038;
  uStack_480 = 0x3f003e003d003c;
  local_478 = 0x43004200410040;
  uStack_470 = 0x47004600450044;
  local_468 = 0x4b004a00490048;
  uStack_460 = 0x4f004e004d004c;
  local_458 = 0x53005200510050;
  uStack_450 = 0x57005600550054;
  local_448 = 0x5b005a00590058;
  uStack_440 = 0x5f005e005d005c;
  local_438 = 0x63006200610060;
  uStack_430 = 0x67006600650064;
  local_428 = 0x6b006a00690068;
  uStack_420 = 0x6f006e006d006c;
  local_418 = 0x73007200710070;
  uStack_410 = 0x77007600750074;
  local_408 = 0x7b007a00790078;
  uStack_400 = 0x7f007e007d007c;
  local_3f8 = 0x83008200810080;
  uStack_3f0 = 0x87008600850084;
  local_3e8 = 0x890088;
  local_3e4 = 0x8a;
  lVar17 = 6;
  while( true ) {
    *(undefined4 *)((longlong)local_e8 + (ulonglong)*(ushort *)(local_4f8 + lVar17 + -6) * 4) = 0;
    *(undefined4 *)((longlong)local_e8 + (ulonglong)*(ushort *)(local_4f8 + lVar17 + -4) * 4) = 0;
    *(undefined4 *)((longlong)local_e8 + (ulonglong)*(ushort *)(local_4f8 + lVar17 + -2) * 4) = 0;
    if (lVar17 == 0x116) break;
    *(undefined4 *)((longlong)local_e8 + (ulonglong)*(ushort *)(local_4f8 + lVar17) * 4) = 0;
    lVar17 = lVar17 + 8;
  }
  local_b0 = (longlong *)FUN_1804d5294();
  *local_b0 = local_a8;
  local_b0[1] = (longlong)FUN_18014eec0;
  local_d8 = (void *)_beginthreadex((void *)0x0,0,FUN_1801d0d40,local_b0,0,(uint *)&uStack_d0);
  if (local_d8 == (void *)0x0) {
    uStack_d0 = uStack_d0 & 0xffffffff00000000;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  if (*(int *)(local_a8 + 0x10765760) != 0) {
LAB_18014de28:
                    /* WARNING: Subroutine does not return */
    terminate();
  }
  _local_4f8 = SUB87(local_d8,0);
  uStack_4f1 = (undefined1)((ulonglong)local_d8 >> 0x38);
  uStack_4f0 = (undefined7)uStack_d0;
  uStack_4e9 = (undefined1)(uStack_d0 >> 0x38);
  *local_e0 = (uintptr_t)local_d8;
  local_e0[1] = uStack_d0;
  FUN_1802d2110(local_a8 + 0x1370c50);
  *(undefined1 *)(local_a8 + 0x443a98) = 1;
  lVar17 = *(longlong *)(local_a8 + 0x699878) + 1;
  if (lVar17 == 0) {
    lVar17 = *(longlong *)(local_a8 + 0x699878) + 2;
  }
  *(longlong *)(local_a8 + 0x699878) = lVar17;
  *(undefined2 *)(local_a8 + 0x4443c8) = 0;
  *(undefined4 *)(local_a8 + 0x4443cc) = 0xbf800000;
  *(undefined1 *)(local_a8 + 0x4443d0) = 0;
  *(undefined2 *)(local_a8 + 0x4443c0) = 0;
  *(undefined4 *)(local_a8 + 0x4443c4) = 0xbf800000;
  auVar29._0_12_ = ZEXT812(0);
  auVar29._12_4_ = 0;
  *(undefined1 (*) [16])(local_a8 + 0x4443d8) = auVar29;
  *(undefined1 (*) [16])(local_a8 + 0x4443e2) = auVar29;
  *(undefined1 *)(local_a8 + 0x4555d0) = 0;
  auVar21 = ZEXT816(0);
  *(undefined1 (*) [32])(local_a8 + 0x444330) = ZEXT1632(auVar21);
  *(undefined1 (*) [32])(local_a8 + 0x444350) = ZEXT1632(auVar21);
  auVar25 = ZEXT1632(auVar21);
  *(undefined1 (*) [32])(local_a8 + 0x444370) = auVar25;
  *(undefined1 (*) [32])(local_a8 + 0x444390) = auVar25;
  *(undefined1 (*) [32])(local_a8 + 0x4443a0) = auVar25;
  *(undefined4 *)(local_a8 + 0x45552c) = 0;
  *(undefined1 *)(local_a8 + 0x455530) = 0;
  *(undefined1 *)(local_a8 + 0x455528) = 0;
  *(undefined8 *)(local_a8 + 0x455520) = 0;
  *(byte *)(local_a8 + 0x443b33) = *(byte *)(local_a8 + 0x443b33) & 0xdf;
  *(undefined1 *)(local_a8 + 0x455630) = 0;
  *(undefined8 *)(local_a8 + 0x455600) = 0;
  *(undefined8 *)(local_a8 + 0x455605) = 0;
  *(undefined4 *)(local_a8 + 0x455634) = 0xbf800000;
  *(undefined1 *)(local_a8 + 0x455638) = 0;
  auVar30 = ZEXT1664(auVar29);
  FUN_180312400(local_a8 + 0x4443f8);
  *(undefined1 *)(local_a8 + 0x455558) = 0;
  *(undefined8 *)(local_a8 + 0x455560) = 0;
  *(undefined1 *)(local_a8 + 0x455568) = 0;
  uStack_4f1 = auVar30[0];
  uStack_4f0 = auVar30._1_7_;
  uStack_4e9 = auVar30[8];
  uStack_4e8 = auVar30._9_7_;
  uStack_4e1 = 0;
  uStack_4e0 = 0;
  *(undefined1 *)(local_a8 + 0x455570) = 0;
  *(ulonglong *)(local_a8 + 0x455571) = CONCAT17(uStack_4f1,_local_4f8);
  *(longlong *)(local_a8 + 0x455579) = auVar30._1_8_;
  *(longlong *)(local_a8 + 0x455580) = auVar30._8_8_;
  *(undefined8 *)(local_a8 + 0x455588) = 0;
  *(undefined2 *)(local_a8 + 0x455590) = 0;
  *(undefined8 *)(local_a8 + 0x455594) = 0;
  *(undefined1 *)(local_a8 + 0x45559c) = 0;
  *(undefined1 *)(local_a8 + 0x4555a0) = 0;
  *(undefined1 *)(local_a8 + 0x443bcc) = 0;
  *(undefined8 *)(local_a8 + 0x4555a4) = 0;
  *(undefined8 *)(local_a8 + 0x4555ac) = 0;
  *(undefined8 *)(local_a8 + 0x4555b4) = 0;
  *(undefined8 *)(local_a8 + 0x4555bc) = 0;
  *(undefined4 *)(local_a8 + 0x4555c4) = 0;
  *(undefined8 *)(local_a8 + 0x699980) = 0;
  *(undefined8 *)(local_a8 + 0x699a88) = 0;
  *(undefined4 *)(local_a8 + 0x443abc) = 0;
  *(undefined8 *)(local_a8 + 0x443ac4) = 0x3d0000003d;
  *(undefined4 *)(local_a8 + 0x443acc) = 0x3d;
  *(undefined8 *)(local_a8 + 0x443ad8) = 0x7ffffdff00000000;
  *(undefined8 *)(local_a8 + 0x443ae0) = 0x7ffffdff00000000;
  *(undefined8 *)(local_a8 + 0x443ae8) = 0x5000000000;
  FUN_1801239d0(local_4f8);
  FUN_180123c30(local_138,local_4f8);
  if (7 < CONCAT17(uStack_4d9,uStack_4e0)) {
    pvVar1 = (void *)CONCAT17(uStack_4f1,_local_4f8);
    pvVar18 = pvVar1;
    if ((0xfff < CONCAT17(uStack_4d9,uStack_4e0) * 2 + 2) &&
       (pvVar18 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar18)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar18);
  }
  FUN_1801239d0(&local_3d8);
  local_b0 = (longlong *)FUN_1804d5294(0x138);
  _local_4f8 = 0x1804f3268;
  uStack_4f1 = 0;
  uStack_4f0 = (undefined7)CONCAT62(uStack_3d6,local_3d8);
  uStack_4e9 = (undefined1)((uint6)uStack_3d6 >> 0x28);
  uStack_4e8 = (undefined7)uStack_3d0;
  uStack_4e1 = (undefined1)((ulonglong)uStack_3d0 >> 0x38);
  uStack_4e0 = (undefined7)uStack_3c8;
  uStack_4d9 = (undefined1)((ulonglong)uStack_3c8 >> 0x38);
  uStack_4d8 = uStack_3c0;
  uStack_3c8 = 0;
  uStack_3c0 = 7;
  local_3d8 = 0;
  local_d8 = (void *)*local_138;
  uStack_d0 = local_138[1];
  uStack_c8 = local_138[2];
  uStack_c0 = local_138[3];
  puStack_4c0 = local_4f8;
  FUN_18020c9e0(local_b0,&local_d8,local_4f8);
  lVar17 = local_a8;
  pvVar18 = (void *)*local_100;
  *local_100 = local_b0;
  if (pvVar18 != (void *)0x0) {
    uStack_4d8 = uStack_4d8 & 0xffffffffffffff00;
    FUN_1801b2960(pvVar18,local_4f8);
    if (*(int *)((longlong)pvVar18 + 0x130) != 0) goto LAB_18014de28;
    plVar2 = *(longlong **)((longlong)pvVar18 + 0x100);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != (longlong *)((longlong)pvVar18 + 200));
    }
    free(pvVar18);
  }
  if (7 < uStack_3c0) {
    pvVar1 = (void *)CONCAT62(uStack_3d6,local_3d8);
    pvVar18 = pvVar1;
    if ((0xfff < uStack_3c0 * 2 + 2) &&
       (pvVar18 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar18)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar18);
  }
  if (*(char *)(lVar17 + 0x100272ac) == '\x01') {
    dVar3 = *(double *)(lVar17 + 0x100272b0) * 4294967296.0;
    uVar15 = (ulonglong)dVar3;
    *(ulonglong *)(lVar17 + 0x443ad8) =
         (longlong)(dVar3 - 9.223372036854776e+18) & (longlong)uVar15 >> 0x3f | uVar15;
    dVar3 = *(double *)(lVar17 + 0x100272b8) * 4294967296.0;
    uVar15 = (ulonglong)dVar3;
    *(ulonglong *)(lVar17 + 0x443ae0) =
         (longlong)(dVar3 - 9.223372036854776e+18) & (longlong)uVar15 >> 0x3f | uVar15;
  }
  uVar31 = *(undefined8 *)(lVar17 + 0x443ae0);
  *local_130 = *(undefined8 *)(lVar17 + 0x443ad8);
  local_130[1] = uVar31;
  *(undefined8 *)(lVar17 + 0x10027298) = 0x100000000000;
  fVar20 = (float)FUN_1801ea250(*(undefined1 *)(lVar17 + 0x443ab8),
                                *(undefined1 *)(lVar17 + 0x443ab9),
                                *(undefined1 *)(lVar17 + 0x443aba),
                                *(undefined4 *)(lVar17 + 0x443abc),lVar17 + 0x4441d8,
                                *(undefined4 *)(lVar17 + 0x443ad0),
                                *(undefined4 *)(lVar17 + 0x443b30),
                                *(undefined4 *)(lVar17 + 0x4442c0));
  *(float *)(local_a8 + 0x443b6c) = fVar20 * 0.6;
  *(undefined8 *)(local_a8 + 0x444264) = 0x300000001;
  *(undefined4 *)(local_a8 + 0x44426c) = 1;
  *(undefined8 *)(local_a8 + 0x444250) = 0x400000002;
  *(undefined4 *)(local_a8 + 0x444258) = 1;
  *(undefined8 *)(local_a8 + 0x4441ec) = 0x2100000008;
  *(undefined8 *)(local_a8 + 0x444200) = 0x5300000009;
  *(undefined8 *)(local_a8 + 0x444214) = 0xc0000000a;
  *(undefined8 *)(local_a8 + 0x444278) = 0xea0000000b;
  FUN_18013a580(local_a8 + 0x443ab8);
  _local_4f8 = 0x21;
  uStack_4f1 = 0;
  if ((ulonglong)
      ((*(longlong *)(local_a8 + 0x10088318) - *(longlong *)(local_a8 + 0x10088308) >> 5) *
      0x4fcace213f2b3885) < 0x21) {
    FUN_1801ea8c0(local_208,local_4f8);
  }
  _local_4f8 = 0x400;
  uStack_4f1 = 0;
  if ((ulonglong)
      ((*(longlong *)(local_a8 + 0x10088330) - *(longlong *)(local_a8 + 0x10088320) >> 4) *
      -0x71c71c71c71c71c7) < 0x400) {
    FUN_1801ea9d0(local_a8 + 0x10088320,local_4f8);
  }
  FUN_18047eb00(local_110,*(undefined4 *)(local_a8 + 0x443a94));
  FUN_18031ced0(local_108,(undefined8 *)(lVar17 + 0x443ad8));
  local_210[2] = local_130[2];
  uVar31 = local_130[1];
  *local_210 = *local_130;
  local_210[1] = uVar31;
  auVar23._8_8_ = 0;
  auVar23._0_8_ = *(ulonglong *)(local_a8 + 0x10027258);
  auVar21 = vunpcklps_avx(auVar23,_DAT_1804e7f40);
  auVar28 = vsubpd_avx(auVar21,_DAT_1804e7f50);
  auVar21 = vshufpd_avx(auVar28,auVar28,1);
  *(double *)(local_a8 + 0x100272e0) = (auVar21._0_8_ + auVar28._0_8_) * 2.3283064365386963e-10;
  *(undefined8 *)(local_a8 + 0x100272e8) = 0;
  *(undefined4 *)(local_a8 + 0x100272f0) = 0;
  FUN_18025e890(local_a8 + 0x11e0720);
  lVar17 = local_a8 + 0x17bddc8;
  FUN_180259be0(lVar17);
  FUN_18025bb10(local_a8 + 0x12a89f0);
  *(undefined1 *)(local_a8 + 0x101cb238) = 1;
  local_518 = &DAT_1805231ff;
  local_510 = 4;
  FUN_1802595e0(lVar17,&local_518);
  local_508 = "PLACE PIN";
  local_500 = 9;
  FUN_1802595e0(local_a8 + 0x1886018,&local_508);
  return local_a8;
}



// ===== FUN_18019aad0 @ 18019aad0 =====
// decompile failed

// ===== FUN_1802c3c30 @ 1802c3c30 =====

/* WARNING: Type propagation algorithm not settling */

void FUN_1802c3c30(longlong param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  char cVar2;
  byte bVar3;
  longlong lVar4;
  void *_Memory;
  bool bVar5;
  bool bVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  void *_Dst;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auVar12 [16];
  char *local_28;
  undefined8 local_20;
  
  if (*(char *)(param_1 + 0xa70) != '\0') {
    cVar2 = *(char *)(param_1 + 0xa71);
    goto joined_r0x0001802c3c50;
  }
  uVar9 = 0;
  if (0x3b < param_2) {
switchD_1802c3c91_caseD_3:
    goto LAB_1802c4199;
  }
  auVar12 = ZEXT816(0x70000006b);
  uVar11 = 0x334;
  uVar8 = 0x334;
  switch(param_2) {
  case 0:
    uVar10 = 200;
    bVar5 = false;
    bVar6 = false;
    uVar9 = param_2;
    goto LAB_1802c420f;
  default:
    auVar12 = ZEXT816(0xa0000006d);
    uVar11 = 0x336;
  case 2:
    uVar10 = 0;
    uVar8 = uVar11;
    break;
  case 3:
    goto switchD_1802c3c91_caseD_3;
  case 5:
    auVar12 = ZEXT816(0xa0000006d);
    uVar10 = 4;
    uVar8 = 0x336;
    break;
  case 6:
    auVar12 = ZEXT816(0xa0000006d);
    uVar10 = 0xe;
    uVar8 = 0x336;
    break;
  case 7:
    goto LAB_1802c3f3d;
  case 8:
    auVar12 = ZEXT816(0xa0000006d);
    uVar10 = 8;
    uVar8 = 0x336;
    break;
  case 9:
    auVar12 = ZEXT816(0xa0000006d);
    uVar10 = 10;
    uVar8 = 0x336;
    break;
  case 10:
    uVar10 = 0x62;
    uVar8 = uVar11;
    break;
  case 0xb:
    uVar10 = 199;
    uVar8 = uVar11;
    break;
  case 0xc:
    uVar9 = 1;
    bVar5 = true;
    uVar10 = 0x27;
    uVar8 = uVar11;
    goto LAB_1802c41a6;
  case 0xd:
    auVar12 = ZEXT816(0xc000000ad);
    uVar10 = 3;
    uVar8 = 0x376;
    break;
  case 0xe:
    auVar12 = ZEXT816(0xc000000ad);
    uVar10 = 1;
    uVar8 = 0x376;
    break;
  case 0xf:
    auVar12 = ZEXT816(0xc000000ad);
    uVar10 = 5;
    uVar8 = 0x376;
    break;
  case 0x10:
    auVar12 = ZEXT816(0xc000000ad);
    uVar10 = 0xf;
    uVar8 = 0x376;
    break;
  case 0x11:
    auVar12 = ZEXT816(0xa0000006d);
    uVar10 = 6;
    uVar8 = 0x336;
    break;
  case 0x12:
    auVar12 = ZEXT816(0xc000000ad);
    uVar10 = 7;
    uVar8 = 0x376;
    break;
  case 0x13:
    auVar12 = ZEXT816(0xc000000ad);
    uVar10 = 9;
    uVar8 = 0x376;
    break;
  case 0x14:
    auVar12 = ZEXT816(0xa0000006d);
    uVar10 = 0xc;
    uVar8 = 0x336;
    break;
  case 0x15:
    auVar12 = ZEXT816(0xc000000ad);
    uVar10 = 0xd;
    uVar8 = 0x376;
    break;
  case 0x16:
    auVar12 = ZEXT816(0xc000000ad);
    uVar10 = 0xb;
    uVar8 = 0x376;
    break;
  case 0x17:
    auVar12 = ZEXT816(0xd0000008f);
    uVar11 = 0x358;
LAB_1802c3f3d:
    uVar10 = 0x1a;
    uVar8 = uVar11;
    break;
  case 0x18:
    uVar10 = 0x41;
    uVar8 = uVar11;
    break;
  case 0x19:
    auVar12 = ZEXT816(0xd0000008f);
    uVar10 = 0x41;
    uVar8 = 0x358;
    break;
  case 0x1a:
    uVar10 = 0x3e;
    uVar8 = uVar11;
    break;
  case 0x1b:
    auVar12 = ZEXT816(0xd0000008f);
    uVar10 = 0x3e;
    uVar8 = 0x358;
    break;
  case 0x1c:
    auVar12 = ZEXT816(0xa0000006d);
    uVar10 = 0x11;
    uVar8 = 0x336;
    break;
  case 0x1d:
    auVar12 = ZEXT816(0xa0000006d);
    uVar10 = 0x12;
    uVar8 = 0x336;
    break;
  case 0x1e:
    auVar12 = ZEXT816(0xa0000006d);
    uVar10 = 0x14;
    uVar8 = 0x336;
    break;
  case 0x1f:
    auVar12 = ZEXT816(0xa0000006d);
    uVar10 = 0x13;
    uVar8 = 0x336;
    break;
  case 0x20:
    auVar12 = ZEXT816(0xa0000006d);
    uVar10 = 0x69;
    uVar8 = 0x336;
    break;
  case 0x21:
    auVar12 = ZEXT816(0xa0000006d);
    uVar10 = 0x66;
    uVar8 = 0x336;
    break;
  case 0x22:
    auVar12 = ZEXT816(0xa0000006d);
    uVar10 = 0x68;
    uVar8 = 0x336;
    break;
  case 0x23:
    auVar12 = ZEXT816(0xa0000006d);
    uVar10 = 0xc0;
    uVar8 = 0x336;
    break;
  case 0x24:
    auVar12 = ZEXT816(0xa0000006d);
    uVar10 = 0x9d;
    uVar8 = 0x336;
    break;
  case 0x25:
    auVar12 = ZEXT816(0xa0000006d);
    uVar10 = 0x9e;
    uVar8 = 0x336;
    break;
  case 0x26:
    auVar12 = ZEXT816(0xa0000006d);
    uVar10 = 0xbf;
    uVar8 = 0x336;
    break;
  case 0x27:
    auVar12 = ZEXT816(0xa0000006d);
    uVar10 = 0xa1;
    uVar8 = 0x336;
    break;
  case 0x28:
    auVar12 = ZEXT816(0xa0000006d);
    uVar8 = 0x336;
    goto LAB_1802c3f15;
  case 0x29:
    auVar12 = ZEXT816(0xc000000ad);
    uVar8 = 0x376;
    goto LAB_1802c40ff;
  case 0x2a:
    auVar12 = ZEXT816(0x1200000083);
    uVar8 = 0x34c;
LAB_1802c3f15:
    bVar6 = true;
    uVar10 = 2;
    bVar5 = false;
    uVar9 = 2;
    goto LAB_1802c420f;
  case 0x2b:
    auVar12 = ZEXT816(0x1b0000008d);
    uVar8 = 0x356;
LAB_1802c40ff:
    bVar6 = true;
    uVar10 = 3;
    bVar5 = false;
    uVar9 = 2;
    goto LAB_1802c420f;
  case 0x2c:
    uVar9 = 3;
    goto LAB_1802c4199;
  case 0x2d:
    uVar9 = 4;
    goto LAB_1802c4199;
  case 0x2e:
    uVar9 = 4;
    goto LAB_1802c3f70;
  case 0x2f:
    uVar9 = 5;
    goto LAB_1802c4199;
  case 0x30:
    auVar12 = ZEXT816(0xc000000ad);
    uVar9 = 6;
    uVar8 = 0x376;
    uVar10 = 3;
    goto LAB_1802c41a4;
  case 0x31:
    auVar12 = ZEXT816(0xa0000006d);
    uVar9 = 7;
    uVar8 = 0x336;
    uVar10 = 0xb5;
    goto LAB_1802c41a4;
  case 0x32:
    auVar12 = ZEXT816(0xc000000ad);
    uVar9 = 7;
    uVar8 = 0x376;
    uVar10 = 0xb6;
    goto LAB_1802c41a4;
  case 0x33:
    auVar12 = ZEXT816(0xa0000006d);
    uVar10 = 0xb8;
    uVar8 = 0x336;
    break;
  case 0x34:
    auVar12 = ZEXT816(0xc000000ad);
    uVar10 = 0x26;
    uVar8 = 0x376;
    break;
  case 0x35:
    uVar9 = 8;
LAB_1802c4199:
    auVar12 = ZEXT816(0xa0000006d);
    uVar8 = 0x336;
    uVar10 = 2;
    goto LAB_1802c41a4;
  case 0x36:
    uVar9 = 8;
LAB_1802c3f70:
    auVar12 = ZEXT816(0xc000000ad);
    uVar8 = 0x376;
    uVar10 = 1;
LAB_1802c41a4:
    bVar5 = false;
LAB_1802c41a6:
    bVar6 = false;
    goto LAB_1802c420f;
  case 0x37:
    auVar12 = ZEXT816(0xa0000006d);
    uVar10 = 0x59;
    uVar8 = 0x336;
    break;
  case 0x38:
    auVar12 = ZEXT816(0xa0000006d);
    uVar10 = 0x6a;
    uVar8 = 0x336;
    break;
  case 0x39:
    auVar12 = ZEXT816(0xa0000006d);
    uVar10 = 0xb4;
    uVar8 = 0x336;
    break;
  case 0x3a:
    auVar12 = ZEXT816(0xa0000006d);
    uVar10 = 0xb3;
    uVar8 = 0x336;
    break;
  case 0x3b:
    auVar12 = ZEXT816(0xa0000006d);
    uVar10 = 0x10;
    uVar8 = 0x336;
  }
  bVar5 = false;
  bVar6 = false;
  uVar9 = 0;
LAB_1802c420f:
  *(bool *)(param_1 + 0xa72) = param_2 == 2;
  *(bool *)(param_1 + 0xa73) = param_2 == 0;
  *(undefined4 *)(param_1 + 4) = uVar10;
  uVar1 = vmovlps_avx(auVar12);
  *(undefined8 *)(param_1 + 0xc) = uVar1;
  *(undefined1 *)(param_1 + 1) = 3;
  if (bVar5) {
    *(undefined8 *)(param_1 + 0x9b4) = 0x2c90000007c;
    *(undefined8 *)(param_1 + 0x9bc) = 0x1400000032;
    *(undefined8 *)(param_1 + 0x9c4) = 0x7d00000000;
    *(undefined8 *)(param_1 + 0x9cc) = 0x32000002e6;
    *(undefined8 *)(param_1 + 0x9d4) = 0x14;
    *(undefined8 *)(param_1 + 0x9dc) = 0x3030000007e;
    *(undefined8 *)(param_1 + 0x9e4) = 0x1400000032;
    *(undefined4 *)(param_1 + 0x9ec) = 0;
    *(undefined8 *)(param_1 + 0xa40) = 0x3200000007f;
    *(undefined8 *)(param_1 + 0xa48) = 0x1400000032;
    *(undefined4 *)(param_1 + 0xa50) = 0;
  }
  if ((uVar9 & 0xe) == 2) {
    *(undefined1 *)(param_1 + 0xa75) = 1;
    uVar9 = 0x40;
    if (bVar6) {
      uVar9 = 0x10000000;
    }
    uVar11 = 0x7d;
    if (bVar6) {
      uVar11 = 0x8a;
    }
    *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | uVar9;
    *(undefined4 *)(param_1 + 0x9c8) = uVar11;
    *(undefined4 *)(param_1 + 0x9cc) = uVar8;
    *(undefined4 *)(param_1 + 0x9d0) = 0x32;
    *(undefined4 *)(param_1 + 0x9d4) = 0x14;
    *(undefined4 *)(param_1 + 0x9d8) = 0;
  }
  else if (uVar9 - 4 < 5) {
                    /* WARNING: Could not recover jumptable at 0x0001802c42fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_180504e18 + *(int *)(&DAT_180504e18 + (ulonglong)(uVar9 - 4) * 4)))
              (&DAT_180504e18,&DAT_180504e18 + *(int *)(&DAT_180504e18 + (ulonglong)(uVar9 - 4) * 4)
              );
    return;
  }
  FUN_18013a5a0(param_1);
  *(undefined1 *)(param_1 + 0xa70) = 1;
  cVar2 = *(char *)(param_1 + 0xa71);
joined_r0x0001802c3c50:
  if (cVar2 == '\0') {
    uVar7 = FUN_1801394d0(param_1 + 0x818,param_1,param_1 + 0x9a0,param_3,param_4,0);
    *(undefined1 *)(param_1 + 0xa71) = uVar7;
    cVar2 = *(char *)(param_1 + 0xa72);
  }
  else {
    cVar2 = *(char *)(param_1 + 0xa72);
  }
  if (cVar2 == '\x01') {
    if (*(char *)(param_1 + 0xa74) == '\0') {
      _Dst = (void *)FUN_1804d5294(0x12c240);
      memset(_Dst,0,0x12c240);
      *(undefined4 *)((longlong)_Dst + 0x640b0) = 0xffffffff;
      *(undefined4 *)((longlong)_Dst + 0x64068) = 2;
      *(undefined8 *)((longlong)_Dst + 0xc8118) = 0;
      *(undefined1 (*) [32])((longlong)_Dst + 0xc8130) = ZEXT1232(ZEXT812(0));
      *(undefined1 (*) [32])((longlong)_Dst + 0xc8150) = ZEXT1232(ZEXT812(0));
      memset((void *)((longlong)_Dst + 0x640c0),0,0x64010);
      *(undefined4 *)((longlong)_Dst + 0xc8170) = 0xffffffff;
      *(undefined4 *)((longlong)_Dst + 0xc8128) = 2;
      *(undefined8 *)((longlong)_Dst + 0x12c1d8) = 0;
      *(undefined1 (*) [32])((longlong)_Dst + 0x12c1f0) = ZEXT1232(ZEXT812(0));
      *(undefined1 (*) [32])((longlong)_Dst + 0x12c210) = ZEXT1232(ZEXT812(0));
      memset((void *)((longlong)_Dst + 0xc8180),0,0x64010);
      *(undefined4 *)((longlong)_Dst + 0x12c230) = 0xffffffff;
      *(undefined4 *)((longlong)_Dst + 0x12c1e8) = 2;
      _Memory = *(void **)(param_1 + 0xa68);
      *(void **)(param_1 + 0xa68) = _Dst;
      if (_Memory != (void *)0x0) {
        free(_Memory);
        _Dst = *(void **)(param_1 + 0xa68);
      }
      local_28 = "sprites/halfdemon-body.cub";
      local_20 = 0x1a;
      FUN_180392ea0(_Dst,&local_28,0);
      local_28 = "sprites/halfdemon-head.cub";
      local_20 = 0x1a;
      FUN_180392ea0(*(longlong *)(param_1 + 0xa68) + 0x640c0,&local_28,0);
      local_28 = "sprites/halfdemon-hand.cub";
      local_20 = 0x1a;
      FUN_180392ea0(*(longlong *)(param_1 + 0xa68) + 0xc8180,&local_28,0);
      *(undefined1 *)(param_1 + 0xa74) = 1;
      lVar4 = *(longlong *)(param_1 + 0xa68);
      bVar3 = *(byte *)(lVar4 + 0x640b8);
    }
    else {
      lVar4 = *(longlong *)(param_1 + 0xa68);
      bVar3 = *(byte *)(lVar4 + 0x640b8);
    }
    if ((bVar3 & 1) == 0) {
      bVar3 = *(byte *)(lVar4 + 0xc8178);
    }
    else {
      FUN_1803908d0(lVar4,1);
      bVar3 = *(byte *)(lVar4 + 0xc8178);
    }
    if ((bVar3 & 1) == 0) {
      bVar3 = *(byte *)(lVar4 + 0x12c238);
    }
    else {
      FUN_1803908d0(lVar4 + 0x640c0,1);
      bVar3 = *(byte *)(lVar4 + 0x12c238);
    }
    if ((bVar3 & 1) != 0) {
      FUN_1803908d0(lVar4 + 0xc8180,1);
    }
    return;
  }
  return;
}



// ===== FUN_18047f340 @ 18047f340 =====

void FUN_18047f340(longlong param_1,longlong *param_2)

{
  void *_Dst;
  undefined1 auVar1 [32];
  uint *puVar2;
  ulonglong uVar3;
  double dVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  uint *puVar25;
  longlong lVar26;
  longlong lVar27;
  bool bVar28;
  float fVar29;
  undefined1 auVar30 [16];
  float fVar31;
  undefined1 auVar32 [16];
  undefined4 uVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [64];
  undefined1 auVar36 [64];
  undefined1 auVar37 [64];
  undefined1 auVar38 [64];
  float fVar39;
  undefined1 auVar40 [64];
  undefined1 auVar41 [64];
  undefined1 auVar42 [64];
  undefined1 auVar43 [64];
  undefined1 auVar44 [64];
  undefined8 local_988;
  undefined4 uStack_980;
  undefined4 uStack_97c;
  undefined4 local_978;
  undefined1 local_974 [12];
  undefined4 uStack_968;
  undefined4 local_964;
  undefined4 local_960;
  undefined1 local_95c [12];
  undefined4 uStack_950;
  undefined4 local_94c;
  undefined4 local_948;
  undefined1 local_944 [12];
  undefined4 uStack_938;
  undefined4 local_934;
  undefined4 local_930;
  undefined1 local_92c [12];
  undefined4 uStack_920;
  undefined4 local_91c;
  undefined4 local_918;
  undefined1 local_914 [12];
  undefined4 uStack_908;
  undefined4 local_904;
  undefined4 local_900;
  undefined1 local_8fc [12];
  undefined4 uStack_8f0;
  undefined4 local_8ec;
  undefined4 local_8e8;
  undefined1 local_8e4 [12];
  undefined4 uStack_8d8;
  undefined4 local_8d4;
  undefined4 local_8d0;
  undefined1 local_8cc [12];
  undefined4 uStack_8c0;
  undefined4 local_8bc;
  undefined4 local_8b8;
  undefined1 local_8b4 [12];
  undefined4 uStack_8a8;
  undefined4 local_8a4;
  undefined4 local_8a0;
  undefined1 local_89c [12];
  undefined4 uStack_890;
  undefined4 local_88c;
  undefined4 local_888;
  undefined1 local_884 [12];
  undefined4 uStack_878;
  undefined4 local_874;
  undefined4 local_870;
  undefined1 local_86c [12];
  undefined4 uStack_860;
  undefined4 local_85c;
  undefined4 local_858;
  undefined1 local_854 [12];
  undefined4 uStack_848;
  undefined4 local_844;
  undefined4 local_840;
  undefined1 local_83c [12];
  undefined4 uStack_830;
  undefined4 local_82c;
  undefined4 local_828;
  undefined1 local_824 [12];
  undefined4 uStack_818;
  undefined4 local_814;
  undefined8 local_810;
  undefined1 local_808;
  undefined8 local_7f8;
  undefined4 uStack_7f0;
  int iStack_7ec;
  int local_7e8;
  int local_7e4;
  undefined4 uStack_7e0;
  undefined4 uStack_7dc;
  undefined4 uStack_7d8;
  undefined4 uStack_7d4;
  undefined4 local_7d0;
  int iStack_7cc;
  ulonglong uStack_7c8;
  undefined4 uStack_7c0;
  undefined4 local_7bc;
  undefined4 local_7b8;
  undefined1 local_7b4 [12];
  undefined4 uStack_7a8;
  undefined4 local_7a4;
  undefined4 local_7a0;
  undefined1 local_79c [12];
  undefined4 uStack_790;
  undefined4 local_78c;
  undefined4 local_788;
  undefined1 local_784 [12];
  undefined4 uStack_778;
  undefined4 local_774;
  undefined4 local_770;
  undefined1 local_76c [12];
  undefined4 uStack_760;
  undefined4 local_75c;
  float local_758;
  undefined1 local_754 [12];
  undefined4 uStack_748;
  float local_744;
  undefined4 local_740;
  undefined1 local_73c [12];
  undefined4 uStack_730;
  undefined4 local_72c;
  undefined4 local_728;
  undefined1 local_724 [12];
  undefined4 uStack_718;
  undefined4 local_714;
  undefined4 local_710;
  undefined1 local_70c [12];
  undefined4 uStack_700;
  undefined4 local_6fc;
  undefined4 local_6f8;
  undefined1 local_6f4 [12];
  undefined4 uStack_6e8;
  undefined4 local_6e4;
  undefined4 local_6e0;
  undefined1 local_6dc [12];
  undefined4 uStack_6d0;
  undefined4 local_6cc;
  undefined4 local_6c8;
  undefined1 local_6c4 [12];
  undefined4 uStack_6b8;
  undefined4 local_6b4;
  undefined4 local_6b0;
  undefined1 local_6ac [12];
  undefined4 uStack_6a0;
  undefined4 local_69c;
  undefined4 local_698;
  undefined1 local_694 [12];
  undefined4 uStack_688;
  undefined4 local_684;
  undefined8 local_680;
  undefined1 local_678;
  
  auVar35 = ZEXT464(0x42055555);
  if ((*(longlong *)(param_1 + 0x72888) != 0) &&
     (dVar4 = (double)param_2[2] - *(double *)(param_1 + 0x72890), 0.01 < dVar4)) {
    auVar30._0_4_ = (float)dVar4;
    auVar30._4_4_ = (int)((ulonglong)dVar4 >> 0x20);
    auVar30._8_8_ = 0;
    auVar34 = vcmpss_avx(auVar30,ZEXT416(0x42055555),1);
    auVar30 = vminss_avx(SUB6416(ZEXT464(0x42c80000),0),auVar30);
    auVar32._8_4_ = 0x42055555;
    auVar32._0_8_ = 0x4205555542055555;
    auVar32._12_4_ = 0x42055555;
    auVar34 = vblendvps_avx(auVar30,auVar32,auVar34);
    auVar35 = ZEXT1664(auVar34);
  }
  puVar25 = (uint *)param_2[4];
  puVar2 = (uint *)param_2[5];
  if (puVar25 != puVar2) {
    auVar36 = ZEXT464(0x43c80000);
    auVar37 = ZEXT464(0x3f19999a);
    auVar38 = ZEXT1264(ZEXT812(0));
    auVar40 = ZEXT464(0x2f800000);
    auVar41 = ZEXT464(0x44800000);
    auVar42 = ZEXT464(0x42000000);
    auVar43 = ZEXT1264(ZEXT812(0));
    auVar44 = ZEXT464(0x42c80000);
    do {
      if ((ulonglong)*puVar25 < 0x21) {
        lVar27 = (ulonglong)*puVar25 * 0x3788;
        _Dst = (void *)(lVar27 + param_1);
        auVar35 = ZEXT1664(auVar35._0_16_);
        auVar36 = ZEXT1664(auVar36._0_16_);
        auVar37 = ZEXT1664(auVar37._0_16_);
        auVar38 = ZEXT1664(auVar38._0_16_);
        auVar40 = ZEXT1664(auVar40._0_16_);
        auVar41 = ZEXT1664(auVar41._0_16_);
        auVar42 = ZEXT1664(auVar42._0_16_);
        auVar43 = ZEXT1664(auVar43._0_16_);
        auVar44 = ZEXT1664(auVar44._0_16_);
        memcpy(&local_7f8,puVar25 + 0xe,0x718);
        if ((((*(char *)(param_1 + 0x376c + lVar27) == '\x01') &&
             (*(longlong *)((longlong)_Dst + 0x3748) == *(longlong *)(puVar25 + 2))) &&
            (*(uint *)((longlong)_Dst + 0x3738) == puVar25[6])) &&
           ((*(uint *)((longlong)_Dst + 0x373c) == puVar25[7] &&
            (*(short *)((longlong)_Dst + 0x3740) == (short)puVar25[8])))) {
          if ((*(short *)((longlong)_Dst + 0x3742) == *(short *)((longlong)puVar25 + 0x22)) &&
             (*(char *)((longlong)_Dst + 0x376d) == (char)puVar25[0xc])) {
            bVar28 = *(longlong *)((longlong)_Dst + 0x3750) != *(longlong *)(puVar25 + 4);
          }
          else {
            bVar28 = true;
            if (*(short *)((longlong)_Dst + 0x3742) != *(short *)((longlong)puVar25 + 0x22))
            goto LAB_18047f550;
          }
          if (((*(int *)((longlong)_Dst + 0x71c) != local_7f8._4_4_) ||
              (*(int *)((longlong)_Dst + 0x724) != iStack_7ec)) ||
             ((*(int *)((longlong)_Dst + 0x728) != local_7e8 ||
              (*(int *)((longlong)_Dst + 0x72c) != local_7e4)))) {
            FUN_18013a5a0(&local_7f8,(longlong)_Dst + 0x3560);
          }
          if ((short)local_770 == 0x33) {
            uVar33 = local_784._4_4_;
            fVar29 = (float)FUN_1800df6c0((undefined1)local_7f8,local_7f8._1_1_,local_7f8._2_1_,
                                          local_7f8._4_4_,puVar25 + 0x1d4,puVar25 + 0x206,uStack_7e0
                                          ,local_784._8_4_);
            fVar31 = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar33 & 0x40100000) == 0) * 4);
            if ((uVar33 & 0x8000000) != 0) {
              fVar31 = auVar37._0_4_ *
                       *(float *)(&DAT_1804ea330 + (ulonglong)((uVar33 & 0x40100000) == 0) * 4);
            }
            fVar31 = (auVar36._0_4_ / fVar29) / fVar31;
            if ((local_758 <= fVar31) ||
               (((bVar5 = true, *(short *)((longlong)_Dst + 0x7a0) == 0x33 &&
                 (fVar31 < *(float *)((longlong)_Dst + 0x7b8))) &&
                (*(float *)((longlong)_Dst + 0x7b8) <= local_758)))) goto LAB_18047fcc6;
          }
          else {
LAB_18047fcc6:
            uVar21 = CONCAT44(uStack_7d4,uStack_7d8);
            uVar3 = *(ulonglong *)((longlong)_Dst + 0x738);
            uVar23 = uVar3 - uVar21;
            if (uVar3 < uVar21) {
              uVar23 = uVar21 - uVar3;
            }
            bVar5 = true;
            if (uVar23 < 0x2000000001) {
              uVar23 = *(ulonglong *)((longlong)_Dst + 0x740);
              uVar22 = CONCAT44(iStack_7cc,local_7d0);
              uVar24 = uVar23 - uVar22;
              if (uVar23 < uVar22) {
                uVar24 = uVar22 - uVar23;
              }
              if ((uVar24 < 0x2000000001) &&
                 (fVar39 = auVar40._0_4_, fVar31 = fVar39 * (float)(longlong)(uVar21 - uVar3),
                 fVar29 = fVar39 * (float)(longlong)(uVar22 - uVar23),
                 fVar31 * fVar31 + fVar29 * fVar29 <= auVar41._0_4_)) {
                bVar5 = auVar42._0_4_ <
                        ABS(fVar39 * (float)*(ulonglong *)((longlong)_Dst + 0x748) -
                            fVar39 * (float)uStack_7c8);
              }
            }
          }
          if ((auVar38._0_4_ < *(float *)((longlong)_Dst + 0x7cc)) && (local_744 <= auVar38._0_4_))
          {
            *(undefined1 *)((longlong)_Dst + 0x376e) = 1;
          }
          if (*(longlong *)((longlong)_Dst + 0x3758) != *(longlong *)(puVar25 + 10)) {
            *(longlong *)((longlong)_Dst + 0x3758) = *(longlong *)(puVar25 + 10);
            *(undefined4 *)((longlong)_Dst + 0x3774) = 0x3f800000;
          }
        }
        else {
LAB_18047f550:
          FUN_18013a5a0(&local_7f8,(longlong)_Dst + 0x3560);
          FUN_1800ad4d0((longlong)_Dst + 0x17f8);
          uStack_97c = auVar43._12_4_;
          local_988 = auVar43._0_8_;
          uStack_980 = 0xffffffff;
          local_978 = 0xffffffff;
          local_964 = 0;
          local_974 = auVar43._0_12_;
          uStack_968 = 0xffffffff;
          local_960 = 0xffffffff;
          local_94c = 0;
          uStack_950 = 0xffffffff;
          local_95c = local_974;
          local_948 = 0xffffffff;
          local_934 = 0;
          uStack_938 = 0xffffffff;
          local_944 = local_974;
          local_930 = 0xffffffff;
          local_91c = 0;
          uStack_920 = 0xffffffff;
          local_92c = local_974;
          local_918 = 0xffffffff;
          local_904 = 0;
          uStack_908 = 0xffffffff;
          local_914 = local_974;
          local_900 = 0xffffffff;
          local_8ec = 0;
          uStack_8f0 = 0xffffffff;
          local_8fc = local_974;
          local_8e8 = 0xffffffff;
          local_8d4 = 0;
          uStack_8d8 = 0xffffffff;
          local_8e4 = local_974;
          local_8d0 = 0xffffffff;
          local_8bc = 0;
          uStack_8c0 = 0xffffffff;
          local_8cc = local_974;
          local_8b8 = 0xffffffff;
          local_8a4 = 0;
          uStack_8a8 = 0xffffffff;
          local_8b4 = local_974;
          local_8a0 = 0xffffffff;
          local_88c = 0;
          uStack_890 = 0xffffffff;
          local_89c = local_974;
          local_888 = 0xffffffff;
          local_874 = 0;
          uStack_878 = 0xffffffff;
          local_884 = local_974;
          local_870 = 0xffffffff;
          local_85c = 0;
          uStack_860 = 0xffffffff;
          local_86c = local_974;
          local_858 = 0xffffffff;
          local_844 = 0;
          uStack_848 = 0xffffffff;
          local_854 = local_974;
          local_840 = 0xffffffff;
          local_82c = 0;
          uStack_830 = 0xffffffff;
          local_83c = local_974;
          local_828 = 0xffffffff;
          local_814 = 0;
          uStack_818 = 0xffffffff;
          local_824 = local_974;
          local_810 = 0xffffffff;
          local_808 = 0;
          FUN_180144eb0((longlong)_Dst + 0x33d8,&local_988);
          FUN_180144fe0(&local_988);
          *(undefined4 *)((longlong)_Dst + 0x365c) = 2;
          *(undefined8 *)((longlong)_Dst + 0x3660) = 0;
          *(undefined1 *)((longlong)_Dst + 0x3668) = 0;
          *(undefined8 *)((longlong)_Dst + 0x366c) = 0;
          *(undefined4 *)((longlong)_Dst + 0x3674) = 1;
          auVar34 = auVar43._0_16_;
          *(undefined1 (*) [16])((longlong)_Dst + 0x3678) = auVar34;
          *(undefined4 *)((longlong)_Dst + 0x3688) = 1;
          *(undefined1 (*) [16])((longlong)_Dst + 0x368c) = auVar34;
          *(undefined4 *)((longlong)_Dst + 0x369c) = 1;
          *(undefined1 (*) [16])((longlong)_Dst + 0x36a0) = auVar34;
          *(undefined4 *)((longlong)_Dst + 14000) = 1;
          *(undefined1 (*) [16])((longlong)_Dst + 0x36b4) = auVar34;
          *(undefined4 *)((longlong)_Dst + 0x36c4) = 1;
          *(undefined1 (*) [16])((longlong)_Dst + 0x36c8) = auVar34;
          *(undefined4 *)((longlong)_Dst + 0x36d8) = 1;
          *(undefined1 (*) [16])((longlong)_Dst + 0x36dc) = auVar34;
          *(undefined4 *)((longlong)_Dst + 0x36ec) = 1;
          *(undefined1 (*) [16])((longlong)_Dst + 0x36f0) = auVar34;
          *(undefined4 *)((longlong)_Dst + 0x3700) = 1;
          *(undefined1 (*) [16])((longlong)_Dst + 0x3704) = auVar34;
          *(undefined4 *)((longlong)_Dst + 0x3714) = 1;
          *(undefined1 (*) [16])((longlong)_Dst + 0x3718) = auVar34;
          *(undefined4 *)((longlong)_Dst + 0x3728) = 1;
          *(undefined1 *)((longlong)_Dst + 0x3734) = 0;
          *(undefined8 *)((longlong)_Dst + 0x372c) = 0;
          *(undefined1 *)((longlong)_Dst + 0x376e) = 0;
          *(undefined8 *)((longlong)_Dst + 0x3758) = *(undefined8 *)(puVar25 + 10);
          *(undefined8 *)((longlong)_Dst + 0x1548) = 0xbf80000000000000;
          *(undefined8 *)((longlong)_Dst + 0x1550) = 0xbf80000000000000;
          *(undefined8 *)((longlong)_Dst + 0x1558) = 0xbf80000000000000;
          *(undefined8 *)((longlong)_Dst + 0x1560) = 0xbf80000000000000;
          *(undefined8 *)((longlong)_Dst + 0x1568) = 0xbf80000000000000;
          *(undefined8 *)((longlong)_Dst + 0x1570) = 0xbf80000000000000;
          *(undefined8 *)((longlong)_Dst + 0x1578) = 0xbf80000000000000;
          *(undefined8 *)((longlong)_Dst + 0x1580) = 0xbf80000000000000;
          *(undefined8 *)((longlong)_Dst + 0x1588) = 0xbf80000000000000;
          *(undefined8 *)((longlong)_Dst + 0x1590) = 0xbf80000000000000;
          *(undefined8 *)((longlong)_Dst + 0x1598) = 0xbf80000000000000;
          *(undefined8 *)((longlong)_Dst + 0x15a0) = 0xbf80000000000000;
          *(undefined8 *)((longlong)_Dst + 0x15a8) = 0xbf80000000000000;
          *(undefined8 *)((longlong)_Dst + 0x15b0) = 0xbf80000000000000;
          *(undefined8 *)((longlong)_Dst + 0x15b8) = 0xbf80000000000000;
          *(undefined8 *)((longlong)_Dst + 0x15c0) = 0xbf80000000000000;
          *(undefined1 (*) [16])((longlong)_Dst + 0x3770) = auVar34;
          bVar5 = true;
          bVar28 = true;
        }
        *(undefined1 *)((longlong)_Dst + 0x376c) = 1;
        *(char *)((longlong)_Dst + 0x376d) = (char)puVar25[0xc];
        *(undefined8 *)((longlong)_Dst + 0x3738) = *(undefined8 *)(puVar25 + 6);
        *(uint *)((longlong)_Dst + 0x3740) = puVar25[8];
        *(undefined8 *)((longlong)_Dst + 0x3748) = *(undefined8 *)(puVar25 + 2);
        *(undefined8 *)((longlong)_Dst + 0x3750) = *(undefined8 *)(puVar25 + 4);
        *(longlong *)((longlong)_Dst + 0x3760) = *param_2;
        *(undefined8 *)((longlong)_Dst + 0x1688) = *(undefined8 *)(puVar25 + 0x204);
        uVar6 = *(undefined8 *)(puVar25 + 0x1fe);
        uVar7 = *(undefined8 *)(puVar25 + 0x200);
        uVar8 = *(undefined8 *)(puVar25 + 0x202);
        *(undefined8 *)((longlong)_Dst + 0x1668) = *(undefined8 *)(puVar25 + 0x1fc);
        *(undefined8 *)((longlong)_Dst + 0x1670) = uVar6;
        *(undefined8 *)((longlong)_Dst + 0x1678) = uVar7;
        *(undefined8 *)((longlong)_Dst + 0x1680) = uVar8;
        uVar6 = *(undefined8 *)(puVar25 + 0x1f6);
        uVar7 = *(undefined8 *)(puVar25 + 0x1f8);
        uVar8 = *(undefined8 *)(puVar25 + 0x1fa);
        *(undefined8 *)((longlong)_Dst + 0x1648) = *(undefined8 *)(puVar25 + 500);
        *(undefined8 *)((longlong)_Dst + 0x1650) = uVar6;
        *(undefined8 *)((longlong)_Dst + 0x1658) = uVar7;
        *(undefined8 *)((longlong)_Dst + 0x1660) = uVar8;
        uVar6 = *(undefined8 *)(puVar25 + 0x1d4);
        uVar7 = *(undefined8 *)(puVar25 + 0x1d6);
        uVar8 = *(undefined8 *)(puVar25 + 0x1d8);
        uVar9 = *(undefined8 *)(puVar25 + 0x1da);
        uVar10 = *(undefined8 *)(puVar25 + 0x1dc);
        uVar11 = *(undefined8 *)(puVar25 + 0x1de);
        uVar12 = *(undefined8 *)(puVar25 + 0x1e0);
        uVar13 = *(undefined8 *)(puVar25 + 0x1e2);
        uVar14 = *(undefined8 *)(puVar25 + 0x1e4);
        uVar15 = *(undefined8 *)(puVar25 + 0x1e6);
        uVar16 = *(undefined8 *)(puVar25 + 0x1e8);
        uVar17 = *(undefined8 *)(puVar25 + 0x1ea);
        uVar18 = *(undefined8 *)(puVar25 + 0x1ee);
        uVar19 = *(undefined8 *)(puVar25 + 0x1f0);
        uVar20 = *(undefined8 *)(puVar25 + 0x1f2);
        *(undefined8 *)((longlong)_Dst + 0x1628) = *(undefined8 *)(puVar25 + 0x1ec);
        *(undefined8 *)((longlong)_Dst + 0x1630) = uVar18;
        *(undefined8 *)((longlong)_Dst + 0x1638) = uVar19;
        *(undefined8 *)((longlong)_Dst + 0x1640) = uVar20;
        *(undefined8 *)((longlong)_Dst + 0x1608) = uVar14;
        *(undefined8 *)((longlong)_Dst + 0x1610) = uVar15;
        *(undefined8 *)((longlong)_Dst + 0x1618) = uVar16;
        *(undefined8 *)((longlong)_Dst + 0x1620) = uVar17;
        *(undefined8 *)((longlong)_Dst + 0x15e8) = uVar10;
        *(undefined8 *)((longlong)_Dst + 0x15f0) = uVar11;
        *(undefined8 *)((longlong)_Dst + 0x15f8) = uVar12;
        *(undefined8 *)((longlong)_Dst + 0x1600) = uVar13;
        *(undefined8 *)((longlong)_Dst + 0x15c8) = uVar6;
        *(undefined8 *)((longlong)_Dst + 0x15d0) = uVar7;
        *(undefined8 *)((longlong)_Dst + 0x15d8) = uVar8;
        *(undefined8 *)((longlong)_Dst + 0x15e0) = uVar9;
        uVar6 = *(undefined8 *)(puVar25 + 0x208);
        uVar7 = *(undefined8 *)(puVar25 + 0x20a);
        uVar8 = *(undefined8 *)(puVar25 + 0x20c);
        uVar9 = *(undefined8 *)(puVar25 + 0x20e);
        uVar10 = *(undefined8 *)(puVar25 + 0x210);
        uVar11 = *(undefined8 *)(puVar25 + 0x212);
        uVar12 = *(undefined8 *)(puVar25 + 0x214);
        uVar13 = *(undefined8 *)(puVar25 + 0x216);
        uVar14 = *(undefined8 *)(puVar25 + 0x218);
        uVar15 = *(undefined8 *)(puVar25 + 0x21a);
        uVar16 = *(undefined8 *)(puVar25 + 0x21c);
        uVar17 = *(undefined8 *)(puVar25 + 0x21e);
        uVar18 = *(undefined8 *)(puVar25 + 0x220);
        uVar19 = *(undefined8 *)(puVar25 + 0x222);
        uVar20 = *(undefined8 *)(puVar25 + 0x224);
        *(undefined8 *)((longlong)_Dst + 0x1690) = *(undefined8 *)(puVar25 + 0x206);
        *(undefined8 *)((longlong)_Dst + 0x1698) = uVar6;
        *(undefined8 *)((longlong)_Dst + 0x16a0) = uVar7;
        *(undefined8 *)((longlong)_Dst + 0x16a8) = uVar8;
        *(undefined8 *)((longlong)_Dst + 0x16b0) = uVar9;
        *(undefined8 *)((longlong)_Dst + 0x16b8) = uVar10;
        *(undefined8 *)((longlong)_Dst + 0x16c0) = uVar11;
        *(undefined8 *)((longlong)_Dst + 0x16c8) = uVar12;
        *(undefined8 *)((longlong)_Dst + 0x16d0) = uVar13;
        *(undefined8 *)((longlong)_Dst + 0x16d8) = uVar14;
        *(undefined8 *)((longlong)_Dst + 0x16e0) = uVar15;
        *(undefined8 *)((longlong)_Dst + 0x16e8) = uVar16;
        *(undefined8 *)((longlong)_Dst + 0x16f0) = uVar17;
        *(undefined8 *)((longlong)_Dst + 0x16f8) = uVar18;
        *(undefined8 *)((longlong)_Dst + 0x1700) = uVar19;
        *(undefined8 *)((longlong)_Dst + 0x1708) = uVar20;
        uVar6 = *(undefined8 *)(puVar25 + 0x228);
        uVar7 = *(undefined8 *)(puVar25 + 0x22a);
        uVar8 = *(undefined8 *)(puVar25 + 0x22c);
        *(undefined8 *)((longlong)_Dst + 0x1710) = *(undefined8 *)(puVar25 + 0x226);
        *(undefined8 *)((longlong)_Dst + 0x1718) = uVar6;
        *(undefined8 *)((longlong)_Dst + 0x1720) = uVar7;
        *(undefined8 *)((longlong)_Dst + 0x1728) = uVar8;
        uVar6 = *(undefined8 *)(puVar25 + 0x230);
        uVar7 = *(undefined8 *)(puVar25 + 0x232);
        uVar8 = *(undefined8 *)(puVar25 + 0x234);
        *(undefined8 *)((longlong)_Dst + 0x1730) = *(undefined8 *)(puVar25 + 0x22e);
        *(undefined8 *)((longlong)_Dst + 0x1738) = uVar6;
        *(undefined8 *)((longlong)_Dst + 0x1740) = uVar7;
        *(undefined8 *)((longlong)_Dst + 0x1748) = uVar8;
        *(undefined8 *)((longlong)_Dst + 0x1750) = *(undefined8 *)(puVar25 + 0x236);
        uVar6 = *(undefined8 *)(puVar25 + 0x238);
        uVar7 = *(undefined8 *)(puVar25 + 0x23a);
        uVar8 = *(undefined8 *)(puVar25 + 0x23c);
        uVar9 = *(undefined8 *)(puVar25 + 0x23e);
        uVar10 = *(undefined8 *)(puVar25 + 0x242);
        uVar11 = *(undefined8 *)(puVar25 + 0x244);
        uVar12 = *(undefined8 *)(puVar25 + 0x246);
        auVar1 = *(undefined1 (*) [32])(puVar25 + 0x248);
        uVar13 = *(undefined8 *)(puVar25 + 0x250);
        uVar14 = *(undefined8 *)(puVar25 + 0x252);
        uVar15 = *(undefined8 *)(puVar25 + 0x254);
        uVar16 = *(undefined8 *)(puVar25 + 0x256);
        *(undefined8 *)((longlong)_Dst + 0x1778) = *(undefined8 *)(puVar25 + 0x240);
        *(undefined8 *)((longlong)_Dst + 0x1780) = uVar10;
        *(undefined8 *)((longlong)_Dst + 0x1788) = uVar11;
        *(undefined8 *)((longlong)_Dst + 0x1790) = uVar12;
        *(undefined1 (*) [32])((longlong)_Dst + 0x1798) = auVar1;
        *(undefined8 *)((longlong)_Dst + 0x17b8) = uVar13;
        *(undefined8 *)((longlong)_Dst + 0x17c0) = uVar14;
        *(undefined8 *)((longlong)_Dst + 0x17c8) = uVar15;
        *(undefined8 *)((longlong)_Dst + 0x17d0) = uVar16;
        *(undefined1 (*) [32])((longlong)_Dst + 0x17c8) = *(undefined1 (*) [32])(puVar25 + 0x254);
        *(undefined8 *)((longlong)_Dst + 0x1758) = uVar6;
        *(undefined8 *)((longlong)_Dst + 0x1760) = uVar7;
        *(undefined8 *)((longlong)_Dst + 0x1768) = uVar8;
        *(undefined8 *)((longlong)_Dst + 6000) = uVar9;
        *(undefined1 (*) [16])((longlong)_Dst + 0x17e8) = *(undefined1 (*) [16])(puVar25 + 0x25c);
        if (bVar5) {
          auVar35 = ZEXT1664(auVar35._0_16_);
          auVar36 = ZEXT1664(auVar36._0_16_);
          auVar37 = ZEXT1664(auVar37._0_16_);
          auVar38 = ZEXT1664(auVar38._0_16_);
          auVar40 = ZEXT1664(auVar40._0_16_);
          auVar41 = ZEXT1664(auVar41._0_16_);
          auVar42 = ZEXT1664(auVar42._0_16_);
          auVar43 = ZEXT1664(auVar43._0_16_);
          auVar44 = ZEXT1664(auVar44._0_16_);
          memcpy(_Dst,&local_7f8,0x718);
          memcpy((void *)((longlong)_Dst + 0x718),&local_7f8,0x718);
          lVar27 = 0xe30;
        }
        else {
          if (!bVar28) goto LAB_18047f479;
          auVar35 = ZEXT1664(auVar35._0_16_);
          auVar36 = ZEXT1664(auVar36._0_16_);
          auVar37 = ZEXT1664(auVar37._0_16_);
          auVar38 = ZEXT1664(auVar38._0_16_);
          auVar40 = ZEXT1664(auVar40._0_16_);
          auVar41 = ZEXT1664(auVar41._0_16_);
          auVar42 = ZEXT1664(auVar42._0_16_);
          auVar43 = ZEXT1664(auVar43._0_16_);
          auVar44 = ZEXT1664(auVar44._0_16_);
          memcpy(_Dst,(void *)((longlong)_Dst + 0xe30),0x718);
          lVar27 = 0x718;
        }
        memcpy((void *)(lVar27 + (longlong)_Dst),&local_7f8,0x718);
        *(undefined4 *)((longlong)_Dst + 0x3780) = 0;
        uVar33 = auVar35._0_4_;
        if ((char)puVar25[0xc] == '\0') {
          uVar33 = auVar44._0_4_;
        }
        *(undefined4 *)((longlong)_Dst + 0x3784) = uVar33;
      }
LAB_18047f479:
      puVar25 = puVar25 + 0x268;
    } while (puVar25 != puVar2);
  }
  lVar27 = param_1 + 0x33d8;
  lVar26 = 0x72888;
  auVar35 = ZEXT1264(ZEXT812(0));
  do {
    if ((*(char *)(lVar27 + 0x394) == '\x01') && (*(longlong *)(lVar27 + 0x388) != *param_2)) {
      *(undefined1 *)(lVar27 + 0x394) = 0;
      *(undefined1 *)(lVar27 + 0x396) = 0;
      auVar35 = ZEXT1664(auVar35._0_16_);
      FUN_1800ad4d0(lVar27 + -0x1be0);
      iStack_7ec = auVar35._12_4_;
      local_7f8 = auVar35._0_8_;
      uStack_7f0 = 0xffffffff;
      local_7e8 = -1;
      local_7e4 = auVar35._0_4_;
      uStack_7e0 = auVar35._4_4_;
      uStack_7dc = auVar35._8_4_;
      uStack_7d4 = 0;
      uStack_7d8 = 0xffffffff;
      local_7d0 = 0xffffffff;
      uStack_7c8 = auVar35._4_8_;
      local_7bc = 0;
      uStack_7c0 = 0xffffffff;
      local_7b8 = 0xffffffff;
      local_7a4 = 0;
      local_7b4 = auVar35._0_12_;
      uStack_7a8 = 0xffffffff;
      local_7a0 = 0xffffffff;
      local_78c = 0;
      uStack_790 = 0xffffffff;
      local_79c = local_7b4;
      local_788 = 0xffffffff;
      local_774 = 0;
      uStack_778 = 0xffffffff;
      local_784 = local_7b4;
      local_770 = 0xffffffff;
      local_75c = 0;
      uStack_760 = 0xffffffff;
      local_76c = local_7b4;
      local_758 = -NAN;
      local_744 = 0.0;
      uStack_748 = 0xffffffff;
      local_754 = local_7b4;
      local_740 = 0xffffffff;
      local_72c = 0;
      uStack_730 = 0xffffffff;
      local_73c = local_7b4;
      local_728 = 0xffffffff;
      local_714 = 0;
      uStack_718 = 0xffffffff;
      local_724 = local_7b4;
      local_710 = 0xffffffff;
      local_6fc = 0;
      uStack_700 = 0xffffffff;
      local_70c = local_7b4;
      local_6f8 = 0xffffffff;
      local_6e4 = 0;
      uStack_6e8 = 0xffffffff;
      local_6f4 = local_7b4;
      local_6e0 = 0xffffffff;
      local_6cc = 0;
      uStack_6d0 = 0xffffffff;
      local_6dc = local_7b4;
      local_6c8 = 0xffffffff;
      local_6b4 = 0;
      uStack_6b8 = 0xffffffff;
      local_6c4 = local_7b4;
      local_6b0 = 0xffffffff;
      local_69c = 0;
      uStack_6a0 = 0xffffffff;
      local_6ac = local_7b4;
      local_698 = 0xffffffff;
      local_684 = 0;
      uStack_688 = 0xffffffff;
      local_694 = local_7b4;
      local_680 = 0xffffffff;
      local_678 = 0;
      iStack_7cc = local_7e4;
      FUN_180144eb0(lVar27,&local_7f8);
      FUN_180144fe0(&local_7f8);
      *(undefined4 *)(lVar27 + 0x284) = 2;
      *(undefined8 *)(lVar27 + 0x288) = 0;
      *(undefined1 *)(lVar27 + 0x290) = 0;
      *(undefined8 *)(lVar27 + 0x294) = 0;
      *(undefined4 *)(lVar27 + 0x29c) = 1;
      auVar34 = auVar35._0_16_;
      *(undefined1 (*) [16])(lVar27 + 0x2a0) = auVar34;
      *(undefined4 *)(lVar27 + 0x2b0) = 1;
      *(undefined1 (*) [16])(lVar27 + 0x2b4) = auVar34;
      *(undefined4 *)(lVar27 + 0x2c4) = 1;
      *(undefined1 (*) [16])(lVar27 + 0x2c8) = auVar34;
      *(undefined4 *)(lVar27 + 0x2d8) = 1;
      *(undefined1 (*) [16])(lVar27 + 0x2dc) = auVar34;
      *(undefined4 *)(lVar27 + 0x2ec) = 1;
      *(undefined1 (*) [16])(lVar27 + 0x2f0) = auVar34;
      *(undefined4 *)(lVar27 + 0x300) = 1;
      *(undefined1 (*) [16])(lVar27 + 0x304) = auVar34;
      *(undefined4 *)(lVar27 + 0x314) = 1;
      *(undefined1 (*) [16])(lVar27 + 0x318) = auVar34;
      *(undefined4 *)(lVar27 + 0x328) = 1;
      *(undefined1 (*) [16])(lVar27 + 0x32c) = auVar34;
      *(undefined4 *)(lVar27 + 0x33c) = 1;
      *(undefined1 (*) [16])(lVar27 + 0x340) = auVar34;
      *(undefined4 *)(lVar27 + 0x350) = 1;
      *(undefined1 *)(lVar27 + 0x35c) = 0;
      *(undefined8 *)(lVar27 + 0x354) = 0;
    }
    lVar27 = lVar27 + 0x3788;
    lVar26 = lVar26 + -0x3788;
  } while (lVar26 != 0);
  *(longlong *)(param_1 + 0x72888) = *param_2;
  *(longlong *)(param_1 + 0x72890) = param_2[2];
  return;
}



// ===== FUN_1803942f0 @ 1803942f0 =====
// decompile failed

// ===== FUN_18025e890 @ 18025e890 =====

void FUN_18025e890(longlong param_1)

{
  ulonglong *puVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  
  iVar3 = _Mtx_lock(param_1 + 0xc8240);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0xc828c) != 0x7fffffff) {
    FUN_18025e440(param_1);
    FUN_18030a150(param_1);
    uVar2 = *(uint *)(param_1 + 0xc829c);
    uVar4 = (ulonglong)uVar2;
    if (uVar2 < DAT_1807176e8) {
      if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)(uVar2 >> 6) * 8) >> (uVar4 & 0x3f) & 1) == 0)
         && (*(int *)(DAT_18071c2c8 + uVar4 * 4) != -1)) {
        *(undefined4 *)(DAT_18071c2c8 + uVar4 * 4) = 0xffffffff;
        LOCK();
        puVar1 = (ulonglong *)(DAT_18071c628 + (ulonglong)(uVar2 >> 6) * 8);
        *puVar1 = *puVar1 | 1L << ((byte)uVar2 & 0x3f);
        UNLOCK();
      }
    }
    uVar2 = *(uint *)(param_1 + 0xc82a0);
    uVar4 = (ulonglong)uVar2;
    if (uVar2 < DAT_1807176e8) {
      if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)(uVar2 >> 6) * 8) >> (uVar4 & 0x3f) & 1) == 0)
         && (*(int *)(DAT_18071c2c8 + uVar4 * 4) != -1)) {
        *(undefined4 *)(DAT_18071c2c8 + uVar4 * 4) = 0xffffffff;
        LOCK();
        puVar1 = (ulonglong *)(DAT_18071c628 + (ulonglong)(uVar2 >> 6) * 8);
        *puVar1 = *puVar1 | 1L << ((byte)uVar2 & 0x3f);
        UNLOCK();
      }
    }
    *(undefined1 *)(param_1 + 0xc82c8) = 0;
    _Mtx_unlock(param_1 + 0xc8240);
    return;
  }
  *(undefined4 *)(param_1 + 0xc828c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(6);
}



// ===== FUN_180145360 @ 180145360 =====

int FUN_180145360(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  longlong *plVar10;
  undefined1 local_b8 [44];
  undefined4 local_8c;
  undefined1 local_88 [72];
  
  if (*param_1 != 0) {
    return -2;
  }
  *param_1 = param_2;
  uVar6 = FUN_18005b860(param_2);
  uVar7 = FUN_1800565e0(uVar6);
  uVar3 = FUN_18005a740(param_2);
  FUN_180058890(local_b8,uVar3);
  local_8c = 3;
  plVar9 = param_1 + 1;
  iVar4 = FUN_1800588d0(uVar6,local_b8,0,plVar9);
  if (iVar4 == 0) {
    *(undefined1 *)((longlong)param_1 + 0xc777c) = 1;
    FUN_1800584f0(plVar9,1,0);
    FUN_1800584f0(plVar9,2,0);
    plVar10 = param_1 + 0x2e;
    uVar3 = FUN_18005a730(param_2);
    uVar5 = FUN_18005a740(param_2);
    FUN_18009e260(local_88,uVar5,uVar3);
    iVar4 = FUN_18009e2a0(uVar6,local_88,0,plVar10);
    if (iVar4 == 0) {
      *(int *)(param_1 + 0x18eef) = (int)param_1[0x18eef] + 1;
      plVar1 = param_1 + 0x5b;
      FUN_18009cfc0(plVar1,0x3f6147ae);
      FUN_18009cff0(plVar1,0x3f000000);
      FUN_18009d010(plVar1,0x3f733333);
      FUN_18009cfa0(plVar1,0x3eaaaaab);
      FUN_18009cfe0(plVar1,0);
      FUN_18009d030(plVar1,0);
      FUN_1800584f0(plVar10,0,0);
      uVar3 = FUN_18005a730(param_2);
      uVar5 = FUN_18005a740(param_2);
      FUN_18009e260(local_88,uVar5,uVar3);
      plVar1 = param_1 + 0xc78e;
      iVar4 = FUN_18009e2a0(uVar6,local_88,0,plVar1);
      if (iVar4 == 0) {
        *(int *)(param_1 + 0x18eef) = (int)param_1[0x18eef] + 1;
        plVar2 = param_1 + 0xc7bb;
        FUN_18009cfc0(plVar2,0x3f51eb85);
        FUN_18009cff0(plVar2,0x3f000000);
        FUN_18009d010(plVar2,0x3f666666);
        FUN_18009cfa0(plVar2,0x3eaaaaab);
        FUN_18009cfe0(plVar2,0);
        FUN_18009d030(plVar2,0);
        FUN_1800584f0(plVar1,0,0);
        iVar4 = FUN_1800582e0(plVar9,0,uVar7,0);
        if ((((iVar4 == 0) && (iVar4 = FUN_1800582e0(plVar9,1,plVar10,0), iVar4 == 0)) &&
            (iVar4 = FUN_1800582e0(plVar10,0,uVar7,0), iVar4 == 0)) &&
           ((iVar4 = FUN_1800582e0(plVar9,2,plVar1,0), iVar4 == 0 &&
            (iVar4 = FUN_1800582e0(plVar1,0,uVar7,0), iVar4 == 0)))) {
          *(undefined1 *)((longlong)param_1 + 0xc777d) = 1;
          return 0;
        }
        *(undefined1 *)((longlong)param_1 + 0xc777d) = 0;
        if (*(char *)((longlong)param_1 + 0xc777c) == '\x01') {
          thunk_FUN_180056310(plVar9,0);
        }
        if ((int)param_1[0x18eef] != 0) {
          uVar8 = 0;
          do {
            thunk_FUN_180056310(plVar10,0);
            uVar8 = uVar8 + 1;
            plVar10 = plVar10 + 0xc760;
          } while (uVar8 < *(uint *)(param_1 + 0x18eef));
        }
        goto LAB_18014559f;
      }
    }
    *(undefined1 *)((longlong)param_1 + 0xc777d) = 0;
    if (*(char *)((longlong)param_1 + 0xc777c) == '\x01') {
      thunk_FUN_180056310(plVar9,0);
    }
    if ((int)param_1[0x18eef] == 0) {
      *(undefined1 *)((longlong)param_1 + 0xc777c) = 0;
      goto LAB_1801455b0;
    }
    uVar8 = 0;
    do {
      thunk_FUN_180056310(plVar10,0);
      uVar8 = uVar8 + 1;
      plVar10 = plVar10 + 0xc760;
    } while (uVar8 < *(uint *)(param_1 + 0x18eef));
  }
  else {
    *(undefined1 *)((longlong)param_1 + 0xc777d) = 0;
    if (*(char *)((longlong)param_1 + 0xc777c) == '\x01') {
      thunk_FUN_180056310(plVar9,0);
    }
    if ((int)param_1[0x18eef] != 0) {
      plVar9 = param_1 + 0x2e;
      uVar8 = 0;
      do {
        thunk_FUN_180056310(plVar9,0);
        uVar8 = uVar8 + 1;
        plVar9 = plVar9 + 0xc760;
      } while (uVar8 < *(uint *)(param_1 + 0x18eef));
    }
  }
LAB_18014559f:
  *(undefined1 *)((longlong)param_1 + 0xc777c) = 0;
  *(undefined4 *)(param_1 + 0x18eef) = 0;
LAB_1801455b0:
  param_1[0x18eee] = 0;
  *param_1 = 0;
  return iVar4;
}



// ===== flush @ EXTERNAL:00000116 =====
// decompile failed

// ===== operator<< @ EXTERNAL:000000f5 =====
// decompile failed

// ===== FUN_1804d78a0 @ 1804d78a0 =====

ulonglong FUN_1804d78a0(void)

{
  UINT UVar1;
  BOOL BVar2;
  ulonglong uVar3;
  
  UVar1 = ___lc_codepage_func();
  uVar3 = 0xfde9;
  if (UVar1 != 0xfde9) {
    BVar2 = AreFileApisANSI();
    uVar3 = (ulonglong)(BVar2 == 0);
  }
  return uVar3;
}



// ===== FUN_1801aebe0 @ 1801aebe0 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_1801aebe0(undefined4 *param_1)

{
  undefined8 *puVar1;
  undefined1 auVar2 [32];
  longlong lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined1 auVar8 [64];
  
  *param_1 = 0xffffffff;
  FUN_1801e5480(param_1 + 2);
  memset(param_1 + 0x1ba,0,0x12c0);
  *(undefined8 *)(param_1 + 0x1ca) = 0;
  *(undefined8 *)(param_1 + 0x1cc) = 0;
  *(undefined8 *)(param_1 + 0x1ce) = 0x100000000;
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  auVar5 = vpmovsxbd_avx2(ZEXT816(0x100000000000100));
  *(undefined1 (*) [32])(param_1 + 0x1c2) = auVar5;
  auVar2 = _DAT_1804f7560;
  auVar6 = DAT_1804f7560._0_16_;
  *(undefined1 (*) [32])(param_1 + 0x1ba) = ZEXT1632(auVar6);
  *(undefined8 *)(param_1 + 0x1e2) = 0;
  *(undefined8 *)(param_1 + 0x1e4) = 0;
  *(undefined8 *)(param_1 + 0x1e6) = 0x100000000;
  *(undefined8 *)(param_1 + 0x1e8) = 0;
  *(undefined1 (*) [32])(param_1 + 0x1da) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x1d2) = ZEXT1632(auVar6);
  *(undefined8 *)(param_1 + 0x1fa) = 0;
  *(undefined8 *)(param_1 + 0x1fc) = 0;
  *(undefined8 *)(param_1 + 0x1fe) = 0x100000000;
  *(undefined8 *)(param_1 + 0x200) = 0;
  *(undefined1 (*) [32])(param_1 + 0x1f2) = auVar5;
  auVar7 = ZEXT1632(auVar6);
  *(undefined1 (*) [32])(param_1 + 0x1ea) = auVar7;
  *(undefined8 *)(param_1 + 0x212) = 0;
  *(undefined8 *)(param_1 + 0x214) = 0;
  *(undefined8 *)(param_1 + 0x216) = 0x100000000;
  *(undefined8 *)(param_1 + 0x218) = 0;
  *(undefined1 (*) [32])(param_1 + 0x20a) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x202) = auVar7;
  *(undefined8 *)(param_1 + 0x22a) = 0;
  *(undefined8 *)(param_1 + 0x22c) = 0;
  *(undefined8 *)(param_1 + 0x22e) = 0x100000000;
  *(undefined8 *)(param_1 + 0x230) = 0;
  *(undefined1 (*) [32])(param_1 + 0x222) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x21a) = auVar7;
  *(undefined8 *)(param_1 + 0x242) = 0;
  *(undefined8 *)(param_1 + 0x244) = 0;
  *(undefined8 *)(param_1 + 0x246) = 0x100000000;
  *(undefined8 *)(param_1 + 0x248) = 0;
  *(undefined1 (*) [32])(param_1 + 0x23a) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x232) = auVar7;
  *(undefined8 *)(param_1 + 0x25a) = 0;
  *(undefined8 *)(param_1 + 0x25c) = 0;
  *(undefined8 *)(param_1 + 0x25e) = 0x100000000;
  *(undefined8 *)(param_1 + 0x260) = 0;
  *(undefined1 (*) [32])(param_1 + 0x252) = auVar5;
  auVar7 = ZEXT1632(auVar6);
  *(undefined1 (*) [32])(param_1 + 0x24a) = auVar7;
  *(undefined8 *)(param_1 + 0x272) = 0;
  *(undefined8 *)(param_1 + 0x274) = 0;
  *(undefined8 *)(param_1 + 0x276) = 0x100000000;
  *(undefined8 *)(param_1 + 0x278) = 0;
  *(undefined1 (*) [32])(param_1 + 0x26a) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x262) = auVar7;
  *(undefined8 *)(param_1 + 0x28a) = 0;
  *(undefined8 *)(param_1 + 0x28c) = 0;
  *(undefined8 *)(param_1 + 0x28e) = 0x100000000;
  *(undefined8 *)(param_1 + 0x290) = 0;
  *(undefined1 (*) [32])(param_1 + 0x282) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x27a) = auVar7;
  *(undefined8 *)(param_1 + 0x2a2) = 0;
  *(undefined8 *)(param_1 + 0x2a4) = 0;
  *(undefined8 *)(param_1 + 0x2a6) = 0x100000000;
  *(undefined8 *)(param_1 + 0x2a8) = 0;
  *(undefined1 (*) [32])(param_1 + 0x29a) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x292) = auVar7;
  *(undefined8 *)(param_1 + 0x2ba) = 0;
  *(undefined8 *)(param_1 + 700) = 0;
  *(undefined8 *)(param_1 + 0x2be) = 0x100000000;
  *(undefined8 *)(param_1 + 0x2c0) = 0;
  *(undefined1 (*) [32])(param_1 + 0x2b2) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x2aa) = auVar7;
  *(undefined8 *)(param_1 + 0x2d2) = 0;
  *(undefined8 *)(param_1 + 0x2d4) = 0;
  *(undefined8 *)(param_1 + 0x2d6) = 0x100000000;
  *(undefined8 *)(param_1 + 0x2d8) = 0;
  *(undefined1 (*) [32])(param_1 + 0x2ca) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x2c2) = auVar7;
  *(undefined8 *)(param_1 + 0x2ea) = 0;
  *(undefined8 *)(param_1 + 0x2ec) = 0;
  *(undefined8 *)(param_1 + 0x2ee) = 0x100000000;
  *(undefined8 *)(param_1 + 0x2f0) = 0;
  *(undefined1 (*) [32])(param_1 + 0x2e2) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x2da) = auVar7;
  *(undefined8 *)(param_1 + 0x302) = 0;
  *(undefined8 *)(param_1 + 0x304) = 0;
  *(undefined8 *)(param_1 + 0x306) = 0x100000000;
  *(undefined8 *)(param_1 + 0x308) = 0;
  *(undefined1 (*) [32])(param_1 + 0x2fa) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x2f2) = auVar7;
  *(undefined8 *)(param_1 + 0x31a) = 0;
  *(undefined8 *)(param_1 + 0x31c) = 0;
  *(undefined8 *)(param_1 + 0x31e) = 0x100000000;
  *(undefined8 *)(param_1 + 800) = 0;
  *(undefined1 (*) [32])(param_1 + 0x312) = auVar5;
  auVar7 = ZEXT1632(auVar6);
  *(undefined1 (*) [32])(param_1 + 0x30a) = auVar7;
  *(undefined8 *)(param_1 + 0x332) = 0;
  *(undefined8 *)(param_1 + 0x334) = 0;
  *(undefined8 *)(param_1 + 0x336) = 0x100000000;
  *(undefined8 *)(param_1 + 0x338) = 0;
  *(undefined1 (*) [32])(param_1 + 0x32a) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x322) = auVar7;
  *(undefined8 *)(param_1 + 0x34a) = 0;
  *(undefined8 *)(param_1 + 0x34c) = 0;
  *(undefined8 *)(param_1 + 0x34e) = 0x100000000;
  *(undefined8 *)(param_1 + 0x350) = 0;
  *(undefined1 (*) [32])(param_1 + 0x342) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x33a) = auVar7;
  *(undefined8 *)(param_1 + 0x362) = 0;
  *(undefined8 *)(param_1 + 0x364) = 0;
  *(undefined8 *)(param_1 + 0x366) = 0x100000000;
  *(undefined8 *)(param_1 + 0x368) = 0;
  *(undefined1 (*) [32])(param_1 + 0x35a) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x352) = auVar7;
  *(undefined8 *)(param_1 + 0x37a) = 0;
  *(undefined8 *)(param_1 + 0x37c) = 0;
  *(undefined8 *)(param_1 + 0x37e) = 0x100000000;
  *(undefined8 *)(param_1 + 0x380) = 0;
  *(undefined1 (*) [32])(param_1 + 0x372) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x36a) = auVar7;
  *(undefined8 *)(param_1 + 0x392) = 0;
  *(undefined8 *)(param_1 + 0x394) = 0;
  *(undefined8 *)(param_1 + 0x396) = 0x100000000;
  *(undefined8 *)(param_1 + 0x398) = 0;
  *(undefined1 (*) [32])(param_1 + 0x38a) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x382) = auVar7;
  *(undefined8 *)(param_1 + 0x3aa) = 0;
  *(undefined8 *)(param_1 + 0x3ac) = 0;
  *(undefined8 *)(param_1 + 0x3ae) = 0x100000000;
  *(undefined8 *)(param_1 + 0x3b0) = 0;
  *(undefined1 (*) [32])(param_1 + 0x3a2) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x39a) = auVar7;
  *(undefined8 *)(param_1 + 0x3c2) = 0;
  *(undefined8 *)(param_1 + 0x3c4) = 0;
  *(undefined8 *)(param_1 + 0x3c6) = 0x100000000;
  *(undefined8 *)(param_1 + 0x3c8) = 0;
  *(undefined1 (*) [32])(param_1 + 0x3ba) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x3b2) = auVar7;
  *(undefined8 *)(param_1 + 0x3da) = 0;
  *(undefined8 *)(param_1 + 0x3dc) = 0;
  *(undefined8 *)(param_1 + 0x3de) = 0x100000000;
  *(undefined8 *)(param_1 + 0x3e0) = 0;
  *(undefined1 (*) [32])(param_1 + 0x3d2) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x3ca) = auVar7;
  *(undefined8 *)(param_1 + 0x3f2) = 0;
  *(undefined8 *)(param_1 + 0x3f4) = 0;
  *(undefined8 *)(param_1 + 0x3f6) = 0x100000000;
  *(undefined8 *)(param_1 + 0x3f8) = 0;
  *(undefined1 (*) [32])(param_1 + 0x3ea) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x3e2) = auVar7;
  *(undefined8 *)(param_1 + 0x40a) = 0;
  *(undefined8 *)(param_1 + 0x40c) = 0;
  *(undefined8 *)(param_1 + 0x40e) = 0x100000000;
  *(undefined8 *)(param_1 + 0x410) = 0;
  *(undefined1 (*) [32])(param_1 + 0x402) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x3fa) = auVar7;
  *(undefined8 *)(param_1 + 0x422) = 0;
  *(undefined8 *)(param_1 + 0x424) = 0;
  *(undefined8 *)(param_1 + 0x426) = 0x100000000;
  *(undefined8 *)(param_1 + 0x428) = 0;
  *(undefined1 (*) [32])(param_1 + 0x41a) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x412) = auVar7;
  *(undefined8 *)(param_1 + 0x43a) = 0;
  *(undefined8 *)(param_1 + 0x43c) = 0;
  *(undefined8 *)(param_1 + 0x43e) = 0x100000000;
  *(undefined8 *)(param_1 + 0x440) = 0;
  *(undefined1 (*) [32])(param_1 + 0x432) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x42a) = auVar7;
  *(undefined8 *)(param_1 + 0x452) = 0;
  *(undefined8 *)(param_1 + 0x454) = 0;
  *(undefined8 *)(param_1 + 0x456) = 0x100000000;
  *(undefined8 *)(param_1 + 0x458) = 0;
  *(undefined1 (*) [32])(param_1 + 0x44a) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x442) = auVar7;
  *(undefined8 *)(param_1 + 0x46a) = 0;
  *(undefined8 *)(param_1 + 0x46c) = 0;
  *(undefined8 *)(param_1 + 0x46e) = 0x100000000;
  *(undefined8 *)(param_1 + 0x470) = 0;
  *(undefined1 (*) [32])(param_1 + 0x462) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x45a) = auVar7;
  *(undefined8 *)(param_1 + 0x482) = 0;
  *(undefined8 *)(param_1 + 0x484) = 0;
  *(undefined8 *)(param_1 + 0x486) = 0x100000000;
  *(undefined8 *)(param_1 + 0x488) = 0;
  *(undefined1 (*) [32])(param_1 + 0x47a) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x472) = auVar7;
  *(undefined8 *)(param_1 + 0x49a) = 0;
  *(undefined8 *)(param_1 + 0x49c) = 0;
  *(undefined8 *)(param_1 + 0x49e) = 0x100000000;
  *(undefined8 *)(param_1 + 0x4a0) = 0;
  *(undefined1 (*) [32])(param_1 + 0x492) = auVar5;
  auVar7 = ZEXT1632(auVar6);
  *(undefined1 (*) [32])(param_1 + 0x48a) = auVar7;
  *(undefined8 *)(param_1 + 0x4b2) = 0;
  *(undefined8 *)(param_1 + 0x4b4) = 0;
  *(undefined8 *)(param_1 + 0x4b6) = 0x100000000;
  *(undefined8 *)(param_1 + 0x4b8) = 0;
  *(undefined1 (*) [32])(param_1 + 0x4aa) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x4a2) = auVar7;
  *(undefined8 *)(param_1 + 0x4ca) = 0;
  *(undefined8 *)(param_1 + 0x4cc) = 0;
  *(undefined8 *)(param_1 + 0x4ce) = 0x100000000;
  *(undefined8 *)(param_1 + 0x4d0) = 0;
  *(undefined1 (*) [32])(param_1 + 0x4c2) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x4ba) = auVar7;
  *(undefined8 *)(param_1 + 0x4e2) = 0;
  *(undefined8 *)(param_1 + 0x4e4) = 0;
  *(undefined8 *)(param_1 + 0x4e6) = 0x100000000;
  *(undefined8 *)(param_1 + 0x4e8) = 0;
  *(undefined1 (*) [32])(param_1 + 0x4da) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x4d2) = auVar7;
  *(undefined8 *)(param_1 + 0x4fa) = 0;
  *(undefined8 *)(param_1 + 0x4fc) = 0;
  *(undefined8 *)(param_1 + 0x4fe) = 0x100000000;
  *(undefined8 *)(param_1 + 0x500) = 0;
  *(undefined1 (*) [32])(param_1 + 0x4f2) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x4ea) = auVar7;
  *(undefined8 *)(param_1 + 0x512) = 0;
  *(undefined8 *)(param_1 + 0x514) = 0;
  *(undefined8 *)(param_1 + 0x516) = 0x100000000;
  *(undefined8 *)(param_1 + 0x518) = 0;
  *(undefined1 (*) [32])(param_1 + 0x50a) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x502) = auVar7;
  *(undefined8 *)(param_1 + 0x52a) = 0;
  *(undefined8 *)(param_1 + 0x52c) = 0;
  *(undefined8 *)(param_1 + 0x52e) = 0x100000000;
  *(undefined8 *)(param_1 + 0x530) = 0;
  *(undefined1 (*) [32])(param_1 + 0x522) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x51a) = auVar7;
  *(undefined8 *)(param_1 + 0x542) = 0;
  *(undefined8 *)(param_1 + 0x544) = 0;
  *(undefined8 *)(param_1 + 0x546) = 0x100000000;
  *(undefined8 *)(param_1 + 0x548) = 0;
  *(undefined1 (*) [32])(param_1 + 0x53a) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x532) = auVar7;
  *(undefined8 *)(param_1 + 0x55a) = 0;
  *(undefined8 *)(param_1 + 0x55c) = 0;
  *(undefined8 *)(param_1 + 0x55e) = 0x100000000;
  *(undefined8 *)(param_1 + 0x560) = 0;
  *(undefined1 (*) [32])(param_1 + 0x552) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x54a) = auVar7;
  *(undefined8 *)(param_1 + 0x572) = 0;
  *(undefined8 *)(param_1 + 0x574) = 0;
  *(undefined8 *)(param_1 + 0x576) = 0x100000000;
  *(undefined8 *)(param_1 + 0x578) = 0;
  *(undefined1 (*) [32])(param_1 + 0x56a) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x562) = auVar7;
  *(undefined8 *)(param_1 + 0x58a) = 0;
  *(undefined8 *)(param_1 + 0x58c) = 0;
  *(undefined8 *)(param_1 + 0x58e) = 0x100000000;
  *(undefined8 *)(param_1 + 0x590) = 0;
  *(undefined1 (*) [32])(param_1 + 0x582) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x57a) = auVar7;
  *(undefined8 *)(param_1 + 0x5a2) = 0;
  *(undefined8 *)(param_1 + 0x5a4) = 0;
  *(undefined8 *)(param_1 + 0x5a6) = 0x100000000;
  *(undefined8 *)(param_1 + 0x5a8) = 0;
  *(undefined1 (*) [32])(param_1 + 0x59a) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x592) = auVar7;
  *(undefined8 *)(param_1 + 0x5ba) = 0;
  *(undefined8 *)(param_1 + 0x5bc) = 0;
  *(undefined8 *)(param_1 + 0x5be) = 0x100000000;
  *(undefined8 *)(param_1 + 0x5c0) = 0;
  *(undefined1 (*) [32])(param_1 + 0x5b2) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x5aa) = auVar7;
  *(undefined8 *)(param_1 + 0x5d2) = 0;
  *(undefined8 *)(param_1 + 0x5d4) = 0;
  *(undefined8 *)(param_1 + 0x5d6) = 0x100000000;
  *(undefined8 *)(param_1 + 0x5d8) = 0;
  *(undefined1 (*) [32])(param_1 + 0x5ca) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x5c2) = auVar7;
  *(undefined8 *)(param_1 + 0x5ea) = 0;
  *(undefined8 *)(param_1 + 0x5ec) = 0;
  *(undefined8 *)(param_1 + 0x5ee) = 0x100000000;
  *(undefined8 *)(param_1 + 0x5f0) = 0;
  *(undefined1 (*) [32])(param_1 + 0x5e2) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x5da) = auVar7;
  *(undefined8 *)(param_1 + 0x602) = 0;
  *(undefined8 *)(param_1 + 0x604) = 0;
  *(undefined8 *)(param_1 + 0x606) = 0x100000000;
  *(undefined8 *)(param_1 + 0x608) = 0;
  *(undefined1 (*) [32])(param_1 + 0x5fa) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x5f2) = auVar7;
  *(undefined8 *)(param_1 + 0x61a) = 0;
  *(undefined8 *)(param_1 + 0x61c) = 0;
  *(undefined8 *)(param_1 + 0x61e) = 0x100000000;
  *(undefined8 *)(param_1 + 0x620) = 0;
  *(undefined1 (*) [32])(param_1 + 0x612) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x60a) = auVar7;
  *(undefined8 *)(param_1 + 0x632) = 0;
  *(undefined8 *)(param_1 + 0x634) = 0;
  *(undefined8 *)(param_1 + 0x636) = 0x100000000;
  *(undefined8 *)(param_1 + 0x638) = 0;
  *(undefined1 (*) [32])(param_1 + 0x62a) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x622) = auVar7;
  *(undefined8 *)(param_1 + 0x64a) = 0;
  *(undefined8 *)(param_1 + 0x64c) = 0;
  *(undefined8 *)(param_1 + 0x64e) = 0x100000000;
  *(undefined8 *)(param_1 + 0x650) = 0;
  *(undefined1 (*) [32])(param_1 + 0x642) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x63a) = auVar7;
  *(undefined8 *)(param_1 + 0x662) = 0;
  *(undefined8 *)(param_1 + 0x664) = 0;
  *(undefined8 *)(param_1 + 0x666) = 0x100000000;
  *(undefined8 *)(param_1 + 0x668) = 0;
  *(undefined1 (*) [32])(param_1 + 0x65a) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x652) = auVar7;
  *(undefined1 (*) [32])(param_1 + 0x66a) = auVar2;
  *(undefined1 (*) [16])(param_1 + 0x672) = auVar5._0_16_;
  param_1[0x676] = 0;
  FUN_1801e3d40(param_1 + 0x678);
  FUN_1801e4370(param_1 + 0x7fc);
  auVar6._0_12_ = ZEXT812(0);
  auVar6._12_4_ = 0;
  auVar8 = ZEXT1664(auVar6);
  *(undefined1 (*) [16])(param_1 + 0x44be) = auVar6;
  param_1[0x44c2] = 0;
  memset(param_1 + 0x3efc,0,0x1705);
  *(undefined8 *)(param_1 + 0x44c3) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x44c5) = 0;
  *(undefined1 *)(param_1 + 0x44c6) = 0;
  auVar6 = auVar8._0_16_;
  *(undefined1 (*) [16])(param_1 + 0x44c7) = auVar6;
  param_1[0x44cb] = 0;
  *(undefined8 *)(param_1 + 0x44cc) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x44ce) = 0;
  *(undefined1 *)(param_1 + 0x44cf) = 0;
  *(undefined1 (*) [16])(param_1 + 0x44d0) = auVar6;
  param_1[0x44d4] = 0;
  *(undefined8 *)(param_1 + 0x44d5) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x44d7) = 0;
  *(undefined1 *)(param_1 + 0x44d8) = 0;
  *(undefined1 (*) [16])(param_1 + 0x44d9) = auVar6;
  param_1[0x44dd] = 0;
  *(undefined8 *)(param_1 + 0x44de) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x44e0) = 0;
  *(undefined1 *)(param_1 + 0x44e1) = 0;
  *(undefined1 (*) [16])(param_1 + 0x44e2) = auVar6;
  param_1[0x44e6] = 0;
  *(undefined8 *)(param_1 + 0x44e7) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x44e9) = 0;
  *(undefined1 *)(param_1 + 0x44ea) = 0;
  *(undefined1 (*) [16])(param_1 + 0x44eb) = auVar6;
  param_1[0x44ef] = 0;
  *(undefined8 *)(param_1 + 0x44f0) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x44f2) = 0;
  *(undefined1 *)(param_1 + 0x44f3) = 0;
  *(undefined1 (*) [16])(param_1 + 0x44f4) = auVar6;
  param_1[0x44f8] = 0;
  *(undefined8 *)(param_1 + 0x44f9) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x44fb) = 0;
  *(undefined1 *)(param_1 + 0x44fc) = 0;
  *(undefined1 (*) [16])(param_1 + 0x44fd) = auVar6;
  param_1[0x4501] = 0;
  *(undefined8 *)(param_1 + 0x4502) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x4504) = 0;
  *(undefined1 *)(param_1 + 0x4505) = 0;
  *(undefined1 (*) [16])(param_1 + 0x4506) = auVar6;
  param_1[0x450a] = 0;
  *(undefined8 *)(param_1 + 0x450b) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x450d) = 0;
  *(undefined1 *)(param_1 + 0x450e) = 0;
  *(undefined1 (*) [16])(param_1 + 0x450f) = auVar6;
  param_1[0x4513] = 0;
  *(undefined8 *)(param_1 + 0x4514) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x4516) = 0;
  *(undefined1 *)(param_1 + 0x4517) = 0;
  *(undefined1 (*) [16])(param_1 + 0x4518) = auVar6;
  param_1[0x451c] = 0;
  *(undefined8 *)(param_1 + 0x451d) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x451f) = 0;
  *(undefined1 *)(param_1 + 0x4520) = 0;
  *(undefined1 (*) [16])(param_1 + 0x4521) = auVar6;
  param_1[0x4525] = 0;
  *(undefined8 *)(param_1 + 0x4526) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x4528) = 0;
  *(undefined1 *)(param_1 + 0x4529) = 0;
  *(undefined1 (*) [16])(param_1 + 0x452a) = auVar6;
  param_1[0x452e] = 0;
  *(undefined8 *)(param_1 + 0x452f) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x4531) = 0;
  *(undefined1 *)(param_1 + 0x4532) = 0;
  *(undefined1 (*) [16])(param_1 + 0x4533) = auVar6;
  param_1[0x4537] = 0;
  *(undefined8 *)(param_1 + 0x4538) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x453a) = 0;
  *(undefined1 *)(param_1 + 0x453b) = 0;
  *(undefined1 (*) [16])(param_1 + 0x453c) = auVar6;
  param_1[0x4540] = 0;
  *(undefined8 *)(param_1 + 0x4541) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x4543) = 0;
  *(undefined1 *)(param_1 + 0x4544) = 0;
  *(undefined1 (*) [16])(param_1 + 0x4545) = auVar6;
  param_1[0x4549] = 0;
  *(undefined8 *)(param_1 + 0x454a) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x454c) = 0;
  *(undefined1 *)(param_1 + 0x454d) = 0;
  *(undefined1 (*) [16])(param_1 + 0x454e) = auVar6;
  param_1[0x4552] = 0;
  *(undefined8 *)(param_1 + 0x4553) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x4555) = 0;
  *(undefined1 *)(param_1 + 0x4556) = 0;
  *(undefined1 (*) [16])(param_1 + 0x4557) = auVar6;
  param_1[0x455b] = 0;
  *(undefined8 *)(param_1 + 0x455c) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x455e) = 0;
  *(undefined1 *)(param_1 + 0x455f) = 0;
  *(undefined1 (*) [16])(param_1 + 0x4560) = auVar6;
  param_1[0x4564] = 0;
  *(undefined8 *)(param_1 + 0x4565) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x4567) = 0;
  *(undefined1 *)(param_1 + 0x4568) = 0;
  *(undefined1 (*) [16])(param_1 + 0x4569) = auVar6;
  param_1[0x456d] = 0;
  *(undefined8 *)(param_1 + 0x456e) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x4570) = 0;
  *(undefined1 *)(param_1 + 0x4571) = 0;
  *(undefined1 (*) [16])(param_1 + 0x4572) = auVar6;
  param_1[0x4576] = 0;
  *(undefined8 *)(param_1 + 0x4577) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x4579) = 0;
  *(undefined1 *)(param_1 + 0x457a) = 0;
  *(undefined1 (*) [16])(param_1 + 0x457b) = auVar6;
  param_1[0x457f] = 0;
  *(undefined8 *)(param_1 + 0x4580) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x4582) = 0;
  *(undefined1 *)(param_1 + 0x4583) = 0;
  *(undefined1 (*) [16])(param_1 + 0x4584) = auVar6;
  param_1[0x4588] = 0;
  *(undefined8 *)(param_1 + 0x4589) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x458b) = 0;
  *(undefined1 *)(param_1 + 0x458c) = 0;
  *(undefined1 (*) [16])(param_1 + 0x458d) = auVar6;
  param_1[0x4591] = 0;
  *(undefined8 *)(param_1 + 0x4592) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x4594) = 0;
  *(undefined1 *)(param_1 + 0x4595) = 0;
  *(undefined1 (*) [16])(param_1 + 0x4596) = auVar6;
  param_1[0x459a] = 0;
  *(undefined8 *)(param_1 + 0x459b) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x459d) = 0;
  *(undefined1 *)(param_1 + 0x459e) = 0;
  *(undefined1 (*) [16])(param_1 + 0x459f) = auVar6;
  param_1[0x45a3] = 0;
  *(undefined8 *)(param_1 + 0x45a4) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x45a6) = 0;
  *(undefined1 *)(param_1 + 0x45a7) = 0;
  *(undefined1 (*) [16])(param_1 + 0x45a8) = auVar6;
  param_1[0x45ac] = 0;
  *(undefined8 *)(param_1 + 0x45ad) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x45af) = 0;
  *(undefined1 *)(param_1 + 0x45b0) = 0;
  *(undefined1 (*) [16])(param_1 + 0x45b1) = auVar6;
  param_1[0x45b5] = 0;
  *(undefined8 *)(param_1 + 0x45b6) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x45b8) = 0;
  *(undefined1 *)(param_1 + 0x45b9) = 0;
  *(undefined1 (*) [16])(param_1 + 0x45ba) = auVar6;
  param_1[0x45be] = 0;
  *(undefined8 *)(param_1 + 0x45bf) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x45c1) = 0;
  *(undefined1 *)(param_1 + 0x45c2) = 0;
  *(undefined1 (*) [16])(param_1 + 0x45c3) = auVar6;
  param_1[0x45c7] = 0;
  *(undefined8 *)(param_1 + 0x45c8) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x45ca) = 0;
  *(undefined1 *)(param_1 + 0x45cb) = 0;
  *(undefined1 (*) [16])(param_1 + 0x45cc) = auVar6;
  param_1[0x45d0] = 0;
  *(undefined8 *)(param_1 + 0x45d1) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x45d3) = 0;
  *(undefined1 *)(param_1 + 0x45d4) = 0;
  *(undefined1 (*) [16])(param_1 + 0x45d5) = auVar6;
  param_1[0x45d9] = 0;
  *(undefined8 *)(param_1 + 0x45da) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x45dc) = 0;
  *(undefined2 *)(param_1 + 0x45dd) = 0;
  param_1[0x45de] = 0xffffffff;
  lVar3 = 0x1186e;
  do {
    *(undefined4 *)((longlong)param_1 + lVar3 + -0xb8) = 0;
    *(undefined2 *)((longlong)param_1 + lVar3 + -0xb4) = 0;
    *(undefined8 *)((longlong)param_1 + lVar3 + -0xc2) = 0;
    *(undefined1 *)((longlong)param_1 + lVar3 + -0xba) = 0;
    puVar1 = (undefined8 *)((longlong)param_1 + lVar3 + -0xee);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1 = (undefined8 *)((longlong)param_1 + lVar3 + -0xe3);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *(undefined4 *)((longlong)param_1 + lVar3 + -0x7c) = 0;
    *(undefined2 *)((longlong)param_1 + lVar3 + -0x78) = 0;
    *(undefined8 *)((longlong)param_1 + lVar3 + -0x86) = 0;
    *(undefined1 *)((longlong)param_1 + lVar3 + -0x7e) = 0;
    puVar1 = (undefined8 *)((longlong)param_1 + lVar3 + -0xb2);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1 = (undefined8 *)((longlong)param_1 + lVar3 + -0xa7);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *(undefined4 *)((longlong)param_1 + lVar3 + -0x40) = 0;
    *(undefined2 *)((longlong)param_1 + lVar3 + -0x3c) = 0;
    *(undefined8 *)((longlong)param_1 + lVar3 + -0x4a) = 0;
    *(undefined1 *)((longlong)param_1 + lVar3 + -0x42) = 0;
    puVar1 = (undefined8 *)((longlong)param_1 + lVar3 + -0x6b);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1 = (undefined8 *)((longlong)param_1 + lVar3 + -0x76);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *(undefined4 *)((longlong)param_1 + lVar3 + -4) = 0;
    *(undefined2 *)((longlong)param_1 + lVar3) = 0;
    *(undefined8 *)((longlong)param_1 + lVar3 + -0xe) = 0;
    *(undefined1 *)((longlong)param_1 + lVar3 + -6) = 0;
    puVar1 = (undefined8 *)((longlong)param_1 + lVar3 + -0x3a);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1 = (undefined8 *)((longlong)param_1 + lVar3 + -0x2f);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    lVar3 = lVar3 + 0xf0;
  } while (lVar3 != 0x1276e);
  *(undefined8 *)(param_1 + 0x49a0) = 0;
  FUN_1801e4a10(param_1 + 0x49a2);
  *(undefined1 (*) [16])(param_1 + 0x4ea4) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4ea7) = (undefined1  [16])0x0;
  *(undefined1 *)(param_1 + 0x4eab) = 1;
  *(undefined1 (*) [16])(param_1 + 0x4eac) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4eaf) = (undefined1  [16])0x0;
  *(undefined1 *)(param_1 + 0x4eb3) = 1;
  *(undefined1 (*) [16])(param_1 + 0x4eb4) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4eb7) = (undefined1  [16])0x0;
  *(undefined1 *)(param_1 + 0x4ebb) = 1;
  *(undefined1 (*) [16])(param_1 + 0x4ebc) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4ebf) = (undefined1  [16])0x0;
  *(undefined1 *)(param_1 + 0x4ec3) = 1;
  *(undefined1 (*) [16])(param_1 + 0x4ec4) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4ec7) = (undefined1  [16])0x0;
  *(undefined1 *)(param_1 + 0x4ecb) = 1;
  *(undefined1 (*) [16])(param_1 + 0x4ecf) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4ecc) = (undefined1  [16])0x0;
  *(undefined1 *)(param_1 + 0x4ed3) = 1;
  *(undefined1 (*) [16])(param_1 + 0x4ed7) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4ed4) = (undefined1  [16])0x0;
  *(undefined1 *)(param_1 + 0x4edb) = 1;
  *(undefined1 (*) [16])(param_1 + 0x4edf) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4edc) = (undefined1  [16])0x0;
  *(undefined1 *)(param_1 + 0x4ee3) = 1;
  lVar3 = 0x13b90;
  do {
    *(undefined1 (*) [16])((longlong)param_1 + lVar3) = (undefined1  [16])0x0;
    *(undefined8 *)((longlong)param_1 + lVar3 + 0x10) = 0x100000000;
    *(undefined4 *)((longlong)param_1 + lVar3 + 0x30) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar3 + 0x18) = (undefined1  [16])0x0;
    *(undefined8 *)((longlong)param_1 + lVar3 + 0x26) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar3 + 0x34) = (undefined1  [16])0x0;
    *(undefined8 *)((longlong)param_1 + lVar3 + 0x44) = 0x100000000;
    *(undefined4 *)((longlong)param_1 + lVar3 + 100) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar3 + 0x4c) = (undefined1  [16])0x0;
    *(undefined8 *)((longlong)param_1 + lVar3 + 0x5a) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar3 + 0x68) = (undefined1  [16])0x0;
    *(undefined8 *)((longlong)param_1 + lVar3 + 0x78) = 0x100000000;
    *(undefined4 *)((longlong)param_1 + lVar3 + 0x98) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar3 + 0x80) = (undefined1  [16])0x0;
    *(undefined8 *)((longlong)param_1 + lVar3 + 0x8e) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar3 + 0x9c) = (undefined1  [16])0x0;
    *(undefined4 *)((longlong)param_1 + lVar3 + 0xac) = 0;
    *(undefined4 *)((longlong)param_1 + lVar3 + 0xb0) = 1;
    *(undefined4 *)((longlong)param_1 + lVar3 + 0xcc) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar3 + 0xb4) = (undefined1  [16])0x0;
    *(undefined8 *)((longlong)param_1 + lVar3 + 0xc2) = 0;
    lVar3 = lVar3 + 0xd0;
  } while (lVar3 != 0x14890);
  param_1[0x5226] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x5224) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x5227) = 0;
  param_1[0x5230] = 0;
  *(undefined1 (*) [16])(param_1 + 0x5228) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x148ae) = (undefined1  [16])0x0;
  *(undefined8 *)(param_1 + 0x5231) = 0xffffffffffffffff;
  param_1[0x5233] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x5234) = 0;
  param_1[0x523d] = 0;
  *(undefined1 (*) [16])(param_1 + 0x5235) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x148e2) = (undefined1  [16])0x0;
  *(undefined8 *)(param_1 + 0x523e) = 0xffffffffffffffff;
  param_1[0x5240] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x5241) = 0;
  param_1[0x524a] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14916) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x5242) = (undefined1  [16])0x0;
  param_1[0x524d] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x524b) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x524e) = 0;
  param_1[0x5257] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x1494a) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x524f) = (undefined1  [16])0x0;
  param_1[0x525a] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x5258) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x525b) = 0;
  param_1[0x5264] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x1497e) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x525c) = (undefined1  [16])0x0;
  param_1[0x5267] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x5265) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x5268) = 0;
  param_1[0x5271] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x149b2) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x5269) = (undefined1  [16])0x0;
  param_1[0x5274] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x5272) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x5275) = 0;
  param_1[0x527e] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x149e6) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x5276) = (undefined1  [16])0x0;
  param_1[0x5281] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x527f) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x5282) = 0;
  param_1[0x528b] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14a1a) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x5283) = (undefined1  [16])0x0;
  param_1[0x528e] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x528c) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x528f) = 0;
  param_1[0x5298] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14a4e) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x5290) = (undefined1  [16])0x0;
  param_1[0x529b] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x5299) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x529c) = 0;
  param_1[0x52a5] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14a82) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x529d) = (undefined1  [16])0x0;
  param_1[0x52a8] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x52a6) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x52a9) = 0;
  param_1[0x52b2] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14ab6) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x52aa) = (undefined1  [16])0x0;
  param_1[0x52b5] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x52b3) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x52b6) = 0;
  param_1[0x52bf] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14aea) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x52b7) = (undefined1  [16])0x0;
  param_1[0x52c2] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x52c0) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x52c3) = 0;
  param_1[0x52cc] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14b1e) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x52c4) = (undefined1  [16])0x0;
  param_1[0x52cf] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x52cd) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x52d0) = 0;
  param_1[0x52d9] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14b52) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x52d1) = (undefined1  [16])0x0;
  param_1[0x52dc] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x52da) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x52dd) = 0;
  param_1[0x52e6] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14b86) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x52de) = (undefined1  [16])0x0;
  param_1[0x52e9] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x52e7) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x52ea) = 0;
  param_1[0x52f3] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14bba) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x52eb) = (undefined1  [16])0x0;
  param_1[0x52f6] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x52f4) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x52f7) = 0;
  param_1[0x5300] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14bee) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x52f8) = (undefined1  [16])0x0;
  param_1[0x5303] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x5301) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x5304) = 0;
  param_1[0x530d] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14c22) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x5305) = (undefined1  [16])0x0;
  param_1[0x5310] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x530e) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x5311) = 0;
  param_1[0x531a] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14c56) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x5312) = (undefined1  [16])0x0;
  param_1[0x531d] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x531b) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x531e) = 0;
  param_1[0x5327] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14c8a) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x531f) = (undefined1  [16])0x0;
  param_1[0x532a] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x5328) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x532b) = 0;
  param_1[0x5334] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14cbe) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x532c) = (undefined1  [16])0x0;
  param_1[0x5337] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x5335) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x5338) = 0;
  param_1[0x5341] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14cf2) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x5339) = (undefined1  [16])0x0;
  param_1[0x5344] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x5342) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x5345) = 0;
  param_1[0x534e] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14d26) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x5346) = (undefined1  [16])0x0;
  param_1[0x5351] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x534f) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x5352) = 0;
  param_1[0x535b] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14d5a) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x5353) = (undefined1  [16])0x0;
  param_1[0x535e] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x535c) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x535f) = 0;
  param_1[0x5368] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14d8e) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x5360) = (undefined1  [16])0x0;
  param_1[0x536b] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x5369) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x536c) = 0;
  param_1[0x5375] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14dc2) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x536d) = (undefined1  [16])0x0;
  param_1[0x5378] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x5376) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x5379) = 0;
  param_1[0x5382] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14df6) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x537a) = (undefined1  [16])0x0;
  param_1[0x5385] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x5383) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x5386) = 0;
  param_1[0x538f] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14e2a) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x5387) = (undefined1  [16])0x0;
  param_1[0x5392] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x5390) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x5393) = 0;
  param_1[0x539c] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14e5e) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x5394) = (undefined1  [16])0x0;
  param_1[0x539f] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x539d) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x53a0) = 0;
  param_1[0x53a9] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14e92) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x53a1) = (undefined1  [16])0x0;
  param_1[0x53ac] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x53aa) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x53ad) = 0;
  param_1[0x53b6] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14ec6) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x53ae) = (undefined1  [16])0x0;
  param_1[0x53b9] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x53b7) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x53ba) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14efa) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x53bb) = (undefined1  [16])0x0;
  param_1[0x53c3] = 0;
  auVar5 = vpcmpeqd_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),
                         SUB6432(ZEXT1664((undefined1  [16])0x0),0));
  *(undefined1 (*) [32])(param_1 + 0x541c) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x5414) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x540c) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x5404) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x53fc) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x53f4) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x53ec) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x53e4) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x53dc) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x53d4) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x53cc) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x53c4) = auVar5;
  memset(param_1 + 0x5424,0,0x1021);
  *(undefined8 *)(param_1 + 0x582d) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x582f) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x5831) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x5833) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x5835) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x5837) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x5839) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x583b) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x583d) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x583f) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x5841) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x5843) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x5845) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x5847) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x5849) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x584b) = 0xffffffff;
  *(undefined1 (*) [32])(param_1 + 0x58f4) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0x58fc) = ZEXT832(0) << 0x20;
  auVar5 = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0x5904) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x590c) = auVar5;
  *(undefined1 (*) [32])((longlong)param_1 + 0x1643e) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x5918) = auVar5;
  auVar5 = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0x5920) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x5928) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x5930) = auVar5;
  *(undefined1 (*) [32])((longlong)param_1 + 0x164ce) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x593c) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x5944) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x594c) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x5954) = auVar5;
  auVar5 = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])((longlong)param_1 + 0x1655e) = auVar5;
  *(undefined1 (*) [32])((longlong)param_1 + 0x165ee) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x5978) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x5970) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x5968) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x5960) = auVar5;
  *(undefined1 (*) [32])((longlong)param_1 + 0x1667e) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x599c) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x5994) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x598c) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x5984) = auVar5;
  *(undefined1 (*) [32])((longlong)param_1 + 0x1670e) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x59c0) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x59b8) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x59b0) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x59a8) = auVar5;
  auVar5 = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])((longlong)param_1 + 0x1679e) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x59e4) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x59dc) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x59d4) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x59cc) = auVar5;
  memset(param_1 + 0x584e,0,0x296);
  memset(param_1 + 0x59f0,0,0xe0c);
  param_1[0x5d73] = 0xffffffff;
  auVar4._0_12_ = ZEXT812(0);
  auVar4._12_4_ = 0;
  *(undefined1 (*) [32])(param_1 + 0x5d74) = ZEXT1632(auVar4);
  *(undefined1 (*) [32])(param_1 + 0x5d7c) = ZEXT1632(auVar4);
  auVar5 = ZEXT1632(auVar4);
  *(undefined1 (*) [32])(param_1 + 0x5d84) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x5d8c) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x5d94) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x5d9c) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x5da3) = ZEXT1632(auVar4);
  return param_1;
}



// ===== _beginthreadex @ EXTERNAL:000001a1 =====
// decompile failed

// ===== FUN_18013a580 @ 18013a580 =====

void FUN_18013a580(undefined8 param_1)

{
  undefined1 local_fc [252];
  
  FUN_18013a5a0(param_1,local_fc);
  return;
}



// ===== FUN_18005bd30 @ 18005bd30 =====

void FUN_18005bd30(longlong param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_1 != 0) && (param_2 < *(uint *)(param_1 + 0x30c))) {
    lVar1 = param_1 + (ulonglong)param_2 * 0x70;
    LOCK();
    piVar2 = (int *)(param_1 + 0x35c + (ulonglong)param_2 * 0x70);
    iVar3 = *piVar2;
    *piVar2 = 1;
    UNLOCK();
    while (iVar3 != 0) {
      do {
        LOCK();
        iVar3 = *(int *)(lVar1 + 0x35c);
        if (iVar3 == 0) {
          *(int *)(lVar1 + 0x35c) = 0;
          iVar3 = 0;
        }
        UNLOCK();
      } while (iVar3 == 1);
      LOCK();
      iVar3 = *(int *)(lVar1 + 0x35c);
      *(int *)(lVar1 + 0x35c) = 1;
      UNLOCK();
    }
    *(undefined4 *)(lVar1 + 0x350) = param_3;
    *(undefined4 *)(lVar1 + 0x354) = param_4;
    *(undefined4 *)(lVar1 + 0x358) = param_5;
    LOCK();
    *(undefined4 *)(lVar1 + 0x35c) = 0;
    UNLOCK();
  }
  return;
}



// ===== FUN_1802595e0 @ 1802595e0 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802595e0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  byte bVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  uint uVar10;
  int iVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  int iVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  undefined1 auVar47 [64];
  undefined8 local_e0;
  undefined4 local_d8;
  longlong local_d0;
  
  uVar10 = *(int *)(param_1 + 0x78) * *(int *)(param_1 + 0x74) * *(int *)(param_1 + 0x7c);
  if (0 < (int)uVar10) {
    memset((void *)(param_1 + 0x80),0,(ulonglong)uVar10 * 3);
  }
  memset((void *)(param_1 + 0x60080),0,0x4000);
  auVar15._8_4_ = 0x42fe0000;
  auVar15._0_8_ = 0x42fe000042fe0000;
  auVar15._12_4_ = 0x42fe0000;
  local_e0 = vmovlps_avx(auVar15);
  local_d8 = 0x42fe0000;
  local_d0 = param_1;
  FUN_180306fe0(param_1,0,0,0,*(undefined4 *)(param_1 + 0xc8240),*(undefined4 *)(param_1 + 0xc8244),
                &local_e0);
  auVar16._8_4_ = 0x437f0000;
  auVar16._0_8_ = 0x437f0000437f0000;
  auVar16._12_4_ = 0x437f0000;
  local_e0 = vmovlps_avx(auVar16);
  local_d8 = 0x437f0000;
  uVar4 = param_2[1];
  if (uVar4 == 0) goto LAB_180259b80;
  iVar3 = *(int *)(local_d0 + 0xc8244);
  lVar5 = *param_2;
  auVar47 = ZEXT1664((undefined1  [16])0x0);
  auVar15 = vpcmpeqd_avx((undefined1  [16])0x0,_DAT_1805c01dc);
  uVar10 = 0xffffffff;
  if ((((SUB161(auVar15 >> 0x1f,0) & 1) == 0 && (SUB161(auVar15 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar15 >> 0x5f,0) & 1) == 0) && -1 < auVar15[0xf]) {
    if (uVar4 < 8) {
      uVar12 = 0;
      uVar10 = 0;
LAB_180259ae0:
      do {
        uVar10 = uVar10 + *(int *)(&DAT_1805c01ec + (ulonglong)*(byte *)(lVar5 + uVar12) * 4);
        uVar12 = uVar12 + 1;
joined_r0x000180259acf:
      } while (uVar4 != uVar12);
    }
    else {
      if (uVar4 < 0x20) {
        uVar12 = 0;
        uVar10 = 0;
LAB_1802599ec:
        iVar14 = 0;
        iVar11 = 0;
        iVar20 = 0;
        iVar22 = 0;
        iVar17 = 0;
        iVar25 = 0;
        iVar27 = 0;
        do {
          auVar16 = ZEXT116(0) *
                    ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)*(byte *)(lVar5 + 4 + uVar12) * 4)
                           ) |
                    ZEXT116(1) *
                    ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)*(byte *)(lVar5 + uVar12) * 4));
          auVar15 = ZEXT116(1) *
                    ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)*(byte *)(lVar5 + 4 + uVar12) * 4)
                           );
          uVar10 = auVar16._0_4_ + uVar10;
          iVar14 = auVar16._4_4_ + iVar14;
          iVar11 = auVar16._8_4_ + iVar11;
          iVar20 = auVar16._12_4_ + iVar20;
          iVar22 = auVar15._0_4_ + iVar22;
          iVar17 = auVar15._4_4_ + iVar17;
          iVar25 = auVar15._8_4_ + iVar25;
          iVar27 = auVar15._12_4_ + iVar27;
          uVar12 = uVar12 + 8;
        } while ((uVar4 & 0xfffffffffffffff8) != uVar12);
        auVar8._0_4_ = uVar10 + iVar22;
        auVar8._4_4_ = iVar14 + iVar17;
        auVar8._8_4_ = iVar11 + iVar25;
        auVar8._12_4_ = iVar20 + iVar27;
        auVar15 = vpshufd_avx(auVar8,0xee);
        auVar9._0_4_ = auVar8._0_4_ + auVar15._0_4_;
        auVar9._4_4_ = auVar8._4_4_ + auVar15._4_4_;
        auVar9._8_4_ = auVar8._8_4_ + auVar15._8_4_;
        auVar9._12_4_ = auVar8._12_4_ + auVar15._12_4_;
        auVar15 = vpshufd_avx(auVar9,0x55);
        uVar10 = auVar9._0_4_ + auVar15._0_4_;
        uVar12 = uVar4 & 0xfffffffffffffff8;
        goto joined_r0x000180259acf;
      }
      uVar12 = uVar4 & 0xffffffffffffffe0;
      iVar14 = 0;
      iVar17 = 0;
      iVar18 = 0;
      iVar19 = 0;
      iVar21 = 0;
      iVar23 = 0;
      iVar24 = 0;
      iVar26 = 0;
      uVar13 = 0;
      iVar11 = 0;
      iVar25 = 0;
      iVar28 = 0;
      iVar29 = 0;
      iVar30 = 0;
      iVar31 = 0;
      iVar32 = 0;
      iVar33 = 0;
      iVar20 = 0;
      iVar27 = 0;
      iVar34 = 0;
      iVar35 = 0;
      iVar36 = 0;
      iVar37 = 0;
      iVar38 = 0;
      iVar39 = 0;
      iVar22 = 0;
      iVar40 = 0;
      iVar41 = 0;
      iVar42 = 0;
      iVar43 = 0;
      iVar44 = 0;
      iVar45 = 0;
      iVar46 = 0;
      do {
        auVar16 = ZEXT116(0) *
                  ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)*(byte *)(lVar5 + 4 + uVar13) * 4))
                  | ZEXT116(1) *
                    ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)*(byte *)(lVar5 + uVar13) * 4));
        auVar15 = ZEXT116(1) *
                  ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)*(byte *)(lVar5 + 4 + uVar13) * 4));
        iVar14 = auVar16._0_4_ + iVar14;
        iVar17 = auVar16._4_4_ + iVar17;
        iVar18 = auVar16._8_4_ + iVar18;
        iVar19 = auVar16._12_4_ + iVar19;
        iVar21 = auVar15._0_4_ + iVar21;
        iVar23 = auVar15._4_4_ + iVar23;
        iVar24 = auVar15._8_4_ + iVar24;
        iVar26 = auVar15._12_4_ + iVar26;
        auVar16 = ZEXT116(0) *
                  ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)*(byte *)(lVar5 + 0xc + uVar13) * 4)
                         ) |
                  ZEXT116(1) *
                  ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)*(byte *)(lVar5 + 8 + uVar13) * 4));
        auVar15 = ZEXT116(1) *
                  ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)*(byte *)(lVar5 + 0xc + uVar13) * 4)
                         );
        iVar11 = auVar16._0_4_ + iVar11;
        iVar25 = auVar16._4_4_ + iVar25;
        iVar28 = auVar16._8_4_ + iVar28;
        iVar29 = auVar16._12_4_ + iVar29;
        iVar30 = auVar15._0_4_ + iVar30;
        iVar31 = auVar15._4_4_ + iVar31;
        iVar32 = auVar15._8_4_ + iVar32;
        iVar33 = auVar15._12_4_ + iVar33;
        auVar16 = ZEXT116(0) *
                  ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)*(byte *)(lVar5 + 0x14 + uVar13) * 4
                                   )) |
                  ZEXT116(1) *
                  ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)*(byte *)(lVar5 + 0x10 + uVar13) * 4
                                   ));
        auVar15 = ZEXT116(1) *
                  ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)*(byte *)(lVar5 + 0x14 + uVar13) * 4
                                   ));
        iVar20 = auVar16._0_4_ + iVar20;
        iVar27 = auVar16._4_4_ + iVar27;
        iVar34 = auVar16._8_4_ + iVar34;
        iVar35 = auVar16._12_4_ + iVar35;
        iVar36 = auVar15._0_4_ + iVar36;
        iVar37 = auVar15._4_4_ + iVar37;
        iVar38 = auVar15._8_4_ + iVar38;
        iVar39 = auVar15._12_4_ + iVar39;
        auVar16 = ZEXT116(0) *
                  ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)*(byte *)(lVar5 + 0x1c + uVar13) * 4
                                   )) |
                  ZEXT116(1) *
                  ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)*(byte *)(lVar5 + 0x18 + uVar13) * 4
                                   ));
        auVar15 = ZEXT116(1) *
                  ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)*(byte *)(lVar5 + 0x1c + uVar13) * 4
                                   ));
        iVar22 = auVar16._0_4_ + iVar22;
        iVar40 = auVar16._4_4_ + iVar40;
        iVar41 = auVar16._8_4_ + iVar41;
        iVar42 = auVar16._12_4_ + iVar42;
        iVar43 = auVar15._0_4_ + iVar43;
        iVar44 = auVar15._4_4_ + iVar44;
        iVar45 = auVar15._8_4_ + iVar45;
        iVar46 = auVar15._12_4_ + iVar46;
        uVar13 = uVar13 + 0x20;
      } while (uVar12 != uVar13);
      auVar6._0_4_ = iVar22 + iVar20 + iVar11 + iVar14 + iVar43 + iVar36 + iVar30 + iVar21;
      auVar6._4_4_ = iVar40 + iVar27 + iVar25 + iVar17 + iVar44 + iVar37 + iVar31 + iVar23;
      auVar6._8_4_ = iVar41 + iVar34 + iVar28 + iVar18 + iVar45 + iVar38 + iVar32 + iVar24;
      auVar6._12_4_ = iVar42 + iVar35 + iVar29 + iVar19 + iVar46 + iVar39 + iVar33 + iVar26;
      auVar15 = vpshufd_avx(auVar6,0xee);
      auVar7._0_4_ = auVar6._0_4_ + auVar15._0_4_;
      auVar7._4_4_ = auVar6._4_4_ + auVar15._4_4_;
      auVar7._8_4_ = auVar6._8_4_ + auVar15._8_4_;
      auVar7._12_4_ = auVar6._12_4_ + auVar15._12_4_;
      auVar15 = vpshufd_avx(auVar7,0x55);
      uVar10 = auVar7._0_4_ + auVar15._0_4_;
      if (uVar4 != uVar12) {
        if ((uVar4 & 0x18) != 0) goto LAB_1802599ec;
        goto LAB_180259ae0;
      }
    }
    uVar10 = ~uVar10;
  }
  lVar1 = local_d0 + 0x70;
  iVar14 = (int)((float)(uVar10 + *(int *)(local_d0 + 0xc8240)) * 0.5);
  uVar12 = 0;
  do {
    bVar2 = *(byte *)(lVar5 + uVar12);
    auVar47 = ZEXT1664(auVar47._0_16_);
    FUN_1801e2840(&DAT_1805801dc,(ulonglong)bVar2,lVar1,iVar14,(int)((float)(iVar3 - 0xc) * 0.5),2,3
                  ,&local_e0);
    auVar15 = vpcmpeqd_avx(auVar47._0_16_,_DAT_1805c01dc);
    iVar11 = 0;
    if ((((SUB161(auVar15 >> 0x1f,0) & 1) == 0 && (SUB161(auVar15 >> 0x3f,0) & 1) == 0) &&
        (SUB161(auVar15 >> 0x5f,0) & 1) == 0) && -1 < auVar15[0xf]) {
      iVar11 = *(int *)(&DAT_1805c01ec + (ulonglong)bVar2 * 4);
    }
    iVar14 = iVar14 + iVar11;
    uVar12 = uVar12 + 1;
  } while (uVar4 != uVar12);
LAB_180259b80:
  FUN_180307bd0(local_d0);
  return;
}



// ===== FUN_18011cf20 @ 18011cf20 =====

/* WARNING: Removing unreachable block (ram,0x00018011cfe2) */

undefined1 (*) [16] FUN_18011cf20(undefined1 (*param_1) [16],uint *param_2,uint *param_3)

{
  short sVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  undefined2 *_Dst;
  uint *_Src;
  bool bVar6;
  ulonglong uVar7;
  bool bVar8;
  undefined1 auVar9 [16];
  
  lVar2 = *(longlong *)(param_3 + 4);
  _Src = param_3;
  if (7 < *(ulonglong *)(param_3 + 6)) {
    _Src = *(uint **)param_3;
  }
  if (lVar2 == 0) {
LAB_18011cf8b:
    FUN_18011e740(param_1,param_2);
    FUN_18011da30(param_1,param_3);
    return param_1;
  }
  if (lVar2 == 1) {
    uVar4 = (uint)(ushort)*_Src;
  }
  else {
    uVar4 = *_Src;
    if ((uVar4 & 0xffffffdf) - 0x3a0041 < 0x1a) goto LAB_18011cf8b;
  }
  if (((short)uVar4 == 0x2f) || ((uVar4 & 0xffff) == 0x5c)) goto LAB_18011cf8b;
  lVar3 = *(longlong *)(param_2 + 4);
  if (7 < *(ulonglong *)(param_2 + 6)) {
    param_2 = *(uint **)param_2;
  }
  if (lVar3 == 2) {
    bVar8 = (*param_2 & 0xffffffdf) - 0x3a0041 < 0x1a;
  }
  else {
    bVar8 = false;
    bVar6 = false;
    if (lVar3 == 0) goto LAB_18011d00a;
  }
  bVar6 = false;
  if (!bVar8) {
    sVar1 = *(short *)((longlong)param_2 + lVar3 * 2 + -2);
    bVar6 = sVar1 != 0x2f && sVar1 != 0x5c;
  }
LAB_18011d00a:
  uVar7 = (ulonglong)bVar6 + lVar3 + lVar2;
  auVar9._0_12_ = ZEXT812(0);
  auVar9._12_4_ = 0;
  *param_1 = auVar9;
  *(undefined8 *)param_1[1] = 0;
  *(undefined8 *)(param_1[1] + 8) = 7;
  pauVar5 = param_1;
  if (uVar7 < 8) {
    *(ulonglong *)param_1[1] = uVar7;
  }
  else {
    FUN_18011df00(param_1,uVar7);
    if (7 < *(ulonglong *)(param_1[1] + 8)) {
      pauVar5 = *(undefined1 (**) [16])*param_1;
    }
  }
  memcpy(pauVar5,param_2,lVar3 * 2);
  _Dst = (undefined2 *)((longlong)*pauVar5 + lVar3 * 2);
  if (bVar6 != false) {
    *_Dst = 0x5c;
    _Dst = _Dst + 1;
  }
  memcpy(_Dst,_Src,lVar2 * 2);
  *(ulonglong *)param_1[1] = uVar7;
  pauVar5 = param_1;
  if (7 < *(ulonglong *)(param_1[1] + 8)) {
    pauVar5 = *(undefined1 (**) [16])*param_1;
  }
  *(undefined2 *)((longlong)*pauVar5 + uVar7 * 2) = 0;
  return param_1;
}



// ===== put @ EXTERNAL:00000120 =====
// decompile failed

// ===== FUN_180312400 @ 180312400 =====

void FUN_180312400(longlong param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  int _Val;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  
  *(undefined8 *)(param_1 + 0xb200) = 0;
  _Val = CONCAT31((int3)((uint)param_2 >> 8),0xff);
  memset((void *)(param_1 + 0x9000),_Val,0x2000);
  auVar3._0_12_ = ZEXT812(0);
  auVar3._12_4_ = 0;
  *(undefined1 (*) [32])(param_1 + 0xb000) = ZEXT1632(auVar3);
  *(undefined1 (*) [32])(param_1 + 0xb020) = ZEXT1632(auVar3);
  auVar5 = ZEXT1632(auVar3);
  *(undefined1 (*) [32])(param_1 + 0xb040) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0xb060) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0xb080) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0xb0a0) = auVar5;
  auVar5 = ZEXT1632(auVar3);
  *(undefined1 (*) [32])(param_1 + 0xb0c0) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0xb0e0) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0xb100) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0xb120) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0xb140) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0xb160) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0xb180) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0xb1a0) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0xb1c0) = ZEXT1632(auVar3);
  *(undefined1 (*) [32])(param_1 + 0xb1e0) = ZEXT1632(auVar3);
  *(undefined8 *)(param_1 + 0x10410) = 0;
  memset((void *)(param_1 + 0xe210),CONCAT31((int3)((uint)_Val >> 8),0xff),0x2000);
  auVar4._0_12_ = ZEXT812(0);
  auVar4._12_4_ = 0;
  *(undefined1 (*) [32])(param_1 + 0x10210) = ZEXT1632(auVar4);
  *(undefined1 (*) [32])(param_1 + 0x10230) = ZEXT1632(auVar4);
  auVar5 = ZEXT1632(auVar4);
  *(undefined1 (*) [32])(param_1 + 0x10250) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x10270) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x10290) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x102b0) = auVar5;
  auVar5 = ZEXT1632(auVar4);
  *(undefined1 (*) [32])(param_1 + 0x102d0) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x102f0) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x10310) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x10330) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x10350) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x10370) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x10390) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x103b0) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x103d0) = ZEXT1632(auVar4);
  *(undefined1 (*) [32])(param_1 + 0x103f0) = ZEXT1632(auVar4);
  if (*(longlong *)(param_1 + 0x11058) != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x10460);
    uVar2 = 0;
    do {
      *(undefined8 *)(puVar1 + -2) = 0;
      *puVar1 = 0;
      uVar2 = uVar2 + 1;
      puVar1 = puVar1 + 3;
    } while (uVar2 < *(ulonglong *)(param_1 + 0x11058));
  }
  *(undefined8 *)(param_1 + 0x11058) = 0;
  *(undefined4 *)(param_1 + 0x10450) = 0;
  return;
}



// ===== FUN_1801ace70 @ 1801ace70 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1801ace70(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong *puVar4;
  undefined8 *puVar5;
  byte bVar6;
  undefined1 auVar7 [16];
  char cVar8;
  uint uVar9;
  basic_ostream<char,std::char_traits<char>_> *pbVar10;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  undefined1 auVar16 [16];
  undefined1 extraout_var [56];
  undefined1 auVar17 [64];
  undefined1 auVar18 [64];
  undefined1 auVar19 [64];
  undefined2 local_140;
  undefined1 local_13e;
  undefined8 local_120;
  undefined8 local_118;
  undefined4 local_110;
  longlong local_108;
  uint *local_100;
  longlong local_f8;
  longlong local_f0;
  longlong local_e8;
  longlong local_e0;
  longlong local_d8;
  longlong local_d0;
  longlong local_c8;
  longlong local_c0;
  longlong local_b8;
  longlong local_b0;
  longlong local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  undefined8 local_88;
  undefined4 local_80;
  longlong local_78;
  undefined8 local_70;
  
  local_70 = 0xfffffffffffffffe;
  FUN_180287d00();
  *(undefined2 *)(param_1 + 0x191c70) = 0;
  *(undefined8 *)(param_1 + 0x191c78) = 0;
  *(undefined1 *)(param_1 + 0x191c80) = 0;
  *(undefined8 *)(param_1 + 0x191c84) = 0;
  *(undefined2 *)(param_1 + 0x191c8c) = 0x100;
  *(undefined8 *)(param_1 + 0x191c90) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0x191c98) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x191ca0) = 0;
  *(undefined8 *)(param_1 + 0x191ca8) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0x191cb0) = 0;
  *(undefined8 *)(param_1 + 0x191cb8) = 0;
  *(undefined8 *)(param_1 + 0x191cc0) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x191cc8) = 0;
  *(undefined8 *)(param_1 + 0x191cd0) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0x1f5d08) = 0;
  *(undefined8 *)(param_1 + 0x1f5d30) = 0;
  *(undefined4 *)(param_1 + 0x1f5d38) = 0;
  *(undefined8 *)(param_1 + 0x1f5d48) = 0;
  *(undefined8 *)(param_1 + 0x1f5d50) = 0;
  *(undefined8 *)(param_1 + 0x1f5d58) = 0;
  *(undefined8 *)(param_1 + 0x1f5d60) = 0;
  *(undefined8 *)(param_1 + 0x1f5d68) = 0;
  *(undefined8 *)(param_1 + 0x1f5d70) = 0;
  *(undefined8 *)(param_1 + 0x1f5d78) = 0;
  *(undefined8 *)(param_1 + 0x1f5d80) = 0;
  auVar19 = ZEXT1664(ZEXT816(0x3f80000000000000));
  memset((void *)(param_1 + 0x191cd8),0,0x64010);
  *(undefined8 *)(param_1 + 0x1f5d88) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1f5d40) = 2;
  *(undefined1 *)(param_1 + 0x1f5d90) = 0;
  *(undefined8 *)(param_1 + 0x259dc8) = 0;
  *(undefined8 *)(param_1 + 0x259df0) = 0;
  *(undefined4 *)(param_1 + 0x259df8) = 0;
  *(undefined8 *)(param_1 + 0x259e08) = 0;
  *(undefined8 *)(param_1 + 0x259e10) = 0;
  *(undefined8 *)(param_1 + 0x259e18) = 0;
  *(undefined8 *)(param_1 + 0x259e20) = 0;
  *(undefined8 *)(param_1 + 0x259e28) = 0;
  *(undefined8 *)(param_1 + 0x259e30) = 0;
  *(undefined8 *)(param_1 + 0x259e38) = 0;
  *(undefined8 *)(param_1 + 0x259e40) = 0;
  auVar19 = ZEXT1664(auVar19._0_16_);
  memset((void *)(param_1 + 0x1f5d98),0,0x64010);
  *(undefined8 *)(param_1 + 0x259e48) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x259e00) = 2;
  *(undefined1 *)(param_1 + 0x259e50) = 0;
  *(undefined8 *)(param_1 + 0x259e78) = 0;
  *(undefined8 *)(param_1 + 0x259ea0) = 0;
  *(undefined ***)(param_1 + 0x191c68) = plasma::world_map_navigation_widget::vftable;
  *(undefined8 *)(param_1 + 0x259eb0) = 0;
  *(undefined8 *)(param_1 + 0x259eb8) = 0;
  *(undefined8 *)(param_1 + 0x259ec0) = 0;
  *(undefined8 *)(param_1 + 0x259ec8) = 0;
  *(undefined8 *)(param_1 + 0x259ed0) = 0;
  *(undefined8 *)(param_1 + 0x259ed8) = 0;
  *(undefined8 *)(param_1 + 0x259ee0) = 0;
  *(undefined8 *)(param_1 + 0x259ee8) = 0;
  *(undefined4 *)(param_1 + 0x259ef0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x259ea8) = 2;
  *(undefined8 *)(param_1 + 0x259ef4) = 0;
  *(undefined8 *)(param_1 + 0x259efc) = 0;
  *(undefined8 *)(param_1 + 0x259f04) = 0;
  *(undefined8 *)(param_1 + 0x259f0c) = 0;
  *(undefined8 *)(param_1 + 0x259f14) = 0;
  *(undefined8 *)(param_1 + 0x259f1c) = 0;
  *(undefined8 *)(param_1 + 0x259f24) = 0;
  *(undefined8 *)(param_1 + 0x259f2c) = 0;
  *(undefined8 *)(param_1 + 0x259f34) = 0;
  *(undefined8 *)(param_1 + 0x259f3c) = 0;
  *(undefined8 *)(param_1 + 0x259f44) = 0;
  *(undefined8 *)(param_1 + 0x259f4c) = 0;
  *(undefined8 *)(param_1 + 0x259f54) = 0;
  *(undefined8 *)(param_1 + 0x259f5c) = 0;
  *(undefined8 *)(param_1 + 0x259f64) = 0;
  *(undefined8 *)(param_1 + 0x259f6c) = 0;
  *(undefined8 *)(param_1 + 0x259f74) = 0;
  *(undefined8 *)(param_1 + 0x259f7c) = 0;
  *(undefined8 *)(param_1 + 0x259f84) = 0;
  *(undefined8 *)(param_1 + 0x259f8c) = 0;
  *(undefined8 *)(param_1 + 0x259f94) = 0;
  *(undefined8 *)(param_1 + 0x259f9c) = 0;
  *(undefined8 *)(param_1 + 0x259fa4) = 0;
  *(undefined8 *)(param_1 + 0x259fac) = 0;
  *(undefined8 *)(param_1 + 0x259fb0) = 0;
  *(undefined8 *)(param_1 + 0x259fb8) = 0;
  *(undefined8 *)(param_1 + 0x259fc0) = 0;
  *(undefined8 *)(param_1 + 0x259fc8) = 0;
  *(undefined4 *)(param_1 + 0x259fd0) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x259fd4) = 0;
  local_f8 = param_1 + 0x259fd8;
  auVar19 = ZEXT1664(auVar19._0_16_);
  local_78 = param_1;
  FUN_180260950();
  FUN_1802e45e0(local_78 + 0x3ea580);
  local_f0 = local_78 + 0x4b2a08;
  FUN_1802deb90();
  local_e8 = local_78 + 0x57ad78;
  FUN_1802a3a20();
  local_e0 = local_78 + 0x643878;
  FUN_1802af920();
  FUN_18025c940(local_78 + 0x7fc0a0);
  FUN_180259cd0(local_78 + 0x8c4370);
  FUN_1802d1f40(local_78 + 0x98c5d0);
  local_d8 = local_78 + 0xa54818;
  FUN_1802d2ee0();
  FUN_1802d5ba0(local_78 + 0xc490c8);
  FUN_1802d9800(local_78 + 0xd11428);
  FUN_180259410(local_78 + 0xdd9748);
  FUN_180259410(local_78 + 0xea1998);
  local_88 = SUB648(ZEXT464(0x435c0000),0);
  local_80 = 0x41c80000;
  local_13e = 0;
  local_140 = 0x5048;
  local_120 = 2;
  FUN_180252b20(local_78 + 0xf69be8,0x50,0x11,&local_140,&local_88);
  local_88 = 0x41c8000043340000;
  local_80 = 0x43340000;
  local_118 = 0x41c8000000000000;
  local_110 = 0x43340000;
  local_13e = 0;
  local_140 = 0x504d;
  local_120 = 2;
  FUN_18025fd90(local_78 + 0x1031e70,0x50,0x11,&local_140,&local_118,&local_88);
  lVar13 = local_78;
  *(undefined2 *)(local_78 + 0x10fa110) = 0;
  *(undefined8 *)(local_78 + 0x10fa118) = 0;
  *(undefined1 *)(local_78 + 0x10fa120) = 0;
  *(undefined8 *)(local_78 + 0x10fa124) = 0;
  *(undefined2 *)(local_78 + 0x10fa12c) = 0x100;
  *(longlong *)(local_78 + 0x10fa130) = auVar19._0_8_;
  *(undefined8 *)(local_78 + 0x10fa138) = 0x3f800000;
  *(undefined8 *)(local_78 + 0x10fa140) = 0;
  *(undefined8 *)(local_78 + 0x10fa148) = 0x3f80000000000000;
  *(undefined8 *)(local_78 + 0x10fa150) = 0;
  *(undefined8 *)(local_78 + 0x10fa158) = 0;
  *(undefined8 *)(local_78 + 0x10fa160) = 0x3f800000;
  *(undefined8 *)(local_78 + 0x10fa168) = 0;
  *(undefined8 *)(local_78 + 0x10fa170) = 0x3f80000000000000;
  *(undefined8 *)(local_78 + 0x115e1a8) = 0;
  *(undefined8 *)(local_78 + 0x115e1d0) = 0;
  *(undefined4 *)(local_78 + 0x115e1d8) = 0;
  *(undefined1 (*) [32])(local_78 + 0x115e1e8) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(local_78 + 0x115e208) = ZEXT832(0) << 0x20;
  auVar19 = ZEXT1664(auVar19._0_16_);
  memset((void *)(local_78 + 0x10fa178),0,0x64010);
  *(undefined8 *)(lVar13 + 0x115e228) = 0xffffffff;
  *(undefined4 *)(lVar13 + 0x115e1e0) = 2;
  *(undefined1 *)(lVar13 + 0x115e230) = 0;
  *(undefined8 *)(lVar13 + 0x11c2268) = 0;
  *(undefined8 *)(lVar13 + 0x11c2290) = 0;
  *(undefined4 *)(lVar13 + 0x11c2298) = 0;
  *(undefined1 (*) [32])(lVar13 + 0x11c22a8) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(lVar13 + 0x11c22c8) = ZEXT1232(ZEXT812(0));
  auVar19 = ZEXT1664(auVar19._0_16_);
  memset((void *)(lVar13 + 0x115e238),0,0x64010);
  *(undefined8 *)(lVar13 + 0x11c22e8) = 0xffffffff;
  *(undefined4 *)(lVar13 + 0x11c22a0) = 2;
  *(undefined1 *)(lVar13 + 0x11c22f0) = 0;
  *(undefined8 *)(lVar13 + 0x11c2318) = 0;
  *(undefined8 *)(lVar13 + 0x11c2340) = 0;
  *(undefined ***)(lVar13 + 0x10fa108) = plasma::mini_bar_widget::vftable;
  auVar7 = _DAT_1804f7540;
  *(undefined1 (*) [16])(lVar13 + 0x11c2348) = _DAT_1804f7540;
  *(undefined1 *)(lVar13 + 0x11c2358) = 0;
  auVar16._0_12_ = ZEXT812(0);
  auVar16._12_4_ = 0;
  *(undefined1 (*) [32])(lVar13 + 0x11c2360) = ZEXT1632(auVar16);
  *(undefined1 (*) [32])(lVar13 + 0x11c2380) = ZEXT1632(auVar16);
  *(undefined1 (*) [32])(lVar13 + 0x11c2390) = ZEXT1632(auVar16);
  *(undefined8 *)(lVar13 + 0x11c23b0) = 0xffffffffffffffff;
  *(undefined8 *)(lVar13 + 0x11c23b8) = 0;
  *(undefined1 *)(lVar13 + 0x11c23c0) = 0;
  *(undefined2 *)(lVar13 + 0x11c23d0) = 0;
  *(undefined8 *)(lVar13 + 0x11c23d8) = 0;
  *(undefined1 *)(lVar13 + 0x11c23e0) = 0;
  *(undefined8 *)(lVar13 + 0x11c23e4) = 0;
  *(undefined2 *)(lVar13 + 0x11c23ec) = 0x100;
  *(longlong *)(lVar13 + 0x11c23f0) = auVar19._0_8_;
  *(undefined8 *)(lVar13 + 0x11c23f8) = 0x3f800000;
  *(undefined8 *)(lVar13 + 0x11c2400) = 0;
  *(undefined8 *)(lVar13 + 0x11c2408) = 0x3f80000000000000;
  *(undefined8 *)(lVar13 + 0x11c2410) = 0;
  *(undefined8 *)(lVar13 + 0x11c2418) = 0;
  *(undefined8 *)(lVar13 + 0x11c2420) = 0x3f800000;
  *(undefined8 *)(lVar13 + 0x11c2428) = 0;
  *(undefined8 *)(lVar13 + 0x11c2430) = 0x3f80000000000000;
  *(undefined8 *)(lVar13 + 0x1226468) = 0;
  *(undefined8 *)(lVar13 + 0x1226490) = 0;
  *(undefined4 *)(lVar13 + 0x1226498) = 0;
  *(undefined8 *)(lVar13 + 0x12264a8) = 0;
  *(undefined8 *)(lVar13 + 0x12264b0) = 0;
  *(undefined8 *)(lVar13 + 0x12264b8) = 0;
  *(undefined8 *)(lVar13 + 0x12264c0) = 0;
  *(undefined8 *)(lVar13 + 0x12264c8) = 0;
  *(undefined8 *)(lVar13 + 0x12264d0) = 0;
  *(undefined8 *)(lVar13 + 0x12264d8) = 0;
  *(undefined8 *)(lVar13 + 0x12264e0) = 0;
  auVar19 = ZEXT1664(auVar19._0_16_);
  auVar17 = ZEXT1664(auVar7);
  memset((void *)(lVar13 + 0x11c2438),0,0x64010);
  *(undefined8 *)(lVar13 + 0x12264e8) = 0xffffffff;
  *(undefined4 *)(lVar13 + 0x12264a0) = 2;
  *(undefined1 *)(lVar13 + 0x12264f0) = 0;
  *(undefined8 *)(lVar13 + 0x128a528) = 0;
  *(undefined8 *)(lVar13 + 0x128a550) = 0;
  *(undefined4 *)(lVar13 + 0x128a558) = 0;
  *(undefined8 *)(lVar13 + 0x128a568) = 0;
  *(undefined8 *)(lVar13 + 0x128a570) = 0;
  *(undefined8 *)(lVar13 + 0x128a578) = 0;
  *(undefined8 *)(lVar13 + 0x128a580) = 0;
  *(undefined8 *)(lVar13 + 0x128a588) = 0;
  *(undefined8 *)(lVar13 + 0x128a590) = 0;
  *(undefined8 *)(lVar13 + 0x128a598) = 0;
  *(undefined8 *)(lVar13 + 0x128a5a0) = 0;
  auVar19 = ZEXT1664(auVar19._0_16_);
  auVar18 = ZEXT1664(auVar17._0_16_);
  memset((void *)(lVar13 + 0x12264f8),0,0x64010);
  *(undefined8 *)(lVar13 + 0x128a5a8) = 0xffffffff;
  *(undefined4 *)(lVar13 + 0x128a560) = 2;
  *(undefined1 *)(lVar13 + 0x128a5b0) = 0;
  *(undefined8 *)(lVar13 + 0x128a5d8) = 0;
  *(undefined8 *)(lVar13 + 0x128a600) = 0;
  *(undefined ***)(lVar13 + 0x11c23c8) = plasma::mini_bar_widget::vftable;
  *(undefined1 (*) [16])(lVar13 + 0x128a608) = auVar18._0_16_;
  *(undefined1 *)(lVar13 + 0x128a618) = 0;
  *(undefined8 *)(lVar13 + 0x128a620) = 0;
  *(undefined8 *)(lVar13 + 0x128a628) = 0;
  *(undefined8 *)(lVar13 + 0x128a630) = 0;
  *(undefined8 *)(lVar13 + 0x128a638) = 0;
  *(undefined8 *)(lVar13 + 0x128a640) = 0;
  *(undefined8 *)(lVar13 + 0x128a648) = 0;
  *(undefined8 *)(lVar13 + 0x128a650) = 0;
  *(undefined8 *)(lVar13 + 0x128a658) = 0;
  *(undefined8 *)(lVar13 + 0x128a650) = 0;
  *(undefined8 *)(lVar13 + 0x128a658) = 0;
  *(undefined8 *)(lVar13 + 0x128a660) = 0;
  *(undefined8 *)(lVar13 + 0x128a668) = 0;
  *(undefined8 *)(lVar13 + 0x128a670) = 0xffffffffffffffff;
  *(undefined8 *)(lVar13 + 0x128a678) = 0;
  *(undefined1 *)(lVar13 + 0x128a680) = 0;
  auVar17 = ZEXT1664(auVar19._0_16_);
  auVar18 = ZEXT1664(auVar18._0_16_);
  auVar19._0_8_ = FUN_180256f00(lVar13 + 0x128a688);
  lVar1 = local_78;
  auVar19._8_56_ = extraout_var;
  lVar13 = local_78 + 0x10fa108;
  local_108 = local_78 + 0x11c23c8;
  local_100 = (uint *)(local_78 + 0x14e3210);
  auVar7 = vpcmpeqd_avx(auVar19._0_16_,auVar19._0_16_);
  *(undefined1 (*) [16])(local_78 + 0x14e3210) = auVar7;
  lVar15 = 0x15ab4d8;
  do {
    *(undefined2 *)(lVar1 + -0xc82b0 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xc82a8 + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0xc82a0 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xc829c + lVar15) = 0;
    *(undefined2 *)(lVar1 + -0xc8294 + lVar15) = 0;
    *(longlong *)(lVar1 + -0xc8290 + lVar15) = auVar17._0_8_;
    puVar5 = (undefined8 *)(lVar1 + -0xc8288 + lVar15);
    *puVar5 = 0x3f800000;
    puVar5[1] = 0;
    puVar5[2] = 0x3f80000000000000;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0xc8268 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0x3f800000;
    puVar5[2] = 0;
    puVar5[3] = 0x3f80000000000000;
    *(undefined8 *)(lVar1 + -0x64218 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x641f0 + lVar15) = 0;
    *(undefined4 *)(lVar1 + -0x641e8 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x641d8 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x641b8 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    auVar19 = ZEXT1664(auVar17._0_16_);
    auVar18 = ZEXT1664(auVar18._0_16_);
    memset((void *)(lVar1 + -0xc8248 + lVar15),0,0x64010);
    *(undefined8 *)(lVar1 + -0x64198 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x641e0 + lVar15) = 2;
    *(undefined1 *)(lVar1 + -410000 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x158 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x130 + lVar15) = 0;
    *(undefined4 *)(lVar1 + -0x128 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x118 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0xf8 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    auVar17 = ZEXT1664(auVar19._0_16_);
    auVar18 = ZEXT1664(auVar18._0_16_);
    memset((void *)(lVar1 + lVar15 + -0x64188),0,0x64010);
    *(undefined8 *)(lVar1 + -0xd8 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x120 + lVar15) = 2;
    *(undefined1 *)(lVar1 + -0xd0 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xa8 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x80 + lVar15) = 0;
    *(undefined ***)(lVar1 + -0xc82b8 + lVar15) = plasma::mini_bar_widget::vftable;
    *(undefined1 (*) [16])(lVar1 + -0x78 + lVar15) = auVar18._0_16_;
    *(undefined1 *)(lVar1 + -0x68 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x60 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x40 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x30 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined8 *)(lVar1 + -0x10 + lVar15) = 0xffffffffffffffff;
    *(undefined8 *)(lVar1 + -8 + lVar15) = 0;
    *(undefined1 *)(lVar1 + lVar15) = 0;
    lVar15 = lVar15 + 0xc82c0;
  } while (lVar15 != 0x2eb0cd8);
  lVar15 = 0x2eb0de0;
  auVar19 = ZEXT1664(_DAT_1804f7550);
  do {
    *(undefined2 *)(lVar1 + -0xc83b8 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xc83b0 + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0xc83a8 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xc83a4 + lVar15) = 0;
    *(undefined2 *)(lVar1 + -0xc839c + lVar15) = 0;
    *(longlong *)(lVar1 + -0xc8398 + lVar15) = auVar17._0_8_;
    puVar5 = (undefined8 *)(lVar1 + -0xc8390 + lVar15);
    *puVar5 = 0x3f800000;
    puVar5[1] = 0;
    puVar5[2] = 0x3f80000000000000;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0xc8370 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0x3f800000;
    puVar5[2] = 0;
    puVar5[3] = 0x3f80000000000000;
    *(undefined8 *)(lVar1 + -0x64320 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x642f8 + lVar15) = 0;
    *(undefined4 *)(lVar1 + -0x642f0 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x642e0 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x642c0 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    auVar17 = ZEXT1664(auVar17._0_16_);
    auVar18 = ZEXT1664(auVar19._0_16_);
    memset((void *)(lVar1 + lVar15 + -0xc3480),0,0x5b140);
    *(undefined8 *)(lVar1 + -0x642a0 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x642e8 + lVar15) = 2;
    *(undefined1 *)(lVar1 + -0x64298 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x260 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x238 + lVar15) = 0;
    *(undefined4 *)(lVar1 + -0x230 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x220 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x200 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    auVar19 = ZEXT1664(auVar17._0_16_);
    auVar18 = ZEXT1664(auVar18._0_16_);
    memset((void *)(lVar1 + lVar15 + -0x64290),0,0x64010);
    *(undefined8 *)(lVar1 + -0x1e0 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x228 + lVar15) = 2;
    *(undefined1 *)(lVar1 + -0x1d8 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x1b0 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x188 + lVar15) = 0;
    *(undefined ***)(lVar1 + -0xc83c0 + lVar15) = plasma::player_nameplate_widget::vftable;
    puVar5 = (undefined8 *)(lVar1 + -0x178 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x158 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined4 *)(lVar1 + -0x138 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x180 + lVar15) = 2;
    *(undefined8 *)(lVar1 + -0x134 + lVar15) = 0x200000000;
    puVar5 = (undefined8 *)(lVar1 + -0x128 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x108 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined8 *)(lVar1 + -0xe8 + lVar15) = 0xffffffff;
    *(undefined1 *)(lVar1 + -0xb8 + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0x8c + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0x60 + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0x5c + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x58 + lVar15) = 1;
    *(undefined4 *)(lVar1 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x22 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x30 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x50 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined1 (*) [16])(lVar1 + -0xc8350 + lVar15) = auVar18._0_16_;
    auVar17 = ZEXT1664(auVar19._0_16_);
    auVar19 = ZEXT1664(auVar18._0_16_);
    memset((void *)(lVar1 + lVar15 + -0xc8340),0,0x4ec0);
    memset((void *)(lVar1 + lVar15 + -0x68340),0,0x4000);
    lVar15 = lVar15 + 0xc83c8;
  } while (lVar15 != 0x47b86e0);
  local_d0 = lVar1 + 0x46f0340;
  FUN_1801d0f20();
  lVar1 = local_78 + 0x47fca00;
  FUN_1801d2510(lVar1,&DAT_1805801dc);
  FUN_1801d2510(local_78 + 0x4860c70,&DAT_1805801dc);
  lVar15 = local_78;
  *(undefined8 *)(local_78 + 0x48c4f08) = 0;
  *(undefined8 *)(local_78 + 0x48c4f10) = 0;
  *(undefined8 *)(local_78 + 0x48c4f18) = 0;
  *(undefined8 *)(local_78 + 0x48c4f20) = 0;
  *(undefined8 *)(local_78 + 0x48c4ee8) = 0;
  *(undefined8 *)(local_78 + 0x48c4ef0) = 0;
  *(undefined8 *)(local_78 + 0x48c4ef8) = 0;
  *(undefined8 *)(local_78 + 0x48c4f00) = 0;
  *(undefined4 *)(local_78 + 0x48c4f28) = 0xffffffff;
  *(undefined4 *)(local_78 + 0x48c4ee0) = 2;
  *(undefined8 *)(local_78 + 0x48c4f2c) = 0x200000000;
  *(undefined8 *)(local_78 + 0x48c4f38) = 0;
  *(undefined8 *)(local_78 + 0x48c4f40) = 0;
  *(undefined8 *)(local_78 + 0x48c4f48) = 0;
  *(undefined8 *)(local_78 + 0x48c4f50) = 0;
  *(undefined8 *)(local_78 + 0x48c4f58) = 0;
  *(undefined8 *)(local_78 + 0x48c4f60) = 0;
  *(undefined8 *)(local_78 + 0x48c4f68) = 0;
  *(undefined8 *)(local_78 + 0x48c4f70) = 0;
  *(undefined8 *)(local_78 + 0x48c4f78) = 0xffffffff;
  *(undefined1 *)(local_78 + 0x48c509c) = 0;
  *(undefined1 *)(local_78 + 0x48c51bc) = 0;
  *(undefined1 *)(local_78 + 0x48c52dc) = 0;
  *(undefined1 *)(local_78 + 0x48c52e0) = 0;
  *(undefined8 *)(local_78 + 0x48c52e8) = 1;
  *(undefined8 *)(local_78 + 0x48c52f0) = 0;
  *(undefined8 *)(local_78 + 0x48c52f8) = 0;
  *(undefined8 *)(local_78 + 0x48c5300) = 0;
  *(undefined8 *)(local_78 + 0x48c5308) = 0;
  *(undefined8 *)(local_78 + 0x48c5310) = 0;
  *(undefined8 *)(local_78 + 0x48c5318) = 0;
  *(undefined8 *)(local_78 + 0x48c5320) = 0;
  *(undefined8 *)(local_78 + 0x48c5328) = 0;
  *(undefined8 *)(local_78 + 0x48c5330) = 0;
  *(undefined8 *)(local_78 + 0x48c5338) = 0;
  *(undefined8 *)(local_78 + 0x48c5340) = 0;
  *(undefined8 *)(local_78 + 0x48c5348) = 0;
  *(undefined8 *)(local_78 + 0x48c5350) = 0;
  *(undefined8 *)(local_78 + 0x48c5358) = 0;
  *(undefined8 *)(local_78 + 0x48c5360) = 0;
  *(undefined8 *)(local_78 + 0x48c5368) = 0;
  *(undefined8 *)(local_78 + 0x48c5370) = 0;
  *(undefined8 *)(local_78 + 0x48c5378) = 0;
  *(undefined8 *)(local_78 + 0x48c5380) = 0;
  *(undefined8 *)(local_78 + 0x48c5388) = 0;
  *(undefined8 *)(local_78 + 0x48c5390) = 0;
  *(undefined8 *)(local_78 + 0x48c5398) = 0;
  *(undefined8 *)(local_78 + 0x48c53a0) = 0;
  *(undefined8 *)(local_78 + 0x48c53a8) = 0;
  *(undefined8 *)(local_78 + 0x48c53b0) = 0;
  *(undefined8 *)(local_78 + 0x48c53b8) = 0;
  *(undefined8 *)(local_78 + 0x48c53c0) = 0;
  *(undefined8 *)(local_78 + 0x48c53c8) = 0;
  *(undefined8 *)(local_78 + 0x48c53d0) = 0;
  *(undefined8 *)(local_78 + 0x48c53d8) = 0;
  *(undefined8 *)(local_78 + 0x48c53e0) = 0;
  *(undefined8 *)(local_78 + 0x48c53e8) = 0;
  *(undefined8 *)(local_78 + 0x48c53f0) = 0;
  FUN_1801d1e70(local_78 + 0x48c53f8);
  *(undefined8 *)(lVar15 + 0x4f06380) = 0;
  *(undefined8 *)(lVar15 + 0x4f06388) = 0;
  *(undefined8 *)(lVar15 + 0x4f06390) = 0;
  *(undefined8 *)(lVar15 + 0x4f06398) = 0;
  *(undefined8 *)(lVar15 + 0x4f063a0) = 0;
  *(undefined8 *)(lVar15 + 0x4f063a8) = 0;
  *(undefined8 *)(lVar15 + 0x4f063b0) = 0;
  *(undefined8 *)(lVar15 + 0x4f063b8) = 0;
  *(undefined8 *)(lVar15 + 0x4f063c0) = 0xffffffff;
  *(undefined4 *)(lVar15 + 0x4f06378) = 2;
  FUN_1801d2510(lVar15 + 0x4f063c8,&DAT_1805801dc);
  FUN_1801d2510(local_78 + 0x4f6a638,&DAT_1805801dc);
  lVar15 = local_78 + 0x4fce8a8;
  FUN_1801d2510(lVar15,&DAT_1805801dc);
  lVar2 = local_78 + 0x5032b18;
  FUN_1801d2510(lVar2,&DAT_1805801dc);
  lVar3 = local_78 + 0x5096d88;
  FUN_1801d2510(lVar3,&DAT_1805c09ec);
  FUN_1801d2780(local_78 + 0x50faff8);
  FUN_1801d2f40(local_78 + 0x515f9a8);
  local_c8 = local_78 + 0x541d068;
  FUN_18026b560();
  local_c0 = local_78 + 0x54e55b8;
  FUN_180489fa0();
  lVar14 = local_78;
  local_b8 = local_78 + 0xe05a5f8;
  FUN_1802a2470();
  FUN_1802a2470(lVar14 + 0xe186938);
  FUN_1802a2470(lVar14 + 0xe2b2c78);
  FUN_1802a2470(lVar14 + 0xe3defb8);
  FUN_1802a2470(lVar14 + 0xe50b2f8);
  FUN_1802a2470(lVar14 + 0xe637638);
  FUN_1802a2470(lVar14 + 0xe763978);
  FUN_18029dad0(lVar14 + 0xe88fcb8);
  local_b0 = local_78 + 0xe9bc010;
  FUN_180253670();
  *(undefined8 *)(local_78 + 0xeae8858) = 0;
  *(undefined8 *)(local_78 + 0xeae8860) = 0;
  *(undefined8 *)(local_78 + 0xeae8868) = 0;
  *(undefined8 *)(local_78 + 0xeae8870) = 0;
  *(undefined8 *)(local_78 + 0xeae8838) = 0;
  *(undefined8 *)(local_78 + 0xeae8840) = 0;
  *(undefined8 *)(local_78 + 0xeae8848) = 0;
  *(undefined8 *)(local_78 + 0xeae8850) = 0;
  *(undefined8 *)(local_78 + 0xeae8878) = 0xffffffff;
  *(undefined4 *)(local_78 + 0xeae8830) = 2;
  *(undefined1 *)(local_78 + 0xeae8880) = 0;
  *(undefined4 *)(local_78 + 0xeae8884) = 0xffffffff;
  *(undefined1 *)(local_78 + 0xeae8888) = 0;
  *(undefined8 *)(local_78 + 0xeae888c) = 0;
  *(undefined8 *)(local_78 + 0xeae8894) = 0;
  *(undefined8 *)(local_78 + 0xeae889c) = 0;
  *(undefined8 *)(local_78 + 0xeae88a4) = 0;
  *(undefined8 *)(local_78 + 0xeae88ac) = 0;
  *(undefined8 *)(local_78 + 0xeae88b4) = 0;
  *(undefined8 *)(local_78 + 0xeae88bc) = 0;
  *(undefined8 *)(local_78 + 0xeae88c4) = 0;
  *(undefined8 *)(local_78 + 0xeae88cc) = 0;
  *(undefined8 *)(local_78 + 0xeae88d4) = 0;
  *(undefined8 *)(local_78 + 0xeae88dc) = 0;
  *(undefined8 *)(local_78 + 0xeae88e4) = 0;
  *(undefined8 *)(local_78 + 0xeae88ec) = 0;
  *(undefined8 *)(local_78 + 0xeae88f4) = 0;
  *(undefined8 *)(local_78 + 0xeae88fc) = 0;
  *(undefined8 *)(local_78 + 0xeae8904) = 0;
  *(undefined8 *)(local_78 + 0xeae88fc) = 0;
  *(undefined8 *)(local_78 + 0xeae8904) = 0;
  *(undefined8 *)(local_78 + 0xeae890c) = 0;
  *(undefined8 *)(local_78 + 0xeae8914) = 0;
  *(undefined8 *)(local_78 + 0xeae8920) = 0;
  *(undefined8 *)(local_78 + 0xeae8928) = 0;
  *(undefined8 *)(local_78 + 0xeae8930) = 0;
  *(undefined8 *)(local_78 + 0xeae8938) = 0;
  *(undefined1 *)(local_78 + 0xeae8920) = 0x24;
  *(undefined1 *)(local_78 + 0xeae8930) = 0x24;
  FUN_180254dd0(local_78 + 0xeae8940);
  FUN_180254dd0(local_78 + 0xebb0b90);
  *(undefined1 *)(local_78 + 0xec78de0) = 0x24;
  *(undefined8 *)(local_78 + 0xec78de8) = 0;
  *(undefined1 *)(local_78 + 0xec78df0) = 0;
  *(undefined1 *)(local_78 + 0xec78df8) = 0x24;
  *(undefined8 *)(local_78 + 0xec78e00) = 0;
  *(undefined1 *)(local_78 + 0xec78e08) = 0;
  local_a8 = local_78 + 0xec78e10;
  FUN_1801d39d0();
  local_a0 = local_78 + 0xf2ba768;
  FUN_1801d3dd0();
  local_98 = local_78 + 0xf4aec88;
  FUN_1801d4410();
  local_90 = local_78 + 0xf63f078;
  FUN_18029f2d0();
  lVar14 = 0x14e3220;
  do {
    FUN_18029c470(local_78 + lVar14,0x20,8,1);
    lVar14 = lVar14 + 0xc82c0;
  } while (lVar14 != 0x2de8a20);
  FUN_18029c470(lVar13,0x3c,8,0);
  FUN_18029c470(local_108,0x3c,8,0);
  lVar13 = 0x2de8a20;
  do {
    (**(code **)(*(longlong *)(local_78 + lVar13) + 0x18))(local_78 + lVar13);
    lVar13 = lVar13 + 0xc83c8;
  } while (lVar13 != 0x46f0320);
  FUN_1801b8dd0(lVar1);
  LOCK();
  bVar6 = *(byte *)(local_78 + 0x48c52e0);
  *(byte *)(local_78 + 0x48c52e0) = 0;
  UNLOCK();
  if ((bVar6 & 1) != 0) {
    LOCK();
    *(longlong *)(local_78 + 0x48c52e8) = *(longlong *)(local_78 + 0x48c52e8) + 1;
    UNLOCK();
  }
  uVar9 = *(uint *)(local_78 + 0x4860cf0);
  uVar12 = (ulonglong)uVar9;
  if (uVar9 < DAT_1807176e8) {
    if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8) >> (uVar12 & 0x3f) & 1) == 0)
       && (*(int *)(DAT_18071c2c8 + uVar12 * 4) != -1)) {
      *(undefined4 *)(DAT_18071c2c8 + uVar12 * 4) = 0xffffffff;
      LOCK();
      puVar4 = (ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8);
      *puVar4 = *puVar4 | 1L << ((byte)uVar9 & 0x3f);
      UNLOCK();
    }
  }
  uVar9 = *(uint *)(local_78 + 0x4860cf4);
  uVar12 = (ulonglong)uVar9;
  if (uVar9 < DAT_180713b28) {
    if (((*(ulonglong *)(DAT_180717530 + (ulonglong)(uVar9 >> 6) * 8) >> (uVar12 & 0x3f) & 1) == 0)
       && (*(int *)(DAT_1807171d0 + uVar12 * 4) != -1)) {
      *(undefined4 *)(DAT_1807171d0 + uVar12 * 4) = 0xffffffff;
      LOCK();
      puVar4 = (ulonglong *)(DAT_180717530 + (ulonglong)(uVar9 >> 6) * 8);
      *puVar4 = *puVar4 | 1L << ((byte)uVar9 & 0x3f);
      UNLOCK();
    }
  }
  FUN_1801b8dd0(lVar15);
  FUN_1801b8dd0(lVar2);
  FUN_1801b8dd0(lVar3);
  for (lVar13 = 0x48c53f8; lVar13 != 0x4f06378; lVar13 = lVar13 + 0x640f8) {
    uVar9 = FUN_1800deaf0(&DAT_180717668,0,&DAT_180717530,&DAT_180717548,&DAT_180717500,
                          &DAT_180717518);
    if (DAT_1807176c8 <= uVar9) {
      pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
      cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
    }
    *(uint *)(local_78 + 0x20 + lVar13) = uVar9;
  }
  uVar9 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar9) {
    pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
    cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
  }
  *local_100 = uVar9;
  uVar9 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar9) {
    pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
    cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
  }
  *(uint *)(local_78 + 0x14e3214) = uVar9;
  uVar9 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar9) {
    pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
    cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
  }
  *(uint *)(local_78 + 0x14e3218) = uVar9;
  uVar9 = FUN_1800deaf0(&DAT_180717668,0,&DAT_180717530,&DAT_180717548,&DAT_180717500,&DAT_180717518
                       );
  if (DAT_1807176c8 <= uVar9) {
    pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
    cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
  }
  *(uint *)(local_78 + 0x14e321c) = uVar9;
  return;
}



// ===== FUN_1801b2960 @ 1801b2960 =====

void FUN_1801b2960(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  undefined8 local_28;
  undefined8 uStack_20;
  
  iVar4 = _Mtx_lock();
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0x4c) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x4c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    if ((*(char *)(param_1 + 0xc0) == '\0') && (*(char *)(param_2 + 4) == '\x01')) {
      *(undefined8 *)(param_1 + 0xb8) = param_2[4];
      uVar1 = param_2[1];
      uVar2 = param_2[2];
      uVar3 = param_2[3];
      *(undefined8 *)(param_1 + 0x98) = *param_2;
      *(undefined8 *)(param_1 + 0xa0) = uVar1;
      *(undefined8 *)(param_1 + 0xa8) = uVar2;
      *(undefined8 *)(param_1 + 0xb0) = uVar3;
    }
    *(undefined1 *)(param_1 + 0xc0) = 1;
    _Cnd_signal(param_1 + 0x50);
    _Mtx_unlock(param_1);
    iVar4 = *(int *)(param_1 + 0x130);
    if (iVar4 != 0) {
      iVar5 = _Thrd_id();
      if (iVar4 == iVar5) goto LAB_1801b2a17;
      local_28 = *(undefined8 *)(param_1 + 0x128);
      uStack_20 = *(undefined8 *)(param_1 + 0x130);
      iVar4 = _Thrd_join(&local_28,0);
      if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(2);
      }
      *(undefined8 *)(param_1 + 0x128) = 0;
      *(undefined4 *)(param_1 + 0x130) = 0;
    }
    return;
  }
LAB_1801b2a17:
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(5);
}



// ===== widen @ EXTERNAL:00000130 =====
// decompile failed

// ===== FUN_1801d0510 @ 1801d0510 =====

longlong FUN_1801d0510(longlong param_1,ulonglong param_2)

{
  uintptr_t *_ThrdAddr;
  longlong lVar1;
  longlong *_ArgList;
  uintptr_t uVar2;
  uintptr_t *puVar3;
  ulonglong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  
  lVar1 = 0x38;
  do {
    *(undefined8 *)(param_1 + -0x38 + lVar1) = 0;
    *(undefined4 *)(param_1 + -0x30 + lVar1) = 0;
    *(undefined8 *)(param_1 + -0x28 + lVar1) = 0;
    *(undefined4 *)(param_1 + -0x20 + lVar1) = 0;
    *(undefined8 *)(param_1 + -0x18 + lVar1) = 0;
    *(undefined4 *)(param_1 + -0x10 + lVar1) = 0;
    *(undefined8 *)(param_1 + -8 + lVar1) = 0;
    *(undefined4 *)(param_1 + lVar1) = 0;
    lVar1 = lVar1 + 0x40;
  } while (lVar1 != 0x1038);
  *(undefined8 *)(param_1 + 0x1000) = 0;
  auVar5._0_12_ = ZEXT812(0);
  auVar5._12_4_ = 0;
  *(undefined1 (*) [32])(param_1 + 0x1010) = ZEXT1632(auVar5);
  *(undefined1 (*) [32])(param_1 + 0x1030) = ZEXT1632(auVar5);
  *(undefined4 *)(param_1 + 0x1050) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1008) = 2;
  auVar6 = ZEXT1632(auVar5);
  *(undefined1 (*) [32])(param_1 + 0x1054) = auVar6;
  *(undefined1 (*) [32])(param_1 + 0x1074) = auVar6;
  *(undefined1 (*) [32])(param_1 + 0x1081) = auVar6;
  lVar1 = 0;
  memset((void *)(param_1 + 0x10a8),0,0x658);
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      _ArgList = (longlong *)FUN_1804d5294(0x10);
      puVar3 = (uintptr_t *)(lVar1 * 0x10 + param_1);
      *_ArgList = param_1;
      _ArgList[1] = (longlong)FUN_1801d0850;
      _ThrdAddr = puVar3 + 1;
      uVar2 = _beginthreadex((void *)0x0,0,FUN_1801d0d40,_ArgList,0,(uint *)_ThrdAddr);
      *puVar3 = uVar2;
      if (uVar2 == 0) {
        *(uint *)_ThrdAddr = 0;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      lVar1 = *(longlong *)(param_1 + 0x1000) + 1;
      *(longlong *)(param_1 + 0x1000) = lVar1;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return param_1;
}



// ===== FUN_1801b1320 @ 1801b1320 =====

void FUN_1801b1320(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  void *pvVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  void *pvVar6;
  
  plVar1 = (longlong *)(param_1 + 0x9b0);
  if (plVar1 != param_2) {
    if (7 < *(ulonglong *)(param_1 + 0x9c8)) {
      pvVar2 = (void *)*plVar1;
      pvVar6 = pvVar2;
      if ((0xfff < *(ulonglong *)(param_1 + 0x9c8) * 2 + 2) &&
         (pvVar6 = *(void **)((longlong)pvVar2 + -8),
         0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)pvVar6)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar6);
    }
    *(undefined8 *)(param_1 + 0x9c0) = 0;
    *(undefined8 *)(param_1 + 0x9c8) = 7;
    *(undefined2 *)(param_1 + 0x9b0) = 0;
    lVar3 = param_2[1];
    lVar4 = param_2[2];
    lVar5 = param_2[3];
    *plVar1 = *param_2;
    *(longlong *)(param_1 + 0x9b8) = lVar3;
    *(longlong *)(param_1 + 0x9c0) = lVar4;
    *(longlong *)(param_1 + 0x9c8) = lVar5;
    param_2[2] = 0;
    param_2[3] = 7;
    *(undefined2 *)param_2 = 0;
  }
  if (*(longlong *)(param_1 + 0x18) != *(longlong *)(param_1 + 0x20)) {
    *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x18);
  }
  if (7 < (ulonglong)param_2[3]) {
    pvVar2 = (void *)*param_2;
    pvVar6 = pvVar2;
    if ((0xfff < param_2[3] * 2 + 2U) &&
       (pvVar6 = *(void **)((longlong)pvVar2 + -8),
       0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)pvVar6)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar6);
  }
  param_2[2] = 0;
  param_2[3] = 7;
  *(undefined2 *)param_2 = 0;
  return;
}



// ===== FUN_18047eb00 @ 18047eb00 =====

void FUN_18047eb00(longlong param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  basic_ostream<char,std::char_traits<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 auVar11 [64];
  undefined1 auVar12 [64];
  undefined1 auVar10 [32];
  
  lVar9 = -0x68000;
  do {
    uVar2 = FUN_1800deaf0(&DAT_180717668,0,&DAT_180717530,&DAT_180717548,&DAT_180717500,
                          &DAT_180717518);
    if (DAT_1807176c8 <= uVar2) {
      pbVar3 = (basic_ostream<char,std::char_traits<char>_> *)
               FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar4 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar3,uVar2);
      cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar4 + *(int *)(*(longlong *)pbVar4 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar4,cVar1);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar4);
    }
    *(uint *)(param_1 + 0xdaa28 + lVar9) = uVar2;
    lVar9 = lVar9 + 0x1a0;
  } while (lVar9 != 0);
  *(undefined4 *)(param_1 + 0x3768) = 0;
  FUN_1800aa950(param_1 + 0x17f8);
  *(undefined4 *)(param_1 + 0x6ef0) = 1;
  FUN_1800aa950(param_1 + 0x4f80);
  *(undefined4 *)(param_1 + 0xa678) = 2;
  FUN_1800aa950(param_1 + 0x8708);
  *(undefined4 *)(param_1 + 0xde00) = 3;
  FUN_1800aa950(param_1 + 0xbe90);
  *(undefined4 *)(param_1 + 0x11588) = 4;
  FUN_1800aa950(param_1 + 63000);
  *(undefined4 *)(param_1 + 0x14d10) = 5;
  FUN_1800aa950(param_1 + 0x12da0);
  *(undefined4 *)(param_1 + 0x18498) = 6;
  FUN_1800aa950(param_1 + 0x16528);
  *(undefined4 *)(param_1 + 0x1bc20) = 7;
  FUN_1800aa950(param_1 + 0x19cb0);
  *(undefined4 *)(param_1 + 0x1f3a8) = 8;
  FUN_1800aa950(param_1 + 0x1d438);
  *(undefined4 *)(param_1 + 0x22b30) = 9;
  FUN_1800aa950(param_1 + 0x20bc0);
  *(undefined4 *)(param_1 + 0x262b8) = 10;
  FUN_1800aa950(param_1 + 0x24348);
  *(undefined4 *)(param_1 + 0x29a40) = 0xb;
  FUN_1800aa950(param_1 + 0x27ad0);
  *(undefined4 *)(param_1 + 0x2d1c8) = 0xc;
  FUN_1800aa950(param_1 + 0x2b258);
  *(undefined4 *)(param_1 + 0x30950) = 0xd;
  FUN_1800aa950(param_1 + 0x2e9e0);
  *(undefined4 *)(param_1 + 0x340d8) = 0xe;
  FUN_1800aa950(param_1 + 0x32168);
  *(undefined4 *)(param_1 + 0x37860) = 0xf;
  FUN_1800aa950(param_1 + 0x358f0);
  *(undefined4 *)(param_1 + 0x3afe8) = 0x10;
  FUN_1800aa950(param_1 + 0x39078);
  *(undefined4 *)(param_1 + 0x3e770) = 0x11;
  FUN_1800aa950(param_1 + 0x3c800);
  *(undefined4 *)(param_1 + 0x41ef8) = 0x12;
  FUN_1800aa950(param_1 + 0x3ff88);
  *(undefined4 *)(param_1 + 0x45680) = 0x13;
  FUN_1800aa950(param_1 + 0x43710);
  *(undefined4 *)(param_1 + 0x48e08) = 0x14;
  FUN_1800aa950(param_1 + 0x46e98);
  *(undefined4 *)(param_1 + 0x4c590) = 0x15;
  FUN_1800aa950(param_1 + 0x4a620);
  *(undefined4 *)(param_1 + 0x4fd18) = 0x16;
  FUN_1800aa950(param_1 + 0x4dda8);
  *(undefined4 *)(param_1 + 0x534a0) = 0x17;
  FUN_1800aa950(param_1 + 0x51530);
  *(undefined4 *)(param_1 + 0x56c28) = 0x18;
  FUN_1800aa950(param_1 + 0x54cb8);
  *(undefined4 *)(param_1 + 0x5a3b0) = 0x19;
  FUN_1800aa950(param_1 + 0x58440);
  *(undefined4 *)(param_1 + 0x5db38) = 0x1a;
  FUN_1800aa950(param_1 + 0x5bbc8);
  *(undefined4 *)(param_1 + 0x612c0) = 0x1b;
  FUN_1800aa950(param_1 + 0x5f350);
  *(undefined4 *)(param_1 + 0x64a48) = 0x1c;
  FUN_1800aa950(param_1 + 0x62ad8);
  *(undefined4 *)(param_1 + 0x681d0) = 0x1d;
  FUN_1800aa950(param_1 + 0x66260);
  *(undefined4 *)(param_1 + 0x6b958) = 0x1e;
  FUN_1800aa950(param_1 + 0x699e8);
  *(undefined4 *)(param_1 + 0x6f0e0) = 0x1f;
  FUN_1800aa950(param_1 + 0x6d170);
  *(undefined4 *)(param_1 + 0x72868) = 0x20;
  FUN_1800aa950(param_1 + 0x708f8);
  lVar9 = 0;
  do {
    uVar2 = FUN_1800deaf0(&DAT_180717668,0,&DAT_180717530,&DAT_180717548,&DAT_180717500,
                          &DAT_180717518);
    if (DAT_1807176c8 <= uVar2) {
      pbVar3 = (basic_ostream<char,std::char_traits<char>_> *)
               FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar4 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar3,uVar2);
      cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar4 + *(int *)(*(longlong *)pbVar4 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar4,cVar1);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar4);
    }
    *(uint *)(param_1 + 0xdbeb0 + lVar9) = uVar2;
    lVar9 = lVar9 + 4;
  } while (lVar9 != 0x100);
  lVar9 = 0;
  do {
    uVar2 = FUN_1800deaf0(&DAT_180717668,0,&DAT_180717530,&DAT_180717548,&DAT_180717500,
                          &DAT_180717518);
    if (DAT_1807176c8 <= uVar2) {
      pbVar3 = (basic_ostream<char,std::char_traits<char>_> *)
               FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar4 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar3,uVar2);
      cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar4 + *(int *)(*(longlong *)pbVar4 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar4,cVar1);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar4);
    }
    *(uint *)(param_1 + 0xdbfb0 + lVar9) = uVar2;
    lVar9 = lVar9 + 4;
  } while (lVar9 != 0x100);
  lVar9 = 0;
  do {
    uVar2 = FUN_1800deaf0(&DAT_180717668,0,&DAT_180717530,&DAT_180717548,&DAT_180717500,
                          &DAT_180717518);
    auVar11._8_56_ = extraout_var;
    auVar11._0_8_ = extraout_XMM0_Qa;
    auVar10 = auVar11._0_32_;
    if (DAT_1807176c8 <= uVar2) {
      pbVar3 = (basic_ostream<char,std::char_traits<char>_> *)
               FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      auVar12._8_56_ = extraout_var_00;
      auVar12._0_8_ = extraout_XMM0_Qa_00;
      pbVar4 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar3,uVar2);
      cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar4 + *(int *)(*(longlong *)pbVar4 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar4,cVar1);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar4);
      auVar10 = auVar12._0_32_;
    }
    *(uint *)(param_1 + 0xddc30 + lVar9) = uVar2;
    lVar9 = lVar9 + 4;
  } while (lVar9 != 0x80);
  auVar10 = vpcmpeqd_avx2(auVar10,auVar10);
  *(undefined1 (*) [32])(param_1 + 0xddd10) = auVar10;
  *(undefined1 (*) [32])(param_1 + 0xddcf0) = auVar10;
  *(undefined1 (*) [32])(param_1 + 0xddcd0) = auVar10;
  *(undefined1 (*) [32])(param_1 + 0xddcb0) = auVar10;
  *(undefined1 (*) [32])(param_1 + 0xde830) = auVar10;
  *(undefined1 (*) [32])(param_1 + 0xde850) = auVar10;
  *(undefined1 (*) [32])(param_1 + 0xde870) = auVar10;
  *(undefined1 (*) [32])(param_1 + 0xde890) = auVar10;
  *(undefined1 (*) [32])(param_1 + 0xde8b0) = auVar10;
  *(undefined1 (*) [32])(param_1 + 0xde8d0) = auVar10;
  *(undefined1 (*) [32])(param_1 + 0xde8f0) = auVar10;
  *(undefined1 (*) [32])(param_1 + 0xde910) = auVar10;
  uVar8 = (ulonglong)(uint)(param_2 * param_2);
  uVar5 = *(ulonglong *)(param_1 + 0xdf3d0);
  uVar6 = uVar5 - uVar8;
  if (uVar5 < uVar8) {
    uVar2 = param_2 * param_2 - (int)uVar5 & 3;
    if (uVar2 != 0) {
      puVar7 = (undefined8 *)(param_1 + uVar5 * 0x14 + 0xde9d4);
      lVar9 = 0;
      do {
        *(undefined4 *)((longlong)puVar7 + -4) = 0xffffffff;
        *puVar7 = 0;
        *(undefined8 *)((longlong)puVar7 + 5) = 0;
        lVar9 = lVar9 + -1;
        puVar7 = (undefined8 *)((longlong)puVar7 + 0x14);
      } while (-lVar9 != (ulonglong)uVar2);
      uVar5 = uVar5 - lVar9;
    }
    if (uVar6 < 0xfffffffffffffffd) {
      lVar9 = uVar8 - uVar5;
      puVar7 = (undefined8 *)(param_1 + uVar5 * 0x14 + 0xdea10);
      do {
        *(undefined4 *)(puVar7 + -8) = 0xffffffff;
        *(undefined8 *)((longlong)puVar7 + -0x3c) = 0;
        *(undefined8 *)((longlong)puVar7 + -0x37) = 0;
        *(undefined4 *)((longlong)puVar7 + -0x2c) = 0xffffffff;
        puVar7[-5] = 0;
        *(undefined8 *)((longlong)puVar7 + -0x23) = 0;
        *(undefined4 *)(puVar7 + -3) = 0xffffffff;
        *(undefined8 *)((longlong)puVar7 + -0x14) = 0;
        *(undefined8 *)((longlong)puVar7 + -0xf) = 0;
        *(undefined4 *)((longlong)puVar7 + -4) = 0xffffffff;
        *puVar7 = 0;
        *(undefined8 *)((longlong)puVar7 + 5) = 0;
        puVar7 = puVar7 + 10;
        lVar9 = lVar9 + -4;
      } while (lVar9 != 0);
    }
  }
  else if (uVar8 < uVar5) {
    puVar7 = (undefined8 *)(param_1 + uVar8 * 0x14 + 0xde9d4);
    uVar5 = uVar8;
    do {
      *(undefined4 *)((longlong)puVar7 + -4) = 0xffffffff;
      *puVar7 = 0;
      *(undefined8 *)((longlong)puVar7 + 5) = 0;
      uVar5 = uVar5 + 1;
      puVar7 = (undefined8 *)((longlong)puVar7 + 0x14);
    } while (uVar5 < *(ulonglong *)(param_1 + 0xdf3d0));
  }
  *(ulonglong *)(param_1 + 0xdf3d0) = uVar8;
  if (uVar8 != 0) {
    lVar9 = 0;
    do {
      uVar2 = FUN_1800deaf0(&DAT_180717668,0,&DAT_180717530,&DAT_180717548,&DAT_180717500,
                            &DAT_180717518);
      if (DAT_1807176c8 <= uVar2) {
        pbVar3 = (basic_ostream<char,std::char_traits<char>_> *)
                 FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
        pbVar4 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar3,uVar2);
        cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                          ((basic_ios<char,std::char_traits<char>_> *)
                           (pbVar4 + *(int *)(*(longlong *)pbVar4 + 4)),'\n');
        std::basic_ostream<char,std::char_traits<char>_>::put
                  ((basic_ostream<char,std::char_traits<char>_> *)pbVar4,cVar1);
        std::basic_ostream<char,std::char_traits<char>_>::flush
                  ((basic_ostream<char,std::char_traits<char>_> *)pbVar4);
      }
      *(uint *)(param_1 + 0xde9d0 + lVar9) = uVar2;
      lVar9 = lVar9 + 0x14;
    } while (uVar8 * 0x14 != lVar9);
  }
  return;
}



// ===== FUN_1804d5294 @ 1804d5294 =====

void FUN_1804d5294(size_t param_1)

{
  int iVar1;
  void *pvVar2;
  
  do {
    pvVar2 = malloc(param_1);
    if (pvVar2 != (void *)0x0) {
      return;
    }
    iVar1 = _callnewh(param_1);
  } while (iVar1 != 0);
  if (param_1 == 0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1804d8048();
  }
                    /* WARNING: Subroutine does not return */
  FUN_1804d8028();
}



// ===== FUN_18031ced0 @ 18031ced0 =====

void FUN_18031ced0(longlong param_1,ulonglong *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  bool bVar14;
  bool bVar15;
  
  uVar1 = *(uint *)(param_1 + 4);
  uVar9 = (ulonglong)uVar1;
  uVar2 = *param_2;
  uVar3 = param_2[1];
  iVar4 = _Mtx_lock(param_1 + 0x198);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0x1e4) != 0x7fffffff) {
    uVar5 = uVar9 * 0x10;
    uVar10 = 0x3e1;
    if (0x3e1 < uVar5) {
      uVar10 = uVar5;
    }
    uVar8 = 0x7fffffd0;
    if (uVar10 < 0x7fffffd0) {
      uVar8 = uVar10;
    }
    uVar13 = -(uVar8 << 0x20) - 0x4000000000;
    uVar10 = (uVar8 << 0x20) + 0x2000000000;
    uVar6 = 0x7ffffff - uVar1;
    uVar8 = uVar10;
    if (uVar10 < uVar3) {
      uVar8 = uVar3;
    }
    if (uVar13 < uVar3) {
      uVar8 = uVar13;
    }
    uVar7 = (uint)((uVar8 >> 0x20) + uVar9 * -0x10 >> 5);
    if (uVar6 < uVar7) {
      uVar7 = uVar6;
    }
    uVar11 = 0x7ffffff - *(int *)(param_1 + 4);
    if (uVar11 < uVar7) {
      uVar7 = uVar11;
    }
    if (uVar8 >> 0x20 <= uVar5) {
      uVar7 = 0;
    }
    if (uVar10 < uVar2) {
      uVar10 = uVar2;
    }
    if (uVar13 < uVar2) {
      uVar10 = uVar13;
    }
    uVar12 = (uint)((uVar10 >> 0x20) + uVar9 * -0x10 >> 5);
    if (uVar12 <= uVar6) {
      uVar6 = uVar12;
    }
    if (uVar11 < uVar6) {
      uVar6 = uVar11;
    }
    if (uVar10 >> 0x20 <= uVar5) {
      uVar6 = 0;
    }
    bVar14 = 0x7fffffe < uVar1 - 1;
    bVar15 = 0x7fffffe < *(int *)(param_1 + 4) - 1U;
    if (bVar15 || bVar14) {
      uVar6 = 0;
    }
    *(uint *)(param_1 + 400) = uVar6;
    if (bVar15 || bVar14) {
      uVar7 = 0;
    }
    *(uint *)(param_1 + 0x194) = uVar7;
    _Mtx_unlock(param_1 + 0x198);
    return;
  }
  *(undefined4 *)(param_1 + 0x1e4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(6);
}



// ===== FUN_1801ea250 @ 1801ea250 =====

ulonglong FUN_1801ea250(char param_1,char param_2,char param_3,undefined8 param_4,int *param_5,
                       uint param_6,uint param_7,uint param_8)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  ulonglong uVar4;
  undefined1 auVar5 [64];
  
  fVar3 = (float)exp2f(((float)param_6 + -1.0) * 0.125);
  fVar3 = fVar3 * 125.0;
  if (param_1 == '\0') {
    fVar3 = fVar3 + fVar3;
  }
  fVar3 = fVar3 + fVar3;
  if (param_3 == '\x01' && param_2 == '\x01') {
    fVar3 = fVar3 * 1.25;
  }
  auVar5 = ZEXT464((uint)fVar3);
  iVar1 = FUN_1800dfd90(param_5 + 0x1e);
  if (iVar1 == 1) {
    fVar3 = (float)FUN_1801ea4a0(param_5 + 0x1e);
    auVar5 = ZEXT464((uint)(auVar5._0_4_ + fVar3));
  }
  iVar1 = FUN_1800dfd90(param_5 + 0x23);
  if (iVar1 == 1) {
    fVar3 = (float)FUN_1801ea4a0(param_5 + 0x23);
    auVar5 = ZEXT464((uint)(auVar5._0_4_ + fVar3));
  }
  uVar2 = FUN_1800dfd40(param_5 + 10);
  if ((uVar2 & 0xfffffffe) == 2) {
    fVar3 = (float)FUN_1801ea4a0(param_5 + 10);
    auVar5 = ZEXT464((uint)(auVar5._0_4_ + fVar3));
  }
  iVar1 = FUN_1800dfd40(param_5 + 0x28);
  if (iVar1 == 6) {
    fVar3 = (float)FUN_1801ea4a0(param_5 + 0x28);
    auVar5 = ZEXT464((uint)(auVar5._0_4_ + fVar3));
  }
  iVar1 = FUN_1800dfd40(param_5 + 0xf);
  if (iVar1 == 5) {
    fVar3 = (float)FUN_1801ea4a0(param_5 + 0xf);
    auVar5 = ZEXT464((uint)(auVar5._0_4_ + fVar3));
  }
  iVar1 = FUN_1800dfd40(param_5 + 5);
  if (iVar1 == 4) {
    fVar3 = (float)FUN_1801ea4a0(param_5 + 5);
    auVar5 = ZEXT464((uint)(auVar5._0_4_ + fVar3));
    iVar1 = *param_5;
  }
  else {
    iVar1 = *param_5;
  }
  if (iVar1 - 0x15U < 2) {
    fVar3 = (float)FUN_1801ea4a0(param_5);
    auVar5 = ZEXT464((uint)(auVar5._0_4_ + fVar3));
    iVar1 = param_5[0x14];
  }
  else {
    iVar1 = param_5[0x14];
  }
  if (iVar1 - 0x13U < 2) {
    fVar3 = (float)FUN_1801ea4a0(param_5 + 0x14);
    auVar5 = ZEXT464((uint)(auVar5._0_4_ + fVar3));
  }
  if (param_5[0x19] - 0x13U < 2) {
    fVar3 = (float)FUN_1801ea4a0(param_5 + 0x19);
    auVar5 = ZEXT464((uint)(auVar5._0_4_ + fVar3));
  }
  if ((param_7 & 0x4000000) != 0) {
    auVar5 = ZEXT464((uint)(auVar5._0_4_ * 1.5));
  }
  if ((param_7 & 0x8000000) == 0) {
    uVar4 = auVar5._0_8_;
  }
  else {
    fVar3 = auVar5._0_4_ * 15.0;
    auVar5 = ZEXT464((uint)fVar3);
    uVar4 = (ulonglong)(uint)fVar3;
  }
  if ((param_7 & 0x40000000) == 0) {
    if ((param_7 & 0x100000) != 0) {
      uVar4 = (ulonglong)(uint)((float)uVar4 * 5.0);
    }
  }
  else {
    uVar4 = (ulonglong)(uint)(auVar5._0_4_ * 10.0);
  }
  if (param_1 == '\x04') {
    if (param_8 == 0) {
      fVar3 = 0.0;
    }
    else {
      uVar2 = 0x15;
      if (param_8 < 0x15) {
        uVar2 = param_8;
      }
      fVar3 = ((float)(int)(uVar2 - 1) / 20.0) * 30.0 + 0.0;
    }
    uVar4 = (ulonglong)(uint)((float)uVar4 * (fVar3 * 0.01 + 1.0));
  }
  return uVar4;
}



// ===== FUN_180117b60 @ 180117b60 =====

undefined8 * FUN_180117b60(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  undefined1 auVar3 [16];
  
  param_1[0x33] = 0;
  param_1[0x3b] = 0;
  param_1[0x43] = 0;
  param_1[0x4b] = 0;
  param_1[0x53] = 0;
  param_1[0x5b] = 0;
  param_1[99] = 0;
  param_1[0x6b] = 0;
  auVar1._0_12_ = ZEXT812(0);
  auVar1._12_4_ = 0;
  *(undefined1 (*) [32])(param_1 + 0x6d) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_1 + 0x71) = ZEXT1632(auVar1);
  auVar2 = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_1 + 0x1e) = auVar2;
  *(undefined1 (*) [32])(param_1 + 0x22) = auVar2;
  *(undefined1 (*) [32])((longlong)param_1 + 0x12a) = auVar2;
  auVar3._0_12_ = ZEXT812(0);
  auVar3._12_4_ = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14c) = auVar3;
  *(undefined1 *)((longlong)param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x75) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x6c) = 2;
  *(undefined1 (*) [32])((longlong)param_1 + 0x5cc) = auVar2;
  auVar2 = ZEXT1632(auVar1);
  *(undefined1 (*) [32])((longlong)param_1 + 0x5ec) = auVar2;
  *(undefined1 (*) [32])(param_1 + 0xc1) = auVar2;
  *(undefined1 (*) [32])((longlong)param_1 + 0x52c) = auVar2;
  *(undefined1 (*) [32])((longlong)param_1 + 0x50c) = auVar2;
  *(undefined1 (*) [32])((longlong)param_1 + 0x4ec) = auVar2;
  *(undefined1 (*) [32])((longlong)param_1 + 0x4cc) = auVar2;
  *(undefined1 (*) [32])((longlong)param_1 + 0x4ac) = auVar2;
  *(undefined1 (*) [32])((longlong)param_1 + 0x48c) = auVar2;
  auVar2 = ZEXT1632(auVar1);
  *(undefined1 (*) [32])((longlong)param_1 + 0x46c) = auVar2;
  *(undefined1 (*) [32])((longlong)param_1 + 0x44c) = auVar2;
  *(undefined1 (*) [32])((longlong)param_1 + 0x42c) = auVar2;
  *(undefined1 (*) [32])((longlong)param_1 + 0x40c) = auVar2;
  *(undefined1 (*) [32])((longlong)param_1 + 0x3ec) = auVar2;
  *(undefined1 (*) [32])((longlong)param_1 + 0x3cc) = auVar2;
  *(undefined1 (*) [32])((longlong)param_1 + 0x3ac) = auVar2;
  *(undefined1 *)((longlong)param_1 + 0x54c) = 0;
  *(undefined1 (*) [32])((longlong)param_1 + 0x589) = auVar2;
  *(undefined1 (*) [32])(param_1 + 0xae) = auVar2;
  *(undefined1 (*) [32])(param_1 + 0xaa) = auVar2;
  *(undefined4 *)((longlong)param_1 + 0x61c) = 0x400;
  *(undefined8 *)((longlong)param_1 + 0x5fc) = 0x201000001010;
  *(undefined8 *)((longlong)param_1 + 0x604) = 0x1000001000;
  *(undefined8 *)((longlong)param_1 + 0x60c) = 0x200000000200;
  *(undefined8 *)((longlong)param_1 + 0x614) = 0x80000000100;
  *(undefined8 *)((longlong)param_1 + 0x5dc) = 0x200000001;
  *(undefined8 *)((longlong)param_1 + 0x5e4) = 0x800000000008;
  *(undefined8 *)((longlong)param_1 + 0x5ec) = 0x801000000040;
  *(undefined8 *)((longlong)param_1 + 0x5f4) = 0x81000004000;
  *(undefined8 *)((longlong)param_1 + 0x5ac) = 0x2000000000;
  *(undefined8 *)((longlong)param_1 + 0x5b4) = 0x1100000080;
  *(undefined8 *)((longlong)param_1 + 0x5bc) = 0x1400000012;
  *(undefined8 *)((longlong)param_1 + 0x5c4) = 0x400000018;
  *(undefined1 (*) [16])(param_1 + 0xc5) = auVar3;
  *(undefined8 *)((longlong)param_1 + 0x636) = 0;
  *(undefined2 *)(param_1 + 200) = 0;
  *(undefined1 *)((longlong)param_1 + 0x642) = 0;
  param_1[0xc9] = 0;
  *param_1 = 0x100000000;
  param_1[1] = 0x100000001;
  param_1[2] = 0x31;
  param_1[3] = 0x32;
  param_1[4] = 0x33;
  param_1[5] = 0x34;
  param_1[6] = 0x51;
  param_1[7] = 0x57;
  param_1[8] = 0x53;
  param_1[9] = 0x41;
  param_1[10] = 0x44;
  param_1[0xb] = 0x20;
  param_1[0xc] = 0x100000002;
  param_1[0xd] = 0x45;
  param_1[0xe] = 0x46;
  param_1[0xf] = 0x155;
  param_1[0x10] = 0x154;
  param_1[0x11] = 0x52;
  param_1[0x12] = 0x47;
  param_1[0x13] = 0x54;
  param_1[0x14] = 0x48;
  param_1[0x15] = 0x4d;
  param_1[0x16] = 0x102;
  param_1[0x17] = 0x42;
  param_1[0x18] = 0x43;
  param_1[0x19] = 0x100;
  param_1[0x1a] = 0x4a;
  param_1[0x1b] = 0x58;
  param_1[0x1c] = 0x109;
  param_1[0x1d] = 0x108;
  return param_1;
}



// ===== FUN_18025bb10 @ 18025bb10 =====

void FUN_18025bb10(longlong param_1)

{
  FUN_18030a150();
  *(undefined1 *)(param_1 + 0xc825c) = 0;
  return;
}



// ===== _Throw_Cpp_error @ 1804d95e0 =====

void __cdecl std::_Throw_Cpp_error(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d95e0. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  _Throw_Cpp_error(param_1);
  return;
}



// ===== FUN_1801ea8c0 @ 1801ea8c0 =====

void FUN_1801ea8c0(longlong *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  void *pvVar4;
  void *_Dst;
  longlong lVar5;
  void *_Memory;
  
  uVar1 = *param_2;
  if (0x1a98ef606a63bd < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_1800a56e0();
  }
  lVar2 = *param_1;
  lVar3 = param_1[1];
  if (uVar1 == 0) {
    _Dst = (void *)0x0;
  }
  else if (uVar1 == 1) {
    _Dst = (void *)FUN_1804d5294(0x9a0);
  }
  else {
    lVar5 = FUN_1804d5294(uVar1 * 0x9a0 + 0x27);
    _Dst = (void *)(lVar5 + 0x27U & 0xffffffffffffffe0);
    *(longlong *)((longlong)_Dst - 8) = lVar5;
  }
  memmove(_Dst,(void *)*param_1,param_1[1] - *param_1);
  uVar1 = *param_2;
  pvVar4 = (void *)*param_1;
  if (pvVar4 != (void *)0x0) {
    _Memory = pvVar4;
    if ((0xfff < (ulonglong)(param_1[2] - (longlong)pvVar4)) &&
       (_Memory = *(void **)((longlong)pvVar4 + -8),
       0x1f < (ulonglong)((longlong)pvVar4 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  *param_1 = (longlong)_Dst;
  param_1[1] = (lVar3 - lVar2) + (longlong)_Dst;
  param_1[2] = (longlong)(uVar1 * 0x9a0 + (longlong)_Dst);
  return;
}



// ===== operator<< @ EXTERNAL:000000f6 =====
// decompile failed

// ===== FUN_1801239d0 @ 1801239d0 =====

undefined8 FUN_1801239d0(undefined8 param_1)

{
  undefined4 uVar1;
  char *_Memory;
  void *pvVar2;
  void *local_78 [3];
  ulonglong local_60;
  void *local_58 [3];
  ulonglong local_40;
  char *local_38;
  undefined8 local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  local_38 = "last-character.cfg";
  local_30 = 0x12;
  uVar1 = FUN_1804d78a0();
  FUN_180120cf0(local_78,uVar1,&local_38);
  FUN_1801187e0(local_58);
  FUN_18011d290(local_58,&local_38);
  FUN_18011cf20(param_1,&local_38,local_78);
  if (7 < local_20) {
    _Memory = local_38;
    if ((0xfff < local_20 * 2 + 2) &&
       (_Memory = *(char **)(local_38 + -8), (char *)0x1f < local_38 + (-8 - (longlong)_Memory))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  local_28 = 0;
  local_20 = 7;
  local_38 = (char *)((ulonglong)local_38 & 0xffffffffffff0000);
  if (7 < local_40) {
    pvVar2 = local_58[0];
    if ((0xfff < local_40 * 2 + 2) &&
       (pvVar2 = *(void **)((longlong)local_58[0] + -8),
       0x1f < (ulonglong)((longlong)local_58[0] + (-8 - (longlong)pvVar2)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar2);
  }
  if (7 < local_60) {
    pvVar2 = local_78[0];
    if ((0xfff < local_60 * 2 + 2) &&
       (pvVar2 = *(void **)((longlong)local_78[0] + -8),
       0x1f < (ulonglong)((longlong)local_78[0] + (-8 - (longlong)pvVar2)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar2);
  }
  return param_1;
}



// ===== FUN_18012b790 @ 18012b790 =====

undefined1 (*) [32] FUN_18012b790(undefined1 (*param_1) [32],longlong *param_2)

{
  void *pvVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  int *piVar6;
  uintptr_t uVar7;
  void *_Memory;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [32];
  
  *param_1 = ZEXT1232(ZEXT812(0));
  lVar2 = param_2[1];
  lVar3 = param_2[2];
  lVar4 = param_2[3];
  *(longlong *)*param_1 = *param_2;
  *(longlong *)(*param_1 + 8) = lVar2;
  *(longlong *)(*param_1 + 0x10) = lVar3;
  *(longlong *)(*param_1 + 0x18) = lVar4;
  param_2[2] = 0;
  param_2[3] = 7;
  *(undefined2 *)param_2 = 0;
  FUN_18012e850(param_1 + 1);
  *(undefined1 (*) [32])(param_1[0x496] + 0x10) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(param_1[0x497] + 0x10) = ZEXT1232(ZEXT812(0));
  *(undefined8 *)(param_1[0x498] + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1[0x496] + 8) = 2;
  puVar5 = (undefined8 *)FUN_1804d5294(0x60);
  puVar5[1] = 0x100000001;
  *puVar5 = std::_Ref_count_obj2<std::mutex>::vftable;
  auVar8._0_12_ = ZEXT812(0);
  auVar8._12_4_ = 0;
  *(undefined1 (*) [32])(puVar5 + 2) = ZEXT1632(auVar8);
  *(undefined1 (*) [32])(puVar5 + 6) = ZEXT1632(auVar8);
  puVar5[10] = 0;
  puVar5[0xb] = 0xffffffff;
  *(undefined4 *)(puVar5 + 2) = 2;
  *(undefined8 **)(param_1[0x498] + 0x18) = puVar5 + 2;
  *(undefined8 **)param_1[0x499] = puVar5;
  *(undefined8 *)(param_1[0x49b] + 0x18) = 0;
  *(undefined4 *)param_1[0x49c] = 0;
  *(undefined8 *)(param_1[0x49c] + 8) = 0;
  *(undefined4 *)(param_1[0x49c] + 0x10) = 0;
  auVar10 = ZEXT1632(auVar8);
  *(undefined1 (*) [32])(param_1[0x499] + 8) = auVar10;
  *(undefined1 (*) [32])(param_1[0x49a] + 8) = auVar10;
  *(undefined1 (*) [32])(param_1[0x49a] + 0x12) = auVar10;
  piVar6 = (int *)FUN_1804d5294(0x20);
  piVar6[0] = 1;
  piVar6[1] = 2;
  auVar9._0_12_ = ZEXT812(0);
  auVar9._12_4_ = 0;
  *(undefined1 (*) [16])(piVar6 + 2) = auVar9;
  piVar6[6] = 0;
  *(int **)(param_1[0x49c] + 0x18) = piVar6;
  LOCK();
  *piVar6 = *piVar6 + 1;
  UNLOCK();
  puVar5 = (undefined8 *)FUN_1804d5294();
  *puVar5 = piVar6;
  puVar5[1] = param_1;
  uVar7 = _beginthreadex((void *)0x0,0,FUN_18012e740,puVar5,0,(uint *)(param_1[0x49c] + 0x10));
  *(uintptr_t *)(param_1[0x49c] + 8) = uVar7;
  if (uVar7 == 0) {
    *(uint *)(param_1[0x49c] + 0x10) = 0;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  if (7 < (ulonglong)param_2[3]) {
    pvVar1 = (void *)*param_2;
    _Memory = pvVar1;
    if ((0xfff < param_2[3] * 2 + 2U) &&
       (_Memory = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  param_2[2] = 0;
  param_2[3] = 7;
  *(undefined2 *)param_2 = 0;
  return param_1;
}



// ===== FUN_1801187e0 @ 1801187e0 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined8 FUN_1801187e0(undefined8 param_1)

{
  void *pvVar1;
  DWORD DVar2;
  undefined4 uVar3;
  void *pvVar4;
  char *_Memory;
  WCHAR aWStack_100e8 [32768];
  void *local_e8 [3];
  ulonglong local_d0;
  void *local_c8 [3];
  ulonglong local_b0;
  void *local_a8 [3];
  ulonglong local_90;
  char *local_88;
  undefined8 local_80;
  ulonglong local_70;
  undefined2 local_68;
  undefined6 uStack_66;
  undefined8 local_58;
  ulonglong local_50;
  undefined2 local_48;
  undefined6 uStack_46;
  undefined8 local_38;
  ulonglong local_30;
  LPWSTR local_28;
  undefined8 local_20;
  
  local_20 = 0xfffffffffffffffe;
  memset(aWStack_100e8,0,0x10000);
  DVar2 = GetEnvironmentVariableW(L"LOCALAPPDATA",aWStack_100e8,0x8000);
  if (DVar2 - 1 < 0x7fff) {
    FUN_180120bd0(&local_88,L"controls.cfg");
    FUN_180120bd0(local_e8,L"CubeWorldOmega");
    FUN_180120bd0(local_c8,L"Wollay");
    local_28 = aWStack_100e8;
    FUN_180120ab0(local_a8,&local_28);
    FUN_18011cf20(&local_48,local_a8,local_c8);
    FUN_18011cf20(&local_68,&local_48,local_e8);
    FUN_18011cf20(param_1,&local_68,&local_88);
    if (7 < local_50) {
      pvVar1 = (void *)CONCAT62(uStack_66,local_68);
      pvVar4 = pvVar1;
      if ((0xfff < local_50 * 2 + 2) &&
         (pvVar4 = *(void **)((longlong)pvVar1 + -8),
         0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar4)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar4);
    }
    local_58 = 0;
    local_50 = 7;
    local_68 = 0;
    if (7 < local_30) {
      pvVar1 = (void *)CONCAT62(uStack_46,local_48);
      pvVar4 = pvVar1;
      if ((0xfff < local_30 * 2 + 2) &&
         (pvVar4 = *(void **)((longlong)pvVar1 + -8),
         0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar4)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar4);
    }
    local_38 = 0;
    local_30 = 7;
    local_48 = 0;
    if (7 < local_90) {
      pvVar4 = local_a8[0];
      if ((0xfff < local_90 * 2 + 2) &&
         (pvVar4 = *(void **)((longlong)local_a8[0] + -8),
         0x1f < (ulonglong)((longlong)local_a8[0] + (-8 - (longlong)pvVar4)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar4);
    }
    if (7 < local_b0) {
      pvVar4 = local_c8[0];
      if ((0xfff < local_b0 * 2 + 2) &&
         (pvVar4 = *(void **)((longlong)local_c8[0] + -8),
         0x1f < (ulonglong)((longlong)local_c8[0] + (-8 - (longlong)pvVar4)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar4);
    }
    if (7 < local_d0) {
      pvVar4 = local_e8[0];
      if ((0xfff < local_d0 * 2 + 2) &&
         (pvVar4 = *(void **)((longlong)local_e8[0] + -8),
         0x1f < (ulonglong)((longlong)local_e8[0] + (-8 - (longlong)pvVar4)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar4);
    }
    if (7 < local_70) {
      _Memory = local_88;
      if ((0xfff < local_70 * 2 + 2) &&
         (_Memory = *(char **)(local_88 + -8), (char *)0x1f < local_88 + (-8 - (longlong)_Memory)))
      {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(_Memory);
    }
  }
  else {
    local_88 = "controls.cfg";
    local_80 = 0xc;
    uVar3 = FUN_1804d78a0();
    FUN_180120cf0(param_1,uVar3,&local_88);
  }
  return param_1;
}



// ===== FUN_1801b0900 @ 1801b0900 =====

undefined2 * FUN_1801b0900(undefined2 *param_1)

{
  int iVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [16];
  undefined1 auVar8 [64];
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 local_29 [33];
  
  *param_1 = 0xffff;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)((longlong)param_1 + 0x11) = 0;
  FUN_1801e92d0(param_1 + 0x10);
  *(undefined1 *)(param_1 + 0x21c) = 0;
  auVar7._0_12_ = ZEXT812(0);
  auVar7._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 0x21e) = auVar7;
  *(undefined8 *)(param_1 + 0x226) = 0;
  *(undefined4 *)(param_1 + 0x22a) = 1;
  auVar3._0_12_ = ZEXT812(0);
  auVar3._12_4_ = 0;
  *(undefined1 (*) [32])(param_1 + 0x27c) = ZEXT1632(auVar3);
  *(undefined8 *)(param_1 + 0x28c) = 0;
  *(undefined1 (*) [32])(param_1 + 0x22c) = ZEXT1632(auVar3);
  auVar6 = ZEXT1632(auVar3);
  *(undefined1 (*) [32])(param_1 + 0x23c) = auVar6;
  *(undefined1 (*) [32])(param_1 + 0x24c) = auVar6;
  *(undefined1 (*) [32])(param_1 + 0x25c) = auVar6;
  *(undefined1 (*) [32])(param_1 + 0x261) = auVar6;
  *(undefined1 (*) [16])(param_1 + 0x272) = auVar7;
  param_1[0x290] = 0xffff;
  uVar9 = 0;
  uVar10 = 1;
  *(undefined8 *)(param_1 + 0x292) = 0;
  *(undefined8 *)(param_1 + 0x296) = 1;
  *(undefined8 *)(param_1 + 0x29a) = 0;
  auVar8 = ZEXT1664(auVar7);
  FUN_1801e9740(param_1 + 0x2a0);
  FUN_1801e9b60(param_1 + 0x4420);
  *(undefined8 *)(param_1 + 0x4c58) = 0;
  *(undefined4 *)(param_1 + 0x4c5c) = 0;
  memset(param_1 + 0x4824,0,0x828);
  FUN_1801aebe0(param_1 + 0x4c60);
  param_1[0x107b8] = 0xffff;
  *(undefined4 *)(param_1 + 0x107ba) = 0;
  *(undefined1 *)(param_1 + 0x107bc) = 1;
  *(undefined8 *)(param_1 + 0x107be) = 0;
  *(undefined8 *)((longlong)param_1 + 0x20f81) = 0;
  FUN_1801e92d0(param_1 + 0x107c8);
  *(undefined1 *)(param_1 + 0x109d4) = 0;
  *(undefined1 (*) [16])(param_1 + 0x109d6) = auVar8._0_16_;
  *(undefined8 *)(param_1 + 0x109de) = 0;
  *(undefined4 *)(param_1 + 0x109e2) = 1;
  auVar4._0_12_ = ZEXT812(0);
  auVar4._12_4_ = 0;
  *(undefined1 (*) [32])(param_1 + 0x10a34) = ZEXT1632(auVar4);
  *(undefined8 *)(param_1 + 0x10a44) = 0;
  *(undefined1 (*) [32])(param_1 + 0x109e4) = ZEXT1632(auVar4);
  auVar6 = ZEXT1632(auVar4);
  *(undefined1 (*) [32])(param_1 + 0x109f4) = auVar6;
  *(undefined1 (*) [32])(param_1 + 0x10a04) = auVar6;
  *(undefined1 (*) [32])(param_1 + 0x10a14) = auVar6;
  *(undefined1 (*) [32])(param_1 + 0x10a19) = auVar6;
  *(undefined1 (*) [16])(param_1 + 0x10a2a) = auVar8._0_16_;
  param_1[0x10a48] = 0xffff;
  *(undefined8 *)(param_1 + 0x10a4a) = uVar9;
  *(undefined8 *)(param_1 + 0x10a4e) = uVar10;
  *(undefined8 *)(param_1 + 0x10a52) = 0;
  FUN_1801e9740(param_1 + 0x10a58);
  FUN_1801e9b60(param_1 + 0x14bd8);
  *(undefined8 *)(param_1 + 0x15410) = 0;
  *(undefined4 *)(param_1 + 0x15414) = 0;
  memset(param_1 + 0x14fdc,0,0x828);
  memset(param_1 + 0x15418,0,0xae10);
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_180701e0c) {
    FUN_1804d5384(&DAT_180701e0c);
    if (DAT_180701e0c == -1) {
      DAT_180701e08 = FUN_1801ea160(local_29);
      _Init_thread_footer(&DAT_180701e0c);
    }
  }
  LOCK();
  UNLOCK();
  bVar2 = DAT_180701e08 == 0;
  iVar1 = DAT_180701e08;
  DAT_180701e08 = DAT_180701e08 + 1;
  if (bVar2) {
    LOCK();
    DAT_180701e08 = 2;
    UNLOCK();
    iVar1 = 1;
  }
  *(int *)(param_1 + 0x1ab20) = iVar1;
  auVar5._0_12_ = ZEXT812(0);
  auVar5._12_4_ = 0;
  *(undefined1 (*) [32])(param_1 + 0x1ab22) = ZEXT1632(auVar5);
  *(undefined1 (*) [32])(param_1 + 0x1ab32) = ZEXT1632(auVar5);
  auVar6 = ZEXT1632(auVar5);
  *(undefined1 (*) [32])(param_1 + 0x1ab42) = auVar6;
  *(undefined1 (*) [32])(param_1 + 0x1ab52) = auVar6;
  *(undefined1 (*) [32])(param_1 + 0x1ab62) = auVar6;
  *(undefined1 (*) [32])(param_1 + 0x1ab72) = auVar6;
  auVar6 = ZEXT1632(auVar5);
  *(undefined1 (*) [32])(param_1 + 0x1ab82) = auVar6;
  *(undefined1 (*) [32])(param_1 + 0x1ab92) = auVar6;
  *(undefined1 (*) [32])((longlong)param_1 + 0x3573d) = auVar6;
  *(undefined1 *)((longlong)param_1 + 0x3575d) = 1;
  return param_1;
}



// ===== FUN_180125220 @ 180125220 =====

void * FUN_180125220(void *param_1,longlong *param_2)

{
  void *pvVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  int *piVar6;
  uintptr_t uVar7;
  void *_Memory;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [32];
  undefined1 auVar11 [64];
  undefined1 auVar12 [16];
  
  memset(param_1,0,0x21c20);
  lVar4 = 0xc78;
  do {
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x858) = ZEXT1232(ZEXT812(0));
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x828) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x81a) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x80a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x808) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x800) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x7e8) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x7da) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x7ca) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x7c8) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x7c0) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x7a8) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x79a) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x78a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x788) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x780) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x768) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x75a) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x74a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x748) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x740) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x728) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x71a) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x70a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x708) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x700) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x6e8) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x6da) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x6ca) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x6c8) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x6c0) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x6a8) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x69a) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x68a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x688) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x680) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x65a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x668) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x64a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x648) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x640) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x61a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x628) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x60a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x608) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x600) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x5da) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x5e8) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x5ca) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x5c8) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x5c0) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x5a8) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x59a) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x58a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x588) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x580) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x55a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x568) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x54a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x548) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x540) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x51a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x528) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x50a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x508) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x500) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x4da) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x4e8) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x4ca) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x4c8) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x4c0) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x49a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x4a8) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x48a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x488) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x480) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x45a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x468) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x44a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x448) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x440) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x41a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x428) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x40a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x408) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x400) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x3da) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -1000) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x3ca) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x3c8) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x3c0) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x39a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x3a8) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x38a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x388) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x380) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x35a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x368) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x34a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x348) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x340) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x31a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x328) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x30a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x308) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x300) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x2da) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x2e8) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x2ca) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x2c8) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x2c0) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x29a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x2a8) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x28a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x288) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x280) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x25a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x268) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x24a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x248) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x240) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x21a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x228) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x20a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x208) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x200) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x1da) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x1e8) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x1ca) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x1c8) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x1c0) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x19a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x1a8) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x18a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x188) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x180) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x15a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x168) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x14a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x148) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x140) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x11a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x128) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x10a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x108) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x100) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0xda) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0xe8) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0xca) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -200) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0xc0) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x9a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0xa8) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x8a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x88) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x80) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x5a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x68) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x4a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x48) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x40) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x1a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x28) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -10) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -8) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4) = 0;
    lVar4 = lVar4 + 0x860;
  } while (lVar4 != 0x22478);
  auVar10 = ZEXT1232(ZEXT412(0)) << 0x20;
  *(undefined1 (*) [32])((longlong)param_1 + 0x21c50) = auVar10;
  *(undefined1 (*) [32])((longlong)param_1 + 0x21c20) = auVar10;
  *(undefined1 (*) [32])((longlong)param_1 + 0x21c2c) = ZEXT1232(ZEXT412(0)) << 0x20;
  lVar4 = param_2[1];
  lVar2 = param_2[2];
  lVar3 = param_2[3];
  *(longlong *)((longlong)param_1 + 0x21c50) = *param_2;
  *(longlong *)((longlong)param_1 + 0x21c58) = lVar4;
  *(longlong *)((longlong)param_1 + 0x21c60) = lVar2;
  *(longlong *)((longlong)param_1 + 0x21c68) = lVar3;
  param_2[2] = 0;
  param_2[3] = 7;
  *(undefined2 *)param_2 = 0;
  *(undefined1 *)((longlong)param_1 + 0x21c70) = 1;
  *(undefined4 *)((longlong)param_1 + 0x21c74) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0x21c78) = 0;
  *(undefined8 *)((longlong)param_1 + 0x21c80) = 0;
  *(undefined8 *)((longlong)param_1 + 0x21c88) = 0;
  *(undefined8 *)((longlong)param_1 + 0x21c90) = 0;
  *(undefined2 *)((longlong)param_1 + 0x21c98) = 1;
  *(undefined8 *)((longlong)param_1 + 0x21c9c) = 0xffffffff00000000;
  auVar11 = ZEXT2464(ZEXT1624((undefined1  [16])0x0));
  memset((void *)((longlong)param_1 + 0x21cd0),0,0x13980);
  *(undefined1 (*) [32])((longlong)param_1 + 0x21ca8) = ZEXT1232(ZEXT812(0));
  *(undefined4 *)((longlong)param_1 + 0x21cc8) = 0;
  lVar4 = 0x21ce0;
  auVar8 = ZEXT416(0) << 0x20;
  auVar9 = vpcmpeqd_avx(auVar11._0_16_,auVar11._0_16_);
  do {
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + 0xe) = auVar8;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4) = auVar8;
    *(undefined1 *)((longlong)param_1 + lVar4 + 0x1e) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + 0x20) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + 0x28) = 0;
    *(undefined2 *)((longlong)param_1 + lVar4 + 0x30) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + 0x44) = auVar8;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + 0x50) = auVar8;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + 0xb8) = auVar8;
    *(undefined2 *)((longlong)param_1 + lVar4 + 200) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + 0xdc) = auVar8;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + 0xe8) = auVar8;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + 0x150) = auVar8;
    *(undefined2 *)((longlong)param_1 + lVar4 + 0x160) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + 0x180) = auVar8;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + 0x174) = auVar8;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + 0x1e8) = auVar8;
    *(undefined2 *)((longlong)param_1 + lVar4 + 0x1f8) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + 0x218) = auVar8;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + 0x20c) = auVar8;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + 0x280) = auVar8;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + 0x290) = auVar9;
    *(undefined8 *)((longlong)param_1 + lVar4 + 0x2a0) = 0xffffffffffffffff;
    *(undefined1 *)((longlong)param_1 + lVar4 + 0x2a8) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + 0x338) = 0x3f800000;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + 0x33c) = auVar9;
    *(undefined8 *)((longlong)param_1 + lVar4 + 0x34c) = 0xffffffffffffffff;
    *(undefined1 *)((longlong)param_1 + lVar4 + 0x354) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + 0x3e4) = 0x3f800000;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + 1000) = auVar9;
    *(undefined8 *)((longlong)param_1 + lVar4 + 0x3f8) = 0xffffffffffffffff;
    *(undefined1 *)((longlong)param_1 + lVar4 + 0x400) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + 0x490) = 0x3f800000;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + 0x494) = auVar9;
    *(undefined8 *)((longlong)param_1 + lVar4 + 0x4a4) = 0xffffffffffffffff;
    *(undefined1 *)((longlong)param_1 + lVar4 + 0x4ac) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + 0x53c) = 0x3f800000;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + 0x540) = auVar9;
    *(undefined8 *)((longlong)param_1 + lVar4 + 0x550) = 0xffffffffffffffff;
    *(undefined1 *)((longlong)param_1 + lVar4 + 0x558) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + 0x5e8) = 0x3f800000;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + 0x5ec) = auVar9;
    *(undefined8 *)((longlong)param_1 + lVar4 + 0x5fc) = 0xffffffffffffffff;
    *(undefined1 *)((longlong)param_1 + lVar4 + 0x604) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + 0x694) = 0x3f800000;
    *(undefined8 *)((longlong)param_1 + lVar4 + 0x8f0) = 0;
    *(undefined8 *)((longlong)param_1 + lVar4 + 0x900) = 0;
    lVar4 = lVar4 + 0x980;
  } while (lVar4 != 0x35660);
  memset((void *)((longlong)param_1 + 0x35650),0,0x21800);
  lVar4 = 0x35ea8;
  do {
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x858) = ZEXT1232(ZEXT812(0));
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x828) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x81a) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x80a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x808) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x800) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x7e8) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x7da) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x7ca) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x7c8) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x7c0) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x7a8) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x79a) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x78a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x788) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x780) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x768) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x75a) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x74a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x748) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x740) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x728) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x71a) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x70a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x708) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x700) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x6e8) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x6da) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x6ca) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x6c8) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x6c0) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x6a8) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x69a) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x68a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x688) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x680) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x65a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x668) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x64a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x648) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x640) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x61a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x628) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x60a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x608) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x600) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x5da) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x5e8) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x5ca) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x5c8) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x5c0) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x5a8) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x59a) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x58a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x588) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x580) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x55a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x568) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x54a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x548) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x540) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x51a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x528) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x50a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x508) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x500) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x4da) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x4e8) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x4ca) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x4c8) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x4c0) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x49a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x4a8) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x48a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x488) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x480) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x45a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x468) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x44a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x448) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x440) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x41a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x428) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x40a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x408) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x400) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x3da) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -1000) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x3ca) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x3c8) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x3c0) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x39a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x3a8) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x38a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x388) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x380) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x35a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x368) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x34a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x348) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x340) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x31a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x328) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x30a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x308) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x300) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x2da) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x2e8) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x2ca) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x2c8) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x2c0) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x29a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x2a8) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x28a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x288) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x280) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x25a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x268) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x24a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x248) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x240) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x21a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x228) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x20a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x208) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x200) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x1da) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x1e8) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x1ca) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x1c8) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x1c0) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x19a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x1a8) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x18a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x188) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x180) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x15a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x168) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x14a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x148) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x140) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x11a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x128) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x10a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x108) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x100) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0xda) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0xe8) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0xca) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -200) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0xc0) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x9a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0xa8) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x8a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x88) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x80) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x5a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x68) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x4a) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x48) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x40) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x1a) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar4 + -0x28) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -10) = 1;
    *(undefined8 *)((longlong)param_1 + lVar4 + -8) = 0;
    *(undefined4 *)((longlong)param_1 + lVar4) = 0;
    lVar4 = lVar4 + 0x860;
  } while (lVar4 != 0x576a8);
  auVar12._0_12_ = ZEXT812(0);
  auVar12._12_4_ = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x56e50) = auVar12;
  *(undefined1 (*) [32])((longlong)param_1 + 0x56e68) = ZEXT432(0) << 0x20;
  *(undefined1 (*) [32])((longlong)param_1 + 0x56e88) = ZEXT432(0) << 0x20;
  *(undefined8 *)((longlong)param_1 + 0x56ea8) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x56e60) = 2;
  auVar11 = ZEXT1664(auVar12);
  puVar5 = (undefined8 *)FUN_1804d5294(0x60);
  puVar5[1] = 0x100000001;
  *puVar5 = std::_Ref_count_obj2<std::mutex>::vftable;
  auVar9._0_12_ = ZEXT812(0);
  auVar9._12_4_ = 0;
  *(undefined1 (*) [32])(puVar5 + 2) = ZEXT1632(auVar9);
  *(undefined1 (*) [32])(puVar5 + 6) = ZEXT1632(auVar9);
  puVar5[10] = 0;
  puVar5[0xb] = 0xffffffff;
  *(undefined4 *)(puVar5 + 2) = 2;
  *(undefined8 **)((longlong)param_1 + 0x56eb0) = puVar5 + 2;
  *(undefined8 **)((longlong)param_1 + 0x56eb8) = puVar5;
  auVar10 = ZEXT1632(auVar9);
  *(undefined1 (*) [32])((longlong)param_1 + 0x56ec0) = auVar10;
  *(undefined1 (*) [32])((longlong)param_1 + 0x56ee0) = auVar10;
  *(undefined1 (*) [32])((longlong)param_1 + 0x56eea) = auVar10;
  *(undefined1 (*) [16])((longlong)param_1 + 0x56f0c) = auVar11._0_16_;
  piVar6 = (int *)FUN_1804d5294(0x20);
  piVar6[0] = 1;
  piVar6[1] = 2;
  auVar8._0_12_ = ZEXT812(0);
  auVar8._12_4_ = 0;
  *(undefined1 (*) [16])(piVar6 + 2) = auVar8;
  piVar6[6] = 0;
  *(int **)((longlong)param_1 + 0x56f20) = piVar6;
  LOCK();
  *piVar6 = *piVar6 + 1;
  UNLOCK();
  puVar5 = (undefined8 *)FUN_1804d5294(0x10);
  *puVar5 = piVar6;
  puVar5[1] = param_1;
  uVar7 = _beginthreadex((void *)0x0,0,FUN_18012a430,puVar5,0,(uint *)((longlong)param_1 + 0x56f18))
  ;
  *(uintptr_t *)((longlong)param_1 + 0x56f10) = uVar7;
  if (uVar7 == 0) {
    *(uint *)((longlong)param_1 + 0x56f18) = 0;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  if (7 < (ulonglong)param_2[3]) {
    pvVar1 = (void *)*param_2;
    _Memory = pvVar1;
    if ((0xfff < param_2[3] * 2 + 2U) &&
       (_Memory = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  param_2[2] = 0;
  param_2[3] = 7;
  *(undefined2 *)param_2 = 0;
  return param_1;
}



// ===== FUN_180120cf0 @ 180120cf0 =====

undefined1 (*) [16] FUN_180120cf0(undefined1 (*param_1) [16],undefined4 param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined1 (*pauVar5) [16];
  ulonglong uVar6;
  undefined1 auVar7 [16];
  uint uVar8;
  
  auVar7._0_12_ = ZEXT812(0);
  auVar7._12_4_ = 0;
  *param_1 = auVar7;
  *(undefined8 *)param_1[1] = 0;
  *(undefined8 *)(param_1[1] + 8) = 7;
  uVar3 = param_3[1];
  if (uVar3 == 0) {
    return param_1;
  }
  if (uVar3 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1801204c0(0x16);
  }
  uVar8 = 0;
  uVar3 = __std_fs_convert_narrow_to_wide(param_2,*param_3,uVar3,0,0);
  if (uVar3 >> 0x20 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_180120640();
  }
  uVar6 = (ulonglong)(int)uVar3;
  uVar1 = *(ulonglong *)param_1[1];
  uVar4 = uVar6 - uVar1;
  pauVar5 = param_1;
  if (uVar6 < uVar1 || uVar4 == 0) {
    *(ulonglong *)param_1[1] = uVar6;
    if (7 < *(ulonglong *)(param_1[1] + 8)) {
      pauVar5 = *(undefined1 (**) [16])*param_1;
    }
  }
  else {
    uVar2 = *(ulonglong *)(param_1[1] + 8);
    if (uVar2 - uVar1 < uVar4) {
      FUN_180120e90(param_1,uVar4,uVar1,uVar4,uVar8 & 0xffff0000);
      uVar1 = *(ulonglong *)(param_1[1] + 8);
      goto joined_r0x000180120e38;
    }
    *(ulonglong *)param_1[1] = uVar6;
    if (7 < uVar2) {
      pauVar5 = *(undefined1 (**) [16])*param_1;
    }
    memset(*pauVar5 + uVar1 * 2,0,((longlong)(uVar3 << 0x20) >> 0x1f) + uVar1 * -2);
  }
  *(undefined2 *)(*pauVar5 + uVar6 * 2) = 0;
  uVar1 = *(ulonglong *)(param_1[1] + 8);
joined_r0x000180120e38:
  pauVar5 = param_1;
  if (7 < uVar1) {
    pauVar5 = *(undefined1 (**) [16])*param_1;
  }
  uVar3 = __std_fs_convert_narrow_to_wide
                    (param_2,*param_3,*(undefined4 *)(param_3 + 1),pauVar5,(int)uVar3);
  if (uVar3 >> 0x20 == 0) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_180120640(uVar3 >> 0x20);
}



// ===== FUN_1801459f0 @ 1801459f0 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1801459f0(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  int iVar14;
  longlong lVar15;
  int iVar16;
  int iVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  int iVar25;
  int iVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  ulonglong uVar32;
  int iVar33;
  int iVar34;
  uint uVar35;
  ulonglong uVar36;
  ulonglong uVar37;
  ulonglong uVar38;
  int iVar39;
  int iVar40;
  uint uVar41;
  int iVar42;
  ulonglong uVar43;
  ulonglong uVar44;
  int iVar45;
  int iVar46;
  ulonglong uVar47;
  ulonglong uVar48;
  int iVar49;
  ulonglong uVar50;
  ulonglong uVar51;
  int iVar52;
  uint uVar53;
  ulonglong uVar54;
  ulonglong uVar55;
  uint uVar56;
  int iVar57;
  ulonglong uVar58;
  ulonglong uVar59;
  ulonglong uVar60;
  ulonglong local_e8;
  ulonglong local_e0;
  longlong local_d8;
  uint local_b0;
  
  cVar3 = FUN_180146970(&DAT_1805801dc);
  if (cVar3 != '\0') {
    _DAT_1805c01e4 = 0xc0000000a;
    memset(&DAT_1805c01ec,0,0x400);
    _DAT_1805c05ec = 0x100000000;
    uRam00000001805c05f4 = 0x300000002;
    uRam00000001805c05fc = 0x500000004;
    uRam00000001805c0604 = 0x700000006;
    _DAT_1805c060c = 0x900000008;
    uRam00000001805c0614 = 0xb0000000a;
    uRam00000001805c061c = 0xd0000000c;
    uRam00000001805c0624 = 0xf0000000e;
    _DAT_1805c062c = 0x1100000010;
    uRam00000001805c0634 = 0x1300000012;
    uRam00000001805c063c = 0x1500000014;
    uRam00000001805c0644 = 0x1700000016;
    _DAT_1805c064c = 0x1900000018;
    uRam00000001805c0654 = 0x1b0000001a;
    uRam00000001805c065c = 0x1d0000001c;
    uRam00000001805c0664 = 0x1f0000001e;
    _DAT_1805c066c = 0x2100000020;
    uRam00000001805c0674 = 0x2300000022;
    uRam00000001805c067c = 0x2500000024;
    uRam00000001805c0684 = 0x2700000026;
    _DAT_1805c068c = 0x2900000028;
    uRam00000001805c0694 = 0x2b0000002a;
    uRam00000001805c069c = 0x2d0000002c;
    uRam00000001805c06a4 = 0x2f0000002e;
    _DAT_1805c06ac = 0x3100000030;
    uRam00000001805c06b4 = 0x3300000032;
    uRam00000001805c06bc = 0x3500000034;
    uRam00000001805c06c4 = 0x3700000036;
    _DAT_1805c06cc = 0x3900000038;
    uRam00000001805c06d4 = 0x3b0000003a;
    uRam00000001805c06dc = 0x3d0000003c;
    uRam00000001805c06e4 = 0x3f0000003e;
    _DAT_1805c06ec = 0x4100000040;
    uRam00000001805c06f4 = 0x4300000042;
    uRam00000001805c06fc = 0x4500000044;
    uRam00000001805c0704 = 0x4700000046;
    _DAT_1805c070c = 0x4900000048;
    uRam00000001805c0714 = 0x4b0000004a;
    uRam00000001805c071c = 0x4d0000004c;
    uRam00000001805c0724 = 0x4f0000004e;
    _DAT_1805c072c = 0x5100000050;
    _DAT_1805c0734 = 0x5300000052;
    uRam00000001805c073c = 0x5500000054;
    uRam00000001805c0744 = 0x5700000056;
    _DAT_1805c074c = 0x5900000058;
    uRam00000001805c0754 = 0x5b0000005a;
    uRam00000001805c075c = 0x5d0000005c;
    uRam00000001805c0764 = 0x5f0000005e;
    _DAT_1805c076c = 0x6100000060;
    uRam00000001805c0774 = 0x6300000062;
    uRam00000001805c077c = 0x6500000064;
    uRam00000001805c0784 = 0x6700000066;
    _DAT_1805c078c = 0x6900000068;
    uRam00000001805c0794 = 0x6b0000006a;
    uRam00000001805c079c = 0x6d0000006c;
    uRam00000001805c07a4 = 0x6f0000006e;
    _DAT_1805c07ac = 0x7100000070;
    uRam00000001805c07b4 = 0x7300000072;
    uRam00000001805c07bc = 0x7500000074;
    uRam00000001805c07c4 = 0x7700000076;
    _DAT_1805c07cc = 0x7900000078;
    uRam00000001805c07d4 = 0x7b0000007a;
    uRam00000001805c07dc = 0x7d0000007c;
    uRam00000001805c07e4 = 0x7f0000007e;
    _DAT_1805c07ec = 0x8100000080;
    uRam00000001805c07f4 = 0x8300000082;
    uRam00000001805c07fc = 0x8500000084;
    uRam00000001805c0804 = 0x8700000086;
    _DAT_1805c080c = 0x8900000088;
    uRam00000001805c0814 = 0x8b0000008a;
    uRam00000001805c081c = 0x8d0000008c;
    uRam00000001805c0824 = 0x8f0000008e;
    _DAT_1805c082c = 0x9100000090;
    uRam00000001805c0834 = 0x9300000092;
    uRam00000001805c083c = 0x9500000094;
    uRam00000001805c0844 = 0x9700000096;
    _DAT_1805c084c = 0x9900000098;
    uRam00000001805c0854 = 0x9b0000009a;
    uRam00000001805c085c = 0x9d0000009c;
    uRam00000001805c0864 = 0x9f0000009e;
    _DAT_1805c086c = 0xa1000000a0;
    uRam00000001805c0874 = 0xa3000000a2;
    uRam00000001805c087c = 0xa5000000a4;
    uRam00000001805c0884 = 0xa7000000a6;
    _DAT_1805c088c = 0xa9000000a8;
    uRam00000001805c0894 = 0xab000000aa;
    uRam00000001805c089c = 0xad000000ac;
    uRam00000001805c08a4 = 0xaf000000ae;
    _DAT_1805c08ac = 0xb1000000b0;
    uRam00000001805c08b4 = 0xb3000000b2;
    uRam00000001805c08bc = 0xb5000000b4;
    uRam00000001805c08c4 = 0xb7000000b6;
    _DAT_1805c08cc = 0xb9000000b8;
    uRam00000001805c08d4 = 0xbb000000ba;
    uRam00000001805c08dc = 0xbd000000bc;
    uRam00000001805c08e4 = 0xbf000000be;
    _DAT_1805c08ec = 0xc1000000c0;
    uRam00000001805c08f4 = 0xc3000000c2;
    uRam00000001805c08fc = 0xc5000000c4;
    uRam00000001805c0904 = 0xc7000000c6;
    _DAT_1805c090c = 0xc9000000c8;
    uRam00000001805c0914 = 0xcb000000ca;
    uRam00000001805c091c = 0xcd000000cc;
    uRam00000001805c0924 = 0xcf000000ce;
    _DAT_1805c092c = 0xd1000000d0;
    uRam00000001805c0934 = 0xd3000000d2;
    uRam00000001805c093c = 0xd5000000d4;
    uRam00000001805c0944 = 0xd7000000d6;
    _DAT_1805c094c = 0xd9000000d8;
    uRam00000001805c0954 = 0xdb000000da;
    uRam00000001805c095c = 0xdd000000dc;
    uRam00000001805c0964 = 0xdf000000de;
    _DAT_1805c096c = 0xe1000000e0;
    uRam00000001805c0974 = 0xe3000000e2;
    uRam00000001805c097c = 0xe5000000e4;
    uRam00000001805c0984 = 0xe7000000e6;
    _DAT_1805c098c = 0xe9000000e8;
    uRam00000001805c0994 = 0xeb000000ea;
    uRam00000001805c099c = 0xed000000ec;
    uRam00000001805c09a4 = 0xef000000ee;
    _DAT_1805c09ac = 0xf1000000f0;
    uRam00000001805c09b4 = 0xf3000000f2;
    uRam00000001805c09bc = 0xf5000000f4;
    uRam00000001805c09c4 = 0xf7000000f6;
    _DAT_1805c09cc = 0xf9000000f8;
    uRam00000001805c09d4 = 0xfb000000fa;
    uRam00000001805c09dc = 0xfd000000fc;
    uRam00000001805c09e4 = 0xff000000fe;
    if ((0xb < DAT_1805c01e0) && (uVar36 = (ulonglong)DAT_1805c01dc, 9 < uVar36)) {
      local_b0 = DAT_1805c01e0 / 0xc;
      uVar58 = uVar36 / 10;
      uVar59 = (ulonglong)(DAT_1805c01dc * 5);
      uVar43 = (ulonglong)(DAT_1805c01dc * 0xb);
      uVar18 = (ulonglong)(DAT_1805c01dc * 4);
      uVar10 = (ulonglong)(DAT_1805c01dc * 0xc);
      uVar27 = (ulonglong)(DAT_1805c01dc * 2);
      uVar37 = (ulonglong)(DAT_1805c01dc * 10);
      uVar12 = (ulonglong)(DAT_1805c01dc * 9);
      uVar54 = (ulonglong)(DAT_1805c01dc * 8);
      uVar47 = (ulonglong)(DAT_1805c01dc * 7);
      uVar50 = (ulonglong)(DAT_1805c01dc * 6);
      uVar23 = (ulonglong)(DAT_1805c01dc * 3);
      lVar11 = 0;
      uVar31 = 0;
      uVar41 = 0;
      do {
        uVar32 = (ulonglong)uVar31;
        if (uVar31 < 0x101) {
          uVar31 = 0x100;
        }
        uVar6 = 0;
        uVar13 = uVar12;
        uVar19 = uVar18;
        uVar24 = uVar23;
        uVar28 = uVar27;
        uVar38 = uVar37;
        uVar44 = uVar43;
        uVar48 = uVar47;
        uVar51 = uVar50;
        uVar55 = uVar54;
        uVar60 = uVar59;
        local_e0 = uVar36;
        local_d8 = lVar11;
        do {
          if (0xff < uVar32) goto LAB_1801465a5;
          lVar15 = -10;
          do {
            iVar5 = (int)lVar15;
            if ((&DAT_1805801df)[(ulonglong)((int)local_d8 + iVar5 + 10) * 4] != '\0') {
              uVar30 = iVar5 + 10U;
              if (iVar5 + 10U < *(uint *)(&DAT_1805c01ec + uVar32 * 4)) {
                uVar30 = *(uint *)(&DAT_1805c01ec + uVar32 * 4);
              }
              *(uint *)(&DAT_1805c01ec + uVar32 * 4) = uVar30;
            }
            if ((&DAT_1805801df)[(ulonglong)((int)local_e0 + iVar5 + 10) * 4] != '\0') {
              uVar30 = iVar5 + 10U;
              if (iVar5 + 10U < *(uint *)(&DAT_1805c01ec + uVar32 * 4)) {
                uVar30 = *(uint *)(&DAT_1805c01ec + uVar32 * 4);
              }
              *(uint *)(&DAT_1805c01ec + uVar32 * 4) = uVar30;
            }
            if ((&DAT_1805801df)[(ulonglong)((int)uVar28 + iVar5 + 10) * 4] != '\0') {
              uVar30 = iVar5 + 10U;
              if (iVar5 + 10U < *(uint *)(&DAT_1805c01ec + uVar32 * 4)) {
                uVar30 = *(uint *)(&DAT_1805c01ec + uVar32 * 4);
              }
              *(uint *)(&DAT_1805c01ec + uVar32 * 4) = uVar30;
            }
            if ((&DAT_1805801df)[(ulonglong)(iVar5 + (int)uVar24 + 10) * 4] != '\0') {
              uVar30 = iVar5 + 10U;
              if (iVar5 + 10U < *(uint *)(&DAT_1805c01ec + uVar32 * 4)) {
                uVar30 = *(uint *)(&DAT_1805c01ec + uVar32 * 4);
              }
              *(uint *)(&DAT_1805c01ec + uVar32 * 4) = uVar30;
            }
            if ((&DAT_1805801df)[(ulonglong)((int)uVar19 + iVar5 + 10) * 4] != '\0') {
              uVar30 = iVar5 + 10U;
              if (iVar5 + 10U < *(uint *)(&DAT_1805c01ec + uVar32 * 4)) {
                uVar30 = *(uint *)(&DAT_1805c01ec + uVar32 * 4);
              }
              *(uint *)(&DAT_1805c01ec + uVar32 * 4) = uVar30;
            }
            if ((&DAT_1805801df)[(ulonglong)((int)uVar60 + iVar5 + 10) * 4] != '\0') {
              uVar30 = iVar5 + 10U;
              if (iVar5 + 10U < *(uint *)(&DAT_1805c01ec + uVar32 * 4)) {
                uVar30 = *(uint *)(&DAT_1805c01ec + uVar32 * 4);
              }
              *(uint *)(&DAT_1805c01ec + uVar32 * 4) = uVar30;
            }
            if ((&DAT_1805801df)[(ulonglong)(iVar5 + (int)uVar51 + 10) * 4] != '\0') {
              uVar30 = iVar5 + 10U;
              if (iVar5 + 10U < *(uint *)(&DAT_1805c01ec + uVar32 * 4)) {
                uVar30 = *(uint *)(&DAT_1805c01ec + uVar32 * 4);
              }
              *(uint *)(&DAT_1805c01ec + uVar32 * 4) = uVar30;
            }
            if ((&DAT_1805801df)[(ulonglong)((int)uVar48 + iVar5 + 10) * 4] != '\0') {
              uVar30 = iVar5 + 10U;
              if (iVar5 + 10U < *(uint *)(&DAT_1805c01ec + uVar32 * 4)) {
                uVar30 = *(uint *)(&DAT_1805c01ec + uVar32 * 4);
              }
              *(uint *)(&DAT_1805c01ec + uVar32 * 4) = uVar30;
            }
            if ((&DAT_1805801df)[(ulonglong)((int)uVar55 + iVar5 + 10) * 4] != '\0') {
              uVar30 = iVar5 + 10U;
              if (iVar5 + 10U < *(uint *)(&DAT_1805c01ec + uVar32 * 4)) {
                uVar30 = *(uint *)(&DAT_1805c01ec + uVar32 * 4);
              }
              *(uint *)(&DAT_1805c01ec + uVar32 * 4) = uVar30;
            }
            if ((&DAT_1805801df)[(ulonglong)((int)uVar13 + iVar5 + 10) * 4] != '\0') {
              uVar30 = iVar5 + 10U;
              if (iVar5 + 10U < *(uint *)(&DAT_1805c01ec + uVar32 * 4)) {
                uVar30 = *(uint *)(&DAT_1805c01ec + uVar32 * 4);
              }
              *(uint *)(&DAT_1805c01ec + uVar32 * 4) = uVar30;
            }
            if ((&DAT_1805801df)[(ulonglong)((int)uVar38 + iVar5 + 10) * 4] != '\0') {
              uVar30 = iVar5 + 10U;
              if (iVar5 + 10U < *(uint *)(&DAT_1805c01ec + uVar32 * 4)) {
                uVar30 = *(uint *)(&DAT_1805c01ec + uVar32 * 4);
              }
              *(uint *)(&DAT_1805c01ec + uVar32 * 4) = uVar30;
            }
            if ((&DAT_1805801df)[(ulonglong)((int)uVar44 + iVar5 + 10) * 4] != '\0') {
              uVar30 = iVar5 + 10U;
              if (iVar5 + 10U < *(uint *)(&DAT_1805c01ec + uVar32 * 4)) {
                uVar30 = *(uint *)(&DAT_1805c01ec + uVar32 * 4);
              }
              *(uint *)(&DAT_1805c01ec + uVar32 * 4) = uVar30;
            }
            lVar15 = lVar15 + 1;
          } while (lVar15 != 0);
          if (*(int *)(&DAT_1805c01ec + uVar32 * 4) == 0) {
            *(undefined4 *)(&DAT_1805c01ec + uVar32 * 4) = 5;
          }
          uVar32 = uVar32 + 1;
          uVar6 = uVar6 + 1;
          uVar44 = uVar44 + 10;
          uVar38 = uVar38 + 10;
          uVar13 = uVar13 + 10;
          uVar55 = uVar55 + 10;
          uVar48 = uVar48 + 10;
          uVar51 = uVar51 + 10;
          uVar60 = uVar60 + 10;
          uVar19 = uVar19 + 10;
          uVar24 = uVar24 + 10;
          uVar28 = uVar28 + 10;
          local_e0 = local_e0 + 10;
          local_d8 = local_d8 + 10;
        } while (uVar6 != uVar58);
        uVar31 = (uint)uVar32;
LAB_1801465a5:
        uVar41 = uVar41 + 1;
        uVar43 = uVar43 + uVar10;
        uVar37 = uVar37 + uVar10;
        uVar12 = uVar12 + uVar10;
        uVar54 = uVar54 + uVar10;
        uVar47 = uVar47 + uVar10;
        uVar50 = uVar50 + uVar10;
        uVar59 = uVar59 + uVar10;
        uVar18 = uVar18 + uVar10;
        uVar23 = uVar23 + uVar10;
        uVar27 = uVar27 + uVar10;
        uVar36 = uVar36 + uVar10;
        lVar11 = lVar11 + uVar10;
      } while (uVar41 != local_b0);
    }
  }
  cVar3 = FUN_180146970(&DAT_1805c09ec);
  if (cVar3 == '\0') {
    uVar30 = DAT_1806009f4;
    uVar7 = DAT_1806009f8;
    uVar41 = DAT_1806009f0;
    uVar31 = DAT_1806009ec;
  }
  else {
    _DAT_1806009f4 = 0xc00000008;
    memset(&DAT_1806009fc,0,0x400);
    uVar41 = DAT_1806009f0;
    uVar31 = DAT_1806009ec;
    _DAT_180600dfc = 0x100000000;
    uRam0000000180600e04 = 0x300000002;
    uRam0000000180600e0c = 0x500000004;
    uRam0000000180600e14 = 0x700000006;
    _DAT_180600e1c = 0x900000008;
    uRam0000000180600e24 = 0xb0000000a;
    uRam0000000180600e2c = 0xd0000000c;
    uRam0000000180600e34 = 0xf0000000e;
    _DAT_180600e3c = 0x1100000010;
    uRam0000000180600e44 = 0x1300000012;
    uRam0000000180600e4c = 0x1500000014;
    uRam0000000180600e54 = 0x1700000016;
    _DAT_180600e5c = 0x1900000018;
    uRam0000000180600e64 = 0x1b0000001a;
    uRam0000000180600e6c = 0x1d0000001c;
    uRam0000000180600e74 = 0x1f0000001e;
    _DAT_180600e7c = 0x2100000020;
    uRam0000000180600e84 = 0x2300000022;
    uRam0000000180600e8c = 0x2500000024;
    uRam0000000180600e94 = 0x2700000026;
    _DAT_180600e9c = 0x2900000028;
    uRam0000000180600ea4 = 0x2b0000002a;
    uRam0000000180600eac = 0x2d0000002c;
    uRam0000000180600eb4 = 0x2f0000002e;
    _DAT_180600ebc = 0x3100000030;
    uRam0000000180600ec4 = 0x3300000032;
    uRam0000000180600ecc = 0x3500000034;
    uRam0000000180600ed4 = 0x3700000036;
    _DAT_180600edc = 0x3900000038;
    uRam0000000180600ee4 = 0x3b0000003a;
    uRam0000000180600eec = 0x3d0000003c;
    uRam0000000180600ef4 = 0x3f0000003e;
    _DAT_180600efc = 0x4100000040;
    uRam0000000180600f04 = 0x4300000042;
    uRam0000000180600f0c = 0x4500000044;
    uRam0000000180600f14 = 0x4700000046;
    _DAT_180600f1c = 0x4900000048;
    uRam0000000180600f24 = 0x4b0000004a;
    _DAT_180600f2c = 0x4d0000004c;
    uRam0000000180600f34 = 0x4f0000004e;
    _DAT_180600f3c = 0x5100000050;
    _DAT_180600f44 = 0x5300000052;
    uRam0000000180600f4c = 0x5500000054;
    uRam0000000180600f54 = 0x5700000056;
    _DAT_180600f5c = 0x5900000058;
    uRam0000000180600f64 = 0x5b0000005a;
    uRam0000000180600f6c = 0x5d0000005c;
    uRam0000000180600f74 = 0x5f0000005e;
    _DAT_180600f7c = 0x6100000060;
    uRam0000000180600f84 = 0x6300000062;
    uRam0000000180600f8c = 0x6500000064;
    uRam0000000180600f94 = 0x6700000066;
    _DAT_180600f9c = 0x6900000068;
    uRam0000000180600fa4 = 0x6b0000006a;
    uRam0000000180600fac = 0x6d0000006c;
    uRam0000000180600fb4 = 0x6f0000006e;
    _DAT_180600fbc = 0x7100000070;
    uRam0000000180600fc4 = 0x7300000072;
    uRam0000000180600fcc = 0x7500000074;
    uRam0000000180600fd4 = 0x7700000076;
    _DAT_180600fdc = 0x7900000078;
    uRam0000000180600fe4 = 0x7b0000007a;
    uRam0000000180600fec = 0x7d0000007c;
    uRam0000000180600ff4 = 0x7f0000007e;
    _DAT_180600ffc = 0x8100000080;
    _DAT_180601004 = 0x8300000082;
    uRam000000018060100c = 0x8500000084;
    uRam0000000180601014 = 0x8700000086;
    _DAT_18060101c = 0x8900000088;
    uRam0000000180601024 = 0x8b0000008a;
    uRam000000018060102c = 0x8d0000008c;
    uRam0000000180601034 = 0x8f0000008e;
    _DAT_18060103c = 0x9100000090;
    uRam0000000180601044 = 0x9300000092;
    uRam000000018060104c = 0x9500000094;
    uRam0000000180601054 = 0x9700000096;
    _DAT_18060105c = 0x9900000098;
    uRam0000000180601064 = 0x9b0000009a;
    uRam000000018060106c = 0x9d0000009c;
    uRam0000000180601074 = 0x9f0000009e;
    _DAT_18060107c = 0xa1000000a0;
    uRam0000000180601084 = 0xa3000000a2;
    uRam000000018060108c = 0xa5000000a4;
    uRam0000000180601094 = 0xa7000000a6;
    _DAT_18060109c = 0xa9000000a8;
    uRam00000001806010a4 = 0xab000000aa;
    uRam00000001806010ac = 0xad000000ac;
    uRam00000001806010b4 = 0xaf000000ae;
    _DAT_1806010bc = 0xb1000000b0;
    uRam00000001806010c4 = 0xb3000000b2;
    uRam00000001806010cc = 0xb5000000b4;
    uRam00000001806010d4 = 0xb7000000b6;
    _DAT_1806010dc = 0xb9000000b8;
    uRam00000001806010e4 = 0xbb000000ba;
    uRam00000001806010ec = 0xbd000000bc;
    uRam00000001806010f4 = 0xbf000000be;
    _DAT_1806010fc = 0xc1000000c0;
    uRam0000000180601104 = 0xc3000000c2;
    uRam000000018060110c = 0xc5000000c4;
    uRam0000000180601114 = 0xc7000000c6;
    _DAT_18060111c = 0xc9000000c8;
    uRam0000000180601124 = 0xcb000000ca;
    uRam000000018060112c = 0xcd000000cc;
    uRam0000000180601134 = 0xcf000000ce;
    _DAT_18060113c = 0xd1000000d0;
    uRam0000000180601144 = 0xd3000000d2;
    uRam000000018060114c = 0xd5000000d4;
    uRam0000000180601154 = 0xd7000000d6;
    _DAT_18060115c = 0xd9000000d8;
    uRam0000000180601164 = 0xdb000000da;
    uRam000000018060116c = 0xdd000000dc;
    uRam0000000180601174 = 0xdf000000de;
    _DAT_18060117c = 0xe1000000e0;
    uRam0000000180601184 = 0xe3000000e2;
    uRam000000018060118c = 0xe5000000e4;
    uRam0000000180601194 = 0xe7000000e6;
    _DAT_18060119c = 0xe9000000e8;
    uRam00000001806011a4 = 0xeb000000ea;
    uRam00000001806011ac = 0xed000000ec;
    uRam00000001806011b4 = 0xef000000ee;
    _DAT_1806011bc = 0xf1000000f0;
    uRam00000001806011c4 = 0xf3000000f2;
    uRam00000001806011cc = 0xf5000000f4;
    uRam00000001806011d4 = 0xf7000000f6;
    _DAT_1806011dc = 0xf9000000f8;
    uRam00000001806011e4 = 0xfb000000fa;
    uRam00000001806011ec = 0xfd000000fc;
    uRam00000001806011f4 = 0xff000000fe;
    uVar30 = 8;
    uVar7 = 0xc;
    if (7 < DAT_1806009ec && 0xb < DAT_1806009f0) {
      local_e8 = 0;
      local_b0 = DAT_1806009f0 / 0xc;
      uVar7 = DAT_1806009ec >> 3;
      iVar5 = DAT_1806009ec * 5;
      iVar33 = DAT_1806009ec * 0xb;
      iVar8 = DAT_1806009ec * 4;
      iVar1 = DAT_1806009ec * 0xc;
      iVar39 = DAT_1806009ec * 2;
      iVar57 = DAT_1806009ec * 10;
      iVar46 = DAT_1806009ec * 9;
      iVar16 = DAT_1806009ec * 8;
      iVar20 = DAT_1806009ec * 7;
      iVar52 = DAT_1806009ec * 6;
      iVar49 = DAT_1806009ec * 3;
      iVar25 = 0;
      uVar56 = 0;
      uVar30 = DAT_1806009ec;
      do {
        uVar58 = local_e8 & 0xffffffff;
        uVar36 = local_e8 & 0xffffffff;
        if ((uint)local_e8 < 0x101) {
          uVar36 = 0x100;
        }
        uVar10 = 0;
        uVar35 = uVar30;
        iVar2 = iVar25;
        iVar14 = iVar39;
        iVar40 = iVar49;
        iVar26 = iVar8;
        iVar29 = iVar5;
        iVar4 = iVar52;
        iVar21 = iVar20;
        iVar17 = iVar16;
        iVar45 = iVar46;
        iVar42 = iVar57;
        iVar34 = iVar33;
        do {
          local_e8 = uVar36;
          if (0xff < uVar58) break;
          lVar11 = -8;
          do {
            iVar9 = (int)lVar11;
            if ((&DAT_1805c09ef)[(ulonglong)(iVar2 + iVar9 + 8) * 4] != '\0') {
              uVar53 = iVar9 + 8U;
              if (iVar9 + 8U < *(uint *)(&DAT_1806009fc + uVar58 * 4)) {
                uVar53 = *(uint *)(&DAT_1806009fc + uVar58 * 4);
              }
              *(uint *)(&DAT_1806009fc + uVar58 * 4) = uVar53;
            }
            if ((&DAT_1805c09ef)[(ulonglong)(uVar35 + iVar9 + 8) * 4] != '\0') {
              uVar53 = iVar9 + 8U;
              if (iVar9 + 8U < *(uint *)(&DAT_1806009fc + uVar58 * 4)) {
                uVar53 = *(uint *)(&DAT_1806009fc + uVar58 * 4);
              }
              *(uint *)(&DAT_1806009fc + uVar58 * 4) = uVar53;
            }
            if ((&DAT_1805c09ef)[(ulonglong)(iVar14 + iVar9 + 8) * 4] != '\0') {
              uVar53 = iVar9 + 8U;
              if (iVar9 + 8U < *(uint *)(&DAT_1806009fc + uVar58 * 4)) {
                uVar53 = *(uint *)(&DAT_1806009fc + uVar58 * 4);
              }
              *(uint *)(&DAT_1806009fc + uVar58 * 4) = uVar53;
            }
            if ((&DAT_1805c09ef)[(ulonglong)(iVar40 + iVar9 + 8) * 4] != '\0') {
              uVar53 = iVar9 + 8U;
              if (iVar9 + 8U < *(uint *)(&DAT_1806009fc + uVar58 * 4)) {
                uVar53 = *(uint *)(&DAT_1806009fc + uVar58 * 4);
              }
              *(uint *)(&DAT_1806009fc + uVar58 * 4) = uVar53;
            }
            if ((&DAT_1805c09ef)[(ulonglong)(iVar26 + iVar9 + 8) * 4] != '\0') {
              uVar53 = iVar9 + 8U;
              if (iVar9 + 8U < *(uint *)(&DAT_1806009fc + uVar58 * 4)) {
                uVar53 = *(uint *)(&DAT_1806009fc + uVar58 * 4);
              }
              *(uint *)(&DAT_1806009fc + uVar58 * 4) = uVar53;
            }
            if ((&DAT_1805c09ef)[(ulonglong)(iVar29 + iVar9 + 8) * 4] != '\0') {
              uVar53 = iVar9 + 8U;
              if (iVar9 + 8U < *(uint *)(&DAT_1806009fc + uVar58 * 4)) {
                uVar53 = *(uint *)(&DAT_1806009fc + uVar58 * 4);
              }
              *(uint *)(&DAT_1806009fc + uVar58 * 4) = uVar53;
            }
            if ((&DAT_1805c09ef)[(ulonglong)(iVar4 + iVar9 + 8) * 4] != '\0') {
              uVar53 = iVar9 + 8U;
              if (iVar9 + 8U < *(uint *)(&DAT_1806009fc + uVar58 * 4)) {
                uVar53 = *(uint *)(&DAT_1806009fc + uVar58 * 4);
              }
              *(uint *)(&DAT_1806009fc + uVar58 * 4) = uVar53;
            }
            if ((&DAT_1805c09ef)[(ulonglong)(iVar9 + iVar21 + 8) * 4] != '\0') {
              uVar53 = iVar9 + 8U;
              if (iVar9 + 8U < *(uint *)(&DAT_1806009fc + uVar58 * 4)) {
                uVar53 = *(uint *)(&DAT_1806009fc + uVar58 * 4);
              }
              *(uint *)(&DAT_1806009fc + uVar58 * 4) = uVar53;
            }
            if ((&DAT_1805c09ef)[(ulonglong)(iVar17 + iVar9 + 8) * 4] != '\0') {
              uVar53 = iVar9 + 8U;
              if (iVar9 + 8U < *(uint *)(&DAT_1806009fc + uVar58 * 4)) {
                uVar53 = *(uint *)(&DAT_1806009fc + uVar58 * 4);
              }
              *(uint *)(&DAT_1806009fc + uVar58 * 4) = uVar53;
            }
            if ((&DAT_1805c09ef)[(ulonglong)(iVar45 + iVar9 + 8) * 4] != '\0') {
              uVar53 = iVar9 + 8U;
              if (iVar9 + 8U < *(uint *)(&DAT_1806009fc + uVar58 * 4)) {
                uVar53 = *(uint *)(&DAT_1806009fc + uVar58 * 4);
              }
              *(uint *)(&DAT_1806009fc + uVar58 * 4) = uVar53;
            }
            if ((&DAT_1805c09ef)[(ulonglong)(iVar42 + iVar9 + 8) * 4] != '\0') {
              uVar53 = iVar9 + 8U;
              if (iVar9 + 8U < *(uint *)(&DAT_1806009fc + uVar58 * 4)) {
                uVar53 = *(uint *)(&DAT_1806009fc + uVar58 * 4);
              }
              *(uint *)(&DAT_1806009fc + uVar58 * 4) = uVar53;
            }
            if ((&DAT_1805c09ef)[(ulonglong)(iVar34 + iVar9 + 8) * 4] != '\0') {
              uVar53 = iVar9 + 8U;
              if (iVar9 + 8U < *(uint *)(&DAT_1806009fc + uVar58 * 4)) {
                uVar53 = *(uint *)(&DAT_1806009fc + uVar58 * 4);
              }
              *(uint *)(&DAT_1806009fc + uVar58 * 4) = uVar53;
            }
            lVar11 = lVar11 + 1;
          } while (lVar11 != 0);
          if (*(int *)(&DAT_1806009fc + uVar58 * 4) == 0) {
            *(undefined4 *)(&DAT_1806009fc + uVar58 * 4) = 4;
          }
          uVar58 = uVar58 + 1;
          uVar10 = uVar10 + 1;
          iVar34 = iVar34 + 8;
          iVar42 = iVar42 + 8;
          iVar45 = iVar45 + 8;
          iVar17 = iVar17 + 8;
          iVar21 = iVar21 + 8;
          iVar4 = iVar4 + 8;
          iVar29 = iVar29 + 8;
          iVar26 = iVar26 + 8;
          iVar40 = iVar40 + 8;
          iVar14 = iVar14 + 8;
          uVar35 = uVar35 + 8;
          iVar2 = iVar2 + 8;
          local_e8 = uVar58;
        } while (uVar10 != uVar7);
        uVar56 = uVar56 + 1;
        iVar33 = iVar33 + iVar1;
        iVar57 = iVar57 + iVar1;
        iVar46 = iVar46 + iVar1;
        iVar16 = iVar16 + iVar1;
        iVar20 = iVar20 + iVar1;
        iVar52 = iVar52 + iVar1;
        iVar5 = iVar5 + iVar1;
        iVar8 = iVar8 + iVar1;
        iVar49 = iVar49 + iVar1;
        iVar39 = iVar39 + iVar1;
        uVar30 = uVar30 + iVar1;
        iVar25 = iVar25 + iVar1;
      } while (uVar56 != local_b0);
      uVar30 = 8;
      uVar7 = 0xc;
    }
  }
  if ((uVar41 != 0 && uVar31 != 0) && (uVar7 != 0 && uVar30 != 0)) {
    uVar36 = 0;
    do {
      uVar56 = (uVar41 / uVar7 - 1) * (uVar31 / uVar30) + (int)uVar36;
      if (uVar56 < (uVar41 / uVar7) * (uVar31 / uVar30)) {
        *(uint *)(&DAT_180600dfc + (uVar36 | 0x80) * 4) = uVar56;
        uVar53 = 0;
        iVar5 = ((uVar56 * uVar30) / uVar31) * uVar7;
        uVar35 = 0;
        do {
          iVar57 = uVar53 + (uVar56 * uVar30) % uVar31;
          if (uVar7 == 1) {
            iVar46 = 0;
            uVar22 = uVar35;
LAB_1801464f5:
            uVar35 = uVar53;
            if (uVar53 < uVar22) {
              uVar35 = uVar22;
            }
            if ((&DAT_1805c09ef)[(ulonglong)(iVar57 + (iVar46 + iVar5) * uVar31) * 4] == '\0') {
              uVar35 = uVar22;
            }
          }
          else {
            lVar11 = 0;
            iVar46 = 0;
            do {
              uVar22 = uVar35;
              if (uVar35 <= uVar53) {
                uVar22 = uVar53;
              }
              if ((&DAT_1805c09ef)[(ulonglong)((iVar5 + iVar46) * uVar31 + iVar57) * 4] == '\0') {
                uVar22 = uVar35;
              }
              uVar35 = uVar22;
              if (uVar22 <= uVar53) {
                uVar35 = uVar53;
              }
              if ((&DAT_1805c09ef)[(ulonglong)((iVar5 + iVar46 + 1) * uVar31 + iVar57) * 4] == '\0')
              {
                uVar35 = uVar22;
              }
              iVar46 = iVar46 + 2;
              lVar11 = lVar11 + -2;
            } while (-lVar11 != (ulonglong)(uVar7 & 0xfffffffe));
            iVar46 = -(int)lVar11;
            uVar22 = uVar35;
            if ((uVar7 & 1) != 0) goto LAB_1801464f5;
          }
          uVar53 = uVar53 + 1;
        } while (uVar53 != uVar30);
        if (uVar35 == 0) {
          uVar35 = uVar30 >> 1;
        }
        *(uint *)(&DAT_1806009fc + (uVar36 | 0x80) * 4) = uVar35;
      }
      uVar36 = uVar36 + 1;
    } while (uVar36 != 0x12);
  }
  return;
}



// ===== FUN_18020c9e0 @ 18020c9e0 =====

undefined4 * FUN_18020c9e0(undefined4 *param_1,undefined8 *param_2,longlong *param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *_ArgList;
  uintptr_t uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  
  auVar6._0_12_ = ZEXT812(0);
  auVar6._12_4_ = 0;
  *(undefined1 (*) [32])(param_1 + 10) = ZEXT1632(auVar6);
  *(undefined1 (*) [32])(param_1 + 2) = ZEXT1632(auVar6);
  param_1[0x12] = 0xffffffff;
  *param_1 = 2;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  auVar7 = ZEXT1632(auVar6);
  *(undefined1 (*) [32])(param_1 + 0x13) = auVar7;
  *(undefined1 (*) [32])(param_1 + 0x1b) = auVar7;
  *(undefined1 (*) [32])(param_1 + 0x1e) = auVar7;
  plVar1 = (longlong *)param_3[7];
  if (plVar1 != (longlong *)0x0) {
    if (plVar1 == param_3) {
      uVar4 = (**(code **)(*plVar1 + 8))(plVar1,param_1 + 0x32);
      *(undefined8 *)(param_1 + 0x40) = uVar4;
      plVar1 = (longlong *)param_3[7];
      if (plVar1 == (longlong *)0x0) goto LAB_18020ca91;
      (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_3);
    }
    else {
      *(longlong **)(param_1 + 0x40) = plVar1;
    }
    param_3[7] = 0;
  }
LAB_18020ca91:
  uVar4 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *(undefined8 *)(param_1 + 0x42) = *param_2;
  *(undefined8 *)(param_1 + 0x44) = uVar4;
  *(undefined8 *)(param_1 + 0x46) = uVar2;
  *(undefined8 *)(param_1 + 0x48) = uVar3;
  _ArgList = (undefined8 *)FUN_1804d5294(8);
  *_ArgList = param_1;
  uVar5 = _beginthreadex((void *)0x0,0,FUN_18020cbe0,_ArgList,0,param_1 + 0x4c);
  *(uintptr_t *)(param_1 + 0x4a) = uVar5;
  if (uVar5 != 0) {
    plVar1 = (longlong *)param_3[7];
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_3);
      param_3[7] = 0;
    }
    return param_1;
  }
  param_1[0x4c] = 0;
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(6);
}



// ===== _Thrd_hardware_concurrency @ 1804d9780 =====

void _Thrd_hardware_concurrency(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9780. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Thrd_hardware_concurrency();
  return;
}



// ===== FUN_1801b14a0 @ 1801b14a0 =====

void FUN_1801b14a0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  void *pvVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  void *pvVar6;
  
  plVar1 = (longlong *)(param_1 + 0x100c8);
  if (plVar1 != param_2) {
    if (7 < *(ulonglong *)(param_1 + 0x100e0)) {
      pvVar2 = (void *)*plVar1;
      pvVar6 = pvVar2;
      if ((0xfff < *(ulonglong *)(param_1 + 0x100e0) * 2 + 2) &&
         (pvVar6 = *(void **)((longlong)pvVar2 + -8),
         0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)pvVar6)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar6);
    }
    *(undefined8 *)(param_1 + 0x100d8) = 0;
    *(undefined8 *)(param_1 + 0x100e0) = 7;
    *(undefined2 *)(param_1 + 0x100c8) = 0;
    lVar3 = param_2[1];
    lVar4 = param_2[2];
    lVar5 = param_2[3];
    *plVar1 = *param_2;
    *(longlong *)(param_1 + 0x100d0) = lVar3;
    *(longlong *)(param_1 + 0x100d8) = lVar4;
    *(longlong *)(param_1 + 0x100e0) = lVar5;
    param_2[2] = 0;
    param_2[3] = 7;
    *(undefined2 *)param_2 = 0;
  }
  if (*(longlong *)(param_1 + 0x18) != *(longlong *)(param_1 + 0x20)) {
    *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x18);
  }
  if (7 < (ulonglong)param_2[3]) {
    pvVar2 = (void *)*param_2;
    pvVar6 = pvVar2;
    if ((0xfff < param_2[3] * 2 + 2U) &&
       (pvVar6 = *(void **)((longlong)pvVar2 + -8),
       0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)pvVar6)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar6);
  }
  param_2[2] = 0;
  param_2[3] = 7;
  *(undefined2 *)param_2 = 0;
  return;
}



// ===== FUN_1801ea9d0 @ 1801ea9d0 =====

void FUN_1801ea9d0(longlong *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  void *pvVar4;
  longlong lVar5;
  void *_Memory;
  void *_Dst;
  
  uVar1 = *param_2;
  if (0x1c71c71c71c71c7 < uVar1) {
LAB_1801eaacb:
                    /* WARNING: Subroutine does not return */
    FUN_1800a56e0();
  }
  lVar2 = *param_1;
  lVar3 = param_1[1];
  if (uVar1 == 0) {
    _Dst = (void *)0x0;
  }
  else if (uVar1 < 0x1d) {
    _Dst = (void *)FUN_1804d5294(uVar1 * 0x90);
  }
  else {
    if (uVar1 == 0x1c71c71c71c71c7) goto LAB_1801eaacb;
    lVar5 = FUN_1804d5294(uVar1 * 0x90 + 0x27);
    _Dst = (void *)(lVar5 + 0x27U & 0xffffffffffffffe0);
    *(longlong *)((longlong)_Dst - 8) = lVar5;
  }
  memmove(_Dst,(void *)*param_1,param_1[1] - *param_1);
  uVar1 = *param_2;
  pvVar4 = (void *)*param_1;
  if (pvVar4 != (void *)0x0) {
    _Memory = pvVar4;
    if ((0xfff < (ulonglong)(param_1[2] - (longlong)pvVar4)) &&
       (_Memory = *(void **)((longlong)pvVar4 + -8),
       0x1f < (ulonglong)((longlong)pvVar4 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  *param_1 = (longlong)_Dst;
  param_1[1] = (lVar3 - lVar2) + (longlong)_Dst;
  param_1[2] = (longlong)(uVar1 * 0x90 + (longlong)_Dst);
  return;
}



// ===== FUN_180123c30 @ 180123c30 =====

undefined8 FUN_180123c30(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  undefined8 *puVar4;
  basic_istream<char,std::char_traits<char>_> *this;
  basic_istream<char,struct_std::char_traits<char>_> *pbVar5;
  longlong *plVar6;
  void *pvVar7;
  undefined1 (*pauVar8) [16];
  undefined8 uVar9;
  int iStack_1bc;
  longlong local_1b8 [2];
  undefined **local_1a8 [3];
  longlong *local_190;
  longlong *local_170;
  int *local_158;
  undefined1 local_138 [12];
  char local_12c;
  longlong local_128;
  longlong local_120;
  int local_118;
  ios_base local_108 [96];
  locale local_a8 [8];
  longlong *local_a0;
  undefined1 local_98 [16];
  undefined8 local_88;
  ulonglong local_80;
  undefined1 local_78 [16];
  longlong local_68;
  ulonglong local_60;
  uint local_50;
  uint uStack_4c;
  undefined1 auStack_48 [8];
  double dStack_40;
  double dStack_38;
  int local_30;
  uint local_2c [3];
  
  local_2c[1] = 0xfffffffe;
  local_2c[2] = 0xffffffff;
  if (7 < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  FUN_1801216b0(local_1b8,param_2,1,0x40,1);
  iVar1 = *(int *)(local_1b8[0] + 4);
  std::locale::classic();
  std::basic_ios<char,std::char_traits<char>_>::imbue
            ((basic_ios<char,std::char_traits<char>_> *)((longlong)local_1b8 + (longlong)iVar1),
             local_a8);
  if ((local_a0 != (longlong *)0x0) &&
     (puVar4 = (undefined8 *)(**(code **)(*local_a0 + 0x10))(), puVar4 != (undefined8 *)0x0)) {
    (**(code **)*puVar4)(puVar4,1);
  }
  local_78 = (undefined1  [16])0x0;
  local_68 = 0;
  local_60 = 0xf;
  local_98 = (undefined1  [16])0x0;
  local_88 = 0;
  local_80 = 0xf;
  local_30 = 0;
  local_2c[0] = 0;
  local_50 = 0;
  uStack_4c = uStack_4c & 0xffffff00;
  _auStack_48 = (undefined1  [16])0x0;
  dStack_38 = 0.0;
  this = (basic_istream<char,std::char_traits<char>_> *)FUN_1800a5a40(local_1b8,&local_78);
  pbVar5 = std::basic_istream<char,std::char_traits<char>_>::operator>>(this,&local_30);
  pbVar5 = std::basic_istream<char,std::char_traits<char>_>::operator>>
                     ((basic_istream<char,std::char_traits<char>_> *)pbVar5,(int *)&local_50);
  pbVar5 = std::basic_istream<char,std::char_traits<char>_>::operator>>
                     ((basic_istream<char,std::char_traits<char>_> *)pbVar5,(int *)local_2c);
  pbVar5 = std::basic_istream<char,std::char_traits<char>_>::operator>>
                     ((basic_istream<char,std::char_traits<char>_> *)pbVar5,(double *)auStack_48);
  pbVar5 = std::basic_istream<char,std::char_traits<char>_>::operator>>
                     ((basic_istream<char,std::char_traits<char>_> *)pbVar5,
                      (double *)(auStack_48 + 8));
  pbVar5 = std::basic_istream<char,std::char_traits<char>_>::operator>>
                     ((basic_istream<char,std::char_traits<char>_> *)pbVar5,&dStack_38);
  bVar3 = std::ios_base::fail((ios_base *)(pbVar5 + *(int *)(*(longlong *)pbVar5 + 4)));
  uVar9 = 0;
  if ((!bVar3) && (local_68 == 0x15)) {
    pauVar8 = &local_78;
    if (0xf < local_60) {
      pauVar8 = (undefined1 (*) [16])local_78._0_8_;
    }
    auVar2 = vpor_avx(*pauVar8 ^ s_AY_LAST_CHARACTERWOLLAY_LAST_CHA_1804e969f._17_16_,
                      *(undefined1 (*) [16])(*pauVar8 + 5) ^
                      s_AY_LAST_CHARACTERWOLLAY_LAST_CHA_1804e969f._1_16_);
    uVar9 = 0;
    if (((auVar2 == (undefined1  [16])0x0) && (uVar9 = 0, local_30 == 1)) && (local_2c[0] < 2)) {
      plVar6 = (longlong *)FUN_1800a5a40(local_1b8,local_98);
      bVar3 = std::ios_base::fail((ios_base *)((longlong)*(int *)(*plVar6 + 4) + (longlong)plVar6));
      if (bVar3) {
        uStack_4c = CONCAT31(uStack_4c._1_3_,local_2c[0] != 0);
        if (local_50 < 8) {
          uVar9 = 0;
          if ((-1 < (longlong)auStack_48 &&
               (uint)((longlong)ABS((double)auStack_48) + 0xfff0000000000000U >> 0x35) < 0x3ff ||
               (ABS((double)auStack_48) == 0.0 || (longlong)auStack_48 - 1U < 0xfffffffffffff)) &&
             (uVar9 = 0, (double)auStack_48 <= 4294967295.0)) {
            uVar9 = 0;
            if ((((-1 < (longlong)dStack_40 &&
                   (uint)((longlong)ABS(dStack_40) + 0xfff0000000000000U >> 0x35) < 0x3ff ||
                   (ABS(dStack_40) == 0.0 || (longlong)dStack_40 - 1U < 0xfffffffffffff)) &&
                 ((dStack_40 <= 4294967295.0 &&
                  (uVar9 = 0,
                  -1 < (longlong)dStack_38 &&
                  (uint)((longlong)ABS(dStack_38) + 0xfff0000000000000U >> 0x35) < 0x3ff ||
                  (ABS(dStack_38) == 0.0 || (longlong)dStack_38 - 1U < 0xfffffffffffff))))) &&
                (dStack_38 <= 4294967295.0)) &&
               ((local_2c[0] == 0 ||
                ((((uVar9 = 0, 1024.0 < (double)auStack_48 && (dStack_40 < 4294966271.0)) &&
                  ((double)auStack_48 < 4294966271.0)) &&
                 ((1024.0 < dStack_40 && (0.0 < dStack_38)))))))) {
              *param_1 = CONCAT44(uStack_4c,local_50);
              param_1[1] = auStack_48;
              param_1[2] = dStack_40;
              param_1[3] = dStack_38;
              uVar9 = 1;
            }
          }
          goto LAB_180123e60;
        }
      }
      uVar9 = 0;
    }
  }
LAB_180123e60:
  if (0xf < local_80) {
    pvVar7 = (void *)local_98._0_8_;
    if ((0xfff < local_80 + 1) &&
       (pvVar7 = *(void **)(local_98._0_8_ + -8),
       0x1f < (ulonglong)(local_98._0_8_ + (-8 - (longlong)pvVar7)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar7);
  }
  if (0xf < local_60) {
    pvVar7 = (void *)local_78._0_8_;
    if ((0xfff < local_60 + 1) &&
       (pvVar7 = *(void **)(local_78._0_8_ + -8),
       0x1f < (ulonglong)(local_78._0_8_ + (-8 - (longlong)pvVar7)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar7);
  }
  *(undefined ***)((longlong)local_1b8 + (longlong)*(int *)(local_1b8[0] + 4)) =
       std::basic_ifstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)&iStack_1bc + (longlong)*(int *)(local_1b8[0] + 4)) =
       *(int *)(local_1b8[0] + 4) + -0xb0;
  local_1a8[0] = std::basic_filebuf<char,std::char_traits<char>_>::vftable;
  if ((local_128 != 0) && ((undefined1 *)*local_190 == local_138)) {
    *local_190 = local_120;
    *local_170 = local_120;
    *local_158 = local_118 - (int)local_120;
  }
  if (local_12c == '\x01') {
    FUN_1800a7540(local_1a8);
  }
  std::basic_streambuf<char,std::char_traits<char>_>::~basic_streambuf<char,std::char_traits<char>_>
            ((basic_streambuf<char,std::char_traits<char>_> *)local_1a8);
  std::ios_base::~ios_base(local_108);
  return uVar9;
}



// ===== FUN_1801aaa70 @ 1801aaa70 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void * FUN_1801aaa70(void *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  int *piVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auStack_64138 [409848];
  
  *(undefined1 (*) [32])((longlong)param_1 + 0x7f0) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])((longlong)param_1 + 2000) = ZEXT1232(ZEXT812(0));
  uVar5 = 0;
  memset(param_1,0,0x7c8);
  auVar8._0_12_ = ZEXT812(0);
  auVar8._12_4_ = 0;
  *(undefined4 *)((longlong)param_1 + 0x810) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x7c8) = 2;
  *(undefined8 *)((longlong)param_1 + 0x814) = 0x200000000;
  *(undefined1 (*) [32])((longlong)param_1 + 0x820) = ZEXT1632(auVar8);
  *(undefined1 (*) [32])((longlong)param_1 + 0x840) = ZEXT1632(auVar8);
  *(undefined4 *)((longlong)param_1 + 0x860) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0x864) = 0x200000000;
  auVar12 = ZEXT1632(auVar8);
  *(undefined1 (*) [32])((longlong)param_1 + 0x870) = auVar12;
  *(undefined1 (*) [32])((longlong)param_1 + 0x890) = auVar12;
  *(undefined8 *)((longlong)param_1 + 0x8b0) = 0xffffffff;
  lVar4 = 0xb90;
  uVar14 = 0xffffffffffffffff;
  uVar15 = 1;
  do {
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x260) = auVar12;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x278) = auVar12;
    auVar13 = ZEXT1632(auVar8);
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x298) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x2b8) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x2d8) = auVar13;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x23c) = 0;
    puVar1 = (undefined8 *)((longlong)param_1 + lVar4 + -0x238);
    *puVar1 = 0xffffffffffffffff;
    puVar1[1] = 1;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x228) = 0;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x220) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x200) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x1e0) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x1c0) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x1a8) = auVar13;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x184) = 0;
    puVar1 = (undefined8 *)((longlong)param_1 + lVar4 + -0x180);
    *puVar1 = 0xffffffffffffffff;
    puVar1[1] = 1;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x170) = 0;
    auVar13 = ZEXT1632(auVar8);
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x168) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x148) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x128) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x108) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0xf0) = auVar13;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0xcc) = 0;
    puVar1 = (undefined8 *)((longlong)param_1 + lVar4 + -200);
    *puVar1 = 0xffffffffffffffff;
    puVar1[1] = 1;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0xb8) = 0;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0xb0) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x90) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x70) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x50) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x38) = auVar13;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x14) = 0;
    puVar1 = (undefined8 *)((longlong)param_1 + lVar4 + -0x10);
    *puVar1 = 0xffffffffffffffff;
    puVar1[1] = 1;
    *(undefined1 *)((longlong)param_1 + lVar4) = 0;
    lVar4 = lVar4 + 0x2e0;
  } while (lVar4 != 0xc390);
  *(undefined8 *)((longlong)param_1 + 0xc8bc) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0xc8c8) = 0;
  *(undefined1 (*) [32])((longlong)param_1 + 0xc8d8) = ZEXT432(0) << 0x20;
  *(undefined1 (*) [32])((longlong)param_1 + 0xc8f8) = ZEXT432(0) << 0x20;
  *(undefined8 *)((longlong)param_1 + 0xc918) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0xc8d0) = 2;
  uVar5 = CONCAT71((int7)((ulonglong)uVar5 >> 8),0xff);
  memset((void *)((longlong)param_1 + 0xc0b8),(int)uVar5,0x800);
  lVar4 = 0xc930;
  do {
    *(undefined1 *)((longlong)param_1 + lVar4) = 0;
    *(undefined1 *)((longlong)param_1 + lVar4 + 8) = 0;
    puVar1 = (undefined8 *)((longlong)param_1 + lVar4 + 0xc);
    *puVar1 = uVar14;
    puVar1[1] = uVar15;
    *(undefined1 *)((longlong)param_1 + lVar4 + 0x1c) = 0;
    *(undefined1 *)((longlong)param_1 + lVar4 + 0x30) = 0;
    *(undefined1 *)((longlong)param_1 + lVar4 + 0x38) = 0;
    puVar1 = (undefined8 *)((longlong)param_1 + lVar4 + 0x3c);
    *puVar1 = uVar14;
    puVar1[1] = uVar15;
    *(undefined1 *)((longlong)param_1 + lVar4 + 0x4c) = 0;
    *(undefined1 *)((longlong)param_1 + lVar4 + 0x60) = 0;
    *(undefined1 *)((longlong)param_1 + lVar4 + 0x68) = 0;
    puVar1 = (undefined8 *)((longlong)param_1 + lVar4 + 0x6c);
    *puVar1 = uVar14;
    puVar1[1] = uVar15;
    *(undefined1 *)((longlong)param_1 + lVar4 + 0x7c) = 0;
    *(undefined1 *)((longlong)param_1 + lVar4 + 0x90) = 0;
    *(undefined1 *)((longlong)param_1 + lVar4 + 0x98) = 0;
    puVar1 = (undefined8 *)((longlong)param_1 + lVar4 + 0x9c);
    *puVar1 = uVar14;
    puVar1[1] = uVar15;
    *(undefined1 *)((longlong)param_1 + lVar4 + 0xac) = 0;
    lVar4 = lVar4 + 0xc0;
  } while (lVar4 != 0x18930);
  *(undefined8 *)((longlong)param_1 + 0x1a924) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x1a930) = 0;
  *(undefined1 (*) [32])((longlong)param_1 + 0x1a940) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])((longlong)param_1 + 0x1a960) = ZEXT1232(ZEXT812(0));
  *(undefined8 *)((longlong)param_1 + 0x1a980) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x1a938) = 2;
  memset((void *)((longlong)param_1 + 0x18920),(int)CONCAT71((int7)((ulonglong)uVar5 >> 8),0xff),
         0x2000);
  auVar9._0_12_ = ZEXT812(0);
  auVar9._12_4_ = 0;
  lVar4 = 0x1ac20;
  do {
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x238) = ZEXT1632(auVar9);
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -600) = ZEXT1632(auVar9);
    auVar12 = ZEXT1632(auVar9);
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x278) = auVar12;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x298) = auVar12;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x218) = 0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x20c) = 0;
    puVar1 = (undefined8 *)((longlong)param_1 + lVar4 + -0x208);
    *puVar1 = uVar14;
    puVar1[1] = uVar15;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x1f8) = 0;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x1f0) = auVar12;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x1d0) = auVar12;
    auVar12 = ZEXT1632(auVar9);
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x1b0) = auVar12;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -400) = auVar12;
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x170) = 0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x164) = 0;
    puVar1 = (undefined8 *)((longlong)param_1 + lVar4 + -0x160);
    *puVar1 = uVar14;
    puVar1[1] = uVar15;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x150) = 0;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x148) = auVar12;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x128) = auVar12;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x108) = auVar12;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0xe8) = auVar12;
    *(undefined8 *)((longlong)param_1 + lVar4 + -200) = 0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0xbc) = 0;
    puVar1 = (undefined8 *)((longlong)param_1 + lVar4 + -0xb8);
    *puVar1 = uVar14;
    puVar1[1] = uVar15;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0xa8) = 0;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0xa0) = auVar12;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x80) = auVar12;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x60) = ZEXT1632(auVar9);
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x40) = ZEXT1632(auVar9);
    *(undefined8 *)((longlong)param_1 + lVar4 + -0x20) = 0;
    *(undefined1 *)((longlong)param_1 + lVar4 + -0x14) = 0;
    puVar1 = (undefined8 *)((longlong)param_1 + lVar4 + -0x10);
    *puVar1 = uVar14;
    puVar1[1] = uVar15;
    *(undefined1 *)((longlong)param_1 + lVar4) = 0;
    lVar4 = lVar4 + 0x2a0;
  } while (lVar4 != 0x1d620);
  *(undefined8 *)((longlong)param_1 + 0x1d58c) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x1d598) = 0;
  *(undefined1 (*) [32])((longlong)param_1 + 0x1d5a8) = ZEXT432(0) << 0x20;
  *(undefined1 (*) [32])((longlong)param_1 + 0x1d5c8) = ZEXT432(0) << 0x20;
  *(undefined8 *)((longlong)param_1 + 0x1d5e8) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x1d5a0) = 2;
  FUN_1801cd380((longlong)param_1 + 0x1d388,&DAT_1804f857c);
  *(undefined1 *)((longlong)param_1 + 0x1d5f8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d5fc) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d604) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d60c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d618) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d61c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d624) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d62c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d638) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d63c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d644) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d64c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d658) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d65c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d664) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d66c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d678) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d67c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d684) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d68c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d698) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d69c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d6a4) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d6ac) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d6b8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d6bc) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d6c4) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d6cc) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d6d8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d6dc) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d6e4) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d6ec) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d6f8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d6fc) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d704) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d70c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d718) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d71c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d724) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d72c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d738) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d73c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d744) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d74c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d758) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d75c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d764) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d76c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d778) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d77c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d784) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d78c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d798) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d79c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d7a4) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d7ac) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d7b8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d7bc) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d7c4) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d7cc) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d7d8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d7dc) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d7e4) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d7ec) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d7f8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d7fc) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d804) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d80c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d818) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d81c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d824) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d82c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d838) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d83c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d844) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d84c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d858) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d85c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d864) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d86c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d878) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d87c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d884) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d88c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d898) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d89c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d8a4) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d8ac) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d8b8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d8bc) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d8c4) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d8cc) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d8d8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d8dc) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d8e4) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d8ec) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d8f8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d8fc) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d904) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d90c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d918) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d91c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d924) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d92c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d938) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d93c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d944) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d94c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d958) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d95c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d964) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d96c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d978) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d97c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d984) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d98c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d998) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d99c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d9a4) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d9ac) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d9b8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d9bc) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d9c4) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d9cc) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d9d8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d9dc) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1d9e4) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1d9ec) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d9f8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d9fc) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1da04) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1da0c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1da18) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1da1c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1da24) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1da2c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1da38) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1da3c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1da44) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1da4c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1da58) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1da5c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1da64) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1da6c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1da78) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1da7c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1da84) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1da8c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1da98) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1da9c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1daa4) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1daac) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1dab8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1dabc) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1dac4) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1dacc) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1dad8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1dadc) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1dae4) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1daec) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1daf8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1dafc) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1db04) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1db0c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1db18) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1db1c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1db24) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1db2c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1db38) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1db3c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1db44) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1db4c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1db58) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1db5c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1db64) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1db6c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1db78) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1db7c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1db84) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1db8c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1db98) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1db9c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1dba4) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1dbac) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1dbb8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1dbbc) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1dbc4) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1dbcc) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1dbd8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1dbdc) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1dbe4) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1dbec) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1dbf8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1dbfc) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1dc04) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1dc0c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1dc18) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1dc1c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1dc24) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1dc2c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1dc38) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1dc3c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1dc44) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1dc4c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1dc58) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1dc5c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1dc64) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1dc6c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1dc78) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1dc7c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1dc84) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1dc8c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1dc98) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1dc9c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1dca4) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1dcac) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1dcb8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1dcbc) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1dcc4) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1dccc) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1dcd8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1dcdc) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1dce4) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1dcec) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1dcf8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1dcfc) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1dd04) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1dd0c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1dd18) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1dd1c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1dd24) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1dd2c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1dd38) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1dd3c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1dd44) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1dd4c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1dd58) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1dd5c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1dd64) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1dd6c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1dd78) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1dd7c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1dd84) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1dd8c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1dd98) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1dd9c) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1dda4) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1ddac) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1ddb8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1ddbc) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1ddc4) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1ddcc) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1ddd8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1dddc) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0x1dde4) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1ddec) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1dff4) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x1e000) = 0;
  *(undefined1 (*) [32])((longlong)param_1 + 0x1e030) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])((longlong)param_1 + 0x1e010) = ZEXT1232(ZEXT812(0));
  *(undefined8 *)((longlong)param_1 + 0x1e050) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x1e008) = 2;
  FUN_1801cd380((longlong)param_1 + 0x1ddf0);
  auVar10._0_12_ = ZEXT812(0);
  auVar10._12_4_ = 0;
  *(undefined1 (*) [32])((longlong)param_1 + 0x1e138) = ZEXT1632(auVar10);
  *(undefined1 (*) [32])((longlong)param_1 + 0x1e118) = ZEXT1632(auVar10);
  auVar12 = ZEXT1632(auVar10);
  *(undefined1 (*) [32])((longlong)param_1 + 0x1e0f8) = auVar12;
  *(undefined1 (*) [32])((longlong)param_1 + 0x1e0d8) = auVar12;
  *(undefined1 (*) [32])((longlong)param_1 + 0x1e0b8) = auVar12;
  *(undefined1 (*) [32])((longlong)param_1 + 0x1e098) = auVar12;
  auVar12 = ZEXT1632(auVar10);
  *(undefined1 (*) [32])((longlong)param_1 + 0x1e078) = auVar12;
  *(undefined1 (*) [32])((longlong)param_1 + 0x1e058) = auVar12;
  *(undefined8 *)((longlong)param_1 + 0x1e158) = 0;
  *(undefined1 (*) [32])((longlong)param_1 + 0x1e168) = auVar12;
  *(undefined1 (*) [32])((longlong)param_1 + 0x1e188) = auVar12;
  *(undefined8 *)((longlong)param_1 + 0x1e1a8) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x1e160) = 2;
  lVar4 = 0x1e64c;
  do {
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x40c) = 0;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x49c) = auVar12;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x47c) = auVar12;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x45c) = auVar12;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x43c) = auVar12;
    auVar13 = ZEXT1632(auVar10);
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x42e) = auVar13;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x378) = 0;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x408) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -1000) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x3c8) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x3a8) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x39a) = auVar13;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x2e4) = 0;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x374) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x354) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x334) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x314) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x306) = auVar13;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x250) = 0;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x2e0) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x2c0) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x2a0) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x280) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x272) = auVar13;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x1bc) = 0;
    auVar13 = ZEXT1632(auVar10);
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x24c) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x22c) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x20c) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x1ec) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x1de) = auVar13;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x128) = 0;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x1b8) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x198) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x178) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x158) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x14a) = auVar13;
    *(undefined4 *)((longlong)param_1 + lVar4 + -0x94) = 0;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0xb6) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0xc4) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0xe4) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x104) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x124) = auVar13;
    *(undefined4 *)((longlong)param_1 + lVar4) = 0;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x22) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x30) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x50) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x70) = auVar13;
    *(undefined1 (*) [32])((longlong)param_1 + lVar4 + -0x90) = auVar13;
    lVar4 = lVar4 + 0x4a0;
  } while (lVar4 != 0x4364c);
  *(undefined4 *)((longlong)param_1 + 0x431b0) = 0;
  lVar4 = 0x5f1e2;
  do {
    memset((void *)((longlong)param_1 + lVar4 + -0x1c02a),0,0x4005);
    memset((void *)((longlong)param_1 + lVar4 + -0x18024),0,0x4005);
    memset((void *)((longlong)param_1 + lVar4 + -0x1401e),0,0x4005);
    memset((void *)((longlong)param_1 + lVar4 + -0x10018),0,0x4005);
    memset((void *)((longlong)param_1 + lVar4 + -0xc012),0,0x4005);
    memset((void *)((longlong)param_1 + lVar4 + -0x800c),0,0x4005);
    memset((void *)((longlong)param_1 + lVar4 + -0x4006),0,0x4005);
    memset((void *)((longlong)param_1 + lVar4),0,0x4005);
    lVar4 = lVar4 + 0x20030;
  } while (lVar4 != 0x45f7e2);
  auVar11._0_12_ = ZEXT812(0);
  auVar11._12_4_ = 0;
  *(undefined1 (*) [32])((longlong)param_1 + 0x4437e0) = ZEXT1632(auVar11);
  *(undefined1 (*) [32])((longlong)param_1 + 0x4437c0) = ZEXT1632(auVar11);
  *(undefined4 *)((longlong)param_1 + 0x443800) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x4437b8) = 2;
  *(undefined1 (*) [32])((longlong)param_1 + 0x443804) = ZEXT1632(auVar11);
  *(undefined1 (*) [32])((longlong)param_1 + 0x443818) = ZEXT1632(auVar11);
  lVar4 = 1;
  while( true ) {
    iVar6 = -1;
    if (*(longlong *)(&DAT_1804f8580 + lVar4 * 8) == 0) {
      iVar6 = *(int *)((longlong)param_1 + 0x7c4);
      *(int *)((longlong)param_1 + 0x7c4) = iVar6 + 1;
    }
    *(int *)((longlong)param_1 + lVar4 * 4 + -4) = iVar6;
    if (lVar4 == 0x1f1) break;
    iVar6 = -1;
    if ((&DAT_1804f8588)[lVar4] == 0) {
      iVar6 = *(int *)((longlong)param_1 + 0x7c4);
      *(int *)((longlong)param_1 + 0x7c4) = iVar6 + 1;
    }
    *(int *)((longlong)param_1 + lVar4 * 4) = iVar6;
    lVar4 = lVar4 + 2;
  }
  memset(auStack_64138,0,0x640c0);
  FUN_1801cd230((longlong)param_1 + 0x443820,(ulonglong)*(uint *)((longlong)param_1 + 0x7c4) + 0x580
                ,auStack_64138);
  if ((ulonglong)
      ((*(longlong *)((longlong)param_1 + 0x443818) - *(longlong *)((longlong)param_1 + 0x443808) >>
       2) * -0x5555555555555555) < 0x1600) {
    FUN_1801cd660((longlong)param_1 + 0x443808,auStack_64138);
  }
  piVar7 = (int *)((longlong)param_1 + 0x950);
  lVar4 = 0;
  while( true ) {
    iVar6 = *(int *)((longlong)param_1 + 0x7c4);
    iVar2 = _Mtx_lock();
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(5);
    }
    if (*(int *)((longlong)param_1 + 0xc91c) == 0x7fffffff) break;
    *piVar7 = iVar6 + (int)lVar4;
    _Mtx_unlock((longlong)param_1 + 0xc8d0);
    lVar4 = lVar4 + 1;
    piVar7 = piVar7 + 0x2e;
    if (lVar4 == 0x100) {
      iVar6 = 0x100;
      lVar4 = 0xc934;
      while( true ) {
        iVar2 = *(int *)((longlong)param_1 + 0x7c4);
        iVar3 = _Mtx_lock((longlong)param_1 + 0x1a938);
        if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
          std::_Throw_Cpp_error(5);
        }
        if (*(int *)((longlong)param_1 + 0x1a984) == 0x7fffffff) break;
        *(int *)((longlong)param_1 + lVar4) = iVar2 + iVar6;
        _Mtx_unlock((longlong)param_1 + 0x1a938);
        iVar6 = iVar6 + 1;
        lVar4 = lVar4 + 0x30;
        if (lVar4 == 0x18934) {
          iVar6 = 0x500;
          lVar4 = 0x1aa10;
          while( true ) {
            iVar2 = *(int *)((longlong)param_1 + 0x7c4);
            iVar3 = _Mtx_lock((longlong)param_1 + 0x1d5a0);
            if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
              std::_Throw_Cpp_error(5);
            }
            if (*(int *)((longlong)param_1 + 0x1d5ec) == 0x7fffffff) break;
            *(int *)((longlong)param_1 + lVar4) = iVar2 + iVar6;
            _Mtx_unlock((longlong)param_1 + 0x1d5a0);
            iVar6 = iVar6 + 1;
            lVar4 = lVar4 + 0xa8;
            if (lVar4 == 0x1d410) {
              iVar6 = 0x540;
              lVar4 = 0x1d5f4;
              while( true ) {
                iVar2 = *(int *)((longlong)param_1 + 0x7c4);
                iVar3 = _Mtx_lock((longlong)param_1 + 0x1e008);
                if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
                  std::_Throw_Cpp_error(5);
                }
                if (*(int *)((longlong)param_1 + 0x1e054) == 0x7fffffff) break;
                *(int *)((longlong)param_1 + lVar4) = iVar2 + iVar6;
                _Mtx_unlock((longlong)param_1 + 0x1e008);
                iVar6 = iVar6 + 1;
                lVar4 = lVar4 + 0x20;
                if (lVar4 == 0x1ddf4) {
                  return param_1;
                }
              }
              *(undefined4 *)((longlong)param_1 + 0x1e054) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
              std::_Throw_Cpp_error(6);
            }
          }
          *(undefined4 *)((longlong)param_1 + 0x1d5ec) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
          std::_Throw_Cpp_error(6);
        }
      }
      *(undefined4 *)((longlong)param_1 + 0x1a984) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
  }
  *(undefined4 *)((longlong)param_1 + 0xc91c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(6);
}



// ===== FUN_1800a4660 @ 1800a4660 =====

basic_ostream<char,std::char_traits<char>_> *
FUN_1800a4660(basic_ostream<char,std::char_traits<char>_> *param_1,char *param_2)

{
  longlong *plVar1;
  basic_ostream<char,std::char_traits<char>_> *this;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  longlong lVar5;
  size_t sVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  
  sVar4 = strlen(param_2);
  lVar7 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  lVar5 = *(longlong *)(param_1 + lVar7 + 0x28);
  lVar10 = lVar5 - sVar4;
  lVar9 = 0;
  if (lVar10 != 0 && (longlong)sVar4 <= lVar5) {
    lVar9 = lVar10;
  }
  if (lVar5 < 1) {
    lVar9 = 0;
  }
  plVar1 = *(longlong **)(param_1 + lVar7 + 0x48);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1);
    lVar7 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  }
  bVar2 = std::ios_base::good((ios_base *)(param_1 + lVar7));
  if (!bVar2) {
    uVar8 = 4;
    goto LAB_1800a482a;
  }
  this = *(basic_ostream<char,std::char_traits<char>_> **)
          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x50);
  if (this != (basic_ostream<char,std::char_traits<char>_> *)0x0 && this != param_1) {
    std::basic_ostream<char,std::char_traits<char>_>::flush(this);
    bVar2 = std::ios_base::good((ios_base *)(param_1 + *(int *)(*(longlong *)param_1 + 4)));
    uVar8 = 4;
    if (!bVar2) goto LAB_1800a482a;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  if (((*(uint *)(param_1 + lVar5 + 0x18) & 0x1c0) != 0x40) && (0 < lVar9)) {
    do {
      iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                        (*(basic_streambuf<char,std::char_traits<char>_> **)
                          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48),
                         (char)param_1[(longlong)*(int *)(*(longlong *)param_1 + 4) + 0x58]);
      if (iVar3 == -1) goto LAB_1800a4810;
      bVar2 = 1 < lVar10;
      lVar10 = lVar10 + -1;
    } while (bVar2);
    lVar5 = (longlong)*(int *)(*(longlong *)param_1 + 4);
    lVar9 = 0;
  }
  sVar6 = (**(code **)(**(longlong **)(param_1 + lVar5 + 0x48) + 0x48))
                    (*(longlong **)(param_1 + lVar5 + 0x48),param_2);
  uVar8 = (uint)(sVar6 != sVar4) << 2;
  if ((sVar6 == sVar4) && (0 < lVar9)) {
    do {
      iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                        (*(basic_streambuf<char,std::char_traits<char>_> **)
                          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48),
                         (char)param_1[(longlong)*(int *)(*(longlong *)param_1 + 4) + 0x58]);
      if (iVar3 == -1) goto LAB_1800a4810;
      bVar2 = 1 < lVar9;
      lVar9 = lVar9 + -1;
    } while (bVar2);
  }
LAB_1800a4819:
  *(undefined8 *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x28) = 0;
LAB_1800a482a:
  std::basic_ios<char,std::char_traits<char>_>::clear
            ((basic_ios<char,std::char_traits<char>_> *)
             (param_1 + *(int *)(*(longlong *)param_1 + 4)),
             uVar8 | *(uint *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x10),false)
  ;
  iVar3 = std::uncaught_exceptions();
  if (iVar3 == 0) {
    std::basic_ostream<char,std::char_traits<char>_>::_Osfx(param_1);
  }
  if (*(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) !=
      (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) +
                0x10))();
  }
  return param_1;
LAB_1800a4810:
  uVar8 = 4;
  goto LAB_1800a4819;
}



// ===== FUN_1802d2110 @ 1802d2110 =====

void FUN_1802d2110(longlong param_1)

{
  void *_Dst;
  longlong lVar1;
  ulonglong *puVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *_Str;
  byte bVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined1 auVar20 [16];
  uint uVar21;
  longlong lVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  size_t sVar28;
  size_t sVar29;
  int iVar30;
  uint uVar31;
  byte bVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  byte bVar36;
  longlong lVar37;
  int iVar38;
  byte bVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  ulonglong uVar45;
  uint uVar46;
  undefined1 auVar47 [16];
  int iVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  int iVar59;
  int iVar60;
  int iVar61;
  int iVar62;
  undefined1 auVar63 [64];
  int iVar64;
  int iVar65;
  int iVar66;
  int iVar67;
  int iVar68;
  int iVar69;
  undefined1 auVar70 [64];
  float fVar71;
  undefined1 in_ZMM8 [64];
  uint local_17c;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined1 local_b8 [16];
  
  local_b8 = in_ZMM8._0_16_;
  uVar23 = *(int *)(param_1 + 0x78) * *(int *)(param_1 + 0x74) * *(int *)(param_1 + 0x7c);
  if (0 < (int)uVar23) {
    memset((void *)(param_1 + 0x80),0,(ulonglong)uVar23 * 3);
  }
  _Dst = (void *)(param_1 + 0x60080);
  lVar37 = 0;
  memset(_Dst,0,0x4000);
  auVar47._8_4_ = 0x42fe0000;
  auVar47._0_8_ = 0x42fe000042fe0000;
  auVar47._12_4_ = 0x42fe0000;
  local_e8 = vmovlps_avx(auVar47);
  local_e0 = 0x42fe0000;
  FUN_180306fe0(param_1,0,0,0,0x60,0x72,&local_e8);
  iVar4 = *(int *)(param_1 + 0x74);
  iVar5 = *(int *)(param_1 + 0x78);
  lVar1 = param_1 + 0x80;
  iVar6 = *(int *)(param_1 + 0x7c);
  local_17c = iVar5 - 0xe;
  iVar24 = (iVar5 * 5 + -0xe) * iVar4;
  iVar25 = (iVar5 * 4 + -0xe) * iVar4;
  iVar26 = (iVar5 * 3 + -0xe) * iVar4;
  auVar70 = ZEXT1664((undefined1  [16])0x0);
  fVar71 = 0.5;
  do {
    _Str = (&PTR_s_RESUME_1805269ea_0x11_180504e30)[lVar37];
    auVar70 = ZEXT1664(auVar70._0_16_);
    sVar28 = strlen(_Str);
    if (sVar28 != 0) {
      auVar20._4_4_ = DAT_1805c01e0;
      auVar20._0_4_ = DAT_1805c01dc;
      auVar20._8_4_ = DAT_1805c01e4;
      auVar20._12_4_ = DAT_1805c01e8;
      auVar47 = vpcmpeqd_avx(auVar20,auVar70._0_16_);
      iVar30 = 0x2f;
      if ((((SUB161(auVar47 >> 0x1f,0) & 1) == 0 && (SUB161(auVar47 >> 0x3f,0) & 1) == 0) &&
          (SUB161(auVar47 >> 0x5f,0) & 1) == 0) && -1 < auVar47[0xf]) {
        if (sVar28 < 8) {
          sVar29 = 0;
          iVar30 = 0;
LAB_1802d26c0:
          do {
            iVar30 = iVar30 + *(int *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[sVar29] * 4);
            sVar29 = sVar29 + 1;
LAB_1802d26ce:
          } while (sVar28 != sVar29);
        }
        else {
          if (sVar28 < 0x20) {
            iVar30 = 0;
            uVar45 = 0;
LAB_1802d25d3:
            sVar29 = sVar28 & 0xfffffffffffffff8;
            iVar27 = 0;
            iVar38 = 0;
            iVar48 = 0;
            iVar52 = 0;
            iVar54 = 0;
            iVar49 = 0;
            iVar57 = 0;
            do {
              auVar20 = ZEXT116(0) *
                        ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45 + 4] * 4)) |
                        ZEXT116(1) *
                        ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45] * 4));
              auVar47 = ZEXT116(1) *
                        ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45 + 4] * 4));
              iVar30 = auVar20._0_4_ + iVar30;
              iVar27 = auVar20._4_4_ + iVar27;
              iVar38 = auVar20._8_4_ + iVar38;
              iVar48 = auVar20._12_4_ + iVar48;
              iVar52 = auVar47._0_4_ + iVar52;
              iVar54 = auVar47._4_4_ + iVar54;
              iVar49 = auVar47._8_4_ + iVar49;
              iVar57 = auVar47._12_4_ + iVar57;
              uVar45 = uVar45 + 8;
            } while (sVar29 != uVar45);
            auVar10._0_4_ = iVar30 + iVar52;
            auVar10._4_4_ = iVar27 + iVar54;
            auVar10._8_4_ = iVar38 + iVar49;
            auVar10._12_4_ = iVar48 + iVar57;
            auVar47 = vpshufd_avx(auVar10,0xee);
            auVar11._0_4_ = auVar10._0_4_ + auVar47._0_4_;
            auVar11._4_4_ = auVar10._4_4_ + auVar47._4_4_;
            auVar11._8_4_ = auVar10._8_4_ + auVar47._8_4_;
            auVar11._12_4_ = auVar10._12_4_ + auVar47._12_4_;
            auVar47 = vpshufd_avx(auVar11,0x55);
            iVar30 = auVar11._0_4_ + auVar47._0_4_;
            goto LAB_1802d26ce;
          }
          sVar29 = sVar28 & 0xffffffffffffffe0;
          iVar30 = 0;
          iVar48 = 0;
          iVar49 = 0;
          iVar50 = 0;
          iVar51 = 0;
          iVar53 = 0;
          iVar55 = 0;
          iVar56 = 0;
          uVar45 = 0;
          iVar27 = 0;
          iVar52 = 0;
          iVar57 = 0;
          iVar58 = 0;
          iVar59 = 0;
          iVar60 = 0;
          iVar61 = 0;
          iVar62 = 0;
          auVar63 = ZEXT1664((undefined1  [16])0x0);
          iVar38 = 0;
          iVar54 = 0;
          iVar64 = 0;
          iVar65 = 0;
          iVar66 = 0;
          iVar67 = 0;
          iVar68 = 0;
          iVar69 = 0;
          do {
            auVar20 = ZEXT116(0) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45 + 4] * 4)) |
                      ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45] * 4));
            auVar47 = ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45 + 4] * 4));
            iVar30 = auVar20._0_4_ + iVar30;
            iVar48 = auVar20._4_4_ + iVar48;
            iVar49 = auVar20._8_4_ + iVar49;
            iVar50 = auVar20._12_4_ + iVar50;
            iVar51 = auVar47._0_4_ + iVar51;
            iVar53 = auVar47._4_4_ + iVar53;
            iVar55 = auVar47._8_4_ + iVar55;
            iVar56 = auVar47._12_4_ + iVar56;
            auVar20 = ZEXT116(0) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45 + 0xc] * 4)) |
                      ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45 + 8] * 4));
            auVar47 = ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45 + 0xc] * 4));
            iVar27 = auVar20._0_4_ + iVar27;
            iVar52 = auVar20._4_4_ + iVar52;
            iVar57 = auVar20._8_4_ + iVar57;
            iVar58 = auVar20._12_4_ + iVar58;
            iVar59 = auVar47._0_4_ + iVar59;
            iVar60 = auVar47._4_4_ + iVar60;
            iVar61 = auVar47._8_4_ + iVar61;
            iVar62 = auVar47._12_4_ + iVar62;
            auVar20 = ZEXT116(0) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45 + 0x14] * 4))
                      | ZEXT116(1) *
                        ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45 + 0x10] * 4)
                               );
            auVar47 = ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45 + 0x14] * 4));
            iVar12 = auVar20._0_4_ + auVar63._0_4_;
            iVar13 = auVar20._4_4_ + auVar63._4_4_;
            iVar14 = auVar20._8_4_ + auVar63._8_4_;
            iVar15 = auVar20._12_4_ + auVar63._12_4_;
            iVar16 = auVar47._0_4_ + auVar63._16_4_;
            iVar17 = auVar47._4_4_ + auVar63._20_4_;
            iVar18 = auVar47._8_4_ + auVar63._24_4_;
            iVar19 = auVar47._12_4_ + auVar63._28_4_;
            auVar63 = ZEXT3264(CONCAT428(iVar19,CONCAT424(iVar18,CONCAT420(iVar17,CONCAT416(iVar16,
                                                  CONCAT412(iVar15,CONCAT48(iVar14,CONCAT44(iVar13,
                                                  iVar12))))))));
            auVar20 = ZEXT116(0) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45 + 0x1c] * 4))
                      | ZEXT116(1) *
                        ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45 + 0x18] * 4)
                               );
            auVar47 = ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45 + 0x1c] * 4));
            iVar38 = auVar20._0_4_ + iVar38;
            iVar54 = auVar20._4_4_ + iVar54;
            iVar64 = auVar20._8_4_ + iVar64;
            iVar65 = auVar20._12_4_ + iVar65;
            iVar66 = auVar47._0_4_ + iVar66;
            iVar67 = auVar47._4_4_ + iVar67;
            iVar68 = auVar47._8_4_ + iVar68;
            iVar69 = auVar47._12_4_ + iVar69;
            uVar45 = uVar45 + 0x20;
          } while (sVar29 != uVar45);
          auVar8._0_4_ = iVar38 + iVar12 + iVar27 + iVar30 + iVar66 + iVar16 + iVar59 + iVar51;
          auVar8._4_4_ = iVar54 + iVar13 + iVar52 + iVar48 + iVar67 + iVar17 + iVar60 + iVar53;
          auVar8._8_4_ = iVar64 + iVar14 + iVar57 + iVar49 + iVar68 + iVar18 + iVar61 + iVar55;
          auVar8._12_4_ = iVar65 + iVar15 + iVar58 + iVar50 + iVar69 + iVar19 + iVar62 + iVar56;
          auVar47 = vpshufd_avx(auVar8,0xee);
          auVar9._0_4_ = auVar8._0_4_ + auVar47._0_4_;
          auVar9._4_4_ = auVar8._4_4_ + auVar47._4_4_;
          auVar9._8_4_ = auVar8._8_4_ + auVar47._8_4_;
          auVar9._12_4_ = auVar8._12_4_ + auVar47._12_4_;
          auVar47 = vpshufd_avx(auVar9,0x55);
          iVar30 = auVar9._0_4_ + auVar47._0_4_;
          if (sVar28 != sVar29) {
            uVar45 = sVar29;
            if ((sVar28 & 0x18) != 0) goto LAB_1802d25d3;
            goto LAB_1802d26c0;
          }
        }
        iVar30 = (int)((float)(0x5f - iVar30) * fVar71);
      }
      sVar29 = 0;
      iVar27 = DAT_1805c01e0;
      uVar23 = DAT_1805c01e4;
      uVar43 = DAT_1805c01dc;
      uVar31 = DAT_1805c01e8;
      do {
        bVar3 = _Str[sVar29];
        if ((iVar27 != 0 && uVar43 != 0) && (uVar31 != 0 && uVar23 != 0)) {
          uVar21 = (*(int *)(&DAT_1805c05ec + (ulonglong)bVar3 * 4) * uVar23) % uVar43;
          uVar40 = 0;
          iVar38 = ((*(int *)(&DAT_1805c05ec + (ulonglong)bVar3 * 4) * uVar23) / uVar43) * uVar31;
          uVar44 = iVar24 + iVar30;
          uVar34 = iVar25 + iVar30;
          uVar41 = iVar26 + iVar30;
          uVar33 = 1;
          do {
            if (uVar33 == 0) {
              uVar33 = 0;
            }
            else {
              uVar33 = uVar31;
              if ((int)(uVar40 + iVar30) < iVar4) {
                uVar45 = 0;
                uVar35 = uVar34;
                uVar42 = uVar41;
                uVar46 = local_17c;
                uVar43 = uVar44;
                do {
                  uVar23 = *(uint *)(&DAT_1805801dc +
                                    (ulonglong)
                                    ((iVar38 + (int)uVar45) * DAT_1805c01dc + uVar40 + uVar21) * 4);
                  if (0xffffff < uVar23) {
                    bVar32 = (byte)(int)((float)(uVar23 >> 8 & 0xff) * fVar71);
                    bVar36 = (byte)(int)((float)(uVar23 >> 0x10 & 0xff) * fVar71);
                    bVar39 = (byte)(int)((float)(uVar23 & 0xff) * fVar71);
                    if (bVar39 < 3) {
                      bVar39 = 2;
                    }
                    if (bVar32 < 3) {
                      bVar32 = 2;
                    }
                    if (bVar36 < 3) {
                      bVar36 = 2;
                    }
                    if ((int)uVar46 < iVar5) {
                      uVar23 = uVar46 | uVar40 + iVar30;
                      if (-1 < (int)uVar23 && 2 < iVar6) {
                        lVar22 = (ulonglong)uVar42 * 3;
                        *(byte *)(lVar1 + lVar22) = bVar39;
                        *(byte *)(param_1 + 0x81 + lVar22) = bVar32;
                        *(byte *)(param_1 + 0x82 + lVar22) = bVar36;
                        if (0x1ffff < uVar42) goto LAB_1802d2b11;
                        bVar7 = (byte)uVar42 & 0x3f;
                        puVar2 = (ulonglong *)((longlong)_Dst + (ulonglong)(uVar42 >> 6) * 8);
                        *puVar2 = *puVar2 & (-2L << bVar7 | 0xfffffffffffffffeU >> 0x40 - bVar7);
                      }
                      if (-1 < (int)uVar23 && 3 < iVar6) {
                        lVar22 = (ulonglong)uVar35 * 3;
                        *(byte *)(lVar1 + lVar22) = bVar39;
                        *(byte *)(param_1 + 0x81 + lVar22) = bVar32;
                        *(byte *)(param_1 + 0x82 + lVar22) = bVar36;
                        if (0x1ffff < uVar35) goto LAB_1802d2b11;
                        bVar7 = (byte)uVar35 & 0x3f;
                        puVar2 = (ulonglong *)((longlong)_Dst + (ulonglong)(uVar35 >> 6) * 8);
                        *puVar2 = *puVar2 & (-2L << bVar7 | 0xfffffffffffffffeU >> 0x40 - bVar7);
                      }
                      uVar31 = DAT_1805c01e8;
                      if (-1 < (int)uVar23 && 4 < iVar6) {
                        lVar22 = (ulonglong)uVar43 * 3;
                        *(byte *)(lVar1 + lVar22) = bVar39;
                        *(byte *)(param_1 + 0x81 + lVar22) = bVar32;
                        *(byte *)(param_1 + 0x82 + lVar22) = bVar36;
                        if (0x1ffff < uVar43) {
LAB_1802d2b11:
                    /* WARNING: Subroutine does not return */
                          FUN_1801345c0();
                        }
                        bVar39 = (byte)uVar43 & 0x3f;
                        puVar2 = (ulonglong *)((longlong)_Dst + (ulonglong)(uVar43 >> 6) * 8);
                        *puVar2 = *puVar2 & (-2L << bVar39 | 0xfffffffffffffffeU >> 0x40 - bVar39);
                        uVar31 = DAT_1805c01e8;
                      }
                    }
                  }
                  uVar45 = uVar45 + 1;
                  uVar43 = uVar43 - iVar4;
                  uVar35 = uVar35 - iVar4;
                  uVar46 = uVar46 - 1;
                  uVar42 = uVar42 - iVar4;
                  uVar23 = DAT_1805c01e4;
                  uVar33 = uVar31;
                } while (uVar45 < uVar31);
              }
            }
            uVar40 = uVar40 + 1;
            uVar44 = uVar44 + 1;
            uVar34 = uVar34 + 1;
            uVar41 = uVar41 + 1;
            iVar27 = DAT_1805c01e0;
            uVar43 = DAT_1805c01dc;
          } while (uVar40 < uVar23);
        }
        iVar38 = 0;
        if ((((uVar23 != 0) && (uVar31 != 0)) && (uVar43 != 0)) && (iVar27 != 0)) {
          iVar38 = *(int *)(&DAT_1805c01ec + (ulonglong)bVar3 * 4);
        }
        iVar30 = iVar38 + iVar30;
        sVar29 = sVar29 + 1;
      } while (sVar29 != sVar28);
    }
    lVar37 = lVar37 + 1;
    iVar24 = iVar24 + iVar4 * -0xc;
    iVar25 = iVar25 + iVar4 * -0xc;
    local_17c = local_17c - 0xc;
    iVar26 = iVar26 + iVar4 * -0xc;
    if (lVar37 == 7) {
      FUN_180307bd0(param_1);
      return;
    }
  } while( true );
}



// ===== FUN_1801e8b90 @ 1801e8b90 =====

undefined1 * FUN_1801e8b90(undefined1 *param_1)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  *param_1 = 0;
  auVar2._0_12_ = ZEXT812(0);
  auVar2._12_4_ = 0;
  *(undefined1 (*) [32])(param_1 + 8) = ZEXT1632(auVar2);
  *(undefined1 (*) [32])(param_1 + 0x28) = ZEXT1632(auVar2);
  auVar4 = SUB6416(ZEXT464(0x3f000000),0);
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_1 + 0x48) = uVar1;
  *(undefined2 *)(param_1 + 0x50) = 0;
  param_1[0x52] = 0;
  *(undefined2 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0xbf800000;
  param_1[0x5c] = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  auVar5._0_12_ = ZEXT812(0);
  auVar5._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 0x60) = auVar5;
  *(undefined8 *)(param_1 + 0x70) = 0;
  param_1[0x140] = 0;
  auVar3 = ZEXT1632(auVar2);
  *(undefined1 (*) [32])(param_1 + 0x148) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x168) = auVar3;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_1 + 0x188) = uVar1;
  *(undefined2 *)(param_1 + 400) = 0;
  param_1[0x192] = 0;
  *(undefined2 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0xbf800000;
  param_1[0x19c] = 0;
  *(undefined8 *)(param_1 + 0x278) = 0;
  *(undefined1 (*) [16])(param_1 + 0x1a0) = auVar5;
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  param_1[0x280] = 0;
  *(undefined1 (*) [32])(param_1 + 0x288) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x2a8) = auVar3;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_1 + 0x2c8) = uVar1;
  *(undefined2 *)(param_1 + 0x2d0) = 0;
  param_1[0x2d2] = 0;
  *(undefined2 *)(param_1 + 0x2d4) = 0;
  *(undefined4 *)(param_1 + 0x2d8) = 0xbf800000;
  param_1[0x2dc] = 0;
  *(undefined8 *)(param_1 + 0x3b8) = 0;
  *(undefined1 (*) [16])(param_1 + 0x2e0) = auVar5;
  *(undefined8 *)(param_1 + 0x2f0) = 0;
  param_1[0x3c0] = 0;
  auVar3 = ZEXT1632(auVar2);
  *(undefined1 (*) [32])(param_1 + 0x3c8) = auVar3;
  *(undefined1 (*) [32])(param_1 + 1000) = auVar3;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_1 + 0x408) = uVar1;
  *(undefined2 *)(param_1 + 0x410) = 0;
  param_1[0x412] = 0;
  *(undefined2 *)(param_1 + 0x414) = 0;
  *(undefined4 *)(param_1 + 0x418) = 0xbf800000;
  param_1[0x41c] = 0;
  *(undefined8 *)(param_1 + 0x4f8) = 0;
  *(undefined1 (*) [16])(param_1 + 0x420) = auVar5;
  *(undefined8 *)(param_1 + 0x430) = 0;
  param_1[0x500] = 0;
  *(undefined1 (*) [32])(param_1 + 0x528) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x508) = auVar3;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_1 + 0x548) = uVar1;
  *(undefined2 *)(param_1 + 0x550) = 0;
  param_1[0x552] = 0;
  *(undefined2 *)(param_1 + 0x554) = 0;
  *(undefined4 *)(param_1 + 0x558) = 0xbf800000;
  param_1[0x55c] = 0;
  *(undefined8 *)(param_1 + 0x638) = 0;
  *(undefined1 (*) [16])(param_1 + 0x560) = auVar5;
  *(undefined8 *)(param_1 + 0x570) = 0;
  param_1[0x640] = 0;
  *(undefined1 (*) [32])(param_1 + 0x668) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x648) = auVar3;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_1 + 0x688) = uVar1;
  *(undefined2 *)(param_1 + 0x690) = 0;
  param_1[0x692] = 0;
  *(undefined2 *)(param_1 + 0x694) = 0;
  *(undefined4 *)(param_1 + 0x698) = 0xbf800000;
  param_1[0x69c] = 0;
  *(undefined8 *)(param_1 + 0x778) = 0;
  *(undefined1 (*) [16])(param_1 + 0x6a0) = auVar5;
  *(undefined8 *)(param_1 + 0x6b0) = 0;
  param_1[0x780] = 0;
  *(undefined1 (*) [32])(param_1 + 0x7a8) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x788) = auVar3;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_1 + 0x7c8) = uVar1;
  *(undefined2 *)(param_1 + 2000) = 0;
  param_1[0x7d2] = 0;
  *(undefined2 *)(param_1 + 0x7d4) = 0;
  *(undefined4 *)(param_1 + 0x7d8) = 0xbf800000;
  param_1[0x7dc] = 0;
  *(undefined8 *)(param_1 + 0x8b8) = 0;
  *(undefined1 (*) [16])(param_1 + 0x7e0) = auVar5;
  *(undefined8 *)(param_1 + 0x7f0) = 0;
  param_1[0x8c0] = 0;
  auVar3 = ZEXT1632(auVar2);
  *(undefined1 (*) [32])(param_1 + 0x8e8) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x8c8) = auVar3;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_1 + 0x908) = uVar1;
  *(undefined2 *)(param_1 + 0x910) = 0;
  param_1[0x912] = 0;
  *(undefined2 *)(param_1 + 0x914) = 0;
  *(undefined4 *)(param_1 + 0x918) = 0xbf800000;
  param_1[0x91c] = 0;
  *(undefined8 *)(param_1 + 0x9f8) = 0;
  *(undefined1 (*) [16])(param_1 + 0x920) = auVar5;
  *(undefined8 *)(param_1 + 0x930) = 0;
  param_1[0xa00] = 0;
  *(undefined1 (*) [32])(param_1 + 0xa28) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0xa08) = auVar3;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_1 + 0xa48) = uVar1;
  *(undefined2 *)(param_1 + 0xa50) = 0;
  param_1[0xa52] = 0;
  *(undefined2 *)(param_1 + 0xa54) = 0;
  *(undefined4 *)(param_1 + 0xa58) = 0xbf800000;
  param_1[0xa5c] = 0;
  *(undefined8 *)(param_1 + 0xb38) = 0;
  *(undefined1 (*) [16])(param_1 + 0xa60) = auVar5;
  *(undefined8 *)(param_1 + 0xa70) = 0;
  param_1[0xb40] = 0;
  *(undefined1 (*) [32])(param_1 + 0xb68) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0xb48) = auVar3;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_1 + 0xb88) = uVar1;
  *(undefined2 *)(param_1 + 0xb90) = 0;
  param_1[0xb92] = 0;
  *(undefined2 *)(param_1 + 0xb94) = 0;
  *(undefined4 *)(param_1 + 0xb98) = 0xbf800000;
  param_1[0xb9c] = 0;
  *(undefined8 *)(param_1 + 0xc78) = 0;
  *(undefined1 (*) [16])(param_1 + 0xba0) = auVar5;
  *(undefined8 *)(param_1 + 0xbb0) = 0;
  param_1[0xc80] = 0;
  *(undefined1 (*) [32])(param_1 + 0xca8) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0xc88) = auVar3;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_1 + 0xcc8) = uVar1;
  *(undefined2 *)(param_1 + 0xcd0) = 0;
  param_1[0xcd2] = 0;
  *(undefined2 *)(param_1 + 0xcd4) = 0;
  *(undefined4 *)(param_1 + 0xcd8) = 0xbf800000;
  param_1[0xcdc] = 0;
  *(undefined8 *)(param_1 + 0xdb8) = 0;
  *(undefined1 (*) [16])(param_1 + 0xce0) = auVar5;
  *(undefined8 *)(param_1 + 0xcf0) = 0;
  param_1[0xdc0] = 0;
  *(undefined1 (*) [32])(param_1 + 0xde8) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0xdc8) = auVar3;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_1 + 0xe08) = uVar1;
  *(undefined2 *)(param_1 + 0xe10) = 0;
  param_1[0xe12] = 0;
  *(undefined2 *)(param_1 + 0xe14) = 0;
  *(undefined4 *)(param_1 + 0xe18) = 0xbf800000;
  param_1[0xe1c] = 0;
  *(undefined8 *)(param_1 + 0xef8) = 0;
  *(undefined1 (*) [16])(param_1 + 0xe20) = auVar5;
  *(undefined8 *)(param_1 + 0xe30) = 0;
  param_1[0xf00] = 0;
  *(undefined1 (*) [32])(param_1 + 0xf28) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0xf08) = auVar3;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_1 + 0xf48) = uVar1;
  *(undefined2 *)(param_1 + 0xf50) = 0;
  param_1[0xf52] = 0;
  *(undefined2 *)(param_1 + 0xf54) = 0;
  *(undefined4 *)(param_1 + 0xf58) = 0xbf800000;
  param_1[0xf5c] = 0;
  *(undefined8 *)(param_1 + 0x1038) = 0;
  *(undefined1 (*) [16])(param_1 + 0xf60) = auVar5;
  *(undefined8 *)(param_1 + 0xf70) = 0;
  param_1[0x1040] = 0;
  *(undefined1 (*) [32])(param_1 + 0x1068) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x1048) = auVar3;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_1 + 0x1088) = uVar1;
  *(undefined2 *)(param_1 + 0x1090) = 0;
  param_1[0x1092] = 0;
  *(undefined2 *)(param_1 + 0x1094) = 0;
  *(undefined4 *)(param_1 + 0x1098) = 0xbf800000;
  param_1[0x109c] = 0;
  *(undefined8 *)(param_1 + 0x1178) = 0;
  *(undefined1 (*) [16])(param_1 + 0x10a0) = auVar5;
  *(undefined8 *)(param_1 + 0x10b0) = 0;
  param_1[0x1180] = 0;
  *(undefined1 (*) [32])(param_1 + 0x11a8) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x1188) = auVar3;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_1 + 0x11c8) = uVar1;
  *(undefined2 *)(param_1 + 0x11d0) = 0;
  param_1[0x11d2] = 0;
  *(undefined2 *)(param_1 + 0x11d4) = 0;
  *(undefined4 *)(param_1 + 0x11d8) = 0xbf800000;
  param_1[0x11dc] = 0;
  *(undefined8 *)(param_1 + 0x12b8) = 0;
  *(undefined1 (*) [16])(param_1 + 0x11e0) = auVar5;
  *(undefined8 *)(param_1 + 0x11f0) = 0;
  param_1[0x12c0] = 0;
  *(undefined1 (*) [32])(param_1 + 0x12e8) = ZEXT1632(auVar2);
  *(undefined1 (*) [32])(param_1 + 0x12c8) = ZEXT1632(auVar2);
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_1 + 0x1308) = uVar1;
  *(undefined2 *)(param_1 + 0x1310) = 0;
  param_1[0x1312] = 0;
  *(undefined2 *)(param_1 + 0x1314) = 0;
  *(undefined4 *)(param_1 + 0x1318) = 0xbf800000;
  param_1[0x131c] = 0;
  *(undefined8 *)(param_1 + 0x13f8) = 0;
  *(undefined1 (*) [16])(param_1 + 0x1320) = auVar5;
  *(undefined8 *)(param_1 + 0x1330) = 0;
  return param_1;
}



// ===== FUN_1801ae870 @ 1801ae870 =====

void FUN_1801ae870(longlong param_1)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  
  lVar1 = 0x271;
  auVar2._0_12_ = ZEXT812(0);
  auVar2._12_4_ = 0;
  do {
    *(undefined8 *)(param_1 + -0x271 + lVar1) = 0;
    *(undefined4 *)(param_1 + -0x269 + lVar1) = 2;
    *(undefined8 *)(param_1 + -0x259 + lVar1) = 0;
    *(undefined8 *)(param_1 + -0x265 + lVar1) = 0;
    *(undefined1 *)(param_1 + -0x25d + lVar1) = 0;
    *(undefined4 *)(param_1 + -0x251 + lVar1) = 1;
    *(undefined1 (*) [16])(param_1 + -0x24d + lVar1) = auVar2;
    *(undefined4 *)(param_1 + -0x23d + lVar1) = 1;
    *(undefined1 (*) [16])(param_1 + -0x239 + lVar1) = auVar2;
    *(undefined4 *)(param_1 + -0x229 + lVar1) = 1;
    *(undefined1 (*) [16])(param_1 + -0x225 + lVar1) = auVar2;
    *(undefined4 *)(param_1 + -0x215 + lVar1) = 1;
    *(undefined1 (*) [16])(param_1 + -0x211 + lVar1) = auVar2;
    *(undefined4 *)(param_1 + -0x201 + lVar1) = 1;
    *(undefined1 (*) [16])(param_1 + -0x1fd + lVar1) = auVar2;
    *(undefined4 *)(param_1 + -0x1ed + lVar1) = 1;
    *(undefined1 (*) [16])(param_1 + -0x1e9 + lVar1) = auVar2;
    *(undefined4 *)(param_1 + -0x1d9 + lVar1) = 1;
    *(undefined1 (*) [16])(param_1 + -0x1d5 + lVar1) = auVar2;
    *(undefined4 *)(param_1 + -0x1c5 + lVar1) = 1;
    *(undefined1 (*) [16])(param_1 + -0x1c1 + lVar1) = auVar2;
    *(undefined4 *)(param_1 + -0x1b1 + lVar1) = 1;
    *(undefined1 (*) [16])(param_1 + -0x1ad + lVar1) = auVar2;
    *(undefined4 *)(param_1 + -0x19d + lVar1) = 1;
    *(undefined1 *)(param_1 + -0x191 + lVar1) = 0;
    *(undefined8 *)(param_1 + -0x199 + lVar1) = 0;
    *(undefined1 (*) [16])(param_1 + -0x189 + lVar1) = auVar2;
    *(undefined4 *)(param_1 + -0x181 + lVar1) = 0xffffffff;
    *(undefined4 *)(param_1 + -0x179 + lVar1) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0x175 + lVar1) = auVar2;
    *(undefined8 *)(param_1 + -0x165 + lVar1) = 0xffffffff00000000;
    *(undefined4 *)(param_1 + -0x169 + lVar1) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0x15d + lVar1) = auVar2;
    *(undefined8 *)(param_1 + -0x14d + lVar1) = 0xffffffff00000000;
    *(undefined4 *)(param_1 + -0x151 + lVar1) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0x145 + lVar1) = auVar2;
    *(undefined8 *)(param_1 + -0x135 + lVar1) = 0xffffffff00000000;
    *(undefined4 *)(param_1 + -0x139 + lVar1) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0x12d + lVar1) = auVar2;
    *(undefined8 *)(param_1 + -0x11d + lVar1) = 0xffffffff00000000;
    *(undefined4 *)(param_1 + -0x121 + lVar1) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0x115 + lVar1) = auVar2;
    *(undefined4 *)(param_1 + -0x105 + lVar1) = 0;
    *(undefined4 *)(param_1 + -0x109 + lVar1) = 0xffffffff;
    *(undefined4 *)(param_1 + -0x101 + lVar1) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0xfd + lVar1) = auVar2;
    *(undefined4 *)(param_1 + -0xed + lVar1) = 0;
    *(undefined4 *)(param_1 + -0xf1 + lVar1) = 0xffffffff;
    *(undefined4 *)(param_1 + -0xe9 + lVar1) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0xe5 + lVar1) = auVar2;
    *(undefined4 *)(param_1 + -0xd5 + lVar1) = 0;
    *(undefined4 *)(param_1 + -0xd9 + lVar1) = 0xffffffff;
    *(undefined4 *)(param_1 + -0xd1 + lVar1) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0xcd + lVar1) = auVar2;
    *(undefined4 *)(param_1 + -0xbd + lVar1) = 0;
    *(undefined4 *)(param_1 + -0xc1 + lVar1) = 0xffffffff;
    *(undefined4 *)(param_1 + -0xb9 + lVar1) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0xb5 + lVar1) = auVar2;
    *(undefined4 *)(param_1 + -0xa5 + lVar1) = 0;
    *(undefined4 *)(param_1 + -0xa9 + lVar1) = 0xffffffff;
    *(undefined4 *)(param_1 + -0xa1 + lVar1) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0x9d + lVar1) = auVar2;
    *(undefined4 *)(param_1 + -0x8d + lVar1) = 0;
    *(undefined4 *)(param_1 + -0x91 + lVar1) = 0xffffffff;
    *(undefined4 *)(param_1 + -0x89 + lVar1) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0x85 + lVar1) = auVar2;
    *(undefined4 *)(param_1 + -0x75 + lVar1) = 0;
    *(undefined4 *)(param_1 + -0x79 + lVar1) = 0xffffffff;
    *(undefined4 *)(param_1 + -0x71 + lVar1) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0x6d + lVar1) = auVar2;
    *(undefined4 *)(param_1 + -0x5d + lVar1) = 0;
    *(undefined4 *)(param_1 + -0x61 + lVar1) = 0xffffffff;
    *(undefined4 *)(param_1 + -0x59 + lVar1) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0x55 + lVar1) = auVar2;
    *(undefined4 *)(param_1 + -0x45 + lVar1) = 0;
    *(undefined4 *)(param_1 + -0x49 + lVar1) = 0xffffffff;
    *(undefined4 *)(param_1 + -0x41 + lVar1) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0x3d + lVar1) = auVar2;
    *(undefined4 *)(param_1 + -0x2d + lVar1) = 0;
    *(undefined4 *)(param_1 + -0x31 + lVar1) = 0xffffffff;
    *(undefined4 *)(param_1 + -0x29 + lVar1) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0x25 + lVar1) = auVar2;
    *(undefined4 *)(param_1 + -0x15 + lVar1) = 0;
    *(undefined4 *)(param_1 + -0x19 + lVar1) = 0xffffffff;
    *(undefined8 *)(param_1 + -0x11 + lVar1) = 0xffffffff;
    *(undefined1 *)(param_1 + -9 + lVar1) = 0;
    *(undefined2 *)(param_1 + -1 + lVar1) = 0;
    lVar1 = lVar1 + 0x278;
  } while (lVar1 != 0x53e9);
  return;
}



// ===== FUN_18011d290 @ 18011d290 =====

undefined1 (*) [32] FUN_18011d290(undefined8 *param_1,undefined1 (*param_2) [32])

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  size_t _Size;
  ulonglong uVar6;
  void *_Dst;
  ulonglong uVar7;
  
  plVar1 = param_1 + 2;
  if (7 < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  lVar4 = (longlong)param_1 + *plVar1 * 2;
  lVar2 = FUN_18011ed70(param_1,lVar4);
  do {
    lVar5 = lVar4;
    lVar4 = lVar2;
    if (lVar5 == lVar2) goto LAB_18011d2fc;
  } while ((*(short *)(lVar5 + -2) != 0x5c) && (lVar4 = lVar5 + -2, *(short *)(lVar5 + -2) != 0x2f))
  ;
  do {
    if ((*(short *)(lVar5 + -2) != 0x5c) && (lVar4 = lVar5, *(short *)(lVar5 + -2) != 0x2f)) break;
    lVar5 = lVar5 + -2;
    lVar4 = lVar2;
  } while (lVar5 != lVar2);
LAB_18011d2fc:
  _Size = lVar4 - (longlong)param_1;
  uVar7 = (longlong)_Size >> 1;
  *param_2 = ZEXT1232(ZEXT812(0));
  if (0x7ffffffffffffffe < uVar7) {
                    /* WARNING: Subroutine does not return */
    FUN_1800a72f0();
  }
  if (uVar7 < 8) {
    *(ulonglong *)((longlong)*param_2 + 0x10) = uVar7;
    *(undefined8 *)((longlong)*param_2 + 0x18) = 7;
    memcpy(param_2,param_1,_Size);
    *(undefined2 *)((longlong)*param_2 + uVar7 * 2) = 0;
  }
  else {
    uVar3 = uVar7 | 7;
    uVar6 = 10;
    if (10 < uVar3) {
      uVar6 = uVar3;
    }
    if (uVar3 < 0x7ff) {
      _Dst = (void *)FUN_1804d5294(uVar6 * 2 + 2);
    }
    else {
      lVar4 = FUN_1804d5294(uVar6 * 2 + 0x29);
      _Dst = (void *)(lVar4 + 0x27U & 0xffffffffffffffe0);
      *(longlong *)((longlong)_Dst - 8) = lVar4;
    }
    *(void **)*param_2 = _Dst;
    *(ulonglong *)((longlong)*param_2 + 0x10) = uVar7;
    *(ulonglong *)((longlong)*param_2 + 0x18) = uVar6;
    memcpy(_Dst,param_1,_Size);
    *(undefined2 *)((longlong)_Dst + _Size) = 0;
  }
  return param_2;
}



// ===== FUN_18005bc30 @ 18005bc30 =====

void FUN_18005bc30(longlong param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_1 != 0) && (param_2 < *(uint *)(param_1 + 0x30c))) {
    lVar1 = param_1 + (ulonglong)param_2 * 0x70;
    LOCK();
    piVar2 = (int *)(param_1 + 0x34c + (ulonglong)param_2 * 0x70);
    iVar3 = *piVar2;
    *piVar2 = 1;
    UNLOCK();
    while (iVar3 != 0) {
      do {
        LOCK();
        iVar3 = *(int *)(lVar1 + 0x34c);
        if (iVar3 == 0) {
          *(int *)(lVar1 + 0x34c) = 0;
          iVar3 = 0;
        }
        UNLOCK();
      } while (iVar3 == 1);
      LOCK();
      iVar3 = *(int *)(lVar1 + 0x34c);
      *(int *)(lVar1 + 0x34c) = 1;
      UNLOCK();
    }
    *(undefined4 *)(lVar1 + 0x340) = param_3;
    *(undefined4 *)(lVar1 + 0x344) = param_4;
    *(undefined4 *)(lVar1 + 0x348) = param_5;
    LOCK();
    *(undefined4 *)(lVar1 + 0x34c) = 0;
    UNLOCK();
  }
  return;
}



// ===== FUN_1802ee170 @ 1802ee170 =====

undefined8 *
FUN_1802ee170(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [16];
  undefined1 auVar6 [64];
  undefined1 auVar7 [16];
  undefined1 auVar8 [64];
  undefined4 local_54;
  undefined8 *local_50;
  undefined1 local_41;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  *param_1 = param_2;
  *(undefined1 (*) [32])(param_1 + 2) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(param_1 + 6) = ZEXT1232(ZEXT812(0));
  param_1[10] = 0xffffffff;
  *(undefined4 *)(param_1 + 1) = 0x102;
  local_54 = 0;
  FUN_180304620(param_1 + 0xb,&local_54,&local_41,param_4,param_1 + 0xb);
  *(undefined4 *)(param_1 + 0x13) = 0;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x15) = 0;
  param_1[0x16] = 0;
  *(undefined8 *)((longlong)param_1 + 0xb6) = 0;
  *(undefined1 (*) [32])(param_1 + 0x18) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])((longlong)param_1 + 0xd1) = ZEXT1232(ZEXT812(0));
  local_50 = param_1;
  FUN_1801d2510(param_1 + 0x1f,&DAT_1805c09ec);
  FUN_1801d2510(local_50 + 0xc86d,&DAT_1805c09ec);
  FUN_1801d2510(local_50 + 0x190bb,&DAT_1805c09ec);
  local_50[0x25909] = 0;
  FUN_1801d2510(local_50 + 0x2590a);
  puVar2 = local_50;
  auVar5._0_12_ = ZEXT812(0);
  auVar5._12_4_ = 0;
  *(undefined1 (*) [16])(local_50 + 0x32158) = auVar5;
  auVar7._8_4_ = 0x3f800000;
  auVar7._0_8_ = 0x3f8000003f800000;
  auVar7._12_4_ = 0x3f800000;
  uVar1 = vmovlps_avx(auVar7);
  local_50[0x3215a] = uVar1;
  auVar3._0_12_ = ZEXT812(0);
  auVar3._12_4_ = 0;
  *(undefined1 (*) [32])(local_50 + 0x3215b) = ZEXT1632(auVar3);
  *(undefined1 (*) [32])(local_50 + 0x3215f) = ZEXT1632(auVar3);
  *(undefined1 (*) [32])((longlong)local_50 + 0x190b04) = ZEXT1632(auVar3);
  *(undefined4 *)(local_50 + 0x32165) = 0xffffffff;
  *(undefined1 (*) [16])(local_50 + 0x32166) = auVar5;
  *(undefined1 *)(local_50 + 0x32168) = 1;
  local_50[0x32169] = 0x4296000042820000;
  *(undefined1 (*) [16])(local_50 + 0x3216a) = auVar5;
  *(undefined8 *)((longlong)local_50 + 0x190b5e) = 0;
  local_50[0x3216d] = 0;
  *(undefined8 *)((longlong)local_50 + 0x190b6d) = 0;
  *(undefined1 (*) [16])(local_50 + 0x32172) = auVar5;
  local_50[0x32174] = 0;
  *(undefined1 (*) [16])(local_50 + 0x3216f) = auVar5;
  *(undefined4 *)(local_50 + 0x32171) = 0;
  local_50[0x32175] = 0xf;
  *(undefined1 (*) [16])(local_50 + 0x32176) = auVar5;
  local_50[0x32178] = 0;
  local_50[0x32179] = 0xf;
  *(undefined1 (*) [16])(local_50 + 0x3217a) = auVar5;
  local_50[0x3217c] = 0;
  local_50[0x3217d] = 0xf;
  local_50[0x32188] = 0;
  *(undefined8 *)((longlong)local_50 + 0x190d1c) = 0;
  *(undefined1 (*) [16])(local_50 + 0x321a5) = auVar5;
  local_50[0x321a7] = 0;
  *(undefined1 (*) [16])(local_50 + 0x3217e) = auVar5;
  local_50[0x32180] = 0;
  auVar4 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(local_50 + 0x32190) = auVar4;
  *(undefined1 (*) [32])(local_50 + 0x32194) = auVar4;
  auVar4 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(local_50 + 0x32198) = auVar4;
  *(undefined1 (*) [32])(local_50 + 0x3219c) = auVar4;
  *(undefined1 (*) [32])((longlong)local_50 + 0x190cfb) = auVar4;
  local_50[0x321a8] = 0xf;
  *(undefined1 (*) [16])(local_50 + 0x321a9) = auVar5;
  local_50[0x321ab] = 0;
  local_50[0x321ac] = 0xf;
  local_50[0x321ad] = plasma::widget::vftable;
  *(undefined2 *)(local_50 + 0x321ae) = 0;
  local_50[0x321af] = 0;
  *(undefined1 *)(local_50 + 0x321b0) = 0;
  *(undefined8 *)((longlong)local_50 + 0x190d84) = 0;
  *(undefined2 *)((longlong)local_50 + 0x190d8c) = 0x100;
  local_50[0x321b2] = 0x3f80000000000000;
  local_50[0x321b3] = 0x3f800000;
  local_50[0x321b4] = 0;
  local_50[0x321b5] = 0x3f80000000000000;
  local_50[0x321b6] = 0;
  local_50[0x321b7] = 0;
  local_50[0x321b8] = 0x3f800000;
  local_50[0x321b9] = 0;
  local_50[0x321ba] = 0x3f80000000000000;
  local_50[0x3e9c1] = 0;
  local_50[0x3e9c6] = 0;
  *(undefined4 *)(local_50 + 0x3e9c7) = 0;
  *(undefined1 (*) [32])(local_50 + 0x3e9cd) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(local_50 + 0x3e9c9) = ZEXT832(0) << 0x20;
  auVar6 = ZEXT1664(auVar5);
  auVar8 = ZEXT1664(auVar7);
  memset(local_50 + 0x321bb,0,0x64010);
  puVar2[0x3e9d1] = 0xffffffff;
  *(undefined4 *)(puVar2 + 0x3e9c8) = 2;
  *(undefined1 *)(puVar2 + 0x3e9d2) = 0;
  puVar2[0x4b1d9] = 0;
  puVar2[0x4b1de] = 0;
  *(undefined4 *)(puVar2 + 0x4b1df) = 0;
  *(undefined1 (*) [32])(puVar2 + 0x4b1e1) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(puVar2 + 0x4b1e5) = ZEXT1232(ZEXT812(0));
  auVar6 = ZEXT1664(auVar6._0_16_);
  auVar8 = ZEXT1664(auVar8._0_16_);
  memset(puVar2 + 0x3e9d3,0,0x64010);
  puVar2[0x4b1e9] = 0xffffffff;
  *(undefined4 *)(puVar2 + 0x4b1e0) = 2;
  *(undefined1 *)(puVar2 + 0x4b1ea) = 0;
  puVar2[0x4b1ef] = 0;
  *(undefined1 (*) [16])(puVar2 + 0x4b1f4) = auVar6._0_16_;
  uVar1 = vmovlps_avx(auVar8._0_16_);
  puVar2[0x4b1f6] = uVar1;
  return puVar2;
}



// ===== FUN_1801e5b00 @ 1801e5b00 =====

undefined8 * FUN_1801e5b00(undefined8 *param_1)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [64];
  
  memset(param_1 + 1,0,0x678);
  *param_1 = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 1) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0xd) = 0;
  auVar2._0_12_ = ZEXT812(0);
  auVar2._12_4_ = 0;
  auVar3 = ZEXT1664(auVar2);
  *(undefined1 (*) [16])(param_1 + 2) = auVar2;
  *(undefined1 (*) [16])((longlong)param_1 + 0x1e) = auVar2;
  *(undefined8 *)((longlong)param_1 + 0x34) = 0xffffffffffffffff;
  *(undefined4 *)((longlong)param_1 + 0x3c) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0x41) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x44) = auVar2;
  *(undefined1 (*) [16])((longlong)param_1 + 0x52) = auVar2;
  param_1[0xd] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0xe) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0x75) = 0;
  *(undefined1 (*) [16])(param_1 + 0xf) = auVar2;
  *(undefined1 (*) [16])((longlong)param_1 + 0x86) = auVar2;
  *(undefined4 *)((longlong)param_1 + 0xa4) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0x9c) = 0xffffffffffffffff;
  *(undefined1 *)((longlong)param_1 + 0xa9) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0xba) = auVar2;
  *(undefined1 (*) [16])((longlong)param_1 + 0xac) = auVar2;
  *(undefined4 *)(param_1 + 0x1b) = 0xffffffff;
  param_1[0x1a] = 0xffffffffffffffff;
  *(undefined1 *)((longlong)param_1 + 0xdd) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0xee) = auVar2;
  *(undefined1 (*) [16])(param_1 + 0x1c) = auVar2;
  *(undefined4 *)((longlong)param_1 + 0x10c) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0x104) = 0xffffffffffffffff;
  *(undefined1 *)((longlong)param_1 + 0x111) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x122) = auVar2;
  *(undefined1 (*) [16])((longlong)param_1 + 0x114) = auVar2;
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  param_1[0x27] = 0xffffffffffffffff;
  *(undefined1 *)((longlong)param_1 + 0x145) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x156) = auVar2;
  *(undefined1 (*) [16])(param_1 + 0x29) = auVar2;
  *(undefined4 *)((longlong)param_1 + 0x174) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0x16c) = 0xffffffffffffffff;
  *(undefined1 *)((longlong)param_1 + 0x179) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x18a) = auVar2;
  *(undefined1 (*) [16])((longlong)param_1 + 0x17c) = auVar2;
  *(undefined4 *)(param_1 + 0x35) = 0xffffffff;
  param_1[0x34] = 0xffffffffffffffff;
  *(undefined1 *)((longlong)param_1 + 0x1ad) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x1be) = auVar2;
  *(undefined1 (*) [16])(param_1 + 0x36) = auVar2;
  *(undefined4 *)((longlong)param_1 + 0x1dc) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0x1d4) = 0xffffffffffffffff;
  *(undefined1 *)((longlong)param_1 + 0x1e1) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x1f2) = auVar2;
  *(undefined1 (*) [16])((longlong)param_1 + 0x1e4) = auVar2;
  *(undefined4 *)(param_1 + 0x42) = 0xffffffff;
  param_1[0x41] = 0xffffffffffffffff;
  *(undefined1 *)((longlong)param_1 + 0x215) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x226) = auVar2;
  *(undefined1 (*) [16])(param_1 + 0x43) = auVar2;
  *(undefined4 *)((longlong)param_1 + 0x244) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0x23c) = 0xffffffffffffffff;
  *(undefined1 *)((longlong)param_1 + 0x249) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x25a) = auVar2;
  *(undefined1 (*) [16])((longlong)param_1 + 0x24c) = auVar2;
  *(undefined4 *)(param_1 + 0x4f) = 0xffffffff;
  param_1[0x4e] = 0xffffffffffffffff;
  *(undefined1 *)((longlong)param_1 + 0x27d) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x28e) = auVar2;
  *(undefined1 (*) [16])(param_1 + 0x50) = auVar2;
  *(undefined4 *)((longlong)param_1 + 0x2ac) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0x2a4) = 0xffffffffffffffff;
  *(undefined1 *)((longlong)param_1 + 0x2b1) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x2c2) = auVar2;
  *(undefined1 (*) [16])((longlong)param_1 + 0x2b4) = auVar2;
  *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  param_1[0x5b] = 0xffffffffffffffff;
  *(undefined1 *)((longlong)param_1 + 0x2e5) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x2f6) = auVar2;
  *(undefined1 (*) [16])(param_1 + 0x5d) = auVar2;
  *(undefined4 *)((longlong)param_1 + 0x314) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0x30c) = 0xffffffffffffffff;
  *(undefined1 *)((longlong)param_1 + 0x319) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x32a) = auVar2;
  *(undefined1 (*) [16])((longlong)param_1 + 0x31c) = auVar2;
  *(undefined4 *)(param_1 + 0x69) = 0xffffffff;
  param_1[0x68] = 0xffffffffffffffff;
  *(undefined1 *)((longlong)param_1 + 0x34d) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x35e) = auVar2;
  *(undefined1 (*) [16])(param_1 + 0x6a) = auVar2;
  *(undefined4 *)((longlong)param_1 + 0x37c) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0x374) = 0xffffffffffffffff;
  *(undefined1 *)((longlong)param_1 + 0x381) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x392) = auVar2;
  *(undefined1 (*) [16])((longlong)param_1 + 900) = auVar2;
  *(undefined4 *)(param_1 + 0x76) = 0xffffffff;
  param_1[0x75] = 0xffffffffffffffff;
  *(undefined2 *)((longlong)param_1 + 0x3b4) = 0;
  *(undefined4 *)(param_1 + 0x7b) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x3c6) = auVar2;
  *(undefined1 (*) [16])(param_1 + 0x77) = auVar2;
  *(undefined4 *)((longlong)param_1 + 0x3e4) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0x3dc) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x7d) = 0;
  *(undefined4 *)((longlong)param_1 + 0x40c) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x3fa) = auVar2;
  *(undefined1 (*) [16])((longlong)param_1 + 0x3ec) = auVar2;
  *(undefined4 *)(param_1 + 0x83) = 0xffffffff;
  param_1[0x82] = 0xffffffffffffffff;
  *(undefined2 *)((longlong)param_1 + 0x41c) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x42e) = auVar2;
  *(undefined1 (*) [16])(param_1 + 0x84) = auVar2;
  *(undefined4 *)((longlong)param_1 + 0x44c) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0x444) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x8a) = 0;
  *(undefined4 *)((longlong)param_1 + 0x474) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x462) = auVar2;
  *(undefined1 (*) [16])((longlong)param_1 + 0x454) = auVar2;
  *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
  param_1[0x8f] = 0xffffffffffffffff;
  *(undefined2 *)((longlong)param_1 + 0x484) = 0;
  *(undefined4 *)(param_1 + 0x95) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x496) = auVar2;
  *(undefined1 (*) [16])(param_1 + 0x91) = auVar2;
  *(undefined4 *)((longlong)param_1 + 0x4b4) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0x4ac) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x97) = 0;
  *(undefined4 *)((longlong)param_1 + 0x4dc) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x4ca) = auVar2;
  *(undefined1 (*) [16])((longlong)param_1 + 0x4bc) = auVar2;
  *(undefined4 *)(param_1 + 0x9d) = 0xffffffff;
  param_1[0x9c] = 0xffffffffffffffff;
  *(undefined2 *)((longlong)param_1 + 0x4ec) = 0;
  *(undefined4 *)(param_1 + 0xa2) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x4fe) = auVar2;
  *(undefined1 (*) [16])(param_1 + 0x9e) = auVar2;
  *(undefined4 *)((longlong)param_1 + 0x51c) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0x514) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)((longlong)param_1 + 0x544) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x532) = auVar2;
  *(undefined1 (*) [16])((longlong)param_1 + 0x524) = auVar2;
  *(undefined4 *)(param_1 + 0xaa) = 0xffffffff;
  param_1[0xa9] = 0xffffffffffffffff;
  *(undefined2 *)((longlong)param_1 + 0x554) = 0;
  *(undefined4 *)(param_1 + 0xaf) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x566) = auVar2;
  *(undefined1 (*) [16])(param_1 + 0xab) = auVar2;
  *(undefined4 *)((longlong)param_1 + 0x584) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0x57c) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0xb1) = 0;
  *(undefined4 *)((longlong)param_1 + 0x5ac) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x59a) = auVar2;
  *(undefined1 (*) [16])((longlong)param_1 + 0x58c) = auVar2;
  *(undefined4 *)(param_1 + 0xb7) = 0xffffffff;
  param_1[0xb6] = 0xffffffffffffffff;
  *(undefined2 *)((longlong)param_1 + 0x5bc) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x5ce) = auVar2;
  *(undefined1 (*) [16])(param_1 + 0xb8) = auVar2;
  *(undefined4 *)((longlong)param_1 + 0x5ec) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0x5e4) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0xbe) = 0;
  *(undefined4 *)((longlong)param_1 + 0x614) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x602) = auVar2;
  *(undefined1 (*) [16])((longlong)param_1 + 0x5f4) = auVar2;
  *(undefined4 *)(param_1 + 0xc4) = 0xffffffff;
  param_1[0xc3] = 0xffffffffffffffff;
  *(undefined2 *)((longlong)param_1 + 0x624) = 0;
  *(undefined4 *)(param_1 + 0xc9) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x636) = auVar2;
  *(undefined1 (*) [16])(param_1 + 0xc5) = auVar2;
  *(undefined4 *)((longlong)param_1 + 0x654) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0x64c) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0xcb) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x66a) = auVar2;
  *(undefined1 (*) [16])((longlong)param_1 + 0x65c) = auVar2;
  memset((void *)((longlong)param_1 + 0x67c),0,0xc04);
  lVar1 = 0x730;
  do {
    *(undefined1 *)((longlong)param_1 + lVar1 + -0xb0) = 0;
    auVar2 = auVar3._0_16_;
    *(undefined1 (*) [16])((longlong)param_1 + lVar1 + -0xa8) = auVar2;
    *(undefined1 (*) [16])((longlong)param_1 + lVar1 + -0x9b) = auVar2;
    *(undefined4 *)((longlong)param_1 + lVar1 + -0x88) = 0x3f800000;
    *(undefined2 *)((longlong)param_1 + lVar1 + -0x84) = 0xff00;
    *(undefined1 (*) [16])((longlong)param_1 + lVar1 + -0x80) = auVar2;
    *(undefined1 (*) [16])((longlong)param_1 + lVar1 + -0x74) = auVar2;
    *(undefined4 *)((longlong)param_1 + lVar1 + -100) = 1;
    *(undefined1 (*) [16])((longlong)param_1 + lVar1 + -0x60) = auVar2;
    *(undefined1 *)((longlong)param_1 + lVar1 + -0x50) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar1 + -0x48) = auVar2;
    *(undefined1 (*) [16])((longlong)param_1 + lVar1 + -0x3b) = auVar2;
    *(undefined4 *)((longlong)param_1 + lVar1 + -0x28) = 0x3f800000;
    *(undefined2 *)((longlong)param_1 + lVar1 + -0x24) = 0xff00;
    *(undefined1 (*) [16])((longlong)param_1 + lVar1 + -0x20) = auVar2;
    *(undefined1 (*) [16])((longlong)param_1 + lVar1 + -0x14) = auVar2;
    *(undefined4 *)((longlong)param_1 + lVar1 + -4) = 1;
    *(undefined1 (*) [16])((longlong)param_1 + lVar1) = auVar2;
    lVar1 = lVar1 + 0xc0;
  } while (lVar1 != 0x1330);
  return param_1;
}



// ===== terminate @ EXTERNAL:000001af =====
// decompile failed

// ===== FUN_1801b0630 @ 1801b0630 =====

void FUN_1801b0630(longlong param_1)

{
  undefined1 auVar1 [32];
  longlong lVar2;
  undefined1 auVar3 [16];
  undefined1 in_ZMM1 [64];
  
  lVar2 = 0x200;
  auVar3._0_12_ = ZEXT812(0);
  auVar3._12_4_ = 0;
  auVar1 = vpcmpeqd_avx2(in_ZMM1._0_32_,in_ZMM1._0_32_);
  do {
    *(undefined1 (*) [16])(param_1 + -0x200 + lVar2) = auVar3;
    *(undefined1 *)(param_1 + -0x1f0 + lVar2) = 0;
    *(undefined1 (*) [16])(param_1 + -0x1a8 + lVar2) = auVar3;
    *(undefined4 *)(param_1 + -0x1a0 + lVar2) = 0xffffffff;
    *(undefined4 *)(param_1 + -0x198 + lVar2) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0x194 + lVar2) = auVar3;
    *(undefined8 *)(param_1 + -0x184 + lVar2) = 0xffffffff00000000;
    *(undefined4 *)(param_1 + -0x188 + lVar2) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0x17c + lVar2) = auVar3;
    *(undefined8 *)(param_1 + -0x16c + lVar2) = 0xffffffff00000000;
    *(undefined4 *)(param_1 + -0x170 + lVar2) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0x164 + lVar2) = auVar3;
    *(undefined8 *)(param_1 + -0x154 + lVar2) = 0xffffffff00000000;
    *(undefined4 *)(param_1 + -0x158 + lVar2) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0x14c + lVar2) = auVar3;
    *(undefined8 *)(param_1 + -0x13c + lVar2) = 0xffffffff00000000;
    *(undefined4 *)(param_1 + -0x140 + lVar2) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0x134 + lVar2) = auVar3;
    *(undefined4 *)(param_1 + -0x124 + lVar2) = 0;
    *(undefined4 *)(param_1 + -0x128 + lVar2) = 0xffffffff;
    *(undefined4 *)(param_1 + -0x120 + lVar2) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0x11c + lVar2) = auVar3;
    *(undefined4 *)(param_1 + -0x10c + lVar2) = 0;
    *(undefined4 *)(param_1 + -0x110 + lVar2) = 0xffffffff;
    *(undefined4 *)(param_1 + -0x108 + lVar2) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0x104 + lVar2) = auVar3;
    *(undefined4 *)(param_1 + -0xf4 + lVar2) = 0;
    *(undefined4 *)(param_1 + -0xf8 + lVar2) = 0xffffffff;
    *(undefined4 *)(param_1 + -0xf0 + lVar2) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0xec + lVar2) = auVar3;
    *(undefined4 *)(param_1 + -0xdc + lVar2) = 0;
    *(undefined4 *)(param_1 + -0xe0 + lVar2) = 0xffffffff;
    *(undefined4 *)(param_1 + -0xd8 + lVar2) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0xd4 + lVar2) = auVar3;
    *(undefined4 *)(param_1 + -0xc4 + lVar2) = 0;
    *(undefined4 *)(param_1 + -200 + lVar2) = 0xffffffff;
    *(undefined4 *)(param_1 + -0xc0 + lVar2) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0xbc + lVar2) = auVar3;
    *(undefined4 *)(param_1 + -0xac + lVar2) = 0;
    *(undefined4 *)(param_1 + -0xb0 + lVar2) = 0xffffffff;
    *(undefined4 *)(param_1 + -0xa8 + lVar2) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0xa4 + lVar2) = auVar3;
    *(undefined4 *)(param_1 + -0x94 + lVar2) = 0;
    *(undefined4 *)(param_1 + -0x98 + lVar2) = 0xffffffff;
    *(undefined4 *)(param_1 + -0x90 + lVar2) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0x8c + lVar2) = auVar3;
    *(undefined4 *)(param_1 + -0x7c + lVar2) = 0;
    *(undefined4 *)(param_1 + -0x80 + lVar2) = 0xffffffff;
    *(undefined4 *)(param_1 + -0x78 + lVar2) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0x74 + lVar2) = auVar3;
    *(undefined4 *)(param_1 + -100 + lVar2) = 0;
    *(undefined4 *)(param_1 + -0x68 + lVar2) = 0xffffffff;
    *(undefined4 *)(param_1 + -0x60 + lVar2) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0x5c + lVar2) = auVar3;
    *(undefined4 *)(param_1 + -0x4c + lVar2) = 0;
    *(undefined4 *)(param_1 + -0x50 + lVar2) = 0xffffffff;
    *(undefined4 *)(param_1 + -0x48 + lVar2) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0x44 + lVar2) = auVar3;
    *(undefined4 *)(param_1 + -0x34 + lVar2) = 0;
    *(undefined4 *)(param_1 + -0x38 + lVar2) = 0xffffffff;
    *(undefined4 *)(param_1 + -0x30 + lVar2) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0x2c + lVar2) = auVar3;
    *(undefined4 *)(param_1 + -0x1c + lVar2) = 0;
    *(undefined4 *)(param_1 + -0x20 + lVar2) = 0xffffffff;
    *(undefined4 *)(param_1 + -0x18 + lVar2) = 0xffffffff;
    *(undefined8 *)(param_1 + 6 + lVar2) = 0;
    *(undefined8 *)(param_1 + lVar2) = 0;
    *(undefined1 (*) [16])(param_1 + -0x14 + lVar2) = auVar3;
    *(undefined1 (*) [32])(param_1 + -0x1cc + lVar2) = auVar1;
    *(undefined1 (*) [32])(param_1 + -0x1ec + lVar2) = auVar1;
    *(undefined4 *)(param_1 + -0x1ac + lVar2) = 0xffffffff;
    lVar2 = lVar2 + 0x210;
  } while (lVar2 != 0x4820);
  return;
}



// ===== FUN_1800deaf0 @ 1800deaf0 =====

ulonglong FUN_1800deaf0(longlong param_1,ulonglong param_2,longlong *param_3,longlong *param_4,
                       longlong *param_5,longlong *param_6)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  uint uVar7;
  undefined4 uVar8;
  longlong lVar9;
  void *pvVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int iVar14;
  ulonglong uVar15;
  uint *puVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  longlong lVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  bool bVar25;
  
  iVar14 = _Mtx_lock();
  if (iVar14 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0x4c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x4c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  uVar15 = *(ulonglong *)(param_1 + 0x58);
  uVar23 = 0xffffffff;
  if (param_2 < uVar15) {
    if (*(longlong *)(param_1 + 0x70) != 0) {
      uVar15 = 0;
      do {
        *(undefined4 *)(*(longlong *)(param_1 + 0x68) + uVar15 * 4) = 0;
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(ulonglong *)(param_1 + 0x70));
      uVar15 = *(ulonglong *)(param_1 + 0x58);
    }
    *(undefined8 *)(param_1 + 0x70) = 0;
    uVar18 = 0;
    if (uVar15 != 0) {
      do {
        while( true ) {
          lVar22 = *(longlong *)(param_1 + 0x58);
          uVar7 = *(uint *)(*(longlong *)(param_1 + 0x50) + -4 + lVar22 * 4);
          uVar23 = (ulonglong)uVar7;
          *(longlong *)(param_1 + 0x58) = lVar22 + -1;
          *(undefined4 *)(*(longlong *)(param_1 + 0x50) + -4 + lVar22 * 4) = 0;
          uVar20 = 1L << ((byte)uVar7 & 0x3f);
          uVar24 = (ulonglong)(uVar7 >> 6);
          if (((((*(ulonglong *)(*param_3 + uVar24 * 8) >> (uVar23 & 0x3f) & 1) == 0) &&
               ((*(ulonglong *)(*param_4 + uVar24 * 8) & uVar20) == 0)) &&
              ((*(ulonglong *)(*param_5 + uVar24 * 8) & uVar20) == 0)) &&
             ((*(ulonglong *)(*param_6 + uVar24 * 8) & uVar20) == 0)) goto LAB_1800dede6;
          uVar23 = *(ulonglong *)(param_1 + 0x70);
          uVar24 = *(ulonglong *)(param_1 + 0x78);
          if (uVar24 <= uVar23) break;
LAB_1800deba0:
          *(ulonglong *)(param_1 + 0x70) = uVar23 + 1;
          *(uint *)(*(longlong *)(param_1 + 0x68) + uVar23 * 4) = uVar7;
          uVar18 = uVar18 + 1;
          if (uVar15 <= uVar18) goto LAB_1800dede1;
        }
        uVar20 = uVar24 * 2;
        if (uVar24 == 0) {
          uVar20 = 4;
        }
        if (uVar20 <= uVar24) goto LAB_1800deba0;
        puVar16 = (uint *)thunk_FUN_1804d5294(-(ulonglong)(uVar20 >> 0x3e != 0) | uVar20 * 4);
        pvVar10 = *(void **)(param_1 + 0x68);
        if (uVar23 == 0) {
          if (pvVar10 != (void *)0x0) goto LAB_1800dedab;
          *(uint **)(param_1 + 0x68) = puVar16;
          *(ulonglong *)(param_1 + 0x78) = uVar20;
          *(undefined8 *)(param_1 + 0x70) = 1;
          *puVar16 = uVar7;
        }
        else {
          if (uVar23 < 4) {
            uVar24 = 0;
          }
          else {
            uVar24 = 0;
            if (0x7f < (ulonglong)((longlong)puVar16 - (longlong)pvVar10)) {
              if (uVar23 < 0x20) {
                uVar21 = 0;
              }
              else {
                uVar24 = uVar23 & 0xffffffffffffffe0;
                uVar21 = 0;
                do {
                  puVar2 = (undefined8 *)((longlong)pvVar10 + uVar21 * 4);
                  uVar11 = puVar2[1];
                  uVar12 = puVar2[2];
                  uVar13 = puVar2[3];
                  auVar4 = *(undefined1 (*) [32])((longlong)pvVar10 + uVar21 * 4 + 0x20);
                  auVar5 = *(undefined1 (*) [32])((longlong)pvVar10 + uVar21 * 4 + 0x40);
                  auVar6 = *(undefined1 (*) [32])((longlong)pvVar10 + uVar21 * 4 + 0x60);
                  puVar1 = puVar16 + uVar21;
                  *(undefined8 *)puVar1 = *puVar2;
                  *(undefined8 *)(puVar1 + 2) = uVar11;
                  *(undefined8 *)(puVar1 + 4) = uVar12;
                  *(undefined8 *)(puVar1 + 6) = uVar13;
                  *(undefined1 (*) [32])(puVar16 + uVar21 + 8) = auVar4;
                  *(undefined1 (*) [32])(puVar16 + uVar21 + 0x10) = auVar5;
                  *(undefined1 (*) [32])(puVar16 + uVar21 + 0x18) = auVar6;
                  uVar21 = uVar21 + 0x20;
                } while (uVar24 != uVar21);
                if (uVar23 == uVar24) goto LAB_1800dedab;
                uVar21 = uVar24;
                if ((uVar23 & 0x1c) == 0) goto LAB_1800ded49;
              }
              uVar24 = uVar23 & 0xfffffffffffffffc;
              do {
                puVar2 = (undefined8 *)((longlong)pvVar10 + uVar21 * 4);
                uVar11 = puVar2[1];
                *(undefined8 *)(puVar16 + uVar21) = *puVar2;
                *(undefined8 *)(puVar16 + uVar21 + 2) = uVar11;
                uVar21 = uVar21 + 4;
              } while (uVar24 != uVar21);
              if (uVar23 == uVar24) goto LAB_1800dedab;
            }
          }
LAB_1800ded49:
          uVar19 = uVar24;
          for (uVar21 = uVar23 & 3; uVar21 != 0; uVar21 = uVar21 - 1) {
            puVar16[uVar19] = *(uint *)((longlong)pvVar10 + uVar19 * 4);
            uVar19 = uVar19 + 1;
          }
          if (uVar24 - uVar23 < 0xfffffffffffffffd) {
            do {
              puVar16[uVar19] = *(uint *)((longlong)pvVar10 + uVar19 * 4);
              puVar16[uVar19 + 1] = *(uint *)((longlong)pvVar10 + uVar19 * 4 + 4);
              puVar16[uVar19 + 2] = *(uint *)((longlong)pvVar10 + uVar19 * 4 + 8);
              puVar16[uVar19 + 3] = *(uint *)((longlong)pvVar10 + uVar19 * 4 + 0xc);
              uVar19 = uVar19 + 4;
            } while (uVar23 != uVar19);
          }
LAB_1800dedab:
          free(pvVar10);
          lVar22 = *(longlong *)(param_1 + 0x70);
          *(uint **)(param_1 + 0x68) = puVar16;
          *(ulonglong *)(param_1 + 0x78) = uVar20;
          *(longlong *)(param_1 + 0x70) = lVar22 + 1;
          puVar16[lVar22] = uVar7;
        }
        uVar18 = uVar18 + 1;
      } while (uVar18 < uVar15);
    }
LAB_1800dede1:
    uVar23 = 0xffffffff;
LAB_1800dede6:
    lVar22 = *(longlong *)(param_1 + 0x70);
    while (bVar25 = lVar22 != 0, lVar22 = lVar22 + -1, bVar25) {
      lVar9 = *(longlong *)(param_1 + 0x68);
      uVar15 = *(ulonglong *)(param_1 + 0x58);
      uVar18 = *(ulonglong *)(param_1 + 0x60);
      if (uVar18 <= uVar15) {
        uVar24 = uVar18 * 2;
        if (uVar18 == 0) {
          uVar24 = 4;
        }
        if (uVar18 < uVar24) {
          lVar17 = thunk_FUN_1804d5294(-(ulonglong)(uVar24 >> 0x3e != 0) | uVar24 * 4);
          pvVar10 = *(void **)(param_1 + 0x50);
          if (uVar15 == 0) {
            if (pvVar10 != (void *)0x0) goto LAB_1800dedfb;
            uVar15 = 0;
          }
          else {
            if (uVar15 < 4) {
              uVar18 = 0;
            }
            else {
              uVar18 = 0;
              if (0x7f < (ulonglong)(lVar17 - (longlong)pvVar10)) {
                if (uVar15 < 0x20) {
                  uVar20 = 0;
                }
                else {
                  uVar18 = uVar15 & 0xffffffffffffffe0;
                  uVar20 = 0;
                  do {
                    puVar2 = (undefined8 *)((longlong)pvVar10 + uVar20 * 4);
                    uVar11 = puVar2[1];
                    uVar12 = puVar2[2];
                    uVar13 = puVar2[3];
                    auVar4 = *(undefined1 (*) [32])((longlong)pvVar10 + uVar20 * 4 + 0x20);
                    auVar5 = *(undefined1 (*) [32])((longlong)pvVar10 + uVar20 * 4 + 0x40);
                    auVar6 = *(undefined1 (*) [32])((longlong)pvVar10 + uVar20 * 4 + 0x60);
                    puVar3 = (undefined8 *)(lVar17 + uVar20 * 4);
                    *puVar3 = *puVar2;
                    puVar3[1] = uVar11;
                    puVar3[2] = uVar12;
                    puVar3[3] = uVar13;
                    *(undefined1 (*) [32])(lVar17 + 0x20 + uVar20 * 4) = auVar4;
                    *(undefined1 (*) [32])(lVar17 + 0x40 + uVar20 * 4) = auVar5;
                    *(undefined1 (*) [32])(lVar17 + 0x60 + uVar20 * 4) = auVar6;
                    uVar20 = uVar20 + 0x20;
                  } while (uVar18 != uVar20);
                  if (uVar15 == uVar18) goto LAB_1800dedfb;
                  uVar20 = uVar18;
                  if ((uVar15 & 0x1c) == 0) goto LAB_1800def2c;
                }
                uVar18 = uVar15 & 0xfffffffffffffffc;
                do {
                  puVar2 = (undefined8 *)((longlong)pvVar10 + uVar20 * 4);
                  uVar11 = puVar2[1];
                  puVar3 = (undefined8 *)(lVar17 + uVar20 * 4);
                  *puVar3 = *puVar2;
                  puVar3[1] = uVar11;
                  uVar20 = uVar20 + 4;
                } while (uVar18 != uVar20);
                if (uVar15 == uVar18) goto LAB_1800dedfb;
              }
            }
LAB_1800def2c:
            uVar21 = uVar18;
            for (uVar20 = uVar15 & 3; uVar20 != 0; uVar20 = uVar20 - 1) {
              *(undefined4 *)(lVar17 + uVar21 * 4) = *(undefined4 *)((longlong)pvVar10 + uVar21 * 4)
              ;
              uVar21 = uVar21 + 1;
            }
            if (uVar18 - uVar15 < 0xfffffffffffffffd) {
              do {
                *(undefined4 *)(lVar17 + uVar21 * 4) =
                     *(undefined4 *)((longlong)pvVar10 + uVar21 * 4);
                *(undefined4 *)(lVar17 + 4 + uVar21 * 4) =
                     *(undefined4 *)((longlong)pvVar10 + uVar21 * 4 + 4);
                *(undefined4 *)(lVar17 + 8 + uVar21 * 4) =
                     *(undefined4 *)((longlong)pvVar10 + uVar21 * 4 + 8);
                *(undefined4 *)(lVar17 + 0xc + uVar21 * 4) =
                     *(undefined4 *)((longlong)pvVar10 + uVar21 * 4 + 0xc);
                uVar21 = uVar21 + 4;
              } while (uVar15 != uVar21);
            }
LAB_1800dedfb:
            free(pvVar10);
            uVar15 = *(ulonglong *)(param_1 + 0x58);
          }
          *(longlong *)(param_1 + 0x50) = lVar17;
          *(ulonglong *)(param_1 + 0x60) = uVar24;
        }
      }
      uVar8 = *(undefined4 *)(lVar9 + lVar22 * 4);
      *(ulonglong *)(param_1 + 0x58) = uVar15 + 1;
      *(undefined4 *)(*(longlong *)(param_1 + 0x50) + uVar15 * 4) = uVar8;
    }
  }
  _Mtx_unlock(param_1);
  return uVar23;
}



// ===== FUN_18020c100 @ 18020c100 =====

void FUN_18020c100(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *pvVar4;
  ulonglong uVar5;
  void *pvVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  if (0xf < *(ulonglong *)(param_1 + 0x190d60)) {
    pvVar6 = *(void **)(param_1 + 0x190d48);
    pvVar4 = pvVar6;
    if ((0xfff < *(ulonglong *)(param_1 + 0x190d60) + 1) &&
       (pvVar4 = *(void **)((longlong)pvVar6 + -8),
       0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar4)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar4);
  }
  *(undefined8 *)(param_1 + 0x190d58) = 0;
  *(undefined8 *)(param_1 + 0x190d60) = 0xf;
  *(undefined1 *)(param_1 + 0x190d48) = 0;
  if (0xf < *(ulonglong *)(param_1 + 0x190d40)) {
    pvVar6 = *(void **)(param_1 + 0x190d28);
    pvVar4 = pvVar6;
    if ((0xfff < *(ulonglong *)(param_1 + 0x190d40) + 1) &&
       (pvVar4 = *(void **)((longlong)pvVar6 + -8),
       0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar4)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar4);
  }
  *(undefined8 *)(param_1 + 0x190d38) = 0;
  *(undefined8 *)(param_1 + 0x190d40) = 0xf;
  *(undefined1 *)(param_1 + 0x190d28) = 0;
  FUN_18020c640(param_1 + 0x190c88);
  plVar1 = *(longlong **)(param_1 + 0x190c80);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != (longlong *)(param_1 + 0x190c48));
    *(undefined8 *)(param_1 + 0x190c80) = 0;
  }
  plVar1 = *(longlong **)(param_1 + 0x190c40);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != (longlong *)(param_1 + 0x190c08));
    *(undefined8 *)(param_1 + 0x190c40) = 0;
  }
  if (0xf < *(ulonglong *)(param_1 + 0x190be8)) {
    pvVar6 = *(void **)(param_1 + 0x190bd0);
    pvVar4 = pvVar6;
    if ((0xfff < *(ulonglong *)(param_1 + 0x190be8) + 1) &&
       (pvVar4 = *(void **)((longlong)pvVar6 + -8),
       0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar4)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar4);
  }
  *(undefined8 *)(param_1 + 0x190be0) = 0;
  *(undefined8 *)(param_1 + 0x190be8) = 0xf;
  *(undefined1 *)(param_1 + 0x190bd0) = 0;
  if (0xf < *(ulonglong *)(param_1 + 0x190bc8)) {
    pvVar6 = *(void **)(param_1 + 0x190bb0);
    pvVar4 = pvVar6;
    if ((0xfff < *(ulonglong *)(param_1 + 0x190bc8) + 1) &&
       (pvVar4 = *(void **)((longlong)pvVar6 + -8),
       0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar4)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar4);
  }
  *(undefined8 *)(param_1 + 0x190bc0) = 0;
  *(undefined8 *)(param_1 + 0x190bc8) = 0xf;
  *(undefined1 *)(param_1 + 0x190bb0) = 0;
  if (0xf < *(ulonglong *)(param_1 + 0x190ba8)) {
    pvVar6 = *(void **)(param_1 + 0x190b90);
    pvVar4 = pvVar6;
    if ((0xfff < *(ulonglong *)(param_1 + 0x190ba8) + 1) &&
       (pvVar4 = *(void **)((longlong)pvVar6 + -8),
       0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar4)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar4);
  }
  *(undefined8 *)(param_1 + 0x190ba0) = 0;
  *(undefined8 *)(param_1 + 0x190ba8) = 0xf;
  *(undefined1 *)(param_1 + 0x190b90) = 0;
  pvVar6 = *(void **)(param_1 + 0xd8);
  if (pvVar6 != (void *)0x0) {
    pvVar4 = pvVar6;
    if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0xe8) - (longlong)pvVar6)) &&
       (pvVar4 = *(void **)((longlong)pvVar6 + -8),
       0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar4)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar4);
    auVar7._0_12_ = ZEXT812(0);
    auVar7._12_4_ = 0;
    *(undefined1 (*) [16])(param_1 + 0xd8) = auVar7;
    *(undefined8 *)(param_1 + 0xe8) = 0;
  }
  pvVar6 = *(void **)(param_1 + 0xc0);
  if (pvVar6 != (void *)0x0) {
    pvVar4 = *(void **)(param_1 + 200);
    if (pvVar6 == pvVar4) {
      uVar5 = *(longlong *)(param_1 + 0xd0) - (longlong)pvVar6;
    }
    else {
      do {
        plVar1 = *(longlong **)((longlong)pvVar6 + 0x58);
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x20))(plVar1,(longlong *)((longlong)pvVar6 + 0x20) != plVar1);
          *(undefined8 *)((longlong)pvVar6 + 0x58) = 0;
        }
        pvVar6 = (void *)((longlong)pvVar6 + 0x60);
      } while (pvVar6 != pvVar4);
      pvVar6 = *(void **)*(undefined1 (*) [16])(param_1 + 0xc0);
      uVar5 = *(longlong *)(param_1 + 0xd0) - (longlong)pvVar6;
    }
    pvVar4 = pvVar6;
    if ((0xfff < uVar5) &&
       (pvVar4 = *(void **)((longlong)pvVar6 + -8),
       0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar4)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar4);
    auVar8._0_12_ = ZEXT812(0);
    auVar8._12_4_ = 0;
    *(undefined1 (*) [16])(param_1 + 0xc0) = auVar8;
    *(undefined8 *)(param_1 + 0xd0) = 0;
  }
  pvVar6 = *(void **)(param_1 + 0x70);
  if (pvVar6 != (void *)0x0) {
    pvVar4 = pvVar6;
    if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x80) - (longlong)pvVar6)) &&
       (pvVar4 = *(void **)((longlong)pvVar6 + -8),
       0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar4)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar4);
    auVar9._0_12_ = ZEXT812(0);
    auVar9._12_4_ = 0;
    *(undefined1 (*) [16])(param_1 + 0x70) = auVar9;
    *(undefined8 *)(param_1 + 0x80) = 0;
  }
  puVar2 = *(undefined8 **)(param_1 + 0x60);
  *(undefined8 *)puVar2[1] = 0;
  puVar2 = (undefined8 *)*puVar2;
  while (puVar2 != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)*puVar2;
    free(puVar2);
    puVar2 = puVar3;
  }
  free(*(void **)(param_1 + 0x60));
  return;
}



// ===== FUN_18005aad0 @ 18005aad0 =====

void FUN_18005aad0(undefined1 (*param_1) [32])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  
  if (param_1 != (undefined1 (*) [32])0x0) {
    auVar1._0_12_ = ZEXT812(0);
    auVar1._12_4_ = 0;
    param_1[4] = ZEXT1632(auVar1);
    param_1[3] = ZEXT1632(auVar1);
    auVar2 = ZEXT1632(auVar1);
    param_1[2] = auVar2;
    param_1[1] = auVar2;
    *param_1 = auVar2;
    *(undefined8 *)param_1[5] = 0;
  }
  *(undefined4 *)(param_1[1] + 0x18) = 1;
  *(undefined4 *)(param_1[4] + 8) = 0;
  return;
}



// ===== memset @ 1804d9c50 =====

void * __cdecl memset(void *_Dst,int _Val,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001804d9c50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memset(_Dst,_Val,_Size);
  return pvVar1;
}



// ===== FUN_18005ab20 @ 18005ab20 =====

int FUN_18005ab20(longlong *param_1,void *param_2)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined *puVar9;
  longlong lVar10;
  int iVar11;
  undefined8 *puVar12;
  code *pcVar13;
  undefined *puVar14;
  uint uVar15;
  uint uVar16;
  ulonglong uVar17;
  int iVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  int local_2d0;
  int local_2cc;
  longlong local_2c8;
  longlong local_2b8;
  code *local_2b0;
  longlong local_2a8;
  longlong local_2a0;
  int local_298;
  int local_294;
  ulonglong local_290;
  ulonglong local_288;
  undefined8 uStack_280;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 local_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined4 local_198;
  int iStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined2 uStack_180;
  undefined2 uStack_17e;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 local_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 local_134;
  undefined8 local_130;
  longlong local_128;
  undefined4 local_120;
  int local_11c;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  if (param_2 == (void *)0x0) {
    return -2;
  }
  memset(param_2,0,0x520);
  if (param_1 == (longlong *)0x0) {
    iVar6 = 0;
    uVar19 = 0;
    *(undefined1 (*) [16])((longlong)param_2 + 0x508) = (undefined1  [16])0x0;
    *(undefined8 *)((longlong)param_2 + 0x518) = 0;
    uVar16 = 1;
    iVar18 = 0;
    iVar11 = 0;
    uVar17 = 0;
    local_2a8 = 0;
    local_2b0 = (code *)0x0;
    local_2b8 = 0;
    plVar7 = (longlong *)0x0;
    local_2a0 = 0;
    lVar10 = 0;
    local_2d0 = 0;
    uVar15 = 0;
    local_2cc = 0;
    iVar5 = 0;
    local_2c8 = 0;
LAB_18005acbd:
    *(undefined8 *)((longlong)param_2 + 0x4d0) = 0;
    puVar14 = &DAT_180033800;
    puVar9 = &DAT_1800337f0;
    pcVar13 = malloc;
LAB_18005ad17:
    *(code **)((longlong)param_2 + 0x4d8) = pcVar13;
    *(undefined **)((longlong)param_2 + 0x4e0) = puVar9;
    *(undefined **)((longlong)param_2 + 0x4e8) = puVar14;
  }
  else {
    lVar10 = *param_1;
    local_2a0 = param_1[1];
    plVar7 = (longlong *)param_1[2];
    local_2b8 = param_1[3];
    local_2b0 = (code *)param_1[4];
    local_2a8 = param_1[5];
    uVar17 = param_1[6];
    uVar16 = *(uint *)(param_1 + 7);
    iVar11 = *(int *)((longlong)param_1 + 0x3c);
    iVar18 = (int)param_1[8];
    uVar19 = *(undefined8 *)((longlong)param_1 + 0x44);
    iVar6 = *(int *)((longlong)param_1 + 0x4c);
    local_2d0 = (int)param_1[10];
    uVar1 = *(undefined4 *)((longlong)param_1 + 0x54);
    uVar15 = *(uint *)(param_1 + 0xb);
    lVar3 = param_1[0x13];
    lVar4 = param_1[0x14];
    lVar8 = param_1[0xc];
    pcVar13 = (code *)param_1[0xd];
    puVar9 = (undefined *)param_1[0xe];
    puVar14 = (undefined *)param_1[0xf];
    local_2cc = (int)param_1[0x10];
    iVar5 = *(int *)((longlong)param_1 + 0x84);
    local_2c8 = param_1[0x12];
    *(int *)((longlong)param_2 + 0x50c) = (int)param_1[0x11];
    *(undefined4 *)((longlong)param_2 + 0x508) = uVar1;
    *(longlong *)((longlong)param_2 + 0x510) = lVar3;
    *(longlong *)((longlong)param_2 + 0x518) = lVar4;
    if (lVar8 == 0) {
      if (puVar14 != (undefined *)0x0) goto LAB_18005ace7;
      if (pcVar13 == (code *)0x0 && puVar9 == (undefined *)0x0) goto LAB_18005acbd;
    }
    else if (puVar14 != (undefined *)0x0) {
LAB_18005ace7:
      if (pcVar13 != (code *)0x0 || puVar9 != (undefined *)0x0) {
        *(longlong *)((longlong)param_2 + 0x4d0) = lVar8;
        goto LAB_18005ad17;
      }
    }
  }
  puVar12 = (undefined8 *)((longlong)param_2 + 0x4d0);
  *(longlong *)((longlong)param_2 + 0x2f0) = lVar10;
  *(longlong **)((longlong)param_2 + 0x2f8) = plVar7;
  if ((plVar7 == (longlong *)0x0) && (iVar5 == 0)) {
    if (*(code **)((longlong)param_2 + 0x4d8) == (code *)0x0) {
      iVar5 = -4;
LAB_18005aef8:
      *(undefined8 *)((longlong)param_2 + 0x2f8) = 0;
      return iVar5;
    }
    lVar8 = (**(code **)((longlong)param_2 + 0x4d8))
                      (0xcf0,*(undefined8 *)((longlong)param_2 + 0x4d0));
    *(longlong *)((longlong)param_2 + 0x2f8) = lVar8;
    if (lVar8 == 0) {
      return -4;
    }
    uStack_268 = 0;
    uStack_264 = 0;
    uStack_260 = 0;
    uStack_25c = 0;
    uStack_258 = 0;
    uStack_254 = 0;
    uStack_250 = 0;
    local_288 = 0;
    uStack_280 = 0;
    uStack_278 = 0;
    uStack_274 = 0;
    uStack_270 = 0;
    uStack_26c = 0;
    local_118 = 0;
    uStack_110 = 0;
    uStack_108 = 0;
    uStack_100 = 0;
    local_f8 = 0;
    uStack_f0 = 0;
    uStack_e8 = 0;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    uStack_c8 = 0;
    uStack_c0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_24c = 0;
    uStack_248 = 0;
    uStack_244 = 0;
    uStack_240 = 0;
    uStack_23c = 0;
    uStack_238 = 0;
    uStack_234 = 0;
    uStack_230 = 0;
    local_22c = 0;
    uStack_228 = 0;
    local_198 = 1;
    uStack_188 = 0;
    uStack_184 = 0;
    uStack_17e = 0;
    uStack_17c = 0;
    uStack_168 = 0;
    uStack_164 = 0;
    uStack_158 = 0;
    local_154 = 0;
    uStack_150 = 0;
    uStack_14c = 0;
    uStack_148 = 0;
    uStack_144 = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_138 = 0;
    local_134 = 0;
    local_130 = 4;
    local_128 = local_2b8;
    local_120 = 5;
    pcVar13 = FUN_18005b430;
    if (local_2b0 != (code *)0x0) {
      pcVar13 = local_2b0;
    }
    uStack_178 = SUB84(pcVar13,0);
    uStack_174 = (undefined4)((ulonglong)pcVar13 >> 0x20);
    uStack_160 = SUB84(param_2,0);
    uStack_15c = (undefined4)((ulonglong)param_2 >> 0x20);
    uStack_170 = (undefined4)local_2a8;
    uStack_16c = (undefined4)((ulonglong)local_2a8 >> 0x20);
    uStack_190 = (undefined4)uVar19;
    uStack_18c = (undefined4)((ulonglong)uVar19 >> 0x20);
    uStack_180 = 0x101;
    iStack_194 = iVar18;
    local_11c = iVar11;
    if (local_2a0 == 0) {
      uStack_1a8 = 0;
      uStack_1a0 = 0;
      uStack_1c8 = 0;
      uStack_1c0 = 0;
      local_1b8 = 0;
      uStack_1b0 = 0;
      local_1e8 = 0;
      uStack_1e0 = 0;
      uStack_1d8 = 0;
      uStack_1d0 = 0;
      local_208 = 0;
      uStack_200 = 0;
      uStack_1f8 = 0;
      uStack_1f0 = 0;
      uStack_228 = 0;
      uStack_224 = 0;
      uStack_220 = 0;
      uStack_218 = 0;
      uStack_210 = 0;
      uStack_248 = 0;
      uStack_244 = 0;
      uStack_240 = 0;
      uStack_23c = 0;
      uStack_238 = 0;
      uStack_234 = 0;
      uStack_230 = 0;
      local_22c = 0;
      uStack_280 = 0;
      uStack_278 = 0;
      uStack_274 = 0;
      uStack_270 = 0;
      uStack_26c = 0;
      uStack_268 = (undefined4)*puVar12;
      uStack_264 = (undefined4)((ulonglong)*puVar12 >> 0x20);
      uStack_260 = (undefined4)*(undefined8 *)((longlong)param_2 + 0x4d8);
      uStack_25c = (undefined4)((ulonglong)*(undefined8 *)((longlong)param_2 + 0x4d8) >> 0x20);
      uStack_258 = (undefined4)*(undefined8 *)((longlong)param_2 + 0x4e0);
      uStack_254 = (undefined4)((ulonglong)*(undefined8 *)((longlong)param_2 + 0x4e0) >> 0x20);
      uStack_250 = (undefined4)*(undefined8 *)((longlong)param_2 + 0x4e8);
      uStack_24c = (undefined4)((ulonglong)*(undefined8 *)((longlong)param_2 + 0x4e8) >> 0x20);
      local_288 = uVar17;
      if (lVar10 != 0 && uVar17 == 0) {
        local_288 = *(ulonglong *)(lVar10 + 0x20);
      }
      iVar5 = FUN_1800090e0(0,0,&local_288,&local_198,lVar8);
    }
    else {
      iVar5 = FUN_180008050(local_2a0,&local_198,lVar8);
    }
    if (iVar5 != 0) {
      if ((*(longlong *)((longlong)param_2 + 0x2f8) != 0) &&
         (*(code **)((longlong)param_2 + 0x4e8) != (code *)0x0)) {
        (**(code **)((longlong)param_2 + 0x4e8))(*(longlong *)((longlong)param_2 + 0x2f8),*puVar12);
      }
      goto LAB_18005aef8;
    }
    *(undefined1 *)((longlong)param_2 + 0x4f1) = 1;
    plVar7 = *(longlong **)((longlong)param_2 + 0x2f8);
  }
  if (plVar7 == (longlong *)0x0) {
    local_294 = (int)uVar19;
  }
  else {
    iVar11 = (int)plVar7[0x67];
    iVar18 = *(int *)((longlong)plVar7 + 0xc);
    local_294 = (int)plVar7[0xd3];
    if (local_294 == 0) {
      local_294 = (int)plVar7[0xa9];
    }
  }
  if (iVar11 == 0) {
    return -2;
  }
  if (iVar18 == 0) {
    return -2;
  }
  *(int *)((longlong)param_2 + 0x308) = iVar18;
  if (uVar17 == 0 && plVar7 != (longlong *)0x0) {
    if (*plVar7 == 0) {
      uVar17 = 0;
    }
    else {
      uVar17 = *(ulonglong *)(*plVar7 + 0x70);
    }
  }
  *(ulonglong *)((longlong)param_2 + 0x300) = uVar17;
  local_290 = (ulonglong)uVar15;
  local_298 = iVar11;
  iVar5 = FUN_180055fe0(&local_298,puVar12,param_2);
  if ((iVar5 != 0) || (iVar5 = -2, 4 < uVar16)) goto LAB_18005b3cb;
  uVar17 = (ulonglong)(uVar16 + (uVar16 == 0));
  lVar10 = (longlong)param_2 + 0x310;
  uVar19 = 0x40c90fda40c90fda;
  uVar20 = 0x43aba66600000000;
  uVar21 = 0x3f80000000000000;
  iVar11 = -4;
  do {
    if (*(int *)((longlong)param_2 + 0x17c) == 0) {
      local_288 = 0;
    }
    else {
      local_288 = (ulonglong)*(byte *)(*(longlong *)((longlong)param_2 + 0x188) + 9);
    }
    uStack_280 = 0;
    uStack_278 = 0;
    uStack_274 = (undefined4)uVar19;
    uStack_270 = (undefined4)((ulonglong)uVar19 >> 0x20);
    uStack_26c = (undefined4)uVar20;
    uStack_268 = (undefined4)((ulonglong)uVar20 >> 0x20);
    uStack_264 = (undefined4)uVar21;
    uStack_260 = (undefined4)((ulonglong)uVar21 >> 0x20);
    uStack_25c = 0;
    if (local_288 == 0) {
      iVar5 = -2;
      goto LAB_18005b30f;
    }
    iVar5 = iVar11;
    if ((*(code **)((longlong)param_2 + 0x4d8) == (code *)0x0) ||
       (lVar8 = (**(code **)((longlong)param_2 + 0x4d8))((int)local_288 + 7U & 0xfffffff8,*puVar12),
       lVar8 == 0)) goto LAB_18005b30f;
    iVar5 = FUN_180025c90(&local_288,lVar8,lVar10);
    if (iVar5 != 0) {
      if (*(code **)((longlong)param_2 + 0x4e8) != (code *)0x0) {
        (**(code **)((longlong)param_2 + 0x4e8))(lVar8,*puVar12);
      }
      goto LAB_18005b30f;
    }
    *(undefined4 *)(lVar10 + 100) = 1;
    *(int *)((longlong)param_2 + 0x30c) = *(int *)((longlong)param_2 + 0x30c) + 1;
    lVar10 = lVar10 + 0x70;
    uVar17 = uVar17 - 1;
  } while (uVar17 != 0);
  *(int *)((longlong)param_2 + 0x504) = iVar6;
  if (iVar6 == 0) {
    iVar6 = 8;
    if (local_2d0 != 0) {
      iVar6 = local_2d0;
    }
    *(uint *)((longlong)param_2 + 0x504) =
         (uint)(iVar6 * *(int *)((longlong)param_2 + 0x308)) / 1000;
  }
  if (*(longlong *)((longlong)param_2 + 0x2f0) == 0) {
    if (*(code **)((longlong)param_2 + 0x4d8) == (code *)0x0) {
      *(undefined8 *)((longlong)param_2 + 0x2f0) = 0;
      iVar5 = iVar11;
    }
    else {
      lVar10 = (**(code **)((longlong)param_2 + 0x4d8))
                         (0x3b0,*(undefined8 *)((longlong)param_2 + 0x4d0));
      *(longlong *)((longlong)param_2 + 0x2f0) = lVar10;
      iVar5 = iVar11;
      if (lVar10 != 0) {
        uStack_150 = 0;
        uStack_14c = 0;
        uStack_148 = 0;
        uStack_144 = 0;
        uStack_140 = 0;
        uStack_13c = 0;
        uStack_138 = 0;
        local_134 = 0;
        local_198 = 0;
        iStack_194 = 0;
        uStack_190 = 0;
        uStack_18c = 0;
        uStack_188 = 0;
        uStack_184 = 0;
        uStack_180 = 0;
        uStack_17e = 0;
        uStack_17c = 0;
        uStack_160 = 0;
        uStack_15c = 0;
        uStack_158 = 0x400;
        local_154 = 0;
        uStack_178 = (undefined4)*(undefined8 *)((longlong)param_2 + 0x300);
        uStack_174 = (undefined4)((ulonglong)*(undefined8 *)((longlong)param_2 + 0x300) >> 0x20);
        auVar2 = vpmovsxbd_avx(ZEXT416(0x1000005));
        uStack_170 = auVar2._0_4_;
        uStack_16c = auVar2._4_4_;
        uStack_168 = auVar2._8_4_;
        uStack_164 = auVar2._12_4_;
        FUN_180001740(&local_198,puVar12);
        uStack_150 = (undefined4)local_2c8;
        uStack_14c = (undefined4)((ulonglong)local_2c8 >> 0x20);
        iVar5 = FUN_180051460(&local_198,lVar10);
        if (iVar5 == 0) {
          *(undefined1 *)((longlong)param_2 + 0x4f0) = 1;
          goto LAB_18005b1b0;
        }
        goto LAB_18005b2df;
      }
    }
  }
  else {
LAB_18005b1b0:
    *(undefined4 *)((longlong)param_2 + 0x4f4) = 0;
    *(undefined8 *)((longlong)param_2 + 0x4f8) = 0;
    if (local_2cc != 0) {
      return 0;
    }
    if (*(longlong *)((longlong)param_2 + 0x2f8) == 0) {
      return 0;
    }
    iVar5 = FUN_18000b2a0();
    if (iVar5 == 0) {
      return 0;
    }
LAB_18005b2df:
    if (((*(char *)((longlong)param_2 + 0x4f0) != '\0') &&
        (*(longlong *)((longlong)param_2 + 0x2f0) != 0)) &&
       (*(code **)((longlong)param_2 + 0x4e8) != (code *)0x0)) {
      (**(code **)((longlong)param_2 + 0x4e8))(*(longlong *)((longlong)param_2 + 0x2f0),*puVar12);
    }
  }
LAB_18005b30f:
  uVar16 = *(uint *)((longlong)param_2 + 0x30c);
  if (uVar16 != 0) {
    plVar7 = (longlong *)((longlong)param_2 + 0x378);
    uVar17 = 0;
    do {
      if (((*(int *)((longlong)plVar7 + -4) != 0) && (*plVar7 != 0)) &&
         (*(code **)((longlong)param_2 + 0x4e8) != (code *)0x0)) {
        (**(code **)((longlong)param_2 + 0x4e8))(*plVar7,*(undefined8 *)((longlong)param_2 + 0x4d0))
        ;
        uVar16 = *(uint *)((longlong)param_2 + 0x30c);
      }
      uVar17 = uVar17 + 1;
      plVar7 = plVar7 + 0xe;
    } while (uVar17 < uVar16);
  }
  FUN_180056310((longlong)param_2 + 0x168,puVar12);
  FUN_180056310(param_2,puVar12);
  if (*(longlong *)((longlong)param_2 + 0x2d0) != 0) {
    if (*(code **)((longlong)param_2 + 0x4e8) != (code *)0x0) {
      (**(code **)((longlong)param_2 + 0x4e8))(*(longlong *)((longlong)param_2 + 0x2d0),*puVar12);
    }
    *(undefined8 *)((longlong)param_2 + 0x2d0) = 0;
  }
  if (*(longlong *)((longlong)param_2 + 0x2e8) != 0) {
    if (*(code **)((longlong)param_2 + 0x4e8) != (code *)0x0) {
      (**(code **)((longlong)param_2 + 0x4e8))(*(longlong *)((longlong)param_2 + 0x2e8),*puVar12);
    }
    *(undefined8 *)((longlong)param_2 + 0x2e8) = 0;
  }
LAB_18005b3cb:
  if (*(char *)((longlong)param_2 + 0x4f1) != '\0') {
    FUN_180009310(*(undefined8 *)((longlong)param_2 + 0x2f8));
    if ((*(longlong *)((longlong)param_2 + 0x2f8) != 0) &&
       (*(code **)((longlong)param_2 + 0x4e8) != (code *)0x0)) {
      (**(code **)((longlong)param_2 + 0x4e8))(*(longlong *)((longlong)param_2 + 0x2f8),*puVar12);
    }
  }
  return iVar5;
}



// ===== operator<< @ EXTERNAL:000000fa =====
// decompile failed

// ===== FUN_1801b0c30 @ 1801b0c30 =====

longlong FUN_1801b0c30(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [64];
  undefined1 auVar10 [64];
  undefined1 auVar11 [64];
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [64];
  
  lVar3 = 0x7ec;
  uVar7 = 0;
  uVar8 = 0x100000000;
  auVar9 = ZEXT464(0x3f800000);
  auVar10 = ZEXT1664(CONCAT412(0x3f75c290,CONCAT48(0x3f75c290,0x3f75c2903f75c290)));
  auVar11 = ZEXT1264(ZEXT812(0));
  uVar12 = 0xc53b800000000000;
  uVar13 = 0x3f8000003f800000;
  uVar14 = 0x42c8000000000000;
  uVar15 = 0x3f80000000000000;
  auVar16 = ZEXT464(0x3f000000);
  do {
    *(undefined1 *)(param_1 + -0x7ec + lVar3) = 0;
    auVar4._0_12_ = ZEXT812(0);
    auVar4._12_4_ = 0;
    *(undefined1 (*) [32])(param_1 + -0x7e8 + lVar3) = ZEXT1632(auVar4);
    *(undefined8 *)(param_1 + -0x7cb + lVar3) = 0;
    *(undefined2 *)(param_1 + -0x7c3 + lVar3) = 1;
    *(undefined4 *)(param_1 + -0x7c0 + lVar3) = 0;
    *(undefined1 *)(param_1 + -0x7bc + lVar3) = 0;
    puVar1 = (undefined8 *)(param_1 + -0x7b8 + lVar3);
    *puVar1 = uVar7;
    puVar1[1] = uVar8;
    *(undefined1 (*) [32])(param_1 + -0x7a8 + lVar3) = ZEXT1632(auVar4);
    *(undefined1 (*) [32])(param_1 + -0x794 + lVar3) = ZEXT1632(auVar4);
    *(undefined1 (*) [16])(param_1 + -0x774 + lVar3) = auVar9._0_16_;
    uVar2 = vmovlps_avx(auVar10._0_16_);
    *(undefined8 *)(param_1 + -0x764 + lVar3) = uVar2;
    *(undefined4 *)(param_1 + -0x75c + lVar3) = 0x400a3d71;
    auVar5 = auVar11._0_16_;
    *(undefined1 (*) [16])(param_1 + -0x758 + lVar3) = auVar5;
    *(undefined1 (*) [16])(param_1 + -0x74a + lVar3) = auVar5;
    *(undefined8 *)(param_1 + -0x738 + lVar3) = uVar12;
    *(undefined1 (*) [16])(param_1 + -0x730 + lVar3) = auVar5;
    *(undefined4 *)(param_1 + -0x720 + lVar3) = 0;
    puVar1 = (undefined8 *)(param_1 + -0x71c + lVar3);
    *puVar1 = uVar13;
    puVar1[1] = uVar14;
    *(undefined8 *)(param_1 + -0x70c + lVar3) = uVar15;
    *(undefined1 (*) [32])(param_1 + -0x704 + lVar3) = ZEXT1632(auVar4);
    *(undefined4 *)(param_1 + -0x6e4 + lVar3) = 1;
    auVar9 = ZEXT1664(auVar9._0_16_);
    auVar10 = ZEXT1664(auVar10._0_16_);
    auVar11 = ZEXT1664(auVar5);
    auVar16 = ZEXT1664(auVar16._0_16_);
    memset((void *)(param_1 + lVar3 + -0x6ac),0,0x600);
    auVar5._0_12_ = ZEXT812(0);
    auVar5._12_4_ = 0;
    *(undefined1 (*) [32])(param_1 + -0x6e0 + lVar3) = ZEXT1632(auVar5);
    *(undefined1 (*) [32])(param_1 + -0x6cf + lVar3) = ZEXT1632(auVar5);
    *(undefined4 *)(param_1 + -0x664 + lVar3) = 0x3f000000;
    *(undefined2 *)(param_1 + -0x65c + lVar3) = 0;
    *(undefined2 *)(param_1 + -0x658 + lVar3) = 0;
    *(undefined4 *)(param_1 + -0x654 + lVar3) = 0xbf800000;
    *(undefined1 *)(param_1 + -0x64c + lVar3) = 0;
    auVar6 = ZEXT1632(auVar5);
    *(undefined1 (*) [32])(param_1 + -0x644 + lVar3) = auVar6;
    *(undefined1 (*) [32])(param_1 + -0x624 + lVar3) = auVar6;
    *(undefined4 *)(param_1 + -0x604 + lVar3) = 0x3f000000;
    *(undefined2 *)(param_1 + -0x5fc + lVar3) = 0;
    *(undefined2 *)(param_1 + -0x5f8 + lVar3) = 0;
    *(undefined4 *)(param_1 + -0x5f4 + lVar3) = 0xbf800000;
    *(undefined1 *)(param_1 + -0x5ec + lVar3) = 0;
    *(undefined1 (*) [32])(param_1 + -0x5e4 + lVar3) = auVar6;
    *(undefined1 (*) [32])(param_1 + -0x5c4 + lVar3) = auVar6;
    *(undefined4 *)(param_1 + -0x5a4 + lVar3) = 0x3f000000;
    *(undefined2 *)(param_1 + -0x59c + lVar3) = 0;
    *(undefined2 *)(param_1 + -0x598 + lVar3) = 0;
    *(undefined4 *)(param_1 + -0x594 + lVar3) = 0xbf800000;
    *(undefined1 *)(param_1 + -0x58c + lVar3) = 0;
    auVar6 = ZEXT1632(auVar5);
    *(undefined1 (*) [32])(param_1 + -0x564 + lVar3) = auVar6;
    *(undefined1 (*) [32])(param_1 + -0x584 + lVar3) = auVar6;
    *(undefined4 *)(param_1 + -0x544 + lVar3) = 0x3f000000;
    *(undefined2 *)(param_1 + -0x53c + lVar3) = 0;
    *(undefined2 *)(param_1 + -0x538 + lVar3) = 0;
    *(undefined4 *)(param_1 + -0x534 + lVar3) = 0xbf800000;
    *(undefined1 *)(param_1 + -0x52c + lVar3) = 0;
    *(undefined1 (*) [32])(param_1 + -0x524 + lVar3) = auVar6;
    *(undefined1 (*) [32])(param_1 + -0x504 + lVar3) = auVar6;
    *(undefined4 *)(param_1 + -0x4e4 + lVar3) = 0x3f000000;
    *(undefined2 *)(param_1 + -0x4dc + lVar3) = 0;
    *(undefined2 *)(param_1 + -0x4d8 + lVar3) = 0;
    *(undefined4 *)(param_1 + -0x4d4 + lVar3) = 0xbf800000;
    *(undefined1 *)(param_1 + -0x4cc + lVar3) = 0;
    *(undefined1 (*) [32])(param_1 + -0x4c4 + lVar3) = auVar6;
    *(undefined1 (*) [32])(param_1 + -0x4a4 + lVar3) = auVar6;
    *(undefined4 *)(param_1 + -0x484 + lVar3) = 0x3f000000;
    *(undefined2 *)(param_1 + -0x47c + lVar3) = 0;
    *(undefined2 *)(param_1 + -0x478 + lVar3) = 0;
    *(undefined4 *)(param_1 + -0x474 + lVar3) = 0xbf800000;
    *(undefined1 *)(param_1 + -0x46c + lVar3) = 0;
    *(undefined1 (*) [32])(param_1 + -0x444 + lVar3) = auVar6;
    *(undefined1 (*) [32])(param_1 + -0x464 + lVar3) = auVar6;
    *(undefined4 *)(param_1 + -0x424 + lVar3) = 0x3f000000;
    *(undefined2 *)(param_1 + -0x41c + lVar3) = 0;
    *(undefined2 *)(param_1 + -0x418 + lVar3) = 0;
    *(undefined4 *)(param_1 + -0x414 + lVar3) = 0xbf800000;
    *(undefined1 *)(param_1 + -0x40c + lVar3) = 0;
    auVar6 = ZEXT1632(auVar5);
    *(undefined1 (*) [32])(param_1 + -0x404 + lVar3) = auVar6;
    *(undefined1 (*) [32])(param_1 + -0x3e4 + lVar3) = auVar6;
    *(undefined4 *)(param_1 + -0x3c4 + lVar3) = 0x3f000000;
    *(undefined2 *)(param_1 + -0x3bc + lVar3) = 0;
    *(undefined2 *)(param_1 + -0x3b8 + lVar3) = 0;
    *(undefined4 *)(param_1 + -0x3b4 + lVar3) = 0xbf800000;
    *(undefined1 *)(param_1 + -0x3ac + lVar3) = 0;
    *(undefined1 (*) [32])(param_1 + -0x3a4 + lVar3) = auVar6;
    *(undefined1 (*) [32])(param_1 + -900 + lVar3) = auVar6;
    *(undefined4 *)(param_1 + -0x364 + lVar3) = 0x3f000000;
    *(undefined2 *)(param_1 + -0x35c + lVar3) = 0;
    *(undefined2 *)(param_1 + -0x358 + lVar3) = 0;
    *(undefined4 *)(param_1 + -0x354 + lVar3) = 0xbf800000;
    *(undefined1 *)(param_1 + -0x34c + lVar3) = 0;
    *(undefined1 (*) [32])(param_1 + -0x324 + lVar3) = auVar6;
    *(undefined1 (*) [32])(param_1 + -0x344 + lVar3) = auVar6;
    *(undefined4 *)(param_1 + -0x304 + lVar3) = 0x3f000000;
    *(undefined2 *)(param_1 + -0x2fc + lVar3) = 0;
    *(undefined2 *)(param_1 + -0x2f8 + lVar3) = 0;
    *(undefined4 *)(param_1 + -0x2f4 + lVar3) = 0xbf800000;
    *(undefined1 *)(param_1 + -0x2ec + lVar3) = 0;
    *(undefined1 (*) [32])(param_1 + -0x2c4 + lVar3) = auVar6;
    *(undefined1 (*) [32])(param_1 + -0x2e4 + lVar3) = auVar6;
    auVar4 = auVar16._0_16_;
    uVar2 = vmovlps_avx(auVar4);
    *(undefined8 *)(param_1 + -0x2a4 + lVar3) = uVar2;
    *(undefined2 *)(param_1 + -0x29c + lVar3) = 0;
    *(undefined1 *)(param_1 + -0x29a + lVar3) = 0;
    *(undefined2 *)(param_1 + -0x298 + lVar3) = 0;
    *(undefined4 *)(param_1 + -0x294 + lVar3) = 0xbf800000;
    *(undefined1 *)(param_1 + -0x290 + lVar3) = 0;
    *(undefined1 *)(param_1 + -0x28c + lVar3) = 0;
    *(undefined1 (*) [32])(param_1 + -0x264 + lVar3) = auVar6;
    *(undefined1 (*) [32])(param_1 + -0x284 + lVar3) = auVar6;
    uVar2 = vmovlps_avx(auVar4);
    *(undefined8 *)(param_1 + -0x244 + lVar3) = uVar2;
    *(undefined2 *)(param_1 + -0x23c + lVar3) = 0;
    *(undefined1 *)(param_1 + -0x23a + lVar3) = 0;
    *(undefined2 *)(param_1 + -0x238 + lVar3) = 0;
    *(undefined4 *)(param_1 + -0x234 + lVar3) = 0xbf800000;
    *(undefined1 *)(param_1 + -0x230 + lVar3) = 0;
    *(undefined1 *)(param_1 + -0x22c + lVar3) = 0;
    *(undefined1 (*) [32])(param_1 + -0x204 + lVar3) = auVar6;
    *(undefined1 (*) [32])(param_1 + -0x224 + lVar3) = auVar6;
    uVar2 = vmovlps_avx(auVar4);
    *(undefined8 *)(param_1 + -0x1e4 + lVar3) = uVar2;
    *(undefined2 *)(param_1 + -0x1dc + lVar3) = 0;
    *(undefined1 *)(param_1 + -0x1da + lVar3) = 0;
    *(undefined2 *)(param_1 + -0x1d8 + lVar3) = 0;
    *(undefined4 *)(param_1 + -0x1d4 + lVar3) = 0xbf800000;
    *(undefined1 *)(param_1 + -0x1d0 + lVar3) = 0;
    *(undefined1 *)(param_1 + -0x1cc + lVar3) = 0;
    *(undefined1 (*) [32])(param_1 + -0x1a4 + lVar3) = auVar6;
    *(undefined1 (*) [32])(param_1 + -0x1c4 + lVar3) = auVar6;
    uVar2 = vmovlps_avx(auVar4);
    *(undefined8 *)(param_1 + -0x184 + lVar3) = uVar2;
    *(undefined2 *)(param_1 + -0x17c + lVar3) = 0;
    *(undefined1 *)(param_1 + -0x17a + lVar3) = 0;
    *(undefined2 *)(param_1 + -0x178 + lVar3) = 0;
    *(undefined4 *)(param_1 + -0x174 + lVar3) = 0xbf800000;
    *(undefined1 *)(param_1 + -0x170 + lVar3) = 0;
    *(undefined1 *)(param_1 + -0x16c + lVar3) = 0;
    *(undefined1 (*) [32])(param_1 + -0x144 + lVar3) = auVar6;
    *(undefined1 (*) [32])(param_1 + -0x164 + lVar3) = auVar6;
    uVar2 = vmovlps_avx(auVar4);
    *(undefined8 *)(param_1 + -0x124 + lVar3) = uVar2;
    *(undefined2 *)(param_1 + -0x11c + lVar3) = 0;
    *(undefined1 *)(param_1 + -0x11a + lVar3) = 0;
    *(undefined2 *)(param_1 + -0x118 + lVar3) = 0;
    *(undefined4 *)(param_1 + -0x114 + lVar3) = 0xbf800000;
    *(undefined1 *)(param_1 + -0x110 + lVar3) = 0;
    *(undefined1 *)(param_1 + -0x10c + lVar3) = 0;
    auVar6 = ZEXT1632(auVar5);
    *(undefined1 (*) [32])(param_1 + -0xe4 + lVar3) = auVar6;
    *(undefined1 (*) [32])(param_1 + -0x104 + lVar3) = auVar6;
    uVar2 = vmovlps_avx(auVar4);
    *(undefined8 *)(param_1 + -0xc4 + lVar3) = uVar2;
    *(undefined2 *)(param_1 + -0xbc + lVar3) = 0;
    *(undefined1 *)(param_1 + -0xba + lVar3) = 0;
    *(undefined2 *)(param_1 + -0xb8 + lVar3) = 0;
    *(undefined4 *)(param_1 + -0xb4 + lVar3) = 0xbf800000;
    *(undefined1 *)(param_1 + -0xb0 + lVar3) = 0;
    *(undefined1 *)(param_1 + -0xac + lVar3) = 0;
    auVar4 = auVar11._0_16_;
    *(undefined1 (*) [16])(param_1 + -0xa8 + lVar3) = auVar4;
    *(undefined8 *)(param_1 + -0x9b + lVar3) = 0;
    *(undefined1 (*) [16])(param_1 + -0x90 + lVar3) = auVar4;
    *(undefined8 *)(param_1 + -0x83 + lVar3) = 0;
    *(undefined1 (*) [16])(param_1 + -0x78 + lVar3) = auVar4;
    *(undefined8 *)(param_1 + -0x6b + lVar3) = 0;
    *(undefined1 (*) [16])(param_1 + -0x60 + lVar3) = auVar4;
    *(undefined8 *)(param_1 + -0x53 + lVar3) = 0;
    *(undefined1 (*) [16])(param_1 + -0x48 + lVar3) = auVar4;
    *(undefined8 *)(param_1 + -0x3b + lVar3) = 0;
    *(undefined1 (*) [16])(param_1 + -0x30 + lVar3) = auVar4;
    *(undefined8 *)(param_1 + -0x23 + lVar3) = 0;
    *(undefined1 (*) [16])(param_1 + -0x18 + lVar3) = auVar4;
    *(undefined8 *)(param_1 + -0xb + lVar3) = 0;
    *(undefined1 (*) [32])(param_1 + 0x3c + lVar3) = auVar6;
    *(undefined1 (*) [32])(param_1 + 0x20 + lVar3) = auVar6;
    *(undefined1 (*) [32])(param_1 + lVar3) = auVar6;
    lVar3 = lVar3 + 0x848;
  } while (lVar3 != 0x11934);
  return param_1;
}



// ===== FUN_180259be0 @ 180259be0 =====

void FUN_180259be0(longlong param_1)

{
  FUN_18030a150();
  *(undefined1 *)(param_1 + 0xc8248) = 0;
  return;
}



// ===== FUN_1801b0280 @ 1801b0280 =====

longlong FUN_1801b0280(longlong param_1)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [64];
  
  FUN_1801e6b00();
  auVar4._0_12_ = ZEXT812(0);
  auVar4._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 0x72888) = auVar4;
  lVar3 = 0x72a30;
  auVar6._0_12_ = ZEXT812(0);
  auVar6._12_4_ = 0;
  do {
    *(undefined1 (*) [32])(param_1 + -0x198 + lVar3) = ZEXT1632(auVar6);
    *(undefined4 *)(param_1 + -0x178 + lVar3) = 0;
    puVar1 = (undefined4 *)(param_1 + -0x174 + lVar3);
    *puVar1 = 0x3f800000;
    puVar1[1] = 0x3f800000;
    puVar1[2] = 0x3f800000;
    puVar1[3] = 0x3f800000;
    puVar2 = (undefined8 *)(param_1 + -0x164 + lVar3);
    *puVar2 = 0x3f800000;
    puVar2[1] = 0;
    puVar2[2] = 0x3f80000000000000;
    puVar2[3] = 0;
    puVar2 = (undefined8 *)(param_1 + -0x144 + lVar3);
    *puVar2 = 0;
    puVar2[1] = 0x3f800000;
    puVar2[2] = 0;
    puVar2[3] = 0x3f80000000000000;
    *(undefined8 *)(param_1 + -0x124 + lVar3) = 0;
    *(undefined1 (*) [32])(param_1 + -0x118 + lVar3) = ZEXT1632(auVar6);
    *(undefined4 *)(param_1 + -0xf8 + lVar3) = 0;
    puVar1 = (undefined4 *)(param_1 + -0xf4 + lVar3);
    *puVar1 = 0x3f800000;
    puVar1[1] = 0x3f800000;
    puVar1[2] = 0x3f800000;
    puVar1[3] = 0x3f800000;
    puVar2 = (undefined8 *)(param_1 + -0xe4 + lVar3);
    *puVar2 = 0x3f800000;
    puVar2[1] = 0;
    puVar2[2] = 0x3f80000000000000;
    puVar2[3] = 0;
    puVar2 = (undefined8 *)(param_1 + -0xc4 + lVar3);
    *puVar2 = 0;
    puVar2[1] = 0x3f800000;
    puVar2[2] = 0;
    puVar2[3] = 0x3f80000000000000;
    *(undefined8 *)(param_1 + -0xa4 + lVar3) = 0;
    *(undefined1 (*) [32])(param_1 + -0x98 + lVar3) = ZEXT1632(auVar6);
    *(undefined4 *)(param_1 + -0x78 + lVar3) = 0;
    puVar1 = (undefined4 *)(param_1 + -0x74 + lVar3);
    *puVar1 = 0x3f800000;
    puVar1[1] = 0x3f800000;
    puVar1[2] = 0x3f800000;
    puVar1[3] = 0x3f800000;
    puVar2 = (undefined8 *)(param_1 + -0x44 + lVar3);
    *puVar2 = 0;
    puVar2[1] = 0x3f800000;
    puVar2[2] = 0;
    puVar2[3] = 0x3f80000000000000;
    puVar2 = (undefined8 *)(param_1 + -100 + lVar3);
    *puVar2 = 0x3f800000;
    puVar2[1] = 0;
    puVar2[2] = 0x3f80000000000000;
    puVar2[3] = 0;
    *(undefined8 *)(param_1 + -0x24 + lVar3) = 0;
    *(undefined1 (*) [16])(param_1 + -0x18 + lVar3) = auVar4;
    *(undefined4 *)(param_1 + -8 + lVar3) = 0xffffffff;
    *(undefined2 *)(param_1 + -4 + lVar3) = 0;
    *(undefined4 *)(param_1 + lVar3) = 0x3f800000;
    lVar3 = lVar3 + 0x1a0;
  } while (lVar3 != 0xdaa30);
  auVar7._0_12_ = ZEXT812(0);
  auVar7._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 0xda898) = auVar7;
  *(undefined8 *)(param_1 + 0xda8a8) = 0x4205555500000000;
  auVar8 = ZEXT1664(auVar7);
  memset((void *)(param_1 + 0xda8b0),0,0xd00);
  lVar3 = 0xda8b0;
  do {
    auVar4 = auVar8._0_16_;
    *(undefined1 (*) [16])(param_1 + lVar3) = auVar4;
    *(undefined8 *)(param_1 + 0x10 + lVar3) = 0x100000000;
    *(undefined4 *)(param_1 + 0x30 + lVar3) = 0;
    *(undefined1 (*) [16])(param_1 + 0x18 + lVar3) = auVar4;
    *(undefined8 *)(param_1 + 0x26 + lVar3) = 0;
    *(undefined1 (*) [16])(param_1 + 0x34 + lVar3) = auVar4;
    *(undefined8 *)(param_1 + 0x44 + lVar3) = 0x100000000;
    *(undefined4 *)(param_1 + 100 + lVar3) = 0;
    *(undefined1 (*) [16])(param_1 + 0x4c + lVar3) = auVar4;
    *(undefined8 *)(param_1 + 0x5a + lVar3) = 0;
    *(undefined1 (*) [16])(param_1 + 0x68 + lVar3) = auVar4;
    *(undefined8 *)(param_1 + 0x78 + lVar3) = 0x100000000;
    *(undefined4 *)(param_1 + 0x98 + lVar3) = 0;
    *(undefined1 (*) [16])(param_1 + 0x80 + lVar3) = auVar4;
    *(undefined8 *)(param_1 + 0x8e + lVar3) = 0;
    *(undefined1 (*) [16])(param_1 + 0x9c + lVar3) = auVar4;
    *(undefined4 *)(param_1 + 0xac + lVar3) = 0;
    *(undefined4 *)(param_1 + 0xb0 + lVar3) = 1;
    *(undefined4 *)(param_1 + 0xcc + lVar3) = 0;
    *(undefined1 (*) [16])(param_1 + 0xb4 + lVar3) = auVar4;
    *(undefined8 *)(param_1 + 0xc2 + lVar3) = 0;
    lVar3 = lVar3 + 0xd0;
  } while (lVar3 != 0xdb5b0);
  memset((void *)(param_1 + 0xdb5b0),0,0xb00);
  lVar3 = 0xdc10c;
  auVar5._0_12_ = ZEXT812(0);
  auVar5._12_4_ = 0;
  do {
    *(undefined1 (*) [16])(param_1 + -0x5c + lVar3) = auVar5;
    *(undefined4 *)(param_1 + -0x54 + lVar3) = 0xffffffff;
    *(undefined8 *)(param_1 + -0x4c + lVar3) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0x44 + lVar3) = auVar5;
    *(undefined4 *)(param_1 + -0x3c + lVar3) = 0xffffffff;
    *(undefined8 *)(param_1 + -0x34 + lVar3) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0x2c + lVar3) = auVar5;
    *(undefined4 *)(param_1 + -0x24 + lVar3) = 0xffffffff;
    *(undefined8 *)(param_1 + -0x1c + lVar3) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + -0x14 + lVar3) = auVar5;
    *(undefined4 *)(param_1 + -0xc + lVar3) = 0xffffffff;
    *(undefined8 *)(param_1 + -4 + lVar3) = 0xffffffff;
    lVar3 = lVar3 + 0x60;
  } while (lVar3 != 0xdc70c);
  FUN_1801e61e0(param_1 + 0xdc6b0);
  *(undefined1 (*) [32])(param_1 + 0xde9b0) = ZEXT1232(ZEXT812(0));
  lVar3 = 0xdea10;
  do {
    *(undefined4 *)(param_1 + -0x40 + lVar3) = 0xffffffff;
    *(undefined8 *)(param_1 + -0x3c + lVar3) = 0;
    *(undefined8 *)(param_1 + -0x37 + lVar3) = 0;
    *(undefined4 *)(param_1 + -0x2c + lVar3) = 0xffffffff;
    *(undefined8 *)(param_1 + -0x28 + lVar3) = 0;
    *(undefined8 *)(param_1 + -0x23 + lVar3) = 0;
    *(undefined4 *)(param_1 + -0x18 + lVar3) = 0xffffffff;
    *(undefined8 *)(param_1 + -0x14 + lVar3) = 0;
    *(undefined8 *)(param_1 + -0xf + lVar3) = 0;
    *(undefined4 *)(param_1 + -4 + lVar3) = 0xffffffff;
    *(undefined8 *)(param_1 + lVar3) = 0;
    *(undefined8 *)(param_1 + 5 + lVar3) = 0;
    lVar3 = lVar3 + 0x50;
  } while (lVar3 != 0xdf410);
  *(undefined8 *)(param_1 + 0xdf3d0) = 0;
  *(undefined4 *)(param_1 + 0xdf3d8) = 0xffffffff;
  *(undefined1 (*) [16])(param_1 + 0xdf3dc) = ZEXT416(0) << 0x20;
  *(undefined1 (*) [16])(param_1 + 0xdf3ea) = ZEXT416(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0xdf400) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0xdf410) = ZEXT832(0) << 0x20;
  return param_1;
}



// ===== free @ 1804d5340 =====

void __cdecl free(void *_Memory)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9c60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  free(_Memory);
  return;
}



// ===== FUN_1801abbe0 @ 1801abbe0 =====

longlong FUN_1801abbe0(longlong param_1,int param_2)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  longlong lVar11;
  longlong lVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [32];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [64];
  
  FUN_1801cd790();
  *(undefined4 *)(param_1 + 600) = 0x100;
  FUN_1801cdd30(param_1 + 0x260);
  memset((void *)(param_1 + 0x256040),0,0x1018);
  lVar7 = 0x256358;
  auVar13._0_12_ = ZEXT812(0);
  auVar13._12_4_ = 0;
  do {
    *(undefined1 (*) [16])(param_1 + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0x10 + lVar7) = 0x100000000;
    *(undefined4 *)(param_1 + 0x30 + lVar7) = 0;
    *(undefined1 (*) [16])(param_1 + 0x18 + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0x26 + lVar7) = 0;
    *(undefined1 (*) [16])(param_1 + 0x34 + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0x44 + lVar7) = 0x100000000;
    *(undefined4 *)(param_1 + 100 + lVar7) = 0;
    *(undefined1 (*) [16])(param_1 + 0x4c + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0x5a + lVar7) = 0;
    *(undefined1 (*) [16])(param_1 + 0x68 + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0x78 + lVar7) = 0x100000000;
    *(undefined4 *)(param_1 + 0x98 + lVar7) = 0;
    *(undefined1 (*) [16])(param_1 + 0x80 + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0x8e + lVar7) = 0;
    *(undefined1 (*) [16])(param_1 + 0x9c + lVar7) = auVar13;
    *(undefined4 *)(param_1 + 0xac + lVar7) = 0;
    *(undefined4 *)(param_1 + 0xb0 + lVar7) = 1;
    *(undefined4 *)(param_1 + 0xcc + lVar7) = 0;
    *(undefined1 (*) [16])(param_1 + 0xb4 + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0xc2 + lVar7) = 0;
    lVar7 = lVar7 + 0xd0;
  } while (lVar7 != 0x257058);
  memset((void *)(param_1 + 0x257060),0,0x678);
  *(undefined8 *)(param_1 + 0x257058) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x257060) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x257065) = 0;
  auVar14._0_12_ = ZEXT812(0);
  auVar14._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 0x257068) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x257076) = auVar14;
  *(undefined8 *)(param_1 + 0x25708c) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x257094) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x257099) = 0;
  *(undefined1 (*) [16])(param_1 + 0x25709c) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x2570aa) = auVar14;
  *(undefined8 *)(param_1 + 0x2570c0) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x2570c8) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x2570cd) = 0;
  *(undefined1 (*) [16])(param_1 + 0x2570d0) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x2570de) = auVar14;
  *(undefined4 *)(param_1 + 0x2570fc) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x2570f4) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x257101) = 0;
  *(undefined1 (*) [16])(param_1 + 0x257112) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x257104) = auVar14;
  *(undefined4 *)(param_1 + 0x257130) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x257128) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x257135) = 0;
  *(undefined1 (*) [16])(param_1 + 0x257146) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x257138) = auVar14;
  *(undefined4 *)(param_1 + 0x257164) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x25715c) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x257169) = 0;
  *(undefined1 (*) [16])(param_1 + 0x25717a) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x25716c) = auVar14;
  *(undefined4 *)(param_1 + 0x257198) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x257190) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x25719d) = 0;
  *(undefined1 (*) [16])(param_1 + 0x2571ae) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x2571a0) = auVar14;
  *(undefined4 *)(param_1 + 0x2571cc) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x2571c4) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x2571d1) = 0;
  *(undefined1 (*) [16])(param_1 + 0x2571e2) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x2571d4) = auVar14;
  *(undefined4 *)(param_1 + 0x257200) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x2571f8) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x257205) = 0;
  *(undefined1 (*) [16])(param_1 + 0x257216) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x257208) = auVar14;
  *(undefined4 *)(param_1 + 0x257234) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x25722c) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x257239) = 0;
  *(undefined1 (*) [16])(param_1 + 0x25724a) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x25723c) = auVar14;
  *(undefined4 *)(param_1 + 0x257268) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x257260) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x25726d) = 0;
  *(undefined1 (*) [16])(param_1 + 0x25727e) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x257270) = auVar14;
  *(undefined4 *)(param_1 + 0x25729c) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x257294) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x2572a1) = 0;
  *(undefined1 (*) [16])(param_1 + 0x2572b2) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x2572a4) = auVar14;
  *(undefined4 *)(param_1 + 0x2572d0) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x2572c8) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x2572d5) = 0;
  *(undefined1 (*) [16])(param_1 + 0x2572e6) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x2572d8) = auVar14;
  *(undefined4 *)(param_1 + 0x257304) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x2572fc) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x257309) = 0;
  *(undefined1 (*) [16])(param_1 + 0x25731a) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x25730c) = auVar14;
  *(undefined4 *)(param_1 + 0x257338) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x257330) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x25733d) = 0;
  *(undefined1 (*) [16])(param_1 + 0x25734e) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x257340) = auVar14;
  *(undefined4 *)(param_1 + 0x25736c) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x257364) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x257371) = 0;
  *(undefined1 (*) [16])(param_1 + 0x257382) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x257374) = auVar14;
  *(undefined4 *)(param_1 + 0x2573a0) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x257398) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x2573a5) = 0;
  *(undefined1 (*) [16])(param_1 + 0x2573b6) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x2573a8) = auVar14;
  *(undefined4 *)(param_1 + 0x2573d4) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x2573cc) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x2573d9) = 0;
  *(undefined1 (*) [16])(param_1 + 0x2573ea) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x2573dc) = auVar14;
  *(undefined4 *)(param_1 + 0x257408) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x257400) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x25740c) = 0;
  *(undefined4 *)(param_1 + 0x257430) = 0;
  *(undefined1 (*) [16])(param_1 + 0x25741e) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x257410) = auVar14;
  *(undefined4 *)(param_1 + 0x25743c) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x257434) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x257440) = 0;
  *(undefined4 *)(param_1 + 0x257464) = 0;
  *(undefined1 (*) [16])(param_1 + 0x257452) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x257444) = auVar14;
  *(undefined4 *)(param_1 + 0x257470) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x257468) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x257474) = 0;
  *(undefined4 *)(param_1 + 0x257498) = 0;
  *(undefined1 (*) [16])(param_1 + 0x257486) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x257478) = auVar14;
  *(undefined4 *)(param_1 + 0x2574a4) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x25749c) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x2574a8) = 0;
  *(undefined4 *)(param_1 + 0x2574cc) = 0;
  *(undefined1 (*) [16])(param_1 + 0x2574ba) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x2574ac) = auVar14;
  *(undefined4 *)(param_1 + 0x2574d8) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x2574d0) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x2574dc) = 0;
  *(undefined4 *)(param_1 + 0x257500) = 0;
  *(undefined1 (*) [16])(param_1 + 0x2574ee) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x2574e0) = auVar14;
  *(undefined4 *)(param_1 + 0x25750c) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x257504) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x257510) = 0;
  *(undefined4 *)(param_1 + 0x257534) = 0;
  *(undefined1 (*) [16])(param_1 + 0x257522) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x257514) = auVar14;
  *(undefined4 *)(param_1 + 0x257540) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x257538) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x257544) = 0;
  *(undefined4 *)(param_1 + 0x257568) = 0;
  *(undefined1 (*) [16])(param_1 + 0x257556) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x257548) = auVar14;
  *(undefined4 *)(param_1 + 0x257574) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x25756c) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x257578) = 0;
  *(undefined4 *)(param_1 + 0x25759c) = 0;
  *(undefined1 (*) [16])(param_1 + 0x25758a) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x25757c) = auVar14;
  *(undefined4 *)(param_1 + 0x2575a8) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x2575a0) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x2575ac) = 0;
  *(undefined4 *)(param_1 + 0x2575d0) = 0;
  *(undefined1 (*) [16])(param_1 + 0x2575be) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x2575b0) = auVar14;
  *(undefined4 *)(param_1 + 0x2575dc) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x2575d4) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x2575e0) = 0;
  *(undefined4 *)(param_1 + 0x257604) = 0;
  *(undefined1 (*) [16])(param_1 + 0x2575f2) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x2575e4) = auVar14;
  *(undefined4 *)(param_1 + 0x257610) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x257608) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x257614) = 0;
  *(undefined4 *)(param_1 + 0x257638) = 0;
  *(undefined1 (*) [16])(param_1 + 0x257626) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x257618) = auVar14;
  *(undefined4 *)(param_1 + 0x257644) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x25763c) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x257648) = 0;
  *(undefined4 *)(param_1 + 0x25766c) = 0;
  *(undefined1 (*) [16])(param_1 + 0x25765a) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x25764c) = auVar14;
  *(undefined4 *)(param_1 + 0x257678) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x257670) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x25767c) = 0;
  *(undefined4 *)(param_1 + 0x2576a0) = 0;
  *(undefined1 (*) [16])(param_1 + 0x25768e) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x257680) = auVar14;
  *(undefined4 *)(param_1 + 0x2576ac) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x2576a4) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x2576b0) = 0;
  *(undefined4 *)(param_1 + 0x2576d4) = 0;
  *(undefined1 (*) [16])(param_1 + 0x2576c2) = auVar14;
  *(undefined1 (*) [16])(param_1 + 0x2576b4) = auVar14;
  lVar7 = 0x257814;
  do {
    *(undefined2 *)(param_1 + -0xf6 + lVar7) = 0;
    *(undefined1 *)(param_1 + -0xf4 + lVar7) = 0;
    *(undefined2 *)(param_1 + -0xf2 + lVar7) = 0;
    *(undefined1 *)(param_1 + -0xf0 + lVar7) = 0;
    *(undefined1 (*) [32])(param_1 + -0x13c + lVar7) = ZEXT832(0) << 0x20;
    *(undefined1 (*) [32])(param_1 + -0x11c + lVar7) = ZEXT832(0) << 0x20;
    *(undefined8 *)(param_1 + -0xff + lVar7) = 0;
    *(undefined2 *)(param_1 + -0xa6 + lVar7) = 0;
    *(undefined1 *)(param_1 + -0xa4 + lVar7) = 0;
    *(undefined2 *)(param_1 + -0xa2 + lVar7) = 0;
    *(undefined1 *)(param_1 + -0xa0 + lVar7) = 0;
    auVar16 = ZEXT832(0) << 0x20;
    *(undefined1 (*) [32])(param_1 + -0xec + lVar7) = auVar16;
    *(undefined1 (*) [32])(param_1 + -0xcc + lVar7) = auVar16;
    *(undefined8 *)(param_1 + -0xaf + lVar7) = 0;
    *(undefined2 *)(param_1 + -0x56 + lVar7) = 0;
    *(undefined1 *)(param_1 + -0x54 + lVar7) = 0;
    *(undefined2 *)(param_1 + -0x52 + lVar7) = 0;
    *(undefined1 *)(param_1 + -0x50 + lVar7) = 0;
    *(undefined1 (*) [32])(param_1 + -0x7c + lVar7) = auVar16;
    *(undefined1 (*) [32])(param_1 + -0x9c + lVar7) = auVar16;
    *(undefined8 *)(param_1 + -0x5f + lVar7) = 0;
    *(undefined2 *)(param_1 + -6 + lVar7) = 0;
    *(undefined1 *)(param_1 + -4 + lVar7) = 0;
    *(undefined2 *)(param_1 + -2 + lVar7) = 0;
    *(undefined1 *)(param_1 + lVar7) = 0;
    *(undefined1 (*) [32])(param_1 + -0x4c + lVar7) = ZEXT832(0) << 0x20;
    *(undefined1 (*) [32])(param_1 + -0x2c + lVar7) = ZEXT832(0) << 0x20;
    *(undefined8 *)(param_1 + -0xf + lVar7) = 0;
    lVar7 = lVar7 + 0x140;
  } while (lVar7 != 0x25c814);
  *(undefined8 *)(param_1 + 0x25c6d8) = 0;
  lVar7 = 0x25c6e0;
  do {
    *(undefined4 *)(param_1 + 8 + lVar7) = 0;
    *(undefined8 *)(param_1 + lVar7) = 0;
    *(undefined8 *)(param_1 + 0x14 + lVar7) = 0;
    *(undefined4 *)(param_1 + 0x1c + lVar7) = 0;
    *(undefined8 *)(param_1 + 0x28 + lVar7) = 0;
    *(undefined4 *)(param_1 + 0x30 + lVar7) = 0;
    *(undefined8 *)(param_1 + 0x3c + lVar7) = 0;
    *(undefined4 *)(param_1 + 0x44 + lVar7) = 0;
    *(undefined8 *)(param_1 + 0x50 + lVar7) = 0;
    *(undefined4 *)(param_1 + 0x58 + lVar7) = 0;
    *(undefined8 *)(param_1 + 100 + lVar7) = 0;
    *(undefined4 *)(param_1 + 0x6c + lVar7) = 0;
    *(undefined8 *)(param_1 + 0x78 + lVar7) = 0;
    *(undefined4 *)(param_1 + 0x80 + lVar7) = 0;
    *(undefined4 *)(param_1 + 0x94 + lVar7) = 0;
    *(undefined8 *)(param_1 + 0x8c + lVar7) = 0;
    lVar7 = lVar7 + 0xa0;
  } while (lVar7 != 0x25dae0);
  memset((void *)(param_1 + 0x25dae0),0,0x1410);
  lVar7 = 0x25ef78;
  auVar18._8_4_ = 0x3f800000;
  auVar18._0_8_ = 0x3f8000003f800000;
  auVar18._12_4_ = 0x3f800000;
  do {
    *(undefined1 (*) [32])(param_1 + -0x88 + lVar7) = ZEXT1232(ZEXT812(0));
    *(undefined4 *)(param_1 + -0x68 + lVar7) = 0;
    *(undefined1 (*) [16])(param_1 + -100 + lVar7) = auVar18;
    *(undefined8 *)(param_1 + -0x54 + lVar7) = 0x13dcccccd;
    *(undefined1 *)(param_1 + -0x4c + lVar7) = 0;
    uVar4 = vmovlps_avx(SUB6416(ZEXT464(0x40400000),0));
    *(undefined8 *)(param_1 + -0x48 + lVar7) = uVar4;
    *(undefined1 (*) [32])(param_1 + -0x40 + lVar7) = ZEXT1232(ZEXT812(0));
    *(undefined4 *)(param_1 + -0x20 + lVar7) = 0;
    *(undefined1 (*) [16])(param_1 + -0x1c + lVar7) = auVar18;
    *(undefined8 *)(param_1 + -0xc + lVar7) = 0x13dcccccd;
    *(undefined1 *)(param_1 + -4 + lVar7) = 0;
    uVar4 = vmovlps_avx(SUB6416(ZEXT464(0x40400000),0));
    *(undefined8 *)(param_1 + lVar7) = uVar4;
    lVar7 = lVar7 + 0x90;
  } while (lVar7 != 0x263778);
  *(undefined8 *)(param_1 + 0x2636f0) = 0;
  lVar7 = 0x2636f8;
  auVar13 = ZEXT416(0) << 0x20;
  do {
    *(undefined1 (*) [16])(param_1 + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0x10 + lVar7) = 0;
    *(undefined1 (*) [16])(param_1 + 0x1c + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0x2c + lVar7) = 0;
    *(undefined1 (*) [16])(param_1 + 0x38 + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0x48 + lVar7) = 0;
    *(undefined1 (*) [16])(param_1 + 0x54 + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 100 + lVar7) = 0;
    *(undefined1 (*) [16])(param_1 + 0x70 + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0x80 + lVar7) = 0;
    *(undefined1 (*) [16])(param_1 + 0x8c + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0x9c + lVar7) = 0;
    *(undefined1 (*) [16])(param_1 + 0xa8 + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0xb8 + lVar7) = 0;
    *(undefined1 (*) [16])(param_1 + 0xc4 + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0xd4 + lVar7) = 0;
    lVar7 = lVar7 + 0xe0;
  } while (lVar7 != 0x2652f8);
  *(undefined8 *)(param_1 + 0x2652f8) = 0;
  lVar7 = 0x265300;
  auVar13 = ZEXT816(0) << 0x20;
  do {
    *(undefined1 (*) [16])(param_1 + 0x1c + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0x29 + lVar7) = 0;
    *(undefined1 (*) [16])(param_1 + lVar7) = auVar13;
    *(undefined1 (*) [16])(param_1 + 9 + lVar7) = auVar13;
    *(undefined1 (*) [16])(param_1 + 0x50 + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0x5d + lVar7) = 0;
    *(undefined1 (*) [16])(param_1 + 0x34 + lVar7) = auVar13;
    *(undefined1 (*) [16])(param_1 + 0x3d + lVar7) = auVar13;
    *(undefined1 (*) [16])(param_1 + 0x84 + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0x91 + lVar7) = 0;
    *(undefined1 (*) [16])(param_1 + 0x68 + lVar7) = auVar13;
    *(undefined1 (*) [16])(param_1 + 0x71 + lVar7) = auVar13;
    *(undefined1 (*) [16])(param_1 + 0xb8 + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0xc5 + lVar7) = 0;
    *(undefined1 (*) [16])(param_1 + 0xa5 + lVar7) = auVar13;
    *(undefined1 (*) [16])(param_1 + 0x9c + lVar7) = auVar13;
    *(undefined1 (*) [16])(param_1 + 0xec + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0xf9 + lVar7) = 0;
    *(undefined1 (*) [16])(param_1 + 0xd9 + lVar7) = auVar13;
    *(undefined1 (*) [16])(param_1 + 0xd0 + lVar7) = auVar13;
    *(undefined1 (*) [16])(param_1 + 0x120 + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0x12d + lVar7) = 0;
    *(undefined1 (*) [16])(param_1 + 0x104 + lVar7) = auVar13;
    *(undefined1 (*) [16])(param_1 + 0x10d + lVar7) = auVar13;
    *(undefined1 (*) [16])(param_1 + 0x154 + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0x161 + lVar7) = 0;
    *(undefined1 (*) [16])(param_1 + 0x138 + lVar7) = auVar13;
    *(undefined1 (*) [16])(param_1 + 0x141 + lVar7) = auVar13;
    *(undefined1 (*) [16])(param_1 + 0x188 + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0x195 + lVar7) = 0;
    *(undefined1 (*) [16])(param_1 + 0x16c + lVar7) = auVar13;
    *(undefined1 (*) [16])(param_1 + 0x175 + lVar7) = auVar13;
    lVar7 = lVar7 + 0x1a0;
  } while (lVar7 != 0x268700);
  auVar19 = ZEXT1664(auVar18);
  memset((void *)(param_1 + 0x268700),0,0x1810);
  lVar7 = 0x269f10;
  auVar15._0_12_ = ZEXT812(0);
  auVar15._12_4_ = 0;
  do {
    *(undefined1 (*) [16])(param_1 + lVar7) = auVar15;
    puVar2 = (undefined4 *)(param_1 + 0x10 + lVar7);
    *puVar2 = 0;
    puVar2[1] = 1;
    puVar2[2] = 0;
    puVar2[3] = 0;
    *(undefined2 *)(param_1 + 0x20 + lVar7) = 1;
    *(undefined1 (*) [16])(param_1 + 0x28 + lVar7) = auVar15;
    *(undefined8 *)(param_1 + 0x38 + lVar7) = 0;
    *(undefined4 *)(param_1 + 0x40 + lVar7) = 1;
    *(undefined1 (*) [16])(param_1 + 0x48 + lVar7) = auVar15;
    *(undefined4 *)(param_1 + 0x58 + lVar7) = 0;
    *(undefined8 *)(param_1 + 0x5c + lVar7) = 1;
    *(undefined4 *)(param_1 + 100 + lVar7) = 0;
    *(undefined2 *)(param_1 + 0x68 + lVar7) = 1;
    *(undefined1 (*) [16])(param_1 + 0x70 + lVar7) = auVar15;
    *(undefined8 *)(param_1 + 0x80 + lVar7) = 0;
    *(undefined4 *)(param_1 + 0x88 + lVar7) = 1;
    lVar7 = lVar7 + 0x90;
  } while (lVar7 != 0x26e710);
  *(undefined8 *)(param_1 + 0x26e710) = 0;
  *(undefined1 (*) [32])(param_1 + 0x26e720) = ZEXT432(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0x26e740) = ZEXT432(0) << 0x20;
  *(undefined8 *)(param_1 + 0x26e760) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x26e718) = 2;
  lVar7 = 0x26e768;
  auVar13 = ZEXT416(0) << 0x20;
  do {
    *(undefined1 (*) [16])(param_1 + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0x10 + lVar7) = 0;
    auVar14 = auVar19._0_16_;
    uVar4 = vmovlps_avx(auVar14);
    *(undefined8 *)(param_1 + 0x1c + lVar7) = uVar4;
    *(undefined1 (*) [16])(param_1 + 0x28 + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0x38 + lVar7) = 0;
    uVar4 = vmovlps_avx(auVar14);
    *(undefined8 *)(param_1 + 0x44 + lVar7) = uVar4;
    *(undefined1 (*) [16])(param_1 + 0x50 + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0x60 + lVar7) = 0;
    uVar4 = vmovlps_avx(auVar14);
    *(undefined8 *)(param_1 + 0x6c + lVar7) = uVar4;
    *(undefined1 (*) [16])(param_1 + 0x78 + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0x88 + lVar7) = 0;
    uVar4 = vmovlps_avx(auVar14);
    *(undefined8 *)(param_1 + 0x94 + lVar7) = uVar4;
    *(undefined1 (*) [16])(param_1 + 0xa0 + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0xb0 + lVar7) = 0;
    uVar4 = vmovlps_avx(auVar14);
    *(undefined8 *)(param_1 + 0xbc + lVar7) = uVar4;
    *(undefined1 (*) [16])(param_1 + 200 + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0xd8 + lVar7) = 0;
    uVar4 = vmovlps_avx(auVar14);
    *(undefined8 *)(param_1 + 0xe4 + lVar7) = uVar4;
    *(undefined1 (*) [16])(param_1 + 0xf0 + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0x100 + lVar7) = 0;
    uVar4 = vmovlps_avx(auVar14);
    *(undefined8 *)(param_1 + 0x10c + lVar7) = uVar4;
    *(undefined1 (*) [16])(param_1 + 0x118 + lVar7) = auVar13;
    *(undefined8 *)(param_1 + 0x128 + lVar7) = 0;
    uVar4 = vmovlps_avx(auVar14);
    *(undefined8 *)(param_1 + 0x134 + lVar7) = uVar4;
    lVar7 = lVar7 + 0x140;
  } while (lVar7 != 0x270f68);
  *(undefined8 *)(param_1 + 0x270f68) = 0;
  *(undefined4 *)(param_1 + 0x270f70) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x270f74) = 0;
  *(undefined8 *)(param_1 + 0x270f78) = 0x3fd999999999999a;
  *(undefined4 *)(param_1 + 0x270f80) = 0x3ecccccd;
  lVar7 = 0x271028;
  do {
    *(undefined1 *)(param_1 + -0xa0 + lVar7) = 0;
    *(undefined1 (*) [32])(param_1 + -0x9c + lVar7) = ZEXT832(0) << 0x20;
    *(undefined8 *)(param_1 + -0x7c + lVar7) = 0;
    *(undefined1 (*) [16])(param_1 + -0x74 + lVar7) = auVar14;
    *(undefined1 (*) [16])(param_1 + -100 + lVar7) = ZEXT416(0);
    *(undefined8 *)(param_1 + -0x54 + lVar7) = 0;
    puVar3 = (undefined8 *)(param_1 + -0x4c + lVar7);
    *puVar3 = 0x3f800000;
    puVar3[1] = 0;
    puVar3[2] = 0x3f80000000000000;
    puVar3[3] = 0;
    puVar3 = (undefined8 *)(param_1 + -0x2c + lVar7);
    *puVar3 = 0;
    puVar3[1] = 0x3f800000;
    puVar3[2] = 0;
    puVar3[3] = 0x3f80000000000000;
    uVar4 = vmovlps_avx(SUB6416(ZEXT464(0x3dcccccd),0));
    *(undefined8 *)(param_1 + -0xc + lVar7) = uVar4;
    *(undefined2 *)(param_1 + -4 + lVar7) = 0;
    *(undefined4 *)(param_1 + lVar7) = 0;
    lVar7 = lVar7 + 0xa8;
  } while (lVar7 != 0x29b028);
  lVar11 = 0;
  memset((void *)(param_1 + 0x29af88),0,0x2000);
  *(undefined8 *)(param_1 + 0x29cf88) = 0xffffffffffffffff;
  FUN_1801ce770(param_1 + 0x29cf90);
  lVar7 = param_1 + 0x29d7d2;
  auVar17._0_12_ = ZEXT812(0);
  auVar17._12_4_ = 0;
  do {
    lVar1 = param_1 + 0x29d798 + lVar11;
    *(undefined4 *)(param_1 + 0x29d7a0 + lVar11) = 0;
    *(undefined1 *)(param_1 + 0x29d7a4 + lVar11) = 0;
    lVar12 = 0;
    do {
      *(undefined4 *)(lVar7 + -0x2c + lVar12) = 0;
      *(undefined2 *)(lVar7 + -0x28 + lVar12) = 0;
      *(undefined8 *)(lVar7 + -0x26 + lVar12) = 0x10000f600007f7f;
      *(undefined4 *)(lVar7 + -0x1e + lVar12) = 0;
      *(undefined2 *)(lVar7 + -0x1a + lVar12) = 0x400;
      *(undefined8 *)(lVar7 + -0x18 + lVar12) = 0;
      *(undefined2 *)(lVar7 + -0x10 + lVar12) = 0;
      *(undefined8 *)(lVar7 + -0xe + lVar12) = 0x10000f600007f7f;
      *(undefined4 *)(lVar7 + -6 + lVar12) = 0;
      *(undefined2 *)(lVar7 + -2 + lVar12) = 0x400;
      *(undefined4 *)(lVar7 + lVar12) = 0;
      lVar12 = lVar12 + 0x30;
    } while (lVar12 != 0x18000);
    *(undefined1 *)(lVar1 + 0x18010) = 0;
    *(undefined8 *)(lVar1 + 0x18014) = 0;
    *(undefined8 *)(lVar1 + 0x1801c) = 0xffffffffffffffff;
    *(undefined1 (*) [32])(lVar1 + 0x18030) = ZEXT1632(auVar17);
    *(undefined1 (*) [32])(lVar1 + 0x18050) = ZEXT1632(auVar17);
    *(undefined4 *)(lVar1 + 0x18070) = 0xffffffff;
    *(undefined4 *)(lVar1 + 0x18028) = 2;
    auVar16 = ZEXT1632(auVar17);
    *(undefined1 (*) [32])(lVar1 + 0x18074) = auVar16;
    *(undefined1 (*) [32])(lVar1 + 0x18094) = auVar16;
    *(undefined1 (*) [32])(lVar1 + 0x180a0) = auVar16;
    lVar11 = lVar11 + 0x180c0;
    lVar7 = lVar7 + 0x180c0;
  } while (lVar11 != 0x301800);
  *(undefined8 *)(param_1 + 0x59f09c) = 0xffffffffffffffff;
  *(undefined1 (*) [16])(param_1 + 0x59f0a8) = ZEXT816(0) << 0x20;
  FUN_1801d0480(param_1 + 0x59ef98);
  iVar6 = ((param_2 * 0x20 + *(uint *)(param_1 + 600)) - 1) / *(uint *)(param_1 + 600) + 2;
  *(int *)(param_1 + 0x25c) = iVar6;
  uVar8 = (ulonglong)(uint)(iVar6 * iVar6);
  uVar5 = *(ulonglong *)(param_1 + 0x29d790);
  lVar7 = uVar8 - uVar5;
  if (uVar8 < uVar5 || lVar7 == 0) {
    uVar9 = uVar8;
    if (uVar8 < uVar5) {
      do {
        lVar7 = uVar9 * 0x10;
        *(undefined4 *)(param_1 + 0x29cf90 + lVar7) = 0;
        *(undefined4 *)(param_1 + 0x29cf94 + lVar7) = 0;
        *(undefined4 *)(param_1 + 0x29cf98 + lVar7) = 0;
        *(undefined1 *)(param_1 + 0x29cf9c + lVar7) = 0;
        *(undefined1 *)(param_1 + 0x29cf9d + lVar7) = 0;
        *(undefined1 *)(param_1 + 0x29cf9e + lVar7) = 0;
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(ulonglong *)(param_1 + 0x29d790));
    }
  }
  else {
    puVar10 = (undefined1 *)(uVar5 * 0x10 + param_1 + 0x29cf9e);
    do {
      *(undefined4 *)(puVar10 + -0xe) = 0;
      *(undefined4 *)(puVar10 + -10) = 0;
      *(undefined4 *)(puVar10 + -6) = 0;
      puVar10[-2] = 0;
      puVar10[-1] = 0;
      *puVar10 = 0;
      puVar10 = puVar10 + 0x10;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  *(ulonglong *)(param_1 + 0x29d790) = uVar8;
  return param_1;
}



// ===== _invalid_parameter_noinfo_noreturn @ EXTERNAL:000001ab =====
// decompile failed
