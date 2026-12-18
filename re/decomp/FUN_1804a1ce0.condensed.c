// FUN_1804a1ce0 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), decompiled 2026-12-03 via DecompCreate.java
FUN_1804a1ce0 @ 1804a1ce0  (size 57839) === (GhidraScript)  

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x0001804ae1ad) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_1804a1ce0(longlong param_1,longlong param_2,uint param_3,ulonglong param_4,uint param_5,
             double *param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  char cVar5;
  char cVar6;
  undefined2 uVar7;
  ushort uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  double dVar13;
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  int iVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined2 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  PSRWLOCK pRVar27;
  char cVar28;
  undefined1 uVar29;
  char cVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  int iVar35;
  int iVar36;
  uint uVar37;
  int iVar38;
  undefined1 *puVar39;
  undefined1 (*pauVar40) [16];
  void *pvVar41;
  longlong lVar42;
  double *pdVar43;
  ulonglong uVar44;
  ulonglong uVar45;
  ulonglong uVar46;
  double *pdVar47;
  double *extraout_RAX;
  double *extraout_RAX_00;
  undefined1 uVar48;
  uint uVar49;
  int iVar50;
  ulonglong uVar51;
  ulonglong uVar52;
  longlong lVar53;
  void *_Memory;
  undefined1 uVar54;
  uint uVar55;
  int iVar56;
  ulonglong uVar57;
  ulonglong uVar58;
  uint uVar59;
  int iVar60;
  longlong lVar61;
  double *pdVar62;
  double *pdVar63;
  undefined2 *puVar64;
  ushort uVar65;
  undefined2 *puVar66;
  uint uVar67;
  ulonglong uVar68;
  double *pdVar69;
  double *pdVar70;
  uint uVar71;
  double dVar72;
  longlong lVar73;
  byte bVar74;
  uint uVar75;
  uint uVar76;
  byte bVar77;
  uint uVar78;
  ushort *puVar79;
  ulonglong uVar80;
  ulonglong uVar81;
  byte bVar82;
  ulonglong uVar83;
  ushort *puVar84;
  int iVar85;
  double dVar86;
  ulonglong uVar87;
  ulonglong uVar88;
  double dVar89;
  int iVar90;
  PSRWLOCK pRVar91;
  ulonglong uVar92;
  bool bVar93;
  bool bVar94;
  bool bVar95;
  bool bVar96;
  float fVar97;
  float fVar98;
  float fVar99;
  float fVar100;
  undefined4 uVar101;
  float fVar102;
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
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
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [32];
  undefined1 extraout_var [56];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  undefined1 auVar156 [16];
  undefined1 auVar157 [16];
  undefined1 auVar158 [16];
  undefined1 auVar159 [16];
  undefined1 auVar160 [16];
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  undefined1 auVar164 [16];
  undefined1 auVar165 [16];
  undefined1 auVar166 [16];
  undefined1 auVar167 [16];
  undefined1 auVar168 [16];
  undefined1 auVar169 [64];
  float fVar170;
  undefined1 auVar171 [16];
  undefined1 auVar172 [16];
  undefined1 auVar173 [16];
  undefined1 auVar174 [16];
  undefined1 auVar175 [16];
  undefined1 auVar176 [16];
  undefined1 auVar177 [16];
  undefined1 auVar178 [16];
  undefined1 auVar179 [16];
  undefined1 auVar180 [16];
  undefined1 auVar181 [16];
  undefined1 auVar182 [16];
  undefined1 auVar183 [16];
  undefined1 auVar184 [16];
  undefined1 auVar185 [16];
  undefined1 auVar186 [16];
  undefined1 auVar187 [16];
  undefined1 auVar188 [16];
  undefined1 auVar189 [16];
  undefined1 auVar190 [16];
  undefined1 auVar191 [16];
  undefined1 auVar192 [16];
  undefined1 auVar193 [16];
  undefined1 auVar194 [16];
  undefined1 auVar195 [16];
  undefined1 auVar196 [16];
  undefined1 auVar197 [16];
  undefined1 auVar198 [64];
  undefined1 auVar199 [16];
  undefined1 auVar200 [16];
  undefined1 auVar201 [16];
  undefined1 auVar202 [16];
  undefined1 auVar203 [16];
  undefined1 auVar204 [16];
  undefined1 auVar205 [16];
  undefined1 auVar206 [16];
  undefined1 auVar207 [16];
  undefined1 auVar208 [16];
  undefined1 auVar209 [16];
  undefined1 auVar210 [16];
  undefined1 auVar211 [16];
  undefined1 auVar212 [16];
  undefined1 auVar213 [16];
  undefined1 auVar214 [64];
  double dVar215;
  undefined1 auVar218 [16];
  double dVar216;
  undefined1 auVar219 [16];
  undefined1 auVar220 [16];
  undefined1 auVar221 [16];
  double dVar217;
  undefined1 auVar222 [16];
  undefined1 auVar223 [16];
  double dVar224;
  undefined1 auVar225 [16];
  undefined8 uVar226;
  undefined1 auVar227 [16];
  undefined8 uVar228;
  double dVar229;
  double dVar230;
  double dVar231;
  undefined1 auVar232 [64];
  double dVar233;
  undefined1 auVar235 [12];
  undefined1 in_ZMM8 [64];
  undefined1 auVar234 [64];
  undefined1 in_ZMM9 [64];
  undefined1 auVar236 [64];
  undefined1 in_ZMM10 [64];
  undefined1 auVar237 [64];
  undefined1 in_ZMM11 [64];
  undefined1 auVar238 [64];
  undefined1 in_ZMM12 [64];
  undefined1 auVar239 [64];
  undefined1 auVar240 [64];
  undefined1 in_ZMM13 [64];
  undefined1 auVar241 [64];
  double dVar242;
  undefined1 auVar243 [16];
  undefined1 auVar244 [16];
  undefined1 auVar245 [16];
  undefined1 in_ZMM14 [64];
  float *in_stack_fffffffffffe7958;
  float *pfVar246;
  undefined4 uVar247;
  undefined1 auStack_186a0 [4];
  uint uStack_1869c;
  undefined8 uStack_18698;
  ulonglong uStack_18690;
  undefined1 auStack_18688 [8];
  undefined1 auStack_18680 [6];
  undefined2 uStack_1867a;
  undefined4 uStack_18678;
  float fStack_18674;
  float fStack_18670;
  undefined1 auStack_1866c [8];
  undefined8 uStack_18664;
  undefined4 uStack_1865c;
  int iStack_18658;
  uint uStack_18650;
  float fStack_18648;
  float fStack_18644;
  float fStack_18640;
  float fStack_18624;
  float fStack_18620;
  float fStack_1861c;
  char cStack_1860e;
  uint uStack_185e0;
  uint uStack_185d8;
  uint uStack_185d4;
  uint uStack_185cc;
  byte bStack_18598;
  byte bStack_18597;
  byte bStack_18596;
  byte bStack_18595;
  undefined1 auStack_1805e [96750];
  undefined4 local_670;
  undefined4 local_66c;
  longlong *local_668;
  undefined4 local_65c;
  undefined4 uStack_658;
  undefined4 uStack_654;
  undefined4 uStack_650;
  undefined4 uStack_64c;
  longlong local_648;
  undefined8 local_63c;
  undefined8 uStack_634;
  undefined4 local_62c;
  undefined1 local_628 [12];
  undefined8 local_61c;
  undefined8 uStack_614;
  undefined4 local_60c;
  undefined1 local_608 [12];
  undefined8 local_5fc;
  undefined8 uStack_5f4;
  undefined4 local_5ec;
  undefined1 local_5e8 [12];
  undefined8 local_5dc;
  undefined8 uStack_5d4;
  undefined4 local_5cc;
  undefined1 local_5c8 [12];
  undefined8 local_5bc;
  undefined8 uStack_5b4;
  undefined4 local_5ac;
  undefined1 local_5a8 [12];
  undefined8 local_59c;
  undefined8 uStack_594;
  undefined4 local_58c;
  undefined1 local_588 [12];
  undefined8 local_57c;
  undefined8 uStack_574;
  undefined4 local_56c;
  undefined1 local_568 [12];
  undefined8 local_55c;
  undefined8 uStack_554;
  undefined4 local_54c;
  undefined1 local_548 [16];
  undefined1 local_538 [16];
  float local_528;
  float fStack_524;
  float fStack_520;
  float fStack_51c;
  float local_518;
  float fStack_514;
  float fStack_510;
  float fStack_50c;
  ulonglong local_500;
  ulonglong local_4f8;
  ulonglong local_4f0;
  ulonglong local_4e8;
  ulonglong local_4e0;
  longlong local_4d8;
  ulonglong local_4d0;
  ulonglong local_4c8;
  double *local_4c0;
  double local_4b8;
  double local_4b0;
  ulonglong local_4a8;
  double local_4a0;
  double local_498;
  double local_490;
  double local_488;
  ulonglong local_480;
  ulonglong local_478;
  ulonglong local_470;
  float local_468;
  float fStack_464;
  float fStack_460;
  float fStack_45c;
  float local_458;
  float fStack_454;
  float fStack_450;
  float fStack_44c;
  float local_440;
  float local_43c;
  PSRWLOCK local_438;
  undefined4 local_430;
  float local_42c;
  float local_428;
  undefined8 local_424;
  undefined8 uStack_41c;
  float local_414;
  float local_410;
  float local_40c;
  undefined1 local_408 [16];
  uint local_3f4;
  int local_3f0;
  int local_3ec;
  int local_3e8;
  int local_3e4;
  int local_3e0;
  int local_3dc;
  float local_3d8;
  float local_3d4;
  uint local_3d0;
  uint local_3cc;
  uint local_3c8;
  uint local_3c4;
  uint local_3c0;
  uint local_3bc;
  undefined4 local_3b8;
  int local_3b4;
  uint local_3b0;
  uint local_3ac;
  uint local_3a8;
  uint local_3a4;
  int local_3a0;
  uint local_39c;
  float local_398;
  int local_394;
  int local_390;
  int local_38c;
  int local_388;
  int local_384;
  int local_380;
  int local_37c;
  double *local_378;
  ulonglong local_370;
  ulonglong local_368;
  ulonglong local_360;
  ulonglong local_358;
  ulonglong local_350;
  undefined1 local_348 [8];
  float fStack_340;
  float fStack_33c;
  undefined1 local_338 [16];
  PSRWLOCK local_328;
  char local_320;
  uint local_318;
  uint local_314;
  uint local_310;
  uint local_30c;
  undefined1 local_308 [16];
  float local_2f4;
  float local_2f0;
  float local_2ec;
  uint local_2e8;
  int local_2e4;
  int local_2e0;
  int local_2dc;
  int local_2d8;
  int local_2d4;
  int local_2d0;
  int local_2cc;
  int local_2c8;
  uint local_2c4;
  int local_2c0;
  uint local_2bc;
  ulonglong local_2b8;
  double *local_2b0;
  undefined8 local_2a8;
  uint local_29c;
  uint local_298;
  uint local_294;
  ulonglong local_290;
  ulonglong local_288;
  ulonglong local_280;
  double *local_278;
  ulonglong local_270;
  float local_268;
  float fStack_264;
  float local_260;
  byte local_25c;
  float local_258;
  int local_254;
  undefined8 local_250;
  float local_248;
  undefined1 *local_240;
  float local_238 [2];
  ulonglong local_230;
  float local_224;
  undefined8 local_220;
  float local_218;
  double *local_210;
  undefined1 local_208 [16];
  byte local_1f5;
  uint local_1f4;
  double *local_1f0;
  double local_1e8;
  ulonglong local_1e0;
  ulonglong local_1d8;
  double local_1d0;
  undefined1 local_1c8 [16];
  ulonglong local_1b8;
  PSRWLOCK local_1b0;
  ulonglong local_1a8;
  char local_199;
  void *local_198;
  double *local_190;
  undefined1 local_188 [16];
  undefined8 local_170;
  ulonglong local_168;
  double local_160;
  undefined8 local_158;
  undefined8 local_140;
  longlong local_138;
  ulonglong local_130;
  undefined1 local_128 [16];
  longlong local_118;
  double *local_110;
  undefined1 local_103;
  undefined1 local_102;
  undefined1 local_101;
  double local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined1 local_c8 [16];
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined8 uStack_48;
  
  uStack_48 = 0x1804a1cf6;
  local_68 = in_ZMM14._0_16_;
  local_78 = in_ZMM13._0_16_;
  local_88 = in_ZMM12._0_16_;
  local_98 = in_ZMM11._0_16_;
  local_a8 = in_ZMM10._0_16_;
  local_b8 = in_ZMM9._0_16_;
  local_c8 = in_ZMM8._0_16_;
  local_f0 = 0xfffffffffffffffe;
  pdVar62 = (double *)(param_4 & 0xffffffff);
  pdVar43 = (double *)(ulonglong)param_3;
  param_3 = param_3 + param_5 * -0x12;
  local_350 = (ulonglong)param_3;
  local_298 = (int)param_4 + param_5 * -0x12;
  uVar71 = param_3 - 0x100;
  if (param_3 < 0x100) {
    uVar71 = 0;
  }
  uVar75 = local_298 - 0x100;
  if (local_298 < 0x100) {
    uVar75 = 0;
  }
  *(uint *)(param_2 + 0x518f0) = uVar71 >> 8;
  *(uint *)(param_2 + 0x518f8) = uVar75 >> 8;
  *(int *)(param_2 + 0x518f4) = (int)((ulonglong)(param_3 + param_5 * 0x22) + 0x100 >> 8);
  *(int *)(param_2 + 0x518fc) = (int)((ulonglong)(param_5 * 0x22 + local_298) + 0x100 >> 8);
  memcpy((void *)(param_2 + 0x52390),param_6,0x208);
  *(undefined1 *)(param_2 + 0x52598) = 0;
  if (*(int *)(param_2 + 0x5259c) != -1) {
    FUN_1800df0a0(&DAT_18072ef68);
    *(undefined4 *)(param_2 + 0x5259c) = 0xffffffff;
  }
  *(undefined1 *)(param_2 + 0x53250) = 0;
  local_198 = (void *)(param_2 + 0x14);
  memset(local_198,0,0x518d4);
  if (*(longlong *)(param_2 + 0x51f00) != 0) {
    puVar39 = (undefined1 *)(param_2 + 0x51916);
    uVar51 = 0;
    do {
      *(undefined2 *)(puVar39 + -0x16) = 0x7f;
      puVar39[-0x14] = 0;
      *(undefined1 (*) [16])(puVar39 + -0x12) = (undefined1  [16])0x0;
      *(undefined2 *)(puVar39 + -2) = 1;
      *puVar39 = 0;
      uVar51 = uVar51 + 1;
      puVar39 = puVar39 + 0x18;
    } while (uVar51 < *(ulonglong *)(param_2 + 0x51f00));
  }
  *(undefined8 *)(param_2 + 0x51f00) = 0;
  if (*(longlong *)(param_2 + 0x52388) != 0) {
    pauVar40 = (undefined1 (*) [16])(param_2 + 0x51f0c);
    uVar51 = 0;
    do {
      pauVar40[-1][0xc] = 0;
      *pauVar40 = (undefined1  [16])0x0;
      *(undefined1 (*) [16])(*pauVar40 + 0xd) = (undefined1  [16])0x0;
      uVar51 = uVar51 + 1;
      pauVar40 = (undefined1 (*) [16])(pauVar40[2] + 4);
    } while (uVar51 < *(ulonglong *)(param_2 + 0x52388));
  }
  *(undefined8 *)(param_2 + 0x52388) = 0;
  *(undefined4 *)(param_2 + 0x518e8) = 0;
  pdVar69 = (double *)(ulonglong)(param_5 * 0x13);
  local_138 = param_1;
  local_118 = param_2;
  if (*(char *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x38) == '\0') goto LAB_1804b0104;
LAB_1804a1f1f:
  local_2b0 = (double *)CONCAT44(local_2b0._4_4_,(int)pdVar62);
  lVar53 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  pvVar41 = *(void **)(lVar53 + 0x30);
  local_378 = pdVar43;
  if (pvVar41 == (void *)0x0) {
    pvVar41 = operator_new(0x6000014);
    lVar61 = 0;
    memset(pvVar41,0,0x6000014);
    do {
      *(undefined4 *)((longlong)pvVar41 + lVar61) = 0;
      *(undefined2 *)((longlong)pvVar41 + lVar61 + 4) = 0;
      *(undefined8 *)((longlong)pvVar41 + lVar61 + 6) = 0x10000f600007f7f;
      *(undefined4 *)((longlong)pvVar41 + lVar61 + 0xe) = 0;
      *(undefined2 *)((longlong)pvVar41 + lVar61 + 0x12) = 0x400;
      *(undefined8 *)((longlong)pvVar41 + lVar61 + 0x14) = 0;
      *(undefined2 *)((longlong)pvVar41 + lVar61 + 0x1c) = 0;
      *(undefined8 *)((longlong)pvVar41 + lVar61 + 0x1e) = 0x10000f600007f7f;
      *(undefined4 *)((longlong)pvVar41 + lVar61 + 0x26) = 0;
      *(undefined2 *)((longlong)pvVar41 + lVar61 + 0x2a) = 0x400;
      *(undefined4 *)((longlong)pvVar41 + lVar61 + 0x2c) = 0;
      lVar61 = lVar61 + 0x30;
    } while (lVar61 != 0x6000000);
    *(undefined1 (*) [16])((longlong)pvVar41 + 0x6000000) = (undefined1  [16])0x0;
    *(undefined1 *)((longlong)pvVar41 + 0x6000010) = 1;
    *(void **)(lVar53 + 0x30) = pvVar41;
  }
  local_290 = local_118 + 0x51900;
  local_2b8 = local_118 + 0x51f08;
  local_370 = CONCAT44(local_370._4_4_,param_5 << 4);
  uVar75 = ((uint)(local_350 >> 4) & 0xfffffff) - 4;
  *(uint *)((longlong)pvVar41 + 0x6000000) = uVar75;
  uVar78 = (local_298 >> 4) - 4;
  uVar55 = (uint)((int)pdVar69 + (int)pdVar43) >> 4;
  uVar71 = uVar55 + 4;
  uVar67 = (uint)((int)pdVar69 + (int)pdVar62) >> 4;
  pdVar43 = (double *)(ulonglong)(uVar75 >> 6);
  local_210 = (double *)(ulonglong)(uVar55 + 3 >> 6);
  if (uVar71 <= uVar75) {
    local_210 = pdVar43;
  }
  *(uint *)((longlong)pvVar41 + 0x6000004) = uVar78;
  uVar75 = uVar67 + 4;
  local_230 = CONCAT44(local_230._4_4_,uVar78 >> 6);
  uVar55 = uVar67 + 3 >> 6;
  if (uVar75 <= uVar78) {
    uVar55 = uVar78 >> 6;
  }
  uVar68 = CONCAT44(0,uVar55);
  *(uint *)((longlong)pvVar41 + 0x6000008) = uVar71;
  *(uint *)((longlong)pvVar41 + 0x600000c) = uVar75;
  uVar51 = local_138 + 0x2997908;
  local_1b0 = (PSRWLOCK)(local_138 + 0x59c7920);
  local_2a8 = (double)(ulonglong)(uVar78 & 0xffffffc0);
  uVar228 = 0;
  uVar226 = 0;
  auVar232 = ZEXT864(DAT_1805324e0);
  local_278 = (double *)(local_138 + 0x59c7928);
  local_438 = (PSRWLOCK)(local_138 + 0x89e0940);
  local_270 = local_138 + 0x299791b;
  local_408._0_8_ = uVar68;
  local_1f0 = pdVar43;
  local_168 = uVar51;
  while( true ) {
    uVar71 = (uint)pdVar43;
    if ((uint)local_210 < uVar71) break;
    uVar52 = (longlong)pdVar43 * 0x40;
    local_1e0 = (ulonglong)pdVar43 >> 1;
    local_1e8 = (double)CONCAT44(local_1e8._4_4_,uVar71 - 1);
    local_1d8 = CONCAT44(local_1d8._4_4_,uVar71 + 1);
    local_338._0_8_ = uVar52;
    local_308._0_8_ = uVar52 + 0x40;
    pdVar62 = (double *)(local_230 & 0xffffffff);
    uVar80 = uVar52 + 0x40;
    dVar72 = local_2a8;
    local_190 = pdVar43;
    local_110 = pdVar43;
    if ((uint)local_230 <= (uint)uVar68) {
LAB_1804a21d5:
      do {
        local_140 = pdVar62;
        local_158 = (double)(ulonglong)*(uint *)((longlong)pvVar41 + 0x6000004);
        local_1b8 = (ulonglong)*(uint *)((longlong)pvVar41 + 0x6000000);
        if (*(uint *)((longlong)pvVar41 + 0x6000000) < uVar52) {
          local_1b8 = uVar52;
        }
        dVar86 = (double)((longlong)local_140 * 0x40);
        dVar89 = local_158;
        if ((ulonglong)local_158 < (ulonglong)dVar86) {
          dVar89 = dVar86;
        }
        uVar81 = (ulonglong)*(uint *)((longlong)pvVar41 + 0x6000008);
        if (uVar80 < *(uint *)((longlong)pvVar41 + 0x6000008)) {
          uVar81 = uVar80;
        }
        uVar87 = (longlong)dVar86 + 0x40U;
        if ((ulonglong)*(uint *)((longlong)pvVar41 + 0x600000c) <= (longlong)dVar86 + 0x40U) {
          uVar87 = (ulonglong)*(uint *)((longlong)pvVar41 + 0x600000c);
        }
        local_128._0_8_ = uVar81;
        iVar35 = (int)local_140;
        if (((uint)local_1b8 < (uint)uVar81) && (uVar71 = (uint)uVar87, SUB84(dVar89,0) < uVar71)) {
          local_188._0_8_ = dVar89;
          local_348 = (undefined1  [8])DAT_18061d600;
          LOCK();
          *(int *)(DAT_18061d600 + 0x100f061c) = *(int *)(DAT_18061d600 + 0x100f061c) + 1;
          UNLOCK();
          local_240 = (undefined1 *)(((longlong)local_140 << 0x20) + (longlong)local_190);
          uVar68 = (((longlong)local_190 << 0x20 | (ulonglong)local_240 >> 0x20) ^ local_1e0) *
                   -0xae502812aa7333;
          uVar68 = (uVar68 >> 0x21 ^ uVar68) * -0x3b314601e57a13ad;
          dVar89 = (double)(uVar68 >> 0x21 ^ uVar68);
          local_1c8._0_4_ = iVar35 + -1;
          local_100 = (double)CONCAT44(local_100._4_4_,iVar35 + 1);
          dVar86 = local_158;
          if ((ulonglong)local_158 < (ulonglong)dVar72) {
            dVar86 = dVar72;
          }
          local_f8 = (double *)(ulonglong)(uint)(SUB84(dVar86,0) << 6);
          local_1d0 = dVar72;
          local_160 = dVar89;
LAB_1804a2315:
          local_328 = local_1b0;
          local_320 = 0;
          AcquireSRWLockExclusive(local_1b0);
          local_320 = '\x01';
          lVar53 = 0;
LAB_1804a234f:
          uVar75 = *(uint *)(local_138 + 0x59c5908 +
                            (ulonglong)(SUB84(dVar89,0) + (int)lVar53 & 0x7ff) * 4);
          pdVar62 = (double *)(longlong)(int)uVar75;
          if (pdVar62 == (double *)&DAT_fffffffffffffffe) goto LAB_1804a2340;
          if (uVar75 != 0xffffffff) {
            if (((*(char *)(uVar51 + 0xc008 + (longlong)pdVar62 * 0xc0b8) != '\x01') ||
                (pdVar69 = (double *)((longlong)pdVar62 * 0xc0b8 + uVar51),
                *(int *)pdVar69 != (int)local_110)) ||
               (*(int *)((longlong)pdVar69 + 4) != (int)local_140)) goto LAB_1804a2340;
            pdVar43 = pdVar69 + 0x1804;
            iVar35 = _Mtx_lock(pdVar43);
            if (iVar35 != 0) goto LAB_1804b00d5;
            if (*(int *)((longlong)pdVar69 + 0xc06c) == 0x7fffffff) goto LAB_1804b00f0;
            *(int *)(pdVar69 + 0x1802) = *(int *)(pdVar69 + 0x1802) + 1;
            local_170 = pdVar43;
            if (*(int *)((longlong)pdVar69 + 0xc00c) != 2) {
              if ((local_328 != (PSRWLOCK)0x0) && (local_320 != '\0')) {
                ReleaseSRWLockExclusive(local_328);
                local_320 = '\0';
                iVar35 = *(int *)((longlong)pdVar69 + 0xc00c);
                while (iVar35 != 2) {
                  _Cnd_wait(pdVar69 + 0x180e,pdVar43);
                  iVar35 = *(int *)((longlong)pdVar69 + 0xc00c);
                }
                local_208._0_8_ = pdVar69 + 0x180e;
                _Mtx_unlock(pdVar43);
                pdVar47 = local_170;
                uVar51 = local_1b8;
                do {
                  uVar75 = (uint)uVar51;
                  pdVar43 = local_f8;
                  uVar51 = local_188._0_8_;
                  do {
                    uVar68 = (ulonglong)((uint)pdVar43 & 0xfc0 | uVar75 & 0x3f);
                    bVar34 = *(byte *)((longlong)pdVar69 + uVar68 * 0xc + 0x10);
                    lVar53 = (ulonglong)
                             (uint)((int)uVar51 - *(int *)((longlong)pvVar41 + 0x6000004)) * 0x800 +
                             (ulonglong)(uVar75 - *(int *)((longlong)pvVar41 + 0x6000000));
                    uVar65 = *(ushort *)((longlong)pdVar69 + uVar68 * 0xc + 0xe);
                    uVar7 = *(undefined2 *)((longlong)pdVar69 + uVar68 * 0xc + 0x11);
                    uVar55 = *(uint *)((longlong)pdVar69 + uVar68 * 0xc + 10);
                    bVar31 = *(byte *)((longlong)pdVar69 + uVar68 * 0xc + 0x13);
                    pdVar62 = (double *)(lVar53 * 3);
                    *(undefined2 *)((longlong)pvVar41 + lVar53 * 0x18) =
                         *(undefined2 *)((longlong)pdVar69 + uVar68 * 0xc + 8);
                    auVar163 = vpunpcklbw_avx(ZEXT416(uVar55),ZEXT216(uVar65));
                    *(undefined4 *)((longlong)pvVar41 + lVar53 * 0x18 + 2) = 0;
                    auVar163 = vpshufb_avx(auVar163,auVar232._0_16_);
                    *(longlong *)((longlong)pvVar41 + lVar53 * 0x18 + 6) = auVar163._0_8_;
                    *(uint *)((longlong)pvVar41 + lVar53 * 0x18 + 0xe) = (uint)bVar34;
                    *(undefined2 *)((longlong)pvVar41 + lVar53 * 0x18 + 0x12) = uVar7;
                    *(uint *)((longlong)pvVar41 + lVar53 * 0x18 + 0x14) = (uint)bVar31;
                    uVar55 = (int)uVar51 + 1;
                    uVar51 = (ulonglong)uVar55;
                    pdVar43 = (double *)(ulonglong)((uint)pdVar43 + 0x40);
                  } while (uVar55 < uVar71);
                  uVar51 = (ulonglong)(uVar75 + 1);
                } while (uVar75 + 1 < (uint)local_128._0_4_);
                iVar35 = _Mtx_lock(local_170);
                if (iVar35 != 0) goto LAB_1804b015b;
                if (*(int *)((longlong)pdVar69 + 0xc06c) == 0x7fffffff) {
                  *(int *)((longlong)pdVar69 + 0xc06c) = 0x7ffffffe;
                  local_101 = 0;
                  std::_Throw_Cpp_error(6);
                  goto LAB_1804b014a;
                }
                *(int *)(pdVar69 + 0x1802) = *(int *)(pdVar69 + 0x1802) + -1;
                goto LAB_1804a2ce4;
              }
              goto LAB_1804b00c4;
            }
            uVar55 = *(uint *)(local_138 + 0x59c790c);
            if (uVar75 != uVar55) {
              lVar53 = (ulonglong)uVar75 * 0xc0b8;
              uVar67 = *(uint *)(uVar51 + 0xc014 + lVar53);
              uVar78 = *(uint *)(uVar51 + 0xc018 + lVar53);
              if ((ulonglong)uVar67 != 0xffffffff) {
                *(uint *)(local_138 + 0x29a3920 + (ulonglong)uVar67 * 0xc0b8) = uVar78;
              }
              if (uVar78 != 0xffffffff) {
                *(uint *)(local_138 + 0x29a391c + (ulonglong)uVar78 * 0xc0b8) = uVar67;
              }
              lVar53 = lVar53 + uVar51;
              uVar67 = *(uint *)(local_138 + 0x59c7910);
              if (uVar67 == uVar75) {
                uVar67 = *(uint *)(lVar53 + 0xc014);
                *(uint *)(local_138 + 0x59c7910) = uVar67;
              }
              *(undefined4 *)(lVar53 + 0xc014) = 0xffffffff;
              *(uint *)(lVar53 + 0xc018) = uVar55;
              if (uVar55 != 0xffffffff) {
                *(uint *)(local_138 + 0x29a391c + (ulonglong)uVar55 * 0xc0b8) = uVar75;
              }
              *(uint *)(local_138 + 0x59c790c) = uVar75;
              if (uVar67 == 0xffffffff) {
                *(uint *)(local_138 + 0x59c7910) = uVar75;
              }
            }
            if ((local_328 != (PSRWLOCK)0x0) && (local_320 != '\0')) {
              ReleaseSRWLockExclusive(local_328);
              local_320 = '\0';
              _Mtx_unlock(pdVar43);
              pdVar43 = local_170;
              uVar51 = local_1b8;
              do {
                uVar75 = (uint)uVar51;
                pdVar47 = local_f8;
                uVar51 = local_188._0_8_;
                do {
                  uVar68 = (ulonglong)((uint)pdVar47 & 0xfc0 | uVar75 & 0x3f);
                  bVar34 = *(byte *)((longlong)pdVar69 + uVar68 * 0xc + 0x10);
                  lVar53 = (ulonglong)(uint)((int)uVar51 - *(int *)((longlong)pvVar41 + 0x6000004))
                           * 0x800 + (ulonglong)(uVar75 - *(int *)((longlong)pvVar41 + 0x6000000));
                  uVar65 = *(ushort *)((longlong)pdVar69 + uVar68 * 0xc + 0xe);
                  uVar7 = *(undefined2 *)((longlong)pdVar69 + uVar68 * 0xc + 0x11);
                  uVar55 = *(uint *)((longlong)pdVar69 + uVar68 * 0xc + 10);
                  bVar31 = *(byte *)((longlong)pdVar69 + uVar68 * 0xc + 0x13);
                  pdVar62 = (double *)(lVar53 * 3);
                  *(undefined2 *)((longlong)pvVar41 + lVar53 * 0x18) =
                       *(undefined2 *)((longlong)pdVar69 + uVar68 * 0xc + 8);
                  auVar163 = vpunpcklbw_avx(ZEXT416(uVar55),ZEXT216(uVar65));
                  *(undefined4 *)((longlong)pvVar41 + lVar53 * 0x18 + 2) = 0;
                  auVar163 = vpshufb_avx(auVar163,auVar232._0_16_);
                  *(longlong *)((longlong)pvVar41 + lVar53 * 0x18 + 6) = auVar163._0_8_;
                  *(uint *)((longlong)pvVar41 + lVar53 * 0x18 + 0xe) = (uint)bVar34;
                  *(undefined2 *)((longlong)pvVar41 + lVar53 * 0x18 + 0x12) = uVar7;
                  *(uint *)((longlong)pvVar41 + lVar53 * 0x18 + 0x14) = (uint)bVar31;
                  uVar55 = (int)uVar51 + 1;
                  uVar51 = (ulonglong)uVar55;
                  pdVar47 = (double *)(ulonglong)((uint)pdVar47 + 0x40);
                } while (uVar55 < uVar71);
                uVar51 = (ulonglong)(uVar75 + 1);
              } while (uVar75 + 1 < (uint)local_128._0_4_);
              iVar35 = _Mtx_lock(local_170);
              if (iVar35 == 0) {
                if (*(int *)((longlong)pdVar69 + 0xc06c) == 0x7fffffff) goto LAB_1804b016c;
                *(int *)(pdVar69 + 0x1802) = *(int *)(pdVar69 + 0x1802) + -1;
                _Mtx_unlock(pdVar43);
                pdVar43 = pdVar69 + 0x180e;
                goto LAB_1804a2cf0;
              }
LAB_1804b014a:
              local_101 = 0;
              std::_Throw_Cpp_error(5);
LAB_1804b015b:
              local_101 = 0;
              std::_Throw_Cpp_error(5);
LAB_1804b016c:
              *(int *)((longlong)pdVar69 + 0xc06c) = 0x7ffffffe;
              local_101 = 0;
              std::_Throw_Cpp_error(6);
              goto LAB_1804b0187;
            }
            goto LAB_1804b00df;
          }
          goto LAB_1804a2600;
        }
        dVar72 = (double)((longlong)dVar72 + 0x40);
        pdVar62 = (double *)(ulonglong)(iVar35 + 1U);
      } while (iVar35 + 1U <= (uint)uVar68);
    }
LAB_1804a2140:
    pdVar43 = (double *)(local_1d8 & 0xffffffff);
  }
LAB_1804a38c2:
  local_2a8 = (double)(ulonglong)param_5;
  dVar72 = (double)((longlong)local_2a8 * 0x10 + ((ulonglong)local_378 & 0xffffffff));
  local_100 = (double)(((ulonglong)local_378 & 0xffffffff) + (longlong)local_2a8 * -0x10);
  if ((uint)local_378 <= (uint)local_370) {
    local_100 = 0.0;
  }
  local_160 = (double)(((ulonglong)local_2b0 & 0xffffffff) + (longlong)local_2a8 * -0x10);
  if ((uint)local_2b0 <= (uint)local_370) {
    local_160 = 0.0;
  }
  local_1e8 = (double)((longlong)local_2a8 * 0x10 + ((ulonglong)local_2b0 & 0xffffffff));
  local_208._0_8_ = dVar72;
  if (((uint)local_1f0 <= (uint)local_210) && ((uint)local_230 <= local_408._0_4_)) {
    uVar228 = 0;
    uVar226 = 0;
    auVar232 = ZEXT464(DAT_1805324f0);
    auVar234 = ZEXT1664(ZEXT816(0) << 0x40);
    auVar236 = ZEXT464((uint)DAT_1804fb6e8);
    auVar237 = ZEXT464((uint)DAT_1804fb290);
    pdVar43 = local_1f0;
    do {
      iVar35 = (int)pdVar43 * 0x165667b1;
      local_240 = (undefined1 *)(ulonglong)(iVar35 + 0xf935f0a2);
      uVar71 = (int)pdVar43 * 0x40;
      local_270 = (ulonglong)uVar71;
      local_1b0 = (PSRWLOCK)(ulonglong)(iVar35 + 0x52e81374);
      local_1d0 = (double)CONCAT44(local_1d0._4_4_,uVar71 + 2);
      local_348._0_4_ = uVar71 + 0x3e;
      local_190 = (double *)CONCAT44(local_190._4_4_,uVar71 + 1);
      local_1e0 = CONCAT44(local_1e0._4_4_,uVar71 + 0x10);
      uVar71 = (uint)local_230;
      local_1f0 = pdVar43;
      do {
        dVar89 = (double)(ulonglong)uVar71;
        uStack_18664 = uVar228;
        auStack_1866c = (undefined1  [8])uVar226;
        uStack_1865c = 0;
        FUN_180114f70(local_1f0,dVar89,&uStack_18678);
        auVar190 = local_128;
        auVar163 = local_308;
        uVar75 = uVar71 * 0x40;
        if ((byte)(fStack_18670._0_1_ - 0xfU) < 5) {
          uVar55 = (uint)local_1e0;
          local_308._0_4_ = uVar75 | 0x20;
        }
        else {
          uVar55 = (int)local_240 + uVar71 * 0x27d4eb2f;
          uVar67 = (uVar55 >> 0xd ^ uVar55) * 0x4bf19f61;
          uVar55 = uVar71 * 0x27d4eb2f + (uint)local_1b0;
          uVar55 = (uVar55 >> 0xd ^ uVar55) * 0x4bf19f61;
          uVar67 = (uVar67 >> 0x10 ^ uVar67) % 0x3c + uVar75 + 2 ^ 0x20;
          uVar78 = (uVar55 >> 0x10 ^ uVar55) % 0x3c + (int)local_1d0._0_4_ ^ 0x20;
          uVar55 = local_348._0_4_;
          if (uVar78 < (uint)local_348._0_4_) {
            uVar55 = uVar78;
          }
          if (uVar78 <= (uint)local_270) {
            uVar55 = (uint)local_190;
          }
          local_308._0_4_ = uVar75 | 0x3e;
          if (uVar67 < (uVar75 | 0x3e)) {
            local_308._0_4_ = uVar67;
          }
          if (uVar67 <= uVar75) {
            local_308._0_4_ = uVar75 | 1;
          }
        }
        local_308._4_4_ = 0;
        local_170 = (double *)(ulonglong)uVar55;
        uVar75 = uVar55 << 4 | 8;
        dVar86 = (double)CONCAT44(0,uVar75);
        if ((ulonglong)dVar86 < (ulonglong)dVar72 && (ulonglong)local_100 <= (ulonglong)dVar86) {
          uVar67 = local_308._0_4_ * 0x10;
          uVar78 = uVar67 + 8;
          local_1b8 = CONCAT44(local_1b8._4_4_,uVar78);
          dVar242 = (double)(ulonglong)uVar78;
          if ((ulonglong)dVar242 < (ulonglong)local_1e8 &&
              (ulonglong)local_160 <= (ulonglong)dVar242) {
            uVar49 = uVar75 - 0x100;
            if (uVar75 < 0x100) {
              uVar49 = 0;
            }
            pdVar43 = (double *)((longlong)dVar86 + 0x100);
            local_188._0_8_ = pdVar43;
            uVar37 = (uint)((ulonglong)pdVar43 >> 8);
            if (uVar49 >> 8 <= uVar37) {
              uVar51 = (longlong)dVar242 + 0x100;
              uVar76 = uVar67 - 0xf8;
              if (uVar78 < 0x100) {
                uVar76 = 0;
              }
              uVar68 = (ulonglong)uVar76;
              local_338._0_8_ = dVar86;
              if (uVar76 >> 8 <= (uint)(uVar51 >> 8)) {
                local_308._8_8_ = auVar163._8_8_;
                local_110 = (double *)(ulonglong)uVar49;
                local_140 = (double *)(ulonglong)*(uint *)(param_6 + 0x40);
                uVar59 = (uVar67 | 8) - 0x100;
                if ((uVar67 | 8) < 0x100) {
                  uVar59 = 0;
                }
                local_1d8 = (ulonglong)(uVar59 >> 8);
                pdVar62 = (double *)(ulonglong)(uVar49 >> 8);
                local_f8 = (double *)(ulonglong)(((uVar37 + (uVar49 >> 8)) - (uVar49 >> 8)) + 1);
                uVar52 = (ulonglong)(uVar76 & 0xffffff00) + 0x100;
                local_1c8._0_8_ = uVar52;
                uVar80 = (uVar51 >> 8) + 1;
                local_168 = uVar80 - (uVar76 >> 8);
                local_128._0_4_ = -*(uint *)((longlong)param_6 + 0x204);
                local_128._4_4_ = 0;
                local_128._8_8_ = auVar190._8_8_;
                fVar102 = 0.0;
                fVar98 = 0.0;
                do {
                  pdVar47 = (double *)((longlong)pdVar62 * 0x100);
                  pdVar69 = pdVar47;
                  if (pdVar47 <= local_110) {
                    pdVar69 = local_110;
                  }
                  pdVar70 = pdVar47 + 0x20;
                  if (pdVar43 < pdVar47 + 0x20) {
                    pdVar70 = pdVar43;
                  }
                  lVar53 = (longlong)pdVar70 - (longlong)pdVar69;
                  if (pdVar62 < local_140) {
                    uVar81 = local_168;
                    uVar87 = uVar52;
                    if (pdVar69 <= pdVar70 && lVar53 != 0) {
                      do {
                        uVar83 = uVar87 - 0x100;
                        if (uVar87 - 0x100 <= uVar68) {
                          uVar83 = uVar68;
                        }
                        uVar88 = uVar87;
                        if (uVar51 < uVar87) {
                          uVar88 = uVar51;
                        }
                        if (uVar83 <= uVar88 && uVar88 - uVar83 != 0) {
                          fVar97 = (float)((uVar88 - uVar83) * lVar53) * auVar232._0_4_;
                          fVar97 = fVar97 * fVar97;
                          fVar102 = fVar102 + fVar97;
                          fVar98 = auVar234._0_4_ * fVar97 + fVar98;
                        }
                        uVar81 = uVar81 - 1;
                        uVar87 = uVar87 + 0x100;
                      } while (uVar81 != 0);
                    }
                  }
                  else {
                    uVar81 = local_1d8;
                    uVar87 = uVar52;
                    do {
                      fVar97 = 0.0;
                      if (((*(uint *)((longlong)param_6 + 0x204) <= uVar81) &&
                          ((local_128._0_4_ + (uint)uVar81 |
                           (int)pdVar62 - *(uint *)(param_6 + 0x40)) < 0x40)) &&
                         (((ulonglong)param_6[(uint)uVar81 & 0x3f] & 1L << ((byte)pdVar62 & 0x3f))
                          != 0)) {
                        fVar97 = auVar237._0_4_;
                      }
                      uVar83 = uVar87 - 0x100;
                      if (uVar87 - 0x100 <= uVar68) {
                        uVar83 = uVar68;
                      }
                      uVar88 = uVar87;
                      if (uVar51 < uVar87) {
                        uVar88 = uVar51;
                      }
                      if ((uVar83 <= uVar88 && uVar88 - uVar83 != 0) &&
                          (pdVar69 <= pdVar70 && lVar53 != 0)) {
                        fVar99 = (float)((uVar88 - uVar83) * lVar53) * auVar232._0_4_;
                        fVar99 = fVar99 * fVar99;
                        fVar102 = fVar102 + fVar99;
                        fVar98 = fVar99 * fVar97 + fVar98;
                      }
                      uVar81 = uVar81 + 1;
                      uVar87 = uVar87 + 0x100;
                    } while (uVar80 != uVar81);
                  }
                  pdVar62 = (double *)((longlong)pdVar62 + 1);
                } while (pdVar62 != local_f8);
                dVar72 = (double)local_208._0_8_;
                auVar163 = local_308;
                if (((auVar234._0_4_ < fVar102) && (auVar236._0_4_ < fVar98 / fVar102)) &&
                   (uVar51 = *(ulonglong *)(local_118 + 0x51f00), uVar51 < 0x40)) {
                  uVar65 = *(ushort *)
                            ((longlong)pvVar41 +
                            ((ulonglong)(uVar55 - *(int *)((longlong)pvVar41 + 0x6000000)) +
                            (ulonglong)
                            (uint)(local_308._0_4_ - *(int *)((longlong)pvVar41 + 0x6000004)) *
                            0x800) * 0x18);
                  *(ulonglong *)(local_118 + 0x51f00) = uVar51 + 1;
                  *(undefined2 *)(local_290 + uVar51 * 0x18) = 0x1aa;
                  *(undefined1 *)(local_290 + 2 + uVar51 * 0x18) = 0;
                  *(undefined4 *)(local_290 + 4 + uVar51 * 0x18) = 0;
                  *(uint *)(local_290 + 8 + uVar51 * 0x18) = uVar75;
                  *(uint *)(local_290 + 0xc + uVar51 * 0x18) = uVar78;
                  *(uint *)(local_290 + 0x10 + uVar51 * 0x18) = uVar65 + 2;
                  *(undefined2 *)(local_290 + 0x14 + uVar51 * 0x18) = 0x100;
                  *(undefined1 *)(local_290 + 0x16 + uVar51 * 0x18) = 1;
                }
              }
            }
          }
        }
        local_308 = auVar163;
        bVar93 = uVar71 != local_408._0_4_;
        uVar71 = uVar71 + 1;
        local_158 = dVar89;
      } while (bVar93);
      pdVar43 = (double *)(ulonglong)((int)local_1f0 + 1);
    } while ((int)local_1f0 != (int)local_210);
  }
  fVar98 = fStack_18674;
  uVar48 = uStack_18678._3_1_;
  uVar29 = uStack_18678._2_1_;
  uVar7 = (undefined2)uStack_18678;
  dVar72 = (double)(ulonglong)*(uint *)((longlong)pvVar41 + 0x6000000);
  uVar71 = *(uint *)((longlong)pvVar41 + 0x6000008);
  fStack_18674 = (float)((ulonglong)param_6 >> 0x20);
  fVar102 = fStack_18674;
  uStack_18678._0_2_ = SUB82(param_6,0);
  uVar24 = (undefined2)uStack_18678;
  uStack_18678._2_1_ = (undefined1)((ulonglong)param_6 >> 0x10);
  uVar25 = uStack_18678._2_1_;
  uStack_18678._3_1_ = (undefined1)((ulonglong)param_6 >> 0x18);
  uVar26 = uStack_18678._3_1_;
  fStack_18674 = fVar98;
  if (*(uint *)((longlong)pvVar41 + 0x6000000) < uVar71) {
    uVar75 = *(uint *)((longlong)pvVar41 + 0x600000c);
    auVar232 = ZEXT1664(CONCAT412(DAT_1804fb808,
                                  CONCAT48(DAT_1804fb808,CONCAT44(DAT_1804fb808,DAT_1804fb808))));
    auVar234 = ZEXT1664(ZEXT816(0) << 0x40);
    auVar236 = ZEXT864(DAT_180502280);
    auVar237 = ZEXT1664(CONCAT412(DAT_180501d50,
                                  CONCAT48(DAT_180501d50,CONCAT44(DAT_180501d50,DAT_180501d50))));
    auVar238 = ZEXT1664(CONCAT412(DAT_180501a70,
                                  CONCAT48(DAT_180501a70,CONCAT44(DAT_180501a70,DAT_180501a70))));
    auVar239 = ZEXT1664(CONCAT412(DAT_180501d54,
                                  CONCAT48(DAT_180501d54,CONCAT44(DAT_180501d54,DAT_180501d54))));
    auVar241 = ZEXT1664(CONCAT412(DAT_180501af0,
                                  CONCAT48(DAT_180501af0,CONCAT44(DAT_180501af0,DAT_180501af0))));
    fVar98 = DAT_1804fb6e8;
    uStack_18678._0_2_ = uVar7;
    uStack_18678._2_1_ = uVar29;
    uStack_18678._3_1_ = uVar48;
    do {
      while( true ) {
        auVar190 = local_128;
        auVar163 = local_188;
        uVar55 = *(uint *)((longlong)pvVar41 + 0x6000004);
        iVar35 = SUB84(dVar72,0);
        if (uVar75 <= uVar55) break;
        iVar36 = (int)((ulonglong)dVar72 >> 6);
        local_140 = (double *)(CONCAT44(local_140._4_4_,iVar35) & 0xffffffffffffffc0);
        local_1b8 = CONCAT44(local_1b8._4_4_,iVar35 + 2);
        local_188._4_4_ = 0;
        local_188._0_4_ = iVar35 + 1;
        local_188._8_8_ = auVar163._8_8_;
        local_168 = CONCAT44(local_168._4_4_,iVar35 + 4);
        local_110 = (double *)CONCAT44(local_110._4_4_,iVar36);
        uVar71 = iVar36 * 0x165667b1;
        local_170 = (double *)(ulonglong)uVar71;
        local_128._4_4_ = 0;
        local_128._0_4_ = uVar71 + 0xf48f115c;
        local_128._8_8_ = auVar190._8_8_;
        local_158 = dVar72;
        do {
          uVar71 = SUB84(dVar72,0);
          lVar53 = (ulonglong)(uVar55 - *(int *)((longlong)pvVar41 + 0x6000004)) * 0x800 +
                   (ulonglong)(uVar71 - *(int *)((longlong)pvVar41 + 0x6000000));
          pdVar43 = (double *)((longlong)pvVar41 + lVar53 * 0x18);
          bVar34 = *(byte *)((longlong)pvVar41 + lVar53 * 0x18 + 0x15);
          bVar31 = 1;
          if ((1 < bVar34 - 1) && (bVar34 != 5)) {
            if (bVar34 != 0x24) {
              bVar31 = 0;
              goto LAB_1804a3aad;
            }
            if (*(char *)((longlong)pdVar43 + 0xf) == '\x1e') {
              bVar93 = true;
              bVar94 = true;
              goto LAB_1804a3b3a;
            }
            goto LAB_1804a3a40;
          }
LAB_1804a3aad:
          if (((bVar34 < 0x25) && ((0x1800000050U >> ((ulonglong)bVar34 & 0x3f) & 1) != 0)) ||
             ((byte)(bVar34 - 0x1f) < 2 || (byte)(bVar34 - 7) < 0x17)) {
            if ((byte)(bVar34 - 0x19) < 5) {
              bVar93 = (bool)((*(byte *)((longlong)pdVar43 + 0x17) & 0x40) >> 6);
              goto joined_r0x0001804a3aea;
            }
          }
          else {
            bVar93 = (byte)(bVar34 - 0x21) < 2;
joined_r0x0001804a3aea:
            if ((bVar31 | bVar93) != 1) goto LAB_1804a3a40;
            if (bVar93 == false) {
              bVar93 = false;
              bVar94 = false;
              goto LAB_1804a3b3a;
            }
          }
          if (((*(byte *)((longlong)pdVar43 + 0x16) >> 3 ^ uVar55 |
               uVar71 ^ *(byte *)((longlong)pdVar43 + 0x16)) & 7) != 0) goto LAB_1804a3a40;
          bVar94 = true;
          bVar93 = false;
LAB_1804a3b3a:
          bVar31 = bVar34;
          if (bVar34 == 0x1f) {
            bVar31 = 0x1e;
          }
          iVar35 = (uVar55 >> 6) * 0x27d4eb2f;
          uVar75 = local_128._0_4_ + iVar35;
          uVar75 = (uVar75 >> 0xd ^ uVar75) * 0x4bf19f61;
          uVar75 = ((uint)bVar31 * -0x7a143595 + (uint)*(byte *)((longlong)pdVar43 + 0x16)) *
                   0x27d4eb2f + (uVar75 >> 0x10 ^ uVar75) * 0x165667b1;
          uVar75 = (uVar75 >> 0xd ^ uVar75) * 0x4bf19f61;
          uVar75 = uVar75 >> 0x10 ^ uVar75;
          if (*(longlong *)(local_118 + 0x52388) != 0) {
            lVar53 = 0;
            do {
              if ((*(byte *)(local_118 + 0x51f08 + lVar53) == bVar34) &&
                 (*(uint *)(local_118 + 0x51f0c + lVar53) == uVar75)) goto LAB_1804a3a40;
              lVar53 = lVar53 + 0x24;
            } while (*(longlong *)(local_118 + 0x52388) * 0x24 != lVar53);
          }
          if (bVar93) {
            uVar51 = (ulonglong)(uVar71 - (*(byte *)((longlong)pdVar43 + 0x11) & 0xf));
            uVar68 = (ulonglong)(uVar55 - (*(byte *)((longlong)pdVar43 + 0x11) >> 4));
            uVar52 = (*(ushort *)((longlong)pdVar43 + 4) & 3) + uVar51 + 6;
            uVar80 = (*(ushort *)((longlong)pdVar43 + 4) >> 2 & 3) + uVar68 + 6;
            dVar89 = (double)(uVar52 * 0x10);
            if ((ulonglong)dVar89 <= (ulonglong)local_100) goto LAB_1804a3a40;
            goto LAB_1804a3e32;
          }
          if (!bVar94) {
            _auStack_1866c = auVar234._0_16_;
            uStack_1865c = 0;
            FUN_180114f70((ulonglong)local_110 & 0xffffffff,uVar55 >> 6,&uStack_18678);
            uVar228 = auVar232._0_8_;
            if (4 < (byte)(fStack_18670._0_1_ - 0xfU)) {
              iVar35 = iVar35 + (int)(float)local_170;
              auVar163._4_4_ = iVar35;
              auVar163._0_4_ = iVar35;
              auVar163._8_4_ = iVar35;
              auVar163._12_4_ = iVar35;
              auVar163 = vpaddd_avx(auVar236._0_16_,auVar163);
              auVar190 = vpsrld_avx(auVar163,0xd);
              auVar163 = vpmulld_avx(auVar190 ^ auVar163,auVar237._0_16_);
              auVar162 = vpsrld_avx(auVar163,0x10);
              auVar162 = auVar162 ^ auVar163;
              auVar163 = vpshufd_avx(auVar162,0xf5);
              auVar163 = vpmuludq_avx(auVar238._0_16_,auVar163);
              auVar190 = vpmuludq_avx(auVar238._0_16_,auVar162);
              auVar190 = vpshufd_avx(auVar190,0xf5);
              auVar163 = vpblendd_avx2(auVar190,auVar163,10);
              auVar163 = vpsrld_avx(auVar163,5);
              auVar163 = vpmulld_avx(auVar163,auVar239._0_16_);
              auVar163 = vpsubd_avx(auVar162,auVar163);
              auVar163 = vpaddd_avx(auVar241._0_16_,auVar163);
              uVar228 = auVar163._0_8_;
            }
            uVar71 = (uint)uVar228;
            if (uVar71 < 0xc) {
              uVar71 = 0xb;
            }
            uVar71 = uVar71 - 10;
            if (0x29 < uVar71) {
              uVar71 = 0x2a;
            }
            uVar67 = (uint)((ulonglong)uVar228 >> 0x20);
            if (uVar67 < 0xc) {
              uVar67 = 0xb;
            }
            uVar78 = uVar67 - 10;
            if (0x29 < uVar67 - 10) {
              uVar78 = 0x2a;
            }
            bVar34 = *(byte *)((longlong)pdVar43 + 0x15);
            uVar68 = (ulonglong)(uVar55 & 0xffffffc0 | uVar78);
            lVar53 = (ulonglong)(bVar34 == 1) * 5;
            uVar52 = (ulonglong)(uVar71 | (uint)local_140) + lVar53 + 0x10;
            uVar51 = (ulonglong)(uVar71 | (uint)local_140) - 1;
            uVar80 = uVar68 + lVar53 + 0x10;
            uVar68 = uVar68 - 1;
            dVar89 = (double)(uVar52 * 0x10);
            if ((ulonglong)local_100 < (ulonglong)dVar89) goto LAB_1804a3e32;
            goto LAB_1804a3a40;
          }
          iVar35 = 2;
          uVar67 = uVar55;
          switch(bVar34) {
          case 4:
          case 6:
          case 9:
          case 0xd:
          case 0x11:
          case 0x15:
          case 0x1f:
            iVar35 = 1;
            break;
          case 7:
          case 8:
          case 0xe:
          case 0x13:
          case 0x20:
          case 0x21:
          case 0x22:
            iVar35 = 3;
            break;
          case 0xf:
          case 0x14:
          case 0x16:
          case 0x18:
            uVar78 = uVar55 + 2;
            uVar52 = local_1b8 & 0xffffffff;
            goto LAB_1804a3e13;
          case 0x10:
            uVar78 = uVar55 + 1;
            uVar52 = local_188._0_8_ & 0xffffffff;
            goto LAB_1804a3e13;
          case 0x12:
            iVar35 = 4;
            break;
          case 0x23:
            uVar78 = uVar55 + 4;
            uVar52 = local_168 & 0xffffffff;
            goto LAB_1804a3e13;
          }
          uVar71 = uVar71 - iVar35;
          uVar52 = (ulonglong)(uint)(local_188._0_4_ + iVar35);
          uVar78 = uVar55 + iVar35 + 1;
          uVar67 = uVar55 - iVar35;
LAB_1804a3e13:
          uVar51 = (ulonglong)uVar71;
          uVar68 = (ulonglong)uVar67;
          uVar80 = (ulonglong)uVar78;
          dVar89 = (double)(uVar52 << 4);
          if ((ulonglong)local_100 < (ulonglong)dVar89) {
LAB_1804a3e32:
            dVar86 = (double)(uVar80 * 0x10);
            if ((ulonglong)local_160 < (ulonglong)dVar86) {
              dVar242 = (double)(uVar51 * 0x10);
              if ((((ulonglong)dVar242 < (ulonglong)local_208._0_8_) && (uVar52 < 0x10000000)) &&
                 ((dVar233 = (double)(uVar68 * 0x10), (ulonglong)dVar233 < (ulonglong)local_1e8 &&
                  (uVar80 < 0x10000000)))) {
                local_1c8._0_8_ = (longlong)dVar242 + (longlong)dVar89;
                dVar230 = (double)((ulonglong)((longlong)dVar242 + (longlong)dVar89) >> 1);
                local_1d8 = (longlong)dVar233 + (longlong)dVar86;
                dVar229 = (double)(local_1d8 >> 1);
                uVar51 = *(ulonglong *)(local_118 + 0x52388);
                if (uVar51 < 0x20) {
                  *(ulonglong *)(local_118 + 0x52388) = uVar51 + 1;
                  *(byte *)(local_2b8 + uVar51 * 0x24) = bVar34;
                  *(uint *)(local_2b8 + 4 + uVar51 * 0x24) = uVar75;
                  *(int *)(local_2b8 + 8 + uVar51 * 0x24) = SUB84(dVar230,0);
                  *(int *)(local_2b8 + 0xc + uVar51 * 0x24) = SUB84(dVar229,0);
                  *(int *)(local_2b8 + 0x10 + uVar51 * 0x24) = SUB84(dVar242,0);
                  *(int *)(local_2b8 + 0x14 + uVar51 * 0x24) = SUB84(dVar233,0);
                  *(int *)(local_2b8 + 0x18 + uVar51 * 0x24) = SUB84(dVar89,0);
                  *(int *)(local_2b8 + 0x1c + uVar51 * 0x24) = SUB84(dVar86,0);
                  *(bool *)(local_2b8 + 0x20 + uVar51 * 0x24) =
                       ((ulonglong)dVar229 < (ulonglong)local_1e8 &&
                       (ulonglong)dVar230 < (ulonglong)local_208._0_8_) &&
                       ((ulonglong)local_160 <= (ulonglong)dVar229 &&
                       (ulonglong)local_100 <= (ulonglong)dVar230);
                  bVar34 = *(byte *)((longlong)pdVar43 + 0x15);
                }
                bVar34 = bVar34 - 1;
                dVar72 = local_158;
                local_f8 = pdVar43;
                if (((bVar34 < 0x24) && ((0xffffffffbU >> ((ulonglong)bVar34 & 0x3f) & 1) != 0)) &&
                   (param_5 < 0x11 &&
                    (((ulonglong)dVar229 < (ulonglong)local_1e8 &&
                     (ulonglong)dVar230 < (ulonglong)local_208._0_8_) &&
                    ((ulonglong)local_160 <= (ulonglong)dVar229 &&
                    (ulonglong)local_100 <= (ulonglong)dVar230)))) {
                  uVar7 = *(undefined2 *)(&DAT_180531a8c + (ulonglong)bVar34 * 2);
                  uStack_18678._0_2_ = uVar24;
                  uStack_18678._2_1_ = uVar25;
                  uStack_18678._3_1_ = uVar26;
                  fStack_18674 = fVar102;
                  fVar97 = (float)FUN_1804ce920((ulonglong)dVar230 & 0xffffffff,
                                                (ulonglong)dVar229 & 0xffffffff,0x100,&uStack_18678)
                  ;
                  if ((fVar98 < fVar97) &&
                     (uVar51 = *(ulonglong *)(local_118 + 0x51f00), uVar51 < 0x40)) {
                    lVar53 = (ulonglong)
                             (uint)((int)((ulonglong)local_1c8._0_8_ >> 5) -
                                   *(int *)((longlong)pvVar41 + 0x6000000)) +
                             (ulonglong)
                             (uint)((int)(local_1d8 >> 5) - *(int *)((longlong)pvVar41 + 0x6000004))
                             * 0x800;
                    uVar65 = *(ushort *)((longlong)pvVar41 + lVar53 * 0x18);
                    uVar71 = (uint)*(byte *)((longlong)pvVar41 + lVar53 * 0x18 + 9) +
                             (uint)*(ushort *)((longlong)pvVar41 + lVar53 * 0x18 + 2);
                    if (uVar71 <= uVar65) {
                      uVar71 = (uint)uVar65;
                    }
                    if (*(char *)((longlong)pvVar41 + lVar53 * 0x18 + 0xf) == '\0') {
                      uVar71 = (uint)uVar65;
                    }
                    *(ulonglong *)(local_118 + 0x51f00) = uVar51 + 1;
                    *(undefined2 *)(local_290 + uVar51 * 0x18) = uVar7;
                    *(undefined1 *)(local_290 + 2 + uVar51 * 0x18) = 0;
                    *(undefined4 *)(local_290 + 4 + uVar51 * 0x18) = 0;
                    *(int *)(local_290 + 8 + uVar51 * 0x18) = SUB84(dVar230,0);
                    *(int *)(local_290 + 0xc + uVar51 * 0x18) = SUB84(dVar229,0);
                    *(uint *)(local_290 + 0x10 + uVar51 * 0x18) = uVar71 + 10;
                    *(undefined2 *)(local_290 + 0x14 + uVar51 * 0x18) = 0x100;
                    *(undefined1 *)(local_290 + 0x16 + uVar51 * 0x18) = 0;
                  }
                }
              }
            }
          }
LAB_1804a3a40:
          uVar55 = uVar55 + 1;
          uVar75 = *(uint *)((longlong)pvVar41 + 0x600000c);
        } while (uVar55 < uVar75);
        uVar71 = *(uint *)((longlong)pvVar41 + 0x6000008);
        dVar72 = (double)(local_188._0_8_ & 0xffffffff);
        if (uVar71 <= local_188._0_4_) goto LAB_1804a40ae;
      }
      dVar72 = (double)(ulonglong)(iVar35 + 1U);
    } while (iVar35 + 1U < uVar71);
  }
LAB_1804a40ae:
  uStack_18678._0_2_ = 0;
  uStack_18678._2_1_ = 0;
  uStack_18678._3_1_ = 0;
  FUN_1804d0e10(&local_670,&uStack_18678,&local_430);
  if (param_5 < 0x11) {
    uVar71 = *(uint *)((longlong)pvVar41 + 0x6000000);
    fVar98 = DAT_1804fb6e8;
    while (uVar75 = uVar71, auVar163 = local_1c8, uVar75 < *(uint *)((longlong)pvVar41 + 0x6000008))
    {
      uVar55 = *(uint *)((longlong)pvVar41 + 0x6000004);
      local_110 = (double *)CONCAT44(local_110._4_4_,uVar75 - 1);
      local_140 = (double *)CONCAT44(local_140._4_4_,uVar75 + 1);
      local_128._0_8_ = (ulonglong)uVar75 << 4 | 8;
      uVar71 = (uint)(((ulonglong)uVar75 << 4) >> 8);
      local_158 = (double)(CONCAT44(local_158._4_4_,uVar71) & 0xffffffff00ffffff);
      local_1c8._4_4_ = 0;
      local_1c8._0_4_ = uVar71 & 0x3f;
      local_1c8._8_8_ = auVar163._8_8_;
      while( true ) {
        uVar67 = *(uint *)((longlong)pvVar41 + 0x600000c);
        uVar71 = (uint)local_140;
        if (uVar67 <= uVar55) break;
        uVar71 = *(uint *)((longlong)pvVar41 + 0x6000000);
        uVar78 = *(uint *)((longlong)pvVar41 + 0x6000004);
        uVar51 = (ulonglong)(uVar75 - uVar71);
        lVar61 = (ulonglong)(uVar55 - uVar78) * 0x800;
        lVar53 = lVar61 + uVar51;
        cVar30 = *(char *)((longlong)pvVar41 + lVar53 * 0x18 + 0xe);
        cVar28 = *(char *)((longlong)pvVar41 + lVar53 * 0x18 + 0xf);
        if ((cVar28 == ' ' || cVar30 == '\f') || param_5 != 0x10) {
          puVar84 = (ushort *)((longlong)pvVar41 + lVar53 * 0x18);
          if (cVar28 == ' ') {
            puVar79 = &DAT_18059b2e0;
            if ((uVar78 <= uVar55 && uVar71 <= uVar75) &&
               (puVar79 = puVar84, *(int *)((longlong)pvVar41 + 0x6000008) - 1U < uVar75)) {
              puVar79 = &DAT_18059b2e0;
            }
            if (*(char *)((longlong)puVar79 + 0xf) == ' ') {
              local_188._0_8_ = puVar84;
              local_f8 = (double *)&DAT_18059b2e0;
              if ((uVar71 <= (uint)local_110._0_4_ && uVar78 <= uVar55) &&
                 (local_f8 = (double *)&DAT_18059b2e0,
                 (uint)local_110._0_4_ <= *(int *)((longlong)pvVar41 + 0x6000008) - 1U)) {
                local_f8 = (double *)
                           ((longlong)pvVar41 +
                           ((ulonglong)((int)local_110._0_4_ - uVar71) + lVar61) * 0x18);
              }
              puVar64 = &DAT_18059b2e0;
              if ((uVar71 <= (uint)local_140 && uVar78 <= uVar55) &&
                 (puVar64 = &DAT_18059b2e0, uVar75 < *(int *)((longlong)pvVar41 + 0x6000008) - 1U))
              {
                puVar64 = (undefined2 *)
                          ((longlong)pvVar41 +
                          (lVar61 + (ulonglong)((uint)local_140 - uVar71)) * 0x18);
              }
              if (uVar75 < uVar71) {
                cVar5 = *(char *)((longlong)local_f8 + 0xf);
                cVar6 = DAT_18059b2ef;
joined_r0x0001804a4377:
                puVar66 = &DAT_18059b2e0;
              }
              else {
                uVar71 = uVar55 - 1;
                puVar66 = &DAT_18059b2e0;
                if (((uVar78 <= uVar71) && (puVar66 = &DAT_18059b2e0, uVar71 <= uVar67 - 1)) &&
                   (puVar66 = &DAT_18059b2e0, uVar75 <= *(int *)((longlong)pvVar41 + 0x6000008) - 1U
                   )) {
                  puVar66 = (undefined2 *)
                            ((longlong)pvVar41 +
                            ((ulonglong)(uVar71 - uVar78) * 0x800 + uVar51) * 0x18);
                }
                cVar6 = *(char *)((longlong)puVar66 + 0xf);
                if (uVar55 + 1 < uVar78) {
                  puVar66 = &DAT_18059b2e0;
                  cVar5 = *(char *)((longlong)local_f8 + 0xf);
                }
                else {
                  if ((uVar67 - 1 <= uVar55) ||
                     (*(int *)((longlong)pvVar41 + 0x6000008) - 1U < uVar75)) {
                    cVar5 = *(char *)((longlong)local_f8 + 0xf);
                    goto joined_r0x0001804a4377;
                  }
                  puVar66 = (undefined2 *)
                            ((longlong)pvVar41 +
                            ((ulonglong)((uVar55 + 1) - uVar78) * 0x800 + uVar51) * 0x18);
                  cVar5 = *(char *)((longlong)local_f8 + 0xf);
                }
              }
              if (((cVar5 == ' ') && (*(char *)((longlong)puVar64 + 0xf) == ' ')) &&
                 ((cVar6 == ' ' && (*(char *)((longlong)puVar66 + 0xf) == ' '))))
              goto LAB_1804a43a0;
            }
          }
          else {
LAB_1804a43a0:
            uVar65 = 0x87;
            if (cVar30 != '\f') {
              switch(cVar28) {
              case '\x06':
                uVar65 = 0x7f;
                break;
              case '\a':
                uVar65 = 0x82;
                break;
              case '\b':
                uVar65 = 0x81;
                break;
              case '\t':
                uVar65 = 0x80;
                break;
              default:
                goto LAB_1804a4150;
              case '\v':
                uVar65 = 0x83;
                break;
              case '\f':
                uVar65 = 0x84;
                break;
              case '\r':
                uVar65 = 0x85;
                break;
              case '\x1b':
                uVar65 = 0x1a9;
                break;
              case ' ':
                uVar65 = 500;
              }
            }
            if (((uVar55 | uVar75) < 0x10000000) &&
               ((ulonglong)local_100 <= (ulonglong)local_128._0_8_)) {
              uVar51 = (ulonglong)uVar55 << 4;
              dVar72 = (double)(uVar51 | 8);
              if (((ulonglong)local_160 <= (ulonglong)dVar72) &&
                 (((ulonglong)local_128._0_8_ < (ulonglong)local_208._0_8_ &&
                  ((ulonglong)dVar72 < (ulonglong)local_1e8)))) {
                if (cVar28 == '\0') {
                  uVar71 = 0;
                }
                else {
                  uVar71 = (uint)*(byte *)((longlong)puVar84 + 9) + (uint)puVar84[1];
                }
                uVar67 = (uint)*puVar84;
                if (*puVar84 < uVar71) {
                  uVar67 = uVar71;
                }
                if (cVar30 == '\f') {
                  if (*(uint *)(param_6 + 0x40) <= (uint)local_158) {
                    uVar71 = (uint)(uVar51 >> 8);
                    uVar78 = uVar71 & 0xffffff;
                    if (((*(uint *)((longlong)param_6 + 0x204) <= uVar78) &&
                        ((uVar78 - *(uint *)((longlong)param_6 + 0x204) |
                         (uint)local_158 - *(uint *)(param_6 + 0x40)) < 0x40)) &&
                       (((ulonglong)param_6[uVar71 & 0x3f] >> (local_1c8._0_8_ & 0x3f) & 1) != 0)) {
                      uVar71 = (uint)*(byte *)((longlong)puVar84 + 0xb);
                      goto LAB_1804a45ae;
                    }
                  }
                }
                else {
                  uStack_18678._0_2_ = uVar24;
                  uStack_18678._2_1_ = uVar25;
                  uStack_18678._3_1_ = uVar26;
                  fStack_18674 = fVar102;
                  fVar97 = (float)FUN_1804ce920(local_128._0_8_,uVar51 & 0xffffffff | 8,0x100,
                                                &uStack_18678);
                  if (fVar98 < fVar97) {
                    uVar71 = (uint)*(byte *)((longlong)puVar84 + 0xb);
                    if (*(byte *)((longlong)puVar84 + 0xb) == 0) {
                      cVar28 = *(char *)((longlong)puVar84 + 0xf);
                      uVar71 = 0;
                    }
                    else {
                      cVar28 = *(char *)((longlong)puVar84 + 0xf);
                      if (*(longlong *)(local_118 + 0x51f00) != 0) {
                        lVar53 = 0;
                        do {
                          if ((*(char *)(local_118 + 0x51902 + lVar53) == cVar28) &&
                             (*(uint *)(local_118 + 0x51904 + lVar53) == uVar71))
                          goto LAB_1804a4150;
                          lVar53 = lVar53 + 0x18;
                        } while (*(longlong *)(local_118 + 0x51f00) * 0x18 != lVar53);
                      }
                    }
LAB_1804a45ae:
                    uVar29 = 0;
                    if (((8 < uVar65 - 0x7f) || (uVar65 - 0x7f == 7)) &&
                       ((uVar65 != 0x1a9 && (uVar65 != 500)))) {
                      uVar29 = 1;
                    }
                    uVar51 = *(ulonglong *)(local_118 + 0x51f00);
                    if (uVar51 < 0x40) {
                      *(ulonglong *)(local_118 + 0x51f00) = uVar51 + 1;
                      *(ushort *)(local_290 + uVar51 * 0x18) = uVar65;
                      *(char *)(local_290 + 2 + uVar51 * 0x18) = cVar28;
                      *(uint *)(local_290 + 4 + uVar51 * 0x18) = uVar71;
                      *(int *)(local_290 + 8 + uVar51 * 0x18) = local_128._0_4_;
                      *(int *)(local_290 + 0xc + uVar51 * 0x18) = SUB84(dVar72,0);
                      *(uint *)(local_290 + 0x10 + uVar51 * 0x18) = uVar67 + 10;
                      *(undefined1 *)(local_290 + 0x14 + uVar51 * 0x18) = uVar29;
                      *(undefined2 *)(local_290 + 0x15 + uVar51 * 0x18) = 0;
                    }
                  }
                }
              }
            }
          }
        }
LAB_1804a4150:
        uVar55 = uVar55 + 1;
      }
    }
  }
  uVar71 = 100000;
  auVar232 = ZEXT864((ulonglong)DAT_1804fb580);
  auVar234 = ZEXT1664((undefined1  [16])0x0);
  iVar35 = -2;
  while (auVar236 = ZEXT464((uint)DAT_1804fb6e8), iVar35 < 0x23) {
    local_128._0_4_ = iVar35;
    uVar75 = iVar35 * param_5 + (int)local_350;
    dVar72 = (double)uVar75;
    dVar89 = dVar72 * DAT_180501b78;
    dVar72 = dVar72 * DAT_180501b68 + DAT_180501b88;
    auVar236 = ZEXT1664(CONCAT88(dVar72 * _UNK_1804ff138,dVar72 * _DAT_1804ff130));
    auVar237 = ZEXT1664(CONCAT88(dVar89,dVar89));
    iVar35 = -2;
    do {
      uVar55 = iVar35 * param_5 + local_298;
      dVar89 = (double)uVar55;
      dVar72 = dVar89 * DAT_180501b68 + DAT_180501b70;
      if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x3c) < DAT_18059c578) {
        FUN_1804eec14(&DAT_18059c578);
        auVar168 = in_ZMM14._0_16_;
        auVar134 = auVar237._0_16_;
        auVar162 = auVar236._0_16_;
        auVar190 = auVar234._0_16_;
        auVar163 = auVar232._0_16_;
        if (DAT_18059c578 == -1) {
          memcpy(&DAT_18059bb38,&DAT_180531110,0x120);
          memcpy(&DAT_18059bc58,&DAT_180531230,0x400);
          _DAT_18059c058 = _DAT_180531630;
          uRam000000018059c060 = _UNK_180531638;
          uRam000000018059c068 = _UNK_180531640;
          uRam000000018059c070 = _UNK_180531648;
          _DAT_18059c078 = _DAT_180531650;
          uRam000000018059c080 = _UNK_180531658;
          uRam000000018059c088 = _UNK_180531660;
          uRam000000018059c090 = _UNK_180531668;
          _DAT_18059c098 = _DAT_180531670;
          uRam000000018059c0a0 = _UNK_180531678;
          uRam000000018059c0a8 = _UNK_180531680;
          uRam000000018059c0b0 = _UNK_180531688;
          _DAT_18059c0b8 = _DAT_180531690;
          uRam000000018059c0c0 = _UNK_180531698;
          uRam000000018059c0c8 = _UNK_1805316a0;
          uRam000000018059c0d0 = _UNK_1805316a8;
          _DAT_18059c0d8 = _DAT_1805316b0;
          uRam000000018059c0e0 = _UNK_1805316b8;
          uRam000000018059c0e8 = _UNK_1805316c0;
          uRam000000018059c0f0 = _UNK_1805316c8;
          _DAT_18059c0f8 = _DAT_1805316d0;
          uRam000000018059c100 = _UNK_1805316d8;
          uRam000000018059c108 = _UNK_1805316e0;
          uRam000000018059c110 = _UNK_1805316e8;
          _DAT_18059c118 = _DAT_1805316f0;
          uRam000000018059c120 = _UNK_1805316f8;
          uRam000000018059c128 = _UNK_180531700;
          uRam000000018059c130 = _UNK_180531708;
          _DAT_18059c138 = _DAT_180531710;
          uRam000000018059c140 = _UNK_180531718;
          uRam000000018059c148 = _UNK_180531720;
          uRam000000018059c150 = _UNK_180531728;
          DAT_18059c558 = _DAT_1804ff020;
          DAT_18059c560 = _UNK_1804ff028;
          uRam000000018059c568 = _UNK_1804ff030;
          uRam000000018059c570 = _UNK_1804ff038;
          lVar53 = 0;
          do {
            bVar34 = (&DAT_18059c058)[(uint)lVar53 & 0xfe];
            (&DAT_18059c158)[lVar53] = bVar34;
            (&DAT_18059c358)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
            bVar34 = (&DAT_18059c058)[(uint)lVar53 + 1 & 0xff];
            (&DAT_18059c159)[lVar53] = bVar34;
            (&DAT_18059c359)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
            lVar53 = lVar53 + 2;
          } while (lVar53 != 0x200);
          auVar232 = ZEXT1664(auVar163);
          auVar234 = ZEXT1664(auVar190);
          auVar236 = ZEXT1664(auVar162);
          auVar237 = ZEXT1664(auVar134);
          in_ZMM14 = ZEXT1664(auVar168);
          _Init_thread_footer(&DAT_18059c578);
        }
      }
      auVar162._0_8_ = (auVar237._0_8_ * _DAT_1804ff140 + dVar72 * _DAT_1804ff130) * _DAT_1804ff150;
      auVar162._8_8_ = (auVar237._8_8_ * _UNK_1804ff148 + dVar72 * _UNK_1804ff138) * _UNK_1804ff158;
      auVar163 = vshufpd_avx(auVar162,auVar162,1);
      dVar72 = (auVar162._0_8_ + auVar163._0_8_) * DAT_18059c558;
      auVar190._0_8_ = auVar162._0_8_ + dVar72;
      auVar190._8_8_ = auVar162._8_8_ + dVar72;
      auVar134._0_4_ = (int)auVar190._0_8_;
      auVar134._4_4_ = (int)auVar190._8_8_;
      auVar134._8_8_ = 0;
      auVar163 = vcvtdq2pd_avx(auVar134);
      auVar163 = vcmppd_avx(auVar190,auVar163,1);
      auVar163 = vshufps_avx(auVar163,auVar163,0xe8);
      auVar190 = vpaddd_avx(auVar163,auVar134);
      dVar72 = DAT_18059c560 * (double)(int)(auVar190._0_4_ + auVar190._4_4_);
      auVar163 = vcvtdq2pd_avx(auVar190);
      auVar168._8_8_ = dVar72;
      auVar168._0_8_ = dVar72;
      auVar163 = vsubpd_avx(auVar163,auVar168);
      auVar162 = vsubpd_avx(auVar162,auVar163);
      auVar163 = vshufpd_avx(auVar162,auVar162,1);
      dVar233 = auVar162._0_8_;
      dVar242 = auVar163._0_8_;
      dVar72 = 0.0;
      dVar86 = auVar232._0_8_;
      if (dVar233 <= dVar242) {
        dVar230 = dVar86;
        dVar86 = 0.0;
      }
      else {
        dVar230 = 0.0;
      }
      uVar67 = auVar190._0_4_ & 0xff;
      uVar51 = (ulonglong)(auVar190._4_4_ & 0xff);
      dVar229 = (DAT_1804fb5c8 - dVar233 * dVar233) - dVar242 * dVar242;
      if (0.0 <= dVar229) {
        dVar72 = (dVar233 * *(double *)
                             (&DAT_18059bb38 +
                             (ulonglong)
                             (byte)(&DAT_18059c358)
                                   [(ulonglong)uVar67 + (ulonglong)(byte)(&DAT_18059c158)[uVar51]] *
                             0x18) +
                 dVar242 * *(double *)
                            (&DAT_18059bb40 +
                            (ulonglong)
                            (byte)(&DAT_18059c358)
                                  [(ulonglong)uVar67 + (ulonglong)(byte)(&DAT_18059c158)[uVar51]] *
                            0x18)) * dVar229 * dVar229 * dVar229 * dVar229;
      }
      dVar86 = DAT_18059c560 + (dVar233 - dVar86);
      dVar230 = DAT_18059c560 + (dVar242 - dVar230);
      dVar216 = (DAT_1804fb5c8 - dVar86 * dVar86) - dVar230 * dVar230;
      dVar215 = 0.0;
      dVar229 = 0.0;
      if (0.0 <= dVar216) {
        dVar229 = (dVar86 * *(double *)
                             (&DAT_18059bb38 +
                             (ulonglong)
                             (byte)(&DAT_18059c358)
                                   [(ulonglong)(dVar242 < dVar233) +
                                    (ulonglong)
                                    ((byte)(&DAT_18059c158)[(dVar233 <= dVar242) + uVar51] + uVar67)
                                   ] * 0x18) +
                  dVar230 * *(double *)
                             (&DAT_18059bb40 +
                             (ulonglong)
                             (byte)(&DAT_18059c358)
                                   [(ulonglong)(dVar242 < dVar233) +
                                    (ulonglong)
                                    ((byte)(&DAT_18059c158)[(dVar233 <= dVar242) + uVar51] + uVar67)
                                   ] * 0x18)) * dVar216 * dVar216 * dVar216 * dVar216;
      }
      dVar86 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar233;
      dVar242 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar242;
      dVar233 = (DAT_1804fb5c8 - dVar86 * dVar86) - dVar242 * dVar242;
      if (0.0 <= dVar233) {
        dVar215 = dVar233 * dVar233 * dVar233 * dVar233 *
                  (dVar86 * *(double *)
                             (&DAT_18059bb38 +
                             (ulonglong)
                             (byte)(&DAT_18059c359)
                                   [(ulonglong)(byte)(&DAT_18059c159)[uVar51] + (ulonglong)uVar67] *
                             0x18) +
                  dVar242 * *(double *)
                             (&DAT_18059bb40 +
                             (ulonglong)
                             (byte)(&DAT_18059c359)
                                   [(ulonglong)(byte)(&DAT_18059c159)[uVar51] + (ulonglong)uVar67] *
                             0x18));
      }
      dVar72 = (dVar72 + dVar229 + dVar215) * DAT_1804ff160;
      if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x3c) < DAT_18059c578) {
        FUN_1804eec14(&DAT_18059c578);
        auVar168 = in_ZMM14._0_16_;
        auVar134 = auVar237._0_16_;
        auVar162 = auVar236._0_16_;
        auVar190 = auVar234._0_16_;
        auVar163 = auVar232._0_16_;
        if (DAT_18059c578 == -1) {
          memcpy(&DAT_18059bb38,&DAT_180531110,0x120);
          memcpy(&DAT_18059bc58,&DAT_180531230,0x400);
          _DAT_18059c058 = _DAT_180531630;
          uRam000000018059c060 = _UNK_180531638;
          uRam000000018059c068 = _UNK_180531640;
          uRam000000018059c070 = _UNK_180531648;
          _DAT_18059c078 = _DAT_180531650;
          uRam000000018059c080 = _UNK_180531658;
          uRam000000018059c088 = _UNK_180531660;
          uRam000000018059c090 = _UNK_180531668;
          _DAT_18059c098 = _DAT_180531670;
          uRam000000018059c0a0 = _UNK_180531678;
          uRam000000018059c0a8 = _UNK_180531680;
          uRam000000018059c0b0 = _UNK_180531688;
          _DAT_18059c0b8 = _DAT_180531690;
          uRam000000018059c0c0 = _UNK_180531698;
          uRam000000018059c0c8 = _UNK_1805316a0;
          uRam000000018059c0d0 = _UNK_1805316a8;
          _DAT_18059c0d8 = _DAT_1805316b0;
          uRam000000018059c0e0 = _UNK_1805316b8;
          uRam000000018059c0e8 = _UNK_1805316c0;
          uRam000000018059c0f0 = _UNK_1805316c8;
          _DAT_18059c0f8 = _DAT_1805316d0;
          uRam000000018059c100 = _UNK_1805316d8;
          uRam000000018059c108 = _UNK_1805316e0;
          uRam000000018059c110 = _UNK_1805316e8;
          _DAT_18059c118 = _DAT_1805316f0;
          uRam000000018059c120 = _UNK_1805316f8;
          uRam000000018059c128 = _UNK_180531700;
          uRam000000018059c130 = _UNK_180531708;
          _DAT_18059c138 = _DAT_180531710;
          uRam000000018059c140 = _UNK_180531718;
          uRam000000018059c148 = _UNK_180531720;
          uRam000000018059c150 = _UNK_180531728;
          DAT_18059c558 = _DAT_1804ff020;
          DAT_18059c560 = _UNK_1804ff028;
          uRam000000018059c568 = _UNK_1804ff030;
          uRam000000018059c570 = _UNK_1804ff038;
          lVar53 = 0;
          do {
            bVar34 = (&DAT_18059c058)[(uint)lVar53 & 0xfe];
            (&DAT_18059c158)[lVar53] = bVar34;
            (&DAT_18059c358)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
            bVar34 = (&DAT_18059c058)[(uint)lVar53 + 1 & 0xff];
            (&DAT_18059c159)[lVar53] = bVar34;
            (&DAT_18059c359)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
            lVar53 = lVar53 + 2;
          } while (lVar53 != 0x200);
          auVar232 = ZEXT1664(auVar163);
          auVar234 = ZEXT1664(auVar190);
          auVar236 = ZEXT1664(auVar162);
          auVar237 = ZEXT1664(auVar134);
          in_ZMM14 = ZEXT1664(auVar168);
          _Init_thread_footer(&DAT_18059c578);
        }
      }
      auVar171._0_8_ = (auVar236._0_8_ + dVar89 * DAT_180501b78 * _DAT_1804ff140) * _DAT_1804ff150;
      auVar171._8_8_ = (auVar236._8_8_ + dVar89 * DAT_180501b78 * _UNK_1804ff148) * _UNK_1804ff158;
      auVar163 = vshufpd_avx(auVar171,auVar171,1);
      dVar89 = (auVar171._0_8_ + auVar163._0_8_) * DAT_18059c558;
      auVar137._0_8_ = auVar171._0_8_ + dVar89;
      auVar137._8_8_ = auVar171._8_8_ + dVar89;
      auVar199._0_4_ = (int)auVar137._0_8_;
      auVar199._4_4_ = (int)auVar137._8_8_;
      auVar199._8_8_ = 0;
      auVar163 = vcvtdq2pd_avx(auVar199);
      fStack_18674 = (float)dVar72 * DAT_1804fe5c0;
      auVar163 = vcmppd_avx(auVar137,auVar163,1);
      auVar163 = vshufps_avx(auVar163,auVar163,0xe8);
      auVar190 = vpaddd_avx(auVar163,auVar199);
      dVar72 = DAT_18059c560 * (double)(int)(auVar190._0_4_ + auVar190._4_4_);
      auVar163 = vcvtdq2pd_avx(auVar190);
      auVar218._8_8_ = dVar72;
      auVar218._0_8_ = dVar72;
      auVar163 = vsubpd_avx(auVar163,auVar218);
      auVar162 = vsubpd_avx(auVar171,auVar163);
      auVar163 = vshufpd_avx(auVar162,auVar162,1);
      dVar242 = auVar162._0_8_;
      dVar86 = auVar163._0_8_;
      dVar72 = 0.0;
      dVar89 = auVar232._0_8_;
      if (dVar242 <= dVar86) {
        dVar233 = dVar89;
        dVar89 = 0.0;
      }
      else {
        dVar233 = 0.0;
      }
      uVar67 = auVar190._0_4_ & 0xff;
      uVar51 = (ulonglong)(auVar190._4_4_ & 0xff);
      dVar230 = (DAT_1804fb5c8 - dVar242 * dVar242) - dVar86 * dVar86;
      if (0.0 <= dVar230) {
        dVar72 = (dVar242 * *(double *)
                             (&DAT_18059bb38 +
                             (ulonglong)
                             (byte)(&DAT_18059c358)
                                   [(ulonglong)uVar67 + (ulonglong)(byte)(&DAT_18059c158)[uVar51]] *
                             0x18) +
                 dVar86 * *(double *)
                           (&DAT_18059bb40 +
                           (ulonglong)
                           (byte)(&DAT_18059c358)
                                 [(ulonglong)uVar67 + (ulonglong)(byte)(&DAT_18059c158)[uVar51]] *
                           0x18)) * dVar230 * dVar230 * dVar230 * dVar230;
      }
      dVar89 = DAT_18059c560 + (dVar242 - dVar89);
      dVar233 = DAT_18059c560 + (dVar86 - dVar233);
      dVar215 = (DAT_1804fb5c8 - dVar89 * dVar89) - dVar233 * dVar233;
      dVar229 = 0.0;
      dVar230 = 0.0;
      if (0.0 <= dVar215) {
        dVar230 = dVar215 * dVar215 * dVar215 * dVar215 *
                  (dVar89 * *(double *)
                             (&DAT_18059bb38 +
                             (ulonglong)
                             (byte)(&DAT_18059c358)
                                   [(ulonglong)(dVar86 < dVar242) +
                                    (ulonglong)
                                    ((byte)(&DAT_18059c158)[(dVar242 <= dVar86) + uVar51] + uVar67)]
                             * 0x18) +
                  dVar233 * *(double *)
                             (&DAT_18059bb40 +
                             (ulonglong)
                             (byte)(&DAT_18059c358)
                                   [(ulonglong)(dVar86 < dVar242) +
                                    (ulonglong)
                                    ((byte)(&DAT_18059c158)[(dVar242 <= dVar86) + uVar51] + uVar67)]
                             * 0x18));
      }
      dVar89 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar242;
      dVar86 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar86;
      dVar242 = (DAT_1804fb5c8 - dVar89 * dVar89) - dVar86 * dVar86;
      if (0.0 <= dVar242) {
        dVar229 = dVar242 * dVar242 * dVar242 * dVar242 *
                  (dVar89 * *(double *)
                             (&DAT_18059bb38 +
                             (ulonglong)
                             (byte)(&DAT_18059c359)
                                   [(ulonglong)(byte)(&DAT_18059c159)[uVar51] + (ulonglong)uVar67] *
                             0x18) +
                  dVar86 * *(double *)
                            (&DAT_18059bb40 +
                            (ulonglong)
                            (byte)(&DAT_18059c359)
                                  [(ulonglong)(byte)(&DAT_18059c159)[uVar51] + (ulonglong)uVar67] *
                            0x18));
      }
      fVar98 = (float)((dVar230 + dVar72 + dVar229) * DAT_1804ff160) * DAT_1804fe5c0;
      uStack_18678._0_2_ = SUB42(fVar98,0);
      uStack_18678._2_1_ = (undefined1)((uint)fVar98 >> 0x10);
      uStack_18678._3_1_ = (undefined1)((uint)fVar98 >> 0x18);
      fVar98 = (float)FUN_1804cb910(pvVar41,uVar75,uVar55,&uStack_18678);
      uVar55 = (uint)(longlong)(DAT_1804fb6e8 + fVar98);
      if (uVar55 < 0x1f5) {
        uVar55 = 500;
      }
      if (fVar98 <= auVar234._0_4_) {
        uVar55 = 500;
      }
      if (uVar71 <= uVar55) {
        uVar55 = uVar71;
      }
      uVar71 = uVar55;
      iVar35 = iVar35 + 1;
    } while (iVar35 < 0x23);
    iVar35 = local_128._0_4_ + 1;
  }
  uVar71 = uVar71 - uVar71 % param_5;
  local_140 = (double *)(ulonglong)uVar71;
  *(uint *)(local_118 + 0x518e8) = uVar71;
  LOCK();
  *(int *)(DAT_18061d600 + 0x100f0620) = *(int *)(DAT_18061d600 + 0x100f0620) + 1;
  UNLOCK();
  local_4b8 = (double)(longlong)local_140;
  local_4b0 = (double)(longlong)local_2a8;
  local_308._0_4_ = (undefined4)(longlong)local_2a8;
  local_308._4_12_ = in_ZMM14._4_12_;
  local_548._0_4_ = (undefined4)(longlong)local_140;
  local_548._4_12_ = in_ZMM14._4_12_;
  local_3d4 = (float)local_308._0_4_ * DAT_1804fe5a0;
  local_3bc = param_5 + (param_5 == 0);
  local_3d8 = (float)local_308._0_4_ * DAT_1804fb6e8;
  local_2ec = (float)(int)uVar71;
  local_3a0 = (param_5 >> 1) + (uint)(param_5 >> 1 == 0);
  local_4e0 = (ulonglong)(int)param_5;
  local_2bc = param_5 + 0xf;
  local_2e8 = 0x10;
  if ((int)param_5 < 0x10) {
    local_2e8 = param_5;
  }
  uVar51 = 0xfffffffe;
  auVar232 = ZEXT1664(ZEXT816(0) << 0x40);
  local_528 = (float)local_548._0_4_;
  fStack_524 = (float)local_548._0_4_;
  fStack_520 = (float)local_548._0_4_;
  fStack_51c = (float)local_548._0_4_;
  local_518 = (float)local_308._0_4_;
  fStack_514 = (float)local_308._0_4_;
  fStack_510 = (float)local_308._0_4_;
  fStack_50c = (float)local_308._0_4_;
  do {
    local_254 = (int)uVar51;
    iVar36 = local_254 * param_5;
    iVar35 = (int)local_350;
    local_2cc = iVar36 + iVar35 + -1;
    local_2c8 = iVar36 + iVar35 + 1;
    local_3d0 = iVar36 + iVar35;
    local_f8 = (double *)(ulonglong)local_3d0;
    dVar72 = (double)(longlong)local_f8;
    local_4a0 = dVar72 * DAT_180501b68 + DAT_1805324f8;
    local_39c = local_3d0 >> 6;
    uVar71 = local_3d0 >> 1;
    local_480 = (ulonglong)(uVar71 * 3);
    local_394 = uVar71 * 0x165667b1;
    local_398 = (float)(uVar71 & 1) * DAT_1804fe518 + DAT_1804feeb8;
    local_488 = dVar72 * DAT_1804ff050;
    local_498 = local_488 + DAT_180527220;
    local_490 = local_488 + DAT_180527238;
    local_294 = local_3d0 >> 4;
    local_1a8 = (ulonglong)local_294;
    local_3b4 = local_3d0 * 0x165667b1 + -0x6958a407;
    dVar72 = dVar72 * DAT_1805271f8 + DAT_180527200;
    local_1f5 = (byte)local_3d0 & 0xf;
    iVar35 = local_294 * 0x165667b1;
    local_390 = iVar35 + -0x52e73c1;
    local_38c = iVar35 + -0xa5ce782;
    local_388 = iVar35 + -0xf8b5b43;
    local_384 = iVar35 + -0x14b9cf04;
    local_380 = iVar35 + -0x19e842c5;
    local_37c = iVar35 + -0x1f16b686;
    local_470 = (ulonglong)(iVar35 + 0xdbbad5b9);
    local_2c0 = (local_3d0 >> 10) * 0x165667b1;
    local_478 = ~(ulonglong)local_f8;
    local_368 = (ulonglong)(local_3d0 & 0xf);
    local_3d0 = local_3d0 & 0xfffffff0;
    local_538._8_8_ = dVar72;
    local_538._0_8_ = dVar72;
    local_2c4 = local_254 - 0x23;
    local_254 = local_254 + 0x4c;
    local_3b0 = local_294 - 3;
    local_3ac = local_294 + 3;
    local_3a8 = local_294 - 2;
    local_3a4 = local_294 + 2;
    local_1f4 = local_294 - 1;
    local_294 = local_294 + 1;
    uVar68 = 0xfffffffe;
    local_4a8 = uVar51;
    while ((int)uVar68 < 0x23) {
      local_100 = (double)(ulonglong)((int)uVar68 * param_5 + local_298);
      uStack_18678._0_2_ = uVar24;
      uStack_18678._2_1_ = uVar25;
      uStack_18678._3_1_ = uVar26;
      fStack_18674 = fVar102;
      local_280 = uVar68;
      local_258 = (float)FUN_1804ce920(local_f8,local_100,0x100,&uStack_18678);
      fVar98 = local_258 * DAT_1804fbfc8 * local_258 -
               local_258 * (local_258 + local_258) * local_258;
      auVar235 = (undefined1  [12])0x0;
      local_208 = ZEXT416((uint)((fVar98 * DAT_1804fbfc8 * fVar98 -
                                 fVar98 * (fVar98 + fVar98) * fVar98) * DAT_1804fe5a0 +
                                DAT_1804fe530));
      FUN_180112830(local_238,local_f8,local_100);
      FUN_1804cc390(pvVar41,&local_430,local_f8,local_100,local_238);
      fVar98 = (float)FUN_1804cb910(pvVar41,local_f8,local_100,local_238);
      uVar71 = (uint)(longlong)(auVar236._0_4_ + fVar98);
      if (fVar98 <= auVar232._0_4_) {
        uVar71 = 0;
      }
      uVar51 = 500;
      if (500 < uVar71) {
        uVar51 = (ulonglong)uVar71;
      }
      FUN_180112830(&uStack_18678,local_2cc,local_100);
      fVar98 = (float)FUN_1804cb910(pvVar41,local_2cc,local_100,&uStack_18678);
      FUN_180112830(&uStack_18678,local_2c8,local_100);
      fVar97 = (float)FUN_1804cb910(pvVar41,local_2c8,local_100,&uStack_18678);
      iVar35 = SUB84(local_100,0) + -1;
      FUN_180112830(&uStack_18678,local_f8,iVar35);
      fVar99 = (float)FUN_1804cb910(pvVar41,local_f8,iVar35,&uStack_18678);
      iVar35 = SUB84(local_100,0) + 1;
      FUN_180112830(&uStack_18678,local_f8,iVar35);
      fVar100 = (float)FUN_1804cb910(pvVar41,local_f8,iVar35,&uStack_18678);
      iVar35 = (int)uVar51 - (int)(uVar51 % (ulonglong)param_5);
      local_190 = (double *)((ulonglong)(iVar35 - (uint)local_140) / (ulonglong)param_5);
      if (uVar71 < 0x1f5) {
        iVar35 = (int)local_280;
        bVar93 = 0xffffffda < iVar35 - 0x23U;
        iVar36 = (int)local_190;
        if (bVar93 && 0xffffffda < local_2c4) {
          *(int *)(local_118 + 0x50384 + (ulonglong)(uint)(iVar35 * 0x25 + local_254) * 4) = iVar36;
        }
        fVar98 = 0.0;
        if (uVar71 < 500) {
          auVar103._0_4_ = (float)(int)(500 - uVar71) / DAT_1804fe704;
          auVar103._4_12_ = auVar235;
          auVar163 = vminss_avx(ZEXT416((uint)DAT_1804fb290),auVar103);
          fVar98 = auVar163._0_4_;
        }
        fVar97 = local_208._0_4_;
        if (bVar93 && 0xffffffda < local_2c4) {
          fVar99 = (DAT_1804fb290 - fVar97) + (DAT_1804fb290 - fVar97);
          auVar163 = ZEXT416((uint)(fVar99 + fVar97 * (DAT_1804fb290 - fVar98) * DAT_1804fe6a4));
          auVar134 = ZEXT416(DAT_1804fef74);
          auVar190 = vminss_avx(auVar134,auVar163);
          auVar168 = auVar232._0_16_;
          auVar163 = vcmpss_avx(auVar163,auVar168,1);
          auVar163 = vandnps_avx(auVar163,auVar190);
          auVar190 = ZEXT416((uint)(fVar99 + fVar97 * (DAT_1804fb290 - fVar98) * DAT_1804fe5cc));
          auVar162 = vminss_avx(auVar134,auVar190);
          auVar190 = vcmpss_avx(auVar190,auVar168,1);
          auVar190 = vandnps_avx(auVar190,auVar162);
          auVar162 = ZEXT416((uint)(fVar97 * DAT_1804fe78c + fVar99));
          auVar134 = vminss_avx(auVar134,auVar162);
          auVar162 = vcmpss_avx(auVar162,auVar168,1);
          auVar162 = vandnps_avx(auVar162,auVar134);
          uVar51 = (ulonglong)(uint)(iVar35 * 0x25 + local_254);
          uVar71 = iVar36 - *(int *)(local_118 + 0x50384 + uVar51 * 4);
          uVar29 = (undefined1)(int)auVar163._0_4_;
          uVar48 = (undefined1)(int)auVar190._0_4_;
          uVar54 = (undefined1)(int)auVar162._0_4_;
          if (uVar71 < 0x50) {
            lVar53 = (uVar71 * 0x559 + uVar51) * 3;
            *(undefined1 *)((longlong)local_198 + lVar53) = uVar29;
            *(undefined1 *)((longlong)local_198 + lVar53 + 1) = uVar48;
            *(undefined1 *)((longlong)local_198 + lVar53 + 2) = uVar54;
          }
          uVar71 = (iVar36 - *(int *)(local_118 + 0x50384 + uVar51 * 4)) + 1;
          if (uVar71 < 0x50) {
            lVar53 = (uVar71 * 0x559 + uVar51) * 3;
            *(undefined1 *)((longlong)local_198 + lVar53) = uVar29;
            *(undefined1 *)((longlong)local_198 + lVar53 + 1) = uVar48;
            *(undefined1 *)((longlong)local_198 + lVar53 + 2) = uVar54;
          }
        }
      }
      else {
        FUN_1804cc780(pvVar41,&local_328,local_f8,local_100,local_238);
        auVar234 = ZEXT464(local_318);
        auVar238 = ZEXT464(local_314);
        auVar237 = ZEXT464(local_310);
        auVar239 = ZEXT464(local_30c);
        uVar101 = FUN_1804ccb70(pvVar41,local_f8,local_100,local_238);
        local_188._0_4_ = uVar101;
        pfVar246 = local_238;
        FUN_1804d2070(pvVar41,&uStack_18678,local_f8,local_100,pfVar246);
        local_128._0_4_ = fStack_18674;
        auStack_18680._0_4_ = local_188._0_4_;
        uStack_18690 = CONCAT44(uStack_18690._4_4_,auVar239._0_4_);
        uStack_18698 = CONCAT44(uStack_18698._4_4_,auVar237._0_4_);
        _auStack_186a0 = CONCAT44(uStack_1869c,auVar238._0_4_);
        in_stack_fffffffffffe7958 =
             (float *)CONCAT44((int)((ulonglong)pfVar246 >> 0x20),auVar234._0_4_);
        auStack_18688 = (undefined1  [8])((ulonglong)auStack_18688 & 0xffffffff00000000);
        FUN_1800e0800(&local_268,local_f8,local_100,(longlong)(auVar236._0_4_ + (float)uVar71),
                      in_stack_fffffffffffe7958);
        bVar93 = true;
        local_224 = auVar234._0_4_;
        uVar101 = SUB84(local_100,0);
        local_1d8 = (ulonglong)local_100 & 0xffffffff;
        if ((DAT_1804fe5fc <= local_224) ||
           ((fVar100 + fVar99 + fVar97 + fVar98) * DAT_1804fe530 <= DAT_180532500)) {
LAB_1804a5770:
          if (auVar236._0_4_ < (float)local_128._0_4_) goto LAB_1804a5783;
LAB_1804a5840:
          FUN_1804d2070(pvVar41,&uStack_18678,local_f8,uVar101,local_238);
          if ((float)auStack_1866c._4_4_ <= auVar236._0_4_) {
            auVar244._8_8_ = 0;
            auVar244._0_8_ = CONCAT44(local_260,fStack_264);
            auVar243._8_8_ = 0;
            auVar243._0_8_ = CONCAT44(local_260,fStack_264);
            fVar98 = local_268;
            if (auVar236._0_4_ < local_42c) {
              FUN_180112d90(&uStack_18678,local_f8,(ulonglong)local_100 & 0xffffffff,local_100,
                            auVar239._0_4_);
              goto LAB_1804a5916;
            }
          }
          else {
            _auStack_186a0 = CONCAT71(stack0xfffffffffffe7961,1);
            fVar97 = (float)FUN_1804cce90(pvVar41,local_f8,local_100,local_238,4);
            auVar244._8_8_ = 0;
            auVar244._0_8_ = CONCAT44(local_260,fStack_264);
            auVar243._8_8_ = 0;
            auVar243._0_8_ = CONCAT44(local_260,fStack_264);
            fVar98 = local_268;
            if (auVar236._0_4_ < fVar97) {
              FUN_180112d90(&uStack_18678,local_f8,local_100,auVar238._0_8_,auVar239._0_4_);
LAB_1804a5916:
              auVar244._0_4_ = auVar243._0_4_ * _DAT_1804fbe40 + fStack_18674;
              auVar244._4_4_ = auVar243._4_4_ * _UNK_1804fbe44 + fStack_18670;
              auVar244._8_4_ = auVar243._8_4_ * _UNK_1804fbe48 + 0.0;
              auVar244._12_4_ = auVar243._12_4_ * _UNK_1804fbe4c + 0.0;
              fVar98 = fVar98 * auVar232._0_4_ +
                       (float)CONCAT13(uStack_18678._3_1_,
                                       CONCAT12(uStack_18678._2_1_,(undefined2)uStack_18678));
            }
          }
          auVar163 = ZEXT416((uint)fVar98);
          in_stack_fffffffffffe7958 = local_238;
          FUN_1804d2070(pvVar41,&uStack_18678,local_f8,local_100,in_stack_fffffffffffe7958);
          fVar98 = auVar236._0_4_;
          if ((float)auStack_1866c._4_4_ <= fVar98) {
            uVar101 = (undefined4)((ulonglong)in_stack_fffffffffffe7958 >> 0x20);
            if (fVar98 < local_42c) {
              auVar105._4_4_ = fStack_264;
              auVar105._0_4_ = local_268;
              auVar105._8_8_ = 0;
              in_stack_fffffffffffe7958 = (float *)CONCAT44(uVar101,auVar239._0_4_);
              fVar98 = local_260;
              FUN_180112d90(&uStack_18678,local_f8,(ulonglong)local_100 & 0xffffffff,auVar238._0_8_,
                            in_stack_fffffffffffe7958);
              fVar98 = fVar98 * auVar232._0_4_;
              goto LAB_1804a5a1e;
            }
            if (fVar98 <= auVar232._0_4_ + (float)uStack_41c + uStack_41c._4_4_ + local_414 +
                          local_410 + local_40c) {
              fVar98 = local_398;
              if ((((uint)((ulonglong)local_100 >> 6) & 0x3ffffff) + local_39c & 1) == 0) {
                fVar98 = (float)((uint)((ulonglong)local_100 >> 1) & 1) * DAT_1804fe518 +
                         DAT_1804feeb8;
              }
              uStack_18690 = CONCAT44(uStack_18690._4_4_,auVar239._0_4_);
              uStack_18698 = CONCAT44(uStack_18698._4_4_,auVar237._0_4_);
              _auStack_186a0 = CONCAT44(uStack_1869c,auVar238._0_4_);
              in_stack_fffffffffffe7958 = (float *)CONCAT44(uVar101,auVar234._0_4_);
              auStack_18688 = (undefined1  [8])((ulonglong)auStack_18688 & 0xffffffff00000000);
              FUN_1800e0a90(&uStack_18678,local_f8,(ulonglong)local_100 & 0xffffffff,iVar35,
                            in_stack_fffffffffffe7958);
              auVar105._0_4_ =
                   fVar98 * (float)CONCAT13(uStack_18678._3_1_,
                                            CONCAT12(uStack_18678._2_1_,(undefined2)uStack_18678));
              auVar105._4_4_ = fVar98 * fStack_18674;
              auVar105._8_4_ = fVar98 * 0.0;
              auVar105._12_4_ = fVar98 * 0.0;
              local_1d0 = (double)CONCAT44(local_1d0._4_4_,fVar98 * fStack_18670);
              bVar34 = 5;
            }
            else if ((float)local_424 <= auVar232._0_4_) {
              auVar138._8_8_ = 0;
              auVar138._0_8_ = CONCAT44(fStack_264,local_268);
              auVar105._8_8_ = 0;
              auVar105._0_8_ = CONCAT44(fStack_264,local_268);
              local_1d0 = (double)CONCAT44(local_1d0._4_4_,local_260);
              bVar34 = local_25c;
              if (fVar98 < (float)local_424 + local_428) goto LAB_1804a5d18;
            }
            else {
              local_188 = vminss_avx(ZEXT416((uint)((float)local_424 + (float)local_424)),
                                     ZEXT416((uint)DAT_1804fb290));
              dVar72 = (double)(longlong)local_1d8;
              pdVar43 = (double *)(dVar72 * DAT_1804ff050 + DAT_180527218);
              fVar98 = (float)local_424;
              if (*(int *)(*(longlong *)
                            ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
                          ) < DAT_18059c578) {
                local_110 = pdVar43;
                FUN_1804eec14(&DAT_18059c578);
                auVar134 = auVar239._0_16_;
                auVar162 = auVar238._0_16_;
                auVar190 = auVar237._0_16_;
                pdVar43 = local_110;
                if (DAT_18059c578 == -1) {
                  memcpy(&DAT_18059bb38,&DAT_180531110,0x120);
                  memcpy(&DAT_18059bc58,&DAT_180531230,0x400);
                  _DAT_18059c058 = _DAT_180531630;
                  uRam000000018059c060 = _UNK_180531638;
                  uRam000000018059c068 = _UNK_180531640;
                  uRam000000018059c070 = _UNK_180531648;
                  _DAT_18059c078 = _DAT_180531650;
                  uRam000000018059c080 = _UNK_180531658;
                  uRam000000018059c088 = _UNK_180531660;
                  uRam000000018059c090 = _UNK_180531668;
                  _DAT_18059c098 = _DAT_180531670;
                  uRam000000018059c0a0 = _UNK_180531678;
                  uRam000000018059c0a8 = _UNK_180531680;
                  uRam000000018059c0b0 = _UNK_180531688;
                  _DAT_18059c0b8 = _DAT_180531690;
                  uRam000000018059c0c0 = _UNK_180531698;
                  uRam000000018059c0c8 = _UNK_1805316a0;
                  uRam000000018059c0d0 = _UNK_1805316a8;
                  _DAT_18059c0d8 = _DAT_1805316b0;
                  uRam000000018059c0e0 = _UNK_1805316b8;
                  uRam000000018059c0e8 = _UNK_1805316c0;
                  uRam000000018059c0f0 = _UNK_1805316c8;
                  _DAT_18059c0f8 = _DAT_1805316d0;
                  uRam000000018059c100 = _UNK_1805316d8;
                  uRam000000018059c108 = _UNK_1805316e0;
                  uRam000000018059c110 = _UNK_1805316e8;
                  _DAT_18059c118 = _DAT_1805316f0;
                  uRam000000018059c120 = _UNK_1805316f8;
                  uRam000000018059c128 = _UNK_180531700;
                  uRam000000018059c130 = _UNK_180531708;
                  _DAT_18059c138 = _DAT_180531710;
                  uRam000000018059c140 = _UNK_180531718;
                  uRam000000018059c148 = _UNK_180531720;
                  uRam000000018059c150 = _UNK_180531728;
                  DAT_18059c558 = _DAT_1804ff020;
                  DAT_18059c560 = _UNK_1804ff028;
                  uRam000000018059c568 = _UNK_1804ff030;
                  uRam000000018059c570 = _UNK_1804ff038;
                  lVar53 = 0;
                  do {
                    bVar34 = (&DAT_18059c058)[(uint)lVar53 & 0xfe];
                    (&DAT_18059c158)[lVar53] = bVar34;
                    (&DAT_18059c358)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                    bVar34 = (&DAT_18059c058)[(uint)lVar53 + 1 & 0xff];
                    (&DAT_18059c159)[lVar53] = bVar34;
                    (&DAT_18059c359)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                    lVar53 = lVar53 + 2;
                  } while (lVar53 != 0x200);
                  auVar237 = ZEXT1664(auVar190);
                  auVar238 = ZEXT1664(auVar162);
                  auVar239 = ZEXT1664(auVar134);
                  _Init_thread_footer(&DAT_18059c578);
                  auVar236 = ZEXT464((uint)DAT_1804fb6e8);
                  auVar232 = ZEXT1664(ZEXT816(0) << 0x40);
                  auVar234 = ZEXT464((uint)local_224);
                  pdVar43 = local_110;
                }
              }
              fVar97 = (float)FUN_1800e2850(&DAT_18059bb38,local_498,pdVar43);
              local_110 = (double *)CONCAT44(local_110._4_4_,fVar97 * DAT_1804fe654 + DAT_180527228)
              ;
              dVar89 = dVar72 * DAT_1804ff050 + DAT_180527230;
              if (*(int *)(*(longlong *)
                            ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
                          ) < DAT_18059c578) {
                local_158 = dVar89;
                FUN_1804eec14(&DAT_18059c578);
                auVar134 = auVar239._0_16_;
                auVar162 = auVar238._0_16_;
                auVar190 = auVar237._0_16_;
                dVar89 = local_158;
                if (DAT_18059c578 == -1) {
                  memcpy(&DAT_18059bb38,&DAT_180531110,0x120);
                  memcpy(&DAT_18059bc58,&DAT_180531230,0x400);
                  _DAT_18059c058 = _DAT_180531630;
                  uRam000000018059c060 = _UNK_180531638;
                  uRam000000018059c068 = _UNK_180531640;
                  uRam000000018059c070 = _UNK_180531648;
                  _DAT_18059c078 = _DAT_180531650;
                  uRam000000018059c080 = _UNK_180531658;
                  uRam000000018059c088 = _UNK_180531660;
                  uRam000000018059c090 = _UNK_180531668;
                  _DAT_18059c098 = _DAT_180531670;
                  uRam000000018059c0a0 = _UNK_180531678;
                  uRam000000018059c0a8 = _UNK_180531680;
                  uRam000000018059c0b0 = _UNK_180531688;
                  _DAT_18059c0b8 = _DAT_180531690;
                  uRam000000018059c0c0 = _UNK_180531698;
                  uRam000000018059c0c8 = _UNK_1805316a0;
                  uRam000000018059c0d0 = _UNK_1805316a8;
                  _DAT_18059c0d8 = _DAT_1805316b0;
                  uRam000000018059c0e0 = _UNK_1805316b8;
                  uRam000000018059c0e8 = _UNK_1805316c0;
                  uRam000000018059c0f0 = _UNK_1805316c8;
                  _DAT_18059c0f8 = _DAT_1805316d0;
                  uRam000000018059c100 = _UNK_1805316d8;
                  uRam000000018059c108 = _UNK_1805316e0;
                  uRam000000018059c110 = _UNK_1805316e8;
                  _DAT_18059c118 = _DAT_1805316f0;
                  uRam000000018059c120 = _UNK_1805316f8;
                  uRam000000018059c128 = _UNK_180531700;
                  uRam000000018059c130 = _UNK_180531708;
                  _DAT_18059c138 = _DAT_180531710;
                  uRam000000018059c140 = _UNK_180531718;
                  uRam000000018059c148 = _UNK_180531720;
                  uRam000000018059c150 = _UNK_180531728;
                  DAT_18059c558 = _DAT_1804ff020;
                  DAT_18059c560 = _UNK_1804ff028;
                  uRam000000018059c568 = _UNK_1804ff030;
                  uRam000000018059c570 = _UNK_1804ff038;
                  lVar53 = 0;
                  do {
                    bVar34 = (&DAT_18059c058)[(uint)lVar53 & 0xfe];
                    (&DAT_18059c158)[lVar53] = bVar34;
                    (&DAT_18059c358)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                    bVar34 = (&DAT_18059c058)[(uint)lVar53 + 1 & 0xff];
                    (&DAT_18059c159)[lVar53] = bVar34;
                    (&DAT_18059c359)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                    lVar53 = lVar53 + 2;
                  } while (lVar53 != 0x200);
                  auVar237 = ZEXT1664(auVar190);
                  auVar238 = ZEXT1664(auVar162);
                  auVar239 = ZEXT1664(auVar134);
                  _Init_thread_footer(&DAT_18059c578);
                  auVar236 = ZEXT464((uint)DAT_1804fb6e8);
                  auVar232 = ZEXT1664(ZEXT816(0) << 0x40);
                  auVar234 = ZEXT464((uint)local_224);
                  dVar89 = local_158;
                }
              }
              local_158 = (double)FUN_1800e2850(&DAT_18059bb38,local_490,dVar89);
              dVar89 = dVar72 * DAT_1804ff050;
              if (*(int *)(*(longlong *)
                            ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
                          ) < DAT_18059c578) {
                local_1c8._0_8_ = dVar72 * DAT_1804ff050;
                FUN_1804eec14(&DAT_18059c578);
                auVar134 = auVar239._0_16_;
                auVar162 = auVar238._0_16_;
                auVar190 = auVar237._0_16_;
                dVar89 = (double)local_1c8._0_8_;
                if (DAT_18059c578 == -1) {
                  memcpy(&DAT_18059bb38,&DAT_180531110,0x120);
                  memcpy(&DAT_18059bc58,&DAT_180531230,0x400);
                  _DAT_18059c058 = _DAT_180531630;
                  uRam000000018059c060 = _UNK_180531638;
                  uRam000000018059c068 = _UNK_180531640;
                  uRam000000018059c070 = _UNK_180531648;
                  _DAT_18059c078 = _DAT_180531650;
                  uRam000000018059c080 = _UNK_180531658;
                  uRam000000018059c088 = _UNK_180531660;
                  uRam000000018059c090 = _UNK_180531668;
                  _DAT_18059c098 = _DAT_180531670;
                  uRam000000018059c0a0 = _UNK_180531678;
                  uRam000000018059c0a8 = _UNK_180531680;
                  uRam000000018059c0b0 = _UNK_180531688;
                  _DAT_18059c0b8 = _DAT_180531690;
                  uRam000000018059c0c0 = _UNK_180531698;
                  uRam000000018059c0c8 = _UNK_1805316a0;
                  uRam000000018059c0d0 = _UNK_1805316a8;
                  _DAT_18059c0d8 = _DAT_1805316b0;
                  uRam000000018059c0e0 = _UNK_1805316b8;
                  uRam000000018059c0e8 = _UNK_1805316c0;
                  uRam000000018059c0f0 = _UNK_1805316c8;
                  _DAT_18059c0f8 = _DAT_1805316d0;
                  uRam000000018059c100 = _UNK_1805316d8;
                  uRam000000018059c108 = _UNK_1805316e0;
                  uRam000000018059c110 = _UNK_1805316e8;
                  _DAT_18059c118 = _DAT_1805316f0;
                  uRam000000018059c120 = _UNK_1805316f8;
                  uRam000000018059c128 = _UNK_180531700;
                  uRam000000018059c130 = _UNK_180531708;
                  _DAT_18059c138 = _DAT_180531710;
                  uRam000000018059c140 = _UNK_180531718;
                  uRam000000018059c148 = _UNK_180531720;
                  uRam000000018059c150 = _UNK_180531728;
                  DAT_18059c558 = _DAT_1804ff020;
                  DAT_18059c560 = _UNK_1804ff028;
                  uRam000000018059c568 = _UNK_1804ff030;
                  uRam000000018059c570 = _UNK_1804ff038;
                  lVar53 = 0;
                  do {
                    bVar34 = (&DAT_18059c058)[(uint)lVar53 & 0xfe];
                    (&DAT_18059c158)[lVar53] = bVar34;
                    (&DAT_18059c358)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                    bVar34 = (&DAT_18059c058)[(uint)lVar53 + 1 & 0xff];
                    (&DAT_18059c159)[lVar53] = bVar34;
                    (&DAT_18059c359)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                    lVar53 = lVar53 + 2;
                  } while (lVar53 != 0x200);
                  auVar237 = ZEXT1664(auVar190);
                  auVar238 = ZEXT1664(auVar162);
                  auVar239 = ZEXT1664(auVar134);
                  _Init_thread_footer(&DAT_18059c578);
                  auVar236 = ZEXT464((uint)DAT_1804fb6e8);
                  auVar232 = ZEXT1664(ZEXT816(0) << 0x40);
                  auVar234 = ZEXT464((uint)local_224);
                  dVar89 = (double)local_1c8._0_8_;
                }
              }
              auVar241._0_8_ = FUN_1800e2850(&DAT_18059bb38,local_488,dVar89);
              auVar241._8_56_ = extraout_var;
              auVar190 = vinsertps_avx(auVar241._0_16_,ZEXT416((uint)local_158),0x10);
              fVar99 = local_188._0_4_;
              fVar97 = DAT_1804fb290 - fVar99;
              auVar105._0_4_ =
                   fVar99 * (auVar190._0_4_ * DAT_1804fe654 + DAT_180527228) + fVar97 * local_268;
              auVar105._4_4_ =
                   fVar99 * (auVar190._4_4_ * DAT_1804fe654 + DAT_180527228) + fVar97 * fStack_264;
              auVar105._8_4_ =
                   fVar99 * (auVar190._8_4_ * DAT_1804fe654 + DAT_180527228) + fVar97 * 0.0;
              auVar105._12_4_ =
                   fVar99 * (auVar190._12_4_ * DAT_1804fe654 + DAT_180527228) + fVar97 * 0.0;
              fVar97 = fVar99 * local_110._0_4_ + fVar97 * local_260;
              uVar75 = (uint)((ulonglong)local_100 >> 1) & 0x7fffffff;
              if (((int)local_480 + uVar75) * -0x33333333 < 0x33333334) {
                uVar75 = uVar75 * 0x27d4eb2f + local_394;
                uVar75 = (uVar75 >> 0xd ^ uVar75) * 0x4bf19f61;
                auVar190 = vmaxss_avx(ZEXT416((uint)((float)((uVar75 >> 0x10 ^ uVar75) % 1000) /
                                                     DAT_18050ae90 + DAT_1804fe540)),auVar232._0_16_
                                     );
                fVar99 = auVar190._0_4_ * DAT_1804fb340;
                auVar105._0_4_ = fVar99 + auVar105._0_4_;
                auVar105._4_4_ = fVar99 + auVar105._4_4_;
                auVar105._8_4_ = fVar99 + auVar105._8_4_;
                auVar105._12_4_ = fVar99 + auVar105._12_4_;
                fVar97 = fVar99 + fVar97;
              }
              local_1d0 = (double)CONCAT44(local_1d0._4_4_,fVar97);
              bVar34 = 0;
              auVar138 = auVar105;
              if (auVar236._0_4_ < fVar98 + local_428) {
LAB_1804a5d18:
                auVar105 = auVar138;
                bVar34 = 0x11;
              }
            }
          }
          else {
            _auStack_186a0 = CONCAT71(stack0xfffffffffffe7961,1);
            in_stack_fffffffffffe7958 =
                 (float *)CONCAT71((int7)((ulonglong)in_stack_fffffffffffe7958 >> 8),4);
            fVar98 = (float)FUN_1804cce90(pvVar41,local_f8,local_100,local_238,
                                          in_stack_fffffffffffe7958);
            auVar105._4_4_ = fStack_264;
            auVar105._0_4_ = local_268;
            auVar105._8_8_ = 0;
            local_1d0 = (double)CONCAT44(local_1d0._4_4_,local_260);
            bVar34 = local_25c;
            if (fVar98 <= auVar236._0_4_) goto LAB_1804a5d30;
            in_stack_fffffffffffe7958 =
                 (float *)CONCAT44((int)((ulonglong)in_stack_fffffffffffe7958 >> 0x20),
                                   auVar239._0_4_);
            FUN_180112d90(&uStack_18678,local_f8,local_100,auVar238._0_8_,in_stack_fffffffffffe7958)
            ;
            fVar98 = auVar232._0_4_ * local_1d0._0_4_;
LAB_1804a5a1e:
            fVar97 = auVar105._4_4_;
            fVar99 = auVar105._8_4_;
            fVar100 = auVar105._12_4_;
            auVar105._0_4_ =
                 auVar105._0_4_ * _DAT_1804fbe40 +
                 (float)CONCAT13(uStack_18678._3_1_,
                                 CONCAT12(uStack_18678._2_1_,(undefined2)uStack_18678));
            auVar105._4_4_ = fVar97 * _UNK_1804fbe44 + fStack_18674;
            auVar105._8_4_ = fVar99 * _UNK_1804fbe48 + 0.0;
            auVar105._12_4_ = fVar100 * _UNK_1804fbe4c + 0.0;
            local_1d0 = (double)CONCAT44(local_1d0._4_4_,fVar98 + fStack_18670);
            bVar34 = 3;
          }
        }
        else {
          auVar104._4_4_ = DAT_1804fe928;
          auVar104._0_4_ = DAT_1804fe928;
          auVar104._8_4_ = DAT_1804fe928;
          auVar104._12_4_ = DAT_1804fe928;
          auVar163 = vandps_avx(ZEXT416((uint)(fVar98 - fVar97)),auVar104);
          if ((DAT_1804fbfd8 <= auVar163._0_4_) ||
             (auVar163 = vandps_avx(ZEXT416((uint)(fVar99 - fVar100)),auVar104),
             DAT_1804fbfd8 <= auVar163._0_4_)) goto LAB_1804a5770;
          if (local_224 < DAT_1804fe518) {
            bVar93 = false;
            goto LAB_1804a5770;
          }
          dVar72 = (double)local_1d8 * DAT_180501b68 + DAT_180532508;
          if (*(int *)(*(longlong *)
                        ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c) <
              DAT_18059c578) {
            FUN_1804eec14(&DAT_18059c578);
            auVar162 = auVar239._0_16_;
            auVar190 = auVar238._0_16_;
            auVar163 = auVar237._0_16_;
            if (DAT_18059c578 == -1) {
              memcpy(&DAT_18059bb38,&DAT_180531110,0x120);
              memcpy(&DAT_18059bc58,&DAT_180531230,0x400);
              _DAT_18059c058 = _DAT_180531630;
              uRam000000018059c060 = _UNK_180531638;
              uRam000000018059c068 = _UNK_180531640;
              uRam000000018059c070 = _UNK_180531648;
              _DAT_18059c078 = _DAT_180531650;
              uRam000000018059c080 = _UNK_180531658;
              uRam000000018059c088 = _UNK_180531660;
              uRam000000018059c090 = _UNK_180531668;
              _DAT_18059c098 = _DAT_180531670;
              uRam000000018059c0a0 = _UNK_180531678;
              uRam000000018059c0a8 = _UNK_180531680;
              uRam000000018059c0b0 = _UNK_180531688;
              _DAT_18059c0b8 = _DAT_180531690;
              uRam000000018059c0c0 = _UNK_180531698;
              uRam000000018059c0c8 = _UNK_1805316a0;
              uRam000000018059c0d0 = _UNK_1805316a8;
              _DAT_18059c0d8 = _DAT_1805316b0;
              uRam000000018059c0e0 = _UNK_1805316b8;
              uRam000000018059c0e8 = _UNK_1805316c0;
              uRam000000018059c0f0 = _UNK_1805316c8;
              _DAT_18059c0f8 = _DAT_1805316d0;
              uRam000000018059c100 = _UNK_1805316d8;
              uRam000000018059c108 = _UNK_1805316e0;
              uRam000000018059c110 = _UNK_1805316e8;
              _DAT_18059c118 = _DAT_1805316f0;
              uRam000000018059c120 = _UNK_1805316f8;
              uRam000000018059c128 = _UNK_180531700;
              uRam000000018059c130 = _UNK_180531708;
              _DAT_18059c138 = _DAT_180531710;
              uRam000000018059c140 = _UNK_180531718;
              uRam000000018059c148 = _UNK_180531720;
              uRam000000018059c150 = _UNK_180531728;
              DAT_18059c558 = _DAT_1804ff020;
              DAT_18059c560 = _UNK_1804ff028;
              uRam000000018059c568 = _UNK_1804ff030;
              uRam000000018059c570 = _UNK_1804ff038;
              lVar53 = 0;
              do {
                bVar34 = (&DAT_18059c058)[(uint)lVar53 & 0xfe];
                (&DAT_18059c158)[lVar53] = bVar34;
                (&DAT_18059c358)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                bVar34 = (&DAT_18059c058)[(uint)lVar53 + 1 & 0xff];
                (&DAT_18059c159)[lVar53] = bVar34;
                (&DAT_18059c359)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                lVar53 = lVar53 + 2;
              } while (lVar53 != 0x200);
              auVar237 = ZEXT1664(auVar163);
              auVar238 = ZEXT1664(auVar190);
              auVar239 = ZEXT1664(auVar162);
              _Init_thread_footer(&DAT_18059c578);
              auVar236 = ZEXT464((uint)DAT_1804fb6e8);
              auVar232 = ZEXT1664(ZEXT816(0) << 0x40);
              auVar234 = ZEXT464((uint)local_224);
            }
          }
          fVar98 = (float)FUN_1800e2850(&DAT_18059bb38,local_4a0,dVar72);
          bVar93 = fVar98 * DAT_1804fe628 + DAT_1804fe760 <= auVar234._0_4_;
          uVar101 = SUB84(local_100,0);
          if ((float)local_128._0_4_ <= auVar236._0_4_) goto LAB_1804a5840;
LAB_1804a5783:
          auVar105._4_4_ = fStack_264;
          auVar105._0_4_ = local_268;
          auVar105._8_8_ = 0;
          auVar244._4_4_ = local_260;
          auVar244._0_4_ = fStack_264;
          auVar244._8_8_ = 0;
          local_1d0 = (double)CONCAT44(local_1d0._4_4_,local_260);
          bVar34 = local_25c;
          auVar163 = auVar105;
        }
LAB_1804a5d30:
        bVar94 = (int)local_280 - 0x23U < 0xffffffdb;
        local_110 = (double *)CONCAT71(local_110._1_7_,bVar94 || local_2c4 < 0xffffffdb);
        if (!bVar94 && local_2c4 >= 0xffffffdb) {
          *(int *)(local_118 + 0x50384 + (ulonglong)(uint)((int)local_280 * 0x25 + local_254) * 4) =
               (int)local_190;
        }
        local_130 = (ulonglong)local_100 >> 4 & 0xfffffff;
        if ((((*(char *)((longlong)pvVar41 +
                        ((ulonglong)(uint)((int)local_130 - *(int *)((longlong)pvVar41 + 0x6000004))
                         * 0x800 +
                        (ulonglong)(uint)((int)local_1a8 - *(int *)((longlong)pvVar41 + 0x6000000)))
                        * 0x18 + 0x15) == '$') && (DAT_1804fe5a0 < auVar234._0_4_)) &&
            (auVar238._0_4_ < DAT_1804fe518)) && ((bVar34 & 0xfb) != 0x11)) {
          uStack_18690 = CONCAT44(uStack_18690._4_4_,auVar239._0_4_);
          uStack_18698 = CONCAT44(uStack_18698._4_4_,auVar237._0_4_);
          _auStack_186a0 = CONCAT44(uStack_1869c,auVar238._0_4_);
          in_stack_fffffffffffe7958 =
               (float *)CONCAT44((int)((ulonglong)in_stack_fffffffffffe7958 >> 0x20),auVar234._0_4_)
          ;
          auStack_18688 = (undefined1  [8])((ulonglong)auStack_18688 & 0xffffffff00000000);
          FUN_1800e0a90(&uStack_18678,local_f8,(ulonglong)local_100 & 0xffffffff,uVar71,
                        in_stack_fffffffffffe7958);
          auVar105[2] = uStack_18678._2_1_;
          auVar105._0_2_ = (undefined2)uStack_18678;
          auVar105[3] = uStack_18678._3_1_;
          auVar105._4_4_ = fStack_18674;
          auVar105._8_8_ = 0;
          auVar244._4_4_ = fStack_18670;
          auVar244._0_4_ = fStack_18674;
          auVar244._8_8_ = 0;
          local_1d0 = (double)CONCAT44(local_1d0._4_4_,fStack_18670);
          bVar34 = 9;
          auVar163 = auVar105;
        }
        if (!(bool)(bVar93 | (bVar34 & 0xfb) == 0x11)) {
          local_1d0 = (double)CONCAT44(local_1d0._4_4_,DAT_1804ff090);
          auVar163 = ZEXT416(DAT_180501e10);
          auVar105._8_8_ = 0;
          auVar105._0_8_ = DAT_1804ff0a0;
          auVar244._8_8_ = 0;
          auVar244._0_8_ = DAT_180532510;
        }
        iVar35 = (int)local_190;
        local_288 = (ulonglong)(iVar35 + 2U);
        fVar98 = auVar236._0_4_;
        uVar71 = iVar35 + 1;
        if ((float)local_128._0_4_ <= fVar98) {
          uVar71 = iVar35 + 2U;
        }
        local_1e0 = CONCAT44(local_1e0._4_4_,iVar35 + 0x4f);
        auVar190 = vmovshdup_avx(auVar244);
        auVar190 = ZEXT416((uint)(fVar98 * auVar190._0_4_));
        auVar168 = ZEXT416(DAT_1804fef74);
        auVar162 = vminss_avx(auVar168,auVar190);
        auVar137 = auVar232._0_16_;
        auVar190 = vcmpss_avx(auVar190,auVar137,1);
        auVar190 = vandnps_avx(auVar190,auVar162);
        local_458 = (DAT_1804fb290 - (float)local_208._0_4_) +
                    (DAT_1804fb290 - (float)local_208._0_4_);
        auVar241 = ZEXT464((uint)local_458);
        auVar163 = vinsertps_avx(auVar244,auVar163,0x10);
        auVar139._0_4_ = auVar163._0_4_ * DAT_1804fb6e8;
        auVar139._4_4_ = auVar163._4_4_ * DAT_1804fb6e8;
        auVar139._8_4_ = auVar163._8_4_ * DAT_1804fb6e8;
        auVar139._12_4_ = auVar163._12_4_ * DAT_1804fb6e8;
        auVar172._4_4_ = DAT_1804fef74;
        auVar172._0_4_ = DAT_1804fef74;
        auVar172._8_4_ = DAT_1804fef74;
        auVar172._12_4_ = DAT_1804fef74;
        auVar162 = vminps_avx(auVar172,auVar139);
        auVar163 = vcmpps_avx(auVar139,ZEXT816(0) << 0x40,5);
        auVar163 = vandps_avx(auVar163,auVar162);
        local_468 = (float)local_208._0_4_;
        fStack_464 = (float)local_208._0_4_;
        fStack_460 = (float)local_208._0_4_;
        fStack_45c = (float)local_208._0_4_;
        auVar140._0_4_ = local_458 + (float)local_208._0_4_ * auVar163._0_4_;
        auVar140._4_4_ = local_458 + (float)local_208._0_4_ * auVar163._4_4_;
        auVar140._8_4_ = local_458 + (float)local_208._0_4_ * auVar163._8_4_;
        auVar140._12_4_ = local_458 + (float)local_208._0_4_ * auVar163._12_4_;
        auVar163 = vmovshdup_avx(auVar140);
        auVar162 = vminss_avx(auVar168,auVar163);
        auVar163 = vcmpps_avx(auVar140,ZEXT816(0) << 0x40,1);
        auVar163 = vshufps_avx(auVar163,auVar163,0x50);
        uVar75 = vmovmskpd_avx(auVar163);
        auVar134 = vminss_avx(auVar168,auVar140);
        auVar163 = ZEXT416((uint)(local_458 + (float)local_208._0_4_ * auVar190._0_4_));
        auVar190 = vminss_avx(auVar168,auVar163);
        auVar163 = vcmpss_avx(auVar163,auVar137,1);
        uVar29 = (undefined1)(int)auVar162._0_4_;
        if ((uVar75 & 2) != 0) {
          uVar29 = 0;
        }
        auVar163 = vandnps_avx(auVar163,auVar190);
        uVar48 = (char)(int)auVar134._0_4_;
        if ((uVar75 & 1) != 0) {
          uVar48 = 0;
        }
        local_158 = (double)(ulonglong)(uint)((int)local_280 * 0x25 + local_254);
        uVar51 = (ulonglong)local_190 & 0xffffffff;
        do {
          if (((char)local_110 == '\0') &&
             (uVar75 = (int)uVar51 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
             uVar75 < 0x50)) {
            lVar53 = ((ulonglong)(uVar75 * 0x559) + (longlong)local_158) * 3;
            *(undefined1 *)((longlong)local_198 + lVar53) = uVar29;
            *(undefined1 *)((longlong)local_198 + lVar53 + 1) = uVar48;
            *(char *)((longlong)local_198 + lVar53 + 2) = (char)(int)auVar163._0_4_;
          }
          uVar75 = (int)uVar51 + 1;
          uVar51 = (ulonglong)uVar75;
        } while ((int)uVar75 < (int)uVar71);
        local_348._0_4_ = auVar105._0_4_;
        local_348._4_4_ = auVar105._4_4_;
        fStack_340 = auVar105._8_4_;
        fStack_33c = auVar105._12_4_;
        auVar141._0_4_ = DAT_1804fb6e8 * (float)local_348._0_4_ * (float)local_208._0_4_ + local_458
        ;
        auVar141._4_4_ = DAT_1804fb6e8 * (float)local_348._4_4_ * (float)local_208._0_4_ + local_458
        ;
        auVar141._8_4_ = DAT_1804fb6e8 * fStack_340 * (float)local_208._0_4_ + local_458;
        auVar141._12_4_ = DAT_1804fb6e8 * fStack_33c * (float)local_208._0_4_ + local_458;
        auVar173._4_4_ = DAT_1804fef74;
        auVar173._0_4_ = DAT_1804fef74;
        auVar173._8_4_ = DAT_1804fef74;
        auVar173._12_4_ = DAT_1804fef74;
        auVar163 = vcmpps_avx(auVar173,auVar141,1);
        auVar163 = vshufps_avx(auVar163,auVar163,0x50);
        uVar75 = vmovmskpd_avx(auVar163);
        auVar163 = ZEXT416(DAT_1804fef74);
        if ((uVar75 & 1) == 0) {
          auVar163 = auVar141;
        }
        auVar190 = vmovshdup_avx(auVar141);
        auVar162 = ZEXT416(DAT_1804fef74);
        if ((uVar75 & 2) == 0) {
          auVar162 = auVar190;
        }
        auVar134 = vcmpss_avx(auVar141,auVar137,1);
        auVar163 = vandnps_avx(auVar134,auVar163);
        auVar190 = vcmpss_avx(auVar190,auVar137,1);
        auVar190 = vandnps_avx(auVar190,auVar162);
        auVar162 = ZEXT416((uint)(local_458 + fVar98 * local_1d0._0_4_ * (float)local_208._0_4_));
        auVar134 = vminss_avx(ZEXT416(DAT_1804fef74),auVar162);
        auVar162 = vcmpss_avx(auVar162,auVar137,1);
        local_2e4 = (int)auVar163._0_4_;
        local_2e0 = (int)auVar190._0_4_;
        auVar163 = vandnps_avx(auVar162,auVar134);
        local_2dc = (int)auVar163._0_4_;
        if (((char)local_110 == '\0') &&
           (uVar71 = uVar71 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4), uVar71 < 0x50
           )) {
          lVar53 = ((ulonglong)(uVar71 * 0x559) + (longlong)local_158) * 3;
          *(char *)((longlong)local_198 + lVar53) = (char)local_2e4;
          *(char *)((longlong)local_198 + lVar53 + 1) = (char)local_2e0;
          *(char *)((longlong)local_198 + lVar53 + 2) = (char)local_2dc;
        }
        fStack_454 = local_458;
        fStack_450 = local_458;
        fStack_44c = local_458;
        _local_348 = auVar105;
        if (fVar98 < (float)local_128._0_4_) {
          fVar98 = (float)FUN_1804cd1d0(pvVar41,local_f8,(ulonglong)local_100 & 0xffffffff,local_238
                                       );
          auVar106._8_8_ = 0;
          auVar106._0_8_ = ((double)fVar98 + DAT_1804fb5c8) - local_4b8;
          auVar163 = vroundsd_avx(auVar106,auVar106,9);
          iVar35 = (int)(auVar163._0_8_ / local_4b0);
          iVar36 = (int)local_190 + 4;
          if (iVar35 < iVar36) {
            iVar35 = iVar36;
          }
          if ((int)local_288 < iVar35 + -1) {
            fVar98 = auVar241._0_4_;
            auVar163 = ZEXT416((uint)(fVar98 + (float)local_208._0_4_ * DAT_1804fe6a4));
            auVar134 = ZEXT416(DAT_1804fef74);
            auVar190 = vminss_avx(auVar134,auVar163);
            auVar168 = auVar232._0_16_;
            auVar163 = vcmpss_avx(auVar163,auVar168,1);
            auVar163 = vandnps_avx(auVar163,auVar190);
            auVar190 = ZEXT416((uint)(fVar98 + (float)local_208._0_4_ * DAT_1804fe5cc));
            auVar162 = vminss_avx(auVar134,auVar190);
            auVar190 = vcmpss_avx(auVar190,auVar168,1);
            auVar190 = vandnps_avx(auVar190,auVar162);
            auVar162 = ZEXT416((uint)(fVar98 + (float)local_208._0_4_ * DAT_1804fe78c));
            auVar134 = vminss_avx(auVar134,auVar162);
            auVar162 = vcmpss_avx(auVar162,auVar168,1);
            auVar162 = vandnps_avx(auVar162,auVar134);
            uVar51 = local_288;
            do {
              if (((char)local_110 == '\0') &&
                 (uVar71 = (int)uVar51 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                 uVar71 < 0x50)) {
                lVar53 = ((ulonglong)(uVar71 * 0x559) + (longlong)local_158) * 3;
                *(char *)((longlong)local_198 + lVar53) = (char)(int)auVar163._0_4_;
                *(char *)((longlong)local_198 + lVar53 + 1) = (char)(int)auVar190._0_4_;
                *(char *)((longlong)local_198 + lVar53 + 2) = (char)(int)auVar162._0_4_;
              }
              uVar71 = (int)uVar51 + 1;
              uVar51 = (ulonglong)uVar71;
            } while ((int)uVar71 < iVar35 + -1);
          }
        }
        uVar71 = *(uint *)((longlong)pvVar41 + 0x6000000);
        uVar75 = *(uint *)((longlong)pvVar41 + 0x6000004);
        uVar55 = uVar71;
        if (uVar71 < local_3b0) {
          uVar55 = local_3b0;
        }
        if ((uint)local_f8 < 0x40) {
          uVar55 = uVar71;
        }
        local_3cc = *(int *)((longlong)pvVar41 + 0x6000008) - 1;
        if (local_3ac <= local_3cc) {
          local_3cc = local_3ac;
        }
        local_3c8 = (int)local_130 - 3;
        if (local_3c8 <= uVar75) {
          local_3c8 = uVar75;
        }
        local_408 = vmovshdup_avx(_local_348);
        fVar98 = local_208._0_4_;
        fVar97 = auVar241._0_4_;
        auVar163 = ZEXT416((uint)(fVar97 + fVar98 * local_348._0_4_ * DAT_1804fe530));
        auVar168 = ZEXT416(DAT_1804fef74);
        auVar190 = vminss_avx(auVar168,auVar163);
        auVar137 = auVar232._0_16_;
        auVar163 = vcmpss_avx(auVar163,auVar137,1);
        auVar163 = vandnps_avx(auVar163,auVar190);
        auVar190 = ZEXT416((uint)(fVar97 + fVar98 * local_408._0_4_ * DAT_1804fe530));
        auVar162 = vminss_avx(auVar168,auVar190);
        auVar190 = vcmpss_avx(auVar190,auVar137,1);
        auVar190 = vandnps_avx(auVar190,auVar162);
        auVar162 = ZEXT416((uint)(fVar97 + fVar98 * local_1d0._0_4_ * DAT_1804fe530));
        auVar134 = vminss_avx(auVar168,auVar162);
        auVar162 = vcmpss_avx(auVar162,auVar137,1);
        auVar162 = vandnps_avx(auVar162,auVar134);
        local_2d8 = (int)auVar163._0_4_;
        local_2d4 = (int)auVar190._0_4_;
        local_2d0 = (int)auVar162._0_4_;
        auVar163 = ZEXT416((uint)(fVar97 + fVar98 * DAT_180502000));
        auVar190 = vminss_avx(auVar168,auVar163);
        auVar163 = vcmpss_avx(auVar163,auVar137,1);
        auVar163 = vandnps_avx(auVar163,auVar190);
        auVar190 = ZEXT416((uint)(fVar97 + fVar98 * DAT_18051fe1c));
        auVar162 = vminss_avx(auVar168,auVar190);
        auVar190 = vcmpss_avx(auVar190,auVar137,1);
        auVar190 = vandnps_avx(auVar190,auVar162);
        auVar162 = ZEXT416((uint)(fVar97 + fVar98 * DAT_1804feb90));
        auVar134 = vminss_avx(auVar168,auVar162);
        auVar214 = ZEXT1664(auVar134);
        auVar162 = vcmpss_avx(auVar162,auVar137,1);
        auVar162 = vandnps_avx(auVar162,auVar134);
        if (SUB84(local_100,0) < 0x40) {
          local_3c8 = uVar75;
        }
        uVar71 = *(int *)((longlong)pvVar41 + 0x600000c) - 1;
        uVar75 = (int)local_130 + 3;
        if (uVar75 <= uVar71) {
          uVar71 = uVar75;
        }
        local_240 = (undefined1 *)CONCAT44(local_240._4_4_,uVar71);
        local_3f0 = (int)auVar163._0_4_;
        local_3ec = (int)auVar190._0_4_;
        local_3e8 = (int)auVar162._0_4_;
        auVar163 = ZEXT416((uint)(fVar97 + fVar98 * DAT_1804fe750));
        auVar190 = vminss_avx(auVar168,auVar163);
        auVar163 = vcmpss_avx(auVar163,auVar137,1);
        auVar163 = vandnps_avx(auVar163,auVar190);
        auVar190 = ZEXT416((uint)(fVar97 + fVar98 * DAT_1804fe5cc));
        auVar162 = vminss_avx(auVar168,auVar190);
        auVar190 = vcmpss_avx(auVar190,auVar137,1);
        auVar190 = vandnps_avx(auVar190,auVar162);
        local_3e4 = (int)auVar163._0_4_;
        auVar163 = ZEXT416((uint)(fVar97 + fVar98 * DAT_1804fe55c));
        auVar162 = vminss_avx(auVar168,auVar163);
        auVar163 = vcmpss_avx(auVar163,auVar137,1);
        auVar198 = ZEXT1664(auVar163);
        auVar163 = vandnps_avx(auVar163,auVar162);
        uVar71 = SUB84(local_100,0) * 0x27d4eb2f + local_3b4;
        local_3c4 = (uVar71 >> 0xd ^ uVar71) * 0x4bf19f61;
        local_3c4 = local_3c4 >> 0x10 ^ local_3c4;
        local_3c0 = local_3c4 >> 2;
        local_3e0 = (int)auVar190._0_4_;
        local_3dc = (int)auVar163._0_4_;
        dVar72 = local_100;
        while( true ) {
          uVar51 = (ulonglong)uVar55;
          if (local_3cc < uVar55) break;
          uVar71 = (uint)local_1a8;
          local_3f4 = uVar55 - uVar71;
          if (uVar55 < uVar71) {
            local_3f4 = uVar71 - uVar55;
          }
          iVar35 = uVar55 * 0x165667b1;
          local_290 = (ulonglong)(iVar35 + 0x42eeca09);
          local_2a8 = (double)(CONCAT44(local_2a8._4_4_,uVar55 << 4) | 5);
          local_2b8 = (ulonglong)(iVar35 + 0x79351b1a);
          local_230 = (ulonglong)(iVar35 + 0x2206e214);
          local_4f0 = (ulonglong)(iVar35 + 0x3b0b357e);
          local_4e8 = uVar51 << 0x20;
          local_4c8 = uVar51 - 1;
          local_4d0 = uVar51 + 1;
          local_270 = CONCAT44(local_270._4_4_,uVar55);
          uVar71 = local_3c8;
          while( true ) {
            auVar163 = auVar241._0_16_;
            if ((uint)local_240 < uVar71) break;
            local_1b8 = CONCAT44(local_1b8._4_4_,uVar71);
            lVar53 = (ulonglong)(uVar71 - *(int *)((longlong)pvVar41 + 0x6000004)) * 0x800 +
                     (ulonglong)(uint)((int)uVar51 - *(int *)((longlong)pvVar41 + 0x6000000));
            cVar30 = *(char *)((longlong)pvVar41 + lVar53 * 0x18 + 0xe);
            if ((byte)(cVar30 - 1U) < 6) {
              pdVar43 = (double *)((longlong)pvVar41 + lVar53 * 0x18);
              cVar28 = *(char *)((longlong)pdVar43 + 0x15);
              if (cVar28 == '\x0e') {
                iVar35 = uVar71 * 0x27d4eb2f;
                uVar75 = (int)local_290 + iVar35;
                uVar75 = (uVar75 >> 0xd ^ uVar75) * 0x4bf19f61;
                iVar36 = uVar71 * 0x10 + (uVar75 >> 0x10 ^ uVar75) % 6;
                uVar75 = (int)local_2b8 + iVar35;
                uVar55 = (uVar75 >> 0xd ^ uVar75) * 0x4bf19f61;
                uVar75 = (iVar35 + (uint)local_230 >> 0xd ^ iVar35 + (uint)local_230) * 0x4bf19f61;
                bVar34 = *(byte *)(pdVar43 + 1);
                uVar55 = uVar55 >> 0x10 ^ uVar55;
                fVar98 = auVar236._0_4_ * (float)bVar34 +
                         (float)((uVar75 >> 0x10 ^ uVar75) % 7 + 10);
              }
              else {
                uVar55 = (uint)local_130;
                uVar75 = uVar71 - uVar55;
                if (uVar71 < uVar55) {
                  uVar75 = uVar55 - uVar71;
                }
                if ((1 < local_3f4) || (1 < uVar75)) goto LAB_1804a6550;
                iVar35 = uVar71 * 0x27d4eb2f;
                uVar75 = (int)local_290 + iVar35;
                uVar75 = (uVar75 >> 0xd ^ uVar75) * 0x4bf19f61;
                iVar36 = uVar71 * 0x10 + (uVar75 >> 0x10 ^ uVar75) % 6;
                uVar75 = (int)local_2b8 + iVar35;
                uVar55 = (uVar75 >> 0xd ^ uVar75) * 0x4bf19f61;
                uVar75 = (iVar35 + (uint)local_230 >> 0xd ^ iVar35 + (uint)local_230) * 0x4bf19f61;
                uVar55 = uVar55 >> 0x10 ^ uVar55;
                fVar98 = (float)((uVar75 >> 0x10 ^ uVar75) % 7 + 10) * DAT_1804fe5a0;
                bVar34 = *(byte *)(pdVar43 + 1);
              }
              local_168 = (ulonglong)(iVar36 + 5);
              auVar240 = ZEXT464((uint)fVar98);
              pRVar91 = (PSRWLOCK)(ulonglong)(uVar55 % 6 + (int)local_2a8);
              local_210 = (double *)CONCAT44(local_210._4_4_,(uint)bVar34);
              local_1f0 = pdVar43;
              local_1b0 = pRVar91;
              if ((((cVar30 != '\x02') && (cVar28 != '\x0e')) &&
                  (*(char *)((longlong)pdVar43 + 0x17) == '\0')) &&
                 (*(char *)((longlong)pdVar43 + 0xf) == '\0')) {
                iVar35 = uVar71 * 0x27d4eb2f;
                uVar75 = (int)local_4f0 + iVar35;
                uVar55 = (uVar75 >> 0xd ^ uVar75) * 0x4bf19f61;
                uVar75 = (uVar55 ^ 0x3d) * 9;
                uVar75 = (uVar75 >> 4 ^ uVar75) * 0x27d4eb2d;
                uVar75 = (uVar75 >> 0xf ^ uVar75) % 100;
                if (uVar75 < 2) {
                  uVar71 = (iVar35 + (uint)local_230 >> 0xd ^ iVar35 + (uint)local_230) * 0x4bf19f61
                  ;
                  uVar71 = uVar71 >> 0x10 ^ uVar71;
                  auVar190 = vmaxss_avx(ZEXT416((uint)((float)((longlong)
                                                               (auVar236._0_4_ * (float)bVar34 +
                                                               (float)(uVar71 % 7 + 10)) &
                                                              0xffffffff) * DAT_1804fe518)),
                                        ZEXT416((uint)DAT_1804fb290));
                  fVar97 = auVar190._0_4_;
                  local_358 = (ulonglong)(fVar97 + DAT_1804fb290);
                  local_29c = (uint)CONCAT71((uint7)(uint3)((uVar71 / 7) * -7 >> 8),1);
                  local_360 = 0;
LAB_1804a68e8:
                  pdVar43 = (double *)(local_168 & 0xffffffff);
                  dVar242 = (double)(longlong)pdVar43;
                  uVar51 = (ulonglong)pRVar91 & 0xffffffff;
                  dVar86 = (double)uVar51;
                  dVar72 = dVar242 * DAT_180501b68 + DAT_180501b70;
                  dVar89 = dVar86 * DAT_180501b78;
                  if (*(int *)(*(longlong *)
                                ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                              0x3c) < DAT_18059c578) {
                    FUN_1804eec14(&DAT_18059c578);
                    auVar134 = auVar239._0_16_;
                    auVar162 = auVar238._0_16_;
                    auVar190 = auVar237._0_16_;
                    if (DAT_18059c578 == -1) {
                      memcpy(&DAT_18059bb38,&DAT_180531110,0x120);
                      memcpy(&DAT_18059bc58,&DAT_180531230,0x400);
                      _DAT_18059c058 = _DAT_180531630;
                      uRam000000018059c060 = _UNK_180531638;
                      uRam000000018059c068 = _UNK_180531640;
                      uRam000000018059c070 = _UNK_180531648;
                      _DAT_18059c078 = _DAT_180531650;
                      uRam000000018059c080 = _UNK_180531658;
                      uRam000000018059c088 = _UNK_180531660;
                      uRam000000018059c090 = _UNK_180531668;
                      _DAT_18059c098 = _DAT_180531670;
                      uRam000000018059c0a0 = _UNK_180531678;
                      uRam000000018059c0a8 = _UNK_180531680;
                      uRam000000018059c0b0 = _UNK_180531688;
                      _DAT_18059c0b8 = _DAT_180531690;
                      uRam000000018059c0c0 = _UNK_180531698;
                      uRam000000018059c0c8 = _UNK_1805316a0;
                      uRam000000018059c0d0 = _UNK_1805316a8;
                      _DAT_18059c0d8 = _DAT_1805316b0;
                      uRam000000018059c0e0 = _UNK_1805316b8;
                      uRam000000018059c0e8 = _UNK_1805316c0;
                      uRam000000018059c0f0 = _UNK_1805316c8;
                      _DAT_18059c0f8 = _DAT_1805316d0;
                      uRam000000018059c100 = _UNK_1805316d8;
                      uRam000000018059c108 = _UNK_1805316e0;
                      uRam000000018059c110 = _UNK_1805316e8;
                      _DAT_18059c118 = _DAT_1805316f0;
                      uRam000000018059c120 = _UNK_1805316f8;
                      uRam000000018059c128 = _UNK_180531700;
                      uRam000000018059c130 = _UNK_180531708;
                      _DAT_18059c138 = _DAT_180531710;
                      uRam000000018059c140 = _UNK_180531718;
                      uRam000000018059c148 = _UNK_180531720;
                      uRam000000018059c150 = _UNK_180531728;
                      DAT_18059c558 = _DAT_1804ff020;
                      DAT_18059c560 = _UNK_1804ff028;
                      uRam000000018059c568 = _UNK_1804ff030;
                      uRam000000018059c570 = _UNK_1804ff038;
                      lVar53 = 0;
                      do {
                        bVar34 = (&DAT_18059c058)[(uint)lVar53 & 0xfe];
                        (&DAT_18059c158)[lVar53] = bVar34;
                        (&DAT_18059c358)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                        bVar34 = (&DAT_18059c058)[(uint)lVar53 + 1 & 0xff];
                        (&DAT_18059c159)[lVar53] = bVar34;
                        (&DAT_18059c359)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                        lVar53 = lVar53 + 2;
                      } while (lVar53 != 0x200);
                      auVar237 = ZEXT1664(auVar190);
                      auVar238 = ZEXT1664(auVar162);
                      auVar239 = ZEXT1664(auVar134);
                      _Init_thread_footer(&DAT_18059c578);
                    }
                  }
                  auVar142._0_8_ =
                       (dVar89 * _DAT_1804ff140 + dVar72 * _DAT_1804ff130) * _DAT_1804ff150;
                  auVar142._8_8_ =
                       (dVar89 * _UNK_1804ff148 + dVar72 * _UNK_1804ff138) * _UNK_1804ff158;
                  auVar190 = vshufpd_avx(auVar142,auVar142,1);
                  dVar72 = (auVar142._0_8_ + auVar190._0_8_) * DAT_18059c558;
                  auVar107._0_8_ = auVar142._0_8_ + dVar72;
                  auVar107._8_8_ = auVar142._8_8_ + dVar72;
                  auVar174._0_4_ = (int)auVar107._0_8_;
                  auVar174._4_4_ = (int)auVar107._8_8_;
                  auVar174._8_8_ = 0;
                  auVar190 = vcvtdq2pd_avx(auVar174);
                  auVar190 = vcmppd_avx(auVar107,auVar190,1);
                  auVar190 = vshufps_avx(auVar190,auVar190,0xe8);
                  auVar162 = vpaddd_avx(auVar190,auVar174);
                  dVar72 = DAT_18059c560 * (double)(int)(auVar162._0_4_ + auVar162._4_4_);
                  auVar190 = vcvtdq2pd_avx(auVar162);
                  auVar200._8_8_ = dVar72;
                  auVar200._0_8_ = dVar72;
                  auVar190 = vsubpd_avx(auVar190,auVar200);
                  auVar134 = vsubpd_avx(auVar142,auVar190);
                  auVar190 = vshufpd_avx(auVar134,auVar134,1);
                  dVar230 = auVar134._0_8_;
                  dVar233 = auVar190._0_8_;
                  dVar72 = 0.0;
                  dVar89 = DAT_1804fb580;
                  if (dVar230 <= dVar233) {
                    dVar89 = 0.0;
                  }
                  local_128._0_4_ = fVar97;
                  dVar229 = DAT_1804fb580;
                  if (dVar233 < dVar230) {
                    dVar229 = 0.0;
                  }
                  uVar71 = auVar162._0_4_ & 0xff;
                  uVar68 = (ulonglong)(auVar162._4_4_ & 0xff);
                  dVar215 = (DAT_1804fb5c8 - dVar230 * dVar230) - dVar233 * dVar233;
                  if (0.0 <= dVar215) {
                    dVar72 = dVar215 * dVar215 * dVar215 * dVar215 *
                             (dVar230 * *(double *)
                                         (&DAT_18059bb38 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)uVar71 +
                                                (ulonglong)(byte)(&DAT_18059c158)[uVar68]] * 0x18) +
                             dVar233 * *(double *)
                                        (&DAT_18059bb40 +
                                        (ulonglong)
                                        (byte)(&DAT_18059c358)
                                              [(ulonglong)uVar71 +
                                               (ulonglong)(byte)(&DAT_18059c158)[uVar68]] * 0x18));
                  }
                  dVar89 = DAT_18059c560 + (dVar230 - dVar89);
                  dVar229 = DAT_18059c560 + (dVar233 - dVar229);
                  dVar231 = (DAT_1804fb5c8 - dVar89 * dVar89) - dVar229 * dVar229;
                  dVar216 = 0.0;
                  dVar215 = 0.0;
                  if (0.0 <= dVar231) {
                    dVar215 = dVar231 * dVar231 * dVar231 * dVar231 *
                              (dVar89 * *(double *)
                                         (&DAT_18059bb38 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)(dVar233 < dVar230) +
                                                (ulonglong)
                                                ((byte)(&DAT_18059c158)
                                                       [(dVar230 <= dVar233) + uVar68] + uVar71)] *
                                         0x18) +
                              dVar229 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)(dVar233 < dVar230) +
                                                (ulonglong)
                                                ((byte)(&DAT_18059c158)
                                                       [(dVar230 <= dVar233) + uVar68] + uVar71)] *
                                         0x18));
                  }
                  dVar89 = DAT_18059c560 + DAT_18059c560 + dVar230 + DAT_1804fb630;
                  dVar233 = DAT_18059c560 + DAT_18059c560 + dVar233 + DAT_1804fb630;
                  dVar230 = (DAT_1804fb5c8 - dVar89 * dVar89) - dVar233 * dVar233;
                  if (0.0 <= dVar230) {
                    dVar216 = dVar230 * dVar230 * dVar230 * dVar230 *
                              (dVar89 * *(double *)
                                         (&DAT_18059bb38 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c359)
                                               [(ulonglong)(byte)(&DAT_18059c159)[uVar68] +
                                                (ulonglong)uVar71] * 0x18) +
                              dVar233 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c359)
                                               [(ulonglong)(byte)(&DAT_18059c159)[uVar68] +
                                                (ulonglong)uVar71] * 0x18));
                  }
                  dVar72 = (dVar72 + dVar215 + dVar216) * DAT_1804ff160;
                  if (*(int *)(*(longlong *)
                                ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                              0x3c) < DAT_18059c578) {
                    FUN_1804eec14(&DAT_18059c578);
                    auVar134 = auVar239._0_16_;
                    auVar162 = auVar238._0_16_;
                    auVar190 = auVar237._0_16_;
                    if (DAT_18059c578 == -1) {
                      memcpy(&DAT_18059bb38,&DAT_180531110,0x120);
                      memcpy(&DAT_18059bc58,&DAT_180531230,0x400);
                      _DAT_18059c058 = _DAT_180531630;
                      uRam000000018059c060 = _UNK_180531638;
                      uRam000000018059c068 = _UNK_180531640;
                      uRam000000018059c070 = _UNK_180531648;
                      _DAT_18059c078 = _DAT_180531650;
                      uRam000000018059c080 = _UNK_180531658;
                      uRam000000018059c088 = _UNK_180531660;
                      uRam000000018059c090 = _UNK_180531668;
                      _DAT_18059c098 = _DAT_180531670;
                      uRam000000018059c0a0 = _UNK_180531678;
                      uRam000000018059c0a8 = _UNK_180531680;
                      uRam000000018059c0b0 = _UNK_180531688;
                      _DAT_18059c0b8 = _DAT_180531690;
                      uRam000000018059c0c0 = _UNK_180531698;
                      uRam000000018059c0c8 = _UNK_1805316a0;
                      uRam000000018059c0d0 = _UNK_1805316a8;
                      _DAT_18059c0d8 = _DAT_1805316b0;
                      uRam000000018059c0e0 = _UNK_1805316b8;
                      uRam000000018059c0e8 = _UNK_1805316c0;
                      uRam000000018059c0f0 = _UNK_1805316c8;
                      _DAT_18059c0f8 = _DAT_1805316d0;
                      uRam000000018059c100 = _UNK_1805316d8;
                      uRam000000018059c108 = _UNK_1805316e0;
                      uRam000000018059c110 = _UNK_1805316e8;
                      _DAT_18059c118 = _DAT_1805316f0;
                      uRam000000018059c120 = _UNK_1805316f8;
                      uRam000000018059c128 = _UNK_180531700;
                      uRam000000018059c130 = _UNK_180531708;
                      _DAT_18059c138 = _DAT_180531710;
                      uRam000000018059c140 = _UNK_180531718;
                      uRam000000018059c148 = _UNK_180531720;
                      uRam000000018059c150 = _UNK_180531728;
                      DAT_18059c558 = _DAT_1804ff020;
                      DAT_18059c560 = _UNK_1804ff028;
                      uRam000000018059c568 = _UNK_1804ff030;
                      uRam000000018059c570 = _UNK_1804ff038;
                      lVar53 = 0;
                      do {
                        bVar34 = (&DAT_18059c058)[(uint)lVar53 & 0xfe];
                        (&DAT_18059c158)[lVar53] = bVar34;
                        (&DAT_18059c358)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                        bVar34 = (&DAT_18059c058)[(uint)lVar53 + 1 & 0xff];
                        (&DAT_18059c159)[lVar53] = bVar34;
                        (&DAT_18059c359)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                        lVar53 = lVar53 + 2;
                      } while (lVar53 != 0x200);
                      auVar237 = ZEXT1664(auVar190);
                      auVar238 = ZEXT1664(auVar162);
                      auVar239 = ZEXT1664(auVar134);
                      _Init_thread_footer(&DAT_18059c578);
                    }
                  }
                  dVar89 = dVar86 * DAT_180501b68 + DAT_180501b88;
                  auVar175._0_8_ =
                       (dVar242 * DAT_180501b78 * _DAT_1804ff140 + dVar89 * _DAT_1804ff130) *
                       _DAT_1804ff150;
                  auVar175._8_8_ =
                       (dVar242 * DAT_180501b78 * _UNK_1804ff148 + dVar89 * _UNK_1804ff138) *
                       _UNK_1804ff158;
                  auVar190 = vshufpd_avx(auVar175,auVar175,1);
                  dVar89 = (auVar175._0_8_ + auVar190._0_8_) * DAT_18059c558;
                  auVar143._0_8_ = auVar175._0_8_ + dVar89;
                  auVar143._8_8_ = auVar175._8_8_ + dVar89;
                  auVar201._0_4_ = (int)auVar143._0_8_;
                  auVar201._4_4_ = (int)auVar143._8_8_;
                  auVar201._8_8_ = 0;
                  auVar190 = vcvtdq2pd_avx(auVar201);
                  fStack_18674 = (float)dVar72 * DAT_1804fe5c0;
                  auVar190 = vcmppd_avx(auVar143,auVar190,1);
                  auVar190 = vshufps_avx(auVar190,auVar190,0xe8);
                  auVar162 = vpaddd_avx(auVar190,auVar201);
                  dVar72 = DAT_18059c560 * (double)(int)(auVar162._0_4_ + auVar162._4_4_);
                  auVar190 = vcvtdq2pd_avx(auVar162);
                  auVar219._8_8_ = dVar72;
                  auVar219._0_8_ = dVar72;
                  auVar190 = vsubpd_avx(auVar190,auVar219);
                  auVar134 = vsubpd_avx(auVar175,auVar190);
                  auVar190 = vshufpd_avx(auVar134,auVar134,1);
                  dVar89 = auVar134._0_8_;
                  dVar72 = auVar190._0_8_;
                  auVar240 = ZEXT1664(ZEXT816(0));
                  if (dVar89 <= dVar72) {
                    dVar230 = DAT_1804fb580;
                    dVar233 = 0.0;
                  }
                  else {
                    dVar230 = 0.0;
                    dVar233 = DAT_1804fb580;
                  }
                  uVar71 = auVar162._0_4_ & 0xff;
                  uVar68 = (ulonglong)(auVar162._4_4_ & 0xff);
                  dVar229 = (DAT_1804fb5c8 - dVar89 * dVar89) - dVar72 * dVar72;
                  if (0.0 <= dVar229) {
                    auVar240 = ZEXT864((ulonglong)
                                       (dVar229 * dVar229 * dVar229 * dVar229 *
                                       (dVar89 * *(double *)
                                                  (&DAT_18059bb38 +
                                                  (ulonglong)
                                                  (byte)(&DAT_18059c358)
                                                        [(ulonglong)uVar71 +
                                                         (ulonglong)(byte)(&DAT_18059c158)[uVar68]]
                                                  * 0x18) +
                                       dVar72 * *(double *)
                                                 (&DAT_18059bb40 +
                                                 (ulonglong)
                                                 (byte)(&DAT_18059c358)
                                                       [(ulonglong)uVar71 +
                                                        (ulonglong)(byte)(&DAT_18059c158)[uVar68]] *
                                                 0x18))));
                  }
                  dVar233 = DAT_18059c560 + (dVar89 - dVar233);
                  dVar230 = DAT_18059c560 + (dVar72 - dVar230);
                  dVar216 = (DAT_1804fb5c8 - dVar233 * dVar233) - dVar230 * dVar230;
                  dVar215 = 0.0;
                  dVar229 = 0.0;
                  if (0.0 <= dVar216) {
                    dVar229 = dVar216 * dVar216 * dVar216 * dVar216 *
                              (dVar233 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c358)
                                                [(ulonglong)(dVar72 < dVar89) +
                                                 (ulonglong)
                                                 ((byte)(&DAT_18059c158)
                                                        [(dVar89 <= dVar72) + uVar68] + uVar71)] *
                                          0x18) +
                              dVar230 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)(dVar72 < dVar89) +
                                                (ulonglong)
                                                ((byte)(&DAT_18059c158)[(dVar89 <= dVar72) + uVar68]
                                                + uVar71)] * 0x18));
                  }
                  dVar89 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar89;
                  dVar72 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar72;
                  dVar233 = (DAT_1804fb5c8 - dVar89 * dVar89) - dVar72 * dVar72;
                  if (0.0 <= dVar233) {
                    dVar233 = dVar233 * dVar233 * dVar233 * dVar233;
                    dVar215 = dVar233 * (dVar89 * *(double *)
                                                   (&DAT_18059bb38 +
                                                   (ulonglong)
                                                   (byte)(&DAT_18059c359)
                                                         [(ulonglong)(byte)(&DAT_18059c159)[uVar68]
                                                          + (ulonglong)uVar71] * 0x18) +
                                        dVar72 * *(double *)
                                                  (&DAT_18059bb40 +
                                                  (ulonglong)
                                                  (byte)(&DAT_18059c359)
                                                        [(ulonglong)(byte)(&DAT_18059c159)[uVar68] +
                                                         (ulonglong)uVar71] * 0x18));
                  }
                  auVar214 = ZEXT864((ulonglong)dVar233);
                  fVar98 = (float)((auVar240._0_8_ + dVar229 + dVar215) * DAT_1804ff160) *
                           DAT_1804fe5c0;
                  uStack_18678._0_2_ = SUB42(fVar98,0);
                  uStack_18678._2_1_ = (undefined1)((uint)fVar98 >> 0x10);
                  uStack_18678._3_1_ = (undefined1)((uint)fVar98 >> 0x18);
                  auVar232 = ZEXT1664(ZEXT816(0));
                  auVar236 = ZEXT464((uint)DAT_1804fb6e8);
                  uVar101 = local_128._0_4_;
                  if ((0.0 <= fVar98) ||
                     ((double)CONCAT44((uint)((ulonglong)(double)fVar98 >> 0x20) ^ _UNK_1804fb5f4,
                                       SUB84((double)fVar98,0) ^ _DAT_1804fb5f0) <= dVar86)) {
                    if ((fVar98 <= 0.0) ||
                       (uVar68 = 0xffffffff00000000, (double)fVar98 + dVar86 <= DAT_180501d20)) {
                      uVar68 = (longlong)(fVar98 * DAT_1804fede4) + ((longlong)pRVar91 << 0x20);
                    }
                  }
                  else {
                    uVar68 = 0;
                  }
                  auVar241 = ZEXT1664(auVar163);
                  auVar234 = ZEXT464((uint)local_224);
                  local_338._0_8_ = uVar51;
                  if ((0.0 <= fStack_18674) ||
                     (dVar72 = (double)CONCAT44((uint)((ulonglong)(double)fStack_18674 >> 0x20) ^
                                                _UNK_1804fb5f4,
                                                SUB84((double)fStack_18674,0) ^ _DAT_1804fb5f0),
                     auVar198 = ZEXT1664(CONCAT412(_UNK_1804fb5fc,CONCAT48(_UNK_1804fb5f8,dVar72))),
                     dVar72 <= dVar242)) {
                    if (0.0 < fStack_18674) {
                      auVar198 = ZEXT864((ulonglong)(dVar242 + (double)fStack_18674));
                      uVar52 = 0xffffffff00000000;
                      if (DAT_180501d20 < dVar242 + (double)fStack_18674) goto LAB_1804a7901;
                    }
                    auVar198 = ZEXT464((uint)(fStack_18674 * DAT_1804fede4));
                    uVar52 = (longlong)(fStack_18674 * DAT_1804fede4) + (local_168 << 0x20);
                  }
                  else {
                    uVar52 = 0;
                  }
LAB_1804a7901:
                  uVar80 = uVar68 - 0x800000000;
                  if (uVar68 < 0x800000000) {
                    uVar80 = 0;
                  }
                  uVar71 = *(uint *)((longlong)pvVar41 + 0x6000000);
                  uVar81 = CONCAT44(0,uVar71);
                  uVar75 = (uint)(uVar80 >> 0x20);
                  local_128._0_8_ = uVar81;
                  uVar55 = uVar75 >> 4;
                  if (uVar75 >> 4 < uVar71) {
                    uVar55 = uVar71;
                  }
                  uVar75 = *(uint *)((longlong)pvVar41 + 0x6000004);
                  local_210 = (double *)(ulonglong)uVar75;
                  uVar67 = *(int *)((longlong)pvVar41 + 0x6000008) - 1;
                  if (0xfffffff6ffffffff < uVar68) {
                    uVar68 = 0xfffffff700000000;
                  }
                  uVar68 = uVar68 + 0x800000000;
                  uVar78 = (uint)(uVar68 >> 0x20);
                  local_1f0 = (double *)CONCAT44(local_1f0._4_4_,uVar67);
                  uVar49 = uVar78 >> 4;
                  if (uVar67 < uVar78 >> 4) {
                    uVar49 = uVar67;
                  }
                  uVar87 = uVar52 - 0x800000000;
                  if (uVar52 < 0x800000000) {
                    uVar87 = 0;
                  }
                  local_188._0_8_ = uVar87 >> 0x24;
                  uVar78 = (uint)(uVar87 >> 0x20);
                  uVar37 = uVar78 >> 4;
                  if (uVar78 >> 4 < uVar75) {
                    uVar37 = uVar75;
                  }
                  uVar78 = *(int *)((longlong)pvVar41 + 0x600000c) - 1;
                  if (0xfffffff6ffffffff < uVar52) {
                    uVar52 = 0xfffffff700000000;
                  }
                  uVar52 = uVar52 + 0x800000000;
                  uVar76 = (uint)(uVar52 >> 0x20);
                  local_2b0 = (double *)CONCAT44(local_2b0._4_4_,uVar78);
                  uVar59 = uVar76 >> 4;
                  if (uVar78 < uVar76 >> 4) {
                    uVar59 = uVar78;
                  }
                  dVar72 = local_100;
                  local_1e8 = dVar86;
                  local_170 = pdVar43;
                  if ((uVar55 <= uVar49) && (uVar37 <= uVar59)) {
                    if ((ulonglong)local_188._0_8_ <= local_210) {
                      local_188._0_8_ = local_210;
                    }
                    uVar83 = uVar80 >> 0x24;
                    if (uVar80 >> 0x24 <= uVar81) {
                      uVar83 = uVar81;
                    }
                    iVar35 = (int)uVar83;
                    uVar88 = CONCAT44(0,~uVar59 + uVar37);
                    local_1c8._0_8_ = uVar88;
                    uVar37 = (int)local_188._0_8_ - uVar75;
                    local_160 = (double)CONCAT44(local_160._4_4_,uVar37);
                    local_188._0_8_ = CONCAT44(0,(int)local_188._0_8_ * 0x10 + 0x10);
                    auVar198 = ZEXT864(0) << 0x40;
                    auVar214 = ZEXT1664(ZEXT816(0));
                    do {
                      uVar44 = uVar83 << 0x24;
                      if (uVar83 << 0x24 <= uVar80) {
                        uVar44 = uVar80;
                      }
                      uVar92 = (ulonglong)((int)uVar83 * 0x10 + 0x10) << 0x20;
                      if (uVar68 < uVar92) {
                        uVar92 = uVar68;
                      }
                      if (uVar44 <= uVar92 && uVar92 - uVar44 != 0) {
                        uVar58 = uVar88;
                        uVar46 = local_188._0_8_;
                        uVar76 = uVar37;
                        do {
                          uVar57 = (ulonglong)((int)uVar46 - 0x10) << 0x20;
                          if (uVar57 <= uVar87) {
                            uVar57 = uVar87;
                          }
                          uVar45 = uVar46 << 0x20;
                          if (uVar52 < uVar46 << 0x20) {
                            uVar45 = uVar52;
                          }
                          if (uVar57 <= uVar45 && uVar45 - uVar57 != 0) {
                            auVar9._8_8_ = 0;
                            auVar9._0_8_ = uVar45 - uVar57;
                            auVar11._8_8_ = 0;
                            auVar11._0_8_ = uVar92 - uVar44;
                            fVar97 = (float)(SUB168(auVar9 * auVar11,8) << 0x20 |
                                            SUB168(auVar9 * auVar11,0) >> 0x20) * DAT_1804fe4e4 *
                                     DAT_180501d28;
                            fVar97 = fVar97 * fVar97;
                            auVar240 = ZEXT464((uint)fVar97);
                            if ((*(byte *)((longlong)pvVar41 +
                                          ((ulonglong)uVar76 * 0x800 +
                                          (ulonglong)((int)uVar83 - uVar71)) * 0x18 + 0x14) & 0x20)
                                != 0) {
                              auVar214 = ZEXT464((uint)(auVar214._0_4_ + fVar97));
                            }
                            auVar198 = ZEXT464((uint)(auVar198._0_4_ + fVar97));
                          }
                          uVar76 = uVar76 + 1;
                          uVar46 = (ulonglong)((int)uVar46 + 0x10);
                          uVar59 = (int)uVar58 + 1;
                          uVar58 = (ulonglong)uVar59;
                        } while (uVar59 != 0);
                      }
                      uVar83 = uVar83 + 1;
                    } while ((iVar35 - uVar55) + uVar49 + 1 != (int)uVar83);
                    pRVar91 = local_1b0;
                    if ((0.0 < auVar198._0_4_) &&
                       (fVar97 = auVar214._0_4_ / auVar198._0_4_,
                       auVar198 = ZEXT1664(CONCAT124(auVar214._4_12_,fVar97)), 0.0 < fVar97)) {
                      if ((0.0 <= fVar98) ||
                         (dVar89 = (double)CONCAT44((uint)((ulonglong)(double)fVar98 >> 0x20) ^
                                                    _UNK_1804fb5f4,
                                                    SUB84((double)fVar98,0) ^ _DAT_1804fb5f0),
                         auVar198 = ZEXT1664(CONCAT412(_UNK_1804fb5fc,
                                                       CONCAT48(_UNK_1804fb5f8,dVar89))),
                         dVar89 <= dVar86)) {
                        if (0.0 < fVar98) {
                          auVar198 = ZEXT864((ulonglong)((double)fVar98 + dVar86));
                          uVar68 = 0xffffffff00000000;
                          if (DAT_180501d20 < (double)fVar98 + dVar86) goto LAB_1804a7be4;
                        }
                        uVar68 = (longlong)(fVar98 * DAT_1804fede4) + ((longlong)local_1b0 << 0x20);
                      }
                      else {
                        uVar68 = 0;
                      }
LAB_1804a7be4:
                      if ((0.0 <= fStack_18674) ||
                         ((double)CONCAT44((uint)((ulonglong)(double)fStack_18674 >> 0x20) ^
                                           _UNK_1804fb5f4,
                                           SUB84((double)fStack_18674,0) ^ _DAT_1804fb5f0) <=
                          dVar242)) {
                        if ((fStack_18674 <= 0.0) ||
                           (uVar52 = 0xffffffff00000000,
                           dVar242 + (double)fStack_18674 <= DAT_180501d20)) {
                          uVar52 = (longlong)(fStack_18674 * DAT_1804fede4) + (local_168 << 0x20);
                        }
                      }
                      else {
                        uVar52 = 0;
                      }
                      uVar80 = uVar68 - 0x1000000000;
                      if (uVar68 < 0x1000000000) {
                        uVar80 = 0;
                      }
                      uVar55 = (uint)(uVar80 >> 0x20);
                      uVar49 = uVar55 >> 4;
                      if (uVar55 >> 4 < uVar71) {
                        uVar49 = uVar71;
                      }
                      if (0xffffffeeffffffff < uVar68) {
                        uVar68 = 0xffffffef00000000;
                      }
                      uVar68 = uVar68 + 0x1000000000;
                      uVar55 = (uint)(uVar68 >> 0x20);
                      uVar37 = uVar55 >> 4;
                      if (uVar67 < uVar55 >> 4) {
                        uVar37 = uVar67;
                      }
                      uVar87 = uVar52 - 0x1000000000;
                      if (uVar52 < 0x1000000000) {
                        uVar87 = 0;
                      }
                      uVar67 = (uint)(uVar87 >> 0x20);
                      uVar76 = uVar67 >> 4;
                      uVar55 = uVar76;
                      if (uVar67 >> 4 < uVar75) {
                        uVar55 = uVar75;
                      }
                      if (0xffffffeeffffffff < uVar52) {
                        uVar52 = 0xffffffef00000000;
                      }
                      uVar52 = uVar52 + 0x1000000000;
                      uVar67 = (uint)(uVar52 >> 0x20);
                      uVar59 = uVar67 >> 4;
                      if (uVar78 < uVar67 >> 4) {
                        uVar59 = uVar78;
                      }
                      if ((uVar49 <= uVar37) && (uVar55 <= uVar59)) {
                        if ((double *)(uVar87 >> 0x24) <= local_210) {
                          uVar76 = uVar75;
                        }
                        if (uVar81 < uVar80 >> 0x24) {
                          uVar81 = uVar80 >> 0x24;
                        }
                        iVar35 = (int)uVar81;
                        local_1c8._0_8_ = CONCAT44(0,~uVar59 + uVar55);
                        local_160 = (double)CONCAT44(local_160._4_4_,uVar76 - uVar75);
                        local_188._0_8_ = CONCAT44(0,uVar76 * 0x10 + 0x10);
                        fVar98 = 0.0;
                        auVar169 = ZEXT864(0) << 0x40;
                        do {
                          uVar83 = uVar81 << 0x24;
                          if (uVar81 << 0x24 <= uVar80) {
                            uVar83 = uVar80;
                          }
                          uVar88 = (ulonglong)((int)uVar81 * 0x10 + 0x10) << 0x20;
                          if (uVar68 < uVar88) {
                            uVar88 = uVar68;
                          }
                          if (uVar83 <= uVar88 && uVar88 - uVar83 != 0) {
                            uVar44 = local_1c8._0_8_;
                            uVar92 = local_188._0_8_;
                            uVar55 = uVar76 - uVar75;
                            do {
                              uVar58 = (ulonglong)((int)uVar92 - 0x10) << 0x20;
                              if (uVar58 <= uVar87) {
                                uVar58 = uVar87;
                              }
                              uVar46 = uVar92 << 0x20;
                              if (uVar52 < uVar92 << 0x20) {
                                uVar46 = uVar52;
                              }
                              if (uVar58 <= uVar46 && uVar46 - uVar58 != 0) {
                                auVar10._8_8_ = 0;
                                auVar10._0_8_ = uVar46 - uVar58;
                                auVar12._8_8_ = 0;
                                auVar12._0_8_ = uVar88 - uVar83;
                                fVar97 = (float)(SUB168(auVar10 * auVar12,8) << 0x20 |
                                                SUB168(auVar10 * auVar12,0) >> 0x20) * DAT_1804fe4e4
                                         * DAT_180501d28;
                                fVar99 = (float)*(byte *)((longlong)pvVar41 +
                                                         ((ulonglong)uVar55 * 0x800 +
                                                         (ulonglong)((int)uVar81 - uVar71)) * 0x18 +
                                                         0xc);
                                auVar214 = ZEXT1664(CONCAT124(auVar240._4_12_,fVar99));
                                fVar97 = fVar97 * fVar97;
                                fVar98 = fVar98 + fVar97;
                                fVar97 = fVar97 * fVar99;
                                auVar198 = ZEXT464((uint)fVar97);
                                auVar169 = ZEXT464((uint)(fVar97 + auVar169._0_4_));
                              }
                              uVar55 = uVar55 + 1;
                              uVar92 = (ulonglong)((int)uVar92 + 0x10);
                              uVar67 = (int)uVar44 + 1;
                              uVar44 = (ulonglong)uVar67;
                            } while (uVar67 != 0);
                          }
                          uVar81 = uVar81 + 1;
                        } while ((iVar35 - uVar49) + uVar37 + 1 != (int)uVar81);
                        if ((0.0 < fVar98) && (0.0 < auVar169._0_4_ / fVar98)) goto LAB_1804a6550;
                      }
                    }
                  }
                  lVar53 = local_1d8 - (longlong)pdVar43;
                  lVar61 = (longlong)local_f8 - uVar51;
                  auVar163 = vmaxss_avx(ZEXT416((uint)local_3d8),ZEXT416((uint)uVar101));
                  fVar98 = auVar163._0_4_;
                  if ((local_29c & 0xff) - 2 < 2) {
                    lVar42 = lVar61;
                    if ((char)local_29c == '\x02') {
                      lVar42 = lVar53;
                      lVar53 = lVar61;
                    }
                    dVar89 = (double)lVar42 + DAT_1804fb990;
                    uVar51 = local_360 >> 1 & 0x7fffffff;
                    if ((-(int)uVar51 <= lVar53) && (lVar53 < (longlong)uVar51)) {
                      auVar144._8_8_ = 0;
                      auVar144._0_8_ = dVar89;
                      auVar163 = vandpd_avx(auVar144,_DAT_1804fbff0);
                      auVar198 = ZEXT1664(auVar163);
                      if (auVar163._0_8_ <= (double)fVar98) {
                        auVar3._8_8_ = 0;
                        auVar3._0_8_ = DAT_180501ef0;
                        auVar108._8_8_ = 0;
                        auVar108._0_8_ = (double)((float)uVar101 * (float)uVar101) - dVar89 * dVar89
                        ;
                        auVar163 = vmaxsd_avx(auVar108,auVar3);
                        auVar190 = vsqrtsd_avx(auVar163,auVar163);
                        auVar163 = vmaxss_avx(ZEXT416((uint)(((float)uVar101 + DAT_1804fe5d8) -
                                                            (float)auVar190._0_8_)),ZEXT816(0));
                        fVar97 = auVar163._0_4_;
                        fVar98 = (float)uVar101 + DAT_1804fe5d8 + (float)auVar190._0_8_;
LAB_1804a7f6a:
                        fVar99 = (float)FUN_1804cb910(pvVar41,(ulonglong)pRVar91 & 0xffffffff,
                                                      local_168,&uStack_18678);
                        auVar163 = vcvtdq2ps_avx(ZEXT416((uint)(int)(fVar99 + DAT_1804fe5d4)));
                        auVar214 = ZEXT464((uint)local_2ec);
                        auVar198 = ZEXT1664(local_308);
                        auVar145._0_4_ = ((fVar97 + auVar163._0_4_) - local_2ec) / local_308._0_4_;
                        auVar145._4_12_ = SUB6012((undefined1  [60])0x0,0);
                        auVar190 = vroundss_avx(auVar145,auVar145,9);
                        uVar71 = (int)auVar190._0_4_ + 2;
                        uVar51 = (ulonglong)uVar71;
                        if ((int)uVar71 < (int)local_190) {
                          uVar51 = (ulonglong)local_190 & 0xffffffff;
                        }
                        auVar109._0_4_ = ((fVar98 + auVar163._0_4_) - local_2ec) / local_308._0_4_;
                        auVar109._4_12_ = SUB6012((undefined1  [60])0x0,0);
                        auVar163 = vroundss_avx(auVar109,auVar109,9);
                        iVar35 = (int)auVar163._0_4_ + 2;
                        if ((int)(uint)local_1e0 <= iVar35) {
                          iVar35 = (uint)local_1e0;
                        }
                        dVar72 = local_100;
                        if ((int)uVar51 <= iVar35) {
                          do {
                            iVar36 = (int)uVar51;
                            if (((char)local_110 == '\0') &&
                               (uVar71 = iVar36 - *(int *)(local_118 + 0x50384 +
                                                          (longlong)local_158 * 4), uVar71 < 0x50))
                            {
                              lVar53 = ((ulonglong)(uVar71 * 0x559) + (longlong)local_158) * 3;
                              *(char *)((longlong)local_198 + lVar53) = (char)local_3e4;
                              *(char *)((longlong)local_198 + lVar53 + 1) = (char)local_3e0;
                              *(char *)((longlong)local_198 + lVar53 + 2) = (char)local_3dc;
                            }
                            uVar51 = (ulonglong)(iVar36 + 1);
                          } while (iVar36 < iVar35);
                        }
                      }
                    }
                  }
                  else if ((local_29c & 0xff) == 1) {
                    auVar214 = ZEXT864((ulonglong)DAT_1804fb5c8);
                    dVar89 = ((double)lVar53 + DAT_1804fb5c8) * ((double)lVar53 + DAT_1804fb5c8);
                    auVar198 = ZEXT864((ulonglong)dVar89);
                    if (((double)lVar61 + DAT_1804fb5c8) * ((double)lVar61 + DAT_1804fb5c8) + dVar89
                        <= (double)(fVar98 * fVar98)) {
                      fVar98 = (float)((int)local_358 - 1);
                      fVar97 = 0.0;
                      goto LAB_1804a7f6a;
                    }
                  }
                  goto LAB_1804a6550;
                }
                if (uVar75 < 4) {
                  uVar51 = (ulonglong)uVar71;
                  local_220 = local_4e8 | uVar51;
                  FUN_1804d23b0(&local_670,&uStack_18678,&local_220);
                  fVar98 = auVar240._0_4_;
                  auVar163 = auVar241._0_16_;
                  lVar53 = CONCAT44(fStack_18674,
                                    CONCAT13(uStack_18678._3_1_,
                                             CONCAT12(uStack_18678._2_1_,(undefined2)uStack_18678)))
                  ;
                  pRVar91 = local_1b0;
                  if (fStack_18670._0_1_ == '\0') {
                    bVar34 = *(byte *)(lVar53 + 0x18);
                    fVar97 = *(float *)(lVar53 + 0x1c);
                    local_358 = (ulonglong)*(uint *)(lVar53 + 0x24);
                    uVar68 = (ulonglong)*(uint *)(lVar53 + 0x20);
                    uVar75 = (uint)bVar34;
                    uVar51 = local_360;
                    uVar71 = local_29c;
                  }
                  else {
                    local_358 = 0;
                    fVar97 = 0.0;
                    auVar169 = ZEXT1664(ZEXT816(0) << 0x40);
                    local_4d8 = lVar53;
                    if (*(char *)((longlong)local_1f0 + 0xe) == '\x02') {
LAB_1804a80ba:
                      uVar68 = 0;
                      pRVar91 = local_1b0;
                      uVar75 = 0;
                      uVar101 = 0;
                    }
                    else if ((((byte)(*(char *)((longlong)local_1f0 + 0xe) - 1U) < 6) &&
                             (*(char *)((longlong)local_1f0 + 0x15) != '\x0e')) &&
                            ((*(char *)((longlong)local_1f0 + 0x17) == '\0' &&
                             (*(char *)((longlong)local_1f0 + 0xf) == '\0')))) {
                      uVar55 = uVar55 >> 0x10 ^ uVar55;
                      uVar71 = (int)local_230 + iVar35;
                      uVar71 = (uVar71 >> 0xd ^ uVar71) * 0x4bf19f61;
                      local_360 = (ulonglong)
                                  (auVar236._0_4_ * (float)*(byte *)(local_1f0 + 1) +
                                  (float)((uVar71 >> 0x10 ^ uVar71) % 7 + 10));
                      uVar71 = (uVar55 + 1 >> 0x10 ^ uVar55 + 1 ^ 0x3d) * 9;
                      uVar71 = (uVar71 >> 4 ^ uVar71) * 0x27d4eb2d;
                      uVar75 = (uVar71 >> 0xf ^ uVar71) & 1;
                      local_29c = uVar75 ^ 3;
                      uVar71 = (uVar55 + 2 >> 0x10 ^ uVar55 + 2 ^ 0x3d) * 9;
                      uVar71 = (uVar71 >> 4 ^ uVar71) * 0x27d4eb2d;
                      uVar67 = (uVar71 >> 0xf ^ uVar71) & 3;
                      uVar78 = uVar67 + 2;
                      uVar71 = (uVar55 + 3 >> 0x10 ^ uVar55 + 3 ^ 0x3d) * 9;
                      uVar71 = (uVar71 >> 4 ^ uVar71) * 0x27d4eb2d;
                      uVar71 = (uVar71 >> 0xf ^ uVar71) * -0x55555555;
                      local_3b8 = CONCAT31((int3)(uVar71 >> 8),uVar71 < 0x55555556);
                      uVar71 = (int)local_290 + iVar35;
                      uVar71 = (uVar71 >> 0xd ^ uVar71) * 0x4bf19f61;
                      uVar68 = (ulonglong)((uVar71 >> 0x10 ^ uVar71) % 6 | (int)local_1b8 << 4);
                      uVar71 = ((uint)(iVar35 + (int)local_2b8) >> 0xd ^ iVar35 + (int)local_2b8) *
                               0x4bf19f61;
                      uVar52 = (ulonglong)((uVar71 >> 0x10 ^ uVar71) % 6 + (int)local_2a8);
                      auVar245._0_4_ = (float)uVar78;
                      auVar245._4_12_ = auVar198._4_12_;
                      in_ZMM14 = ZEXT1664(auVar245);
                      lVar61 = (ulonglong)uVar67 + 5 + (local_360 >> 1 & 0x7fffffff);
                      lVar53 = (ulonglong)uVar78 * 2 + 3;
                      lVar42 = lVar53;
                      if (uVar75 == 0) {
                        lVar42 = lVar61;
                        lVar61 = lVar53;
                      }
                      lVar73 = uVar52 - lVar61;
                      lVar53 = lVar73 + 0xf;
                      if (-1 < lVar73) {
                        lVar53 = lVar73;
                      }
                      uVar80 = lVar53 >> 4;
                      if ((longlong)local_4c8 <= lVar53 >> 4) {
                        uVar80 = local_4c8;
                      }
                      if ((longlong)uVar80 < 1) {
                        uVar80 = 0;
                      }
                      lVar73 = (uVar68 + 5) - lVar42;
                      lVar53 = lVar73 + 0xf;
                      if (-1 < lVar73) {
                        lVar53 = lVar73;
                      }
                      local_4c0 = (double *)(lVar53 >> 4);
                      if ((longlong)(uVar51 - 1) <= lVar53 >> 4) {
                        local_4c0 = (double *)(uVar51 - 1);
                      }
                      if ((longlong)local_4c0 < 1) {
                        local_4c0 = (double *)0x0;
                      }
                      uVar52 = lVar61 + uVar52 >> 4;
                      if ((longlong)uVar52 < (longlong)local_4d0) {
                        uVar52 = local_4d0;
                      }
                      if (0xffffffe < (longlong)uVar52) {
                        uVar52 = 0xfffffff;
                      }
                      pdVar43 = (double *)(lVar42 + uVar68 + 5 >> 4);
                      pdVar62 = (double *)(uVar51 + 1);
                      if ((double *)(uVar51 + 1) <= pdVar43) {
                        pdVar62 = pdVar43;
                      }
                      if ((double *)0xffffffe < pdVar62) {
                        pdVar62 = (double *)0xfffffff;
                      }
                      local_4f8 = uVar52;
                      local_2b0 = pdVar62;
                      local_199 = cVar28;
                      if (uVar80 <= uVar52) {
                        do {
                          local_128._0_8_ = uVar80 >> 6 & 0x3ffffff;
                          local_378 = (double *)(uVar80 >> 7 & 0x1ffffff);
                          local_370 = (ulonglong)((uint)uVar80 & 0x3f);
                          pdVar43 = local_4c0;
                          local_500 = uVar80;
LAB_1804a7190:
                          fVar98 = auVar240._0_4_;
                          auVar245 = in_ZMM14._0_16_;
                          if (pdVar43 <= local_2b0) {
                            uVar51 = (ulonglong)pdVar43 >> 6 & 0x3ffffff;
                            local_188._0_8_ = uVar51;
                            local_1e8 = (double)((uVar51 << 0x20) + local_128._0_8_);
                            uVar51 = ((local_128._0_8_ << 0x20 | (ulonglong)local_1e8 >> 0x20) ^
                                     (ulonglong)local_378) * -0xae502812aa7333;
                            uVar51 = (uVar51 >> 0x21 ^ uVar51) * -0x3b314601e57a13ad;
                            uVar51 = uVar51 >> 0x21 ^ uVar51;
                            local_338._0_8_ = pdVar43;
                            local_160 = (double)((((uint)pdVar43 & 0x3f) << 6) + local_370);
                            auVar23._12_4_ = 0;
                            auVar23._0_12_ = local_1c8._4_12_;
                            local_1c8 = auVar23 << 0x20;
                            cVar30 = '\0';
                            uVar71 = 0;
LAB_1804a7242:
                            uStack_18678._0_2_ = SUB82(local_438,0);
                            uStack_18678._2_1_ = (undefined1)((ulonglong)local_438 >> 0x10);
                            uStack_18678._3_1_ = (undefined1)((ulonglong)local_438 >> 0x18);
                            fStack_18674 = (float)((ulonglong)local_438 >> 0x20);
                            fStack_18670 = (float)((uint)fStack_18670 & 0xffffff00);
                            AcquireSRWLockExclusive(local_438);
                            fStack_18670 = (float)CONCAT31(fStack_18670._1_3_,1);
                            lVar53 = 0;
LAB_1804a727f:
                            uVar75 = *(uint *)(local_138 + 0x89df928 +
                                              (ulonglong)((int)lVar53 + (int)uVar51 & 0x3ff) * 4);
                            pdVar70 = (double *)(longlong)(int)uVar75;
                            if (pdVar70 == (double *)&DAT_fffffffffffffffe) goto LAB_1804a7270;
                            if (uVar75 != 0xffffffff) {
                              if (((*(char *)(local_278 + (longlong)pdVar70 * 0x3018 + 0x3002) !=
                                    '\x01') ||
                                  (pdVar43 = local_278 + (longlong)pdVar70 * 0x3018,
                                  *(int *)pdVar43 != local_128._0_4_)) ||
                                 (*(int *)((longlong)pdVar43 + 4) != local_188._0_4_))
                              goto LAB_1804a7270;
                              local_170 = pdVar43 + 0x3005;
                              iVar35 = _Mtx_lock();
                              pdVar47 = local_170;
                              if (iVar35 != 0) goto LAB_1804aff7c;
                              if (*(int *)((longlong)pdVar43 + 0x18074) == 0x7fffffff)
                              goto LAB_1804aff86;
                              *(int *)(pdVar43 + 0x3003) = *(int *)(pdVar43 + 0x3003) + 1;
                              if (*(int *)((longlong)pdVar43 + 0x18014) != 2) {
                                pRVar91 = (PSRWLOCK)
                                          CONCAT44(fStack_18674,
                                                   CONCAT13(uStack_18678._3_1_,
                                                            CONCAT12(uStack_18678._2_1_,
                                                                     (undefined2)uStack_18678)));
                                pdVar70 = local_170;
                                if ((pRVar91 != (PSRWLOCK)0x0) && (fStack_18670._0_1_ != '\0')) {
                                  ReleaseSRWLockExclusive(pRVar91);
                                  fStack_18670 = (float)((uint)fStack_18670 & 0xffffff00);
                                  pdVar62 = pdVar43 + 0x300f;
                                  iVar35 = *(int *)((longlong)pdVar43 + 0x18014);
                                  while (iVar35 != 2) {
                                    _Cnd_wait(pdVar62);
                                    iVar35 = *(int *)((longlong)pdVar43 + 0x18014);
                                  }
                                  _Mtx_unlock(pdVar47);
                                  auVar163 = local_1c8;
                                  local_1c8._1_3_ = 0;
                                  local_1c8[0] = *(byte *)((longlong)pdVar43 +
                                                          (longlong)local_160 * 0x18 + 0x1c);
                                  local_1c8._4_12_ = auVar163._4_12_;
                                  cVar30 = *(char *)((longlong)pdVar43 +
                                                    (longlong)local_160 * 0x18 + 0x1d);
                                  uVar71 = *(uint *)((longlong)pdVar43 +
                                                    (longlong)local_160 * 0x18 + 0x22);
                                  iVar35 = _Mtx_lock(pdVar47);
                                  if (iVar35 != 0) goto LAB_1804b0017;
                                  if (*(int *)((longlong)pdVar43 + 0x18074) != 0x7fffffff) {
                                    *(int *)(pdVar43 + 0x3003) = *(int *)(pdVar43 + 0x3003) + -1;
                                    goto LAB_1804a76dc;
                                  }
                                  goto LAB_1804b0044;
                                }
                                goto LAB_1804aff6b;
                              }
                              uVar71 = *(uint *)(local_138 + 0x89e092c);
                              if (uVar75 != uVar71) {
                                uVar68 = (ulonglong)uVar75;
                                lVar53 = uVar68 * 0x180c0;
                                uVar55 = *(uint *)((longlong)local_278 + lVar53 + 0x1801c);
                                uVar67 = *(uint *)(local_278 + uVar68 * 0x3018 + 0x3004);
                                if ((ulonglong)uVar55 != 0xffffffff) {
                                  *(uint *)(local_138 + 0x59df948 + (ulonglong)uVar55 * 0x180c0) =
                                       uVar67;
                                }
                                if (uVar67 != 0xffffffff) {
                                  *(uint *)(local_138 + 0x59df944 + (ulonglong)uVar67 * 0x180c0) =
                                       uVar55;
                                }
                                uVar55 = *(uint *)(local_138 + 0x89e0930);
                                if (uVar55 == uVar75) {
                                  uVar55 = *(uint *)((longlong)local_278 + lVar53 + 0x1801c);
                                  *(uint *)(local_138 + 0x89e0930) = uVar55;
                                }
                                *(undefined4 *)((longlong)local_278 + lVar53 + 0x1801c) = 0xffffffff
                                ;
                                *(uint *)(local_278 + uVar68 * 0x3018 + 0x3004) = uVar71;
                                if (uVar71 != 0xffffffff) {
                                  *(uint *)(local_138 + 0x59df944 + (ulonglong)uVar71 * 0x180c0) =
                                       uVar75;
                                }
                                *(uint *)(local_138 + 0x89e092c) = uVar75;
                                if (uVar55 == 0xffffffff) {
                                  *(uint *)(local_138 + 0x89e0930) = uVar75;
                                }
                              }
                              pRVar91 = (PSRWLOCK)
                                        CONCAT44(fStack_18674,
                                                 CONCAT13(uStack_18678._3_1_,
                                                          CONCAT12(uStack_18678._2_1_,
                                                                   (undefined2)uStack_18678)));
                              if ((pRVar91 == (PSRWLOCK)0x0) || (fStack_18670._0_1_ == '\0'))
                              goto LAB_1804aff9b;
                              ReleaseSRWLockExclusive(pRVar91);
                              pdVar47 = local_170;
                              fStack_18670 = (float)((uint)fStack_18670 & 0xffffff00);
                              _Mtx_unlock(local_170);
                              auVar163 = local_1c8;
                              local_1c8._1_3_ = 0;
                              local_1c8[0] = *(byte *)((longlong)pdVar43 +
                                                      (longlong)local_160 * 0x18 + 0x1c);
                              local_1c8._4_12_ = auVar163._4_12_;
                              cVar30 = *(char *)((longlong)pdVar43 +
                                                (longlong)local_160 * 0x18 + 0x1d);
                              uVar71 = *(uint *)((longlong)pdVar43 +
                                                (longlong)local_160 * 0x18 + 0x22);
                              iVar35 = _Mtx_lock(pdVar47);
                              if (iVar35 != 0) goto LAB_1804b0006;
                              if (*(int *)((longlong)pdVar43 + 0x18074) == 0x7fffffff)
                              goto LAB_1804b0028;
                              *(int *)(pdVar43 + 0x3003) = *(int *)(pdVar43 + 0x3003) + -1;
                              _Mtx_unlock(pdVar47);
                              pdVar62 = pdVar43 + 0x300f;
                              goto LAB_1804a76e1;
                            }
                            goto LAB_1804a7490;
                          }
                          uVar80 = local_500 + 1;
                          if (uVar52 < uVar80) break;
                        } while( true );
                      }
                      fVar97 = auVar245._0_4_;
                      uVar68 = local_360;
                      uVar75 = local_29c;
                      uVar101 = local_3b8;
                    }
                    else {
                      uVar75 = 0;
                      uVar101 = 0;
                      uVar68 = 0;
                    }
LAB_1804a80c1:
                    auVar163 = auVar241._0_16_;
                    bVar34 = (byte)uVar75;
                    *(byte *)(local_4d8 + 0x18) = bVar34;
                    *(float *)(local_4d8 + 0x1c) = fVar97;
                    *(int *)(local_4d8 + 0x20) = (int)uVar68;
                    *(undefined4 *)(local_4d8 + 0x24) = 0;
                    *(char *)(local_4d8 + 0x28) = (char)uVar101;
                    *(undefined2 *)(local_4d8 + 0x29) = (undefined2)uStack_18678;
                    *(undefined1 *)(local_4d8 + 0x2b) = uStack_18678._2_1_;
                    uVar51 = local_360;
                    uVar71 = local_29c;
                  }
                  local_29c = uVar75;
                  local_360 = uVar68;
                  if (bVar34 != 0) goto LAB_1804a68e8;
                  cVar30 = *(char *)((longlong)local_1f0 + 0xe);
                  local_360 = uVar51;
                  local_29c = uVar71;
                }
              }
              pRVar27 = local_1b0;
              uVar51 = (ulonglong)fVar98;
              iVar35 = (int)uVar51;
              dVar72 = local_100;
              if (cVar30 == '\x05') {
                uVar68 = (longlong)local_f8 - ((ulonglong)pRVar91 & 0xffffffff);
                uVar52 = local_1d8 - (local_168 & 0xffffffff);
                uVar80 = uVar52 * uVar52 + uVar68 * uVar68;
                local_128._0_8_ = uVar51 & 0xffffffff;
                if (uVar80 <= (ulonglong)(local_128._0_8_ * local_128._0_8_)) {
                  if (((char)local_110 == '\0') &&
                     (uVar71 = (int)local_288 -
                               *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                     uVar71 < 0x50)) {
                    lVar53 = ((ulonglong)(uVar71 * 0x559) + (longlong)local_158) * 3;
                    *(char *)((longlong)local_198 + lVar53) = (char)local_2d8;
                    *(char *)((longlong)local_198 + lVar53 + 1) = (char)local_2d4;
                    *(char *)((longlong)local_198 + lVar53 + 2) = (char)local_2d0;
                  }
                  dVar72 = (double)(local_168 & 0xffffffff);
                  local_188._0_8_ = dVar72;
                  dVar86 = (double)((ulonglong)pRVar91 & 0xffffffff);
                  dVar72 = dVar72 * DAT_180501b68 + DAT_180501b70;
                  dVar89 = dVar86 * DAT_180501b78;
                  if (*(int *)(*(longlong *)
                                ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                              0x3c) < DAT_18059c578) {
                    FUN_1804eec14(&DAT_18059c578);
                    auVar168 = auVar239._0_16_;
                    auVar134 = auVar238._0_16_;
                    auVar162 = auVar241._0_16_;
                    auVar190 = auVar237._0_16_;
                    auVar163 = auVar234._0_16_;
                    if (DAT_18059c578 == -1) {
                      memcpy(&DAT_18059bb38,&DAT_180531110,0x120);
                      memcpy(&DAT_18059bc58,&DAT_180531230,0x400);
                      _DAT_18059c058 = _DAT_180531630;
                      uRam000000018059c060 = _UNK_180531638;
                      uRam000000018059c068 = _UNK_180531640;
                      uRam000000018059c070 = _UNK_180531648;
                      _DAT_18059c078 = _DAT_180531650;
                      uRam000000018059c080 = _UNK_180531658;
                      uRam000000018059c088 = _UNK_180531660;
                      uRam000000018059c090 = _UNK_180531668;
                      _DAT_18059c098 = _DAT_180531670;
                      uRam000000018059c0a0 = _UNK_180531678;
                      uRam000000018059c0a8 = _UNK_180531680;
                      uRam000000018059c0b0 = _UNK_180531688;
                      _DAT_18059c0b8 = _DAT_180531690;
                      uRam000000018059c0c0 = _UNK_180531698;
                      uRam000000018059c0c8 = _UNK_1805316a0;
                      uRam000000018059c0d0 = _UNK_1805316a8;
                      _DAT_18059c0d8 = _DAT_1805316b0;
                      uRam000000018059c0e0 = _UNK_1805316b8;
                      uRam000000018059c0e8 = _UNK_1805316c0;
                      uRam000000018059c0f0 = _UNK_1805316c8;
                      _DAT_18059c0f8 = _DAT_1805316d0;
                      uRam000000018059c100 = _UNK_1805316d8;
                      uRam000000018059c108 = _UNK_1805316e0;
                      uRam000000018059c110 = _UNK_1805316e8;
                      _DAT_18059c118 = _DAT_1805316f0;
                      uRam000000018059c120 = _UNK_1805316f8;
                      uRam000000018059c128 = _UNK_180531700;
                      uRam000000018059c130 = _UNK_180531708;
                      _DAT_18059c138 = _DAT_180531710;
                      uRam000000018059c140 = _UNK_180531718;
                      uRam000000018059c148 = _UNK_180531720;
                      uRam000000018059c150 = _UNK_180531728;
                      DAT_18059c558 = _DAT_1804ff020;
                      DAT_18059c560 = _UNK_1804ff028;
                      uRam000000018059c568 = _UNK_1804ff030;
                      uRam000000018059c570 = _UNK_1804ff038;
                      lVar53 = 0;
                      do {
                        bVar34 = (&DAT_18059c058)[(uint)lVar53 & 0xfe];
                        (&DAT_18059c158)[lVar53] = bVar34;
                        (&DAT_18059c358)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                        bVar34 = (&DAT_18059c058)[(uint)lVar53 + 1 & 0xff];
                        (&DAT_18059c159)[lVar53] = bVar34;
                        (&DAT_18059c359)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                        lVar53 = lVar53 + 2;
                      } while (lVar53 != 0x200);
                      auVar234 = ZEXT1664(auVar163);
                      auVar237 = ZEXT1664(auVar190);
                      auVar241 = ZEXT1664(auVar162);
                      auVar238 = ZEXT1664(auVar134);
                      auVar239 = ZEXT1664(auVar168);
                      _Init_thread_footer(&DAT_18059c578);
                    }
                  }
                  local_1c8._0_8_ =
                       (dVar89 * _DAT_1804ff140 + dVar72 * _DAT_1804ff130) * _DAT_1804ff150;
                  local_1c8._8_8_ =
                       (dVar89 * _UNK_1804ff148 + dVar72 * _UNK_1804ff138) * _UNK_1804ff158;
                  auVar163 = vshufpd_avx(local_1c8,local_1c8,1);
                  local_160 = (double)local_1c8._0_8_ + auVar163._0_8_;
                  auVar110._0_8_ = (double)local_1c8._0_8_ + local_160 * DAT_18059c558;
                  auVar110._8_8_ = (double)local_1c8._8_8_ + local_160 * DAT_18059c558;
                  auVar146._0_4_ = (int)auVar110._0_8_;
                  auVar146._4_4_ = (int)auVar110._8_8_;
                  auVar146._8_8_ = 0;
                  auVar163 = vcvtdq2pd_avx(auVar146);
                  auVar163 = vcmppd_avx(auVar110,auVar163,1);
                  auVar163 = vshufps_avx(auVar163,auVar163,0xe8);
                  auVar190 = vpaddd_avx(auVar163,auVar146);
                  dVar72 = DAT_18059c560 * (double)(int)(auVar190._0_4_ + auVar190._4_4_);
                  auVar163 = vcvtdq2pd_avx(auVar190);
                  auVar176._8_8_ = dVar72;
                  auVar176._0_8_ = dVar72;
                  auVar163 = vsubpd_avx(auVar163,auVar176);
                  auVar162 = vsubpd_avx(local_1c8,auVar163);
                  auVar163 = vshufpd_avx(auVar162,auVar162,1);
                  dVar242 = auVar162._0_8_;
                  dVar89 = auVar163._0_8_;
                  dVar72 = 0.0;
                  if (dVar242 <= dVar89) {
                    dVar230 = DAT_1804fb580;
                    dVar233 = 0.0;
                  }
                  else {
                    dVar230 = 0.0;
                    dVar233 = DAT_1804fb580;
                  }
                  uVar71 = auVar190._0_4_ & 0xff;
                  uVar51 = (ulonglong)(auVar190._4_4_ & 0xff);
                  dVar229 = (DAT_1804fb5c8 - dVar242 * dVar242) - dVar89 * dVar89;
                  if (0.0 <= dVar229) {
                    dVar72 = dVar229 * dVar229 * dVar229 * dVar229 *
                             (dVar242 * *(double *)
                                         (&DAT_18059bb38 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)uVar71 +
                                                (ulonglong)(byte)(&DAT_18059c158)[uVar51]] * 0x18) +
                             dVar89 * *(double *)
                                       (&DAT_18059bb40 +
                                       (ulonglong)
                                       (byte)(&DAT_18059c358)
                                             [(ulonglong)uVar71 +
                                              (ulonglong)(byte)(&DAT_18059c158)[uVar51]] * 0x18));
                  }
                  dVar233 = DAT_18059c560 + (dVar242 - dVar233);
                  dVar230 = DAT_18059c560 + (dVar89 - dVar230);
                  dVar216 = (DAT_1804fb5c8 - dVar233 * dVar233) - dVar230 * dVar230;
                  dVar215 = 0.0;
                  dVar229 = 0.0;
                  if (0.0 <= dVar216) {
                    dVar229 = dVar216 * dVar216 * dVar216 * dVar216 *
                              (dVar233 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c358)
                                                [(ulonglong)(dVar89 < dVar242) +
                                                 (ulonglong)
                                                 ((byte)(&DAT_18059c158)
                                                        [(dVar242 <= dVar89) + uVar51] + uVar71)] *
                                          0x18) +
                              dVar230 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)(dVar89 < dVar242) +
                                                (ulonglong)
                                                ((byte)(&DAT_18059c158)
                                                       [(dVar242 <= dVar89) + uVar51] + uVar71)] *
                                         0x18));
                  }
                  dVar242 = DAT_18059c560 + DAT_18059c560 + dVar242 + DAT_1804fb630;
                  dVar89 = DAT_18059c560 + DAT_18059c560 + dVar89 + DAT_1804fb630;
                  dVar233 = (DAT_1804fb5c8 - dVar242 * dVar242) - dVar89 * dVar89;
                  if (0.0 <= dVar233) {
                    dVar215 = dVar233 * dVar233 * dVar233 * dVar233 *
                              (dVar242 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c359)
                                                [(ulonglong)(byte)(&DAT_18059c159)[uVar51] +
                                                 (ulonglong)uVar71] * 0x18) +
                              dVar89 * *(double *)
                                        (&DAT_18059bb40 +
                                        (ulonglong)
                                        (byte)(&DAT_18059c359)
                                              [(ulonglong)(byte)(&DAT_18059c159)[uVar51] +
                                               (ulonglong)uVar71] * 0x18));
                  }
                  dVar72 = (dVar72 + dVar229 + dVar215) * DAT_1804ff160;
                  if (*(int *)(*(longlong *)
                                ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                              0x3c) < DAT_18059c578) {
                    FUN_1804eec14(&DAT_18059c578);
                    auVar168 = auVar239._0_16_;
                    auVar134 = auVar238._0_16_;
                    auVar162 = auVar241._0_16_;
                    auVar190 = auVar237._0_16_;
                    auVar163 = auVar234._0_16_;
                    if (DAT_18059c578 == -1) {
                      memcpy(&DAT_18059bb38,&DAT_180531110,0x120);
                      memcpy(&DAT_18059bc58,&DAT_180531230,0x400);
                      _DAT_18059c058 = _DAT_180531630;
                      uRam000000018059c060 = _UNK_180531638;
                      uRam000000018059c068 = _UNK_180531640;
                      uRam000000018059c070 = _UNK_180531648;
                      _DAT_18059c078 = _DAT_180531650;
                      uRam000000018059c080 = _UNK_180531658;
                      uRam000000018059c088 = _UNK_180531660;
                      uRam000000018059c090 = _UNK_180531668;
                      _DAT_18059c098 = _DAT_180531670;
                      uRam000000018059c0a0 = _UNK_180531678;
                      uRam000000018059c0a8 = _UNK_180531680;
                      uRam000000018059c0b0 = _UNK_180531688;
                      _DAT_18059c0b8 = _DAT_180531690;
                      uRam000000018059c0c0 = _UNK_180531698;
                      uRam000000018059c0c8 = _UNK_1805316a0;
                      uRam000000018059c0d0 = _UNK_1805316a8;
                      _DAT_18059c0d8 = _DAT_1805316b0;
                      uRam000000018059c0e0 = _UNK_1805316b8;
                      uRam000000018059c0e8 = _UNK_1805316c0;
                      uRam000000018059c0f0 = _UNK_1805316c8;
                      _DAT_18059c0f8 = _DAT_1805316d0;
                      uRam000000018059c100 = _UNK_1805316d8;
                      uRam000000018059c108 = _UNK_1805316e0;
                      uRam000000018059c110 = _UNK_1805316e8;
                      _DAT_18059c118 = _DAT_1805316f0;
                      uRam000000018059c120 = _UNK_1805316f8;
                      uRam000000018059c128 = _UNK_180531700;
                      uRam000000018059c130 = _UNK_180531708;
                      _DAT_18059c138 = _DAT_180531710;
                      uRam000000018059c140 = _UNK_180531718;
                      uRam000000018059c148 = _UNK_180531720;
                      uRam000000018059c150 = _UNK_180531728;
                      DAT_18059c558 = _DAT_1804ff020;
                      DAT_18059c560 = _UNK_1804ff028;
                      uRam000000018059c568 = _UNK_1804ff030;
                      uRam000000018059c570 = _UNK_1804ff038;
                      lVar53 = 0;
                      do {
                        bVar34 = (&DAT_18059c058)[(uint)lVar53 & 0xfe];
                        (&DAT_18059c158)[lVar53] = bVar34;
                        (&DAT_18059c358)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                        bVar34 = (&DAT_18059c058)[(uint)lVar53 + 1 & 0xff];
                        (&DAT_18059c159)[lVar53] = bVar34;
                        (&DAT_18059c359)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                        lVar53 = lVar53 + 2;
                      } while (lVar53 != 0x200);
                      auVar234 = ZEXT1664(auVar163);
                      auVar237 = ZEXT1664(auVar190);
                      auVar241 = ZEXT1664(auVar162);
                      auVar238 = ZEXT1664(auVar134);
                      auVar239 = ZEXT1664(auVar168);
                      _Init_thread_footer(&DAT_18059c578);
                    }
                  }
                  dVar242 = (double)local_188._0_8_ * DAT_180501b78;
                  dVar89 = dVar86 * DAT_180501b68 + DAT_180501b88;
                  local_188._0_8_ =
                       (dVar242 * _DAT_1804ff140 + dVar89 * _DAT_1804ff130) * _DAT_1804ff150;
                  local_188._8_8_ =
                       (dVar242 * _UNK_1804ff148 + dVar89 * _UNK_1804ff138) * _UNK_1804ff158;
                  auVar163 = vshufpd_avx(local_188,local_188,1);
                  local_1e8 = (double)local_188._0_8_ + auVar163._0_8_;
                  auVar147._0_8_ = (double)local_188._0_8_ + local_1e8 * DAT_18059c558;
                  auVar147._8_8_ = (double)local_188._8_8_ + local_1e8 * DAT_18059c558;
                  auVar177._0_4_ = (int)auVar147._0_8_;
                  auVar177._4_4_ = (int)auVar147._8_8_;
                  auVar177._8_8_ = 0;
                  auVar163 = vcvtdq2pd_avx(auVar177);
                  fStack_18674 = (float)dVar72 * DAT_1804fe5c0;
                  auVar163 = vcmppd_avx(auVar147,auVar163,1);
                  auVar163 = vshufps_avx(auVar163,auVar163,0xe8);
                  auVar190 = vpaddd_avx(auVar163,auVar177);
                  dVar72 = DAT_18059c560 * (double)(int)(auVar190._0_4_ + auVar190._4_4_);
                  auVar163 = vcvtdq2pd_avx(auVar190);
                  auVar202._8_8_ = dVar72;
                  auVar202._0_8_ = dVar72;
                  auVar163 = vsubpd_avx(auVar163,auVar202);
                  auVar162 = vsubpd_avx(local_188,auVar163);
                  auVar163 = vshufpd_avx(auVar162,auVar162,1);
                  dVar86 = auVar162._0_8_;
                  dVar89 = auVar163._0_8_;
                  dVar72 = 0.0;
                  if (dVar86 <= dVar89) {
                    dVar233 = DAT_1804fb580;
                    dVar242 = 0.0;
                  }
                  else {
                    dVar233 = 0.0;
                    dVar242 = DAT_1804fb580;
                  }
                  uVar71 = auVar190._0_4_ & 0xff;
                  uVar51 = (ulonglong)(auVar190._4_4_ & 0xff);
                  dVar230 = (DAT_1804fb5c8 - dVar86 * dVar86) - dVar89 * dVar89;
                  if (0.0 <= dVar230) {
                    dVar72 = dVar230 * dVar230 * dVar230 * dVar230 *
                             (dVar86 * *(double *)
                                        (&DAT_18059bb38 +
                                        (ulonglong)
                                        (byte)(&DAT_18059c358)
                                              [(ulonglong)uVar71 +
                                               (ulonglong)(byte)(&DAT_18059c158)[uVar51]] * 0x18) +
                             dVar89 * *(double *)
                                       (&DAT_18059bb40 +
                                       (ulonglong)
                                       (byte)(&DAT_18059c358)
                                             [(ulonglong)uVar71 +
                                              (ulonglong)(byte)(&DAT_18059c158)[uVar51]] * 0x18));
                  }
                  dVar242 = DAT_18059c560 + (dVar86 - dVar242);
                  dVar233 = DAT_18059c560 + (dVar89 - dVar233);
                  dVar215 = (DAT_1804fb5c8 - dVar242 * dVar242) - dVar233 * dVar233;
                  dVar229 = 0.0;
                  dVar230 = 0.0;
                  if (0.0 <= dVar215) {
                    dVar230 = dVar215 * dVar215 * dVar215 * dVar215 *
                              (dVar242 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c358)
                                                [(ulonglong)(dVar89 < dVar86) +
                                                 (ulonglong)
                                                 ((byte)(&DAT_18059c158)
                                                        [(dVar86 <= dVar89) + uVar51] + uVar71)] *
                                          0x18) +
                              dVar233 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)(dVar89 < dVar86) +
                                                (ulonglong)
                                                ((byte)(&DAT_18059c158)[(dVar86 <= dVar89) + uVar51]
                                                + uVar71)] * 0x18));
                  }
                  dVar86 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar86;
                  dVar89 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar89;
                  dVar242 = (DAT_1804fb5c8 - dVar86 * dVar86) - dVar89 * dVar89;
                  if (0.0 <= dVar242) {
                    dVar242 = dVar242 * dVar242 * dVar242 * dVar242;
                    dVar89 = dVar89 * *(double *)
                                       (&DAT_18059bb40 +
                                       (ulonglong)
                                       (byte)(&DAT_18059c359)
                                             [(ulonglong)(byte)(&DAT_18059c159)[uVar51] +
                                              (ulonglong)uVar71] * 0x18);
                    dVar229 = dVar242 * (dVar86 * *(double *)
                                                   (&DAT_18059bb38 +
                                                   (ulonglong)
                                                   (byte)(&DAT_18059c359)
                                                         [(ulonglong)(byte)(&DAT_18059c159)[uVar51]
                                                          + (ulonglong)uVar71] * 0x18) + dVar89);
                  }
                  auVar214 = ZEXT864((ulonglong)dVar242);
                  auVar198 = ZEXT864((ulonglong)dVar89);
                  fVar98 = (float)((dVar72 + dVar230 + dVar229) * DAT_1804ff160) * DAT_1804fe5c0;
                  uStack_18678._0_2_ = SUB42(fVar98,0);
                  uStack_18678._2_1_ = (undefined1)((uint)fVar98 >> 0x10);
                  uStack_18678._3_1_ = (undefined1)((uint)fVar98 >> 0x18);
                  fVar98 = (float)FUN_1804cb910(pvVar41,local_1b0,local_168,&uStack_18678);
                  pRVar91 = local_1b0;
                  auVar236 = ZEXT464((uint)DAT_1804fb6e8);
                  auVar232 = ZEXT864(0) << 0x40;
                  iVar36 = (int)(DAT_1804fb6e8 + fVar98);
                  uVar71 = (iVar36 - (int)local_140) / (int)param_5 + 2;
                  uVar51 = (ulonglong)uVar71;
                  if ((int)uVar71 <= (int)local_190) {
                    uVar51 = (ulonglong)local_190 & 0xffffffff;
                  }
                  iVar38 = (((int)((float)(int)(uint)local_210 * DAT_1804fe6cc) - (int)local_140) +
                           iVar36) / (int)param_5 + 1;
                  if ((int)(uint)local_1e0 < iVar38) {
                    iVar38 = (uint)local_1e0;
                  }
                  if ((((uint)local_f8 == (int)local_1b0) && ((int)local_168 == SUB84(local_100,0)))
                     && ((int)uVar51 <= iVar38)) {
                    do {
                      iVar60 = (int)uVar51;
                      if (((char)local_110 == '\0') &&
                         (uVar71 = iVar60 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                         uVar71 < 0x50)) {
                        lVar53 = ((ulonglong)(uVar71 * 0x559) + (longlong)local_158) * 3;
                        *(char *)((longlong)local_198 + lVar53) = (char)local_3f0;
                        *(char *)((longlong)local_198 + lVar53 + 1) = (char)local_3ec;
                        *(char *)((longlong)local_198 + lVar53 + 2) = (char)local_3e8;
                      }
                      uVar51 = (ulonglong)(iVar60 + 1);
                    } while (iVar60 < iVar38);
                  }
                  if ((uVar68 | local_4e0) >> 0x20 == 0) {
                    uVar68 = (uVar68 & 0xffffffff) / (ulonglong)param_5;
                    if ((uVar52 | local_4e0) >> 0x20 == 0) goto LAB_1804a8ef5;
LAB_1804a87ce:
                    uVar52 = (longlong)uVar52 / (longlong)local_4e0;
                  }
                  else {
                    uVar68 = (longlong)uVar68 / (longlong)local_4e0;
                    if ((uVar52 | local_4e0) >> 0x20 != 0) goto LAB_1804a87ce;
LAB_1804a8ef5:
                    uVar52 = (uVar52 & 0xffffffff) / (ulonglong)param_5;
                  }
                  if ((uVar68 != 0) && (uVar52 != 0)) {
                    uVar51 = -uVar68;
                    if (0 < (longlong)uVar68) {
                      uVar51 = uVar68;
                    }
                    uVar68 = -uVar52;
                    if (0 < (longlong)uVar52) {
                      uVar68 = uVar52;
                    }
                    dVar72 = local_100;
                    if (uVar51 != uVar68) goto LAB_1804a6550;
                  }
                  local_170 = (double *)CONCAT44(local_170._4_4_,(float)(int)(uint)local_210);
                  local_220 = 0;
                  local_218 = 0.0;
                  local_250 = 0;
                  local_248 = 0.0;
                  if (*(int *)(*(longlong *)
                                ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                              0x3c) < DAT_18059c578) {
                    FUN_1804eec14(&DAT_18059c578);
                    auVar168 = auVar239._0_16_;
                    auVar134 = auVar238._0_16_;
                    auVar162 = auVar241._0_16_;
                    auVar190 = auVar237._0_16_;
                    auVar163 = auVar234._0_16_;
                    if (DAT_18059c578 == -1) {
                      memcpy(&DAT_18059bb38,&DAT_180531110,0x120);
                      memcpy(&DAT_18059bc58,&DAT_180531230,0x400);
                      _DAT_18059c058 = _DAT_180531630;
                      uRam000000018059c060 = _UNK_180531638;
                      uRam000000018059c068 = _UNK_180531640;
                      uRam000000018059c070 = _UNK_180531648;
                      _DAT_18059c078 = _DAT_180531650;
                      uRam000000018059c080 = _UNK_180531658;
                      uRam000000018059c088 = _UNK_180531660;
                      uRam000000018059c090 = _UNK_180531668;
                      _DAT_18059c098 = _DAT_180531670;
                      uRam000000018059c0a0 = _UNK_180531678;
                      uRam000000018059c0a8 = _UNK_180531680;
                      uRam000000018059c0b0 = _UNK_180531688;
                      _DAT_18059c0b8 = _DAT_180531690;
                      uRam000000018059c0c0 = _UNK_180531698;
                      uRam000000018059c0c8 = _UNK_1805316a0;
                      uRam000000018059c0d0 = _UNK_1805316a8;
                      _DAT_18059c0d8 = _DAT_1805316b0;
                      uRam000000018059c0e0 = _UNK_1805316b8;
                      uRam000000018059c0e8 = _UNK_1805316c0;
                      uRam000000018059c0f0 = _UNK_1805316c8;
                      _DAT_18059c0f8 = _DAT_1805316d0;
                      uRam000000018059c100 = _UNK_1805316d8;
                      uRam000000018059c108 = _UNK_1805316e0;
                      uRam000000018059c110 = _UNK_1805316e8;
                      _DAT_18059c118 = _DAT_1805316f0;
                      uRam000000018059c120 = _UNK_1805316f8;
                      uRam000000018059c128 = _UNK_180531700;
                      uRam000000018059c130 = _UNK_180531708;
                      _DAT_18059c138 = _DAT_180531710;
                      uRam000000018059c140 = _UNK_180531718;
                      uRam000000018059c148 = _UNK_180531720;
                      uRam000000018059c150 = _UNK_180531728;
                      DAT_18059c558 = _DAT_1804ff020;
                      DAT_18059c560 = _UNK_1804ff028;
                      uRam000000018059c568 = _UNK_1804ff030;
                      uRam000000018059c570 = _UNK_1804ff038;
                      lVar53 = 0;
                      do {
                        bVar34 = (&DAT_18059c058)[(uint)lVar53 & 0xfe];
                        (&DAT_18059c158)[lVar53] = bVar34;
                        (&DAT_18059c358)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                        bVar34 = (&DAT_18059c058)[(uint)lVar53 + 1 & 0xff];
                        (&DAT_18059c159)[lVar53] = bVar34;
                        (&DAT_18059c359)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                        lVar53 = lVar53 + 2;
                      } while (lVar53 != 0x200);
                      auVar234 = ZEXT1664(auVar163);
                      auVar237 = ZEXT1664(auVar190);
                      auVar241 = ZEXT1664(auVar162);
                      auVar238 = ZEXT1664(auVar134);
                      auVar239 = ZEXT1664(auVar168);
                      _Init_thread_footer(&DAT_18059c578);
                    }
                  }
                  auVar112._0_8_ = local_1c8._0_8_ + local_160 * DAT_18059c558;
                  auVar112._8_8_ = local_1c8._8_8_ + local_160 * DAT_18059c558;
                  auVar150._0_4_ = (int)auVar112._0_8_;
                  auVar150._4_4_ = (int)auVar112._8_8_;
                  auVar150._8_8_ = 0;
                  auVar163 = vcvtdq2pd_avx(auVar150);
                  auVar163 = vcmppd_avx(auVar112,auVar163,1);
                  auVar163 = vshufps_avx(auVar163,auVar163,0xe8);
                  auVar190 = vpaddd_avx(auVar163,auVar150);
                  dVar72 = DAT_18059c560 * (double)(int)(auVar190._0_4_ + auVar190._4_4_);
                  auVar163 = vcvtdq2pd_avx(auVar190);
                  auVar180._8_8_ = dVar72;
                  auVar180._0_8_ = dVar72;
                  auVar163 = vsubpd_avx(auVar163,auVar180);
                  auVar162 = vsubpd_avx(local_1c8,auVar163);
                  auVar163 = vshufpd_avx(auVar162,auVar162,1);
                  dVar86 = auVar162._0_8_;
                  dVar89 = auVar163._0_8_;
                  dVar72 = 0.0;
                  if (dVar86 <= dVar89) {
                    dVar233 = DAT_1804fb580;
                    dVar242 = 0.0;
                  }
                  else {
                    dVar233 = 0.0;
                    dVar242 = DAT_1804fb580;
                  }
                  uVar71 = auVar190._0_4_ & 0xff;
                  uVar51 = (ulonglong)(auVar190._4_4_ & 0xff);
                  dVar230 = (DAT_1804fb5c8 - dVar86 * dVar86) - dVar89 * dVar89;
                  if (0.0 <= dVar230) {
                    dVar72 = dVar230 * dVar230 * dVar230 * dVar230 *
                             (dVar86 * *(double *)
                                        (&DAT_18059bb38 +
                                        (ulonglong)
                                        (byte)(&DAT_18059c358)
                                              [(ulonglong)uVar71 +
                                               (ulonglong)(byte)(&DAT_18059c158)[uVar51]] * 0x18) +
                             dVar89 * *(double *)
                                       (&DAT_18059bb40 +
                                       (ulonglong)
                                       (byte)(&DAT_18059c358)
                                             [(ulonglong)uVar71 +
                                              (ulonglong)(byte)(&DAT_18059c158)[uVar51]] * 0x18));
                  }
                  dVar242 = DAT_18059c560 + (dVar86 - dVar242);
                  dVar233 = DAT_18059c560 + (dVar89 - dVar233);
                  dVar215 = (DAT_1804fb5c8 - dVar242 * dVar242) - dVar233 * dVar233;
                  dVar229 = 0.0;
                  dVar230 = 0.0;
                  if (0.0 <= dVar215) {
                    dVar230 = dVar215 * dVar215 * dVar215 * dVar215 *
                              (dVar242 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c358)
                                                [(ulonglong)(dVar89 < dVar86) +
                                                 (ulonglong)
                                                 ((byte)(&DAT_18059c158)
                                                        [(dVar86 <= dVar89) + uVar51] + uVar71)] *
                                          0x18) +
                              dVar233 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)(dVar89 < dVar86) +
                                                (ulonglong)
                                                ((byte)(&DAT_18059c158)[(dVar86 <= dVar89) + uVar51]
                                                + uVar71)] * 0x18));
                  }
                  dVar86 = DAT_18059c560 + DAT_18059c560 + dVar86 + DAT_1804fb630;
                  dVar89 = DAT_18059c560 + DAT_18059c560 + dVar89 + DAT_1804fb630;
                  dVar242 = (DAT_1804fb5c8 - dVar86 * dVar86) - dVar89 * dVar89;
                  if (0.0 <= dVar242) {
                    dVar229 = dVar242 * dVar242 * dVar242 * dVar242 *
                              (dVar86 * *(double *)
                                         (&DAT_18059bb38 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c359)
                                               [(ulonglong)(byte)(&DAT_18059c159)[uVar51] +
                                                (ulonglong)uVar71] * 0x18) +
                              dVar89 * *(double *)
                                        (&DAT_18059bb40 +
                                        (ulonglong)
                                        (byte)(&DAT_18059c359)
                                              [(ulonglong)(byte)(&DAT_18059c159)[uVar51] +
                                               (ulonglong)uVar71] * 0x18));
                  }
                  dVar72 = (dVar72 + dVar230 + dVar229) * DAT_1804ff160;
                  if (*(int *)(*(longlong *)
                                ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                              0x3c) < DAT_18059c578) {
                    FUN_1804eec14(&DAT_18059c578);
                    auVar168 = auVar239._0_16_;
                    auVar134 = auVar238._0_16_;
                    auVar162 = auVar241._0_16_;
                    auVar190 = auVar237._0_16_;
                    auVar163 = auVar234._0_16_;
                    if (DAT_18059c578 == -1) {
                      memcpy(&DAT_18059bb38,&DAT_180531110,0x120);
                      memcpy(&DAT_18059bc58,&DAT_180531230,0x400);
                      _DAT_18059c058 = _DAT_180531630;
                      uRam000000018059c060 = _UNK_180531638;
                      uRam000000018059c068 = _UNK_180531640;
                      uRam000000018059c070 = _UNK_180531648;
                      _DAT_18059c078 = _DAT_180531650;
                      uRam000000018059c080 = _UNK_180531658;
                      uRam000000018059c088 = _UNK_180531660;
                      uRam000000018059c090 = _UNK_180531668;
                      _DAT_18059c098 = _DAT_180531670;
                      uRam000000018059c0a0 = _UNK_180531678;
                      uRam000000018059c0a8 = _UNK_180531680;
                      uRam000000018059c0b0 = _UNK_180531688;
                      _DAT_18059c0b8 = _DAT_180531690;
                      uRam000000018059c0c0 = _UNK_180531698;
                      uRam000000018059c0c8 = _UNK_1805316a0;
                      uRam000000018059c0d0 = _UNK_1805316a8;
                      _DAT_18059c0d8 = _DAT_1805316b0;
                      uRam000000018059c0e0 = _UNK_1805316b8;
                      uRam000000018059c0e8 = _UNK_1805316c0;
                      uRam000000018059c0f0 = _UNK_1805316c8;
                      _DAT_18059c0f8 = _DAT_1805316d0;
                      uRam000000018059c100 = _UNK_1805316d8;
                      uRam000000018059c108 = _UNK_1805316e0;
                      uRam000000018059c110 = _UNK_1805316e8;
                      _DAT_18059c118 = _DAT_1805316f0;
                      uRam000000018059c120 = _UNK_1805316f8;
                      uRam000000018059c128 = _UNK_180531700;
                      uRam000000018059c130 = _UNK_180531708;
                      _DAT_18059c138 = _DAT_180531710;
                      uRam000000018059c140 = _UNK_180531718;
                      uRam000000018059c148 = _UNK_180531720;
                      uRam000000018059c150 = _UNK_180531728;
                      DAT_18059c558 = _DAT_1804ff020;
                      DAT_18059c560 = _UNK_1804ff028;
                      uRam000000018059c568 = _UNK_1804ff030;
                      uRam000000018059c570 = _UNK_1804ff038;
                      lVar53 = 0;
                      do {
                        bVar34 = (&DAT_18059c058)[(uint)lVar53 & 0xfe];
                        (&DAT_18059c158)[lVar53] = bVar34;
                        (&DAT_18059c358)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                        bVar34 = (&DAT_18059c058)[(uint)lVar53 + 1 & 0xff];
                        (&DAT_18059c159)[lVar53] = bVar34;
                        (&DAT_18059c359)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                        lVar53 = lVar53 + 2;
                      } while (lVar53 != 0x200);
                      auVar234 = ZEXT1664(auVar163);
                      auVar237 = ZEXT1664(auVar190);
                      auVar241 = ZEXT1664(auVar162);
                      auVar238 = ZEXT1664(auVar134);
                      auVar239 = ZEXT1664(auVar168);
                      _Init_thread_footer(&DAT_18059c578);
                    }
                  }
                  auVar151._0_8_ = local_188._0_8_ + local_1e8 * DAT_18059c558;
                  auVar151._8_8_ = local_188._8_8_ + local_1e8 * DAT_18059c558;
                  auVar181._0_4_ = (int)auVar151._0_8_;
                  auVar181._4_4_ = (int)auVar151._8_8_;
                  auVar181._8_8_ = 0;
                  auVar163 = vcvtdq2pd_avx(auVar181);
                  local_2f0 = (float)dVar72 * DAT_1804fe5c0;
                  auVar163 = vcmppd_avx(auVar151,auVar163,1);
                  auVar163 = vshufps_avx(auVar163,auVar163,0xe8);
                  auVar190 = vpaddd_avx(auVar163,auVar181);
                  dVar72 = DAT_18059c560 * (double)(int)(auVar190._0_4_ + auVar190._4_4_);
                  auVar163 = vcvtdq2pd_avx(auVar190);
                  auVar204._8_8_ = dVar72;
                  auVar204._0_8_ = dVar72;
                  auVar163 = vsubpd_avx(auVar163,auVar204);
                  auVar162 = vsubpd_avx(local_188,auVar163);
                  auVar163 = vshufpd_avx(auVar162,auVar162,1);
                  dVar86 = auVar162._0_8_;
                  dVar89 = auVar163._0_8_;
                  dVar72 = 0.0;
                  if (dVar86 <= dVar89) {
                    dVar233 = DAT_1804fb580;
                    dVar242 = 0.0;
                  }
                  else {
                    dVar233 = 0.0;
                    dVar242 = DAT_1804fb580;
                  }
                  uVar71 = auVar190._0_4_ & 0xff;
                  uVar51 = (ulonglong)(auVar190._4_4_ & 0xff);
                  dVar230 = (DAT_1804fb5c8 - dVar86 * dVar86) - dVar89 * dVar89;
                  if (0.0 <= dVar230) {
                    dVar72 = dVar230 * dVar230 * dVar230 * dVar230 *
                             (dVar86 * *(double *)
                                        (&DAT_18059bb38 +
                                        (ulonglong)
                                        (byte)(&DAT_18059c358)
                                              [(ulonglong)uVar71 +
                                               (ulonglong)(byte)(&DAT_18059c158)[uVar51]] * 0x18) +
                             dVar89 * *(double *)
                                       (&DAT_18059bb40 +
                                       (ulonglong)
                                       (byte)(&DAT_18059c358)
                                             [(ulonglong)uVar71 +
                                              (ulonglong)(byte)(&DAT_18059c158)[uVar51]] * 0x18));
                  }
                  dVar242 = DAT_18059c560 + (dVar86 - dVar242);
                  dVar233 = DAT_18059c560 + (dVar89 - dVar233);
                  dVar215 = (DAT_1804fb5c8 - dVar242 * dVar242) - dVar233 * dVar233;
                  dVar229 = 0.0;
                  dVar230 = 0.0;
                  if (0.0 <= dVar215) {
                    dVar230 = dVar215 * dVar215 * dVar215 * dVar215 *
                              (dVar242 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c358)
                                                [(ulonglong)(dVar89 < dVar86) +
                                                 (ulonglong)
                                                 ((byte)(&DAT_18059c158)
                                                        [(dVar86 <= dVar89) + uVar51] + uVar71)] *
                                          0x18) +
                              dVar233 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)(dVar89 < dVar86) +
                                                (ulonglong)
                                                ((byte)(&DAT_18059c158)[(dVar86 <= dVar89) + uVar51]
                                                + uVar71)] * 0x18));
                  }
                  dVar86 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar86;
                  dVar89 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar89;
                  dVar242 = (DAT_1804fb5c8 - dVar86 * dVar86) - dVar89 * dVar89;
                  if (0.0 <= dVar242) {
                    dVar229 = dVar242 * dVar242 * dVar242 * dVar242 *
                              (dVar86 * *(double *)
                                         (&DAT_18059bb38 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c359)
                                               [(ulonglong)(byte)(&DAT_18059c159)[uVar51] +
                                                (ulonglong)uVar71] * 0x18) +
                              dVar89 * *(double *)
                                        (&DAT_18059bb40 +
                                        (ulonglong)
                                        (byte)(&DAT_18059c359)
                                              [(ulonglong)(byte)(&DAT_18059c159)[uVar51] +
                                               (ulonglong)uVar71] * 0x18));
                  }
                  local_2f4 = (float)((dVar72 + dVar230 + dVar229) * DAT_1804ff160) * DAT_1804fe5c0;
                  pfVar246 = &local_2f4;
                  FUN_1804cc780(pvVar41,&uStack_18678,(ulonglong)pRVar91 & 0xffffffff,local_168,
                                pfVar246);
                  auVar236 = ZEXT464((uint)DAT_1804fb6e8);
                  auVar232 = ZEXT864(0) << 0x40;
                  uStack_18698 = CONCAT44(uStack_18698._4_4_,auVar239._0_4_);
                  _auStack_186a0 = CONCAT44(uStack_1869c,(undefined4)uStack_18664);
                  in_stack_fffffffffffe7958 =
                       (float *)CONCAT44((int)((ulonglong)pfVar246 >> 0x20),auStack_1866c._4_4_);
                  uStack_18690 = uStack_18690 & 0xffffffff00000000;
                  FUN_180484000(local_1b0,local_168,&local_220,&local_250,in_stack_fffffffffffe7958)
                  ;
                  auVar214 = ZEXT464((uint)((float)local_170 * DAT_1804fe6cc));
                  fVar98 = (float)local_170 * DAT_1804fe6cc + (float)iVar36;
                  auVar198 = ZEXT464((uint)fVar98);
                  auVar113._0_4_ =
                       ((fVar98 + ((float)(longlong)uVar80 / (float)(uint)(iVar35 * iVar35)) *
                                  (float)(longlong)local_128._0_8_ * DAT_1804fe610) -
                       (float)local_548._0_4_) / (float)local_308._0_4_;
                  auVar113._4_12_ = SUB6012((undefined1  [60])0x0,0);
                  auVar163 = vroundss_avx(auVar113,auVar113,9);
                  iVar36 = (int)auVar163._0_4_ + 2;
                  iVar35 = iVar36;
                  if ((int)(uint)local_1e0 < iVar36) {
                    iVar35 = (uint)local_1e0;
                  }
                  dVar72 = local_100;
                  if ((int)(uint)local_190 <= iVar36) {
                    uVar51 = (ulonglong)(iVar35 - 1U);
                    if ((int)(iVar35 - 1U) <= (int)(uint)local_190) {
                      uVar51 = (ulonglong)local_190 & 0xffffffff;
                    }
                    auVar152._0_4_ =
                         ((float)local_220 + (float)local_250) * DAT_1804fe530 * local_468 +
                         local_458;
                    auVar152._4_4_ =
                         ((float)(local_220 >> 0x20) + (float)(local_250 >> 0x20)) * DAT_1804fe530 *
                         fStack_464 + fStack_454;
                    auVar152._8_4_ = DAT_1804fe530 * 0.0 * fStack_460 + fStack_450;
                    auVar152._12_4_ = DAT_1804fe530 * 0.0 * fStack_45c + fStack_44c;
                    auVar182._4_4_ = DAT_1804fef74;
                    auVar182._0_4_ = DAT_1804fef74;
                    auVar182._8_4_ = DAT_1804fef74;
                    auVar182._12_4_ = DAT_1804fef74;
                    auVar163 = vcmpps_avx(auVar182,auVar152,1);
                    auVar163 = vshufps_avx(auVar163,auVar163,0x50);
                    uVar71 = vmovmskpd_avx(auVar163);
                    auVar163 = ZEXT416(DAT_1804fef74);
                    if ((uVar71 & 1) == 0) {
                      auVar163 = auVar152;
                    }
                    auVar190 = vmovshdup_avx(auVar152);
                    auVar162 = ZEXT416(DAT_1804fef74);
                    if ((uVar71 & 2) == 0) {
                      auVar162 = auVar190;
                    }
                    auVar168 = auVar232._0_16_;
                    auVar134 = vcmpss_avx(auVar152,auVar168,1);
                    auVar163 = vandnps_avx(auVar134,auVar163);
                    auVar190 = vcmpss_avx(auVar190,auVar168,1);
                    auVar190 = vandnps_avx(auVar190,auVar162);
                    auVar198 = ZEXT1664(auVar190);
                    auVar162 = ZEXT416((uint)(auVar241._0_4_ +
                                             (local_218 + local_248) * DAT_1804fe530 *
                                             (float)local_208._0_4_));
                    auVar134 = vminss_avx(ZEXT416(DAT_1804fef74),auVar162);
                    auVar214 = ZEXT1664(auVar134);
                    auVar162 = vcmpss_avx(auVar162,auVar168,1);
                    auVar162 = vandnps_avx(auVar162,auVar134);
                    do {
                      iVar36 = (int)uVar51;
                      if (((char)local_110 == '\0') &&
                         (uVar71 = iVar36 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                         uVar71 < 0x50)) {
                        lVar53 = ((ulonglong)(uVar71 * 0x559) + (longlong)local_158) * 3;
                        *(char *)((longlong)local_198 + lVar53) = (char)(int)auVar163._0_4_;
                        *(char *)((longlong)local_198 + lVar53 + 1) = (char)(int)auVar190._0_4_;
                        *(char *)((longlong)local_198 + lVar53 + 2) = (char)(int)auVar162._0_4_;
                      }
                      uVar51 = (ulonglong)(iVar36 + 1);
                    } while (iVar36 < iVar35);
                  }
                }
              }
              else {
                iVar36 = (int)pRVar91 - (uint)local_f8;
                iVar38 = (int)local_168 - SUB84(local_100,0);
                uVar71 = iVar38 * iVar38 + iVar36 * iVar36;
                if (uVar71 <= (uint)(iVar35 * iVar35)) {
                  if (((char)local_110 == '\0') &&
                     (uVar75 = (int)local_288 -
                               *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                     uVar75 < 0x50)) {
                    lVar53 = ((ulonglong)(uVar75 * 0x559) + (longlong)local_158) * 3;
                    *(char *)((longlong)local_198 + lVar53) = (char)local_2d8;
                    *(char *)((longlong)local_198 + lVar53 + 1) = (char)local_2d4;
                    *(char *)((longlong)local_198 + lVar53 + 2) = (char)local_2d0;
                  }
                  local_220 = 0;
                  local_218 = 0.0;
                  local_250 = 0;
                  local_248 = 0.0;
                  local_128._0_8_ = (double)(local_168 & 0xffffffff);
                  dVar86 = (double)((ulonglong)local_1b0 & 0xffffffff);
                  dVar72 = (double)(local_168 & 0xffffffff) * DAT_180501b68 + DAT_180501b70;
                  dVar89 = dVar86 * DAT_180501b78;
                  if (*(int *)(*(longlong *)
                                ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                              0x3c) < DAT_18059c578) {
                    FUN_1804eec14(&DAT_18059c578);
                    auVar168 = auVar239._0_16_;
                    auVar134 = auVar238._0_16_;
                    auVar162 = auVar241._0_16_;
                    auVar190 = auVar237._0_16_;
                    auVar163 = auVar234._0_16_;
                    if (DAT_18059c578 == -1) {
                      memcpy(&DAT_18059bb38,&DAT_180531110,0x120);
                      memcpy(&DAT_18059bc58,&DAT_180531230,0x400);
                      _DAT_18059c058 = _DAT_180531630;
                      uRam000000018059c060 = _UNK_180531638;
                      uRam000000018059c068 = _UNK_180531640;
                      uRam000000018059c070 = _UNK_180531648;
                      _DAT_18059c078 = _DAT_180531650;
                      uRam000000018059c080 = _UNK_180531658;
                      uRam000000018059c088 = _UNK_180531660;
                      uRam000000018059c090 = _UNK_180531668;
                      _DAT_18059c098 = _DAT_180531670;
                      uRam000000018059c0a0 = _UNK_180531678;
                      uRam000000018059c0a8 = _UNK_180531680;
                      uRam000000018059c0b0 = _UNK_180531688;
                      _DAT_18059c0b8 = _DAT_180531690;
                      uRam000000018059c0c0 = _UNK_180531698;
                      uRam000000018059c0c8 = _UNK_1805316a0;
                      uRam000000018059c0d0 = _UNK_1805316a8;
                      _DAT_18059c0d8 = _DAT_1805316b0;
                      uRam000000018059c0e0 = _UNK_1805316b8;
                      uRam000000018059c0e8 = _UNK_1805316c0;
                      uRam000000018059c0f0 = _UNK_1805316c8;
                      _DAT_18059c0f8 = _DAT_1805316d0;
                      uRam000000018059c100 = _UNK_1805316d8;
                      uRam000000018059c108 = _UNK_1805316e0;
                      uRam000000018059c110 = _UNK_1805316e8;
                      _DAT_18059c118 = _DAT_1805316f0;
                      uRam000000018059c120 = _UNK_1805316f8;
                      uRam000000018059c128 = _UNK_180531700;
                      uRam000000018059c130 = _UNK_180531708;
                      _DAT_18059c138 = _DAT_180531710;
                      uRam000000018059c140 = _UNK_180531718;
                      uRam000000018059c148 = _UNK_180531720;
                      uRam000000018059c150 = _UNK_180531728;
                      DAT_18059c558 = _DAT_1804ff020;
                      DAT_18059c560 = _UNK_1804ff028;
                      uRam000000018059c568 = _UNK_1804ff030;
                      uRam000000018059c570 = _UNK_1804ff038;
                      lVar53 = 0;
                      do {
                        bVar34 = (&DAT_18059c058)[(uint)lVar53 & 0xfe];
                        (&DAT_18059c158)[lVar53] = bVar34;
                        (&DAT_18059c358)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                        bVar34 = (&DAT_18059c058)[(uint)lVar53 + 1 & 0xff];
                        (&DAT_18059c159)[lVar53] = bVar34;
                        (&DAT_18059c359)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                        lVar53 = lVar53 + 2;
                      } while (lVar53 != 0x200);
                      auVar234 = ZEXT1664(auVar163);
                      auVar237 = ZEXT1664(auVar190);
                      auVar241 = ZEXT1664(auVar162);
                      auVar238 = ZEXT1664(auVar134);
                      auVar239 = ZEXT1664(auVar168);
                      _Init_thread_footer(&DAT_18059c578);
                    }
                  }
                  local_188._0_8_ =
                       (dVar89 * _DAT_1804ff140 + dVar72 * _DAT_1804ff130) * _DAT_1804ff150;
                  local_188._8_8_ =
                       (dVar89 * _UNK_1804ff148 + dVar72 * _UNK_1804ff138) * _UNK_1804ff158;
                  auVar163 = vshufpd_avx(local_188,local_188,1);
                  local_1c8._0_8_ = (double)local_188._0_8_ + auVar163._0_8_;
                  dVar72 = (double)local_1c8._0_8_ * DAT_18059c558;
                  auVar111._0_8_ = (double)local_188._0_8_ + dVar72;
                  auVar111._8_8_ = (double)local_188._8_8_ + dVar72;
                  auVar148._0_4_ = (int)auVar111._0_8_;
                  auVar148._4_4_ = (int)auVar111._8_8_;
                  auVar148._8_8_ = 0;
                  auVar163 = vcvtdq2pd_avx(auVar148);
                  auVar163 = vcmppd_avx(auVar111,auVar163,1);
                  auVar163 = vshufps_avx(auVar163,auVar163,0xe8);
                  auVar190 = vpaddd_avx(auVar163,auVar148);
                  dVar72 = DAT_18059c560 * (double)(int)(auVar190._0_4_ + auVar190._4_4_);
                  auVar163 = vcvtdq2pd_avx(auVar190);
                  auVar178._8_8_ = dVar72;
                  auVar178._0_8_ = dVar72;
                  auVar163 = vsubpd_avx(auVar163,auVar178);
                  auVar162 = vsubpd_avx(local_188,auVar163);
                  auVar163 = vshufpd_avx(auVar162,auVar162,1);
                  dVar242 = auVar162._0_8_;
                  dVar89 = auVar163._0_8_;
                  dVar72 = 0.0;
                  if (dVar242 <= dVar89) {
                    dVar230 = DAT_1804fb580;
                    dVar233 = 0.0;
                  }
                  else {
                    dVar230 = 0.0;
                    dVar233 = DAT_1804fb580;
                  }
                  uVar75 = auVar190._0_4_ & 0xff;
                  uVar68 = (ulonglong)(auVar190._4_4_ & 0xff);
                  dVar229 = (DAT_1804fb5c8 - dVar242 * dVar242) - dVar89 * dVar89;
                  if (0.0 <= dVar229) {
                    dVar72 = dVar229 * dVar229 * dVar229 * dVar229 *
                             (dVar242 * *(double *)
                                         (&DAT_18059bb38 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)uVar75 +
                                                (ulonglong)(byte)(&DAT_18059c158)[uVar68]] * 0x18) +
                             dVar89 * *(double *)
                                       (&DAT_18059bb40 +
                                       (ulonglong)
                                       (byte)(&DAT_18059c358)
                                             [(ulonglong)uVar75 +
                                              (ulonglong)(byte)(&DAT_18059c158)[uVar68]] * 0x18));
                  }
                  dVar233 = DAT_18059c560 + (dVar242 - dVar233);
                  dVar230 = DAT_18059c560 + (dVar89 - dVar230);
                  dVar216 = (DAT_1804fb5c8 - dVar233 * dVar233) - dVar230 * dVar230;
                  dVar215 = 0.0;
                  dVar229 = 0.0;
                  if (0.0 <= dVar216) {
                    dVar229 = dVar216 * dVar216 * dVar216 * dVar216 *
                              (dVar233 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c358)
                                                [(ulonglong)(dVar89 < dVar242) +
                                                 (ulonglong)
                                                 ((byte)(&DAT_18059c158)
                                                        [(dVar242 <= dVar89) + uVar68] + uVar75)] *
                                          0x18) +
                              dVar230 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)(dVar89 < dVar242) +
                                                (ulonglong)
                                                ((byte)(&DAT_18059c158)
                                                       [(dVar242 <= dVar89) + uVar68] + uVar75)] *
                                         0x18));
                  }
                  dVar242 = DAT_18059c560 + DAT_18059c560 + dVar242 + DAT_1804fb630;
                  dVar89 = DAT_18059c560 + DAT_18059c560 + dVar89 + DAT_1804fb630;
                  dVar233 = (DAT_1804fb5c8 - dVar242 * dVar242) - dVar89 * dVar89;
                  if (0.0 <= dVar233) {
                    dVar215 = dVar233 * dVar233 * dVar233 * dVar233 *
                              (dVar242 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c359)
                                                [(ulonglong)(byte)(&DAT_18059c159)[uVar68] +
                                                 (ulonglong)uVar75] * 0x18) +
                              dVar89 * *(double *)
                                        (&DAT_18059bb40 +
                                        (ulonglong)
                                        (byte)(&DAT_18059c359)
                                              [(ulonglong)(byte)(&DAT_18059c159)[uVar68] +
                                               (ulonglong)uVar75] * 0x18));
                  }
                  dVar72 = (dVar72 + dVar229 + dVar215) * DAT_1804ff160;
                  if (*(int *)(*(longlong *)
                                ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                              0x3c) < DAT_18059c578) {
                    FUN_1804eec14(&DAT_18059c578);
                    auVar168 = auVar239._0_16_;
                    auVar134 = auVar238._0_16_;
                    auVar162 = auVar241._0_16_;
                    auVar190 = auVar237._0_16_;
                    auVar163 = auVar234._0_16_;
                    if (DAT_18059c578 == -1) {
                      memcpy(&DAT_18059bb38,&DAT_180531110,0x120);
                      memcpy(&DAT_18059bc58,&DAT_180531230,0x400);
                      _DAT_18059c058 = _DAT_180531630;
                      uRam000000018059c060 = _UNK_180531638;
                      uRam000000018059c068 = _UNK_180531640;
                      uRam000000018059c070 = _UNK_180531648;
                      _DAT_18059c078 = _DAT_180531650;
                      uRam000000018059c080 = _UNK_180531658;
                      uRam000000018059c088 = _UNK_180531660;
                      uRam000000018059c090 = _UNK_180531668;
                      _DAT_18059c098 = _DAT_180531670;
                      uRam000000018059c0a0 = _UNK_180531678;
                      uRam000000018059c0a8 = _UNK_180531680;
                      uRam000000018059c0b0 = _UNK_180531688;
                      _DAT_18059c0b8 = _DAT_180531690;
                      uRam000000018059c0c0 = _UNK_180531698;
                      uRam000000018059c0c8 = _UNK_1805316a0;
                      uRam000000018059c0d0 = _UNK_1805316a8;
                      _DAT_18059c0d8 = _DAT_1805316b0;
                      uRam000000018059c0e0 = _UNK_1805316b8;
                      uRam000000018059c0e8 = _UNK_1805316c0;
                      uRam000000018059c0f0 = _UNK_1805316c8;
                      _DAT_18059c0f8 = _DAT_1805316d0;
                      uRam000000018059c100 = _UNK_1805316d8;
                      uRam000000018059c108 = _UNK_1805316e0;
                      uRam000000018059c110 = _UNK_1805316e8;
                      _DAT_18059c118 = _DAT_1805316f0;
                      uRam000000018059c120 = _UNK_1805316f8;
                      uRam000000018059c128 = _UNK_180531700;
                      uRam000000018059c130 = _UNK_180531708;
                      _DAT_18059c138 = _DAT_180531710;
                      uRam000000018059c140 = _UNK_180531718;
                      uRam000000018059c148 = _UNK_180531720;
                      uRam000000018059c150 = _UNK_180531728;
                      DAT_18059c558 = _DAT_1804ff020;
                      DAT_18059c560 = _UNK_1804ff028;
                      uRam000000018059c568 = _UNK_1804ff030;
                      uRam000000018059c570 = _UNK_1804ff038;
                      lVar53 = 0;
                      do {
                        bVar34 = (&DAT_18059c058)[(uint)lVar53 & 0xfe];
                        (&DAT_18059c158)[lVar53] = bVar34;
                        (&DAT_18059c358)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                        bVar34 = (&DAT_18059c058)[(uint)lVar53 + 1 & 0xff];
                        (&DAT_18059c159)[lVar53] = bVar34;
                        (&DAT_18059c359)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                        lVar53 = lVar53 + 2;
                      } while (lVar53 != 0x200);
                      auVar234 = ZEXT1664(auVar163);
                      auVar237 = ZEXT1664(auVar190);
                      auVar241 = ZEXT1664(auVar162);
                      auVar238 = ZEXT1664(auVar134);
                      auVar239 = ZEXT1664(auVar168);
                      _Init_thread_footer(&DAT_18059c578);
                    }
                  }
                  dVar242 = (double)local_128._0_8_ * DAT_180501b78;
                  dVar89 = dVar86 * DAT_180501b68 + DAT_180501b88;
                  local_128._0_8_ =
                       (dVar242 * _DAT_1804ff140 + dVar89 * _DAT_1804ff130) * _DAT_1804ff150;
                  local_128._8_8_ =
                       (dVar242 * _UNK_1804ff148 + dVar89 * _UNK_1804ff138) * _UNK_1804ff158;
                  auVar163 = vshufpd_avx(local_128,local_128,1);
                  local_160 = (double)local_128._0_8_ + auVar163._0_8_;
                  auVar149._0_8_ = (double)local_128._0_8_ + local_160 * DAT_18059c558;
                  auVar149._8_8_ = (double)local_128._8_8_ + local_160 * DAT_18059c558;
                  auVar179._0_4_ = (int)auVar149._0_8_;
                  auVar179._4_4_ = (int)auVar149._8_8_;
                  auVar179._8_8_ = 0;
                  auVar163 = vcvtdq2pd_avx(auVar179);
                  local_2f0 = (float)dVar72 * DAT_1804fe5c0;
                  auVar163 = vcmppd_avx(auVar149,auVar163,1);
                  auVar163 = vshufps_avx(auVar163,auVar163,0xe8);
                  auVar190 = vpaddd_avx(auVar163,auVar179);
                  dVar72 = DAT_18059c560 * (double)(int)(auVar190._0_4_ + auVar190._4_4_);
                  auVar163 = vcvtdq2pd_avx(auVar190);
                  auVar203._8_8_ = dVar72;
                  auVar203._0_8_ = dVar72;
                  auVar163 = vsubpd_avx(auVar163,auVar203);
                  auVar162 = vsubpd_avx(local_128,auVar163);
                  auVar163 = vshufpd_avx(auVar162,auVar162,1);
                  dVar86 = auVar162._0_8_;
                  dVar89 = auVar163._0_8_;
                  dVar72 = 0.0;
                  if (dVar86 <= dVar89) {
                    dVar233 = DAT_1804fb580;
                    dVar242 = 0.0;
                  }
                  else {
                    dVar233 = 0.0;
                    dVar242 = DAT_1804fb580;
                  }
                  uVar75 = auVar190._0_4_ & 0xff;
                  uVar68 = (ulonglong)(auVar190._4_4_ & 0xff);
                  dVar230 = (DAT_1804fb5c8 - dVar86 * dVar86) - dVar89 * dVar89;
                  if (0.0 <= dVar230) {
                    dVar72 = dVar230 * dVar230 * dVar230 * dVar230 *
                             (dVar86 * *(double *)
                                        (&DAT_18059bb38 +
                                        (ulonglong)
                                        (byte)(&DAT_18059c358)
                                              [(ulonglong)uVar75 +
                                               (ulonglong)(byte)(&DAT_18059c158)[uVar68]] * 0x18) +
                             dVar89 * *(double *)
                                       (&DAT_18059bb40 +
                                       (ulonglong)
                                       (byte)(&DAT_18059c358)
                                             [(ulonglong)uVar75 +
                                              (ulonglong)(byte)(&DAT_18059c158)[uVar68]] * 0x18));
                  }
                  dVar242 = DAT_18059c560 + (dVar86 - dVar242);
                  dVar233 = DAT_18059c560 + (dVar89 - dVar233);
                  dVar215 = (DAT_1804fb5c8 - dVar242 * dVar242) - dVar233 * dVar233;
                  dVar229 = 0.0;
                  dVar230 = 0.0;
                  if (0.0 <= dVar215) {
                    dVar230 = dVar215 * dVar215 * dVar215 * dVar215 *
                              (dVar242 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c358)
                                                [(ulonglong)(dVar89 < dVar86) +
                                                 (ulonglong)
                                                 ((byte)(&DAT_18059c158)
                                                        [(dVar86 <= dVar89) + uVar68] + uVar75)] *
                                          0x18) +
                              dVar233 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)(dVar89 < dVar86) +
                                                (ulonglong)
                                                ((byte)(&DAT_18059c158)[(dVar86 <= dVar89) + uVar68]
                                                + uVar75)] * 0x18));
                  }
                  dVar86 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar86;
                  dVar89 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar89;
                  dVar242 = (DAT_1804fb5c8 - dVar86 * dVar86) - dVar89 * dVar89;
                  if (0.0 <= dVar242) {
                    dVar229 = dVar242 * dVar242 * dVar242 * dVar242 *
                              (dVar86 * *(double *)
                                         (&DAT_18059bb38 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c359)
                                               [(ulonglong)(byte)(&DAT_18059c159)[uVar68] +
                                                (ulonglong)uVar75] * 0x18) +
                              dVar89 * *(double *)
                                        (&DAT_18059bb40 +
                                        (ulonglong)
                                        (byte)(&DAT_18059c359)
                                              [(ulonglong)(byte)(&DAT_18059c159)[uVar68] +
                                               (ulonglong)uVar75] * 0x18));
                  }
                  local_2f4 = (float)((dVar72 + dVar230 + dVar229) * DAT_1804ff160) * DAT_1804fe5c0;
                  in_stack_fffffffffffe7958 = &local_2f4;
                  FUN_1804cc780(pvVar41,&uStack_18678,(ulonglong)pRVar27 & 0xffffffff,local_168,
                                in_stack_fffffffffffe7958);
                  uVar101 = auVar239._0_4_;
                  uVar247 = (undefined4)((ulonglong)in_stack_fffffffffffe7958 >> 0x20);
                  if (*(char *)((longlong)local_1f0 + 0xe) == '\x03') {
                    if (DAT_1804fe5fc <= (float)auStack_1866c._4_4_) {
                      in_stack_fffffffffffe7958 = (float *)CONCAT44(uVar247,uVar101);
                      _auStack_186a0 = (ulonglong)uStack_1869c << 0x20;
                      FUN_180484a60(local_1b0,local_168,&local_220,&local_250,
                                    in_stack_fffffffffffe7958);
                    }
                    else {
                      local_220 = DAT_1804ff0a0;
                      local_218 = 320.0;
                      local_250 = DAT_1804ff0a0;
                      local_248 = 320.0;
                    }
                  }
                  else if (*(char *)((longlong)local_1f0 + 0xe) == '\x04') {
                    _auStack_186a0 = CONCAT44(uStack_1869c,uVar101);
                    in_stack_fffffffffffe7958 = (float *)CONCAT44(uVar247,auStack_1866c._4_4_);
                    uStack_18698 = (ulonglong)uStack_18698._4_4_ << 0x20;
                    FUN_180484f70(local_1b0,local_168,&local_220,&local_250,
                                  in_stack_fffffffffffe7958);
                  }
                  else {
                    uStack_18698 = CONCAT44(uStack_18698._4_4_,uVar101);
                    _auStack_186a0 = CONCAT44(uStack_1869c,(undefined4)uStack_18664);
                    in_stack_fffffffffffe7958 = (float *)CONCAT44(uVar247,auStack_1866c._4_4_);
                    uStack_18690 = uStack_18690 & 0xffffffff00000000;
                    FUN_180484000(local_1b0,local_168,&local_220,&local_250,
                                  in_stack_fffffffffffe7958);
                  }
                  pRVar91 = local_1b0;
                  if (*(int *)(*(longlong *)
                                ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                              0x3c) < DAT_18059c578) {
                    FUN_1804eec14(&DAT_18059c578);
                    auVar168 = auVar239._0_16_;
                    auVar134 = auVar238._0_16_;
                    auVar162 = auVar241._0_16_;
                    auVar190 = auVar237._0_16_;
                    auVar163 = auVar234._0_16_;
                    if (DAT_18059c578 == -1) {
                      memcpy(&DAT_18059bb38,&DAT_180531110,0x120);
                      memcpy(&DAT_18059bc58,&DAT_180531230,0x400);
                      _DAT_18059c058 = _DAT_180531630;
                      uRam000000018059c060 = _UNK_180531638;
                      uRam000000018059c068 = _UNK_180531640;
                      uRam000000018059c070 = _UNK_180531648;
                      _DAT_18059c078 = _DAT_180531650;
                      uRam000000018059c080 = _UNK_180531658;
                      uRam000000018059c088 = _UNK_180531660;
                      uRam000000018059c090 = _UNK_180531668;
                      _DAT_18059c098 = _DAT_180531670;
                      uRam000000018059c0a0 = _UNK_180531678;
                      uRam000000018059c0a8 = _UNK_180531680;
                      uRam000000018059c0b0 = _UNK_180531688;
                      _DAT_18059c0b8 = _DAT_180531690;
                      uRam000000018059c0c0 = _UNK_180531698;
                      uRam000000018059c0c8 = _UNK_1805316a0;
                      uRam000000018059c0d0 = _UNK_1805316a8;
                      _DAT_18059c0d8 = _DAT_1805316b0;
                      uRam000000018059c0e0 = _UNK_1805316b8;
                      uRam000000018059c0e8 = _UNK_1805316c0;
                      uRam000000018059c0f0 = _UNK_1805316c8;
                      _DAT_18059c0f8 = _DAT_1805316d0;
                      uRam000000018059c100 = _UNK_1805316d8;
                      uRam000000018059c108 = _UNK_1805316e0;
                      uRam000000018059c110 = _UNK_1805316e8;
                      _DAT_18059c118 = _DAT_1805316f0;
                      uRam000000018059c120 = _UNK_1805316f8;
                      uRam000000018059c128 = _UNK_180531700;
                      uRam000000018059c130 = _UNK_180531708;
                      _DAT_18059c138 = _DAT_180531710;
                      uRam000000018059c140 = _UNK_180531718;
                      uRam000000018059c148 = _UNK_180531720;
                      uRam000000018059c150 = _UNK_180531728;
                      DAT_18059c558 = _DAT_1804ff020;
                      DAT_18059c560 = _UNK_1804ff028;
                      uRam000000018059c568 = _UNK_1804ff030;
                      uRam000000018059c570 = _UNK_1804ff038;
                      lVar53 = 0;
                      do {
                        bVar34 = (&DAT_18059c058)[(uint)lVar53 & 0xfe];
                        (&DAT_18059c158)[lVar53] = bVar34;
                        (&DAT_18059c358)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                        bVar34 = (&DAT_18059c058)[(uint)lVar53 + 1 & 0xff];
                        (&DAT_18059c159)[lVar53] = bVar34;
                        (&DAT_18059c359)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                        lVar53 = lVar53 + 2;
                      } while (lVar53 != 0x200);
                      auVar234 = ZEXT1664(auVar163);
                      auVar237 = ZEXT1664(auVar190);
                      auVar241 = ZEXT1664(auVar162);
                      auVar238 = ZEXT1664(auVar134);
                      auVar239 = ZEXT1664(auVar168);
                      _Init_thread_footer(&DAT_18059c578);
                    }
                  }
                  auVar114._0_8_ = local_188._0_8_ + (double)local_1c8._0_8_ * DAT_18059c558;
                  auVar114._8_8_ = local_188._8_8_ + (double)local_1c8._0_8_ * DAT_18059c558;
                  auVar153._0_4_ = (int)auVar114._0_8_;
                  auVar153._4_4_ = (int)auVar114._8_8_;
                  auVar153._8_8_ = 0;
                  auVar163 = vcvtdq2pd_avx(auVar153);
                  auVar163 = vcmppd_avx(auVar114,auVar163,1);
                  auVar163 = vshufps_avx(auVar163,auVar163,0xe8);
                  auVar190 = vpaddd_avx(auVar163,auVar153);
                  dVar72 = DAT_18059c560 * (double)(int)(auVar190._0_4_ + auVar190._4_4_);
                  auVar163 = vcvtdq2pd_avx(auVar190);
                  auVar183._8_8_ = dVar72;
                  auVar183._0_8_ = dVar72;
                  auVar163 = vsubpd_avx(auVar163,auVar183);
                  auVar162 = vsubpd_avx(local_188,auVar163);
                  auVar163 = vshufpd_avx(auVar162,auVar162,1);
                  dVar86 = auVar162._0_8_;
                  dVar89 = auVar163._0_8_;
                  dVar72 = 0.0;
                  if (dVar86 <= dVar89) {
                    dVar233 = DAT_1804fb580;
                    dVar242 = 0.0;
                  }
                  else {
                    dVar233 = 0.0;
                    dVar242 = DAT_1804fb580;
                  }
                  uVar75 = auVar190._0_4_ & 0xff;
                  uVar68 = (ulonglong)(auVar190._4_4_ & 0xff);
                  dVar230 = (DAT_1804fb5c8 - dVar86 * dVar86) - dVar89 * dVar89;
                  if (0.0 <= dVar230) {
                    dVar72 = dVar230 * dVar230 * dVar230 * dVar230 *
                             (dVar86 * *(double *)
                                        (&DAT_18059bb38 +
                                        (ulonglong)
                                        (byte)(&DAT_18059c358)
                                              [(ulonglong)uVar75 +
                                               (ulonglong)(byte)(&DAT_18059c158)[uVar68]] * 0x18) +
                             dVar89 * *(double *)
                                       (&DAT_18059bb40 +
                                       (ulonglong)
                                       (byte)(&DAT_18059c358)
                                             [(ulonglong)uVar75 +
                                              (ulonglong)(byte)(&DAT_18059c158)[uVar68]] * 0x18));
                  }
                  dVar242 = DAT_18059c560 + (dVar86 - dVar242);
                  dVar233 = DAT_18059c560 + (dVar89 - dVar233);
                  dVar215 = (DAT_1804fb5c8 - dVar242 * dVar242) - dVar233 * dVar233;
                  dVar229 = 0.0;
                  dVar230 = 0.0;
                  if (0.0 <= dVar215) {
                    dVar230 = dVar215 * dVar215 * dVar215 * dVar215 *
                              (dVar242 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c358)
                                                [(ulonglong)(dVar89 < dVar86) +
                                                 (ulonglong)
                                                 ((byte)(&DAT_18059c158)
                                                        [(dVar86 <= dVar89) + uVar68] + uVar75)] *
                                          0x18) +
                              dVar233 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)(dVar89 < dVar86) +
                                                (ulonglong)
                                                ((byte)(&DAT_18059c158)[(dVar86 <= dVar89) + uVar68]
                                                + uVar75)] * 0x18));
                  }
                  dVar86 = DAT_18059c560 + DAT_18059c560 + dVar86 + DAT_1804fb630;
                  dVar89 = DAT_18059c560 + DAT_18059c560 + dVar89 + DAT_1804fb630;
                  dVar242 = (DAT_1804fb5c8 - dVar86 * dVar86) - dVar89 * dVar89;
                  if (0.0 <= dVar242) {
                    dVar229 = dVar242 * dVar242 * dVar242 * dVar242 *
                              (dVar86 * *(double *)
                                         (&DAT_18059bb38 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c359)
                                               [(ulonglong)(byte)(&DAT_18059c159)[uVar68] +
                                                (ulonglong)uVar75] * 0x18) +
                              dVar89 * *(double *)
                                        (&DAT_18059bb40 +
                                        (ulonglong)
                                        (byte)(&DAT_18059c359)
                                              [(ulonglong)(byte)(&DAT_18059c159)[uVar68] +
                                               (ulonglong)uVar75] * 0x18));
                  }
                  dVar72 = (dVar72 + dVar230 + dVar229) * DAT_1804ff160;
                  if (*(int *)(*(longlong *)
                                ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                              0x3c) < DAT_18059c578) {
                    FUN_1804eec14(&DAT_18059c578);
                    auVar168 = auVar239._0_16_;
                    auVar134 = auVar238._0_16_;
                    auVar162 = auVar241._0_16_;
                    auVar190 = auVar237._0_16_;
                    auVar163 = auVar234._0_16_;
                    if (DAT_18059c578 == -1) {
                      memcpy(&DAT_18059bb38,&DAT_180531110,0x120);
                      memcpy(&DAT_18059bc58,&DAT_180531230,0x400);
                      _DAT_18059c058 = _DAT_180531630;
                      uRam000000018059c060 = _UNK_180531638;
                      uRam000000018059c068 = _UNK_180531640;
                      uRam000000018059c070 = _UNK_180531648;
                      _DAT_18059c078 = _DAT_180531650;
                      uRam000000018059c080 = _UNK_180531658;
                      uRam000000018059c088 = _UNK_180531660;
                      uRam000000018059c090 = _UNK_180531668;
                      _DAT_18059c098 = _DAT_180531670;
                      uRam000000018059c0a0 = _UNK_180531678;
                      uRam000000018059c0a8 = _UNK_180531680;
                      uRam000000018059c0b0 = _UNK_180531688;
                      _DAT_18059c0b8 = _DAT_180531690;
                      uRam000000018059c0c0 = _UNK_180531698;
                      uRam000000018059c0c8 = _UNK_1805316a0;
                      uRam000000018059c0d0 = _UNK_1805316a8;
                      _DAT_18059c0d8 = _DAT_1805316b0;
                      uRam000000018059c0e0 = _UNK_1805316b8;
                      uRam000000018059c0e8 = _UNK_1805316c0;
                      uRam000000018059c0f0 = _UNK_1805316c8;
                      _DAT_18059c0f8 = _DAT_1805316d0;
                      uRam000000018059c100 = _UNK_1805316d8;
                      uRam000000018059c108 = _UNK_1805316e0;
                      uRam000000018059c110 = _UNK_1805316e8;
                      _DAT_18059c118 = _DAT_1805316f0;
                      uRam000000018059c120 = _UNK_1805316f8;
                      uRam000000018059c128 = _UNK_180531700;
                      uRam000000018059c130 = _UNK_180531708;
                      _DAT_18059c138 = _DAT_180531710;
                      uRam000000018059c140 = _UNK_180531718;
                      uRam000000018059c148 = _UNK_180531720;
                      uRam000000018059c150 = _UNK_180531728;
                      DAT_18059c558 = _DAT_1804ff020;
                      DAT_18059c560 = _UNK_1804ff028;
                      uRam000000018059c568 = _UNK_1804ff030;
                      uRam000000018059c570 = _UNK_1804ff038;
                      lVar53 = 0;
                      do {
                        bVar34 = (&DAT_18059c058)[(uint)lVar53 & 0xfe];
                        (&DAT_18059c158)[lVar53] = bVar34;
                        (&DAT_18059c358)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                        bVar34 = (&DAT_18059c058)[(uint)lVar53 + 1 & 0xff];
                        (&DAT_18059c159)[lVar53] = bVar34;
                        (&DAT_18059c359)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                        lVar53 = lVar53 + 2;
                      } while (lVar53 != 0x200);
                      auVar234 = ZEXT1664(auVar163);
                      auVar237 = ZEXT1664(auVar190);
                      auVar241 = ZEXT1664(auVar162);
                      auVar238 = ZEXT1664(auVar134);
                      auVar239 = ZEXT1664(auVar168);
                      _Init_thread_footer(&DAT_18059c578);
                    }
                  }
                  auVar154._0_8_ = local_128._0_8_ + local_160 * DAT_18059c558;
                  auVar154._8_8_ = local_128._8_8_ + local_160 * DAT_18059c558;
                  auVar184._0_4_ = (int)auVar154._0_8_;
                  auVar184._4_4_ = (int)auVar154._8_8_;
                  auVar184._8_8_ = 0;
                  auVar163 = vcvtdq2pd_avx(auVar184);
                  local_43c = (float)dVar72 * DAT_1804fe5c0;
                  auVar163 = vcmppd_avx(auVar154,auVar163,1);
                  auVar163 = vshufps_avx(auVar163,auVar163,0xe8);
                  auVar190 = vpaddd_avx(auVar163,auVar184);
                  dVar72 = DAT_18059c560 * (double)(int)(auVar190._0_4_ + auVar190._4_4_);
                  auVar163 = vcvtdq2pd_avx(auVar190);
                  auVar205._8_8_ = dVar72;
                  auVar205._0_8_ = dVar72;
                  auVar163 = vsubpd_avx(auVar163,auVar205);
                  auVar162 = vsubpd_avx(local_128,auVar163);
                  auVar163 = vshufpd_avx(auVar162,auVar162,1);
                  dVar86 = auVar162._0_8_;
                  dVar89 = auVar163._0_8_;
                  dVar72 = 0.0;
                  if (dVar86 <= dVar89) {
                    dVar233 = DAT_1804fb580;
                    dVar242 = 0.0;
                  }
                  else {
                    dVar233 = 0.0;
                    dVar242 = DAT_1804fb580;
                  }
                  uVar75 = auVar190._0_4_ & 0xff;
                  uVar68 = (ulonglong)(auVar190._4_4_ & 0xff);
                  dVar230 = (DAT_1804fb5c8 - dVar86 * dVar86) - dVar89 * dVar89;
                  if (0.0 <= dVar230) {
                    dVar72 = dVar230 * dVar230 * dVar230 * dVar230 *
                             (dVar86 * *(double *)
                                        (&DAT_18059bb38 +
                                        (ulonglong)
                                        (byte)(&DAT_18059c358)
                                              [(ulonglong)uVar75 +
                                               (ulonglong)(byte)(&DAT_18059c158)[uVar68]] * 0x18) +
                             dVar89 * *(double *)
                                       (&DAT_18059bb40 +
                                       (ulonglong)
                                       (byte)(&DAT_18059c358)
                                             [(ulonglong)uVar75 +
                                              (ulonglong)(byte)(&DAT_18059c158)[uVar68]] * 0x18));
                  }
                  dVar242 = DAT_18059c560 + (dVar86 - dVar242);
                  dVar233 = DAT_18059c560 + (dVar89 - dVar233);
                  dVar215 = (DAT_1804fb5c8 - dVar242 * dVar242) - dVar233 * dVar233;
                  dVar229 = 0.0;
                  dVar230 = 0.0;
                  if (0.0 <= dVar215) {
                    dVar230 = dVar215 * dVar215 * dVar215 * dVar215 *
                              (dVar242 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c358)
                                                [(ulonglong)(dVar89 < dVar86) +
                                                 (ulonglong)
                                                 ((byte)(&DAT_18059c158)
                                                        [(dVar86 <= dVar89) + uVar68] + uVar75)] *
                                          0x18) +
                              dVar233 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)(dVar89 < dVar86) +
                                                (ulonglong)
                                                ((byte)(&DAT_18059c158)[(dVar86 <= dVar89) + uVar68]
                                                + uVar75)] * 0x18));
                  }
                  dVar86 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar86;
                  dVar89 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar89;
                  dVar242 = (DAT_1804fb5c8 - dVar86 * dVar86) - dVar89 * dVar89;
                  if (0.0 <= dVar242) {
                    dVar242 = dVar242 * dVar242 * dVar242 * dVar242;
                    dVar229 = dVar242 * (dVar86 * *(double *)
                                                   (&DAT_18059bb38 +
                                                   (ulonglong)
                                                   (byte)(&DAT_18059c359)
                                                         [(ulonglong)(byte)(&DAT_18059c159)[uVar68]
                                                          + (ulonglong)uVar75] * 0x18) +
                                        dVar89 * *(double *)
                                                  (&DAT_18059bb40 +
                                                  (ulonglong)
                                                  (byte)(&DAT_18059c359)
                                                        [(ulonglong)(byte)(&DAT_18059c159)[uVar68] +
                                                         (ulonglong)uVar75] * 0x18));
                  }
                  auVar214 = ZEXT864((ulonglong)dVar242);
                  local_440 = (float)((dVar72 + dVar230 + dVar229) * DAT_1804ff160) * DAT_1804fe5c0;
                  fVar97 = (float)FUN_1804cb910(pvVar41,(ulonglong)pRVar91 & 0xffffffff,local_168,
                                                &local_440);
                  fVar98 = DAT_1804fb6e8;
                  auVar236 = ZEXT464((uint)DAT_1804fb6e8);
                  auVar190 = ZEXT816(0) << 0x40;
                  auVar232 = ZEXT864(0) << 0x40;
                  uVar51 = uVar51 & 0xffffffff;
                  auVar163 = ZEXT416((uint)DAT_1804fb290);
                  auVar235 = auVar234._4_12_;
                  if (cVar28 == '\x0e') {
                    auVar163 = vmaxss_avx(ZEXT416((uint)((float)uVar51 * DAT_1804fe518)),
                                          ZEXT416((uint)DAT_1804fb290));
                  }
                  iVar36 = (int)(DAT_1804fb6e8 + fVar97);
                  auVar115._0_4_ = (float)(int)uVar71;
                  auVar115._4_12_ = auVar235;
                  auVar163 = vmaxss_avx(ZEXT416((uint)local_3d4),auVar163);
                  fVar97 = auVar241._0_4_;
                  if (auVar115._0_4_ <= auVar163._0_4_ * auVar163._0_4_) {
                    uVar71 = (iVar36 - (int)local_140) / (int)param_5 + 2;
                    iVar38 = (int)(((uint)local_210 - (int)local_140) + iVar36) / (int)param_5 + 2;
                    uVar68 = (ulonglong)uVar71;
                    if ((int)uVar71 <= (int)local_190) {
                      uVar68 = (ulonglong)local_190 & 0xffffffff;
                    }
                    if ((int)(uint)local_1e0 < iVar38) {
                      iVar38 = (uint)local_1e0;
                    }
                    if ((int)uVar68 <= iVar38) {
                      lVar53 = (ulonglong)(*(char *)((longlong)local_1f0 + 0xe) == '\x04') * 4;
                      auVar163 = ZEXT416((uint)(fVar97 + (float)local_208._0_4_ *
                                                         *(float *)(&DAT_180532520 + lVar53)));
                      auVar168 = ZEXT416(DAT_1804fef74);
                      auVar162 = vminss_avx(auVar168,auVar163);
                      auVar163 = vcmpss_avx(auVar163,auVar190,1);
                      auVar163 = vandnps_avx(auVar163,auVar162);
                      auVar162 = ZEXT416((uint)(fVar97 + (float)local_208._0_4_ *
                                                         *(float *)(&DAT_180532528 + lVar53)));
                      auVar134 = vminss_avx(auVar168,auVar162);
                      auVar162 = vcmpss_avx(auVar162,auVar190,1);
                      auVar162 = vandnps_avx(auVar162,auVar134);
                      auVar134 = ZEXT416((uint)(fVar97 + (float)local_208._0_4_ *
                                                         *(float *)(&DAT_180532530 + lVar53)));
                      auVar168 = vminss_avx(auVar168,auVar134);
                      auVar134 = vcmpss_avx(auVar134,auVar190,1);
                      auVar134 = vandnps_avx(auVar134,auVar168);
                      auVar214 = ZEXT1664(auVar134);
                      do {
                        iVar60 = (int)uVar68;
                        if (((char)local_110 == '\0') &&
                           (uVar71 = iVar60 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4
                                                      ), uVar71 < 0x50)) {
                          lVar53 = ((ulonglong)(uVar71 * 0x559) + (longlong)local_158) * 3;
                          *(char *)((longlong)local_198 + lVar53) = (char)(int)auVar163._0_4_;
                          *(char *)((longlong)local_198 + lVar53 + 1) = (char)(int)auVar162._0_4_;
                          *(char *)((longlong)local_198 + lVar53 + 2) = (char)(int)auVar134._0_4_;
                        }
                        uVar68 = (ulonglong)(iVar60 + 1);
                      } while (iVar60 < iVar38);
                    }
                  }
                  if (*(char *)((longlong)local_1f0 + 0xe) == '\x03') {
                    auVar163 = vsqrtss_avx(auVar115,auVar115);
                    fVar99 = (float)iVar36;
                    auVar185._0_4_ = (float)(int)(uint)local_210;
                    auVar185._4_12_ = auVar235;
                    auVar198 = ZEXT1664(auVar185);
                    auVar163 = vinsertps_avx(ZEXT416((uint)((DAT_1804fb290 -
                                                            auVar163._0_4_ / (float)uVar51) *
                                                           auVar185._0_4_)),auVar185,0x10);
                    auVar116._0_4_ = auVar163._0_4_ * _DAT_180532540 + fVar99;
                    auVar116._4_4_ = auVar163._4_4_ * _UNK_180532544 + fVar99;
                    auVar116._8_4_ = auVar163._8_4_ * _UNK_180532548 + fVar99;
                    auVar116._12_4_ = auVar163._12_4_ * _UNK_18053254c + fVar99;
                    auVar19._4_4_ = fStack_524;
                    auVar19._0_4_ = local_528;
                    auVar19._8_4_ = fStack_520;
                    auVar19._12_4_ = fStack_51c;
                    auVar163 = vsubps_avx(auVar116,auVar19);
                    auVar21._4_4_ = fStack_514;
                    auVar21._0_4_ = local_518;
                    auVar21._8_4_ = fStack_510;
                    auVar21._12_4_ = fStack_50c;
                    auVar163 = vdivps_avx(auVar163,auVar21);
                    auVar163 = vroundps_avx(auVar163,9);
                    auVar117._0_4_ = (int)auVar163._0_4_;
                    auVar117._4_4_ = (int)auVar163._4_4_;
                    auVar117._8_4_ = (int)auVar163._8_4_;
                    auVar117._12_4_ = (int)auVar163._12_4_;
                    auVar155._4_4_ = DAT_180512264;
                    auVar155._0_4_ = DAT_180512264;
                    auVar155._8_4_ = DAT_180512264;
                    auVar155._12_4_ = DAT_180512264;
                    auVar163 = vpaddd_avx(auVar117,auVar155);
                    uVar228 = auVar163._0_8_;
                  }
                  else {
                    fVar99 = auVar115._0_4_ / (float)(uint)(iVar35 * iVar35);
                    fVar100 = DAT_1804fb290 - fVar99 * fVar99;
                    fVar99 = (float)uVar51 *
                             *(float *)(&DAT_180532538 + (ulonglong)(cVar28 == '\x0e') * 4);
                    fVar170 = (float)(iVar36 + (uint)local_210);
                    auVar198 = ZEXT1664(CONCAT124(auVar235,fVar170));
                    auVar206._0_4_ = (uint)fVar100 ^ DAT_1804fb400;
                    auVar206._4_4_ = DAT_1804fb400;
                    auVar206._8_4_ = DAT_1804fb400;
                    auVar206._12_4_ = DAT_1804fb400;
                    auVar214 = ZEXT1664(auVar206);
                    auVar163 = vinsertps_avx(ZEXT416((uint)fVar100),auVar206,0x10);
                    auVar118._0_4_ = auVar163._0_4_ * fVar99 + fVar170;
                    auVar118._4_4_ = auVar163._4_4_ * fVar99 + fVar170;
                    auVar118._8_4_ = auVar163._8_4_ * fVar99 + fVar170;
                    auVar118._12_4_ = auVar163._12_4_ * fVar99 + fVar170;
                    auVar20._4_4_ = fStack_524;
                    auVar20._0_4_ = local_528;
                    auVar20._8_4_ = fStack_520;
                    auVar20._12_4_ = fStack_51c;
                    auVar163 = vsubps_avx(auVar118,auVar20);
                    auVar22._4_4_ = fStack_514;
                    auVar22._0_4_ = local_518;
                    auVar22._8_4_ = fStack_510;
                    auVar22._12_4_ = fStack_50c;
                    auVar163 = vdivps_avx(auVar163,auVar22);
                    auVar163 = vroundps_avx(auVar163,9);
                    auVar119._0_4_ = (int)auVar163._0_4_;
                    auVar119._4_4_ = (int)auVar163._4_4_;
                    auVar119._8_4_ = (int)auVar163._8_4_;
                    auVar119._12_4_ = (int)auVar163._12_4_;
                    auVar156._4_4_ = DAT_180501af0;
                    auVar156._0_4_ = DAT_180501af0;
                    auVar156._8_4_ = DAT_180501af0;
                    auVar156._12_4_ = DAT_180501af0;
                    auVar163 = vpaddd_avx(auVar119,auVar156);
                    uVar228 = auVar163._0_8_;
                    if ((*(char *)((longlong)local_1f0 + 0xe) == '\x06') && ((local_3c4 & 3) == 0))
                    {
                      auVar163 = vpinsrd_avx(auVar163,auVar163._4_4_ -
                                                      local_3c0 %
                                                      ((int)(((ulonglong)local_210 & 0xffffffff) /
                                                             (ulonglong)local_3bc >> 1) + 1U),1);
                      uVar228 = auVar163._0_8_;
                    }
                  }
                  uVar71 = (uint)((ulonglong)uVar228 >> 0x20);
                  uVar51 = (ulonglong)uVar71;
                  if ((int)uVar71 <= (int)local_190) {
                    uVar51 = (ulonglong)local_190 & 0xffffffff;
                  }
                  iVar35 = (int)uVar228;
                  if ((int)(uint)local_1e0 < (int)uVar228) {
                    iVar35 = (uint)local_1e0;
                  }
                  dVar72 = local_100;
                  if ((int)uVar51 <= iVar35 + 1) {
                    auVar163 = ZEXT416((uint)(fVar97 + (float)local_208._0_4_ *
                                                       fVar98 * (float)local_250));
                    auVar137 = ZEXT416(DAT_1804fef74);
                    auVar162 = vminss_avx(auVar137,auVar163);
                    auVar163 = vcmpss_avx(auVar163,auVar190,1);
                    auVar163 = vandnps_avx(auVar163,auVar162);
                    auVar162 = ZEXT416((uint)(fVar97 + (float)local_208._0_4_ *
                                                       fVar98 * local_250._4_4_));
                    auVar134 = vminss_avx(auVar137,auVar162);
                    auVar162 = vcmpss_avx(auVar162,auVar190,1);
                    auVar162 = vandnps_avx(auVar162,auVar134);
                    auVar168 = ZEXT416((uint)(fVar97 + (float)local_208._0_4_ * fVar98 * local_248))
                    ;
                    auVar134 = vminss_avx(auVar137,auVar168);
                    auVar214 = ZEXT1664(auVar134);
                    auVar190 = vcmpss_avx(auVar168,auVar190,1);
                    auVar190 = vandnps_avx(auVar190,auVar134);
                    auVar198 = ZEXT1664(auVar190);
                    do {
                      iVar36 = (int)uVar51;
                      if (((char)local_110 == '\0') &&
                         (uVar71 = iVar36 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                         uVar71 < 0x50)) {
                        lVar53 = ((ulonglong)(uVar71 * 0x559) + (longlong)local_158) * 3;
                        *(char *)((longlong)local_198 + lVar53) = (char)(int)auVar163._0_4_;
                        *(char *)((longlong)local_198 + lVar53 + 1) = (char)(int)auVar162._0_4_;
                        *(char *)((longlong)local_198 + lVar53 + 2) = (char)(int)auVar190._0_4_;
                      }
                      uVar51 = (ulonglong)(iVar36 + 1);
                    } while (iVar36 <= iVar35);
                  }
                }
              }
            }
LAB_1804a6550:
            uVar71 = (int)local_1b8 + 1;
            uVar51 = local_270 & 0xffffffff;
          }
          uVar55 = (int)uVar51 + 1;
        }
        uVar71 = *(uint *)((longlong)pvVar41 + 0x6000000);
        uVar75 = *(uint *)((longlong)pvVar41 + 0x6000004);
        uVar55 = uVar71;
        if (uVar71 < local_3a8) {
          uVar55 = local_3a8;
        }
        if ((uint)local_f8 < 0x30) {
          uVar55 = uVar71;
        }
        uVar71 = (int)local_130 - 2;
        if (uVar71 <= uVar75) {
          uVar71 = uVar75;
        }
        if (SUB84(dVar72,0) < 0x30) {
          uVar71 = uVar75;
        }
        local_230 = CONCAT44(local_230._4_4_,uVar71);
        uVar71 = *(int *)((longlong)pvVar41 + 0x6000008) - 1;
        if (local_3a4 <= uVar71) {
          uVar71 = local_3a4;
        }
        local_1f0 = (double *)CONCAT44(local_1f0._4_4_,uVar71);
        uVar71 = *(int *)((longlong)pvVar41 + 0x600000c) - 1;
        uVar75 = (int)local_130 + 2;
        if (uVar75 <= uVar71) {
          uVar71 = uVar75;
        }
        dVar89 = (double)(longlong)local_1d8 * DAT_1805271f8 + DAT_180527208;
        local_338._0_8_ =
             ((double)local_538._0_8_ * _DAT_1804ff140 + dVar89 * _DAT_1804ff130) * _DAT_1804ff150;
        local_338._8_8_ =
             ((double)local_538._8_8_ * _UNK_1804ff148 + dVar89 * _UNK_1804ff138) * _UNK_1804ff158;
        auVar163 = vshufpd_avx(local_338,local_338,1);
        local_210 = (double *)((double)local_338._0_8_ + auVar163._0_8_);
        local_270 = CONCAT44(local_270._4_4_,uVar71);
        while( true ) {
          auVar235 = auVar214._4_12_;
          uVar75 = SUB84(dVar72,0);
          if ((uint)local_1f0 < uVar55) break;
          iVar35 = uVar55 * 0x165667b1;
          local_1e8 = (double)(ulonglong)(iVar35 + 0xcc8624d2);
          local_170 = (double *)(CONCAT44(local_170._4_4_,uVar55 << 4) | 5);
          local_1b8 = (ulonglong)(iVar35 + 0xbbb20554);
          local_160 = (double)(ulonglong)(iVar35 + 0x865a8b2a);
          local_240 = (undefined1 *)CONCAT44(local_240._4_4_,uVar55);
          uVar75 = (uint)local_230;
          if ((uint)local_230 <= uVar71) {
            do {
              while( true ) {
                lVar53 = (ulonglong)(uVar75 - *(int *)((longlong)pvVar41 + 0x6000004)) * 0x800 +
                         (ulonglong)(uVar55 - *(int *)((longlong)pvVar41 + 0x6000000));
                bVar34 = *(byte *)((longlong)pvVar41 + lVar53 * 0x18 + 0xe);
                if ((bVar34 < 0xc) && ((0xb80U >> (bVar34 & 0x1f) & 1) != 0)) break;
LAB_1804aae0c:
                uVar75 = uVar75 + 1;
                if (uVar71 < uVar75) goto LAB_1804aad80;
              }
              puVar84 = (ushort *)((longlong)pvVar41 + lVar53 * 0x18);
              iVar35 = uVar75 * 0x27d4eb2f;
              uVar67 = SUB84(local_1e8,0) + iVar35;
              uVar67 = (uVar67 >> 0xd ^ uVar67) * 0x4bf19f61;
              uVar78 = uVar75 * 0x10 + (uVar67 >> 0x10 ^ uVar67) % 6 + 5;
              uVar68 = CONCAT44(0,uVar78);
              uVar67 = (int)local_1b8 + iVar35;
              uVar67 = (uVar67 >> 0xd ^ uVar67) * 0x4bf19f61;
              uVar67 = (uVar67 >> 0x10 ^ uVar67) % 6 + (int)(float)local_170;
              uVar51 = CONCAT44(0,uVar67);
              if (bVar34 != 7) {
                uVar49 = ((uint)(iVar35 + local_160._0_4_) >> 0xd ^ iVar35 + local_160._0_4_) *
                         0x4bf19f61;
                if ((byte)puVar84[4] != 0) {
                  uVar71 = (uint)(byte)puVar84[4];
                  local_168 = CONCAT44(local_168._4_4_,
                                       (uVar49 >> 0x10 ^ uVar49) % 7 + 5 >> (bVar34 == 0xb));
                  local_128._0_8_ = uVar68;
                  dVar86 = (double)uVar68;
                  local_188._0_8_ = uVar51;
                  dVar242 = (double)uVar51;
                  dVar72 = dVar86 * DAT_180501b68 + DAT_180501b70;
                  dVar89 = dVar242 * DAT_180501b78;
                  if (*(int *)(*(longlong *)
                                ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                              0x3c) < DAT_18059c578) {
                    FUN_1804eec14(&DAT_18059c578);
                    auVar168 = auVar239._0_16_;
                    auVar134 = auVar238._0_16_;
                    auVar162 = auVar241._0_16_;
                    auVar190 = auVar237._0_16_;
                    auVar163 = auVar234._0_16_;
                    if (DAT_18059c578 == -1) {
                      memcpy(&DAT_18059bb38,&DAT_180531110,0x120);
                      memcpy(&DAT_18059bc58,&DAT_180531230,0x400);
                      _DAT_18059c058 = _DAT_180531630;
                      uRam000000018059c060 = _UNK_180531638;
                      uRam000000018059c068 = _UNK_180531640;
                      uRam000000018059c070 = _UNK_180531648;
                      _DAT_18059c078 = _DAT_180531650;
                      uRam000000018059c080 = _UNK_180531658;
                      uRam000000018059c088 = _UNK_180531660;
                      uRam000000018059c090 = _UNK_180531668;
                      _DAT_18059c098 = _DAT_180531670;
                      uRam000000018059c0a0 = _UNK_180531678;
                      uRam000000018059c0a8 = _UNK_180531680;
                      uRam000000018059c0b0 = _UNK_180531688;
                      _DAT_18059c0b8 = _DAT_180531690;
                      uRam000000018059c0c0 = _UNK_180531698;
                      uRam000000018059c0c8 = _UNK_1805316a0;
                      uRam000000018059c0d0 = _UNK_1805316a8;
                      _DAT_18059c0d8 = _DAT_1805316b0;
                      uRam000000018059c0e0 = _UNK_1805316b8;
                      uRam000000018059c0e8 = _UNK_1805316c0;
                      uRam000000018059c0f0 = _UNK_1805316c8;
                      _DAT_18059c0f8 = _DAT_1805316d0;
                      uRam000000018059c100 = _UNK_1805316d8;
                      uRam000000018059c108 = _UNK_1805316e0;
                      uRam000000018059c110 = _UNK_1805316e8;
                      _DAT_18059c118 = _DAT_1805316f0;
                      uRam000000018059c120 = _UNK_1805316f8;
                      uRam000000018059c128 = _UNK_180531700;
                      uRam000000018059c130 = _UNK_180531708;
                      _DAT_18059c138 = _DAT_180531710;
                      uRam000000018059c140 = _UNK_180531718;
                      uRam000000018059c148 = _UNK_180531720;
                      uRam000000018059c150 = _UNK_180531728;
                      DAT_18059c558 = _DAT_1804ff020;
                      DAT_18059c560 = _UNK_1804ff028;
                      uRam000000018059c568 = _UNK_1804ff030;
                      uRam000000018059c570 = _UNK_1804ff038;
                      lVar53 = 0;
                      do {
                        bVar34 = (&DAT_18059c058)[(uint)lVar53 & 0xfe];
                        (&DAT_18059c158)[lVar53] = bVar34;
                        (&DAT_18059c358)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                        bVar34 = (&DAT_18059c058)[(uint)lVar53 + 1 & 0xff];
                        (&DAT_18059c159)[lVar53] = bVar34;
                        (&DAT_18059c359)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                        lVar53 = lVar53 + 2;
                      } while (lVar53 != 0x200);
                      auVar234 = ZEXT1664(auVar163);
                      auVar237 = ZEXT1664(auVar190);
                      auVar241 = ZEXT1664(auVar162);
                      auVar238 = ZEXT1664(auVar134);
                      auVar239 = ZEXT1664(auVar168);
                      _Init_thread_footer(&DAT_18059c578);
                    }
                  }
                  auVar158._0_8_ =
                       (dVar89 * _DAT_1804ff140 + dVar72 * _DAT_1804ff130) * _DAT_1804ff150;
                  auVar158._8_8_ =
                       (dVar89 * _UNK_1804ff148 + dVar72 * _UNK_1804ff138) * _UNK_1804ff158;
                  auVar163 = vshufpd_avx(auVar158,auVar158,1);
                  dVar72 = (auVar158._0_8_ + auVar163._0_8_) * DAT_18059c558;
                  auVar122._0_8_ = auVar158._0_8_ + dVar72;
                  auVar122._8_8_ = auVar158._8_8_ + dVar72;
                  auVar187._0_4_ = (int)auVar122._0_8_;
                  auVar187._4_4_ = (int)auVar122._8_8_;
                  auVar187._8_8_ = 0;
                  auVar163 = vcvtdq2pd_avx(auVar187);
                  auVar163 = vcmppd_avx(auVar122,auVar163,1);
                  auVar163 = vshufps_avx(auVar163,auVar163,0xe8);
                  auVar190 = vpaddd_avx(auVar163,auVar187);
                  dVar72 = DAT_18059c560 * (double)(int)(auVar190._0_4_ + auVar190._4_4_);
                  auVar163 = vcvtdq2pd_avx(auVar190);
                  auVar207._8_8_ = dVar72;
                  auVar207._0_8_ = dVar72;
                  auVar163 = vsubpd_avx(auVar163,auVar207);
                  auVar162 = vsubpd_avx(auVar158,auVar163);
                  auVar163 = vshufpd_avx(auVar162,auVar162,1);
                  dVar233 = auVar162._0_8_;
                  dVar89 = auVar163._0_8_;
                  dVar72 = 0.0;
                  if (dVar233 <= dVar89) {
                    dVar229 = DAT_1804fb580;
                    dVar230 = 0.0;
                  }
                  else {
                    dVar229 = 0.0;
                    dVar230 = DAT_1804fb580;
                  }
                  uVar55 = auVar190._0_4_ & 0xff;
                  uVar51 = (ulonglong)(auVar190._4_4_ & 0xff);
                  dVar215 = (DAT_1804fb5c8 - dVar233 * dVar233) - dVar89 * dVar89;
                  if (0.0 <= dVar215) {
                    dVar72 = dVar215 * dVar215 * dVar215 * dVar215 *
                             (dVar233 * *(double *)
                                         (&DAT_18059bb38 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)uVar55 +
                                                (ulonglong)(byte)(&DAT_18059c158)[uVar51]] * 0x18) +
                             dVar89 * *(double *)
                                       (&DAT_18059bb40 +
                                       (ulonglong)
                                       (byte)(&DAT_18059c358)
                                             [(ulonglong)uVar55 +
                                              (ulonglong)(byte)(&DAT_18059c158)[uVar51]] * 0x18));
                  }
                  dVar230 = DAT_18059c560 + (dVar233 - dVar230);
                  dVar229 = DAT_18059c560 + (dVar89 - dVar229);
                  dVar231 = (DAT_1804fb5c8 - dVar230 * dVar230) - dVar229 * dVar229;
                  dVar216 = 0.0;
                  dVar215 = 0.0;
                  if (0.0 <= dVar231) {
                    dVar215 = dVar231 * dVar231 * dVar231 * dVar231 *
                              (dVar230 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c358)
                                                [(ulonglong)(dVar89 < dVar233) +
                                                 (ulonglong)
                                                 ((byte)(&DAT_18059c158)
                                                        [(dVar233 <= dVar89) + uVar51] + uVar55)] *
                                          0x18) +
                              dVar229 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)(dVar89 < dVar233) +
                                                (ulonglong)
                                                ((byte)(&DAT_18059c158)
                                                       [(dVar233 <= dVar89) + uVar51] + uVar55)] *
                                         0x18));
                  }
                  dVar233 = DAT_18059c560 + DAT_18059c560 + dVar233 + DAT_1804fb630;
                  dVar89 = DAT_18059c560 + DAT_18059c560 + dVar89 + DAT_1804fb630;
                  dVar230 = (DAT_1804fb5c8 - dVar233 * dVar233) - dVar89 * dVar89;
                  if (0.0 <= dVar230) {
                    dVar216 = dVar230 * dVar230 * dVar230 * dVar230 *
                              (dVar233 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c359)
                                                [(ulonglong)(byte)(&DAT_18059c159)[uVar51] +
                                                 (ulonglong)uVar55] * 0x18) +
                              dVar89 * *(double *)
                                        (&DAT_18059bb40 +
                                        (ulonglong)
                                        (byte)(&DAT_18059c359)
                                              [(ulonglong)(byte)(&DAT_18059c159)[uVar51] +
                                               (ulonglong)uVar55] * 0x18));
                  }
                  dVar72 = (dVar72 + dVar215 + dVar216) * DAT_1804ff160;
                  if (*(int *)(*(longlong *)
                                ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                              0x3c) < DAT_18059c578) {
                    FUN_1804eec14(&DAT_18059c578,ThreadLocalStoragePointer,uVar78);
                    auVar168 = auVar239._0_16_;
                    auVar134 = auVar238._0_16_;
                    auVar162 = auVar241._0_16_;
                    auVar190 = auVar237._0_16_;
                    auVar163 = auVar234._0_16_;
                    if (DAT_18059c578 == -1) {
                      memcpy(&DAT_18059bb38,&DAT_180531110,0x120);
                      memcpy(&DAT_18059bc58,&DAT_180531230,0x400);
                      _DAT_18059c058 = _DAT_180531630;
                      uRam000000018059c060 = _UNK_180531638;
                      uRam000000018059c068 = _UNK_180531640;
                      uRam000000018059c070 = _UNK_180531648;
                      _DAT_18059c078 = _DAT_180531650;
                      uRam000000018059c080 = _UNK_180531658;
                      uRam000000018059c088 = _UNK_180531660;
                      uRam000000018059c090 = _UNK_180531668;
                      _DAT_18059c098 = _DAT_180531670;
                      uRam000000018059c0a0 = _UNK_180531678;
                      uRam000000018059c0a8 = _UNK_180531680;
                      uRam000000018059c0b0 = _UNK_180531688;
                      _DAT_18059c0b8 = _DAT_180531690;
                      uRam000000018059c0c0 = _UNK_180531698;
                      uRam000000018059c0c8 = _UNK_1805316a0;
                      uRam000000018059c0d0 = _UNK_1805316a8;
                      _DAT_18059c0d8 = _DAT_1805316b0;
                      uRam000000018059c0e0 = _UNK_1805316b8;
                      uRam000000018059c0e8 = _UNK_1805316c0;
                      uRam000000018059c0f0 = _UNK_1805316c8;
                      _DAT_18059c0f8 = _DAT_1805316d0;
                      uRam000000018059c100 = _UNK_1805316d8;
                      uRam000000018059c108 = _UNK_1805316e0;
                      uRam000000018059c110 = _UNK_1805316e8;
                      _DAT_18059c118 = _DAT_1805316f0;
                      uRam000000018059c120 = _UNK_1805316f8;
                      uRam000000018059c128 = _UNK_180531700;
                      uRam000000018059c130 = _UNK_180531708;
                      _DAT_18059c138 = _DAT_180531710;
                      uRam000000018059c140 = _UNK_180531718;
                      uRam000000018059c148 = _UNK_180531720;
                      uRam000000018059c150 = _UNK_180531728;
                      DAT_18059c558 = _DAT_1804ff020;
                      DAT_18059c560 = _UNK_1804ff028;
                      uRam000000018059c568 = _UNK_1804ff030;
                      uRam000000018059c570 = _UNK_1804ff038;
                      lVar53 = 0;
                      do {
                        bVar34 = (&DAT_18059c058)[(uint)lVar53 & 0xfe];
                        (&DAT_18059c158)[lVar53] = bVar34;
                        (&DAT_18059c358)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                        bVar34 = (&DAT_18059c058)[(uint)lVar53 + 1 & 0xff];
                        (&DAT_18059c159)[lVar53] = bVar34;
                        (&DAT_18059c359)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                        lVar53 = lVar53 + 2;
                      } while (lVar53 != 0x200);
                      auVar234 = ZEXT1664(auVar163);
                      auVar237 = ZEXT1664(auVar190);
                      auVar241 = ZEXT1664(auVar162);
                      auVar238 = ZEXT1664(auVar134);
                      auVar239 = ZEXT1664(auVar168);
                      _Init_thread_footer(&DAT_18059c578);
                    }
                  }
                  dVar89 = dVar242 * DAT_180501b68 + DAT_180501b88;
                  auVar188._0_8_ =
                       (dVar86 * DAT_180501b78 * _DAT_1804ff140 + dVar89 * _DAT_1804ff130) *
                       _DAT_1804ff150;
                  auVar188._8_8_ =
                       (dVar86 * DAT_180501b78 * _UNK_1804ff148 + dVar89 * _UNK_1804ff138) *
                       _UNK_1804ff158;
                  auVar163 = vshufpd_avx(auVar188,auVar188,1);
                  dVar89 = (auVar188._0_8_ + auVar163._0_8_) * DAT_18059c558;
                  auVar159._0_8_ = auVar188._0_8_ + dVar89;
                  auVar159._8_8_ = auVar188._8_8_ + dVar89;
                  auVar208._0_4_ = (int)auVar159._0_8_;
                  auVar208._4_4_ = (int)auVar159._8_8_;
                  auVar208._8_8_ = 0;
                  auVar163 = vcvtdq2pd_avx(auVar208);
                  auVar163 = vcmppd_avx(auVar159,auVar163,1);
                  auVar163 = vshufps_avx(auVar163,auVar163,0xe8);
                  auVar190 = vpaddd_avx(auVar163,auVar208);
                  dVar89 = DAT_18059c560 * (double)(int)(auVar190._0_4_ + auVar190._4_4_);
                  auVar163 = vcvtdq2pd_avx(auVar190);
                  auVar220._8_8_ = dVar89;
                  auVar220._0_8_ = dVar89;
                  auVar163 = vsubpd_avx(auVar163,auVar220);
                  auVar162 = vsubpd_avx(auVar188,auVar163);
                  auVar163 = vshufpd_avx(auVar162,auVar162,1);
                  dVar242 = auVar162._0_8_;
                  dVar86 = auVar163._0_8_;
                  dVar89 = 0.0;
                  if (dVar242 <= dVar86) {
                    dVar230 = DAT_1804fb580;
                    dVar233 = 0.0;
                  }
                  else {
                    dVar230 = 0.0;
                    dVar233 = DAT_1804fb580;
                  }
                  uVar55 = auVar190._0_4_ & 0xff;
                  uVar51 = (ulonglong)(auVar190._4_4_ & 0xff);
                  dVar229 = (DAT_1804fb5c8 - dVar242 * dVar242) - dVar86 * dVar86;
                  if (0.0 <= dVar229) {
                    dVar89 = dVar229 * dVar229 * dVar229 * dVar229 *
                             (dVar242 * *(double *)
                                         (&DAT_18059bb38 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)uVar55 +
                                                (ulonglong)(byte)(&DAT_18059c158)[uVar51]] * 0x18) +
                             dVar86 * *(double *)
                                       (&DAT_18059bb40 +
                                       (ulonglong)
                                       (byte)(&DAT_18059c358)
                                             [(ulonglong)uVar55 +
                                              (ulonglong)(byte)(&DAT_18059c158)[uVar51]] * 0x18));
                  }
                  dVar233 = DAT_18059c560 + (dVar242 - dVar233);
                  dVar230 = DAT_18059c560 + (dVar86 - dVar230);
                  dVar216 = (DAT_1804fb5c8 - dVar233 * dVar233) - dVar230 * dVar230;
                  dVar215 = 0.0;
                  dVar229 = 0.0;
                  if (0.0 <= dVar216) {
                    dVar229 = dVar216 * dVar216 * dVar216 * dVar216 *
                              (dVar233 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c358)
                                                [(ulonglong)(dVar86 < dVar242) +
                                                 (ulonglong)
                                                 ((byte)(&DAT_18059c158)
                                                        [(dVar242 <= dVar86) + uVar51] + uVar55)] *
                                          0x18) +
                              dVar230 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)(dVar86 < dVar242) +
                                                (ulonglong)
                                                ((byte)(&DAT_18059c158)
                                                       [(dVar242 <= dVar86) + uVar51] + uVar55)] *
                                         0x18));
                  }
                  local_1b0 = (PSRWLOCK)CONCAT44(local_1b0._4_4_,uVar75);
                  dVar242 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar242;
                  dVar86 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar86;
                  dVar233 = (DAT_1804fb5c8 - dVar242 * dVar242) - dVar86 * dVar86;
                  if (0.0 <= dVar233) {
                    dVar215 = dVar233 * dVar233 * dVar233 * dVar233 *
                              (dVar242 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c359)
                                                [(ulonglong)(byte)(&DAT_18059c159)[uVar51] +
                                                 (ulonglong)uVar55] * 0x18) +
                              dVar86 * *(double *)
                                        (&DAT_18059bb40 +
                                        (ulonglong)
                                        (byte)(&DAT_18059c359)
                                              [(ulonglong)(byte)(&DAT_18059c159)[uVar51] +
                                               (ulonglong)uVar55] * 0x18));
                  }
                  local_220 = CONCAT44((float)dVar72 * DAT_1804fe5c0,
                                       (float)((dVar89 + dVar229 + dVar215) * DAT_1804ff160) *
                                       DAT_1804fe5c0);
                  fVar98 = (float)FUN_1804cb910(pvVar41,uVar67,uVar78,&local_220);
                  auVar236 = ZEXT464((uint)DAT_1804fb6e8);
                  auVar232 = ZEXT864(0) << 0x40;
                  iVar35 = (int)(DAT_1804fb6e8 + fVar98);
                  fVar97 = (float)uVar71;
                  auVar198 = ZEXT1664(CONCAT124(auVar234._4_12_,fVar97));
                  auVar163 = vcvtdq2ps_avx(ZEXT416((uint)(int)(DAT_1804fb6e8 + fVar98)));
                  auVar214 = ZEXT1664(local_308);
                  auVar189._0_4_ =
                       ((auVar163._0_4_ - (fVar97 + fVar97)) - local_2ec) / local_308._0_4_;
                  auVar189._4_12_ = SUB6012((undefined1  [60])0x0,0);
                  auVar190 = vroundss_avx(auVar189,auVar189,9);
                  uVar51 = (ulonglong)(uint)(int)auVar190._0_4_;
                  if ((int)auVar190._0_4_ < (int)local_190) {
                    uVar51 = (ulonglong)local_190 & 0xffffffff;
                  }
                  auVar123._0_4_ =
                       ((fVar97 + fVar97 + auVar163._0_4_) - local_2ec) / local_308._0_4_;
                  auVar123._4_12_ = SUB6012((undefined1  [60])0x0,0);
                  auVar163 = vroundss_avx(auVar123,auVar123,9);
                  iVar36 = (int)auVar163._0_4_ + 2;
                  if ((int)(uint)local_1e0 < iVar36) {
                    iVar36 = (uint)local_1e0;
                  }
                  local_1c8._0_4_ = uVar71 - iVar35;
                  uVar68 = local_168 & 0xffffffff;
                  if ((char)puVar84[7] == '\t') {
                    while (iVar38 = (int)uVar51, iVar38 <= iVar36) {
                      iVar60 = iVar38 * param_5 + (uint)local_140;
                      _auStack_186a0 = (longlong)iVar35;
                      uStack_18698 = uVar68;
                      uStack_18690 = uVar68;
                      auStack_18688 = (undefined1  [8])(ulonglong)uVar71;
                      cVar30 = FUN_180368d60(local_f8,local_1d8,(longlong)iVar60,local_188._0_8_,
                                             local_128._0_8_);
                      if (cVar30 != '\0') {
                        uStack_18690 = CONCAT44(uStack_18690._4_4_,auVar239._0_4_);
                        uStack_18698 = CONCAT44(uStack_18698._4_4_,auVar237._0_4_);
                        _auStack_186a0 = CONCAT44(uStack_1869c,auVar238._0_4_);
                        FUN_1800e1d90(&uStack_18678,local_f8,local_100,iVar60,auVar234._0_4_);
                        if (((char)local_110 == '\0') &&
                           (uVar75 = iVar38 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4
                                                      ), uVar75 < 0x50)) {
                          fVar100 = auVar236._0_4_;
                          auVar163 = ZEXT416((uint)(fVar100 +
                                                   (float)(iVar60 + local_1c8._0_4_) /
                                                   auVar198._0_4_));
                          auVar168 = auVar232._0_16_;
                          auVar190 = vmaxss_avx(auVar168,auVar163);
                          auVar163 = vcmpss_avx(ZEXT416((uint)DAT_1804fb290),auVar163,1);
                          auVar209._4_4_ = DAT_1804fb290;
                          auVar209._0_4_ = DAT_1804fb290;
                          auVar209._8_4_ = DAT_1804fb290;
                          auVar209._12_4_ = DAT_1804fb290;
                          auVar163 = vblendvps_avx(auVar190,auVar209,auVar163);
                          fVar97 = auVar163._0_4_;
                          fVar98 = DAT_1804fb290 - fVar97;
                          fVar99 = auVar241._0_4_;
                          auVar163 = ZEXT416((uint)(fVar99 + (float)local_208._0_4_ *
                                                             fVar100 * (fVar98 * (float)local_348.
                                                                                        _0_4_ +
                                                                       fVar97 * (float)CONCAT13(
                                                  uStack_18678._3_1_,
                                                  CONCAT12(uStack_18678._2_1_,
                                                           (undefined2)uStack_18678)))));
                          auVar134 = ZEXT416(DAT_1804fef74);
                          auVar190 = vminss_avx(auVar134,auVar163);
                          auVar163 = vcmpss_avx(auVar163,auVar168,1);
                          auVar163 = vandnps_avx(auVar163,auVar190);
                          auVar190 = ZEXT416((uint)(fVar99 + (float)local_208._0_4_ *
                                                             fVar100 * (fVar98 * (float)local_408.
                                                                                        _0_4_ +
                                                                       fVar97 * fStack_18674)));
                          auVar162 = vminss_avx(auVar134,auVar190);
                          auVar190 = vcmpss_avx(auVar190,auVar168,1);
                          auVar190 = vandnps_avx(auVar190,auVar162);
                          auVar162 = ZEXT416((uint)(fVar99 + (float)local_208._0_4_ *
                                                             fVar100 * (fVar98 * local_1d0._0_4_ +
                                                                       fVar97 * fStack_18670)));
                          auVar134 = vminss_avx(auVar134,auVar162);
                          auVar214 = ZEXT1664(auVar134);
                          auVar162 = vcmpss_avx(auVar162,auVar168,1);
                          auVar162 = vandnps_avx(auVar162,auVar134);
                          lVar53 = ((ulonglong)(uVar75 * 0x559) + (longlong)local_158) * 3;
                          *(char *)((longlong)local_198 + lVar53) = (char)(int)auVar163._0_4_;
                          *(char *)((longlong)local_198 + lVar53 + 1) = (char)(int)auVar190._0_4_;
                          *(char *)((longlong)local_198 + lVar53 + 2) = (char)(int)auVar162._0_4_;
                        }
                      }
                      uVar51 = (ulonglong)(iVar38 + 1);
                    }
                  }
                  else {
                    while (iVar38 = (int)uVar51, iVar38 <= iVar36) {
                      iVar60 = iVar38 * param_5 + (uint)local_140;
                      _auStack_186a0 = (longlong)iVar35;
                      uStack_18698 = uVar68;
                      uStack_18690 = uVar68;
                      auStack_18688 = (undefined1  [8])(ulonglong)uVar71;
                      cVar30 = FUN_1803686c0(local_f8,local_1d8,(longlong)iVar60,local_188._0_8_,
                                             local_128._0_8_);
                      if (cVar30 != '\0') {
                        uStack_18690 = CONCAT44(uStack_18690._4_4_,auVar239._0_4_);
                        uStack_18698 = CONCAT44(uStack_18698._4_4_,auVar237._0_4_);
                        _auStack_186a0 = CONCAT44(uStack_1869c,auVar238._0_4_);
                        FUN_1800e1d90(&uStack_18678,local_f8,local_100,iVar60,auVar234._0_4_);
                        if (((char)local_110 == '\0') &&
                           (uVar75 = iVar38 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4
                                                      ), uVar75 < 0x50)) {
                          fVar100 = auVar236._0_4_;
                          auVar163 = ZEXT416((uint)(fVar100 +
                                                   (float)(iVar60 + local_1c8._0_4_) /
                                                   auVar198._0_4_));
                          auVar168 = auVar232._0_16_;
                          auVar190 = vmaxss_avx(auVar168,auVar163);
                          auVar163 = vcmpss_avx(ZEXT416((uint)DAT_1804fb290),auVar163,1);
                          auVar210._4_4_ = DAT_1804fb290;
                          auVar210._0_4_ = DAT_1804fb290;
                          auVar210._8_4_ = DAT_1804fb290;
                          auVar210._12_4_ = DAT_1804fb290;
                          auVar163 = vblendvps_avx(auVar190,auVar210,auVar163);
                          fVar97 = auVar163._0_4_;
                          fVar98 = DAT_1804fb290 - fVar97;
                          fVar99 = auVar241._0_4_;
                          auVar163 = ZEXT416((uint)(fVar99 + (float)local_208._0_4_ *
                                                             fVar100 * (fVar98 * (float)local_348.
                                                                                        _0_4_ +
                                                                       fVar97 * (float)CONCAT13(
                                                  uStack_18678._3_1_,
                                                  CONCAT12(uStack_18678._2_1_,
                                                           (undefined2)uStack_18678)))));
                          auVar134 = ZEXT416(DAT_1804fef74);
                          auVar190 = vminss_avx(auVar134,auVar163);
                          auVar163 = vcmpss_avx(auVar163,auVar168,1);
                          auVar163 = vandnps_avx(auVar163,auVar190);
                          auVar190 = ZEXT416((uint)(fVar99 + (float)local_208._0_4_ *
                                                             fVar100 * (fVar98 * (float)local_408.
                                                                                        _0_4_ +
                                                                       fVar97 * fStack_18674)));
                          auVar162 = vminss_avx(auVar134,auVar190);
                          auVar190 = vcmpss_avx(auVar190,auVar168,1);
                          auVar190 = vandnps_avx(auVar190,auVar162);
                          auVar162 = ZEXT416((uint)(fVar99 + (float)local_208._0_4_ *
                                                             fVar100 * (fVar98 * local_1d0._0_4_ +
                                                                       fVar97 * fStack_18670)));
                          auVar134 = vminss_avx(auVar134,auVar162);
                          auVar214 = ZEXT1664(auVar134);
                          auVar162 = vcmpss_avx(auVar162,auVar168,1);
                          auVar162 = vandnps_avx(auVar162,auVar134);
                          lVar53 = ((ulonglong)(uVar75 * 0x559) + (longlong)local_158) * 3;
                          *(char *)((longlong)local_198 + lVar53) = (char)(int)auVar163._0_4_;
                          *(char *)((longlong)local_198 + lVar53 + 1) = (char)(int)auVar190._0_4_;
                          *(char *)((longlong)local_198 + lVar53 + 2) = (char)(int)auVar162._0_4_;
                        }
                      }
                      uVar51 = (ulonglong)(iVar38 + 1);
                    }
                  }
                  dVar72 = local_100;
                  uVar75 = (uint)local_1b0;
                  uVar55 = (uint)local_240;
                  uVar71 = (uint)local_270;
                }
                goto LAB_1804aae0c;
              }
              uVar67 = ((uint)(iVar35 + local_160._0_4_) >> 0xd ^ iVar35 + local_160._0_4_) *
                       0x4bf19f61;
              uVar65 = puVar84[4];
              uVar52 = (longlong)
                       (auVar236._0_4_ * (float)(byte)uVar65 +
                       (float)((uVar67 >> 0x10 ^ uVar67) % 7 + 5)) & 0xffffffff;
              if (uVar52 * uVar52 <
                  (local_1d8 - uVar68) * (local_1d8 - uVar68) +
                  ((longlong)local_f8 - uVar51) * ((longlong)local_f8 - uVar51)) goto LAB_1804aae0c;
              uVar8 = *puVar84;
              if (*(int *)(*(longlong *)
                            ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
                          ) < DAT_18059c578) {
                FUN_1804eec14(&DAT_18059c578);
                auVar168 = auVar239._0_16_;
                auVar134 = auVar238._0_16_;
                auVar162 = auVar241._0_16_;
                auVar190 = auVar237._0_16_;
                auVar163 = auVar234._0_16_;
                if (DAT_18059c578 == -1) {
                  memcpy(&DAT_18059bb38,&DAT_180531110,0x120);
                  memcpy(&DAT_18059bc58,&DAT_180531230,0x400);
                  _DAT_18059c058 = _DAT_180531630;
                  uRam000000018059c060 = _UNK_180531638;
                  uRam000000018059c068 = _UNK_180531640;
                  uRam000000018059c070 = _UNK_180531648;
                  _DAT_18059c078 = _DAT_180531650;
                  uRam000000018059c080 = _UNK_180531658;
                  uRam000000018059c088 = _UNK_180531660;
                  uRam000000018059c090 = _UNK_180531668;
                  _DAT_18059c098 = _DAT_180531670;
                  uRam000000018059c0a0 = _UNK_180531678;
                  uRam000000018059c0a8 = _UNK_180531680;
                  uRam000000018059c0b0 = _UNK_180531688;
                  _DAT_18059c0b8 = _DAT_180531690;
                  uRam000000018059c0c0 = _UNK_180531698;
                  uRam000000018059c0c8 = _UNK_1805316a0;
                  uRam000000018059c0d0 = _UNK_1805316a8;
                  _DAT_18059c0d8 = _DAT_1805316b0;
                  uRam000000018059c0e0 = _UNK_1805316b8;
                  uRam000000018059c0e8 = _UNK_1805316c0;
                  uRam000000018059c0f0 = _UNK_1805316c8;
                  _DAT_18059c0f8 = _DAT_1805316d0;
                  uRam000000018059c100 = _UNK_1805316d8;
                  uRam000000018059c108 = _UNK_1805316e0;
                  uRam000000018059c110 = _UNK_1805316e8;
                  _DAT_18059c118 = _DAT_1805316f0;
                  uRam000000018059c120 = _UNK_1805316f8;
                  uRam000000018059c128 = _UNK_180531700;
                  uRam000000018059c130 = _UNK_180531708;
                  _DAT_18059c138 = _DAT_180531710;
                  uRam000000018059c140 = _UNK_180531718;
                  uRam000000018059c148 = _UNK_180531720;
                  uRam000000018059c150 = _UNK_180531728;
                  DAT_18059c558 = _DAT_1804ff020;
                  DAT_18059c560 = _UNK_1804ff028;
                  uRam000000018059c568 = _UNK_1804ff030;
                  uRam000000018059c570 = _UNK_1804ff038;
                  lVar53 = 0;
                  do {
                    bVar34 = (&DAT_18059c058)[(uint)lVar53 & 0xfe];
                    (&DAT_18059c158)[lVar53] = bVar34;
                    (&DAT_18059c358)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                    bVar34 = (&DAT_18059c058)[(uint)lVar53 + 1 & 0xff];
                    (&DAT_18059c159)[lVar53] = bVar34;
                    (&DAT_18059c359)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                    lVar53 = lVar53 + 2;
                  } while (lVar53 != 0x200);
                  auVar234 = ZEXT1664(auVar163);
                  auVar237 = ZEXT1664(auVar190);
                  auVar241 = ZEXT1664(auVar162);
                  auVar238 = ZEXT1664(auVar134);
                  auVar239 = ZEXT1664(auVar168);
                  _Init_thread_footer(&DAT_18059c578);
                }
              }
              auVar120._0_8_ = local_338._0_8_ + (double)local_210 * DAT_18059c558;
              auVar120._8_8_ = local_338._8_8_ + (double)local_210 * DAT_18059c558;
              auVar157._0_4_ = (int)auVar120._0_8_;
              auVar157._4_4_ = (int)auVar120._8_8_;
              auVar157._8_8_ = 0;
              auVar163 = vcvtdq2pd_avx(auVar157);
              auVar163 = vcmppd_avx(auVar120,auVar163,1);
              auVar163 = vshufps_avx(auVar163,auVar163,0xe8);
              auVar190 = vpaddd_avx(auVar163,auVar157);
              dVar72 = DAT_18059c560 * (double)(int)(auVar190._0_4_ + auVar190._4_4_);
              auVar163 = vcvtdq2pd_avx(auVar190);
              auVar186._8_8_ = dVar72;
              auVar186._0_8_ = dVar72;
              auVar163 = vsubpd_avx(auVar163,auVar186);
              auVar162 = vsubpd_avx(local_338,auVar163);
              auVar163 = vshufpd_avx(auVar162,auVar162,1);
              dVar89 = auVar162._0_8_;
              dVar72 = auVar163._0_8_;
              auVar214 = ZEXT864(0) << 0x40;
              if (dVar89 <= dVar72) {
                dVar242 = DAT_1804fb580;
                dVar86 = 0.0;
              }
              else {
                dVar242 = 0.0;
                dVar86 = DAT_1804fb580;
              }
              uVar71 = auVar190._0_4_ & 0xff;
              uVar51 = (ulonglong)(auVar190._4_4_ & 0xff);
              dVar233 = (DAT_1804fb5c8 - dVar89 * dVar89) - dVar72 * dVar72;
              if (0.0 <= dVar233) {
                auVar214 = ZEXT864((ulonglong)
                                   (dVar233 * dVar233 * dVar233 * dVar233 *
                                   (dVar89 * *(double *)
                                              (&DAT_18059bb38 +
                                              (ulonglong)
                                              (byte)(&DAT_18059c358)
                                                    [(ulonglong)uVar71 +
                                                     (ulonglong)(byte)(&DAT_18059c158)[uVar51]] *
                                              0x18) +
                                   dVar72 * *(double *)
                                             (&DAT_18059bb40 +
                                             (ulonglong)
                                             (byte)(&DAT_18059c358)
                                                   [(ulonglong)uVar71 +
                                                    (ulonglong)(byte)(&DAT_18059c158)[uVar51]] *
                                             0x18))));
              }
              dVar86 = DAT_18059c560 + (dVar89 - dVar86);
              dVar242 = DAT_18059c560 + (dVar72 - dVar242);
              dVar229 = (DAT_1804fb5c8 - dVar86 * dVar86) - dVar242 * dVar242;
              dVar230 = 0.0;
              dVar233 = 0.0;
              if (0.0 <= dVar229) {
                dVar233 = dVar229 * dVar229 * dVar229 * dVar229 *
                          (dVar86 * *(double *)
                                     (&DAT_18059bb38 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c358)
                                           [(ulonglong)(dVar72 < dVar89) +
                                            (ulonglong)
                                            ((byte)(&DAT_18059c158)[(dVar89 <= dVar72) + uVar51] +
                                            uVar71)] * 0x18) +
                          dVar242 * *(double *)
                                     (&DAT_18059bb40 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c358)
                                           [(ulonglong)(dVar72 < dVar89) +
                                            (ulonglong)
                                            ((byte)(&DAT_18059c158)[(dVar89 <= dVar72) + uVar51] +
                                            uVar71)] * 0x18));
              }
              dVar89 = DAT_18059c560 + DAT_18059c560 + dVar89 + DAT_1804fb630;
              dVar72 = DAT_18059c560 + DAT_18059c560 + dVar72 + DAT_1804fb630;
              dVar86 = (DAT_1804fb5c8 - dVar89 * dVar89) - dVar72 * dVar72;
              if (0.0 <= dVar86) {
                dVar230 = dVar86 * dVar86 * dVar86 * dVar86 *
                          (dVar89 * *(double *)
                                     (&DAT_18059bb38 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c359)
                                           [(ulonglong)(byte)(&DAT_18059c159)[uVar51] +
                                            (ulonglong)uVar71] * 0x18) +
                          dVar72 * *(double *)
                                    (&DAT_18059bb40 +
                                    (ulonglong)
                                    (byte)(&DAT_18059c359)
                                          [(ulonglong)(byte)(&DAT_18059c159)[uVar51] +
                                           (ulonglong)uVar71] * 0x18));
              }
              auVar121._0_4_ =
                   (float)(int)(((byte)uVar65 - (uint)local_140) + (uint)uVar8 +
                               (int)((float)((auVar214._0_8_ + dVar233 + dVar230) * DAT_1804ff160) *
                                    DAT_1804fe550)) / (float)local_308._0_4_;
              auVar121._4_12_ = auVar234._4_12_;
              auVar163 = vroundss_avx(auVar121,auVar121,9);
              iVar36 = (int)auVar163._0_4_ + 2;
              iVar35 = iVar36;
              if ((int)(uint)local_1e0 < iVar36) {
                iVar35 = (uint)local_1e0;
              }
              auVar236 = ZEXT464((uint)DAT_1804fb6e8);
              auVar232 = ZEXT1664(ZEXT816(0));
              uVar51 = local_288 & 0xffffffff;
              while (iVar38 = (int)uVar51, iVar38 < iVar35) {
                uStack_18690 = CONCAT44(uStack_18690._4_4_,auVar239._0_4_);
                uStack_18698 = CONCAT44(uStack_18698._4_4_,auVar237._0_4_);
                _auStack_186a0 = CONCAT44(uStack_1869c,auVar238._0_4_);
                FUN_1800e1d90(&uStack_18678,local_f8,local_100,iVar38 * param_5 + (uint)local_140,
                              auVar234._0_4_);
                if (((char)local_110 == '\0') &&
                   (uVar71 = iVar38 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                   uVar71 < 0x50)) {
                  fVar97 = auVar236._0_4_;
                  fVar98 = auVar241._0_4_;
                  auVar163 = ZEXT416((uint)(fVar98 + (float)local_208._0_4_ *
                                                     fVar97 * (float)CONCAT13(uStack_18678._3_1_,
                                                                              CONCAT12(uStack_18678.
                                                                                       _2_1_,(
                                                  undefined2)uStack_18678))));
                  auVar134 = ZEXT416(DAT_1804fef74);
                  auVar190 = vminss_avx(auVar134,auVar163);
                  auVar168 = auVar232._0_16_;
                  auVar163 = vcmpss_avx(auVar163,auVar168,1);
                  auVar163 = vandnps_avx(auVar163,auVar190);
                  auVar190 = ZEXT416((uint)(fVar98 + (float)local_208._0_4_ * fVar97 * fStack_18674)
                                    );
                  auVar162 = vminss_avx(auVar134,auVar190);
                  auVar190 = vcmpss_avx(auVar190,auVar168,1);
                  auVar190 = vandnps_avx(auVar190,auVar162);
                  auVar162 = ZEXT416((uint)(fVar98 + (float)local_208._0_4_ * fVar97 * fStack_18670)
                                    );
                  auVar134 = vminss_avx(auVar134,auVar162);
                  auVar214 = ZEXT1664(auVar134);
                  auVar162 = vcmpss_avx(auVar162,auVar168,1);
                  auVar162 = vandnps_avx(auVar162,auVar134);
                  lVar53 = ((ulonglong)(uVar71 * 0x559) + (longlong)local_158) * 3;
                  *(char *)((longlong)local_198 + lVar53) = (char)(int)auVar163._0_4_;
                  *(char *)((longlong)local_198 + lVar53 + 1) = (char)(int)auVar190._0_4_;
                  *(char *)((longlong)local_198 + lVar53 + 2) = (char)(int)auVar162._0_4_;
                }
                uVar51 = (ulonglong)(iVar38 + 1);
              }
              dVar72 = local_100;
              uVar55 = (uint)local_240;
              uVar71 = (uint)local_270;
              if (((iVar36 < (int)(uint)local_190 || local_42c <= auVar236._0_4_) ||
                   (char)local_110 != '\0') ||
                 (uVar67 = iVar35 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                 0x4f < uVar67)) goto LAB_1804aae0c;
              lVar53 = ((ulonglong)(uVar67 * 0x559) + (longlong)local_158) * 3;
              *(char *)((longlong)local_198 + lVar53) = (char)local_2e4;
              *(char *)((longlong)local_198 + lVar53 + 1) = (char)local_2e0;
              *(char *)((longlong)local_198 + lVar53 + 2) = (char)local_2dc;
              uVar75 = uVar75 + 1;
            } while (uVar75 <= (uint)local_270);
          }
LAB_1804aad80:
          uVar55 = uVar55 + 1;
        }
        uVar71 = *(uint *)((longlong)pvVar41 + 0x6000000);
        uVar55 = (uint)local_1a8;
        fVar98 = auVar236._0_4_;
        uVar67 = (uint)local_130;
        if ((uVar55 < uVar71) ||
           (uVar51 = (ulonglong)(uVar67 - *(uint *)((longlong)pvVar41 + 0x6000004)),
           uVar67 < *(uint *)((longlong)pvVar41 + 0x6000004))) {
          bVar93 = fVar98 < local_258;
          if (param_5 < 9) {
            puVar64 = &DAT_18059b2e0;
            local_128._0_8_ = &DAT_18059b2e0;
            cVar30 = DAT_18059b2f5;
            if (fVar98 < local_258) goto joined_r0x0001804ac1cd;
          }
          else {
            local_128._0_8_ = &DAT_18059b2e0;
          }
        }
        else {
          local_128._0_8_ = &DAT_18059b2e0;
          if ((uVar55 <= *(int *)((longlong)pvVar41 + 0x6000008) - 1U) &&
             (local_128._0_8_ = &DAT_18059b2e0,
             uVar67 <= *(int *)((longlong)pvVar41 + 0x600000c) - 1U)) {
            local_128._0_8_ =
                 (longlong)pvVar41 + (uVar51 * 0x800 + (ulonglong)(uVar55 - uVar71)) * 0x18;
          }
          bVar93 = fVar98 < local_258;
          if ((param_5 < 9) && (fVar98 < local_258)) {
            if ((*(int *)((longlong)pvVar41 + 0x6000008) - 1U < uVar55) ||
               (*(int *)((longlong)pvVar41 + 0x600000c) - 1U < uVar67)) {
              puVar64 = &DAT_18059b2e0;
            }
            else {
              puVar64 = (undefined2 *)
                        ((longlong)pvVar41 + (uVar51 * 0x800 + (ulonglong)(uVar55 - uVar71)) * 0x18)
              ;
            }
            cVar30 = *(char *)((longlong)puVar64 + 0x15);
joined_r0x0001804ac1cd:
            bVar93 = true;
            if (cVar30 == ' ') {
              bVar93 = true;
              bVar74 = (byte)param_5;
              bVar31 = local_1f5 / bVar74;
              bVar32 = (SUB81(dVar72,0) & 0xf) / bVar74;
              bVar33 = 8 / bVar74;
              bVar34 = *(byte *)(puVar64 + 10);
              bVar77 = bVar31 == bVar33 & (byte)((bVar34 & 8) >> 3);
              bVar82 = bVar32 == bVar33 & (byte)((bVar34 & 0x10) >> 4);
              if ((~bVar34 & 0x18) == 0) {
                if (bVar32 < bVar33) {
                  if (0xf < local_100._0_4_) {
                    puVar66 = &DAT_18059b2e0;
                    if (uVar71 <= uVar55) {
                      uVar75 = uVar67 - 1;
                      local_188._0_4_ = uVar75;
                      puVar66 = &DAT_18059b2e0;
                      if (((*(uint *)((longlong)pvVar41 + 0x6000004) <= uVar75) &&
                          (puVar66 = &DAT_18059b2e0,
                          uVar55 <= *(int *)((longlong)pvVar41 + 0x6000008) - 1U)) &&
                         (puVar66 = &DAT_18059b2e0,
                         uVar75 <= *(int *)((longlong)pvVar41 + 0x600000c) - 1U)) {
                        puVar66 = (undefined2 *)
                                  ((longlong)pvVar41 +
                                  ((ulonglong)(uVar75 - *(uint *)((longlong)pvVar41 + 0x6000004)) *
                                   0x800 + (ulonglong)(uVar55 - uVar71)) * 0x18);
                      }
                    }
                    if (((*(char *)((longlong)puVar66 + 0x15) == ' ') &&
                        (*(char *)(puVar66 + 0xb) == *(char *)(puVar64 + 0xb))) &&
                       ((*(byte *)(puVar66 + 10) & 8) != 0)) goto LAB_1804ac2f9;
                  }
                  bVar77 = 0;
                }
LAB_1804ac2f9:
                if (bVar33 < bVar32) {
                  local_188[0] = bVar31;
                  puVar66 = &DAT_18059b2e0;
                  if (uVar71 <= uVar55) {
                    puVar66 = &DAT_18059b2e0;
                    if (((*(uint *)((longlong)pvVar41 + 0x6000004) <= uVar67 + 1) &&
                        (puVar66 = &DAT_18059b2e0,
                        uVar55 <= *(int *)((longlong)pvVar41 + 0x6000008) - 1U)) &&
                       (puVar66 = &DAT_18059b2e0,
                       uVar67 < *(int *)((longlong)pvVar41 + 0x600000c) - 1U)) {
                      puVar66 = (undefined2 *)
                                ((longlong)pvVar41 +
                                ((ulonglong)
                                 ((uVar67 + 1) - *(uint *)((longlong)pvVar41 + 0x6000004)) * 0x800 +
                                (ulonglong)(uVar55 - uVar71)) * 0x18);
                    }
                  }
                  if ((*(char *)((longlong)puVar66 + 0x15) == ' ') &&
                     (*(char *)(puVar66 + 0xb) == *(char *)(puVar64 + 0xb))) {
                    bVar77 = bVar77 & (*(byte *)(puVar66 + 10) & 8) >> 3;
                  }
                  else {
                    bVar77 = 0;
                  }
                }
                if (bVar31 < bVar33) {
                  if (0xf < (uint)local_f8) {
                    puVar66 = &DAT_18059b2e0;
                    if (uVar71 <= local_1f4) {
                      puVar66 = &DAT_18059b2e0;
                      if (*(uint *)((longlong)pvVar41 + 0x6000004) <= uVar67) {
                        local_188[0] = bVar32;
                        puVar66 = &DAT_18059b2e0;
                        if ((local_1f4 <= *(int *)((longlong)pvVar41 + 0x6000008) - 1U) &&
                           (puVar66 = &DAT_18059b2e0,
                           uVar67 <= *(int *)((longlong)pvVar41 + 0x600000c) - 1U)) {
                          puVar66 = (undefined2 *)
                                    ((longlong)pvVar41 +
                                    ((ulonglong)(uVar67 - *(uint *)((longlong)pvVar41 + 0x6000004))
                                     * 0x800 + (ulonglong)(local_1f4 - uVar71)) * 0x18);
                        }
                      }
                    }
                    if (((*(char *)((longlong)puVar66 + 0x15) == ' ') &&
                        (*(char *)(puVar66 + 0xb) == *(char *)(puVar64 + 0xb))) &&
                       ((*(byte *)(puVar66 + 10) & 0x10) != 0)) goto LAB_1804ac523;
                  }
                  bVar82 = 0;
                }
LAB_1804ac523:
                if (bVar33 < bVar31) {
                  puVar66 = &DAT_18059b2e0;
                  if (uVar71 <= local_294) {
                    puVar66 = &DAT_18059b2e0;
                    if (((*(uint *)((longlong)pvVar41 + 0x6000004) <= uVar67) &&
                        (puVar66 = &DAT_18059b2e0,
                        uVar55 < *(int *)((longlong)pvVar41 + 0x6000008) - 1U)) &&
                       (puVar66 = &DAT_18059b2e0,
                       uVar67 <= *(int *)((longlong)pvVar41 + 0x600000c) - 1U)) {
                      puVar66 = (undefined2 *)
                                ((longlong)pvVar41 +
                                ((ulonglong)(uVar67 - *(uint *)((longlong)pvVar41 + 0x6000004)) *
                                 0x800 + (ulonglong)(local_294 - uVar71)) * 0x18);
                    }
                  }
                  if ((*(char *)((longlong)puVar66 + 0x15) == ' ') &&
                     (*(char *)(puVar66 + 0xb) == *(char *)(puVar64 + 0xb))) {
                    bVar82 = bVar82 & (*(byte *)(puVar66 + 10) & 0x10) >> 4;
                  }
                  else {
                    bVar82 = 0;
                  }
                }
              }
              fVar98 = DAT_180520ec8;
              fVar97 = DAT_180512f94;
              fVar99 = DAT_1804fe670;
              uVar75 = local_100._0_4_;
              if ((bVar77 == 0) && (bVar82 == 0)) {
                if ((4 < param_5) ||
                   ((((bVar34 != 0 || ((*(byte *)((longlong)puVar64 + 0xd) & 0xfe) == 2)) ||
                     (*(char *)((longlong)puVar64 + 0x17) != '\0')) ||
                    ((*(char *)((longlong)puVar64 + 0xf) != '\0' || (*(char *)(puVar64 + 7) != '\0')
                     ))))) goto LAB_1804acb50;
                uVar65 = 0x10 / bVar74;
                bVar34 = (byte)uVar65;
                uVar55 = (uint)bVar34;
                uVar71 = (uint)(bVar34 >> 1);
                if (3 < bVar34 >> 1) {
                  uVar71 = 4;
                }
                bVar74 = (byte)uVar71;
                bVar33 = bVar74 * '\x02';
                bVar77 = (byte)(uVar65 / bVar33);
                uVar49 = (uint)(bVar34 >> 2);
                uVar78 = (uint)bVar32;
                fVar98 = DAT_180532550;
                fVar97 = DAT_180520d5c;
                fVar99 = DAT_180512fa4;
                if ((bVar77 != bVar31) || (uVar49 != uVar78)) {
                  bVar34 = (byte)(uVar71 >> 1);
                  bVar32 = (byte)((ushort)((bVar34 | 1) * uVar65) / (ushort)bVar33);
                  local_188[0] = bVar32;
                  if ((bVar32 != bVar31) ||
                     ((uVar49 != uVar78 ||
                      (uVar71 = ((uint)*(byte *)(puVar64 + 0xb) * 0x19919 + uVar67) * 0x27d4eb2f +
                                local_390, uVar71 = (uVar71 >> 0xd ^ uVar71) * 0x4bf19f61,
                      0x4a < (uVar71 >> 0x10 ^ uVar71) % 100)))) {
                    bVar82 = (byte)(((bVar74 | 1) * uVar65 & 0xff) / (ushort)bVar33);
                    if ((bVar82 == bVar31) && (uVar49 == uVar78)) {
                      uVar71 = ((uint)*(byte *)(puVar64 + 0xb) * 0x19919 + uVar67) * 0x27d4eb2f +
                               local_38c;
                      local_1c8[0] = bVar82;
                      uVar71 = (uVar71 >> 0xd ^ uVar71) * 0x4bf19f61;
                      if ((uVar71 >> 0x10 ^ uVar71) % 100 < 0x4b) goto LAB_1804aca4a;
                    }
                    bVar34 = (byte)(((byte)(bVar34 + bVar74 | 1) * uVar65 & 0xff) / (ushort)bVar33);
                    if (((((((bVar34 != bVar31) || (uVar49 != uVar78)) ||
                           (uVar71 = ((uint)*(byte *)(puVar64 + 0xb) * 0x19919 + uVar67) *
                                     0x27d4eb2f + local_388,
                           uVar71 = (uVar71 >> 0xd ^ uVar71) * 0x4bf19f61,
                           0x4a < (uVar71 >> 0x10 ^ uVar71) % 100)) &&
                          (((bVar77 != bVar31 || (uVar55 * 3 >> 2 != uVar78)) ||
                           (uVar71 = ((uint)*(byte *)(puVar64 + 0xb) * 0x19919 + uVar67) *
                                     0x27d4eb2f + local_384,
                           uVar71 = (uVar71 >> 0xd ^ uVar71) * 0x4bf19f61,
                           0x4a < (uVar71 >> 0x10 ^ uVar71) % 100)))) &&
                         (((bVar32 != bVar31 || (uVar55 * 3 >> 2 != uVar78)) ||
                          (uVar71 = ((uint)*(byte *)(puVar64 + 0xb) * 0x19919 + uVar67) * 0x27d4eb2f
                                    + local_380, uVar71 = (uVar71 >> 0xd ^ uVar71) * 0x4bf19f61,
                          0x4a < (uVar71 >> 0x10 ^ uVar71) % 100)))) &&
                        (((bVar82 != bVar31 || (uVar55 * 3 >> 2 != uVar78)) ||
                         (uVar71 = ((uint)*(byte *)(puVar64 + 0xb) * 0x19919 + uVar67) * 0x27d4eb2f
                                   + local_37c, uVar71 = (uVar71 >> 0xd ^ uVar71) * 0x4bf19f61,
                         0x4a < (uVar71 >> 0x10 ^ uVar71) % 100)))) &&
                       (((bVar34 != bVar31 || (uVar55 * 3 >> 2 != uVar78)) ||
                        (uVar71 = ((uint)*(byte *)(puVar64 + 0xb) * 0x19919 + uVar67) * 0x27d4eb2f +
                                  (int)local_470, uVar71 = (uVar71 >> 0xd ^ uVar71) * 0x4bf19f61,
                        0x4a < (uVar71 >> 0x10 ^ uVar71) % 100)))) goto LAB_1804acb50;
                  }
                }
              }
LAB_1804aca4a:
              if (((char)local_110 == '\0') &&
                 (uVar71 = ((int)local_190 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4)
                           ) + 3, uVar71 < 0x50)) {
                fVar100 = auVar241._0_4_;
                auVar163 = ZEXT416((uint)(fVar100 + (float)local_208._0_4_ * fVar97));
                auVar134 = ZEXT416(DAT_1804fef74);
                auVar190 = vminss_avx(auVar134,auVar163);
                auVar168 = auVar232._0_16_;
                auVar163 = vcmpss_avx(auVar163,auVar168,1);
                auVar163 = vandnps_avx(auVar163,auVar190);
                auVar190 = ZEXT416((uint)(fVar100 + (float)local_208._0_4_ * fVar98));
                auVar162 = vminss_avx(auVar134,auVar190);
                auVar190 = vcmpss_avx(auVar190,auVar168,1);
                auVar190 = vandnps_avx(auVar190,auVar162);
                auVar162 = ZEXT416((uint)(fVar100 + (float)local_208._0_4_ * fVar99));
                auVar134 = vminss_avx(auVar134,auVar162);
                auVar235 = auVar134._4_12_;
                auVar162 = vcmpss_avx(auVar162,auVar168,1);
                auVar162 = vandnps_avx(auVar162,auVar134);
                lVar53 = ((ulonglong)(uVar71 * 0x559) + (longlong)local_158) * 3;
                *(char *)((longlong)local_198 + lVar53) = (char)(int)auVar163._0_4_;
                *(char *)((longlong)local_198 + lVar53 + 1) = (char)(int)auVar190._0_4_;
                *(char *)((longlong)local_198 + lVar53 + 2) = (char)(int)auVar162._0_4_;
              }
            }
          }
        }
LAB_1804acb50:
        iVar35 = FUN_1804cd4f0(local_128._0_8_,local_f8,uVar75,param_5,bVar93);
        uVar71 = SUB84(local_100,0);
        if (0 < iVar35) {
          uVar75 = ((uint)((ulonglong)local_100 >> 10) & 0x3fffff) * 0x27d4eb2f + local_2c0;
          uVar75 = (uVar75 >> 0xd ^ uVar75) * 0x4bf19f61;
          uVar55 = uVar75 >> 0x10 ^ (byte)*(ushort *)(local_128._0_8_ + 0x16) ^ uVar75;
          uVar75 = (uVar55 + 0x2c4 >> 0x10 ^ uVar55 + 0x2c4 ^ 0x3d) * 9;
          uVar75 = (uVar75 >> 4 ^ uVar75) * 0x27d4eb2d;
          iVar36 = (uVar75 >> 0xf ^ uVar75) % 0x46 + 0x5a;
          auVar124._4_4_ = uVar55;
          auVar124._0_4_ = uVar55;
          auVar124._8_4_ = uVar55;
          auVar124._12_4_ = uVar55;
          auVar163 = vpaddd_avx(auVar124,_DAT_180532560);
          auVar160._4_4_ = DAT_1805019e0;
          auVar160._0_4_ = DAT_1805019e0;
          auVar160._8_4_ = DAT_1805019e0;
          auVar160._12_4_ = DAT_1805019e0;
          auVar190 = vpsrld_avx(auVar163,0x10);
          auVar163 = vpunpckldq_avx(ZEXT416(uVar55 + 0xdf >> 0x10 ^ uVar55 + 0xdf ^ 0x3d),
                                    auVar163 ^ auVar160 ^ auVar190);
          auVar163 = vpshufd_avx(auVar163,0x34);
          auVar190 = vpslld_avx(auVar163,3);
          auVar163 = vpaddd_avx(auVar163,auVar190);
          auVar190 = vpsrld_avx(auVar163,4);
          auVar161._4_4_ = DAT_1805019e4;
          auVar161._0_4_ = DAT_1805019e4;
          auVar161._8_4_ = DAT_1805019e4;
          auVar161._12_4_ = DAT_1805019e4;
          auVar163 = vpmulld_avx(auVar190 ^ auVar163,auVar161);
          auVar162 = vpsrld_avx(auVar163,0xf);
          auVar162 = auVar162 ^ auVar163;
          auVar163 = vpshufd_avx(auVar162,0xf5);
          auVar191._4_4_ = DAT_1805019e8;
          auVar191._0_4_ = DAT_1805019e8;
          auVar191._8_4_ = DAT_1805019e8;
          auVar191._12_4_ = DAT_1805019e8;
          auVar163 = vpmuludq_avx(auVar163,auVar191);
          auVar190 = vpmuludq_avx(auVar162,auVar191);
          auVar190 = vpshufd_avx(auVar190,0xf5);
          auVar163 = vpblendd_avx2(auVar190,auVar163,10);
          auVar192._4_4_ = DAT_180501c40;
          auVar192._0_4_ = DAT_180501c40;
          auVar192._8_4_ = DAT_180501c40;
          auVar192._12_4_ = DAT_180501c40;
          auVar163 = vpsrld_avx(auVar163,3);
          auVar163 = vpmulld_avx(auVar163,auVar192);
          auVar163 = vpsubd_avx(auVar162,auVar163);
          auVar164._4_4_ = iVar36;
          auVar164._0_4_ = iVar36;
          auVar164._8_4_ = iVar36;
          auVar164._12_4_ = iVar36;
          auVar163 = vpaddd_avx(auVar164,auVar163);
          auVar163 = vcvtdq2ps_avx(auVar163);
          auVar125._0_4_ = auVar163._0_4_ * DAT_1804fb6e8 * local_468 + local_458;
          auVar125._4_4_ = auVar163._4_4_ * DAT_1804fb6e8 * fStack_464 + fStack_454;
          auVar125._8_4_ = auVar163._8_4_ * DAT_1804fb6e8 * fStack_460 + fStack_450;
          auVar125._12_4_ = auVar163._12_4_ * DAT_1804fb6e8 * fStack_45c + fStack_44c;
          auVar163 = vshufpd_avx(auVar125,auVar125,1);
          auVar235 = (undefined1  [12])0x0;
          auVar134 = ZEXT416(DAT_1804fef74);
          auVar190 = vminss_avx(auVar134,auVar163);
          auVar163 = vcmpps_avx(auVar125,_DAT_18052fb90,1);
          uVar75 = vmovmskps_avx(auVar163);
          auVar163 = vshufps_avx(auVar125,auVar125,0xff);
          auVar163 = vcmpss_avx(auVar134,auVar163,1);
          auVar221._4_4_ = DAT_1804fef74;
          auVar221._0_4_ = DAT_1804fef74;
          auVar221._8_4_ = DAT_1804fef74;
          auVar221._12_4_ = DAT_1804fef74;
          auVar163 = vblendvps_avx(auVar125,auVar221,auVar163);
          auVar162 = vmovshdup_avx(auVar125);
          uVar29 = (undefined1)(int)auVar190._0_4_;
          if ((uVar75 & 4) != 0) {
            uVar29 = 0;
          }
          auVar190 = vminss_avx(auVar134,auVar162);
          uVar48 = (char)(int)auVar190._0_4_;
          if ((uVar75 & 2) != 0) {
            uVar48 = 0;
          }
          uVar54 = (undefined1)(int)auVar163._0_4_;
          if ((uVar75 & 1) != 0) {
            uVar54 = 0;
          }
          iVar36 = 1;
          do {
            iVar38 = (int)local_288 + iVar36;
            if ((int)(uint)local_1e0 < iVar38) break;
            if (((char)local_110 == '\0') &&
               (uVar75 = iVar38 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
               uVar75 < 0x50)) {
              lVar53 = ((ulonglong)(uVar75 * 0x559) + (longlong)local_158) * 3;
              *(undefined1 *)((longlong)local_198 + lVar53) = uVar29;
              *(undefined1 *)((longlong)local_198 + lVar53 + 1) = uVar48;
              *(undefined1 *)((longlong)local_198 + lVar53 + 2) = uVar54;
            }
            iVar36 = iVar36 + 1;
            iVar35 = iVar35 + -1;
          } while (iVar35 != 0);
        }
        if (bVar93 != false) {
          uVar75 = (uint)local_130;
          if ((char)*(ushort *)(local_128._0_8_ + 0xe) == '\n') {
            uVar55 = *(uint *)((longlong)pvVar41 + 0x6000000);
            puVar64 = &DAT_18059b2e0;
            if (uVar55 <= local_1f4) {
              puVar64 = &DAT_18059b2e0;
              if (((*(uint *)((longlong)pvVar41 + 0x6000004) <= uVar75) &&
                  (puVar64 = &DAT_18059b2e0,
                  local_1f4 <= *(int *)((longlong)pvVar41 + 0x6000008) - 1U)) &&
                 (puVar64 = &DAT_18059b2e0, uVar75 <= *(int *)((longlong)pvVar41 + 0x600000c) - 1U))
              {
                puVar64 = (undefined2 *)
                          ((longlong)pvVar41 +
                          ((ulonglong)(uVar75 - *(uint *)((longlong)pvVar41 + 0x6000004)) * 0x800 +
                          (ulonglong)(local_1f4 - uVar55)) * 0x18);
              }
            }
            bVar93 = true;
            if (*(char *)(puVar64 + 7) != '\n') {
              puVar64 = &DAT_18059b2e0;
              if (uVar55 <= local_294) {
                puVar64 = &DAT_18059b2e0;
                if (((*(uint *)((longlong)pvVar41 + 0x6000004) <= uVar75) &&
                    (puVar64 = &DAT_18059b2e0,
                    (uint)local_1a8 < *(int *)((longlong)pvVar41 + 0x6000008) - 1U)) &&
                   (puVar64 = &DAT_18059b2e0, uVar75 <= *(int *)((longlong)pvVar41 + 0x600000c) - 1U
                   )) {
                  puVar64 = (undefined2 *)
                            ((longlong)pvVar41 +
                            ((ulonglong)(uVar75 - *(uint *)((longlong)pvVar41 + 0x6000004)) * 0x800
                            + (ulonglong)(local_294 - uVar55)) * 0x18);
                }
              }
              bVar93 = *(char *)(puVar64 + 7) == '\n';
            }
            uVar67 = ((uint)((ulonglong)local_100 >> 10) & 0x3fffff) * 0x27d4eb2f + local_2c0;
            uVar67 = (uVar67 >> 0xd ^ uVar67) * 0x4bf19f61;
            uVar49 = (uint)*(byte *)(local_128._0_8_ + 0xb) + (uVar67 >> 0x10 ^ uVar67) % 100000;
            uVar67 = (uVar49 >> 0x10 ^ uVar49 ^ 0x3d) * 9;
            uVar67 = (uVar67 >> 4 ^ uVar67) * 0x27d4eb2d;
            uVar78 = (uVar67 >> 0xf ^ uVar67) & 1;
            iVar35 = uVar49 - uVar78;
            uVar67 = (iVar35 + 0x14U >> 0x10 ^ iVar35 + 0x14U ^ 0x3d) * 9;
            uVar49 = (uVar67 >> 4 ^ uVar67) * 0x27d4eb2d;
            uVar67 = (uint)local_f8;
            if (bVar93) {
              uVar67 = uVar71;
            }
            iVar38 = (uVar67 & 0xf) - 8;
            iVar36 = -iVar38;
            if (0 < iVar38) {
              iVar36 = iVar38;
            }
            if (iVar36 <= (int)(((uVar49 >> 0xf ^ uVar49) % 6 + 10 >> 1) + local_3a0)) {
              uVar67 = (uint)*(byte *)(local_128._0_8_ + 9) + (uint)*(ushort *)(local_128._0_8_ + 2)
              ;
              uVar49 = (uint)(byte)*(ushort *)(local_128._0_8_ + 8) +
                       (uint)*(ushort *)local_128._0_8_;
              if (uVar67 < uVar49) {
                uVar67 = uVar49;
              }
              if (*(char *)(local_128._0_8_ + 0xf) == '\0') {
                uVar67 = uVar49;
              }
              if (bVar93) {
                if ((local_1f4 < uVar55) ||
                   (uVar51 = (ulonglong)(uVar75 - *(uint *)((longlong)pvVar41 + 0x6000004)),
                   uVar75 < *(uint *)((longlong)pvVar41 + 0x6000004))) {
                  puVar84 = &DAT_18059b2e0;
                  if (DAT_18059b2ee == '\n') goto LAB_1804adbb0;
                }
                else {
                  puVar64 = &DAT_18059b2e0;
                  if ((local_1f4 <= *(int *)((longlong)pvVar41 + 0x6000008) - 1U) &&
                     (puVar64 = &DAT_18059b2e0,
                     uVar75 <= *(int *)((longlong)pvVar41 + 0x600000c) - 1U)) {
                    puVar64 = (undefined2 *)
                              ((longlong)pvVar41 +
                              (uVar51 * 0x800 + (ulonglong)(local_1f4 - uVar55)) * 0x18);
                  }
                  if (*(char *)(puVar64 + 7) == '\n') {
                    puVar84 = &DAT_18059b2e0;
                    if ((local_1f4 <= *(int *)((longlong)pvVar41 + 0x6000008) - 1U) &&
                       (puVar84 = &DAT_18059b2e0,
                       uVar75 <= *(int *)((longlong)pvVar41 + 0x600000c) - 1U)) {
                      puVar84 = (ushort *)
                                ((longlong)pvVar41 +
                                (uVar51 * 0x800 + (ulonglong)(local_1f4 - uVar55)) * 0x18);
                    }
LAB_1804adbb0:
                    uVar49 = (uint)*(byte *)((longlong)puVar84 + 9) + (uint)puVar84[1];
                    uVar37 = (uint)(byte)puVar84[4] + (uint)*puVar84;
                    if (uVar49 < uVar37) {
                      uVar49 = uVar37;
                    }
                    if (*(char *)((longlong)puVar84 + 0xf) == '\0') {
                      uVar49 = uVar37;
                    }
                    if (uVar67 <= uVar49) {
                      uVar67 = uVar49;
                    }
                  }
                }
                uVar51 = (ulonglong)(local_294 - uVar55);
                if ((local_294 < uVar55) ||
                   (uVar68 = (ulonglong)(uVar75 - *(uint *)((longlong)pvVar41 + 0x6000004)),
                   uVar75 < *(uint *)((longlong)pvVar41 + 0x6000004))) {
                  puVar84 = &DAT_18059b2e0;
                  if (DAT_18059b2ee != '\n') goto LAB_1804aec91;
                }
                else {
                  puVar64 = &DAT_18059b2e0;
                  if (((uint)local_1a8 < *(int *)((longlong)pvVar41 + 0x6000008) - 1U) &&
                     (puVar64 = &DAT_18059b2e0,
                     uVar75 <= *(int *)((longlong)pvVar41 + 0x600000c) - 1U)) {
                    puVar64 = (undefined2 *)((longlong)pvVar41 + (uVar68 * 0x800 + uVar51) * 0x18);
                  }
                  if (*(char *)(puVar64 + 7) != '\n') goto LAB_1804aec91;
                  if ((*(int *)((longlong)pvVar41 + 0x6000008) - 1U <= (uint)local_1a8) ||
                     (*(int *)((longlong)pvVar41 + 0x600000c) - 1U < uVar75)) goto LAB_1804aec5b;
LAB_1804af0a1:
                  puVar84 = (ushort *)((longlong)pvVar41 + (uVar68 * 0x800 + uVar51) * 0x18);
                }
LAB_1804aec62:
                uVar55 = (uint)*(byte *)((longlong)puVar84 + 9) + (uint)puVar84[1];
                uVar49 = (uint)(byte)puVar84[4] + (uint)*puVar84;
                if (uVar55 < uVar49) {
                  uVar55 = uVar49;
                }
                if (*(char *)((longlong)puVar84 + 0xf) == '\0') {
                  uVar55 = uVar49;
                }
                if (uVar67 <= uVar55) {
                  uVar67 = uVar55;
                }
              }
              else {
                uVar51 = (ulonglong)((uint)local_1a8 - uVar55);
                if ((uint)local_1a8 < uVar55) {
                  puVar84 = &DAT_18059b2e0;
                  if (DAT_18059b2ee == '\n') goto LAB_1804aeb67;
                  puVar64 = &DAT_18059b2e0;
                }
                else {
                  uVar49 = uVar75 - 1;
                  uVar68 = (ulonglong)(uVar49 - *(uint *)((longlong)pvVar41 + 0x6000004));
                  if (uVar49 < *(uint *)((longlong)pvVar41 + 0x6000004)) {
                    puVar84 = &DAT_18059b2e0;
                    if (DAT_18059b2ee == '\n') goto LAB_1804aeb67;
LAB_1804aebc0:
                    uVar49 = (uVar75 + 1) - *(uint *)((longlong)pvVar41 + 0x6000004);
                    if (*(uint *)((longlong)pvVar41 + 0x6000004) <= uVar75 + 1) goto LAB_1804aebd7;
                  }
                  else {
                    puVar64 = &DAT_18059b2e0;
                    if (((uint)local_1a8 <= *(int *)((longlong)pvVar41 + 0x6000008) - 1U) &&
                       (puVar64 = &DAT_18059b2e0,
                       uVar49 <= *(int *)((longlong)pvVar41 + 0x600000c) - 1U)) {
                      puVar64 = (undefined2 *)((longlong)pvVar41 + (uVar68 * 0x800 + uVar51) * 0x18)
                      ;
                    }
                    if (*(char *)(puVar64 + 7) != '\n') goto LAB_1804aebc0;
                    puVar84 = &DAT_18059b2e0;
                    if (((uint)local_1a8 <= *(int *)((longlong)pvVar41 + 0x6000008) - 1U) &&
                       (puVar84 = &DAT_18059b2e0,
                       uVar49 <= *(int *)((longlong)pvVar41 + 0x600000c) - 1U)) {
                      puVar84 = (ushort *)((longlong)pvVar41 + (uVar68 * 0x800 + uVar51) * 0x18);
                    }
LAB_1804aeb67:
                    uVar49 = (uint)*(byte *)((longlong)puVar84 + 9) + (uint)puVar84[1];
                    uVar37 = (uint)(byte)puVar84[4] + (uint)*puVar84;
                    if (uVar49 < uVar37) {
                      uVar49 = uVar37;
                    }
                    if (*(char *)((longlong)puVar84 + 0xf) == '\0') {
                      uVar49 = uVar37;
                    }
                    if (uVar67 <= uVar49) {
                      uVar67 = uVar49;
                    }
                    puVar64 = &DAT_18059b2e0;
                    if ((uint)local_1a8 < uVar55) goto LAB_1804aec13;
                    uVar49 = (uVar75 + 1) - *(uint *)((longlong)pvVar41 + 0x6000004);
                    if (*(uint *)((longlong)pvVar41 + 0x6000004) <= uVar75 + 1) {
LAB_1804aebd7:
                      if (((uint)local_1a8 <= *(int *)((longlong)pvVar41 + 0x6000008) - 1U) &&
                         (uVar75 < *(int *)((longlong)pvVar41 + 0x600000c) - 1U)) {
                        puVar64 = (undefined2 *)
                                  ((longlong)pvVar41 + ((ulonglong)uVar49 * 0x800 + uVar51) * 0x18);
                        goto LAB_1804aec13;
                      }
                    }
                  }
                  puVar64 = &DAT_18059b2e0;
                }
LAB_1804aec13:
                uVar49 = uVar75 + 1;
                if (*(char *)(puVar64 + 7) == '\n') {
                  uVar51 = (ulonglong)((uint)local_1a8 - uVar55);
                  if ((((uVar55 <= (uint)local_1a8) &&
                       (uVar68 = (ulonglong)(uVar49 - *(uint *)((longlong)pvVar41 + 0x6000004)),
                       *(uint *)((longlong)pvVar41 + 0x6000004) <= uVar49)) &&
                      ((uint)local_1a8 <= *(int *)((longlong)pvVar41 + 0x6000008) - 1U)) &&
                     (uVar49 <= *(int *)((longlong)pvVar41 + 0x600000c) - 1U)) goto LAB_1804af0a1;
LAB_1804aec5b:
                  puVar84 = &DAT_18059b2e0;
                  goto LAB_1804aec62;
                }
              }
LAB_1804aec91:
              iVar36 = (int)(uVar67 - (uint)local_140) / (int)param_5 + 2;
              if (((int)(uint)local_190 <= iVar36) && (iVar36 <= (int)(uint)local_1e0)) {
                auVar167._4_4_ = iVar35;
                auVar167._0_4_ = iVar35;
                auVar167._8_4_ = iVar35;
                auVar167._12_4_ = iVar35;
                auVar163 = vpaddd_avx(auVar167,_DAT_180532570);
                auVar190 = vpsrld_avx(auVar163,0x10);
                auVar195._4_4_ = DAT_1805019e0;
                auVar195._0_4_ = DAT_1805019e0;
                auVar195._8_4_ = DAT_1805019e0;
                auVar195._12_4_ = DAT_1805019e0;
                auVar190 = auVar163 ^ auVar195 ^ auVar190;
                auVar163 = vpslld_avx(auVar190,3);
                auVar163 = vpaddd_avx(auVar190,auVar163);
                auVar134 = vpsrld_avx(auVar163,4);
                uVar55 = (iVar35 + 0xeU >> 0x10 ^ iVar35 + 0xeU ^ 0x3d) * 9;
                auVar190 = vpinsrd_avx(auVar163,uVar55,2);
                auVar163 = vpaddd_avx(auVar167,_DAT_180532580);
                auVar162 = vpsrld_avx(auVar163,0x10);
                auVar162 = auVar163 ^ auVar195 ^ auVar162;
                auVar163 = vpslld_avx(auVar162,3);
                auVar163 = vpaddd_avx(auVar162,auVar163);
                uVar67 = (iVar35 + 0x11U >> 0x10 ^ iVar35 + 0x11U ^ 0x3d) * 9;
                auVar162 = vpinsrd_avx(auVar163,uVar67,2);
                auVar168 = vpsrld_avx(auVar163,4);
                auVar163 = vpinsrd_avx(auVar134,uVar55 >> 4,2);
                auVar213._4_4_ = DAT_1805019e4;
                auVar213._0_4_ = DAT_1805019e4;
                auVar213._8_4_ = DAT_1805019e4;
                auVar213._12_4_ = DAT_1805019e4;
                auVar163 = vpshufd_avx(auVar163 ^ auVar190,0x24);
                auVar163 = vpmulld_avx(auVar163,auVar213);
                auVar134 = vpsrld_avx(auVar163,0xf);
                auVar134 = auVar134 ^ auVar163;
                auVar163 = vpshufd_avx(auVar134,0xf5);
                auVar225._4_4_ = DAT_180501b10;
                auVar225._0_4_ = DAT_180501b10;
                auVar225._8_4_ = DAT_180501b10;
                auVar225._12_4_ = DAT_180501b10;
                auVar163 = vpmuludq_avx(auVar163,auVar225);
                auVar190 = vpmuludq_avx(auVar134,auVar225);
                auVar190 = vpshufd_avx(auVar190,0xf5);
                auVar163 = vpblendd_avx2(auVar190,auVar163,10);
                auVar163 = vpsrld_avx(auVar163,5);
                auVar227._4_4_ = DAT_180501f30;
                auVar227._0_4_ = DAT_180501f30;
                auVar227._8_4_ = DAT_180501f30;
                auVar227._12_4_ = DAT_180501f30;
                auVar163 = vpmulld_avx(auVar163,auVar227);
                auVar163 = vpsubd_avx(auVar134,auVar163);
                auVar163 = vpaddd_avx(auVar163,_DAT_180532590);
                auVar190 = vpinsrd_avx(auVar168,uVar67 >> 4,2);
                auVar190 = vpshufd_avx(auVar190 ^ auVar162,0x24);
                auVar190 = vpmulld_avx(auVar190,auVar213);
                auVar134 = vpsrld_avx(auVar190,0xf);
                auVar134 = auVar134 ^ auVar190;
                auVar190 = vpshufd_avx(auVar134,0xf5);
                auVar190 = vpmuludq_avx(auVar190,auVar225);
                auVar162 = vpmuludq_avx(auVar134,auVar225);
                auVar162 = vpshufd_avx(auVar162,0xf5);
                auVar190 = vpblendd_avx2(auVar162,auVar190,10);
                auVar190 = vpsrld_avx(auVar190,5);
                auVar190 = vpmulld_avx(auVar190,auVar227);
                auVar232 = ZEXT1664((undefined1  [16])0x0);
                auVar190 = vpsubd_avx(auVar134,auVar190);
                auVar196._4_4_ = DAT_180501f60;
                auVar196._0_4_ = DAT_180501f60;
                auVar196._8_4_ = DAT_180501f60;
                auVar196._12_4_ = DAT_180501f60;
                auVar190 = vpaddd_avx(auVar190,auVar196);
                bVar93 = uVar78 == 0;
                auVar197[1] = bVar93;
                auVar197[0] = bVar93;
                auVar197[2] = bVar93;
                auVar197[3] = bVar93;
                auVar197[4] = bVar93;
                auVar197[5] = bVar93;
                auVar197[6] = bVar93;
                auVar197[7] = bVar93;
                auVar197[8] = bVar93;
                auVar197[9] = bVar93;
                auVar197[10] = bVar93;
                auVar197[0xb] = bVar93;
                auVar197[0xc] = bVar93;
                auVar197[0xd] = bVar93;
                auVar197[0xe] = bVar93;
                auVar197[0xf] = bVar93;
                auVar162 = vpslld_avx(auVar197,0x1f);
                auVar163 = vblendvps_avx(auVar163,auVar190,auVar162);
                auVar163 = vcvtdq2ps_avx(auVar163);
                auVar135._0_4_ = auVar163._0_4_ * DAT_1804fb6e8 * local_468 + local_458;
                auVar135._4_4_ = auVar163._4_4_ * DAT_1804fb6e8 * fStack_464 + fStack_454;
                auVar135._8_4_ = auVar163._8_4_ * DAT_1804fb6e8 * fStack_460 + fStack_450;
                auVar135._12_4_ = auVar163._12_4_ * DAT_1804fb6e8 * fStack_45c + fStack_44c;
                auVar163 = vshufpd_avx(auVar135,auVar135,1);
                auVar235 = (undefined1  [12])0x0;
                auVar134 = ZEXT416(DAT_1804fef74);
                auVar190 = vminss_avx(auVar134,auVar163);
                auVar163 = vcmpps_avx(auVar135,_DAT_18052fb90,1);
                uVar55 = vmovmskps_avx(auVar163);
                auVar163 = vshufps_avx(auVar135,auVar135,0xff);
                auVar163 = vcmpss_avx(auVar134,auVar163,1);
                auVar223._4_4_ = DAT_1804fef74;
                auVar223._0_4_ = DAT_1804fef74;
                auVar223._8_4_ = DAT_1804fef74;
                auVar223._12_4_ = DAT_1804fef74;
                auVar163 = vblendvps_avx(auVar135,auVar223,auVar163);
                auVar162 = vmovshdup_avx(auVar135);
                uVar29 = (undefined1)(int)auVar190._0_4_;
                if ((uVar55 & 4) != 0) {
                  uVar29 = 0;
                }
                auVar190 = vminss_avx(auVar134,auVar162);
                uVar48 = (char)(int)auVar190._0_4_;
                if ((uVar55 & 2) != 0) {
                  uVar48 = 0;
                }
                uVar54 = (undefined1)(int)auVar163._0_4_;
                if ((uVar55 & 1) != 0) {
                  uVar54 = 0;
                }
                if (((char)local_110 == '\0') &&
                   (uVar55 = iVar36 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                   uVar55 < 0x50)) {
                  lVar53 = ((ulonglong)(uVar55 * 0x559) + (longlong)local_158) * 3;
                  *(undefined1 *)((longlong)local_198 + lVar53) = uVar29;
                  *(undefined1 *)((longlong)local_198 + lVar53 + 1) = uVar48;
                  *(undefined1 *)((longlong)local_198 + lVar53 + 2) = uVar54;
                }
              }
            }
          }
          bVar34 = *(byte *)(local_128._0_8_ + 0xf);
          if ((byte)(bVar34 - 0x1d) < 3) {
            local_1d8 = (ulonglong)(uVar71 & 0xf);
            dVar72 = (double)(ulonglong)(uVar71 & 0xfffffff0);
            uVar71 = 0;
            local_100 = dVar72;
            while ((int)uVar71 < (int)local_2e8) {
              uVar75 = uVar71 + (int)local_1d8;
              uVar51 = CONCAT44(0,uVar75 & 0xe | SUB84(dVar72,0));
              local_1c8._0_8_ = uVar51;
              dVar86 = (double)uVar51;
              dVar89 = dVar86 * DAT_180501b68 + DAT_180501b70;
              dVar233 = dVar89 * _DAT_1804ff130;
              dVar89 = dVar89 * _UNK_1804ff138;
              dVar86 = dVar86 * DAT_180501b78;
              uVar51 = 0;
              dVar242 = dVar86;
              local_160 = (double)(ulonglong)uVar71;
              while ((int)uVar51 < (int)local_2e8) {
                local_188._0_8_ = uVar51;
                uVar71 = (int)uVar51 + (int)local_368;
                if ((uVar71 < 0x10) && (uVar75 < 0x10)) {
                  if (*(char *)(local_128._0_8_ + 0xf) == '\x1f') {
                    uVar55 = uVar71 & 0xe | local_3d0;
                    dVar230 = (double)uVar55;
                    dVar72 = dVar230 * DAT_180501b78;
                    if (*(int *)(*(longlong *)
                                  ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                                + 0x3c) < DAT_18059c578) {
                      FUN_1804eec14(&DAT_18059c578);
                      auVar190 = auVar236._0_16_;
                      auVar163 = auVar241._0_16_;
                      if (DAT_18059c578 == -1) {
                        memcpy(&DAT_18059bb38,&DAT_180531110,0x120);
                        memcpy(&DAT_18059bc58,&DAT_180531230,0x400);
                        _DAT_18059c058 = _DAT_180531630;
                        uRam000000018059c060 = _UNK_180531638;
                        uRam000000018059c068 = _UNK_180531640;
                        uRam000000018059c070 = _UNK_180531648;
                        _DAT_18059c078 = _DAT_180531650;
                        uRam000000018059c080 = _UNK_180531658;
                        uRam000000018059c088 = _UNK_180531660;
                        uRam000000018059c090 = _UNK_180531668;
                        _DAT_18059c098 = _DAT_180531670;
                        uRam000000018059c0a0 = _UNK_180531678;
                        uRam000000018059c0a8 = _UNK_180531680;
                        uRam000000018059c0b0 = _UNK_180531688;
                        _DAT_18059c0b8 = _DAT_180531690;
                        uRam000000018059c0c0 = _UNK_180531698;
                        uRam000000018059c0c8 = _UNK_1805316a0;
                        uRam000000018059c0d0 = _UNK_1805316a8;
                        _DAT_18059c0d8 = _DAT_1805316b0;
                        uRam000000018059c0e0 = _UNK_1805316b8;
                        uRam000000018059c0e8 = _UNK_1805316c0;
                        uRam000000018059c0f0 = _UNK_1805316c8;
                        _DAT_18059c0f8 = _DAT_1805316d0;
                        uRam000000018059c100 = _UNK_1805316d8;
                        uRam000000018059c108 = _UNK_1805316e0;
                        uRam000000018059c110 = _UNK_1805316e8;
                        _DAT_18059c118 = _DAT_1805316f0;
                        uRam000000018059c120 = _UNK_1805316f8;
                        uRam000000018059c128 = _UNK_180531700;
                        uRam000000018059c130 = _UNK_180531708;
                        _DAT_18059c138 = _DAT_180531710;
                        uRam000000018059c140 = _UNK_180531718;
                        uRam000000018059c148 = _UNK_180531720;
                        uRam000000018059c150 = _UNK_180531728;
                        DAT_18059c558 = _DAT_1804ff020;
                        DAT_18059c560 = _UNK_1804ff028;
                        uRam000000018059c568 = _UNK_1804ff030;
                        uRam000000018059c570 = _UNK_1804ff038;
                        lVar53 = 0;
                        do {
                          bVar34 = (&DAT_18059c058)[(uint)lVar53 & 0xfe];
                          (&DAT_18059c158)[lVar53] = bVar34;
                          (&DAT_18059c358)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                          bVar34 = (&DAT_18059c058)[(uint)lVar53 + 1 & 0xff];
                          (&DAT_18059c159)[lVar53] = bVar34;
                          (&DAT_18059c359)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                          lVar53 = lVar53 + 2;
                        } while (lVar53 != 0x200);
                        auVar241 = ZEXT1664(auVar163);
                        auVar236 = ZEXT1664(auVar190);
                        _Init_thread_footer(&DAT_18059c578);
                      }
                    }
                    auVar165._0_8_ = (dVar233 + dVar72 * _DAT_1804ff140) * _DAT_1804ff150;
                    auVar165._8_8_ = (dVar89 + dVar72 * _UNK_1804ff148) * _UNK_1804ff158;
                    auVar163 = vshufpd_avx(auVar165,auVar165,1);
                    dVar72 = (auVar165._0_8_ + auVar163._0_8_) * DAT_18059c558;
                    auVar126._0_8_ = auVar165._0_8_ + dVar72;
                    auVar126._8_8_ = auVar165._8_8_ + dVar72;
                    auVar193._0_4_ = (int)auVar126._0_8_;
                    auVar193._4_4_ = (int)auVar126._8_8_;
                    auVar193._8_8_ = 0;
                    auVar163 = vcvtdq2pd_avx(auVar193);
                    auVar163 = vcmppd_avx(auVar126,auVar163,1);
                    auVar163 = vshufps_avx(auVar163,auVar163,0xe8);
                    auVar190 = vpaddd_avx(auVar163,auVar193);
                    dVar72 = DAT_18059c560 * (double)(int)(auVar190._0_4_ + auVar190._4_4_);
                    auVar163 = vcvtdq2pd_avx(auVar190);
                    auVar211._8_8_ = dVar72;
                    auVar211._0_8_ = dVar72;
                    auVar163 = vsubpd_avx(auVar163,auVar211);
                    auVar162 = vsubpd_avx(auVar165,auVar163);
                    auVar163 = vshufpd_avx(auVar162,auVar162,1);
                    dVar215 = auVar162._0_8_;
                    dVar229 = auVar163._0_8_;
                    dVar72 = 0.0;
                    if (dVar215 <= dVar229) {
                      dVar231 = DAT_1804fb580;
                      dVar216 = 0.0;
                    }
                    else {
                      dVar231 = 0.0;
                      dVar216 = DAT_1804fb580;
                    }
                    uVar67 = auVar190._0_4_ & 0xff;
                    uVar51 = (ulonglong)(auVar190._4_4_ & 0xff);
                    dVar224 = (DAT_1804fb5c8 - dVar215 * dVar215) - dVar229 * dVar229;
                    if (0.0 <= dVar224) {
                      dVar72 = dVar224 * dVar224 * dVar224 * dVar224 *
                               (dVar215 * *(double *)
                                           (&DAT_18059bb38 +
                                           (ulonglong)
                                           (byte)(&DAT_18059c358)
                                                 [(ulonglong)uVar67 +
                                                  (ulonglong)(byte)(&DAT_18059c158)[uVar51]] * 0x18)
                               + dVar229 * *(double *)
                                            (&DAT_18059bb40 +
                                            (ulonglong)
                                            (byte)(&DAT_18059c358)
                                                  [(ulonglong)uVar67 +
                                                   (ulonglong)(byte)(&DAT_18059c158)[uVar51]] * 0x18
                                            ));
                    }
                    dVar216 = DAT_18059c560 + (dVar215 - dVar216);
                    dVar231 = DAT_18059c560 + (dVar229 - dVar231);
                    dVar13 = (DAT_1804fb5c8 - dVar216 * dVar216) - dVar231 * dVar231;
                    dVar217 = 0.0;
                    dVar224 = 0.0;
                    if (0.0 <= dVar13) {
                      dVar224 = dVar13 * dVar13 * dVar13 * dVar13 *
                                (dVar216 * *(double *)
                                            (&DAT_18059bb38 +
                                            (ulonglong)
                                            (byte)(&DAT_18059c358)
                                                  [(ulonglong)(dVar229 < dVar215) +
                                                   (ulonglong)
                                                   ((byte)(&DAT_18059c158)
                                                          [(dVar215 <= dVar229) + uVar51] + uVar67)]
                                            * 0x18) +
                                dVar231 * *(double *)
                                           (&DAT_18059bb40 +
                                           (ulonglong)
                                           (byte)(&DAT_18059c358)
                                                 [(ulonglong)(dVar229 < dVar215) +
                                                  (ulonglong)
                                                  ((byte)(&DAT_18059c158)
                                                         [(dVar215 <= dVar229) + uVar51] + uVar67)]
                                           * 0x18));
                    }
                    dVar215 = DAT_18059c560 + DAT_18059c560 + dVar215 + DAT_1804fb630;
                    dVar229 = DAT_18059c560 + DAT_18059c560 + dVar229 + DAT_1804fb630;
                    dVar216 = (DAT_1804fb5c8 - dVar215 * dVar215) - dVar229 * dVar229;
                    if (0.0 <= dVar216) {
                      dVar217 = dVar216 * dVar216 * dVar216 * dVar216 *
                                (dVar215 * *(double *)
                                            (&DAT_18059bb38 +
                                            (ulonglong)
                                            (byte)(&DAT_18059c359)
                                                  [(ulonglong)(byte)(&DAT_18059c159)[uVar51] +
                                                   (ulonglong)uVar67] * 0x18) +
                                dVar229 * *(double *)
                                           (&DAT_18059bb40 +
                                           (ulonglong)
                                           (byte)(&DAT_18059c359)
                                                 [(ulonglong)(byte)(&DAT_18059c159)[uVar51] +
                                                  (ulonglong)uVar67] * 0x18));
                    }
                    dVar72 = (dVar72 + dVar224 + dVar217) * DAT_1804ff160;
                    if (*(int *)(*(longlong *)
                                  ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                                + 0x3c) < DAT_18059c578) {
                      FUN_1804eec14(&DAT_18059c578);
                      auVar190 = auVar236._0_16_;
                      auVar163 = auVar241._0_16_;
                      if (DAT_18059c578 == -1) {
                        memcpy(&DAT_18059bb38,&DAT_180531110,0x120);
                        memcpy(&DAT_18059bc58,&DAT_180531230,0x400);
                        _DAT_18059c058 = _DAT_180531630;
                        uRam000000018059c060 = _UNK_180531638;
                        uRam000000018059c068 = _UNK_180531640;
                        uRam000000018059c070 = _UNK_180531648;
                        _DAT_18059c078 = _DAT_180531650;
                        uRam000000018059c080 = _UNK_180531658;
                        uRam000000018059c088 = _UNK_180531660;
                        uRam000000018059c090 = _UNK_180531668;
                        _DAT_18059c098 = _DAT_180531670;
                        uRam000000018059c0a0 = _UNK_180531678;
                        uRam000000018059c0a8 = _UNK_180531680;
                        uRam000000018059c0b0 = _UNK_180531688;
                        _DAT_18059c0b8 = _DAT_180531690;
                        uRam000000018059c0c0 = _UNK_180531698;
                        uRam000000018059c0c8 = _UNK_1805316a0;
                        uRam000000018059c0d0 = _UNK_1805316a8;
                        _DAT_18059c0d8 = _DAT_1805316b0;
                        uRam000000018059c0e0 = _UNK_1805316b8;
                        uRam000000018059c0e8 = _UNK_1805316c0;
                        uRam000000018059c0f0 = _UNK_1805316c8;
                        _DAT_18059c0f8 = _DAT_1805316d0;
                        uRam000000018059c100 = _UNK_1805316d8;
                        uRam000000018059c108 = _UNK_1805316e0;
                        uRam000000018059c110 = _UNK_1805316e8;
                        _DAT_18059c118 = _DAT_1805316f0;
                        uRam000000018059c120 = _UNK_1805316f8;
                        uRam000000018059c128 = _UNK_180531700;
                        uRam000000018059c130 = _UNK_180531708;
                        _DAT_18059c138 = _DAT_180531710;
                        uRam000000018059c140 = _UNK_180531718;
                        uRam000000018059c148 = _UNK_180531720;
                        uRam000000018059c150 = _UNK_180531728;
                        DAT_18059c558 = _DAT_1804ff020;
                        DAT_18059c560 = _UNK_1804ff028;
                        uRam000000018059c568 = _UNK_1804ff030;
                        uRam000000018059c570 = _UNK_1804ff038;
                        lVar53 = 0;
                        do {
                          bVar34 = (&DAT_18059c058)[(uint)lVar53 & 0xfe];
                          (&DAT_18059c158)[lVar53] = bVar34;
                          (&DAT_18059c358)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                          bVar34 = (&DAT_18059c058)[(uint)lVar53 + 1 & 0xff];
                          (&DAT_18059c159)[lVar53] = bVar34;
                          (&DAT_18059c359)[lVar53] = bVar34 + (bVar34 / 3 & 0xfc) * -3;
                          lVar53 = lVar53 + 2;
                        } while (lVar53 != 0x200);
                        auVar241 = ZEXT1664(auVar163);
                        auVar236 = ZEXT1664(auVar190);
                        _Init_thread_footer(&DAT_18059c578);
                      }
                    }
                    dVar230 = dVar230 * DAT_180501b68 + DAT_180501b88;
                    auVar194._0_8_ =
                         (dVar86 * _DAT_1804ff140 + dVar230 * _DAT_1804ff130) * _DAT_1804ff150;
                    auVar194._8_8_ =
                         (dVar242 * _UNK_1804ff148 + dVar230 * _UNK_1804ff138) * _UNK_1804ff158;
                    auVar163 = vshufpd_avx(auVar194,auVar194,1);
                    dVar230 = (auVar194._0_8_ + auVar163._0_8_) * DAT_18059c558;
                    auVar166._0_8_ = auVar194._0_8_ + dVar230;
                    auVar166._8_8_ = auVar194._8_8_ + dVar230;
                    auVar212._0_4_ = (int)auVar166._0_8_;
                    auVar212._4_4_ = (int)auVar166._8_8_;
                    auVar212._8_8_ = 0;
                    auVar163 = vcvtdq2pd_avx(auVar212);
                    fStack_18674 = (float)dVar72 * DAT_1804fe5c0;
                    auVar163 = vcmppd_avx(auVar166,auVar163,1);
                    auVar163 = vshufps_avx(auVar163,auVar163,0xe8);
                    auVar190 = vpaddd_avx(auVar163,auVar212);
                    dVar72 = DAT_18059c560 * (double)(int)(auVar190._0_4_ + auVar190._4_4_);
                    auVar163 = vcvtdq2pd_avx(auVar190);
                    auVar222._8_8_ = dVar72;
                    auVar222._0_8_ = dVar72;
                    auVar163 = vsubpd_avx(auVar163,auVar222);
                    auVar162 = vsubpd_avx(auVar194,auVar163);
                    auVar163 = vshufpd_avx(auVar162,auVar162,1);
                    dVar229 = auVar162._0_8_;
                    dVar230 = auVar163._0_8_;
                    dVar72 = 0.0;
                    if (dVar229 <= dVar230) {
                      dVar216 = DAT_1804fb580;
                      dVar215 = 0.0;
                    }
                    else {
                      dVar216 = 0.0;
                      dVar215 = DAT_1804fb580;
                    }
                    uVar67 = auVar190._0_4_ & 0xff;
                    uVar51 = (ulonglong)(auVar190._4_4_ & 0xff);
                    dVar231 = (DAT_1804fb5c8 - dVar229 * dVar229) - dVar230 * dVar230;
                    if (0.0 <= dVar231) {
                      dVar72 = dVar231 * dVar231 * dVar231 * dVar231 *
                               (dVar229 * *(double *)
                                           (&DAT_18059bb38 +
                                           (ulonglong)
                                           (byte)(&DAT_18059c358)
                                                 [(ulonglong)uVar67 +
                                                  (ulonglong)(byte)(&DAT_18059c158)[uVar51]] * 0x18)
                               + dVar230 * *(double *)
                                            (&DAT_18059bb40 +
                                            (ulonglong)
                                            (byte)(&DAT_18059c358)
                                                  [(ulonglong)uVar67 +
                                                   (ulonglong)(byte)(&DAT_18059c158)[uVar51]] * 0x18
                                            ));
                    }
                    dVar215 = DAT_18059c560 + (dVar229 - dVar215);
                    dVar216 = DAT_18059c560 + (dVar230 - dVar216);
                    dVar217 = (DAT_1804fb5c8 - dVar215 * dVar215) - dVar216 * dVar216;
                    dVar224 = 0.0;
                    dVar231 = 0.0;
                    if (0.0 <= dVar217) {
                      dVar231 = dVar217 * dVar217 * dVar217 * dVar217 *
                                (dVar215 * *(double *)
                                            (&DAT_18059bb38 +
                                            (ulonglong)
                                            (byte)(&DAT_18059c358)
                                                  [(ulonglong)(dVar230 < dVar229) +
                                                   (ulonglong)
                                                   ((byte)(&DAT_18059c158)
                                                          [(dVar229 <= dVar230) + uVar51] + uVar67)]
                                            * 0x18) +
                                dVar216 * *(double *)
                                           (&DAT_18059bb40 +
                                           (ulonglong)
                                           (byte)(&DAT_18059c358)
                                                 [(ulonglong)(dVar230 < dVar229) +
                                                  (ulonglong)
                                                  ((byte)(&DAT_18059c158)
                                                         [(dVar229 <= dVar230) + uVar51] + uVar67)]
                                           * 0x18));
                    }
                    dVar229 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar229;
                    dVar230 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar230;
                    dVar215 = (DAT_1804fb5c8 - dVar229 * dVar229) - dVar230 * dVar230;
                    if (0.0 <= dVar215) {
                      dVar224 = dVar215 * dVar215 * dVar215 * dVar215 *
                                (dVar229 * *(double *)
                                            (&DAT_18059bb38 +
                                            (ulonglong)
                                            (byte)(&DAT_18059c359)
                                                  [(ulonglong)(byte)(&DAT_18059c159)[uVar51] +
                                                   (ulonglong)uVar67] * 0x18) +
                                dVar230 * *(double *)
                                           (&DAT_18059bb40 +
                                           (ulonglong)
                                           (byte)(&DAT_18059c359)
                                                 [(ulonglong)(byte)(&DAT_18059c159)[uVar51] +
                                                  (ulonglong)uVar67] * 0x18));
                    }
                    fVar98 = (float)((dVar72 + dVar231 + dVar224) * DAT_1804ff160) * DAT_1804fe5c0;
                    uStack_18678._0_2_ = SUB42(fVar98,0);
                    uStack_18678._2_1_ = (undefined1)((uint)fVar98 >> 0x10);
                    uStack_18678._3_1_ = (undefined1)((uint)fVar98 >> 0x18);
                    fVar98 = (float)FUN_1804cb910(pvVar41,uVar55,local_1c8._0_8_,&uStack_18678);
                    auVar232 = ZEXT864(0) << 0x40;
                    auVar163 = ZEXT416((uint)(auVar236._0_4_ + fVar98));
                    auVar163 = vroundss_avx(auVar163,auVar163,9);
                    uVar55 = (uint)auVar163._0_4_;
                  }
                  else {
                    uVar55 = (uint)*(ushort *)(local_128._0_8_ + 2);
                  }
                  iVar36 = (int)local_140;
                  iVar35 = uVar55 - iVar36;
                  auVar127._0_4_ = (float)(iVar35 + -4) / local_308._0_4_;
                  auVar127._4_12_ = auVar241._4_12_;
                  auVar163 = vroundss_avx(auVar127,auVar127,9);
                  uVar67 = (int)auVar163._0_4_ + 2;
                  uVar51 = (ulonglong)uVar67;
                  if ((int)uVar67 < (int)local_190) {
                    uVar51 = (ulonglong)local_190 & 0xffffffff;
                  }
                  auVar128._0_4_ =
                       (float)(int)((uint)*(byte *)(local_128._0_8_ + 9) + iVar35) / local_308._0_4_
                  ;
                  auVar128._4_12_ = auVar241._4_12_;
                  auVar163 = vroundss_avx(auVar128,auVar128,10);
                  iVar35 = (int)auVar163._0_4_ + 2;
                  if ((int)(uint)local_1e0 <= iVar35) {
                    iVar35 = (uint)local_1e0;
                  }
                  while (iVar38 = (int)uVar51, iVar38 <= iVar35) {
                    iVar60 = (iVar38 + -2) * param_5 + (iVar36 - uVar55);
                    uVar101 = FUN_1801108b0(local_128._0_8_,uVar71,uVar75,iVar60);
                    if ((char)uVar101 != '\0') {
                      _auStack_186a0 = CONCAT44(uStack_1869c,iVar60);
                      FUN_180110d90(&uStack_18678,local_128._0_8_,uVar101,uVar71,uVar75);
                      if (((char)local_110 == '\0') &&
                         (uVar67 = iVar38 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                         uVar67 < 0x50)) {
                        fVar97 = auVar236._0_4_;
                        fVar98 = auVar241._0_4_;
                        auVar163 = ZEXT416((uint)(fVar98 + (float)local_208._0_4_ *
                                                           fVar97 * (float)CONCAT13(uStack_18678.
                                                                                    _3_1_,CONCAT12(
                                                  uStack_18678._2_1_,(undefined2)uStack_18678))));
                        auVar134 = ZEXT416(DAT_1804fef74);
                        auVar190 = vminss_avx(auVar134,auVar163);
                        auVar168 = auVar232._0_16_;
                        auVar163 = vcmpss_avx(auVar163,auVar168,1);
                        auVar163 = vandnps_avx(auVar163,auVar190);
                        auVar190 = ZEXT416((uint)(fVar98 + (float)local_208._0_4_ *
                                                           fVar97 * fStack_18674));
                        auVar162 = vminss_avx(auVar134,auVar190);
                        auVar190 = vcmpss_avx(auVar190,auVar168,1);
                        auVar190 = vandnps_avx(auVar190,auVar162);
                        auVar162 = ZEXT416((uint)(fVar98 + (float)local_208._0_4_ *
                                                           fVar97 * fStack_18670));
                        auVar134 = vminss_avx(auVar134,auVar162);
                        auVar162 = vcmpss_avx(auVar162,auVar168,1);
                        auVar162 = vandnps_avx(auVar162,auVar134);
                        lVar53 = ((ulonglong)(uVar67 * 0x559) + (longlong)local_158) * 3;
                        *(char *)((longlong)local_198 + lVar53) = (char)(int)auVar163._0_4_;
                        *(char *)((longlong)local_198 + lVar53 + 1) = (char)(int)auVar190._0_4_;
                        *(char *)((longlong)local_198 + lVar53 + 2) = (char)(int)auVar162._0_4_;
                      }
                    }
                    uVar51 = (ulonglong)(iVar38 + 1);
                  }
                }
                dVar72 = local_100;
                uVar51 = (ulonglong)(local_188._0_4_ + 1);
              }
              uVar71 = SUB84(local_160,0) + 1;
            }
          }
          else if ((bVar34 == 0x1c) && (*(char *)(local_128._0_8_ + 0x15) == '#')) {
            iVar38 = (uint)local_1a8 -
                     ((uint)local_1a8 - (byte)*(ushort *)(local_128._0_8_ + 0x16) & 7);
            iVar60 = uVar75 - (uVar75 - (byte)((byte)*(ushort *)(local_128._0_8_ + 0x16) >> 3) & 7);
            iVar35 = iVar38 * 0x165667b1;
            iVar36 = iVar60 * 0x27d4eb2f;
            uVar71 = iVar36 + iVar35 + 0x11ccc865;
            uVar71 = (uVar71 >> 0xd ^ uVar71) * 0x4bf19f61;
            uVar71 = uVar71 >> 0x10 ^ uVar71;
            dVar72 = (double)(longlong)((longlong)local_f8 - (ulonglong)(iVar38 * 0x10 + 0x20)) +
                     DAT_1804fb5c8;
            dVar89 = (double)(longlong)(local_1d8 - (iVar60 * 0x10 + 0x20)) + DAT_1804fb5c8;
            auVar129._8_8_ = 0;
            auVar129._0_8_ = dVar72 * dVar72 + dVar89 * dVar89;
            auVar163 = vsqrtsd_avx(auVar129,auVar129);
            dVar72 = auVar163._0_8_;
            if (dVar72 <= (double)(uVar71 % 10 + 0x15)) {
              uVar75 = iVar35 + iVar36 + 0x7e250778;
              uVar75 = (uVar75 >> 0xd ^ uVar75) * 0x4bf19f61;
              uVar75 = uVar75 >> 0x10 ^ uVar75;
              uVar65 = *(ushort *)(local_128._0_8_ + 2);
              uVar71 = uVar71 % 10;
              if ((uVar75 & 3) == 0) {
                iVar35 = (uint)uVar65 + (uint)((double)(uVar71 + 0x12) <= dVar72) * 4 + 0x49;
              }
              else {
                auVar4._8_8_ = 0;
                auVar4._0_8_ = DAT_180501ef0;
                auVar130._8_8_ = 0;
                auVar130._0_8_ = (double)(uVar71 + 0x14) - dVar72;
                auVar163 = vmaxsd_avx(auVar130,auVar4);
                auVar131._8_8_ = 0;
                auVar131._0_8_ = auVar163._0_8_ + auVar163._0_8_;
                auVar163 = vroundsd_avx(auVar131,auVar131,9);
                iVar35 = (int)auVar163._0_8_ + (uint)uVar65 + 0x48;
                if (iVar35 < 0) goto LAB_1804a5200;
              }
              uVar71 = (uVar75 + 0x1bfb >> 0x10 ^ uVar75 + 0x1bfb ^ 0x3d) * 9;
              uVar71 = (uVar71 >> 4 ^ uVar71) * 0x27d4eb2d;
              uVar78 = (uVar71 >> 0xf ^ uVar71) % 3;
              uVar71 = (uVar75 + 0x110e >> 0x10 ^ uVar75 + 0x110e ^ 0x3d) * 9;
              uVar55 = (uVar71 >> 4 ^ uVar71) * 0x27d4eb2d;
              uVar55 = uVar55 >> 0xf ^ uVar55;
              uVar71 = (uVar75 + 0x291 >> 0x10 ^ uVar75 + 0x291 ^ 0x3d) * 9;
              uVar67 = (uVar71 >> 4 ^ uVar71) * 0x27d4eb2d;
              uVar67 = uVar67 >> 0xf ^ uVar67;
              uVar71 = (uVar75 + 0x20b3 >> 0x10 ^ uVar75 + 0x20b3 ^ 0x3d) * 9;
              uVar71 = (uVar71 >> 4 ^ uVar71) * 0x27d4eb2d;
              uVar71 = uVar71 >> 0xf ^ uVar71;
              if (uVar78 == 1) {
                local_128._0_4_ = uVar55 % 100 + 0x96;
                local_188._0_4_ = uVar67 % 0x14 + 100;
                iVar36 = uVar71 % 0x14 + 100;
              }
              else if (uVar78 == 2) {
                local_128._0_4_ = (uVar55 / 0x1e) * -0x1f + uVar55 / 0x1e + uVar55 + 0x32;
                local_188._0_4_ = (uVar67 / 0x1e) * -0x1f + uVar67 / 0x1e + uVar67 + 100;
                iVar36 = uVar71 % 0x32 + 0x82;
              }
              else {
                local_128._0_4_ = uVar55 % 0x14 + 0x32;
                local_188._0_4_ = uVar67 % 0x14 + 0x32;
                iVar36 = uVar71 % 0x14 + 0x32;
              }
              auVar132._0_4_ = (float)(int)(uVar65 - (uint)local_140) / local_308._0_4_;
              auVar132._4_12_ = auVar235;
              auVar163 = vroundss_avx(auVar132,auVar132,9);
              uVar71 = (int)auVar163._0_4_ + 2;
              dVar72 = (double)(ulonglong)uVar71;
              if ((int)uVar71 < (int)(uint)local_190) {
                dVar72 = (double)((ulonglong)local_190 & 0xffffffff);
              }
              auVar133._0_4_ = (float)(int)(iVar35 - (uint)local_140) / local_308._0_4_;
              auVar133._4_4_ = (int)((ulonglong)DAT_1804fb5c8 >> 0x20);
              auVar133._8_8_ = 0;
              auVar163 = vroundss_avx(auVar133,auVar133,9);
              iVar35 = (int)auVar163._0_4_ + 2;
              if ((int)(uint)local_1e0 <= iVar35) {
                iVar35 = (uint)local_1e0;
              }
              if (SUB84(dVar72,0) <= iVar35) {
                uVar71 = (uVar75 + 0x2c4 >> 0x10 ^ uVar75 + 0x2c4 ^ 0x3d) * 9;
                uVar55 = (uVar75 + 0xdf >> 0x10 ^ uVar75 + 0xdf ^ 0x3d) * 9;
                uVar67 = (uVar75 + 0x7b >> 0x10 ^ uVar75 + 0x7b ^ 0x3d) * 9;
                uVar78 = (uVar75 + 0x14cb >> 0x10 ^ uVar75 + 0x14cb ^ 0x3d) * 9;
                uVar71 = (uVar71 >> 4 ^ uVar71) * 0x27d4eb2d;
                uVar55 = (uVar55 >> 4 ^ uVar55) * 0x27d4eb2d;
                uVar49 = (uVar67 >> 4 ^ uVar67) * 0x27d4eb2d;
                uVar67 = (uVar78 >> 4 ^ uVar78) * 0x27d4eb2d;
                uVar55 = uVar55 >> 0xf ^ uVar55;
                local_100 = (double)((ulonglong)uVar55 * 0x51eb851f);
                iVar38 = (uVar71 >> 0xf ^ uVar71) % 0x46 + 0x5a;
                iVar60 = uVar65 + 0x48;
                do {
                  bVar93 = (uVar75 & 3) != 0;
                  iVar17 = SUB84(dVar72,0);
                  iVar56 = (iVar17 + -2) * param_5 + (uint)local_140;
                  iVar90 = (uVar67 >> 0xf ^ uVar67) % 0x19 + iVar38;
                  if (bVar93 && iVar60 < iVar56) {
                    iVar90 = iVar36;
                  }
                  iVar85 = (uVar49 >> 0xf ^ uVar49) % 0x19 + iVar38;
                  if (bVar93 && iVar60 < iVar56) {
                    iVar85 = local_188._0_4_;
                  }
                  iVar50 = uVar55 % 0x19 + iVar38;
                  if (bVar93 && iVar60 < iVar56) {
                    iVar50 = local_128._0_4_;
                  }
                  if (((char)local_110 == '\0') &&
                     (uVar71 = iVar17 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                     local_100 = dVar72, uVar71 < 0x50)) {
                    fVar97 = auVar236._0_4_;
                    fVar98 = auVar241._0_4_;
                    auVar163 = ZEXT416((uint)(fVar98 + (float)local_208._0_4_ *
                                                       fVar97 * (float)iVar90));
                    auVar134 = ZEXT416(DAT_1804fef74);
                    auVar190 = vminss_avx(auVar134,auVar163);
                    auVar168 = auVar232._0_16_;
                    auVar163 = vcmpss_avx(auVar163,auVar168,1);
                    auVar163 = vandnps_avx(auVar163,auVar190);
                    auVar190 = ZEXT416((uint)(fVar98 + (float)local_208._0_4_ *
                                                       fVar97 * (float)iVar85));
                    auVar162 = vminss_avx(auVar134,auVar190);
                    auVar190 = vcmpss_avx(auVar190,auVar168,1);
                    auVar190 = vandnps_avx(auVar190,auVar162);
                    auVar162 = ZEXT416((uint)(fVar98 + (float)local_208._0_4_ *
                                                       fVar97 * (float)iVar50));
                    auVar134 = vminss_avx(auVar134,auVar162);
                    auVar162 = vcmpss_avx(auVar162,auVar168,1);
                    auVar162 = vandnps_avx(auVar162,auVar134);
                    lVar53 = ((ulonglong)(uVar71 * 0x559) + (longlong)local_158) * 3;
                    *(char *)((longlong)local_198 + lVar53) = (char)(int)auVar163._0_4_;
                    *(char *)((longlong)local_198 + lVar53 + 1) = (char)(int)auVar190._0_4_;
                    *(char *)((longlong)local_198 + lVar53 + 2) = (char)(int)auVar162._0_4_;
                  }
                  dVar72 = (double)(ulonglong)(iVar17 + 1);
                } while (iVar17 < iVar35);
              }
            }
          }
          else if ((((bVar34 < 0x21) &&
                    ((0x1106007eaU >> ((ulonglong)(uint)bVar34 & 0x3f) & 1) != 0)) ||
                   ((byte)(bVar34 - 0x11) < 4)) ||
                  ((bVar34 < 0x1d && ((0x1001c000U >> (bVar34 & 0x1f) & 1) != 0)))) {
            FUN_1804cd850(&uStack_18678,pvVar41,local_1a8,local_130);
            cVar30 = *(char *)(local_128._0_8_ + 0xf);
            fVar97 = auVar236._0_4_;
            fVar98 = auVar241._0_4_;
            auVar163 = auVar232._0_16_;
            if ((0xfb < (byte)(cVar30 - 0x15U)) &&
               (((char)local_110 == '\0' &&
                (uVar71 = (int)local_288 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                uVar71 < 0x50)))) {
              auVar190 = ZEXT416((uint)(fVar98 + (float)local_208._0_4_ * fVar97 * fStack_18648));
              auVar168 = ZEXT416(DAT_1804fef74);
              auVar162 = vminss_avx(auVar168,auVar190);
              auVar190 = vcmpss_avx(auVar190,auVar163,1);
              auVar190 = vandnps_avx(auVar190,auVar162);
              auVar162 = ZEXT416((uint)(fVar98 + (float)local_208._0_4_ * fVar97 * fStack_18644));
              auVar134 = vminss_avx(auVar168,auVar162);
              auVar162 = vcmpss_avx(auVar162,auVar163,1);
              auVar162 = vandnps_avx(auVar162,auVar134);
              auVar134 = ZEXT416((uint)(fVar98 + (float)local_208._0_4_ * fVar97 * fStack_18640));
              auVar168 = vminss_avx(auVar168,auVar134);
              auVar134 = vcmpss_avx(auVar134,auVar163,1);
              auVar134 = vandnps_avx(auVar134,auVar168);
              lVar53 = ((ulonglong)(uVar71 * 0x559) + (longlong)local_158) * 3;
              *(char *)((longlong)local_198 + lVar53) = (char)(int)auVar190._0_4_;
              *(char *)((longlong)local_198 + lVar53 + 1) = (char)(int)auVar162._0_4_;
              *(char *)((longlong)local_198 + lVar53 + 2) = (char)(int)auVar134._0_4_;
            }
            uVar75 = auStack_1866c._4_4_ + (int)fStack_18670;
            uVar71 = uVar75;
            if ((cStack_1860e != ' ') &&
               ((0xb < uStack_18650 || ((0xd20U >> (uStack_18650 & 0x1f) & 1) == 0)))) {
              bVar94 = true;
              bVar93 = true;
              if (((ulonglong)bStack_18597 < 0x21) &&
                 (bVar93 = true, (0x111f9c7eaU >> ((ulonglong)bStack_18597 & 0x3f) & 1) != 0)) {
                bVar93 = uStack_185d8 < uVar75;
              }
              if (((ulonglong)bStack_18596 < 0x21) &&
                 ((0x111f9c7eaU >> ((ulonglong)bStack_18596 & 0x3f) & 1) != 0)) {
                bVar94 = uStack_185d4 < uVar75;
              }
              uVar71 = CONCAT13(uStack_18678._3_1_,
                                CONCAT12(uStack_18678._2_1_,(undefined2)uStack_18678));
              uVar51 = (ulonglong)uVar71;
              if (local_f8 < (double *)(((uint)auStack_1866c._0_4_ >> 1) + uVar51)) {
                if ((bool)(bVar93 | (uint)local_f8 < uVar71)) {
                  lVar53 = (longlong)local_f8 - uVar51;
                }
                else {
LAB_1804af055:
                  lVar53 = (ulonglong)((uint)auStack_1866c._0_4_ >> 1) - 1;
                }
              }
              else {
                if (!(bool)(bVar94 | (double *)((uint)auStack_1866c._0_4_ + uVar51) <= local_f8))
                goto LAB_1804af055;
                lVar53 = (longlong)((uint)auStack_1866c._0_4_ + uVar51) + local_478;
              }
              uVar68 = (ulonglong)(iStack_18658 + (uint)(iStack_18658 == 0));
              uVar51 = lVar53 - (lVar53 >> 0x3f & uVar68 - 1);
              if (uVar51 >> 0x20 == 0) {
                uVar51 = (uVar51 & 0xffffffff) / uVar68;
              }
              else {
                uVar51 = (longlong)uVar51 / (longlong)uVar68;
              }
              lVar53 = uVar75 + uVar51;
              if (lVar53 < 0) {
                lVar53 = -1;
              }
              uVar71 = (uint)lVar53;
            }
            iVar35 = (int)((uVar71 - (uint)local_140) + 1) / (int)param_5;
            iVar36 = (int)local_190;
            if ((byte)(cVar30 - 0x15U) < 0xfc) {
              if (cVar30 != ' ') {
LAB_1804addd2:
                iVar60 = iVar35 + 2;
                iVar38 = iVar60;
                if ((int)(uint)local_1e0 < iVar60) {
                  iVar38 = (uint)local_1e0;
                }
                if (iVar36 + 3 <= iVar60) {
                  auVar190 = ZEXT416((uint)(fVar98 + (float)local_208._0_4_ * fVar97 * fStack_18648)
                                    );
                  auVar168 = ZEXT416(DAT_1804fef74);
                  auVar162 = vminss_avx(auVar168,auVar190);
                  auVar190 = vcmpss_avx(auVar190,auVar163,1);
                  auVar190 = vandnps_avx(auVar190,auVar162);
                  auVar162 = ZEXT416((uint)(fVar98 + (float)local_208._0_4_ * fVar97 * fStack_18644)
                                    );
                  auVar134 = vminss_avx(auVar168,auVar162);
                  auVar162 = vcmpss_avx(auVar162,auVar163,1);
                  auVar162 = vandnps_avx(auVar162,auVar134);
                  auVar134 = ZEXT416((uint)(fVar98 + (float)local_208._0_4_ * fVar97 * fStack_18640)
                                    );
                  auVar168 = vminss_avx(auVar168,auVar134);
                  auVar134 = vcmpss_avx(auVar134,auVar163,1);
                  auVar134 = vandnps_avx(auVar134,auVar168);
                  iVar60 = iVar36 + 3;
                  do {
                    if (((char)local_110 == '\0') &&
                       (uVar71 = iVar60 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                       uVar71 < 0x50)) {
                      lVar53 = ((ulonglong)(uVar71 * 0x559) + (longlong)local_158) * 3;
                      *(char *)((longlong)local_198 + lVar53) = (char)(int)auVar190._0_4_;
                      *(char *)((longlong)local_198 + lVar53 + 1) = (char)(int)auVar162._0_4_;
                      *(char *)((longlong)local_198 + lVar53 + 2) = (char)(int)auVar134._0_4_;
                    }
                    bVar93 = iVar60 < iVar38;
                    iVar60 = iVar60 + 1;
                  } while (bVar93);
                }
              }
              bVar34 = *(byte *)(local_128._0_8_ + 0xf);
            }
            else {
              bVar34 = *(byte *)(local_128._0_8_ + 0xf);
              if (bVar34 == 0x14) goto LAB_1804addd2;
            }
            if ((((bVar34 < 0x21) && ((0x111f9c7eaU >> ((ulonglong)bVar34 & 0x3f) & 1) != 0)) &&
                (iVar38 = iVar35 + 3, iVar36 <= iVar38)) &&
               (((iVar38 <= (int)(uint)local_1e0 && ((char)local_110 == '\0')) &&
                (uVar71 = iVar38 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                uVar71 < 0x50)))) {
              auVar190 = ZEXT416((uint)(fVar98 + (float)local_208._0_4_ * fVar97 * fStack_18624));
              auVar168 = ZEXT416(DAT_1804fef74);
              auVar162 = vminss_avx(auVar168,auVar190);
              auVar190 = vcmpss_avx(auVar190,auVar163,1);
              auVar190 = vandnps_avx(auVar190,auVar162);
              auVar162 = ZEXT416((uint)(fVar98 + (float)local_208._0_4_ * fVar97 * fStack_18620));
              auVar134 = vminss_avx(auVar168,auVar162);
              auVar162 = vcmpss_avx(auVar162,auVar163,1);
              auVar162 = vandnps_avx(auVar162,auVar134);
              auVar134 = ZEXT416((uint)(fVar98 + (float)local_208._0_4_ * fVar97 * fStack_1861c));
              auVar168 = vminss_avx(auVar168,auVar134);
              auVar134 = vcmpss_avx(auVar134,auVar163,1);
              auVar134 = vandnps_avx(auVar134,auVar168);
              lVar53 = ((ulonglong)(uVar71 * 0x559) + (longlong)local_158) * 3;
              *(char *)((longlong)local_198 + lVar53) = (char)(int)auVar190._0_4_;
              *(char *)((longlong)local_198 + lVar53 + 1) = (char)(int)auVar162._0_4_;
              *(char *)((longlong)local_198 + lVar53 + 2) = (char)(int)auVar134._0_4_;
            }
            if (cVar30 == ' ') {
LAB_1804adf22:
              uVar67 = local_2bc / param_5;
              iVar38 = uVar67 + (uVar67 == 0);
              uVar71 = (uint)((local_368 & 0xffffffff) / (ulonglong)param_5);
              uVar55 = iVar38 - 1;
              if (uVar55 <= uVar71) {
                uVar71 = uVar55;
              }
              uVar78 = (SUB84(local_100,0) & 0xf) / param_5;
              if (uVar78 < uVar55) {
                uVar55 = uVar78;
              }
              if (uVar67 < 3 && cVar30 == ' ') {
                if ((uVar71 != 0) || (bVar93 = true, bStack_18597 == 0x20)) {
                  bVar93 = bStack_18596 != 0x20 && uVar71 + 1 == iVar38;
                }
                if ((uVar55 != 0) || (bVar94 = true, bStack_18598 == 0x20)) {
                  bVar94 = bStack_18595 != 0x20 && uVar55 + 1 == iVar38;
                }
              }
              else {
                bVar93 = uVar71 + 1 == iVar38 || uVar71 == 0;
                bVar94 = uVar55 + 1 == iVar38 || uVar55 == 0;
              }
              if ((bVar93) && (bVar94)) {
                iVar60 = (int)(uVar75 - (uint)local_140) / (int)param_5 + 2;
                iVar38 = iVar60;
                if ((int)(uint)local_1e0 < iVar60) {
                  iVar38 = (uint)local_1e0;
                }
                if (iVar36 + 3 <= iVar60) {
                  auVar190 = ZEXT416((uint)(fVar98 + (float)local_208._0_4_ * fVar97 * fStack_18648)
                                    );
                  auVar168 = ZEXT416(DAT_1804fef74);
                  auVar162 = vminss_avx(auVar168,auVar190);
                  auVar190 = vcmpss_avx(auVar190,auVar163,1);
                  auVar190 = vandnps_avx(auVar190,auVar162);
                  auVar162 = ZEXT416((uint)(fVar98 + (float)local_208._0_4_ * fVar97 * fStack_18644)
                                    );
                  auVar134 = vminss_avx(auVar168,auVar162);
                  auVar162 = vcmpss_avx(auVar162,auVar163,1);
                  auVar162 = vandnps_avx(auVar162,auVar134);
                  auVar134 = ZEXT416((uint)(fVar98 + (float)local_208._0_4_ * fVar97 * fStack_18640)
                                    );
                  auVar168 = vminss_avx(auVar168,auVar134);
                  auVar134 = vcmpss_avx(auVar134,auVar163,1);
                  auVar134 = vandnps_avx(auVar134,auVar168);
                  iVar60 = iVar36 + 3;
                  do {
                    if (((char)local_110 == '\0') &&
                       (uVar71 = iVar60 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                       uVar71 < 0x50)) {
                      lVar53 = ((ulonglong)(uVar71 * 0x559) + (longlong)local_158) * 3;
                      *(char *)((longlong)local_198 + lVar53) = (char)(int)auVar190._0_4_;
                      *(char *)((longlong)local_198 + lVar53 + 1) = (char)(int)auVar162._0_4_;
                      *(char *)((longlong)local_198 + lVar53 + 2) = (char)(int)auVar134._0_4_;
                    }
                    bVar93 = iVar60 < iVar38;
                    iVar60 = iVar60 + 1;
                  } while (bVar93);
                }
              }
              if (cVar30 != ' ') {
                uVar71 = (uint)*(byte *)(local_128._0_8_ + 0xf);
                goto LAB_1804ae042;
              }
            }
            else {
              bVar34 = *(byte *)(local_128._0_8_ + 0xf);
              uVar71 = (uint)bVar34;
              if ((bVar34 < 0x16) && ((0x3a0000U >> (bVar34 & 0x1f) & 1) != 0)) goto LAB_1804adf22;
LAB_1804ae042:
              if (((0x1c < (byte)uVar71) || ((0x1041c000U >> (uVar71 & 0x1f) & 1) == 0)) &&
                 (1 < (byte)((byte)uVar71 - 0x17))) goto LAB_1804a5200;
            }
            if (cStack_1860e == ' ') {
              bVar93 = bStack_18597 == 0x20;
              bVar94 = bStack_18596 == 0x20;
              bVar95 = bStack_18598 == 0x20;
              bVar96 = bStack_18595 == 0x20;
            }
            else {
              bVar93 = false;
              if ((bStack_18597 < 0x21) &&
                 ((0x111f9c7eaU >> ((ulonglong)(uint)bStack_18597 & 0x3f) & 1) != 0)) {
                bVar93 = uVar75 <= uStack_185d8;
              }
              bVar94 = false;
              if (((ulonglong)bStack_18596 < 0x21) &&
                 ((0x111f9c7eaU >> ((ulonglong)bStack_18596 & 0x3f) & 1) != 0)) {
                bVar94 = uVar75 <= uStack_185d4;
              }
              bVar95 = false;
              if (((ulonglong)bStack_18598 < 0x21) &&
                 (bVar95 = false, (0x111f9c7eaU >> ((ulonglong)bStack_18598 & 0x3f) & 1) != 0)) {
                bVar95 = uVar75 <= uStack_185e0;
              }
              bVar96 = false;
              if (((ulonglong)bStack_18595 < 0x21) &&
                 ((0x111f9c7eaU >> ((ulonglong)bStack_18595 & 0x3f) & 1) != 0)) {
                bVar96 = uVar75 <= uStack_185cc;
              }
            }
            uVar75 = local_2bc / param_5;
            uVar71 = (uint)((local_368 & 0xffffffff) / (ulonglong)param_5);
            uVar55 = uVar75 - 1;
            if (uVar75 == 0) {
              uVar55 = 0;
            }
            if (uVar55 <= uVar71) {
              uVar71 = uVar55;
            }
            uVar51 = (ulonglong)(SUB84(local_100,0) & 0xf) / (ulonglong)param_5;
            uVar68 = (ulonglong)uVar55;
            if ((uint)uVar51 < uVar55) {
              uVar68 = uVar51;
            }
            if (((((uVar68 & 1) == 0) &&
                 ((bool)(uVar71 == 0 & (bVar93 ^ 1U)) || (bool)(~bVar94 & uVar75 <= uVar71 + 1))) ||
                ((((bool)((int)uVar68 == 0 & (bVar95 ^ 1U)) ||
                  ((bool)(~bVar96 & uVar75 <= (int)uVar68 + 1U))) && ((uVar71 & 1) == 0)))) &&
               ((((iVar35 = iVar35 + 4, iVar36 <= iVar35 && (iVar35 <= (int)(uint)local_1e0)) &&
                 ((char)local_110 == '\0')) &&
                (uVar71 = iVar35 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                uVar71 < 0x50)))) {
              auVar190 = ZEXT416((uint)(fVar98 + (float)local_208._0_4_ * fVar97 * fStack_18648));
              auVar137 = ZEXT416(DAT_1804fef74);
              auVar162 = vminss_avx(auVar137,auVar190);
              auVar190 = vcmpss_avx(auVar190,auVar163,1);
              auVar190 = vandnps_avx(auVar190,auVar162);
              auVar162 = ZEXT416((uint)(fVar98 + (float)local_208._0_4_ * fVar97 * fStack_18644));
              auVar134 = vminss_avx(auVar137,auVar162);
              auVar162 = vcmpss_avx(auVar162,auVar163,1);
              auVar162 = vandnps_avx(auVar162,auVar134);
              auVar168 = ZEXT416((uint)(fVar98 + (float)local_208._0_4_ * fVar97 * fStack_18640));
              auVar134 = vminss_avx(auVar137,auVar168);
              auVar163 = vcmpss_avx(auVar168,auVar163,1);
              auVar163 = vandnps_avx(auVar163,auVar134);
              lVar53 = ((ulonglong)(uVar71 * 0x559) + (longlong)local_158) * 3;
              *(char *)((longlong)local_198 + lVar53) = (char)(int)auVar190._0_4_;
              *(char *)((longlong)local_198 + lVar53 + 1) = (char)(int)auVar162._0_4_;
              *(char *)((longlong)local_198 + lVar53 + 2) = (char)(int)auVar163._0_4_;
            }
          }
        }
      }
LAB_1804a5200:
      uVar68 = (ulonglong)((int)local_280 + 1);
    }
    uVar71 = (int)local_4a8 + 1;
    uVar51 = (ulonglong)uVar71;
    if (0x22 < (int)uVar71) {
      LOCK();
      *(int *)(DAT_18061d600 + 0x100f0620) = *(int *)(DAT_18061d600 + 0x100f0620) + -1;
      UNLOCK();
      *(undefined4 *)(local_118 + 0x518ec) = 0;
      auVar232 = ZEXT864(0) << 0x40;
      lVar53 = 0x14119;
      auVar234 = ZEXT864(0) << 0x40;
      auVar236 = ZEXT864(0) << 0x40;
      auVar237 = ZEXT1664(ZEXT816(0) << 0x40);
      do {
        auVar136 = vpmaxud_avx2(auVar232._0_32_,
                                *(undefined1 (*) [32])(local_118 + -0xe0 + lVar53 * 4));
        auVar14 = vpmaxud_avx2(auVar234._0_32_,
                               *(undefined1 (*) [32])(local_118 + -0xc0 + lVar53 * 4));
        auVar15 = vpmaxud_avx2(auVar236._0_32_,
                               *(undefined1 (*) [32])(local_118 + -0xa0 + lVar53 * 4));
        auVar16 = vpmaxud_avx2(auVar237._0_32_,
                               *(undefined1 (*) [32])(local_118 + -0x80 + lVar53 * 4));
        auVar136 = vpmaxud_avx2(auVar136,*(undefined1 (*) [32])(local_118 + -0x60 + lVar53 * 4));
        auVar232 = ZEXT3264(auVar136);
        auVar14 = vpmaxud_avx2(auVar14,*(undefined1 (*) [32])(local_118 + -0x40 + lVar53 * 4));
        auVar234 = ZEXT3264(auVar14);
        auVar15 = vpmaxud_avx2(auVar15,*(undefined1 (*) [32])(local_118 + -0x20 + lVar53 * 4));
        auVar236 = ZEXT3264(auVar15);
        auVar16 = vpmaxud_avx2(auVar16,*(undefined1 (*) [32])(local_118 + lVar53 * 4));
        auVar237 = ZEXT3264(auVar16);
        lVar53 = lVar53 + 0x40;
      } while (lVar53 != 0x14659);
      auVar136 = vpmaxud_avx2(auVar136,auVar14);
      auVar14 = vpmaxud_avx2(auVar15,auVar16);
      auVar136 = vpmaxud_avx2(auVar136,auVar14);
      auVar163 = vpmaxud_avx(auVar136._0_16_,auVar136._16_16_);
      auVar190 = vpshufd_avx(auVar163,0xee);
      auVar163 = vpmaxud_avx(auVar163,auVar190);
      auVar190 = vpshufd_avx(auVar163,0x55);
      auVar163 = vpmaxud_avx(auVar163,auVar190);
      auVar136._0_4_ = auVar163._0_4_;
      auVar136._4_4_ = auVar136._0_4_;
      auVar136._8_4_ = auVar136._0_4_;
      auVar136._12_4_ = auVar136._0_4_;
      auVar136._16_4_ = auVar136._0_4_;
      auVar136._20_4_ = auVar136._0_4_;
      auVar136._24_4_ = auVar136._0_4_;
      auVar136._28_4_ = auVar136._0_4_;
      auVar136 = vpmaxud_avx2(auVar136,*(undefined1 (*) [32])(local_118 + 0x51884));
      auVar136 = vpmaxud_avx2(auVar136,*(undefined1 (*) [32])(local_118 + 0x518a4));
      auVar136 = vpmaxud_avx2(auVar136,*(undefined1 (*) [32])(local_118 + 0x518c4));
      auVar163 = vpmaxud_avx(auVar136._0_16_,auVar136._16_16_);
      auVar190 = vpshufd_avx(auVar163,0xee);
      auVar163 = vpmaxud_avx(auVar163,auVar190);
      auVar190 = vpshufd_avx(auVar163,0x55);
      auVar163 = vpmaxud_avx(auVar163,auVar190);
      uVar71 = *(uint *)(local_118 + 0x518e4);
      if (*(uint *)(local_118 + 0x518e4) < auVar163._0_4_) {
        uVar71 = auVar163._0_4_;
      }
      *(uint *)(local_118 + 0x518ec) = uVar71;
      uVar101 = FUN_1804b0ae0(local_138,local_118,2,2,0x20);
      pvVar41 = (void *)CONCAT44(uStack_654,uStack_658);
      if (pvVar41 != (void *)0x0) {
        _Memory = pvVar41;
        if ((0xfff < (ulonglong)(local_648 - (longlong)pvVar41)) &&
           (_Memory = *(void **)((longlong)pvVar41 + -8),
           0x1f < (ulonglong)((longlong)pvVar41 + (-8 - (longlong)_Memory)))) {
LAB_1804b0205:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(_Memory);
        uStack_658 = 0;
        uStack_654 = 0;
        uStack_650 = 0;
        uStack_64c = 0;
        local_648 = 0;
      }
      *(undefined8 *)local_668[1] = 0;
      puVar1 = (undefined8 *)*local_668;
      while (puVar1 != (undefined8 *)0x0) {
        puVar2 = (undefined8 *)*puVar1;
        free(puVar1);
        puVar1 = puVar2;
      }
      free(local_668);
      return uVar101;
    }
  } while( true );
LAB_1804a2340:
  lVar53 = lVar53 + 1;
  if (lVar53 == 0x800) goto LAB_1804a2600;
  goto LAB_1804a234f;
LAB_1804a2600:
  pdVar43 = *(double **)(local_138 + 0x59c7918);
  if (pdVar43 < (double *)0x400) {
    *(undefined1 **)(local_138 + 0x59c7918) = (undefined1 *)((longlong)pdVar43 + 1);
  }
  else {
    uVar75 = FUN_1804d07f0(uVar51,&local_328);
    pdVar43 = (double *)(ulonglong)uVar75;
    if (uVar75 == 0xffffffff) {
      bVar93 = false;
      dVar89 = local_160;
      goto joined_r0x0001804a2d28;
    }
  }
  uVar101 = SUB84(pdVar43,0);
  pdVar70 = (double *)(((ulonglong)pdVar43 & 0xffffffff) * 0xc0b8);
  local_170 = (double *)((longlong)pdVar70 + uVar51 + 0xc020);
  iVar35 = _Mtx_lock();
  pdVar69 = local_170;
  if (iVar35 != 0) goto LAB_1804affac;
  pdVar62 = (double *)(uVar51 + (longlong)pdVar70);
  pdVar47 = pdVar70;
  if (*(int *)((longlong)pdVar62 + 0xc06c) == 0x7fffffff) goto LAB_1804affb6;
  *pdVar62 = (double)local_240;
  *(undefined1 *)(pdVar62 + 0x1801) = 1;
  ((int *)((longlong)pdVar62 + 0xc00c))[0] = 1;
  ((int *)((longlong)pdVar62 + 0xc00c))[1] = 1;
  _Mtx_unlock(local_170);
  *(int *)((longlong)pdVar62 + 0xc014) = -1;
  uVar75 = *(uint *)(local_138 + 0x59c790c);
  *(uint *)(pdVar62 + 0x1803) = uVar75;
  if ((ulonglong)uVar75 != 0xffffffff) {
    *(undefined4 *)(local_138 + 0x29a391c + (ulonglong)uVar75 * 0xc0b8) = uVar101;
  }
  *(undefined4 *)(local_138 + 0x59c790c) = uVar101;
  if (*(int *)(local_138 + 0x59c7910) == -1) {
    *(undefined4 *)(local_138 + 0x59c7910) = uVar101;
  }
  lVar53 = 0x800;
  dVar72 = local_160;
  do {
    uVar75 = SUB84(dVar72,0);
    uVar51 = (ulonglong)(uVar75 & 0x7ff);
    if ((((0xfffffffd < *(uint *)(local_138 + 0x59c5908 + (ulonglong)(uVar75 & 0x7ff) * 4)) ||
         (uVar51 = (ulonglong)(uVar75 + 1 & 0x7ff),
         0xfffffffd < *(uint *)(local_138 + 0x59c5908 + uVar51 * 4))) ||
        (uVar51 = (ulonglong)(uVar75 + 2 & 0x7ff),
        0xfffffffd < *(uint *)(local_138 + 0x59c5908 + uVar51 * 4))) ||
       (uVar51 = (ulonglong)(uVar75 + 3 & 0x7ff),
       0xfffffffd < *(uint *)(local_138 + 0x59c5908 + uVar51 * 4))) {
      *(undefined4 *)(local_138 + 0x59c5908 + uVar51 * 4) = uVar101;
      break;
    }
    dVar72 = (double)((longlong)dVar72 + 4);
    lVar53 = lVar53 + -4;
  } while (lVar53 != 0);
  if ((local_328 == (PSRWLOCK)0x0) || (local_320 == '\0')) goto LAB_1804aff61;
  ReleaseSRWLockExclusive(local_328);
  local_320 = '\0';
  uStack_18678._0_2_ = 0;
  uStack_18678._2_1_ = 0;
  uStack_18678._3_1_ = 0;
  fStack_18674 = (float)((uint)fStack_18674 & 0xffffff00);
  lVar53 = 0x32;
  do {
    *(undefined4 *)(&stack0xfffffffffffe795c + lVar53) = 0;
    *(undefined2 *)(auStack_186a0 + lVar53) = 0;
    *(undefined8 *)(auStack_186a0 + lVar53 + 2) = 0x10000f600007f7f;
    *(undefined4 *)((longlong)&uStack_18698 + lVar53 + 2) = 0;
    *(undefined2 *)((longlong)&uStack_18698 + lVar53 + 6) = 0x400;
    *(undefined8 *)((longlong)&uStack_18690 + lVar53) = 0;
    *(undefined2 *)(auStack_18688 + lVar53) = 0;
    *(undefined8 *)(auStack_18688 + lVar53 + 2) = 0x10000f600007f7f;
    *(undefined4 *)(auStack_18680 + lVar53 + 2) = 0;
    *(undefined2 *)((longlong)&uStack_1867a + lVar53) = 0x400;
    *(undefined4 *)((longlong)&uStack_18678 + lVar53) = 0;
    lVar53 = lVar53 + 0x30;
  } while (lVar53 != 0x18032);
  puVar39 = auStack_1805e;
  lVar53 = 0;
  do {
    lVar61 = 0;
    do {
      *(undefined4 *)(puVar39 + lVar61 + -0x614) = 0;
      *(undefined2 *)(puVar39 + lVar61 + -0x610) = 0;
      *(undefined8 *)(puVar39 + lVar61 + -0x60e) = 0x10000f600007f7f;
      *(undefined4 *)(puVar39 + lVar61 + -0x606) = 0;
      *(undefined2 *)(puVar39 + lVar61 + -0x602) = 0x400;
      *(undefined4 *)(puVar39 + lVar61 + -0x600) = 0;
      *(undefined4 *)(puVar39 + lVar61 + -0x14) = 0;
      *(undefined2 *)(puVar39 + lVar61 + -0x10) = 0;
      *(undefined8 *)(puVar39 + lVar61 + -0xe) = 0x10000f600007f7f;
      *(undefined4 *)(puVar39 + lVar61 + -6) = 0;
      *(undefined2 *)(puVar39 + lVar61 + -2) = 0x400;
      *(undefined4 *)(puVar39 + lVar61) = 0;
      lVar61 = lVar61 + 0xc00;
    } while (lVar61 != 0x18000);
    lVar53 = lVar53 + 1;
    puVar39 = puVar39 + 0x18;
  } while (lVar53 != 0x40);
  local_414 = 0.0;
  local_424 = uVar226;
  uStack_41c = uVar228;
  FUN_180114f70(local_110,local_140,&local_430);
  uStack_18678._0_2_ = (undefined2)local_430;
  uStack_18678._2_1_ = (undefined1)((uint)local_430 >> 0x10);
  uStack_18678._3_1_ = (undefined1)((uint)local_430 >> 0x18);
  fStack_18674 = (float)CONCAT31(fStack_18674._1_3_,local_428._0_1_);
  local_670 = SUB84(local_110,0);
  local_66c = SUB84(local_140,0);
  local_65c = (undefined4)uVar226;
  uStack_658 = (undefined4)((ulonglong)uVar226 >> 0x20);
  uStack_654 = (undefined4)uVar228;
  uStack_650 = (undefined4)((ulonglong)uVar228 >> 0x20);
  uStack_64c = 0;
  local_62c = 0;
  local_60c = 0;
  local_5ec = 0;
  local_5cc = 0;
  local_5ac = 0;
  local_58c = 0;
  local_56c = 0;
  local_54c = 0;
  local_63c = uVar226;
  uStack_634 = uVar228;
  local_61c = uVar226;
  uStack_614 = uVar228;
  local_5fc = uVar226;
  uStack_5f4 = uVar228;
  local_5dc = uVar226;
  uStack_5d4 = uVar228;
  local_5bc = uVar226;
  uStack_5b4 = uVar228;
  local_59c = uVar226;
  uStack_594 = uVar228;
  local_57c = uVar226;
  uStack_574 = uVar228;
  local_55c = uVar226;
  uStack_554 = uVar228;
  FUN_180114f70((ulonglong)local_1e8 & 0xffffffff,local_1c8._0_4_,&local_668);
  FUN_180114f70((ulonglong)local_1e8 & 0xffffffff,local_140,&local_648);
  FUN_180114f70((ulonglong)local_1e8 & 0xffffffff,(ulonglong)local_100 & 0xffffffff,local_628);
  FUN_180114f70(local_110,local_1c8._0_4_,local_608);
  FUN_180114f70(local_110,local_140,local_5e8);
  FUN_180114f70(local_110,(ulonglong)local_100 & 0xffffffff,local_5c8);
  FUN_180114f70(local_1d8 & 0xffffffff,local_1c8._0_4_,local_5a8);
  FUN_180114f70(local_1d8 & 0xffffffff,local_140,local_588);
  FUN_180114f70(local_1d8 & 0xffffffff,(ulonglong)local_100 & 0xffffffff,local_568);
  in_stack_fffffffffffe7958 = (float *)((ulonglong)in_stack_fffffffffffe7958 & 0xffffffffffffff00);
  FUN_18022f2d0(&local_670,local_110,local_140,&uStack_18678,in_stack_fffffffffffe7958);
  FUN_180236130(local_110,local_140,&uStack_18678,0);
  pdVar43 = pdVar62 + 1;
  pdVar47 = (double *)((longlong)pdVar70 + local_270);
  puVar39 = auStack_1866c + 0xe;
  lVar53 = 0;
  do {
    lVar61 = 0;
    do {
      *(undefined2 *)((longlong)pdVar47 + lVar61 + -0xb) =
           *(undefined2 *)(puVar39 + lVar61 * 2 + -0x14);
      auVar163 = vpmovzxwd_avx(ZEXT416(*(uint *)(puVar39 + lVar61 * 2 + -0xe)));
      auVar163 = vpinsrb_avx(auVar163,(uint)(byte)puVar39[lVar61 * 2 + -0xc],2);
      auVar163 = vpinsrb_avx(auVar163,(uint)(byte)puVar39[lVar61 * 2 + -10],3);
      auVar163 = vpinsrb_avx(auVar163,(uint)*(ushort *)(puVar39 + lVar61 * 2 + -8),4);
      auVar163 = vpinsrb_avx(auVar163,(uint)(*(ushort *)(puVar39 + lVar61 * 2 + -8) >> 8),5);
      auVar163 = vpinsrb_avx(auVar163,(uint)(byte)puVar39[lVar61 * 2 + -6],6);
      auVar163 = vpinsrb_avx(auVar163,(uint)(byte)puVar39[lVar61 * 2 + -2],7);
      *(longlong *)((longlong)pdVar47 + lVar61 + -9) = auVar163._0_8_;
      *(undefined1 *)((longlong)pdVar47 + lVar61 + -1) = puVar39[lVar61 * 2 + -1];
      *(undefined1 *)((longlong)pdVar47 + lVar61) = puVar39[lVar61 * 2];
      lVar61 = lVar61 + 0x300;
    } while (lVar61 != 0xc000);
    lVar53 = lVar53 + 1;
    puVar39 = puVar39 + 0x18;
    pdVar47 = (double *)((longlong)pdVar47 + 0xc);
  } while (lVar53 != 0x40);
  iVar35 = _Mtx_lock(pdVar69);
  if (iVar35 != 0) goto LAB_1804affd4;
  if (*(int *)((longlong)pdVar62 + 0xc06c) == 0x7fffffff) goto LAB_1804afff2;
  *(int *)((longlong)pdVar62 + 0xc00c) = 2;
  _Mtx_unlock(pdVar69);
  local_208._0_8_ = pdVar62 + 0x180e;
  _Cnd_broadcast();
  pdVar47 = local_170;
  uVar51 = local_1b8;
  do {
    uVar75 = (uint)uVar51;
    pdVar69 = local_f8;
    uVar51 = local_188._0_8_;
    do {
      uVar68 = (ulonglong)((uint)pdVar69 & 0xfc0 | uVar75 & 0x3f);
      bVar34 = *(byte *)((longlong)pdVar62 + uVar68 * 0xc + 0x10);
      lVar53 = (ulonglong)(uint)((int)uVar51 - *(int *)((longlong)pvVar41 + 0x6000004)) * 0x800 +
               (ulonglong)(uVar75 - *(int *)((longlong)pvVar41 + 0x6000000));
      uVar65 = *(ushort *)((longlong)pdVar62 + uVar68 * 0xc + 0xe);
      uVar7 = *(undefined2 *)((longlong)pdVar62 + uVar68 * 0xc + 0x11);
      uVar55 = *(uint *)((longlong)pdVar62 + uVar68 * 0xc + 10);
      bVar31 = *(byte *)((longlong)pdVar62 + uVar68 * 0xc + 0x13);
      *(short *)((longlong)pvVar41 + lVar53 * 0x18) =
           (short)*(int *)((longlong)pdVar43 + uVar68 * 0xc);
      auVar163 = vpunpcklbw_avx(ZEXT416(uVar55),ZEXT216(uVar65));
      *(undefined4 *)((longlong)pvVar41 + lVar53 * 0x18 + 2) = 0;
      auVar163 = vpshufb_avx(auVar163,auVar232._0_16_);
      *(longlong *)((longlong)pvVar41 + lVar53 * 0x18 + 6) = auVar163._0_8_;
      *(uint *)((longlong)pvVar41 + lVar53 * 0x18 + 0xe) = (uint)bVar34;
      *(undefined2 *)((longlong)pvVar41 + lVar53 * 0x18 + 0x12) = uVar7;
      *(uint *)((longlong)pvVar41 + lVar53 * 0x18 + 0x14) = (uint)bVar31;
      uVar55 = (int)uVar51 + 1;
      uVar51 = (ulonglong)uVar55;
      pdVar69 = (double *)(ulonglong)((uint)pdVar69 + 0x40);
    } while (uVar55 < uVar71);
    uVar51 = (ulonglong)(uVar75 + 1);
  } while (uVar75 + 1 < (uint)local_128._0_4_);
  iVar35 = _Mtx_lock(local_170);
  if (iVar35 != 0) goto LAB_1804affca;
  if (*(int *)((longlong)pdVar62 + 0xc06c) == 0x7fffffff) goto LAB_1804affde;
  *(int *)(pdVar62 + 0x1802) = *(int *)(pdVar62 + 0x1802) + -1;
LAB_1804a2ce4:
  _Mtx_unlock(pdVar47);
  pdVar43 = (double *)local_208._0_8_;
LAB_1804a2cf0:
  _Cnd_broadcast(pdVar43);
  bVar93 = true;
  uVar51 = local_168;
  dVar89 = local_160;
joined_r0x0001804a2d28:
  local_160 = dVar89;
  if (local_320 == '\x01') {
    ReleaseSRWLockExclusive(local_328);
  }
  if (bVar93) goto LAB_1804a2ea0;
  goto LAB_1804a2315;
LAB_1804a2ea0:
  uVar68 = local_1b8 >> 4 & 0xfffffff;
  uVar75 = (uint)((ulonglong)(local_128._0_8_ * 0x10 + -1) >> 8);
  if ((uint)uVar68 <= uVar75) {
    uVar55 = (uint)((ulonglong)local_188._0_8_ >> 4);
    local_f8 = (double *)(CONCAT44(local_f8._4_4_,uVar55) & 0xffffffff0fffffff);
    uVar67 = (uint)(uVar87 * 0x10 + -1 >> 8);
    if ((uVar55 & 0xfffffff) <= uVar67) {
      dVar72 = local_158;
      if ((ulonglong)local_158 < (ulonglong)local_1d0) {
        dVar72 = local_1d0;
      }
      uVar55 = *(uint *)(param_6 + 0x40);
      uVar52 = CONCAT44(0,(SUB84(dVar72,0) & 0x3ffffff0) << 2);
      local_1c8._0_8_ = uVar52;
      local_170 = (double *)CONCAT44(local_170._4_4_,uVar55);
      do {
        while( true ) {
          uVar78 = (uint)uVar68;
          if (uVar78 < uVar55) break;
          uVar68 = uVar52;
          uVar49 = (uint)local_f8;
          do {
            uVar51 = local_168;
            if (((*(uint *)((longlong)param_6 + 0x204) <= uVar49) &&
                ((uVar49 - *(uint *)((longlong)param_6 + 0x204) | uVar78 - uVar55) < 0x40)) &&
               ((*(ulonglong *)((longlong)param_6 + (ulonglong)(((uint)uVar68 & 0xfc0) >> 3)) >>
                 (uVar78 & 0x3f) & 1) != 0)) {
              if ((ulonglong)local_158 < (ulonglong)local_1d0) {
                local_158 = local_1d0;
              }
              local_158 = (double)(ulonglong)(uint)(SUB84(local_158,0) << 6);
              pdVar47 = param_6;
              dVar72 = local_160;
              goto LAB_1804a3049;
            }
            uVar49 = uVar49 + 1;
            uVar68 = (ulonglong)((uint)uVar68 + 0x40);
          } while (uVar49 <= uVar67);
          uVar68 = (ulonglong)(uVar78 + 1);
          if (uVar75 < uVar78 + 1) goto LAB_1804a2ee3;
        }
        uVar68 = (ulonglong)(uVar78 + 1);
      } while (uVar78 < uVar75);
    }
  }
LAB_1804a2ee3:
  LOCK();
  *(int *)((longlong)local_348 + 0x100f061c) = *(int *)((longlong)local_348 + 0x100f061c) + -1;
  UNLOCK();
  dVar72 = (double)((longlong)local_1d0 + 0x40);
  pdVar62 = (double *)((ulonglong)local_100 & 0xffffffff);
  uVar52 = local_338._0_8_;
  uVar80 = local_308._0_8_;
  uVar68 = local_408._0_8_;
  if (local_408._0_4_ < local_100._0_4_) goto LAB_1804a2140;
  goto LAB_1804a21d5;
LAB_1804a3049:
  pdVar43 = local_110;
  uStack_18678._0_2_ = SUB82(local_438,0);
  uStack_18678._2_1_ = (undefined1)((ulonglong)local_438 >> 0x10);
  uStack_18678._3_1_ = (undefined1)((ulonglong)local_438 >> 0x18);
  fStack_18674 = (float)((ulonglong)local_438 >> 0x20);
  fStack_18670 = (float)((uint)fStack_18670 & 0xffffff00);
  AcquireSRWLockExclusive(local_438);
  fStack_18670 = (float)CONCAT31(fStack_18670._1_3_,1);
  lVar53 = 0;
LAB_1804a307f:
  uVar75 = *(uint *)(local_138 + 0x89df928 + (ulonglong)(SUB84(dVar72,0) + (int)lVar53 & 0x3ff) * 4)
  ;
  lVar61 = (longlong)(int)uVar75;
  if (lVar61 == -2) goto LAB_1804a3070;
  if (uVar75 == 0xffffffff) goto LAB_1804a3330;
  if (((*(char *)(local_278 + lVar61 * 0x3018 + 0x3002) != '\x01') ||
      (pdVar62 = local_278 + lVar61 * 0x3018, *(int *)pdVar62 != (int)pdVar43)) ||
     (*(int *)((longlong)pdVar62 + 4) != (int)local_140)) goto LAB_1804a3070;
  pdVar43 = pdVar62 + 0x3005;
  iVar35 = _Mtx_lock(pdVar43);
  if (iVar35 != 0) goto LAB_1804b0198;
  if (*(int *)((longlong)pdVar62 + 0x18074) != 0x7fffffff) {
    *(int *)(pdVar62 + 0x3003) = *(int *)(pdVar62 + 0x3003) + 1;
    local_1c8._0_8_ = pdVar43;
    pdVar47 = pdVar62;
    local_170 = pdVar62;
    if (*(int *)((longlong)pdVar62 + 0x18014) == 2) {
      uVar55 = *(uint *)(local_138 + 0x89e092c);
      if (uVar75 != uVar55) {
        uVar51 = (ulonglong)uVar75;
        lVar53 = uVar51 * 0x180c0;
        uVar67 = *(uint *)((longlong)local_278 + lVar53 + 0x1801c);
        uVar78 = *(uint *)(local_278 + uVar51 * 0x3018 + 0x3004);
        if ((ulonglong)uVar67 != 0xffffffff) {
          *(uint *)(local_138 + 0x59df948 + (ulonglong)uVar67 * 0x180c0) = uVar78;
        }
        if (uVar78 != 0xffffffff) {
          *(uint *)(local_138 + 0x59df944 + (ulonglong)uVar78 * 0x180c0) = uVar67;
        }
        uVar67 = *(uint *)(local_138 + 0x89e0930);
        if (uVar67 == uVar75) {
          uVar67 = *(uint *)((longlong)local_278 + lVar53 + 0x1801c);
          *(uint *)(local_138 + 0x89e0930) = uVar67;
        }
        *(undefined4 *)((longlong)local_278 + lVar53 + 0x1801c) = 0xffffffff;
        *(uint *)(local_278 + uVar51 * 0x3018 + 0x3004) = uVar55;
        if (uVar55 != 0xffffffff) {
          *(uint *)(local_138 + 0x59df944 + (ulonglong)uVar55 * 0x180c0) = uVar75;
        }
        *(uint *)(local_138 + 0x89e092c) = uVar75;
        if (uVar67 == 0xffffffff) {
          *(uint *)(local_138 + 0x89e0930) = uVar75;
        }
      }
      pRVar91 = (PSRWLOCK)
                CONCAT44(fStack_18674,
                         CONCAT13(uStack_18678._3_1_,
                                  CONCAT12(uStack_18678._2_1_,(undefined2)uStack_18678)));
      if ((pRVar91 != (PSRWLOCK)0x0) && (fStack_18670._0_1_ != '\0')) {
        ReleaseSRWLockExclusive(pRVar91);
        fStack_18670 = (float)((uint)fStack_18670 & 0xffffff00);
        _Mtx_unlock(pdVar43);
        uVar51 = local_1b8;
        do {
          uVar55 = (uint)uVar51;
          uVar75 = (uint)(uVar51 >> 4);
          uVar67 = uVar75 & 0xfffffff;
          if (*(uint *)(param_6 + 0x40) <= uVar67) {
            dVar72 = local_158;
            pdVar47 = (double *)local_188._0_8_;
            do {
              if (*(uint *)(param_6 + 0x40) <= uVar67) {
                uVar78 = (uint)((ulonglong)pdVar47 >> 4);
                uVar49 = uVar78 & 0xfffffff;
                if (((*(uint *)((longlong)param_6 + 0x204) <= uVar49) &&
                    ((uVar49 - *(uint *)((longlong)param_6 + 0x204) |
                     uVar67 - *(uint *)(param_6 + 0x40)) < 0x40)) &&
                   (((ulonglong)param_6[uVar78 & 0x3f] >> (ulonglong)(uVar75 & 0x3f) & 1) != 0)) {
                  uVar51 = (ulonglong)(SUB84(dVar72,0) & 0xfc0 | uVar55 & 0x3f);
                  lVar53 = (ulonglong)(uint)((int)pdVar47 - *(int *)((longlong)pvVar41 + 0x6000004))
                           * 0x800 + (ulonglong)(uVar55 - *(int *)((longlong)pvVar41 + 0x6000000));
                  *(undefined8 *)((longlong)pvVar41 + lVar53 * 0x18 + 0x10) =
                       *(undefined8 *)((longlong)pdVar62 + uVar51 * 0x18 + 0x1e);
                  puVar1 = (undefined8 *)((longlong)pdVar62 + uVar51 * 0x18 + 0xe);
                  uVar18 = puVar1[1];
                  puVar2 = (undefined8 *)((longlong)pvVar41 + lVar53 * 0x18);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar18;
                }
              }
              uVar78 = (int)pdVar47 + 1;
              pdVar47 = (double *)(ulonglong)uVar78;
              dVar72 = (double)(ulonglong)(SUB84(dVar72,0) + 0x40);
            } while (uVar78 < uVar71);
          }
          uVar51 = (ulonglong)(uVar55 + 1);
        } while (uVar55 + 1 < (uint)local_128._0_4_);
        uVar18 = local_1c8._0_8_;
        iVar35 = _Mtx_lock(local_1c8._0_8_);
        pdVar43 = local_170;
        if (iVar35 != 0) goto LAB_1804b01c8;
        if (*(int *)((longlong)local_170 + 0x18074) != 0x7fffffff) {
          *(int *)(local_170 + 0x3003) = *(int *)(local_170 + 0x3003) + -1;
          _Mtx_unlock(uVar18);
          pdVar43 = pdVar43 + 0x300f;
          goto LAB_1804a3693;
        }
        goto LAB_1804b01d9;
      }
    }
    else {
      pRVar91 = (PSRWLOCK)
                CONCAT44(fStack_18674,
                         CONCAT13(uStack_18678._3_1_,
                                  CONCAT12(uStack_18678._2_1_,(undefined2)uStack_18678)));
      if ((pRVar91 != (PSRWLOCK)0x0) && (fStack_18670._0_1_ != '\0')) {
        ReleaseSRWLockExclusive(pRVar91);
        fStack_18670 = (float)((uint)fStack_18670 & 0xffffff00);
        iVar35 = *(int *)((longlong)pdVar62 + 0x18014);
        while (iVar35 != 2) {
          _Cnd_wait(pdVar62 + 0x300f,pdVar43);
          iVar35 = *(int *)((longlong)pdVar62 + 0x18014);
        }
        local_f8 = pdVar62 + 0x300f;
        _Mtx_unlock(pdVar43);
        uVar51 = local_1b8;
        do {
          uVar55 = (uint)uVar51;
          uVar75 = (uint)(uVar51 >> 4);
          uVar67 = uVar75 & 0xfffffff;
          if (*(uint *)(param_6 + 0x40) <= uVar67) {
            dVar72 = local_158;
            pdVar47 = (double *)local_188._0_8_;
            do {
              if (*(uint *)(param_6 + 0x40) <= uVar67) {
                uVar78 = (uint)((ulonglong)pdVar47 >> 4);
                uVar49 = uVar78 & 0xfffffff;
                if (((*(uint *)((longlong)param_6 + 0x204) <= uVar49) &&
                    ((uVar49 - *(uint *)((longlong)param_6 + 0x204) |
                     uVar67 - *(uint *)(param_6 + 0x40)) < 0x40)) &&
                   (((ulonglong)param_6[uVar78 & 0x3f] >> (ulonglong)(uVar75 & 0x3f) & 1) != 0)) {
                  uVar51 = (ulonglong)(SUB84(dVar72,0) & 0xfc0 | uVar55 & 0x3f);
                  lVar53 = (ulonglong)(uint)((int)pdVar47 - *(int *)((longlong)pvVar41 + 0x6000004))
                           * 0x800 + (ulonglong)(uVar55 - *(int *)((longlong)pvVar41 + 0x6000000));
                  *(undefined8 *)((longlong)pvVar41 + lVar53 * 0x18 + 0x10) =
                       *(undefined8 *)((longlong)pdVar62 + uVar51 * 0x18 + 0x1e);
                  puVar1 = (undefined8 *)((longlong)pdVar62 + uVar51 * 0x18 + 0xe);
                  uVar18 = puVar1[1];
                  puVar2 = (undefined8 *)((longlong)pvVar41 + lVar53 * 0x18);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar18;
                }
              }
              uVar78 = (int)pdVar47 + 1;
              pdVar47 = (double *)(ulonglong)uVar78;
              dVar72 = (double)(ulonglong)(SUB84(dVar72,0) + 0x40);
            } while (uVar78 < uVar71);
          }
          uVar51 = (ulonglong)(uVar55 + 1);
        } while (uVar55 + 1 < (uint)local_128._0_4_);
        pdVar69 = (double *)local_1c8._0_8_;
        iVar35 = _Mtx_lock(local_1c8._0_8_);
        if (iVar35 == 0) {
          if (*(int *)((longlong)local_170 + 0x18074) != 0x7fffffff) goto LAB_1804a367e;
          *(int *)((longlong)local_170 + 0x18074) = 0x7ffffffe;
          local_102 = 0;
          std::_Throw_Cpp_error(6);
          goto LAB_1804a38c2;
        }
        goto LAB_1804b01f4;
      }
LAB_1804b0187:
      local_102 = 1;
      FUN_1801233f0(1);
      pdVar47 = pdVar62;
LAB_1804b0198:
      pdVar62 = pdVar47;
      std::_Throw_Cpp_error(5);
    }
    local_102 = 1;
    FUN_1801233f0(1);
  }
  *(int *)((longlong)pdVar62 + 0x18074) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
LAB_1804b01c8:
  local_102 = 0;
  std::_Throw_Cpp_error(5);
  pdVar43 = extraout_RAX_00;
LAB_1804b01d9:
  *(int *)((longlong)pdVar43 + 0x18074) = 0x7ffffffe;
  local_102 = 0;
  std::_Throw_Cpp_error(6);
LAB_1804b01f4:
  local_102 = 0;
  std::_Throw_Cpp_error(5);
  goto LAB_1804b0205;
LAB_1804a3070:
  lVar53 = lVar53 + 1;
  if (lVar53 == 0x400) goto LAB_1804a3330;
  goto LAB_1804a307f;
LAB_1804a3330:
  pdVar43 = *(double **)(local_138 + 0x89e0938);
  if (pdVar43 < (double *)0x200) {
    *(undefined1 **)(local_138 + 0x89e0938) = (undefined1 *)((longlong)pdVar43 + 1);
  }
  else {
    uVar75 = FUN_1804d0b00(local_278,&uStack_18678);
    pdVar43 = (double *)(ulonglong)uVar75;
    if (uVar75 == 0xffffffff) {
      bVar94 = false;
      bVar93 = false;
      dVar72 = local_160;
      goto joined_r0x0001804a36c5;
    }
  }
  pdVar69 = local_278;
  uVar101 = SUB84(pdVar43,0);
  pdVar62 = (double *)(((ulonglong)pdVar43 & 0xffffffff) * 0x180c0);
  pdVar70 = local_278 + ((ulonglong)pdVar43 & 0xffffffff) * 0x3018 + 0x3005;
  iVar35 = _Mtx_lock(pdVar70);
  if (iVar35 != 0) goto LAB_1804b007e;
  pdVar62 = (double *)((longlong)pdVar62 + (longlong)pdVar69);
  if (*(int *)((longlong)pdVar62 + 0x18074) == 0x7fffffff) goto LAB_1804b006a;
  *pdVar62 = (double)local_240;
  *(undefined1 *)(pdVar62 + 0x3002) = 1;
  ((int *)((longlong)pdVar62 + 0x18014))[0] = 1;
  ((int *)((longlong)pdVar62 + 0x18014))[1] = 1;
  _Mtx_unlock(pdVar70);
  pdVar69 = local_110;
  *(int *)((longlong)pdVar62 + 0x1801c) = -1;
  uVar75 = *(uint *)(local_138 + 0x89e092c);
  *(uint *)(pdVar62 + 0x3004) = uVar75;
  if ((ulonglong)uVar75 != 0xffffffff) {
    *(undefined4 *)(local_138 + 0x59df944 + (ulonglong)uVar75 * 0x180c0) = uVar101;
  }
  *(undefined4 *)(local_138 + 0x89e092c) = uVar101;
  if (*(int *)(local_138 + 0x89e0930) == -1) {
    *(undefined4 *)(local_138 + 0x89e0930) = uVar101;
  }
  lVar53 = 0x400;
  dVar72 = local_160;
  do {
    uVar75 = SUB84(dVar72,0);
    uVar51 = (ulonglong)(uVar75 & 0x3ff);
    if (((0xfffffffd < *(uint *)(local_138 + 0x89df928 + (ulonglong)(uVar75 & 0x3ff) * 4)) ||
        (uVar51 = (ulonglong)(uVar75 + 1 & 0x3ff),
        0xfffffffd < *(uint *)(local_138 + 0x89df928 + uVar51 * 4))) ||
       ((uVar51 = (ulonglong)(uVar75 + 2 & 0x3ff),
        0xfffffffd < *(uint *)(local_138 + 0x89df928 + uVar51 * 4) ||
        (uVar51 = (ulonglong)(uVar75 + 3 & 0x3ff),
        0xfffffffd < *(uint *)(local_138 + 0x89df928 + uVar51 * 4))))) {
      *(undefined4 *)(local_138 + 0x89df928 + uVar51 * 4) = uVar101;
      break;
    }
    dVar72 = (double)((longlong)dVar72 + 4);
    lVar53 = lVar53 + -4;
  } while (lVar53 != 0);
  pRVar91 = (PSRWLOCK)
            CONCAT44(fStack_18674,
                     CONCAT13(uStack_18678._3_1_,
                              CONCAT12(uStack_18678._2_1_,(undefined2)uStack_18678)));
  if ((pRVar91 == (PSRWLOCK)0x0) || (fStack_18670._0_1_ == '\0')) goto LAB_1804b0060;
  ReleaseSRWLockExclusive(pRVar91);
  fStack_18670 = (float)((uint)fStack_18670 & 0xffffff00);
  FUN_18022f120((ulonglong)pdVar69 & 0xffffffff,local_140,pdVar62 + 1,0);
  iVar35 = _Mtx_lock(pdVar70);
  if (iVar35 != 0) goto LAB_1804b0088;
  pdVar63 = pdVar62;
  if (*(int *)((longlong)pdVar62 + 0x18074) == 0x7fffffff) goto LAB_1804b0092;
  *(int *)((longlong)pdVar62 + 0x18014) = 2;
  local_1c8._0_8_ = pdVar70;
  _Mtx_unlock(pdVar70);
  local_f8 = pdVar62 + 0x300f;
  _Cnd_broadcast();
  uVar51 = local_1b8;
  do {
    uVar55 = (uint)uVar51;
    uVar75 = (uint)(uVar51 >> 4);
    uVar67 = uVar75 & 0xfffffff;
    if (*(uint *)(param_6 + 0x40) <= uVar67) {
      dVar72 = local_158;
      pdVar47 = (double *)local_188._0_8_;
      do {
        uVar78 = uVar67 - *(uint *)(param_6 + 0x40);
        pdVar43 = (double *)(ulonglong)uVar78;
        if (*(uint *)(param_6 + 0x40) <= uVar67) {
          pdVar63 = (double *)((ulonglong)pdVar47 >> 4 & 0xfffffff);
          uVar49 = (uint)pdVar63;
          if (((*(uint *)((longlong)param_6 + 0x204) <= uVar49) &&
              ((uVar49 - *(uint *)((longlong)param_6 + 0x204) | uVar78) < 0x40)) &&
             (pdVar63 = (double *)(ulonglong)(uVar49 & 0x3f),
             ((ulonglong)param_6[(longlong)pdVar63] >> (ulonglong)(uVar75 & 0x3f) & 1) != 0)) {
            uVar51 = (ulonglong)(SUB84(dVar72,0) & 0xfc0 | uVar55 & 0x3f);
            lVar53 = (ulonglong)(uint)((int)pdVar47 - *(int *)((longlong)pvVar41 + 0x6000004)) *
                     0x800 + (ulonglong)(uVar55 - *(int *)((longlong)pvVar41 + 0x6000000));
            pdVar63 = (double *)(lVar53 * 3);
            pdVar43 = *(double **)((longlong)pdVar62 + uVar51 * 0x18 + 0x1e);
            *(double **)((longlong)pvVar41 + lVar53 * 0x18 + 0x10) = pdVar43;
            puVar1 = (undefined8 *)((longlong)pdVar62 + uVar51 * 0x18 + 0xe);
            uVar18 = puVar1[1];
            puVar2 = (undefined8 *)((longlong)pvVar41 + lVar53 * 0x18);
            *puVar2 = *puVar1;
            puVar2[1] = uVar18;
          }
        }
        uVar78 = (int)pdVar47 + 1;
        pdVar47 = (double *)(ulonglong)uVar78;
        dVar72 = (double)(ulonglong)(SUB84(dVar72,0) + 0x40);
      } while (uVar78 < uVar71);
    }
    uVar51 = (ulonglong)(uVar55 + 1);
  } while (uVar55 + 1 < (uint)local_128._0_4_);
  pdVar69 = (double *)local_1c8._0_8_;
  local_170 = pdVar62;
  iVar35 = _Mtx_lock(local_1c8._0_8_);
  if (iVar35 != 0) goto LAB_1804b00ba;
  pdVar62 = local_170;
  if (*(int *)((longlong)local_170 + 0x18074) == 0x7fffffff) goto LAB_1804b00a6;
LAB_1804a367e:
  *(int *)(local_170 + 0x3003) = *(int *)(local_170 + 0x3003) + -1;
  _Mtx_unlock(pdVar69);
  pdVar43 = local_f8;
LAB_1804a3693:
  _Cnd_broadcast(pdVar43);
  bVar94 = true;
  bVar93 = true;
  uVar51 = local_168;
  dVar72 = local_160;
joined_r0x0001804a36c5:
  local_160 = dVar72;
  if (fStack_18670._0_1_ == '\x01') {
    ReleaseSRWLockExclusive
              ((PSRWLOCK)
               CONCAT44(fStack_18674,
                        CONCAT13(uStack_18678._3_1_,
                                 CONCAT12(uStack_18678._2_1_,(undefined2)uStack_18678))));
    bVar93 = bVar94;
  }
  if (bVar93) goto LAB_1804a2ee3;
  goto LAB_1804a3049;
LAB_1804a7270:
  lVar53 = lVar53 + 1;
  if (lVar53 == 0x400) goto LAB_1804a7490;
  goto LAB_1804a727f;
LAB_1804a7490:
  pdVar62 = *(double **)(local_138 + 0x89e0938);
  if (pdVar62 < (double *)0x200) {
    *(longlong *)(local_138 + 0x89e0938) = (longlong)pdVar62 + 1;
  }
  else {
    uVar75 = FUN_1804d0b00();
    pdVar62 = (double *)(ulonglong)uVar75;
    if (uVar75 == 0xffffffff) {
      bVar94 = false;
      bVar93 = false;
      goto joined_r0x0001804a7701;
    }
  }
  pdVar43 = local_278;
  uVar101 = SUB84(pdVar62,0);
  pdVar70 = (double *)(((ulonglong)pdVar62 & 0xffffffff) * 0x180c0);
  pdVar47 = local_278 + ((ulonglong)pdVar62 & 0xffffffff) * 0x3018 + 0x3005;
  iVar35 = _Mtx_lock(pdVar47);
  if (iVar35 == 0) {
    pdVar70 = (double *)((longlong)pdVar70 + (longlong)pdVar43);
    if (*(int *)((longlong)pdVar70 + 0x18074) == 0x7fffffff) {
LAB_1804aff07:
      *(int *)((longlong)pdVar70 + 0x18074) = 0x7ffffffe;
      std::_Throw_Cpp_error(6);
      goto LAB_1804aff1b;
    }
    *pdVar70 = local_1e8;
    *(undefined1 *)(pdVar70 + 0x3002) = 1;
    ((int *)((longlong)pdVar70 + 0x18014))[0] = 1;
    ((int *)((longlong)pdVar70 + 0x18014))[1] = 1;
    _Mtx_unlock(pdVar47);
    *(int *)((longlong)pdVar70 + 0x1801c) = -1;
    uVar71 = *(uint *)(local_138 + 0x89e092c);
    *(uint *)(pdVar70 + 0x3004) = uVar71;
    if ((ulonglong)uVar71 != 0xffffffff) {
      *(undefined4 *)(local_138 + 0x59df944 + (ulonglong)uVar71 * 0x180c0) = uVar101;
    }
    *(undefined4 *)(local_138 + 0x89e092c) = uVar101;
    if (*(int *)(local_138 + 0x89e0930) == -1) {
      *(undefined4 *)(local_138 + 0x89e0930) = uVar101;
    }
    lVar53 = 0x400;
    uVar68 = uVar51;
    do {
      uVar71 = (uint)uVar68;
      uVar52 = (ulonglong)(uVar71 & 0x3ff);
      if ((((0xfffffffd < *(uint *)(local_138 + 0x89df928 + (ulonglong)(uVar71 & 0x3ff) * 4)) ||
           (uVar52 = (ulonglong)(uVar71 + 1 & 0x3ff),
           0xfffffffd < *(uint *)(local_138 + 0x89df928 + uVar52 * 4))) ||
          (uVar52 = (ulonglong)(uVar71 + 2 & 0x3ff),
          0xfffffffd < *(uint *)(local_138 + 0x89df928 + uVar52 * 4))) ||
         (uVar52 = (ulonglong)(uVar71 + 3 & 0x3ff),
         0xfffffffd < *(uint *)(local_138 + 0x89df928 + uVar52 * 4))) {
        *(undefined4 *)(local_138 + 0x89df928 + uVar52 * 4) = uVar101;
        break;
      }
      uVar68 = uVar68 + 4;
      lVar53 = lVar53 + -4;
    } while (lVar53 != 0);
    pRVar91 = (PSRWLOCK)
              CONCAT44(fStack_18674,
                       CONCAT13(uStack_18678._3_1_,
                                CONCAT12(uStack_18678._2_1_,(undefined2)uStack_18678)));
    if ((pRVar91 == (PSRWLOCK)0x0) || (fStack_18670._0_1_ == '\0')) {
      FUN_1801233f0(1);
      goto LAB_1804aff07;
    }
    ReleaseSRWLockExclusive(pRVar91);
    fStack_18670 = (float)((uint)fStack_18670 & 0xffffff00);
    FUN_18022f120(local_128._0_8_,local_188._0_8_,pdVar70 + 1,0);
    iVar35 = _Mtx_lock(pdVar47);
    if (iVar35 != 0) goto LAB_1804aff39;
    if (*(int *)((longlong)pdVar70 + 0x18074) == 0x7fffffff) goto LAB_1804aff25;
    *(int *)((longlong)pdVar70 + 0x18014) = 2;
    _Mtx_unlock(pdVar47);
    pdVar62 = pdVar70 + 0x300f;
    _Cnd_broadcast(pdVar62);
    auVar163 = local_1c8;
    local_1c8._1_3_ = 0;
    local_1c8[0] = *(byte *)((longlong)pdVar70 + (longlong)local_160 * 0x18 + 0x1c);
    local_1c8._4_12_ = auVar163._4_12_;
    cVar30 = *(char *)((longlong)pdVar70 + (longlong)local_160 * 0x18 + 0x1d);
    uVar71 = *(uint *)((longlong)pdVar70 + (longlong)local_160 * 0x18 + 0x22);
    iVar35 = _Mtx_lock(pdVar47);
    if (iVar35 != 0) goto LAB_1804aff57;
    if (*(int *)((longlong)pdVar70 + 0x18074) != 0x7fffffff) {
      *(int *)(pdVar70 + 0x3003) = *(int *)(pdVar70 + 0x3003) + -1;
LAB_1804a76dc:
      _Mtx_unlock(pdVar47);
LAB_1804a76e1:
      _Cnd_broadcast();
      bVar94 = true;
      bVar93 = true;
joined_r0x0001804a7701:
      if (fStack_18670._0_1_ == '\x01') {
        ReleaseSRWLockExclusive
                  ((PSRWLOCK)
                   CONCAT44(fStack_18674,
                            CONCAT13(uStack_18678._3_1_,
                                     CONCAT12(uStack_18678._2_1_,(undefined2)uStack_18678))));
        bVar93 = bVar94;
      }
      fVar97 = auVar169._0_4_;
      fVar98 = auVar240._0_4_;
      if (bVar93) goto LAB_1804a77c0;
      goto LAB_1804a7242;
    }
  }
  else {
LAB_1804aff1b:
    std::_Throw_Cpp_error(5);
LAB_1804aff25:
    *(int *)((longlong)pdVar70 + 0x18074) = 0x7ffffffe;
    std::_Throw_Cpp_error(6);
LAB_1804aff39:
    std::_Throw_Cpp_error(5);
  }
  *(int *)((longlong)pdVar70 + 0x18074) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
LAB_1804aff57:
  std::_Throw_Cpp_error(5);
  pdVar43 = pdVar47;
  goto LAB_1804aff61;
LAB_1804a77c0:
  pRVar91 = local_1b0;
  cVar28 = local_199;
  if (cVar30 != '\0') {
    uVar68 = 0;
    uVar75 = 0;
    uVar101 = 0;
    goto LAB_1804a80c1;
  }
  if (local_1c8[0] == '\n') goto LAB_1804a80ba;
  pdVar43 = (double *)(local_338._0_8_ + 1);
  uVar52 = local_4f8;
  if ((uVar71 & 0x1b) != 0) {
    uVar68 = 0;
    uVar75 = 0;
    uVar101 = 0;
    goto LAB_1804a80c1;
  }
  goto LAB_1804a7190;
LAB_1804aff61:
  FUN_1801233f0(1);
LAB_1804aff6b:
  local_103 = 1;
  FUN_1801233f0(1);
LAB_1804aff7c:
  std::_Throw_Cpp_error(5);
LAB_1804aff86:
  *(int *)((longlong)pdVar43 + 0x18074) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
LAB_1804aff9b:
  local_103 = 1;
  FUN_1801233f0(1);
LAB_1804affac:
  std::_Throw_Cpp_error(5);
  pdVar47 = pdVar70;
LAB_1804affb6:
  *(int *)((longlong)pdVar62 + 0xc06c) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
LAB_1804affca:
  std::_Throw_Cpp_error(5);
LAB_1804affd4:
  std::_Throw_Cpp_error(5);
LAB_1804affde:
  *(int *)((longlong)pdVar62 + 0xc06c) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
LAB_1804afff2:
  *(int *)((longlong)pdVar62 + 0xc06c) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
LAB_1804b0006:
  local_103 = 0;
  std::_Throw_Cpp_error(5);
LAB_1804b0017:
  local_103 = 0;
  std::_Throw_Cpp_error(5);
LAB_1804b0028:
  *(int *)((longlong)pdVar43 + 0x18074) = 0x7ffffffe;
  local_103 = 0;
  std::_Throw_Cpp_error(6);
LAB_1804b0044:
  *(int *)((longlong)pdVar43 + 0x18074) = 0x7ffffffe;
  local_103 = 0;
  std::_Throw_Cpp_error(6);
  pdVar69 = pdVar47;
LAB_1804b0060:
  FUN_1801233f0(1);
LAB_1804b006a:
  *(int *)((longlong)pdVar62 + 0x18074) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
LAB_1804b007e:
  std::_Throw_Cpp_error(5);
LAB_1804b0088:
  std::_Throw_Cpp_error(5);
  pdVar63 = pdVar62;
LAB_1804b0092:
  *(int *)((longlong)pdVar63 + 0x18074) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
  pdVar62 = extraout_RAX;
LAB_1804b00a6:
  *(int *)((longlong)pdVar62 + 0x18074) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
LAB_1804b00ba:
  std::_Throw_Cpp_error(5);
  pdVar62 = pdVar63;
LAB_1804b00c4:
  local_101 = 1;
  FUN_1801233f0(1);
LAB_1804b00d5:
  std::_Throw_Cpp_error(5);
LAB_1804b00df:
  local_101 = 1;
  FUN_1801233f0(1);
LAB_1804b00f0:
  *(int *)((longlong)pdVar69 + 0xc06c) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
LAB_1804b0104:
  *(undefined1 *)
   (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x38) = 1;
  FUN_1804eee48(&LAB_1804b0ab0);
  goto LAB_1804a1f1f;
}

 (GhidraScript)  

