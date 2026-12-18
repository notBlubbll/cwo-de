=== FUN_18016c320 @ 18016c320  (size 55377) === (GhidraScript)
// FUN_18016c320  (official binary, 55377 bytes of code)
// decompiled with DecompBig.java (simplification style: decompile)

/* WARNING: Removing unreachable block (ram,0x000180179b9c) */
/* WARNING: Removing unreachable block (ram,0x000180172072) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18016c320(float *param_1)

{
  ulonglong *puVar1;
  int *piVar2;
  undefined1 auVar3 [16];
  ushort uVar4;
  double dVar5;
  double dVar6;
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  void *pvVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [32];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [32];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  float *pfVar31;
  undefined1 uVar32;
  char cVar33;
  undefined1 uVar34;
  byte bVar35;
  byte bVar36;
  undefined1 uVar37;
  int iVar38;
  uint uVar39;
  int iVar40;
  undefined4 uVar41;
  ulonglong uVar42;
  ulonglong uVar43;
  undefined8 uVar44;
  undefined *puVar45;
  undefined8 uVar46;
  uint *puVar47;
  char *_Str;
  longlong lVar48;
  byte bVar49;
  bool bVar50;
  int *piVar51;
  longlong lVar52;
  void *pvVar53;
  undefined8 uVar54;
  undefined1 auVar55 [8];
  float *pfVar56;
  undefined4 uVar57;
  undefined1 uVar58;
  ulonglong uVar59;
  ulonglong uVar60;
  longlong *plVar61;
  float *pfVar62;
  char cVar63;
  uint uVar64;
  longlong lVar65;
  float *pfVar66;
  byte bVar67;
  float *pfVar68;
  ulonglong uVar69;
  float *pfVar70;
  undefined4 uVar71;
  undefined1 **ppuVar72;
  undefined7 uVar73;
  ulonglong uVar74;
  ulonglong uVar75;
  uint uVar76;
  undefined8 *puVar77;
  byte bVar78;
  bool bVar79;
  bool bVar80;
  bool bVar81;
  float fVar82;
  double dVar84;
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  float fVar83;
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
  undefined1 auVar147 [32];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar148 [32];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined4 extraout_XMM0_Db;
  undefined4 extraout_XMM0_Db_00;
  undefined4 extraout_XMM0_Dc_00;
  undefined4 extraout_XMM0_Dd;
  undefined4 extraout_XMM0_Dd_00;
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar93 [16];
  undefined1 auVar146 [16];
  undefined4 extraout_XMM0_Dc;
  undefined1 extraout_var [60];
  undefined1 extraout_var_14 [56];
  undefined1 extraout_var_15 [56];
  undefined1 extraout_var_16 [56];
  undefined1 extraout_var_17 [56];
  undefined1 extraout_var_00 [60];
  undefined1 extraout_var_01 [60];
  undefined1 extraout_var_02 [60];
  undefined1 extraout_var_03 [60];
  undefined1 extraout_var_04 [60];
  undefined1 auVar149 [64];
  undefined1 auVar150 [64];
  undefined1 auVar151 [64];
  undefined1 extraout_var_08 [60];
  undefined1 auVar152 [64];
  undefined1 auVar153 [64];
  undefined1 auVar154 [64];
  undefined1 auVar155 [64];
  undefined1 auVar156 [64];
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
  undefined1 auVar169 [16];
  undefined1 auVar170 [16];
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
  undefined1 auVar198 [16];
  undefined1 auVar199 [16];
  undefined1 auVar200 [16];
  undefined1 auVar201 [16];
  undefined1 auVar202 [16];
  undefined1 auVar203 [16];
  undefined1 auVar204 [16];
  undefined1 auVar205 [16];
  undefined1 auVar206 [16];
  float fVar210;
  undefined1 auVar207 [16];
  float fVar208;
  float fVar209;
  undefined1 in_ZMM1 [64];
  float fVar211;
  double dVar212;
  float fVar234;
  undefined1 auVar213 [16];
  undefined1 auVar214 [16];
  undefined1 auVar215 [16];
  undefined1 auVar216 [16];
  undefined1 auVar217 [16];
  undefined1 auVar218 [16];
  undefined1 auVar219 [16];
  undefined1 auVar220 [16];
  undefined1 auVar221 [16];
  undefined1 auVar222 [16];
  undefined1 auVar223 [16];
  undefined1 auVar224 [16];
  undefined1 auVar225 [16];
  undefined1 auVar226 [16];
  undefined1 auVar227 [16];
  undefined1 auVar228 [16];
  undefined1 auVar229 [16];
  undefined1 auVar230 [16];
  float fVar233;
  float fVar235;
  undefined1 auVar231 [16];
  undefined1 auVar232 [16];
  float fVar236;
  float fVar260;
  float fVar261;
  undefined1 auVar237 [16];
  undefined1 auVar238 [16];
  undefined1 auVar239 [16];
  undefined1 auVar240 [16];
  undefined1 auVar241 [16];
  undefined1 auVar242 [16];
  undefined1 auVar243 [16];
  undefined1 auVar244 [16];
  undefined1 auVar245 [16];
  undefined1 auVar246 [16];
  undefined1 auVar247 [16];
  undefined1 auVar248 [16];
  undefined1 auVar249 [16];
  undefined1 auVar250 [16];
  undefined1 auVar251 [16];
  undefined1 auVar252 [16];
  undefined1 auVar253 [16];
  undefined1 auVar254 [16];
  undefined1 auVar255 [16];
  float fVar262;
  undefined1 auVar256 [16];
  undefined1 auVar257 [16];
  undefined1 auVar258 [32];
  undefined1 auVar259 [32];
  undefined1 auVar263 [16];
  undefined1 auVar264 [16];
  undefined1 auVar265 [16];
  undefined1 auVar266 [16];
  undefined1 auVar267 [16];
  undefined1 auVar268 [16];
  undefined1 auVar269 [16];
  undefined1 auVar270 [16];
  undefined1 auVar271 [16];
  undefined1 auVar272 [16];
  undefined1 auVar273 [16];
  undefined1 auVar274 [16];
  undefined1 auVar275 [16];
  undefined1 auVar276 [16];
  undefined1 auVar277 [16];
  undefined1 auVar278 [16];
  undefined1 auVar279 [16];
  undefined1 auVar280 [16];
  undefined1 auVar281 [16];
  undefined1 auVar282 [16];
  undefined1 auVar283 [16];
  undefined1 auVar284 [16];
  undefined1 auVar285 [16];
  undefined1 auVar286 [16];
  undefined1 auVar287 [16];
  undefined1 auVar288 [16];
  undefined1 auVar289 [16];
  undefined1 auVar290 [16];
  undefined1 auVar291 [16];
  float fVar292;
  float fVar307;
  float fVar308;
  undefined1 auVar293 [16];
  undefined1 auVar294 [16];
  undefined1 auVar295 [16];
  undefined1 auVar296 [16];
  undefined1 auVar297 [16];
  undefined1 auVar298 [16];
  undefined1 auVar299 [16];
  undefined1 auVar300 [16];
  undefined1 auVar301 [16];
  undefined1 auVar302 [16];
  undefined1 auVar303 [16];
  undefined1 auVar304 [16];
  undefined1 auVar305 [16];
  float fVar309;
  float fVar310;
  undefined1 auVar311 [16];
  undefined1 auVar312 [16];
  undefined1 auVar313 [16];
  undefined1 auVar314 [16];
  undefined1 auVar315 [16];
  undefined1 auVar316 [16];
  undefined1 auVar317 [16];
  double dVar318;
  undefined1 auVar319 [16];
  undefined1 auVar320 [16];
  undefined1 auVar321 [16];
  undefined1 auVar322 [16];
  float fVar323;
  float fVar333;
  float fVar335;
  undefined1 auVar325 [16];
  undefined1 auVar327 [16];
  undefined1 auVar328 [16];
  undefined1 auVar329 [16];
  undefined1 auVar330 [16];
  double dVar324;
  float fVar334;
  undefined1 auVar331 [64];
  undefined1 auVar326 [16];
  undefined1 auVar332 [64];
  undefined1 auVar336 [16];
  undefined1 auVar338 [16];
  undefined1 auVar339 [64];
  undefined1 auVar337 [16];
  undefined1 auVar340 [64];
  undefined1 auVar341 [64];
  float fVar342;
  float fVar353;
  undefined1 auVar343 [16];
  undefined1 auVar344 [16];
  undefined1 auVar345 [16];
  undefined1 auVar346 [16];
  undefined1 auVar347 [16];
  undefined1 auVar348 [16];
  float fVar351;
  float fVar352;
  undefined1 auVar349 [64];
  undefined1 auVar350 [64];
  undefined1 auVar355 [16];
  undefined1 auVar356 [16];
  undefined1 auVar357 [16];
  undefined1 auVar358 [16];
  undefined1 auVar359 [16];
  undefined1 auVar360 [64];
  float fVar373;
  undefined1 auVar362 [16];
  undefined1 auVar363 [16];
  float fVar361;
  undefined1 auVar366 [32];
  undefined1 auVar367 [32];
  undefined1 auVar368 [32];
  undefined1 auVar364 [16];
  undefined1 auVar365 [16];
  float fVar371;
  float fVar372;
  undefined1 auVar369 [64];
  undefined1 auVar370 [64];
  undefined1 auVar374 [16];
  undefined1 auVar375 [16];
  undefined1 auVar376 [64];
  float fVar377;
  float fVar381;
  float fVar383;
  undefined1 auVar378 [16];
  undefined1 auVar382 [12];
  undefined1 auVar379 [16];
  undefined1 auVar380 [16];
  float fVar384;
  undefined8 in_stack_fffffffffffff758;
  undefined1 *puVar385;
  undefined8 *puVar386;
  undefined8 in_stack_fffffffffffff760;
  float *pfVar387;
  undefined8 in_stack_fffffffffffff778;
  undefined4 uVar388;
  undefined8 in_stack_fffffffffffff780;
  undefined **local_808;
  float *local_800;
  undefined ***local_7d0;
  undefined **local_7c8;
  float *local_7c0;
  undefined8 local_7b8;
  undefined4 local_7b0;
  undefined ***local_790;
  undefined1 local_788 [56];
  undefined8 *local_750;
  undefined1 local_748 [16];
  undefined1 local_738 [8];
  float fStack_730;
  float fStack_72c;
  undefined1 local_728 [16];
  undefined1 local_718 [16];
  undefined4 local_708;
  int local_704;
  float *local_6f8;
  undefined8 local_6f0;
  char *local_6e8;
  undefined8 local_6e0;
  undefined1 *local_6d8;
  undefined8 local_6d0;
  float *pfStack_6c8;
  undefined8 uStack_6c0;
  float *local_6b8;
  undefined8 local_6b0;
  undefined8 local_6a8;
  undefined8 uStack_6a0;
  undefined8 local_698;
  short local_690;
  ulonglong local_68c;
  ulonglong local_680;
  ulonglong local_678;
  ulonglong local_670;
  undefined1 local_668 [32];
  undefined8 local_648;
  float local_640;
  undefined8 local_638;
  float local_630;
  undefined8 local_628;
  undefined8 local_620;
  float local_618;
  float *local_610;
  undefined1 *local_608;
  longlong lStack_600;
  longlong local_5f8;
  undefined1 local_5e8 [8];
  longlong lStack_5e0;
  longlong lStack_5d8;
  undefined8 uStack_5d0;
  undefined8 local_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  float local_5a4;
  float local_5a0;
  float local_59c;
  undefined1 *local_598;
  undefined4 local_590;
  undefined1 local_588 [16];
  longlong local_578;
  undefined1 local_568 [4];
  undefined1 auStack_564 [8];
  float fStack_55c;
  undefined1 local_558 [32];
  undefined1 local_538 [8];
  float fStack_530;
  float fStack_52c;
  undefined1 local_528 [8];
  float fStack_520;
  float fStack_51c;
  undefined8 local_518;
  longlong lStack_510;
  longlong lStack_508;
  undefined8 uStack_500;
  undefined1 local_4f8 [24];
  float local_4e0;
  undefined4 local_4dc;
  float local_4d8;
  float local_4d4;
  float *local_4d0;
  undefined1 local_4c8 [8];
  float fStack_4c0;
  float fStack_4bc;
  undefined1 local_4b8 [8];
  float fStack_4b0;
  float fStack_4ac;
  float *local_4a0;
  undefined1 local_498 [4];
  undefined1 auStack_494 [8];
  float fStack_48c;
  undefined1 auStack_488 [16];
  float local_474;
  float *local_470;
  float *local_468;
  float *local_460;
  undefined8 local_458;
  float fStack_450;
  float fStack_44c;
  float fStack_448;
  float fStack_444;
  float fStack_440;
  float fStack_43c;
  undefined1 uStack_438;
  byte bStack_437;
  undefined2 uStack_436;
  float fStack_434;
  float fStack_430;
  float fStack_42c;
  float local_428;
  float fStack_424;
  float fStack_420;
  float fStack_41c;
  undefined1 local_418 [16];
  undefined1 local_408 [4];
  undefined1 auStack_404 [8];
  float fStack_3fc;
  int *local_3f8;
  float local_3ec;
  undefined1 local_3e8 [8];
  float fStack_3e0;
  float fStack_3dc;
  undefined1 local_3d8 [4];
  undefined1 auStack_3d4 [8];
  float fStack_3cc;
  undefined1 local_3c8 [8];
  float fStack_3c0;
  float fStack_3bc;
  undefined1 local_3b8 [8];
  float fStack_3b0;
  float fStack_3ac;
  byte local_39b;
  char local_39a;
  byte local_399;
  undefined1 local_398 [4];
  undefined1 auStack_394 [4];
  undefined1 auStack_390 [8];
  undefined1 auStack_388 [6];
  undefined1 auStack_382 [6];
  float fStack_37c;
  undefined1 local_378 [8];
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined1 local_358 [32];
  undefined1 local_338 [32];
  undefined1 local_318 [12];
  char cStack_30c;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined1 local_2f8 [32];
  undefined1 local_2d8 [32];
  int local_2b8;
  undefined4 uStack_2b4;
  int iStack_2b0;
  undefined4 uStack_2ac;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined4 local_298;
  float fStack_294;
  undefined4 local_290;
  undefined8 local_28c;
  undefined4 local_284;
  undefined1 local_280;
  float local_278;
  char cStack_274;
  undefined1 uStack_273;
  undefined2 uStack_272;
  undefined8 uStack_270;
  undefined8 uStack_268;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  float *local_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  float *local_1f0;
  undefined1 local_1e8 [16];
  undefined1 local_1d8 [8];
  float fStack_1d0;
  float fStack_1cc;
  undefined1 local_1c8 [24];
  float *local_1b0;
  undefined1 local_1a8 [8];
  float fStack_1a0;
  float fStack_19c;
  undefined1 local_198 [8];
  float fStack_190;
  float fStack_18c;
  undefined4 local_180;
  char local_17c;
  undefined8 local_178;
  float local_170;
  uint local_16c;
  undefined1 local_168 [8];
  undefined8 uStack_160;
  undefined1 local_158 [16];
  undefined1 local_148 [16];
  float local_12c;
  undefined8 local_128;
  float *local_120;
  undefined1 local_118 [16];
  float *local_108;
  byte local_f9;
  float *local_f8;
  undefined8 local_f0;
  undefined1 extraout_var_05 [60];
  undefined1 extraout_var_06 [60];
  undefined1 extraout_var_07 [60];
  undefined1 extraout_var_09 [60];
  undefined1 extraout_var_10 [60];
  undefined1 extraout_var_11 [60];
  undefined1 extraout_var_12 [60];
  undefined1 extraout_var_13 [60];
  undefined1 auVar306 [32];
  double dVar354;
  
  uVar41 = (undefined4)((ulonglong)in_stack_fffffffffffff760 >> 0x20);
  uVar388 = (undefined4)((ulonglong)in_stack_fffffffffffff778 >> 0x20);
  local_f0 = 0xfffffffffffffffe;
  auVar369 = ZEXT1664(in_ZMM1._0_16_);
  FUN_180394200();
  FUN_180160bd0(param_1);
  FUN_18015aa50(param_1);
  FUN_18015fac0(param_1);
  if (*(longlong *)(param_1 + 0x40270ba) != *(longlong *)(param_1 + 0x40270b8)) {
    iVar38 = _Mtx_lock(param_1 + 0x4021fde);
    if (iVar38 != 0) goto LAB_180179ea2;
    if (param_1[0x4021ff1] == NAN) {
      param_1[0x4021ff1] = NAN;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    memcpy(param_1 + 0x4026a74,param_1 + 0x4026430,0x1910);
    *(undefined8 *)(param_1 + 0x40270ba) = *(undefined8 *)(param_1 + 0x40270b8);
    _Mtx_unlock(param_1 + 0x4021fde);
  }
  auVar134._0_4_ = (float)auVar369._0_8_;
  auVar134._4_12_ = auVar369._4_12_;
  uVar43 = CONCAT71((int7)((ulonglong)in_stack_fffffffffffff758 >> 8),
                    ~*(byte *)(param_1 + 0x4009c98)) & 0xffffffffffffff01;
  local_158._0_8_ = param_1 + 0x110e0e;
  local_12c = auVar134._0_4_;
  FUN_18047b240(param_1 + 0x4051526,param_1 + 0x110e0e,param_1,auVar134._0_8_,uVar43);
  uVar57 = (undefined4)(uVar43 >> 0x20);
  if ((((uint)param_1[0x4009c98] & 1) == 0) && (*(char *)(param_1 + 0x40358db) == '\x01')) {
    bVar50 = 0.0 < param_1[0x4034eb9];
  }
  else {
    bVar50 = false;
  }
  FUN_180488b10(param_1 + 0x406c80c,local_12c,param_1,bVar50);
  bVar36 = *(byte *)(param_1 + 0x4009c98);
  if ((((((uint)param_1[0x43c062] & 1) == 0) && (*(char *)(param_1 + 0x50e3a4) == '\0')) &&
      (((uint)param_1[0x5ef758] & 1) == 0)) &&
     ((((uint)param_1[0x5bd6a1] & 1) == 0 && ((*(byte *)((longlong)param_1 + 0x51cb869) & 1) == 0)))
     ) {
    lVar65 = *(longlong *)(param_1 + 0x4009ed2);
    if (lVar65 == 0) {
      bVar67 = 1;
    }
    else {
      if (((*(byte *)(lVar65 + 0x190b8b) & 1) != 0) || ((*(byte *)(lVar65 + 0x190b88) & 1) != 0))
      goto LAB_18016c4f5;
      bVar67 = *(byte *)(lVar65 + 0x190b89) ^ 1;
    }
  }
  else {
LAB_18016c4f5:
    bVar67 = 0;
  }
  if ((((((uint)param_1[0x2ab230] & 1) == 0) && (((uint)param_1[0x341a26] & 1) == 0)) &&
      (((uint)param_1[0x3d7cb2] & 1) == 0)) && (((uint)param_1[0x409f7c] & 1) == 0)) {
    bVar35 = *(byte *)(param_1 + 0x3a5b90) ^ 1;
    if (((uint)param_1[0x409f7c] & 1) == 0) goto LAB_18016c54f;
LAB_18016c526:
    if ((*(char *)(param_1 + 0x409f6f) != '\0') || (((uint)param_1[0x3d7d04] & 1) == 0))
    goto LAB_18016c54f;
    bVar78 = 0;
  }
  else {
    bVar35 = 0;
    if (((uint)param_1[0x409f7c] & 1) != 0) goto LAB_18016c526;
LAB_18016c54f:
    bVar78 = 1;
    if (((((uint)param_1[0x3a5b90] & 1) != 0) &&
        ((lVar65 = *(longlong *)(param_1 + 0x4009ed2), lVar65 != 0 &&
         ((*(byte *)(lVar65 + 0x190b20) & 1) != 0)))) &&
       (((*(byte *)(lVar65 + 0x190b21) & 1) != 0 &&
        (((*(byte *)(lVar65 + 0x190b8b) & 1) == 0 && ((*(byte *)(lVar65 + 0x190b88) & 1) == 0))))))
    {
      bVar78 = *(byte *)(lVar65 + 0x190b89);
    }
  }
  bVar49 = *(byte *)((longlong)param_1 + 0x10087ebb);
  if (bVar49 == 1) {
    bVar67 = bVar67 & bVar35 & ((*(byte *)(param_1 + 0x4008dbe) | bVar36) ^ 1);
    bVar49 = *(byte *)((longlong)param_1 + 0x10087ebb);
  }
  else {
    bVar67 = 0;
  }
  local_1c8._0_16_ = auVar369._0_16_;
  local_f8 = param_1;
  if (((((bVar49 & 1) == 0) || (((uint)param_1[0x4009c98] & 1) != 0)) ||
      (((uint)param_1[0x43c062] & 1) != 0)) ||
     (((((((uint)param_1[0x4009c98] & 1) != 0 || (((uint)param_1[0x5ef758] & 1) != 0)) ||
        ((((uint)param_1[0x5bd6a1] & 1) != 0 ||
         (((*(byte *)((longlong)param_1 + 0x51cb869) & 1) != 0 ||
          (*(char *)((longlong)param_1 + 0x10087ebb) != '\x01')))))) ||
       (*(char *)(param_1 + 0x420e0fa) != '\0')) ||
      ((((((uint)param_1[0x2ab230] & 1) != 0 || (((uint)param_1[0x341a26] & 1) != 0)) ||
        (((uint)param_1[0x3a5b90] & 1) != 0)) ||
       ((((uint)param_1[0x3d7cb2] & 1) != 0 || (((uint)param_1[0x409f7c] & 1) != 0)))))))) {
    uVar39 = 0;
  }
  else {
    if (((*(char *)(param_1 + 0x4aa27a) == '\0') && (*(char *)(param_1 + 0x50e3a4) == '\0')) &&
       (((uint)param_1[0x4008dbe] & 1) == 0)) {
      if (*(longlong *)(param_1 + 0x4009ed2) == 0) {
        uVar39 = 1;
      }
      else {
        uVar39 = FUN_1802ee5f0();
        uVar39 = uVar39 ^ 1;
      }
    }
    else {
      uVar39 = 0;
    }
    auVar369 = ZEXT1664(local_1c8._0_16_);
  }
  pfVar66 = local_f8;
  local_538 = (undefined1  [8])(local_f8 + 0x279002);
  local_39a = *(char *)(local_f8 + 0x420e0fa);
  if ((local_39a == '\x01') && (*(longlong *)(local_f8 + 0x4009ed2) != 0)) {
    local_399 = *(byte *)(*(longlong *)(local_f8 + 0x4009ed2) + 0xf0) & 1;
  }
  else {
    local_399 = 0;
  }
  local_39b = bVar67 & 1;
  FUN_18011c5f0(local_f8 + 0x279002,&local_708,&local_39b,uVar39);
  if (*(longlong *)(pfVar66 + 0x4009ed2) != 0) {
    FUN_1802fdc80(*(longlong *)(pfVar66 + 0x4009ed2),local_12c);
  }
  if (((((uint)pfVar66[0x279059] & 1) != 0) && ((*(byte *)(pfVar66 + 0x420e0fa) & bVar67 & 1) != 0))
     && ((*(longlong *)(pfVar66 + 0x4009ed2) == 0 ||
         ((*(byte *)(*(longlong *)(pfVar66 + 0x4009ed2) + 0xf0) & 1) == 0)))) {
    dVar84 = (double)pfVar66[0x420e0f8] * DAT_1804f7908;
    fVar83 = pfVar66[0x4009cc1];
    fVar310 = pfVar66[0x279055];
    auVar331 = ZEXT464((uint)pfVar66[0x279056]);
    auVar339._0_4_ = _hypotf(fVar310,pfVar66[0x279056]);
    auVar339._4_60_ = extraout_var;
    auVar122._0_4_ = auVar331._0_4_ / auVar339._0_4_;
    auVar122._4_12_ = auVar331._4_12_;
    if (DAT_1804e1290 < auVar339._0_4_) {
      fVar310 = fVar310 / auVar339._0_4_;
    }
    auVar134 = vcmpss_avx(ZEXT416((uint)DAT_1804e1290),auVar339._0_16_,1);
    auVar134 = vblendvps_avx(auVar331._0_16_,auVar122,auVar134);
    auVar349 = ZEXT1664(auVar134);
    dVar324 = ((double)fVar83 * DAT_1804e7d40) / DAT_1804e4868;
    auVar207._0_12_ = ZEXT812(0);
    auVar207._12_4_ = 0;
    auVar122 = vmaxsd_avx(auVar207,auVar369._0_16_);
    auVar213._8_8_ = 0;
    auVar213._0_8_ = DAT_1804f7918;
    auVar134 = vcmpsd_avx(auVar213,auVar369._0_16_,1);
    auVar134 = vblendvpd_avx(auVar122,_DAT_1804f7920,auVar134);
    dVar84 = auVar134._0_8_ * dVar84 * DAT_1804f7910;
    auVar369._0_8_ = cos(dVar324);
    auVar369._8_56_ = extraout_var_14;
    auVar339 = ZEXT1664(auVar369._0_16_);
    dVar318 = (double)fVar310;
    auVar331._0_8_ = sin(dVar324);
    auVar331._8_56_ = extraout_var_15;
    auVar369 = ZEXT1664(auVar331._0_16_);
    dVar354 = (double)auVar349._0_4_;
    auVar360 = ZEXT1664(CONCAT88(auVar349._8_8_,dVar354));
    auVar370 = ZEXT1664(CONCAT412(auVar349._12_4_ ^ _UNK_1804e15fc,
                                  CONCAT48(auVar349._8_4_ ^ _UNK_1804e15f8,
                                           CONCAT44((uint)((ulonglong)dVar354 >> 0x20) ^
                                                    _UNK_1804e15f4,SUB84(dVar354,0) ^ _DAT_1804e15f0
                                                   ))));
    auVar349._0_8_ = sin(dVar324);
    auVar349._8_56_ = extraout_var_16;
    auVar331 = ZEXT1664(auVar349._0_16_);
    auVar376._0_8_ = cos(dVar324);
    auVar376._8_56_ = extraout_var_17;
    auVar122 = vunpcklpd_avx(auVar369._0_16_,auVar376._0_16_);
    auVar134 = vmovlhps_avx(auVar370._0_16_,auVar360._0_16_);
    auVar369 = ZEXT1664(local_1c8._0_16_);
    auVar207 = vunpcklpd_avx(auVar339._0_16_,auVar331._0_16_);
    auVar85._0_8_ =
         dVar84 * (auVar207._0_8_ * dVar318 + auVar122._0_8_ * auVar134._0_8_) +
         *(double *)(pfVar66 + 0x420e108);
    auVar85._8_8_ =
         dVar84 * (auVar207._8_8_ * dVar318 + auVar122._8_8_ * auVar134._8_8_) +
         *(double *)(pfVar66 + 0x420e10a);
    auVar135._8_8_ = DAT_1804e7bd0;
    auVar135._0_8_ = DAT_1804e7bd0;
    auVar134 = vcmppd_avx(auVar135,auVar85,1);
    auVar122 = vmaxpd_avx(ZEXT816(0) << 0x40,auVar85);
    auVar134 = vblendvpd_avx(auVar122,auVar135,auVar134);
    *(undefined1 (*) [16])(pfVar66 + 0x420e108) = auVar134;
    pfVar66[0x279055] = 0.0;
    pfVar66[0x279056] = 0.0;
  }
  if ((((uint)pfVar66[0x279059] & 1) != 0) &&
     ((((((uint)pfVar66[0x43c062] & 1) != 0 || (((uint)pfVar66[0x4009c98] & 1) != 0)) ||
       (((uint)pfVar66[0x5ef758] & 1) != 0)) ||
      (((((uint)pfVar66[0x5bd6a1] & 1) != 0 || ((*(byte *)((longlong)pfVar66 + 0x51cb869) & 1) != 0)
        ) || ((((*(char *)((longlong)pfVar66 + 0x10087ebb) != '\x01' ||
                ((*(char *)(pfVar66 + 0x420e0fa) != '\0' || (((uint)pfVar66[0x2ab230] & 1) != 0))))
               || (((uint)pfVar66[0x341a26] & 1) != 0)) ||
              ((((((uint)pfVar66[0x3a5b90] & 1) != 0 || (((uint)pfVar66[0x3d7cb2] & 1) != 0)) ||
                (((uint)pfVar66[0x409f7c] & 1) != 0)) ||
               (((*(char *)(pfVar66 + 0x4aa27a) != '\0' || (*(char *)(pfVar66 + 0x50e3a4) != '\0'))
                || ((((uint)pfVar66[0x4008dbe] & 1) != 0 ||
                    ((*(longlong *)(pfVar66 + 0x4009ed2) != 0 &&
                     (cVar33 = FUN_1802ee5f0(), cVar33 != '\0')))))))))))))))) {
    bVar35 = *(byte *)((longlong)pfVar66 + 0x10087ebb);
    LOCK();
    *(undefined1 *)(pfVar66 + 0x27903e) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e40f9) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e40fa) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e40fb) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)(pfVar66 + 0x27903f) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e40fd) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e40fe) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e40ff) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)(pfVar66 + 0x279040) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e4101) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e4102) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e4103) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)(pfVar66 + 0x279041) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e4105) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e4106) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e4107) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)(pfVar66 + 0x279042) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e4109) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e410a) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e410b) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)(pfVar66 + 0x279043) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e410d) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e410e) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e410f) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)(pfVar66 + 0x279044) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e4111) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e4112) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e4113) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)(pfVar66 + 0x279045) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e4115) = 0;
    UNLOCK();
    if ((((((uint)pfVar66[0x4008dbe] & 1) == 0) ||
         ((((((((uint)pfVar66[0x43c062] & 1) != 0 || (((uint)pfVar66[0x4009c98] & 1) != 0)) ||
             (((uint)pfVar66[0x5ef758] & 1) != 0)) ||
            ((((uint)pfVar66[0x5bd6a1] & 1) != 0 ||
             ((*(byte *)((longlong)pfVar66 + 0x51cb869) & 1) != 0)))) ||
           (*(char *)((longlong)pfVar66 + 0x10087ebb) != '\x01')) ||
          ((*(char *)(pfVar66 + 0x420e0fa) != '\0' || (((uint)pfVar66[0x2ab230] & 1) != 0)))))) ||
        (((((uint)pfVar66[0x341a26] & 1) != 0 ||
          (((((uint)pfVar66[0x3a5b90] & 1) != 0 || (((uint)pfVar66[0x3d7cb2] & 1) != 0)) ||
           (((uint)pfVar66[0x409f7c] & 1) != 0)))) ||
         ((*(char *)(pfVar66 + 0x4aa27a) != '\0' || (*(char *)(pfVar66 + 0x50e3a4) != '\0')))))) ||
       ((lVar65 = *(longlong *)(pfVar66 + 0x4009ed2), lVar65 != 0 &&
        ((((*(byte *)(lVar65 + 0x190b8b) & 1) != 0 || ((*(byte *)(lVar65 + 0x190b88) & 1) != 0)) ||
         ((*(byte *)(lVar65 + 0x190b89) & 1) != 0)))))) {
      pfVar66[0x279055] = 0.0;
      pfVar66[0x279056] = 0.0;
    }
    else {
      pfVar66[0x279055] = 0.0;
    }
    if (((bVar36 ^ 1) & bVar35 & bVar78) == 0) {
      pfVar66[0x279057] = 0.0;
      pfVar66[0x279058] = 0.0;
    }
  }
  local_418._0_8_ = pfVar66 + 0x409fbe;
  FUN_18011ce00(local_538);
  if (((uint)pfVar66[0x43c062] & 1) != 0) {
    if ((*(char *)(pfVar66 + 0x27904c) != '\0') ||
       (*(char *)((longlong)pfVar66 + 0x9e412f) == '\x01')) {
      FUN_1802b0420(local_418._0_8_);
    }
    *(undefined1 *)((longlong)pfVar66 + 0x10087ebe) = 1;
    LOCK();
    *(undefined1 *)(pfVar66 + 0x27903e) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e40f9) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e40fa) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e40fb) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)(pfVar66 + 0x27903f) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e40fd) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e40fe) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e40ff) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)(pfVar66 + 0x279040) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e4101) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e4102) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e4103) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)(pfVar66 + 0x279041) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e4105) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e4106) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e4107) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)(pfVar66 + 0x279042) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e4109) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e410a) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e410b) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)(pfVar66 + 0x279043) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e410d) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e410e) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e410f) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)(pfVar66 + 0x279044) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e4111) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e4112) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e4113) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)(pfVar66 + 0x279045) = 0;
    UNLOCK();
    LOCK();
    *(undefined1 *)((longlong)pfVar66 + 0x9e4115) = 0;
    UNLOCK();
    auVar86._0_12_ = ZEXT812(0);
    auVar86._12_4_ = 0;
    *(undefined1 (*) [16])(pfVar66 + 0x279055) = auVar86;
  }
  plVar61 = *(longlong **)(pfVar66 + 0x2790c8);
  if (plVar61 == (longlong *)0x0) {
    *(undefined1 *)((longlong)pfVar66 + 0x10087eb9) = 0;
LAB_18016d04d:
    *(undefined1 *)((longlong)pfVar66 + 0x10087eba) = 0;
    if (((uint)pfVar66[0x279059] & 1) != 0) goto LAB_18016d029;
LAB_18016d05d:
    if ((((*(byte *)((longlong)pfVar66 + 0x9e40ff) & 1) == 0) &&
        (((uint)pfVar66[0x279040] & 1) == 0)) &&
       (((*(byte *)((longlong)pfVar66 + 0x9e4101) & 1) == 0 &&
        ((*(byte *)((longlong)pfVar66 + 0x9e4102) & 1) == 0)))) {
      bVar50 = DAT_1804f78a4 <
               pfVar66[0x279055] * pfVar66[0x279055] + pfVar66[0x279056] * pfVar66[0x279056];
      goto LAB_18016d02b;
    }
    cVar33 = *(char *)((longlong)pfVar66 + 0x10087ec2);
    bVar50 = true;
LAB_18016d08e:
    if ((cVar33 == '\0') && (bVar50)) {
      uVar34 = 0;
      goto LAB_18016d098;
    }
  }
  else {
    local_398._0_2_ = 0x126;
    cVar33 = (**(code **)(*plVar61 + 0x10))(plVar61,local_398);
    if ((((cVar33 != '\0') && (*(char *)((longlong)pfVar66 + 0x10087eb9) == '\0')) &&
        (((uint)pfVar66[0x5bd6a1] & 1) == 0)) && (((uint)pfVar66[0x5ef758] & 1) == 0)) {
      FUN_180118d20(local_538,local_398);
      if ((((((((auStack_394[0] != '\0') || (local_398 != (undefined1  [4])0x126)) &&
              ((auStack_390[4] != '\0' || (auStack_390._0_4_ != 0x126)))) &&
             ((auStack_388[4] != '\0' || (auStack_388._0_4_ != 0x126)))) &&
            ((fStack_37c._0_1_ != '\0' || (auStack_382._2_4_ != 0x126)))) &&
           (((((local_378[4] != '\0' || (local_378._0_4_ != 0x126)) &&
              ((uStack_370._4_1_ != '\0' || ((int)uStack_370 != 0x126)))) &&
             ((uStack_368._4_1_ != '\0' || ((float)uStack_368 != 4.11982e-43)))) &&
            ((uStack_360._4_1_ != '\0' || ((int)uStack_360 != 0x126)))))) &&
          (((((((local_358[4] != '\0' || (local_358._0_4_ != 0x126)) &&
               ((local_358[0xc] != '\0' || (local_358._8_4_ != 0x126)))) &&
              (((local_358[0x14] != '\0' || (local_358._16_4_ != 0x126)) &&
               ((local_358[0x1c] != '\0' || (local_358._24_4_ != 0x126)))))) &&
             (((local_338[4] != '\0' || (local_338._0_4_ != 0x126)) &&
              ((local_338[0xc] != '\0' || (local_338._8_4_ != 0x126)))))) &&
            ((local_338[0x14] != '\0' || (local_338._16_4_ != 0x126)))) &&
           ((local_338[0x1c] != '\0' || (local_338._24_4_ != 0x126)))))) &&
         (((((((local_318[4] != '\0' || (local_318._0_4_ != 0x126)) &&
              ((cStack_30c != '\0' || (local_318._8_4_ != 0x126)))) &&
             ((uStack_308._4_1_ != '\0' || ((int)uStack_308 != 0x126)))) &&
            (((uStack_300._4_1_ != '\0' || ((int)uStack_300 != 0x126)) &&
             ((((local_2f8[4] != '\0' || (local_2f8._0_4_ != 0x126)) &&
               ((local_2f8[0xc] != '\0' || (local_2f8._8_4_ != 0x126)))) &&
              ((local_2f8[0x14] != '\0' || (local_2f8._16_4_ != 0x126)))))))) &&
           ((local_2f8[0x1c] != '\0' || (local_2f8._24_4_ != 0x126)))) &&
          (((((local_2d8[4] != '\0' || (local_2d8._0_4_ != 0x126)) &&
             ((local_2d8[0xc] != '\0' || (local_2d8._8_4_ != 0x126)))) &&
            (((local_2d8[0x14] != '\0' || (local_2d8._16_4_ != 0x126)) &&
             ((local_2d8[0x1c] != '\0' || (local_2d8._24_4_ != 0x126)))))) &&
           ((((char)uStack_2b4 != '\0' || (local_2b8 != 0x126)) &&
            (((char)uStack_2ac != '\0' || (iStack_2b0 != 0x126)))))))))) {
        DAT_180702940 = DAT_180702940 ^ 1;
      }
    }
    plVar61 = *(longlong **)(pfVar66 + 0x2790c8);
    *(char *)((longlong)pfVar66 + 0x10087eb9) = cVar33;
    if (plVar61 == (longlong *)0x0) goto LAB_18016d04d;
    local_398._0_2_ = 0x127;
    cVar33 = (**(code **)(*plVar61 + 0x10))(plVar61,local_398);
    if (((cVar33 != '\0') && (*(char *)((longlong)pfVar66 + 0x10087eba) == '\0')) &&
       (((uint)pfVar66[0x5bd6a1] & 1) == 0)) {
      *(byte *)(pfVar66 + 0x406d713) = ~*(byte *)(pfVar66 + 0x406d713) & 1;
    }
    plVar61 = *(longlong **)(pfVar66 + 0x2790c8);
    *(char *)((longlong)pfVar66 + 0x10087eba) = cVar33;
    if (plVar61 != (longlong *)0x0) {
      local_398._0_2_ = 0x100;
      cVar33 = (**(code **)(*plVar61 + 0x10))(plVar61,local_398);
      if (cVar33 != '\0') {
        DAT_180702940 = 1;
      }
    }
    if (((uint)pfVar66[0x279059] & 1) == 0) goto LAB_18016d05d;
LAB_18016d029:
    bVar50 = false;
LAB_18016d02b:
    cVar33 = *(char *)((longlong)pfVar66 + 0x10087ec2);
    if (cVar33 != '\x01' || bVar50) goto LAB_18016d08e;
    *(undefined1 *)((longlong)pfVar66 + 0x10087ec2) = 0;
    uVar34 = 1;
LAB_18016d098:
    *(undefined1 *)((longlong)pfVar66 + 0x10087ec3) = uVar34;
  }
  FUN_180167be0(pfVar66);
  if (((~bVar67 & 1) == 0 && local_704 != 0) && (*(char *)((longlong)pfVar66 + 0x10087ebe) == '\0'))
  {
    FUN_18017ab90(pfVar66,local_704,local_708);
  }
  FUN_18016a6f0(pfVar66);
  FUN_18016a910(pfVar66);
  if ((((((uint)pfVar66[0x4009c98] & 1) == 0) && (((uint)pfVar66[0x5ef758] & 1) == 0)) &&
      (((uint)pfVar66[0x5bd6a1] & 1) == 0)) &&
     (((*(byte *)((longlong)pfVar66 + 0x51cb869) & 1) == 0 &&
      (*(char *)((longlong)pfVar66 + 0x10087ebe) == '\0')))) {
    if (*(byte *)((longlong)pfVar66 + 0x9e4132) != *(byte *)((longlong)pfVar66 + 0x9e4133)) {
      FUN_18017ab90(pfVar66,(uint)*(byte *)((longlong)pfVar66 + 0x9e4132) -
                            (uint)*(byte *)((longlong)pfVar66 + 0x9e4133),1);
    }
  }
  FUN_18016bd80(pfVar66);
  FUN_180169310(pfVar66);
  if (((uint)pfVar66[0x279059] & 1) == 0) {
    if ((((*(byte *)((longlong)pfVar66 + 0x9e40ff) & 1) == 0) &&
        (((uint)pfVar66[0x279040] & 1) == 0)) &&
       (((*(byte *)((longlong)pfVar66 + 0x9e4101) & 1) == 0 &&
        ((*(byte *)((longlong)pfVar66 + 0x9e4102) & 1) == 0)))) {
      bVar50 = pfVar66[0x279055] * pfVar66[0x279055] + pfVar66[0x279056] * pfVar66[0x279056] <=
               DAT_1804f78a4;
    }
    else {
      bVar50 = false;
    }
    local_1f0 = pfVar66 + 0x50e3a4;
    if (((!bVar50) && ((*(byte *)((longlong)pfVar66 + 0x10087ec2) & 1) == 0)) &&
       (*(char *)(pfVar66 + 0x50e3a4) != '\0')) {
      FUN_1802d2b20(pfVar66 + 0x4dc314);
      local_808 = std::
                  _Func_impl_no_alloc<`public:_void___cdecl_plasma::game::update_frame(double)___ptr64'::`1'::<lambda_19>,void>
                  ::vftable;
      local_800 = pfVar66;
      local_7d0 = &local_808;
      FUN_180151720(pfVar66);
      _local_398 = ZEXT1830(CONCAT126(ZEXT812(0),_local_398));
      iVar38 = _Mtx_lock(pfVar66 + 0x4022056);
      if (iVar38 != 0) goto LAB_180179ea2;
      if (pfVar66[0x4022069] == NAN) {
        pfVar66[0x4022069] = NAN;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      uVar43 = (ulonglong)(uint)pfVar66[0x420e0f6];
      if (uVar43 < 0x200) {
        pfVar66[0x420e0f6] = (float)((int)pfVar66[0x420e0f6] + 1);
        *(undefined2 *)(pfVar66 + uVar43 * 0xe + 0x420c4f6) = 100;
        auVar55 = auStack_390;
        puVar77 = (undefined8 *)((longlong)pfVar66 + uVar43 * 0x38 + 0x108313da);
        *puVar77 = _local_398;
        puVar77[1] = auVar55;
        *(undefined8 *)(pfVar66 + uVar43 * 0xe + 0x420c4fa) = stack0xfffffffffffffc76;
        *(undefined8 *)(pfVar66 + uVar43 * 0xe + 0x420c4fa + 2) = _auStack_382;
        auVar87._4_4_ = DAT_1804e1290;
        auVar87._0_4_ = DAT_1804e1290;
        auVar87._8_4_ = DAT_1804e1290;
        auVar87._12_4_ = DAT_1804e1290;
        uVar46 = vmovlps_avx(auVar87);
        *(undefined8 *)(pfVar66 + uVar43 * 0xe + 0x420c4fe) = uVar46;
        *(undefined1 *)(pfVar66 + uVar43 * 0xe + 0x420c500) = 0;
        *(undefined8 *)(pfVar66 + uVar43 * 0xe + 0x420c501) = DAT_1804f73c0;
        *(undefined1 *)(pfVar66 + 0x420e0f7) = 1;
      }
      _Mtx_unlock(pfVar66 + 0x4022056);
    }
  }
  else {
    local_1f0 = pfVar66 + 0x50e3a4;
  }
  if ((((((uint)pfVar66[0x43c062] & 1) == 0) && (((uint)pfVar66[0x4009c98] & 1) == 0)) &&
      (((((uint)pfVar66[0x5ef758] & 1) == 0 &&
        ((((uint)pfVar66[0x5bd6a1] & 1) == 0 &&
         ((*(byte *)((longlong)pfVar66 + 0x51cb869) & 1) == 0)))) &&
       (*(char *)((longlong)pfVar66 + 0x10087ebb) == '\x01')))) &&
     ((((*(char *)(pfVar66 + 0x420e0fa) == '\0' && (((uint)pfVar66[0x2ab230] & 1) == 0)) &&
       (((uint)pfVar66[0x341a26] & 1) == 0)) &&
      (((((uint)pfVar66[0x3a5b90] & 1) == 0 && (((uint)pfVar66[0x3d7cb2] & 1) == 0)) &&
       ((((uint)pfVar66[0x409f7c] & 1) == 0 &&
        ((*(char *)(pfVar66 + 0x4aa27a) == '\0' && (*(byte *)local_1f0 != 1)))))))))) {
    *(byte *)(pfVar66 + 0x3a8fb27) = *(byte *)(pfVar66 + 0x27903e) & 1;
    *(byte *)(pfVar66 + 0x3adabf7) = *(byte *)((longlong)pfVar66 + 0x9e40f9) & 1;
    *(byte *)(pfVar66 + 0x3b25cc7) = *(byte *)(pfVar66 + 0x279041) & 1;
    *(byte *)(pfVar66 + 0x3b70d97) = *(byte *)((longlong)pfVar66 + 0x9e40fa) & 1;
    *(byte *)(pfVar66 + 0x3bbbe67) = *(byte *)((longlong)pfVar66 + 0x9e40fb) & 1;
    *(byte *)(pfVar66 + 0x3c06f37) = *(byte *)(pfVar66 + 0x27903f) & 1;
    *(byte *)(pfVar66 + 0x3c52007) = *(byte *)((longlong)pfVar66 + 0x9e40fd) & 1;
    bVar36 = *(byte *)((longlong)pfVar66 + 0x9e40fe) & 1;
  }
  else {
    *(undefined1 *)(pfVar66 + 0x3a8fb27) = 0;
    *(undefined1 *)(pfVar66 + 0x3adabf7) = 0;
    *(undefined1 *)(pfVar66 + 0x3b25cc7) = 0;
    *(undefined1 *)(pfVar66 + 0x3b70d97) = 0;
    *(undefined1 *)(pfVar66 + 0x3bbbe67) = 0;
    *(undefined1 *)(pfVar66 + 0x3c06f37) = 0;
    *(undefined1 *)(pfVar66 + 0x3c52007) = 0;
    bVar36 = 0;
  }
  *(byte *)(pfVar66 + 0x3c9d0d7) = bVar36;
  FUN_18016a410(pfVar66);
  fVar83 = pfVar66[0x4008f23];
  if ((pfVar66[0x41d9812] != fVar83) || (NAN(pfVar66[0x41d9812]) || NAN(fVar83))) {
    pfVar66[0x41d9812] = fVar83;
    FUN_18005ba00(pfVar66 + 0x41d95da);
  }
  local_408[0] = 1;
  uVar34 = 1;
  if ((((uint)pfVar66[0x4009c98] & 1) == 0) && (*(char *)(pfVar66 + 0x4aa27a) == '\0')) {
    uVar34 = *(undefined1 *)(pfVar66 + 0x4dc313);
  }
  pfVar70 = pfVar66 + 0x4034b00;
  FUN_1801236d0(pfVar66 + 0x41d9722,uVar34);
  local_f9 = *(byte *)(pfVar66 + 0x4009c98);
  if (((local_f9 & 1) == 0) && (*(char *)(pfVar66 + 0x4dc313) == '\0')) {
    local_408[0] = *(undefined1 *)(pfVar66 + 0x4aa27a);
  }
  FUN_180480270(pfVar70);
  if (*(char *)(pfVar66 + 0x40358db) == '\x01') {
    local_108 = pfVar66 + 0x4034e8c;
  }
  else {
    for (piVar51 = *(int **)(pfVar66 + 0x40220c2); piVar51 != *(int **)(pfVar66 + 0x40220c4);
        piVar51 = piVar51 + 0x268) {
      if (*piVar51 == 0) {
        local_108 = (float *)(piVar51 + 0xe);
        goto LAB_18016d4d1;
      }
    }
    local_108 = (float *)&DAT_180601208;
    if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                 0x3c) < DAT_180601920) && (FUN_1804d5384(&DAT_180601920), DAT_180601920 == -1)) {
      local_108 = (float *)&DAT_180601208;
      FUN_1801b97d0();
      _Init_thread_footer(&DAT_180601920);
    }
  }
LAB_18016d4d1:
  for (local_3f8 = *(int **)(pfVar66 + 0x40220c2); local_3f8 != *(int **)(pfVar66 + 0x40220c4);
      local_3f8 = local_3f8 + 0x268) {
    if (*local_3f8 == 0) goto LAB_18016d515;
  }
  local_3f8 = (int *)0x0;
LAB_18016d515:
  pfVar62 = pfVar66 + 0x278a3c;
  uVar54 = CONCAT71((int7)((ulonglong)in_stack_fffffffffffff780 >> 8),local_408[0]);
  uVar44 = CONCAT44(uVar388,local_12c);
  uVar43 = CONCAT44(uVar41,pfVar66[0x110ea4]);
  uVar46 = CONCAT44(uVar57,pfVar66[0x110ea5]);
  pfVar387 = pfVar66;
  local_4a0 = pfVar62;
  local_460 = pfVar66 + 0x4dc314;
  local_120 = pfVar70;
  FUN_1804861e0(pfVar70,pfVar66 + 0x4033f4c,local_158._0_8_,pfVar66 + 0x1b81f2,uVar46,uVar43,pfVar66
                ,pfVar62,uVar44,uVar54);
  uVar57 = (undefined4)((ulonglong)uVar46 >> 0x20);
  uVar388 = (undefined4)((ulonglong)uVar44 >> 0x20);
  uVar41 = (undefined4)((ulonglong)uVar54 >> 0x20);
  FUN_1801346a0(pfVar66);
  FUN_18012ee90(pfVar66);
  bVar36 = 1;
  if (((((((((uint)pfVar66[0x43c062] & 1) == 0) && (((uint)pfVar66[0x4009c98] & 1) == 0)) &&
         (((uint)pfVar66[0x5ef758] & 1) == 0)) &&
        ((((uint)pfVar66[0x5bd6a1] & 1) == 0 &&
         ((*(byte *)((longlong)pfVar66 + 0x51cb869) & 1) == 0)))) &&
       ((*(char *)((longlong)pfVar66 + 0x10087ebb) == '\x01' &&
        ((*(char *)(pfVar66 + 0x420e0fa) == '\0' && (((uint)pfVar66[0x2ab230] & 1) == 0)))))) &&
      (((uint)pfVar66[0x341a26] & 1) == 0)) &&
     ((((((uint)pfVar66[0x3a5b90] & 1) == 0 && (((uint)pfVar66[0x3d7cb2] & 1) == 0)) &&
       (((uint)pfVar66[0x409f7c] & 1) == 0)) && (*(char *)(pfVar66 + 0x4aa27a) == '\0')))) {
    bVar36 = *(byte *)local_1f0;
  }
  bVar67 = *(byte *)(pfVar66 + 0x4009cc7);
  if (bVar67 != bVar36) {
    if (*(longlong **)(pfVar66 + (ulonglong)bVar36 * 0x10 + 0x2790a8) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(pfVar66 + (ulonglong)bVar36 * 0x10 + 0x2790a8) + 0x10))();
    }
    pfVar66 = local_f8;
    if (((bVar36 != 0) && (0.0 <= local_f8[0x4009cca])) &&
       ((0.0 <= local_f8[0x4009ccb] &&
        (plVar61 = *(longlong **)(local_f8 + 0x279098), plVar61 != (longlong *)0x0)))) {
      local_398 = (undefined1  [4])local_f8[0x4009ccb];
      local_278 = local_f8[0x4009cca];
      (**(code **)(*plVar61 + 0x10))(plVar61,&local_278,local_398);
    }
    *(byte *)(pfVar66 + 0x4009cc7) = bVar36;
  }
  if (*(longlong **)(pfVar66 + 0x279078) == (longlong *)0x0) {
    bVar35 = 1;
  }
  else {
    bVar35 = (**(code **)(**(longlong **)(pfVar66 + 0x279078) + 0x10))();
  }
  local_1b0 = local_f8 + 0x3d7cfe;
  bVar78 = *(byte *)((longlong)local_f8 + 0x1002731d);
  *(byte *)((longlong)local_f8 + 0x1002731d) = bVar35;
  plVar61 = *(longlong **)(local_f8 + 0x279088);
  if (plVar61 != (longlong *)0x0) {
    (**(code **)(*plVar61 + 0x10))(plVar61,local_398);
    pfVar66 = local_f8;
    if (((bVar67 != bVar36) || (bVar78 != bVar35)) || (fVar83 = local_f8[0x4009cc8], fVar83 < 0.0))
    {
      *(ulonglong *)(local_f8 + 0x4009cc8) = _local_398;
      fVar83 = local_398;
      if (bVar35 != 0) goto LAB_18016d74a;
LAB_18016d71c:
      uVar46 = vmovlps_avx(ZEXT816(0) << 0x20);
      local_278 = (float)uVar46;
      cStack_274 = (char)((ulonglong)uVar46 >> 0x20);
      uStack_273 = (undefined1)((ulonglong)uVar46 >> 0x28);
      uStack_272 = (undefined2)((ulonglong)uVar46 >> 0x30);
      bVar67 = *(byte *)((longlong)local_f8 + 0x1027dbe);
    }
    else {
      if (bVar35 == 0) goto LAB_18016d71c;
LAB_18016d74a:
      auVar157._8_8_ = 0;
      auVar157._0_8_ = _local_398;
      auVar134 = vinsertps_avx(ZEXT416((uint)fVar83),ZEXT416((uint)local_f8[0x4009cc9]),0x10);
      auVar134 = vsubps_avx(auVar157,auVar134);
      uVar46 = vmovlps_avx(auVar134);
      local_278 = (float)uVar46;
      cStack_274 = (char)((ulonglong)uVar46 >> 0x20);
      uStack_273 = (undefined1)((ulonglong)uVar46 >> 0x28);
      uStack_272 = (undefined2)((ulonglong)uVar46 >> 0x30);
      bVar67 = *(byte *)((longlong)local_f8 + 0x1027dbe);
    }
    if ((bVar67 & 1) != 0) {
      FUN_1802a4900(local_1b0,&local_278);
    }
    if (((*(byte *)((longlong)pfVar66 + 0xe96e42) & 1) != 0) &&
       (fVar83 = (float)CONCAT22(uStack_272,CONCAT11(uStack_273,cStack_274)),
       0.0 < local_278 * local_278 + fVar83 * fVar83)) {
      local_7b0 = FUN_1802ed840(pfVar66 + 0x373b00);
      local_7b8 = CONCAT26(uStack_272,CONCAT15(uStack_273,CONCAT14(cStack_274,local_278)));
      local_7c8 = std::
                  _Func_impl_no_alloc<`public:_void___cdecl_plasma::game::update_frame(double)___ptr64'::`1'::<lambda_20>,void>
                  ::vftable;
      local_7c0 = pfVar66;
      local_790 = &local_7c8;
      FUN_180151720(pfVar66);
    }
    if (*(char *)(pfVar66 + 0x420e0fa) == '\x01') {
      local_5e8._0_4_ = 1;
      plVar61 = *(longlong **)(pfVar66 + 0x279068);
      if (plVar61 == (longlong *)0x0) goto LAB_180179f0f;
      cVar33 = (**(code **)(*plVar61 + 0x10))(plVar61,local_5e8);
      if (((cVar33 != '\0') &&
          (fVar83 = (float)CONCAT22(uStack_272,CONCAT11(uStack_273,cStack_274)),
          0.0 < local_278 * local_278 + fVar83 * fVar83)) &&
         ((((uint)pfVar66[0x30f995] & 1) == 0 ||
          (cVar33 = FUN_180296240(pfVar66 + 0x2dd8ba), cVar33 == '\0')))) {
        auVar134 = vmaxss_avx(ZEXT416((uint)((float)DAT_180702988._4_4_ * DAT_1804e4580 *
                                            (pfVar66[0x420e102] / DAT_1804e4c54))),
                              ZEXT416((uint)DAT_1804e1290));
        fVar83 = (DAT_1804f7930 / auVar134._0_4_) * pfVar66[0x420e0f8];
        fVar310 = (pfVar66[0x4009cc1] / DAT_1804e469c) * DAT_1804e4ec8;
        auVar360._0_4_ = cosf(fVar310);
        auVar360._4_60_ = extraout_var_00;
        auVar339 = ZEXT1664(auVar360._0_16_);
        auVar370._0_4_ = sinf(fVar310);
        auVar370._4_60_ = extraout_var_01;
        uVar39 = CONCAT22(uStack_272,CONCAT11(uStack_273,cStack_274));
        auVar158._0_4_ = uVar39 ^ (uint)DAT_1804e1400;
        auVar158._4_4_ = DAT_1804e1400;
        auVar158._8_4_ = DAT_1804e1400;
        auVar158._12_4_ = DAT_1804e1400;
        auVar134 = vinsertps_avx(auVar370._0_16_,auVar339._0_16_,0x10);
        auVar122 = vinsertps_avx(ZEXT416(uVar39),auVar158,0x10);
        auVar207 = vshufps_avx(auVar134,auVar134,0xe1);
        auVar88._0_4_ = fVar83 * (auVar207._0_4_ * local_278 + auVar134._0_4_ * auVar122._0_4_);
        auVar88._4_4_ = fVar83 * (auVar207._4_4_ * local_278 + auVar134._4_4_ * auVar122._4_4_);
        auVar88._8_4_ = fVar83 * (auVar207._8_4_ * local_278 + auVar134._8_4_ * auVar122._8_4_);
        auVar88._12_4_ = fVar83 * (auVar207._12_4_ * local_278 + auVar134._12_4_ * auVar122._12_4_);
        auVar134 = vcvtps2pd_avx(auVar88);
        auVar134 = vsubpd_avx(*(undefined1 (*) [16])(pfVar66 + 0x420e108),auVar134);
        auVar134 = vmaxpd_avx(auVar134,ZEXT816(0) << 0x40);
        *(undefined1 (*) [16])(pfVar66 + 0x420e108) = auVar134;
      }
    }
    if (((((((((uint)pfVar66[0x43c062] & 1) == 0) && (((uint)pfVar66[0x4009c98] & 1) == 0)) &&
           (((uint)pfVar66[0x5ef758] & 1) == 0)) &&
          ((((uint)pfVar66[0x5bd6a1] & 1) == 0 &&
           ((*(byte *)((longlong)pfVar66 + 0x51cb869) & 1) == 0)))) &&
         ((*(char *)((longlong)pfVar66 + 0x10087ebb) == '\x01' &&
          ((*(char *)(pfVar66 + 0x420e0fa) == '\0' && (((uint)pfVar66[0x2ab230] & 1) == 0)))))) &&
        (((uint)pfVar66[0x341a26] & 1) == 0)) &&
       (((((((uint)pfVar66[0x3a5b90] & 1) == 0 && (((uint)pfVar66[0x3d7cb2] & 1) == 0)) &&
          (((uint)pfVar66[0x409f7c] & 1) == 0)) &&
         ((*(char *)(pfVar66 + 0x4aa27a) == '\0' && (*(byte *)local_1f0 == 0)))) &&
        (plVar61 = *(longlong **)(pfVar66 + 0x279098), plVar61 != (longlong *)0x0)))) {
      local_458._0_4_ = (float)(uint)DAT_180702988 * DAT_1804e16e8;
      local_5e8._0_4_ = (float)DAT_180702988._4_4_ * DAT_1804e16e8;
      (**(code **)(*plVar61 + 0x10))(plVar61,&local_458,local_5e8);
    }
    plVar61 = *(longlong **)(pfVar66 + 0x279088);
    if (plVar61 == (longlong *)0x0) {
LAB_180179f0f:
                    /* WARNING: Subroutine does not return */
      std::_Xbad_function_call();
    }
    (**(code **)(*plVar61 + 0x10))(plVar61,local_5e8);
    *(undefined1 (*) [8])(pfVar66 + 0x4009cc8) = local_5e8;
    if ((bVar36 & bVar35) == 1) {
      *(undefined1 (*) [8])(pfVar66 + 0x4009cca) = local_5e8;
    }
    bVar36 = 1;
    if (((*(char *)(pfVar66 + 0x341a3c) == '\0') && (*(char *)(pfVar66 + 0x3d7cc8) == '\0')) &&
       ((*(char *)(pfVar66 + 0x409f92) == '\0' &&
        ((*(byte *)((longlong)pfVar66 + 0x1027dbe) & 1) == 0)))) {
      bVar36 = *(byte *)((longlong)pfVar66 + 0x10f0189);
    }
    if ((*(byte *)((longlong)pfVar66 + 0xe96e42) & 1) == 0) {
      bVar67 = local_f9;
      if (((uint)pfVar66[0x409f7c] & 1) != 0) {
        bVar67 = FUN_18030a4e0(local_1b0);
        bVar67 = bVar67 | local_f9;
      }
      if (((((bVar67 & 1) == 0) && ((*(byte *)((longlong)pfVar66 + 0x51cb869) & 1) == 0)) &&
          (((uint)pfVar66[0x5bd6a1] & 1) == 0)) &&
         ((((uint)pfVar66[0x5ef758] & 1) == 0 ||
          ((((int)pfVar66[0x5ef759] < 0 && (((uint)pfVar66[0x5ef75d] & 1) == 0)) &&
           (cVar33 = FUN_18030a4e0(pfVar66 + 0x5bd6aa), cVar33 == '\0')))))) {
        cVar33 = FUN_1801c24d0(pfVar66);
        if (cVar33 != '\0') {
          auVar17._12_4_ = 0;
          auVar17._0_12_ = stack0xfffffffffffffa1c;
          _local_5e8 = auVar17 << 0x20;
          plVar61 = *(longlong **)(pfVar66 + 0x279068);
          if (plVar61 == (longlong *)0x0) goto LAB_180179f0f;
          cVar33 = (**(code **)(*plVar61 + 0x10))(plVar61,local_5e8);
          if ((cVar33 == '\0') || (((bVar36 | *(byte *)(pfVar66 + 0x2ab246)) & 1) != 0))
          goto LAB_18016dac7;
        }
        fVar83 = pfVar66[0x4008f20] * DAT_1804e45f0;
        pfVar66[0x4009cc6] = fVar83 * local_278 + pfVar66[0x4009cc6];
        pfVar66[0x4009cc4] =
             fVar83 * (float)CONCAT22(uStack_272,CONCAT11(uStack_273,cStack_274)) +
             pfVar66[0x4009cc4];
      }
    }
  }
LAB_18016dac7:
  pfVar70 = local_f8;
  pfVar66 = local_120;
  uVar59 = CONCAT44(uStack_268._4_4_,(float)uStack_268);
  uVar60 = CONCAT44(uStack_270._4_4_,(float)uStack_270);
  if (*(longlong *)(local_f8 + 0x4009ed0) != 0) {
    uVar42 = 0;
    do {
      (local_f8 + uVar42 * 2 + 0x4009cd0)[0] = 0.0;
      (local_f8 + uVar42 * 2 + 0x4009cd0)[1] = 0.0;
      uVar42 = uVar42 + 1;
    } while (uVar42 < *(ulonglong *)(local_f8 + 0x4009ed0));
  }
  local_f8[0x4009ed0] = 0.0;
  local_f8[0x4009ed1] = 0.0;
  bVar50 = true;
  if (((((local_f9 & 1) == 0) && (*(char *)((longlong)local_f8 + 0x10087ebb) != '\0')) &&
      (((uint)local_f8[0x43c062] & 1) == 0)) &&
     ((((((((uint)local_f8[0x4009c98] & 1) == 0 && (((uint)local_f8[0x5ef758] & 1) == 0)) &&
         ((((uint)local_f8[0x5bd6a1] & 1) == 0 &&
          (((*(byte *)((longlong)local_f8 + 0x51cb869) & 1) == 0 &&
           (*(char *)((longlong)local_f8 + 0x10087ebb) == '\x01')))))) &&
        (*(char *)(local_f8 + 0x420e0fa) == '\0')) &&
       ((((((uint)local_f8[0x2ab230] & 1) == 0 && (((uint)local_f8[0x341a26] & 1) == 0)) &&
         (((uint)local_f8[0x3a5b90] & 1) == 0)) &&
        ((((uint)local_f8[0x3d7cb2] & 1) == 0 && (((uint)local_f8[0x409f7c] & 1) == 0)))))) &&
      (*(char *)(local_f8 + 0x4aa27a) == '\0')))) {
    if (((*(byte *)local_1f0 == 0) && (((uint)local_f8[0x4008dbe] & 1) == 0)) &&
       (*(char *)(local_f8 + 0x4021faf) == '\0')) {
      auVar369 = ZEXT1664(local_1c8._0_16_);
      if (0.0 < local_108[0x2d]) {
        bVar50 = (ushort)(SUB42(local_108[0x22],0) - 0x57U) < 2;
      }
    }
    else {
      auVar369 = ZEXT1664(local_1c8._0_16_);
    }
  }
  auVar339 = ZEXT464((uint)(local_f8[0x4008f20] * DAT_1804e4734));
  auVar331 = ZEXT464((uint)local_f8[0x4008f22]);
  uStack_270 = uVar60;
  uStack_268 = uVar59;
  if (((bVar50) || (local_f8[0x4008f22] <= 0.0)) || (((uint)local_f8[0x279059] & 1) == 0)) {
LAB_18016e0a3:
    pfVar70 = local_f8;
    if ((local_f9 & 1) != 0) goto LAB_18016e0b0;
LAB_18016e412:
    fVar310 = DAT_1804e1fc8;
    fVar323 = powf(pfVar70[0x279057],DAT_1804e1fc8);
    fVar83 = DAT_1804e16e0;
    local_f8[0x4009cc6] =
         (float)((double)local_f8[0x4009cc6] -
                auVar369._0_8_ * (double)(auVar339._0_4_ * fVar323 * DAT_1804e16e0));
    fVar310 = powf(local_f8[0x279058],fVar310);
    dVar84 = (double)local_f8[0x4009cc4] -
             auVar369._0_8_ * (double)(auVar339._0_4_ * fVar310 * fVar83);
    auVar92._0_4_ = (float)dVar84;
    auVar92._4_4_ = (int)((ulonglong)dVar84 >> 0x20);
    auVar92._8_8_ = 0;
    local_f8[0x4009cc4] = auVar92._0_4_;
    pfVar70 = local_f8;
  }
  else {
    uVar42 = (ulonglong)(uint)local_f8[0x4009eef];
    if ((((0x1f < uVar42) || (*(char *)(local_120 + uVar42 * 0xde2 + 0x1bbd) != '\x01')) ||
        ((uStack_270 = CONCAT44(uStack_270._4_4_,(float)uStack_270),
         uStack_268 = CONCAT44(uStack_268._4_4_,(float)uStack_268),
         local_120[uVar42 * 0xde2 + 0x119b] <= 0.0 ||
         ((uStack_270 = CONCAT44(uStack_270._4_4_,(float)uStack_270),
          uStack_268 = CONCAT44(uStack_268._4_4_,(float)uStack_268),
          *(char *)((longlong)local_f8 + (ulonglong)(uint)local_f8[0x4009eef] + 0x1009aa30) == '\0'
          || (uStack_270 = CONCAT44(uStack_270._4_4_,(float)uStack_270),
             uStack_268 = CONCAT44(uStack_268._4_4_,(float)uStack_268),
             9 < *(byte *)(local_120 + uVar42 * 0xde2 + 0x116e))))))) ||
       (uStack_270 = uVar60, uStack_268 = uVar59,
       (0x286U >> (*(byte *)(local_120 + uVar42 * 0xde2 + 0x116e) & 0x1f) & 1) == 0))
    goto LAB_18016e0a3;
    fVar83 = DAT_1804e4534 * local_f8[0x4009cbf];
    fVar310 = DAT_1804e4534;
    fVar82 = cosf(fVar83);
    auVar332._0_4_ = sinf(fVar83);
    auVar332._4_60_ = extraout_var_02;
    auVar369 = ZEXT1664(auVar332._0_16_);
    local_148._4_4_ = (uint)DAT_1804e1400 ^ extraout_var_02._0_4_;
    local_148._0_4_ = (uint)DAT_1804e1400 ^ (uint)auVar332._0_4_;
    local_148._8_4_ = (uint)DAT_1804e1400 ^ extraout_var_02._4_4_;
    local_148._12_4_ = (uint)DAT_1804e1400 ^ extraout_var_02._8_4_;
    fVar310 = fVar310 * pfVar70[0x4009cc1];
    fVar83 = DAT_1804e1400;
    fVar323 = DAT_1804e1400;
    fVar333 = DAT_1804e1400;
    fVar334 = DAT_1804e1400;
    auVar340._0_4_ = cosf(fVar310);
    auVar340._4_60_ = extraout_var_03;
    auVar349 = ZEXT1664(auVar340._0_16_);
    auVar350._0_4_ = sinf(fVar310);
    auVar148 = _local_398;
    auVar350._4_60_ = extraout_var_04;
    auVar237._0_4_ = (uint)fVar83 ^ (uint)auVar350._0_4_;
    auVar237._4_4_ = (uint)fVar323 ^ extraout_var_04._0_4_;
    auVar237._8_4_ = (uint)fVar333 ^ extraout_var_04._4_4_;
    auVar237._12_4_ = (uint)fVar334 ^ extraout_var_04._8_4_;
    fVar83 = fVar82 * 0.0;
    fVar310 = auVar369._0_4_ * 0.0;
    auVar122 = vinsertps_avx(auVar350._0_16_,auVar349._0_16_,0x10);
    fVar361 = auVar122._0_4_ * DAT_1804f7940;
    fVar371 = auVar122._4_4_ * _UNK_1804f7944;
    fVar372 = auVar122._8_4_ * _UNK_1804f7948;
    fVar373 = auVar122._12_4_ * _UNK_1804f794c;
    auVar85 = vshufps_avx(auVar122,auVar122,0xe1);
    auVar134 = vblendps_avx(auVar122,auVar237,1);
    fVar323 = auVar85._0_4_ * 0.0;
    fVar333 = auVar85._4_4_ * 0.0;
    fVar334 = auVar85._8_4_ * 0.0;
    fVar335 = auVar85._12_4_ * 0.0;
    auVar122 = vblendps_avx(auVar122,auVar369._0_16_,1);
    auVar207 = vinsertps_avx(auVar350._0_16_,ZEXT416((uint)local_148._0_4_),0x10);
    auVar325._0_4_ =
         fVar323 + fVar361 + 0.0 +
         fVar83 + fVar323 + auVar122._0_4_ * auVar207._0_4_ + 0.0 +
         (auVar85._0_4_ + fVar361 + 0.0) * 0.0 +
         (fVar310 + fVar323 + fVar82 * auVar134._0_4_ + 0.0) * 0.0;
    auVar325._4_4_ =
         fVar333 + fVar371 + 0.0 +
         fVar83 + fVar333 + auVar122._4_4_ * auVar207._4_4_ + 0.0 +
         (auVar85._4_4_ + fVar371 + 0.0) * 0.0 +
         (fVar310 + fVar333 + fVar82 * auVar134._4_4_ + 0.0) * 0.0;
    auVar325._8_4_ =
         fVar334 + fVar372 + 0.0 +
         fVar83 + fVar334 + auVar122._8_4_ * auVar207._8_4_ + 0.0 +
         (auVar85._8_4_ + fVar372 + 0.0) * 0.0 +
         (fVar310 + fVar334 + fVar82 * auVar134._8_4_ + 0.0) * 0.0;
    auVar325._12_4_ =
         fVar335 + fVar373 + 0.0 +
         fVar83 + fVar335 + auVar122._12_4_ * auVar207._12_4_ + 0.0 +
         (auVar85._12_4_ + fVar373 + 0.0) * 0.0 +
         (fVar310 + fVar335 + fVar82 * auVar134._12_4_ + 0.0) * 0.0;
    auVar349 = ZEXT1664(auVar325);
    auVar134 = vmovshdup_avx(auVar325);
    fVar310 = fVar82 + (0.0 - fVar310) + (auVar369._0_4_ + fVar83 + 0.0) * 0.0 + 0.0;
    fVar83 = pfVar70[0x4009cc2];
    uVar69 = *(longlong *)(pfVar70 + 0x4009c92) -
             (longlong)(auVar325._0_4_ * fVar83 * DAT_1804e4dc4);
    uStack_270 = *(longlong *)(pfVar70 + 0x4009c94) -
                 (longlong)(fVar83 * auVar134._0_4_ * DAT_1804e4dc4);
    uStack_268 = *(longlong *)(pfVar70 + 0x4009c96) - (longlong)(fVar310 * fVar83 * DAT_1804e4dc4);
    local_278 = (float)uVar69;
    cStack_274 = (char)(uVar69 >> 0x20);
    uStack_273 = (undefined1)(uVar69 >> 0x28);
    uStack_272 = (undefined2)(uVar69 >> 0x30);
    uVar60 = *(ulonglong *)(pfVar66 + uVar42 * 0xde2 + 0x1176);
    uVar59 = uVar69 - uVar60;
    if (uVar69 < uVar60) {
      uVar59 = uVar60 - uVar69;
    }
    if (uVar59 < 0xfa00000001) {
      uVar59 = *(ulonglong *)(pfVar66 + uVar42 * 0xde2 + 0x1178);
      uVar75 = uStack_270 - uVar59;
      if (uStack_270 < uVar59) {
        uVar75 = uVar59 - uStack_270;
      }
      auVar369 = ZEXT1664(local_1c8._0_16_);
      if (uVar75 < 0xfa00000001) {
        lVar65 = *(longlong *)(pfVar66 + uVar42 * 0xde2 + 0x117a);
        uVar74 = (longlong)(pfVar66[uVar42 * 0xde2 + 0x1188] * DAT_1804e4b58 * DAT_1804e4dc4) +
                 lVar65;
        uVar75 = uVar74 - uStack_268;
        if (uVar74 <= uStack_268) {
          uVar75 = uStack_268 - uVar74;
        }
        if (uVar75 < 0xfa00000001) {
          auVar89._0_4_ = (float)(longlong)(uVar59 - uStack_270);
          auVar89._4_12_ = auVar339._4_12_;
          auVar159._0_4_ = (float)(longlong)(uVar60 - uVar69);
          auVar159._4_12_ = auVar339._4_12_;
          auVar134 = vinsertps_avx(auVar159,auVar89,0x1c);
          auVar214._0_4_ = auVar134._0_4_ * DAT_1804e44c0;
          auVar214._4_4_ = auVar134._4_4_ * DAT_1804e44c0;
          auVar214._8_4_ = auVar134._8_4_ * DAT_1804e44c0;
          auVar214._12_4_ = auVar134._12_4_ * DAT_1804e44c0;
          fVar333 = (float)(longlong)-(uStack_268 - uVar74) * DAT_1804e44c0;
          auVar90._0_4_ = auVar214._0_4_ * auVar214._0_4_;
          auVar90._4_4_ = auVar214._4_4_ * auVar214._4_4_;
          auVar90._8_4_ = auVar214._8_4_ * auVar214._8_4_;
          auVar90._12_4_ = auVar214._12_4_ * auVar214._12_4_;
          auVar134 = vmovshdup_avx(auVar90);
          fVar323 = auVar214._0_4_ * auVar214._0_4_ + auVar134._0_4_;
          fVar83 = fVar333 * fVar333 + fVar323;
          if (fVar83 <= DAT_1804f7950) {
            if (DAT_1804e4624 <= fVar83) {
              fVar83 = SQRT(fVar83);
              auVar91._4_4_ = fVar83;
              auVar91._0_4_ = fVar83;
              auVar91._8_4_ = fVar83;
              auVar91._12_4_ = fVar83;
              auVar134 = vdivps_avx(auVar214,auVar91);
              uVar46 = vmovlps_avx(auVar134);
              lStack_5e0._0_4_ = fVar333 / fVar83;
              local_5e8 = (undefined1  [8])uVar46;
              auStack_390._4_4_ = 0;
              _local_398 = ZEXT812(0);
              auVar134 = _local_398;
              fStack_37c = auVar148._28_4_;
              _local_398 = auVar148._0_12_;
              stack0xfffffffffffffc74 = ZEXT812(0);
              auStack_382._2_4_ = 0;
              _local_398 = CONCAT1616(_auStack_388,auVar134);
              puVar385 = local_398;
              cVar33 = FUN_1801cc730(local_158._0_8_,&local_278,local_5e8,fVar83,puVar385);
              uVar57 = (undefined4)((ulonglong)puVar385 >> 0x20);
              if ((cVar33 == '\0') || ((float)local_398 < fVar83 + DAT_1804ea354))
              goto LAB_18016e0a3;
              lVar65 = *(longlong *)(pfVar66 + uVar42 * 0xde2 + 0x117a);
              fVar83 = (float)(*(longlong *)(pfVar66 + uVar42 * 0xde2 + 0x1176) -
                              CONCAT26(uStack_272,
                                       CONCAT15(uStack_273,CONCAT14(cStack_274,local_278)))) *
                       DAT_1804e44c0;
              fVar323 = (float)(longlong)
                               (*(longlong *)(pfVar66 + uVar42 * 0xde2 + 0x1178) - uStack_270) *
                        DAT_1804e44c0;
              fVar323 = fVar83 * fVar83 + fVar323 * fVar323;
            }
            piVar51 = local_3f8;
            auVar85 = auVar349._0_16_;
            fVar334 = auVar339._0_4_;
            fVar83 = (float)(longlong)(lVar65 - uStack_268) * DAT_1804e44c0;
            auVar122 = vmaxss_avx(ZEXT416((uint)(SQRT(fVar83 * fVar83 + fVar323) / DAT_1804e46f0 +
                                                DAT_1804e1290)),ZEXT416((uint)DAT_1804e45dc));
            auVar311._0_12_ = ZEXT812(0);
            auVar311._12_4_ = 0;
            auVar376 = ZEXT1664(auVar311);
            fVar333 = 0.0;
            auVar207 = vmaxss_avx(auVar311,auVar331._0_16_);
            auVar134 = vcmpss_avx(ZEXT416((uint)DAT_1804e1290),auVar331._0_16_,1);
            auVar263._4_4_ = DAT_1804e1290;
            auVar263._0_4_ = DAT_1804e1290;
            auVar263._8_4_ = DAT_1804e1290;
            auVar263._12_4_ = DAT_1804e1290;
            auVar134 = vblendvps_avx(auVar207,auVar263,auVar134);
            fVar323 = (auVar122._0_4_ + DAT_1804e13c0) * auVar134._0_4_ + DAT_1804e1290;
            pfVar62 = *(float **)(local_f8 + 0x279055);
            fVar83 = local_108[0x23];
            if (local_3f8 == (int *)0x0) {
LAB_18016e2b8:
              uVar71 = auVar331._0_4_;
              uVar34 = 0;
            }
            else {
              bVar36 = *(byte *)((longlong)local_108 + 1);
              piVar2 = local_3f8 + 0x1f7;
              iVar38 = FUN_1800dc9f0(piVar2);
              uVar39 = FUN_1800dc9f0(piVar51 + 0x1f2);
              fVar333 = auVar376._0_4_;
              auVar85 = auVar349._0_16_;
              fVar334 = auVar339._0_4_;
              bVar50 = true;
              if ((9 < bVar36) || ((0x308U >> (bVar36 & 0x1f) & 1) == 0)) {
                iVar40 = FUN_1800dc9f0(piVar2);
                fVar333 = auVar376._0_4_;
                auVar85 = auVar349._0_16_;
                fVar334 = auVar339._0_4_;
                if (iVar40 != 0xb) {
                  iVar40 = FUN_1800dc9f0(piVar2);
                  fVar333 = auVar376._0_4_;
                  auVar85 = auVar349._0_16_;
                  fVar334 = auVar339._0_4_;
                  if (iVar40 != 0xc) {
                    iVar40 = FUN_1800dc9f0(piVar2);
                    fVar333 = auVar376._0_4_;
                    auVar85 = auVar349._0_16_;
                    fVar334 = auVar339._0_4_;
                    bVar50 = iVar40 == 0xd;
                  }
                }
              }
              uVar71 = auVar331._0_4_;
              uVar34 = 1;
              if ((((1 < iVar38 - 0xbU) && (2 < iVar38 - 7U)) && ((bVar36 & 0xfe) != 6)) &&
                 (!bVar50)) {
                if (0xc < uVar39) goto LAB_18016e2b8;
                uVar34 = (undefined1)(0x1b80 >> ((byte)uVar39 & 0x1f));
              }
            }
            pfVar70 = local_f8;
            local_640 = pfVar66[uVar42 * 0xde2 + 0x117e];
            local_648 = *(undefined8 *)(pfVar66 + uVar42 * 0xde2 + 0x117c);
            auVar339 = ZEXT464((uint)(fVar334 * fVar323));
            local_5a4 = (float)(*(longlong *)(pfVar66 + uVar42 * 0xde2 + 0x1176) -
                               *(longlong *)(local_f8 + 0x4009c92)) * DAT_1804e44c0;
            local_5a0 = (float)(*(longlong *)(pfVar66 + uVar42 * 0xde2 + 0x1178) -
                               *(longlong *)(local_f8 + 0x4009c94)) * DAT_1804e44c0;
            local_59c = (float)(*(longlong *)(pfVar66 + uVar42 * 0xde2 + 0x117a) -
                               *(longlong *)(local_f8 + 0x4009c96)) * DAT_1804e44c0;
            local_638 = vmovlps_avx(auVar85);
            fVar323 = (float)(*(longlong *)(pfVar66 + uVar42 * 0xde2 + 0x1176) -
                             *(longlong *)(local_108 + 8)) * DAT_1804e44c0;
            fVar334 = (float)(*(longlong *)(pfVar66 + uVar42 * 0xde2 + 0x1178) -
                             *(longlong *)(local_108 + 10)) * DAT_1804e44c0;
            fVar82 = (float)(*(longlong *)(pfVar66 + uVar42 * 0xde2 + 0x117a) -
                            *(longlong *)(local_108 + 0xc)) * DAT_1804e44c0;
            pfVar387 = (float *)CONCAT71((int7)((ulonglong)pfVar387 >> 8),fVar333 < fVar83);
            uVar43 = CONCAT71((int7)(uVar43 >> 8),uVar34) & 0xffffffffffffff01;
            uVar46 = CONCAT44(uVar57,pfVar66[uVar42 * 0xde2 + 0x1188]);
            local_630 = fVar310;
            fVar83 = (float)FUN_1801c6140(&local_638,&local_5a4,&local_648,
                                          SQRT(fVar82 * fVar82 +
                                               fVar323 * fVar323 + fVar334 * fVar334),uVar46,uVar43,
                                          pfVar387,pfVar62,CONCAT44(uVar388,local_12c),
                                          CONCAT44(uVar41,uVar71));
            uVar57 = (undefined4)((ulonglong)uVar46 >> 0x20);
            pfVar70[0x4009cc6] = fVar83 + pfVar70[0x4009cc6];
            goto joined_r0x00018016e40c;
          }
        }
      }
      goto LAB_18016e0a3;
    }
    auVar369 = ZEXT1664(local_1c8._0_16_);
    pfVar70 = local_f8;
joined_r0x00018016e40c:
    if ((local_f9 & 1) == 0) goto LAB_18016e412;
LAB_18016e0b0:
    auVar92 = ZEXT416((uint)pfVar70[0x4009cc4]);
  }
  auVar134 = vmaxss_avx(auVar92,ZEXT416((uint)DAT_1804e469c));
  auVar160._0_12_ = ZEXT812(0);
  auVar160._12_4_ = 0;
  auVar134 = vminss_avx(auVar134,auVar160);
  pfVar70[0x4009cc4] = auVar134._0_4_;
  local_178 = 0;
  local_170 = 1.0;
  local_1d8 = (undefined1  [8])(pfVar70 + 0x402207e);
  iVar38 = _Mtx_lock();
  dVar84 = auVar369._0_8_;
  if (iVar38 != 0) goto LAB_180179ea2;
  if (pfVar70[0x4022091] == NAN) goto LAB_180179edd;
  if ((local_f9 & 1) == 0) {
    fVar83 = pfVar70[0x4008f21];
    fVar310 = 0.0;
    if ((fVar83 != 0.0) || (NAN(fVar83))) {
      if (0.0 < fVar83) {
        fVar310 = DAT_1804e1290 / (fVar83 * DAT_1804e4734);
      }
      dVar84 = (double)((ulonglong)dVar84 ^ CONCAT44(_UNK_1804e15f4,_DAT_1804e15f0));
      auVar339 = ZEXT1664(CONCAT88(auVar369._8_8_ ^ CONCAT44(_UNK_1804e15fc,_UNK_1804e15f8),dVar84))
      ;
      dVar318 = exp(dVar84 * (double)fVar310);
      dVar84 = auVar369._0_8_;
      fVar83 = (float)(DAT_1804e1580 - dVar318);
      auVar238._8_8_ = 0;
      auVar238._0_8_ = *(ulonglong *)(local_f8 + 0x4009cc4);
      uVar60 = *(ulonglong *)(local_f8 + 0x4009cbf);
      auVar264._8_8_ = 0;
      auVar264._0_8_ = uVar60;
      auVar134 = vsubps_avx(auVar238,auVar264);
      auVar95._0_4_ = (float)uVar60 + auVar134._0_4_ * fVar83;
      auVar95._4_4_ = (float)(uVar60 >> 0x20) + auVar134._4_4_ * fVar83;
      auVar95._8_4_ = auVar134._8_4_ * fVar83 + 0.0;
      auVar95._12_4_ = auVar134._12_4_ * fVar83 + 0.0;
      uVar46 = vmovlps_avx(auVar95);
      *(undefined8 *)(local_f8 + 0x4009cbf) = uVar46;
      local_f8[0x4009cc1] =
           local_f8[0x4009cc1] + (local_f8[0x4009cc6] - local_f8[0x4009cc1]) * fVar83;
      pfVar70 = local_f8;
    }
    else {
      pfVar70[0x4009cc1] = pfVar70[0x4009cc6];
      *(undefined8 *)(pfVar70 + 0x4009cbf) = *(undefined8 *)(pfVar70 + 0x4009cc4);
      auVar339 = ZEXT1664(CONCAT88(auVar369._8_8_ ^ CONCAT44(_UNK_1804e15fc,_UNK_1804e15f8),
                                   (ulonglong)dVar84 ^ CONCAT44(_UNK_1804e15f4,_DAT_1804e15f0)));
    }
    fVar83 = pfVar70[0x4009cc3] - pfVar70[0x4009cc2];
    dVar318 = exp(dVar84 * DAT_1804f7958);
    dVar84 = DAT_1804e1580;
    fVar83 = fVar83 * (float)(DAT_1804e1580 - dVar318) + pfVar70[0x4009cc2];
    auVar376 = ZEXT464((uint)fVar83);
    pfVar70[0x4009cc2] = fVar83;
    fVar83 = DAT_1804e4534 * pfVar70[0x4009cbf];
    fVar310 = DAT_1804e4534;
    fVar82 = cosf(fVar83);
    auVar341._0_4_ = sinf(fVar83);
    auVar341._4_60_ = extraout_var_08;
    auVar369 = ZEXT1664(auVar341._0_16_);
    auVar331 = ZEXT1664(CONCAT412((uint)DAT_1804e1400 ^ extraout_var_08._8_4_,
                                  CONCAT48((uint)DAT_1804e1400 ^ extraout_var_08._4_4_,
                                           CONCAT44((uint)DAT_1804e1400 ^ extraout_var_08._0_4_,
                                                    (uint)DAT_1804e1400 ^ (uint)auVar341._0_4_))));
    fVar310 = fVar310 * local_f8[0x4009cc1];
    fVar83 = DAT_1804e1400;
    fVar323 = DAT_1804e1400;
    fVar333 = DAT_1804e1400;
    fVar334 = DAT_1804e1400;
    auVar152._0_4_ = cosf(fVar310);
    pfVar66 = local_f8;
    auVar152._4_60_ = extraout_var_09;
    auVar349 = ZEXT1664(auVar152._0_16_);
    auVar153._0_4_ = sinf(fVar310);
    auVar153._4_60_ = extraout_var_10;
    auVar162._0_4_ = (uint)fVar83 ^ (uint)auVar153._0_4_;
    auVar162._4_4_ = (uint)fVar323 ^ extraout_var_10._0_4_;
    auVar162._8_4_ = (uint)fVar333 ^ extraout_var_10._4_4_;
    auVar162._12_4_ = (uint)fVar334 ^ extraout_var_10._8_4_;
    fVar83 = fVar82 * 0.0;
    fVar310 = auVar369._0_4_ * 0.0;
    local_170 = fVar82 + (0.0 - fVar310) + (auVar369._0_4_ + fVar83 + 0.0) * 0.0 + 0.0;
    auVar122 = vinsertps_avx(auVar153._0_16_,auVar349._0_16_,0x10);
    fVar361 = auVar122._0_4_ * DAT_1804f7940;
    fVar371 = auVar122._4_4_ * _UNK_1804f7944;
    fVar372 = auVar122._8_4_ * _UNK_1804f7948;
    fVar373 = auVar122._12_4_ * _UNK_1804f794c;
    auVar85 = vshufps_avx(auVar122,auVar122,0xe1);
    auVar134 = vblendps_avx(auVar122,auVar162,1);
    fVar323 = auVar85._0_4_ * 0.0;
    fVar333 = auVar85._4_4_ * 0.0;
    fVar334 = auVar85._8_4_ * 0.0;
    fVar335 = auVar85._12_4_ * 0.0;
    auVar122 = vblendps_avx(auVar122,auVar369._0_16_,1);
    auVar207 = vinsertps_avx(auVar153._0_16_,auVar331._0_16_,0x10);
    auVar96._0_4_ =
         fVar323 + fVar361 + 0.0 +
         fVar83 + fVar323 + auVar122._0_4_ * auVar207._0_4_ + 0.0 +
         (auVar85._0_4_ + fVar361 + 0.0) * 0.0 +
         (fVar310 + fVar323 + fVar82 * auVar134._0_4_ + 0.0) * 0.0;
    auVar96._4_4_ =
         fVar333 + fVar371 + 0.0 +
         fVar83 + fVar333 + auVar122._4_4_ * auVar207._4_4_ + 0.0 +
         (auVar85._4_4_ + fVar371 + 0.0) * 0.0 +
         (fVar310 + fVar333 + fVar82 * auVar134._4_4_ + 0.0) * 0.0;
    auVar96._8_4_ =
         fVar334 + fVar372 + 0.0 +
         fVar83 + fVar334 + auVar122._8_4_ * auVar207._8_4_ + 0.0 +
         (auVar85._8_4_ + fVar372 + 0.0) * 0.0 +
         (fVar310 + fVar334 + fVar82 * auVar134._8_4_ + 0.0) * 0.0;
    auVar96._12_4_ =
         fVar335 + fVar373 + 0.0 +
         fVar83 + fVar335 + auVar122._12_4_ * auVar207._12_4_ + 0.0 +
         (auVar85._12_4_ + fVar373 + 0.0) * 0.0 +
         (fVar310 + fVar335 + fVar82 * auVar134._12_4_ + 0.0) * 0.0;
    local_178 = vmovlps_avx(auVar96);
    if (*(char *)(pfVar66 + 0x40358db) == '\x01') {
      pfVar70 = pfVar66 + 0x4034e8c;
    }
    else {
      for (piVar51 = *(int **)(pfVar66 + 0x40220c2); piVar51 != *(int **)(pfVar66 + 0x40220c4);
          piVar51 = piVar51 + 0x268) {
        if (*piVar51 == 0) {
          pfVar70 = (float *)(piVar51 + 0xe);
          goto LAB_18016eb4f;
        }
      }
      pfVar70 = (float *)&DAT_180601208;
      if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x3c) < DAT_180601920) {
        FUN_1804d5384(&DAT_180601920);
        if (DAT_180601920 == -1) {
          pfVar70 = (float *)&DAT_180601208;
          FUN_1801b97d0(&DAT_180601208);
          _Init_thread_footer(&DAT_180601920);
        }
      }
    }
LAB_18016eb4f:
    *(undefined8 *)(pfVar66 + 0x4009c92) = *(undefined8 *)(pfVar70 + 8);
    *(undefined8 *)(pfVar66 + 0x4009c94) = *(undefined8 *)(pfVar70 + 10);
    dVar318 = 0.0;
    if ((*(char *)(pfVar66 + 0x4aa27a) == '\0') && (*(short *)(local_108 + 0x22) != 0x57)) {
      dVar318 = DAT_1804e7d80;
    }
    auVar163._8_8_ = 0;
    auVar163._0_8_ = *(ulonglong *)(pfVar70 + 0xc);
    auVar319._8_8_ = 0;
    auVar319._0_8_ = DAT_1804e7f40;
    auVar369 = ZEXT1664(auVar319);
    auVar134 = vunpcklps_avx(auVar163,auVar319);
    auVar331 = ZEXT1664(_DAT_1804e7f50);
    auVar85 = vsubpd_avx(auVar134,_DAT_1804e7f50);
    auVar207 = vshufpd_avx(auVar85,auVar85,1);
    auVar343._0_12_ = ZEXT812(0);
    auVar343._12_4_ = 0;
    auVar349 = ZEXT1664(auVar343);
    auVar134 = ZEXT416((uint)(((float)((uint)pfVar70[0x10] & DAT_1804e4908) + DAT_1804e1a18) *
                             DAT_1804e4510));
    auVar122 = vmaxss_avx(auVar343,auVar134);
    auVar360 = ZEXT464((uint)DAT_1804e1290);
    auVar134 = vcmpss_avx(ZEXT416((uint)DAT_1804e1290),auVar134,1);
    auVar134 = vblendvps_avx(auVar122,ZEXT416((uint)DAT_1804e1290),auVar134);
    fVar83 = auVar134._0_4_;
    fVar83 = fVar83 * fVar83 * (DAT_1804e1fc8 - (fVar83 + fVar83));
    auVar134 = vcmpss_avx(ZEXT416((uint)pfVar66[0x4009cbc]),ZEXT416((uint)fVar83),1);
    auVar239._4_4_ = DAT_1804e497c;
    auVar239._0_4_ = DAT_1804e497c;
    auVar239._8_4_ = DAT_1804e497c;
    auVar239._12_4_ = DAT_1804e497c;
    auVar265._4_4_ = DAT_1804e4614;
    auVar265._0_4_ = DAT_1804e4614;
    auVar265._8_4_ = DAT_1804e4614;
    auVar265._12_4_ = DAT_1804e4614;
    auVar134 = vblendvps_avx(auVar265,auVar239,auVar134);
    dVar318 = dVar318 + (DAT_1804e7f60 * (auVar207._0_8_ + auVar85._0_8_) - (double)pfVar70[0x32]);
    dVar354 = DAT_1804e7f60;
    dVar324 = exp(auVar339._0_8_ * (double)auVar134._0_4_);
    auVar134 = ZEXT416((uint)((float)(dVar84 - dVar324) * (fVar83 - pfVar66[0x4009cbc]) +
                             pfVar66[0x4009cbc]));
    auVar122 = vmaxss_avx(auVar349._0_16_,auVar134);
    auVar134 = vcmpss_avx(auVar360._0_16_,auVar134,1);
    auVar134 = vblendvps_avx(auVar122,auVar360._0_16_,auVar134);
    pfVar66[0x4009cbc] = auVar134._0_4_;
    auVar122 = vmaxss_avx(ZEXT416((uint)(pfVar70[0x10] * DAT_1804e467c)),ZEXT416(DAT_1804f7960));
    auVar134 = vcmpss_avx(auVar349._0_16_,ZEXT416((uint)pfVar70[0x10]),1);
    auVar344._0_4_ = auVar134._0_4_ & auVar122._0_4_;
    auVar344._4_4_ = auVar134._4_4_ & auVar122._4_4_;
    auVar344._8_4_ = auVar134._8_4_ & auVar122._8_4_;
    auVar344._12_4_ = auVar134._12_4_ & auVar122._12_4_;
    auVar349 = ZEXT1664(auVar344);
    auVar134 = vcmpss_avx(auVar344,ZEXT416((uint)pfVar66[0x4009cbb]),1);
    auVar164._4_4_ = DAT_1804f7964;
    auVar164._0_4_ = DAT_1804f7964;
    auVar164._8_4_ = DAT_1804f7964;
    auVar164._12_4_ = DAT_1804f7964;
    auVar215._4_4_ = DAT_1804e4820;
    auVar215._0_4_ = DAT_1804e4820;
    auVar215._8_4_ = DAT_1804e4820;
    auVar215._12_4_ = DAT_1804e4820;
    auVar134 = vblendvps_avx(auVar215,auVar164,auVar134);
    dVar324 = exp(auVar339._0_8_ * (double)auVar134._0_4_);
    fVar83 = (float)(dVar84 - dVar324) * (auVar349._0_4_ - pfVar66[0x4009cbb]) + pfVar66[0x4009cbb];
    pfVar66[0x4009cbb] = fVar83;
    auVar216._8_8_ = 0;
    auVar216._0_8_ = *(ulonglong *)(pfVar66 + 0x4009c96);
    auVar134 = vunpcklps_avx(auVar216,auVar369._0_16_);
    auVar122 = vsubpd_avx(auVar134,auVar331._0_16_);
    auVar134 = vshufpd_avx(auVar122,auVar122,1);
    dVar354 = dVar354 * (auVar134._0_8_ + auVar122._0_8_);
    dVar324 = *(double *)(pfVar66 + 0x4009cb8);
    if (DAT_1804f7968 <
        (double)((ulonglong)(*(double *)(pfVar66 + 0x4009cb8) - dVar354) & _DAT_1804e1ff0)) {
      *(double *)(pfVar66 + 0x4009cb8) = dVar354;
      pfVar66[0x4009cba] = 0.0;
      dVar324 = dVar354;
    }
    auVar97._8_8_ = 0;
    auVar97._0_8_ = dVar324;
    auVar369 = ZEXT1664(local_1c8._0_16_);
    if (dVar318 - dVar324 <= DAT_1804f7970) {
      auVar217 = auVar97;
      if (dVar318 - dVar324 < DAT_1804f7978) {
        auVar217._8_8_ = 0;
        auVar217._0_8_ = dVar318 + DAT_1804f7970;
      }
    }
    else {
      auVar217._8_8_ = 0;
      auVar217._0_8_ = dVar318 + DAT_1804f7978;
    }
    dVar212 = auVar217._0_8_;
    dVar354 = local_1c8._0_8_ * DAT_1804f7980;
    if (0.0 < dVar354) {
      dVar5 = DAT_1804f7988 * dVar354;
      dVar84 = dVar84 / (dVar5 * DAT_1804f7998 * dVar5 * dVar5 +
                        dVar5 * DAT_1804f7990 * dVar5 + dVar5 + dVar84);
      dVar6 = dVar324 - dVar212;
      dVar5 = (DAT_1804f7988 * dVar6 + (double)pfVar66[0x4009cba]) * dVar354;
      dVar324 = (dVar324 - dVar6) + (dVar5 + dVar6) * dVar84;
      auVar293._8_8_ = 0;
      auVar293._0_8_ = dVar324;
      auVar134 = vcmppd_avx(auVar217,auVar293,5);
      auVar122 = vcmppd_avx(auVar97,auVar217,1);
      if (((auVar134._0_8_ ^ auVar122._0_8_) & 1) == 0) {
        dVar84 = dVar84 * (dVar5 * DAT_1804f79a0 + (double)pfVar66[0x4009cba]);
      }
      else {
        dVar84 = (dVar212 - dVar212) / dVar354;
        dVar324 = dVar212;
      }
      pfVar66[0x4009cba] = (float)dVar84;
    }
    dVar318 = dVar318 + (double)fVar83;
    *(double *)(pfVar66 + 0x4009cb8) = dVar324;
    if ((DAT_1804e4608 < pfVar66[0x4009cbc]) &&
       (DAT_1804e7d80 < (double)((ulonglong)(dVar324 - dVar318) & _DAT_1804e1ff0))) {
      auVar98._8_8_ = 0;
      auVar98._0_8_ = DAT_1804f79a8;
      auVar240._8_8_ = 0;
      auVar240._0_8_ = dVar324 - dVar318;
      auVar122 = vmaxsd_avx(auVar98,auVar240);
      auVar266._8_8_ = 0;
      auVar266._0_8_ = DAT_1804e7d80;
      auVar134 = vcmpsd_avx(auVar266,auVar240,1);
      auVar134 = vblendvpd_avx(auVar122,_DAT_1804f79b0,auVar134);
      dVar324 = dVar318 + auVar134._0_8_;
      *(double *)(pfVar66 + 0x4009cb8) = dVar324;
      pfVar66[0x4009cba] = 0.0;
    }
    dVar84 = ((double)pfVar66[0x4009cbc] * (dVar318 - dVar324) + dVar324) * DAT_1804e7e50;
    uVar60 = (ulonglong)dVar84;
    *(ulonglong *)(pfVar66 + 0x4009c96) =
         (longlong)(dVar84 - DAT_1804e1a50) & (longlong)uVar60 >> 0x3f | uVar60;
    local_198 = (undefined1  [8])(*(ulonglong *)(local_108 + 0xc) >> 0x20);
    uVar60 = *(ulonglong *)(local_108 + 8);
    uVar59 = *(ulonglong *)(local_108 + 10);
    local_148._0_8_ = uVar60;
    uVar42 = (uVar60 >> 0x25) % (ulonglong)(uint)pfVar66[0x110e0f];
    uVar69 = (uVar59 >> 0x25) % (ulonglong)(uint)pfVar66[0x110e0f];
    auVar55 = (undefined1  [8])
              (uVar42 * 8 + *(longlong *)(pfVar66 + 0x110e40) +
              *(longlong *)(pfVar66 + 0x110e42) * uVar69 * 8);
    iVar38 = FUN_1804d5a28(auVar55);
    if (iVar38 == 0) {
      auVar148._28_4_ = 0;
      auVar148._0_28_ = _auStack_494;
      _local_498 = auVar148 << 0x20;
    }
    else {
      lVar65 = uVar42 * 0x90d20 + *(longlong *)(pfVar66 + 0x110e3a);
      lVar52 = uVar69 * *(longlong *)(pfVar66 + 0x110e3c) * 0x90d20;
      if ((((*(byte *)(lVar52 + lVar65) & 1) == 0) ||
          (lVar65 = lVar65 + lVar52, *(uint *)(lVar65 + 0x40) != (uint)(uVar60 >> 0x25))) ||
         (*(uint *)(lVar65 + 0x44) != (uint)(uVar59 >> 0x25))) {
        auVar7._28_4_ = 0;
        auVar7._0_28_ = _auStack_494;
        _local_498 = auVar7 << 0x20;
      }
      else {
        local_168 = auVar55;
        uVar46 = CONCAT44(uVar57,local_198._0_4_);
        FUN_1800e0330(local_158._0_8_,local_398,(ulonglong)local_148._0_8_ >> 0x20,uVar59 >> 0x20,
                      uVar46);
        auVar148 = _local_498;
        uVar57 = (undefined4)((ulonglong)uVar46 >> 0x20);
        local_498._1_3_ = (int3)(((uint)local_398 & 0xfe010000) >> 8);
        local_498[0] = ((uint)local_398 & 0xfe010000) == 0x10000;
        _auStack_494 = auVar148._4_28_;
        auVar55 = local_168;
      }
      ReleaseSRWLockShared((PSRWLOCK)auVar55);
    }
    auVar165._0_4_ = (uint)local_178 ^ (uint)DAT_1804e1400;
    auVar165._4_4_ = (uint)((ulonglong)local_178 >> 0x20) ^ (uint)DAT_1804e1400;
    auVar165._8_4_ = DAT_1804e1400;
    auVar165._12_4_ = DAT_1804e1400;
    uVar46 = vmovlps_avx(auVar165);
    local_278 = (float)uVar46;
    cStack_274 = (char)((ulonglong)uVar46 >> 0x20);
    uStack_273 = (undefined1)((ulonglong)uVar46 >> 0x28);
    uStack_272 = (undefined2)((ulonglong)uVar46 >> 0x30);
    uStack_270._0_4_ = -local_170;
    uVar46 = CONCAT44(uVar57,pfVar66[0x4009cc2]);
    pfVar387 = (float *)CONCAT71((int7)((ulonglong)pfVar387 >> 8),1);
    uVar43 = uVar43 & 0xffffffffffffff00;
    fVar83 = DAT_1804e1400;
    fVar310 = DAT_1804e1400;
    fVar323 = DAT_1804e1400;
    fVar333 = DAT_1804e1400;
    FUN_1801ccb60(local_398,local_158._0_8_,local_108 + 8,&local_278,uVar46,uVar43,pfVar387);
    fVar334 = 0.0;
    if ((local_198 != (undefined1  [8])0x0) && ((float)local_398 < local_f8[0x4009cc2])) {
      fVar334 = (float)(auVar369._0_8_ + (double)DAT_180601924);
    }
    local_3b8 = (undefined1  [8])(local_f8 + 0x110e36);
    local_118._0_8_ = 0xffffffffc0000000;
    uVar44 = CONCAT71((int7)((ulonglong)(local_f8 + 0x110e36) >> 8),1);
    auVar8._28_4_ = 0;
    auVar8._0_28_ = local_558._4_28_;
    local_558 = auVar8 << 0x20;
    fVar82 = DAT_1804e4dc4;
    DAT_180601924 = fVar334;
    do {
      local_3d8 = (undefined1  [4])(int)uVar44;
      uVar44 = CONCAT71((int7)((ulonglong)uVar44 >> 8),1);
      local_3c8 = (undefined1  [8])0xffffffffc0000000;
      do {
        local_3e8._0_4_ = (int)uVar44;
        uVar54 = 0xffffffffc0000000;
        uVar44 = CONCAT71((int7)((ulonglong)uVar44 >> 8),1);
        do {
          while( true ) {
            pfVar66 = local_f8;
            local_1a8 = (undefined1  [8])uVar54;
            local_148._0_4_ = (int)uVar44;
            fVar334 = local_f8[0x4009cc2];
            fVar335 = fVar334 * local_170;
            uVar42 = (local_118._0_8_ - (longlong)(fVar334 * (float)local_178 * fVar82)) +
                     *(longlong *)(local_f8 + 0x4009c92);
            uVar69 = ((longlong)local_3c8 - (longlong)(fVar334 * local_178._4_4_ * fVar82)) +
                     *(longlong *)(local_f8 + 0x4009c94);
            local_1e8._0_8_ = *(undefined8 *)(local_f8 + 0x4009c96);
            uVar60 = (uVar42 >> 0x25) % (ulonglong)(uint)local_f8[0x110e0f];
            uVar59 = (uVar69 >> 0x25) % (ulonglong)(uint)local_f8[0x110e0f];
            local_168 = (undefined1  [8])
                        (uVar60 * 8 + *(longlong *)(local_f8 + 0x110e40) +
                        *(longlong *)(local_f8 + 0x110e42) * uVar59 * 8);
            iVar38 = FUN_1804d5a28();
            if (iVar38 != 0) break;
LAB_18016f33c:
            bVar36 = local_498[0];
            uVar54 = 0x40000000;
            uVar44 = 0;
            if ((local_148[0] & 1) == 0) goto LAB_18016f140;
          }
          lVar65 = uVar60 * 0x90d20 + *(longlong *)(pfVar66 + 0x110e3a);
          lVar52 = uVar59 * *(longlong *)(pfVar66 + 0x110e3c) * 0x90d20;
          if ((((*(byte *)(lVar52 + lVar65) & 1) == 0) ||
              (lVar65 = lVar65 + lVar52, *(uint *)(lVar65 + 0x40) != (uint)(uVar42 >> 0x25))) ||
             (*(uint *)(lVar65 + 0x44) != (uint)(uVar69 >> 0x25))) {
            ReleaseSRWLockShared((PSRWLOCK)local_168);
            goto LAB_18016f33c;
          }
          fVar334 = local_f8[0x110e0f];
          uVar60 = (uVar42 >> 0x20) % (ulonglong)(uint)((int)fVar334 << 5);
          uVar59 = (uVar69 >> 0x20) % (ulonglong)(uint)((int)fVar334 << 5);
          uVar75 = (uVar42 >> 0x25) % (ulonglong)(uint)fVar334;
          uVar74 = (uVar69 >> 0x25) % (ulonglong)(uint)fVar334;
          uVar64 = (uint)((ulonglong)
                          ((local_1e8._0_8_ - (longlong)(fVar335 * fVar82)) + (longlong)local_1a8)
                         >> 0x20);
          puVar47 = (uint *)(*(longlong *)(local_f8 + 0x110e3c) * uVar74 * 0x90d20 + 0x18 +
                            uVar75 * 0x90d20 + *(longlong *)(local_f8 + 0x110e3a));
          uVar39 = uVar64 - *puVar47;
          uVar41 = (undefined4)((ulonglong)uVar46 >> 0x20);
          if (uVar64 < *puVar47) {
            uVar46 = CONCAT44(uVar41,uVar64);
            FUN_1800e04f0(local_158._0_8_,&local_278,uVar42 >> 0x20,uVar69 >> 0x20,uVar46);
          }
          else if (uVar39 < (uint)((int)local_f8[0x110e10] << 5)) {
            lVar65 = *(longlong *)(local_f8 + 0x110e12);
            lVar52 = *(longlong *)(local_f8 + 0x110e14) * lVar65;
            if (*(int *)(*(longlong *)(local_f8 + 0x110e1a) + uVar75 * 4 + uVar74 * lVar65 * 4 +
                        (ulonglong)(uVar39 >> 5) * lVar52 * 4) == -1) {
              uVar46 = CONCAT44(uVar41,uVar64);
              FUN_1800e04f0(local_158._0_8_,&local_278,uVar42 >> 0x20,uVar69 >> 0x20,uVar46);
            }
            else {
              fVar334 = 0.0;
              if (((uVar60 < (ulonglong)(lVar65 << 5)) &&
                  (fVar334 = 0.0, uVar59 < (ulonglong)(*(longlong *)(local_f8 + 0x110e14) << 5))) &&
                 ((ulonglong)uVar39 < (ulonglong)(*(longlong *)(local_f8 + 0x110e16) << 5))) {
                uVar42 = (ulonglong)
                         *(uint *)(*(longlong *)(local_f8 + 0x110e1a) + (uVar60 >> 5) * 4 +
                                   lVar65 * (uVar59 >> 5) * 4 +
                                  lVar52 * (ulonglong)(uVar39 >> 5) * 4);
                auVar55 = local_3b8;
                if (uVar42 != 0xffffffff) {
                  auVar55 = (undefined1  [8])
                            (((ulonglong)((uVar39 & 0x1f) << 10) |
                             (ulonglong)(((uint)uVar59 & 0x1f) << 5) |
                             (ulonglong)((uint)uVar60 & 0x1f) | uVar42 << 0xf) * 4 +
                            *(longlong *)(local_f8 + 0x110e18));
                }
                fVar334 = *(float *)auVar55;
              }
              if (uVar64 < 0x1f5) {
                local_278 = 6.163163e-33;
                if (((uint)fVar334 >> 0x18 == 0) || ((uint)fVar334 >> 0x18 == 0x14))
                goto LAB_18016f491;
              }
              local_278 = fVar334;
            }
          }
          else {
            local_278 = 3.57331e-43;
            if (uVar64 < 0x1f5) {
              local_278 = 6.163163e-33;
            }
          }
LAB_18016f491:
          fVar334 = local_278;
          uVar39 = (uint)local_278 >> 0x18;
          ReleaseSRWLockShared((PSRWLOCK)local_168);
          auVar148 = local_558;
          if (uVar39 == 1) {
            bVar50 = (bool)((byte)((uint)fVar334 >> 0x13) & 1);
          }
          else {
            bVar50 = (uVar39 != 10 && uVar39 != 0x14) && 0xffffff < (uint)fVar334;
          }
          bVar36 = local_498[0];
          local_558._1_3_ = local_558._1_3_;
          local_558[0] = local_558[0] | bVar50;
          local_558._4_28_ = auVar148._4_28_;
          uVar54 = 0x40000000;
          uVar44 = 0;
        } while ((local_148[0] & 1) != 0);
LAB_18016f140:
        uVar57 = (undefined4)((ulonglong)uVar46 >> 0x20);
        local_3c8 = (undefined1  [8])0x40000000;
        uVar44 = 0;
      } while ((local_3e8[0] & 1) != 0);
      local_118._0_8_ = 0x40000000;
      uVar44 = 0;
    } while ((local_3d8[0] & 1) != 0);
    if (local_198 != (undefined1  [8])0x0) {
      pfVar70 = local_f8;
      if ((local_558[0] & 1) != 0) {
        auVar339 = ZEXT1664(ZEXT816(0));
        auVar331 = ZEXT1264(ZEXT812(0));
        uVar39 = 0;
        fVar334 = DAT_1804e4520;
        fVar335 = DAT_1804e16e8;
        while (uVar39 < 2) {
          local_148._0_4_ = uVar39;
          fVar361 = fVar335 * (fVar334 + (float)(int)uVar39) * fVar82;
          for (uVar39 = 0; uVar39 < 2; uVar39 = uVar39 + 1) {
            fVar371 = fVar335 * (fVar334 + (float)(int)uVar39) * fVar82;
            for (uVar64 = 0; uVar64 < 2; uVar64 = uVar64 + 1) {
              fVar372 = local_f8[0x4009cc2];
              lStack_5d8 = ((longlong)(fVar335 * (fVar334 + (float)(int)uVar64) * fVar82) -
                           (longlong)(fVar372 * local_170 * fVar82)) +
                           *(longlong *)(local_f8 + 0x4009c96);
              lStack_5e0 = ((longlong)fVar371 - (longlong)(fVar372 * local_178._4_4_ * fVar82)) +
                           *(longlong *)(local_f8 + 0x4009c94);
              local_5e8 = (undefined1  [8])
                          (((longlong)fVar361 - (longlong)(fVar372 * (float)local_178 * fVar82)) +
                          *(longlong *)(local_f8 + 0x4009c92));
              uVar46 = CONCAT44((int)((ulonglong)uVar46 >> 0x20),fVar372);
              pfVar387 = (float *)CONCAT71((int7)((ulonglong)pfVar387 >> 8),1);
              uVar43 = CONCAT71((int7)(uVar43 >> 8),1);
              FUN_1801ccb60(&local_278,local_158._0_8_,local_5e8,&local_178,uVar46,uVar43,pfVar387);
              auVar134 = vcmpps_avx(auVar331._0_16_,ZEXT416((uint)local_278),1);
              auVar122 = vcmpps_avx(auVar339._0_16_,ZEXT416((uint)local_278),1);
              auVar207 = ZEXT416((uint)local_278);
              if ((auVar122._0_4_ & auVar134._0_4_ & 1) == 0) {
                auVar207 = auVar331._0_16_;
              }
              auVar331 = ZEXT1664(auVar207);
            }
            pfVar70 = local_f8;
          }
          uVar39 = local_148._0_4_ + 1;
        }
        bVar36 = local_498[0];
        if (0.0 < auVar331._0_4_) {
          pfVar70[0x4009cc2] = pfVar70[0x4009cc2] - (auVar331._0_4_ + DAT_1804e45e4);
        }
      }
      uVar57 = (undefined4)((ulonglong)uVar46 >> 0x20);
      if ((bVar36 | DAT_1804e1784 < DAT_180601924) != 1) goto LAB_18016f8a8;
      fVar361 = 0.0;
      fVar334 = DAT_1804e4520;
      fVar335 = DAT_1804e16e8;
      for (uVar39 = 0; uVar57 = (undefined4)((ulonglong)uVar46 >> 0x20), uVar39 < 2;
          uVar39 = uVar39 + 1) {
        lVar65 = (longlong)(fVar335 * (fVar334 + (float)(int)uVar39) * fVar82);
        for (uVar64 = 0; uVar64 < 2; uVar64 = uVar64 + 1) {
          auVar339 = ZEXT1664(CONCAT88((longlong)(fVar335 * (fVar334 + (float)(int)uVar64) * fVar82)
                                       ,lVar65));
          for (uVar76 = 0; uVar76 < 2; uVar76 = uVar76 + 1) {
            lStack_5d8 = (longlong)(fVar335 * (fVar334 + (float)(int)uVar76) * fVar82) +
                         *(longlong *)(local_f8 + 0x4009c96);
            _local_5e8 = vpaddq_avx(auVar339._0_16_,*(undefined1 (*) [16])(local_f8 + 0x4009c92));
            auVar166._0_4_ = (uint)local_178 ^ (uint)fVar83;
            auVar166._4_4_ = (uint)((ulonglong)local_178 >> 0x20) ^ (uint)fVar310;
            auVar166._8_4_ = fVar323;
            auVar166._12_4_ = fVar333;
            uVar44 = vmovlps_avx(auVar166);
            local_458._0_4_ = (float)uVar44;
            local_458._4_4_ = (float)((ulonglong)uVar44 >> 0x20);
            fStack_450 = -local_170;
            uVar46 = CONCAT44((int)((ulonglong)uVar46 >> 0x20),local_f8[0x4009cc2]);
            pfVar387 = (float *)CONCAT71((int7)((ulonglong)pfVar387 >> 8),1);
            uVar43 = uVar43 & 0xffffffffffffff00;
            FUN_1801ccb60(&local_278,local_158._0_8_,local_5e8,&local_458,uVar46,uVar43,pfVar387);
            if ((fVar361 < local_278) && (local_278 < local_f8[0x4009cc2])) {
              local_f8[0x4009cc2] = local_278;
              auVar376 = ZEXT464((uint)local_278);
            }
          }
        }
      }
    }
    pfVar70 = local_f8;
  }
  else {
    if (((((local_3f8 != (int *)0x0) && (0x40000000000 < *(ulonglong *)(local_108 + 8))) &&
         (*(ulonglong *)(local_108 + 8) < 0xfffffbff00000000)) &&
        ((*(longlong *)(local_108 + 10) - 0x40000000001U < 0xfffff7feffffffff &&
         (*(ulonglong *)(local_108 + 0xc) >> 0x34 == 0)))) &&
       ((*(byte *)((longlong)local_f8 + 0x101b5c4d) & 1) != 0)) {
      uVar43 = *(ulonglong *)(local_108 + 8);
      if (((*(ulonglong *)(local_f8 + 0x4009ca2) ^ uVar43) >> 0x20 != 0) ||
         ((*(ulonglong *)(local_108 + 10) ^ *(ulonglong *)(local_f8 + 0x4009ca4)) >> 0x20 != 0)) {
        *(undefined1 *)(local_f8 + 0x4009ca8) = 0;
        local_f8[0x4009ca6] = 0.0;
        local_f8[0x4009ca7] = 5.73972e-42;
        uVar43 = *(ulonglong *)(local_108 + 8);
      }
      *(ulonglong *)(local_f8 + 0x4009ca2) = uVar43;
      *(undefined8 *)(local_f8 + 0x4009ca4) = *(undefined8 *)(local_108 + 10);
    }
    auVar18._28_4_ = 0;
    auVar18._0_28_ = _auStack_394;
    _local_398 = auVar18 << 0x20;
    if (*(char *)(local_f8 + 0x4009ca8) == '\0') {
      cVar33 = FUN_1801c6440(local_158._0_8_,local_f8[0x4009ca3],local_f8[0x4009ca5],local_398);
      if (cVar33 != '\0') {
        dVar84 = ((double)(uint)local_398 + DAT_1804f79c0) * DAT_1804e7e50;
        uVar43 = (ulonglong)dVar84;
        *(ulonglong *)(local_f8 + 0x4009ca6) =
             (longlong)(dVar84 - DAT_1804e1a50) & (longlong)uVar43 >> 0x3f | uVar43;
        *(undefined1 *)(local_f8 + 0x4009ca8) = 1;
      }
    }
    pfVar66 = local_f8;
    fVar83 = fmodf(local_12c * DAT_1804e4614 + local_f8[0x4009ca9],DAT_1804e46c4);
    pfVar66[0x4009ca9] = fVar83;
    *(undefined8 *)(pfVar66 + 0x4009c92) = *(undefined8 *)(pfVar66 + 0x4009ca2);
    *(undefined8 *)(pfVar66 + 0x4009c94) = *(undefined8 *)(pfVar66 + 0x4009ca4);
    uVar43 = *(ulonglong *)(pfVar66 + 0x4009ca6);
    *(ulonglong *)(pfVar66 + 0x4009c96) = uVar43;
    uVar46 = vmovlps_avx(ZEXT416((uint)DAT_1804e46b8));
    *(undefined8 *)(pfVar66 + 0x4009cc4) = uVar46;
    pfVar66[0x4009cc6] = fVar83;
    *(undefined8 *)(pfVar66 + 0x4009cbf) = *(undefined8 *)(pfVar70 + 0x4009cc4);
    pfVar66[0x4009cc1] = pfVar70[0x4009cc6];
    pfVar66[0x4009cc2] = 0.0;
    pfVar66[0x4009cc3] = 0.0;
    fVar361 = 0.0;
    fVar371 = 0.0;
    fVar372 = 0.0;
    fVar373 = 0.0;
    auVar93._8_8_ = 0;
    auVar93._0_8_ = uVar43;
    auVar10._8_8_ = _UNK_1804e7f48;
    auVar10._0_8_ = DAT_1804e7f40;
    auVar134 = vpunpckldq_avx(auVar93,auVar10);
    auVar122 = vsubpd_avx(auVar134,_DAT_1804e7f50);
    auVar134 = vshufpd_avx(auVar122,auVar122,1);
    *(double *)(pfVar66 + 0x4009cb8) = (auVar134._0_8_ + auVar122._0_8_) * DAT_1804e7f60;
    pfVar66[0x4009cbc] = 0.0;
    pfVar66[0x4009cba] = 0.0;
    pfVar66[0x4009cbb] = 0.0;
    fVar83 = DAT_1804e4534 * pfVar66[0x4009cbf];
    fVar310 = DAT_1804e4534;
    fVar82 = cosf(fVar83);
    auVar149._0_4_ = sinf(fVar83);
    auVar149._4_60_ = extraout_var_05;
    auVar339 = ZEXT1664(auVar149._0_16_);
    auVar331 = ZEXT1664(CONCAT412((uint)DAT_1804e1400 ^ extraout_var_05._8_4_,
                                  CONCAT48((uint)DAT_1804e1400 ^ extraout_var_05._4_4_,
                                           CONCAT44((uint)DAT_1804e1400 ^ extraout_var_05._0_4_,
                                                    (uint)DAT_1804e1400 ^ (uint)auVar149._0_4_))));
    fVar310 = fVar310 * pfVar66[0x4009cc1];
    fVar83 = DAT_1804e1400;
    fVar323 = DAT_1804e1400;
    fVar333 = DAT_1804e1400;
    fVar334 = DAT_1804e1400;
    auVar150._0_4_ = cosf(fVar310);
    auVar150._4_60_ = extraout_var_06;
    auVar349 = ZEXT1664(auVar150._0_16_);
    auVar151._0_4_ = sinf(fVar310);
    auVar151._4_60_ = extraout_var_07;
    auVar161._0_4_ = (uint)fVar83 ^ (uint)auVar151._0_4_;
    auVar161._4_4_ = (uint)fVar323 ^ extraout_var_07._0_4_;
    auVar161._8_4_ = (uint)fVar333 ^ extraout_var_07._4_4_;
    auVar161._12_4_ = (uint)fVar334 ^ extraout_var_07._8_4_;
    auVar376 = ZEXT1264(ZEXT812(0));
    fVar83 = fVar82 * 0.0;
    fVar310 = auVar339._0_4_ * 0.0;
    auVar122 = vinsertps_avx(auVar151._0_16_,auVar349._0_16_,0x10);
    fVar342 = auVar122._0_4_ * DAT_1804f7940;
    fVar351 = auVar122._4_4_ * _UNK_1804f7944;
    fVar352 = auVar122._8_4_ * _UNK_1804f7948;
    fVar353 = auVar122._12_4_ * _UNK_1804f794c;
    local_170 = fVar82 + (0.0 - fVar310) + (auVar339._0_4_ + fVar83 + 0.0) * 0.0 + 0.0;
    auVar85 = vshufps_avx(auVar122,auVar122,0xe1);
    auVar134 = vblendps_avx(auVar122,auVar161,1);
    fVar323 = auVar85._0_4_ * fVar361;
    fVar333 = auVar85._4_4_ * fVar371;
    fVar334 = auVar85._8_4_ * fVar372;
    fVar335 = auVar85._12_4_ * fVar373;
    auVar122 = vblendps_avx(auVar122,auVar339._0_16_,1);
    auVar207 = vinsertps_avx(auVar151._0_16_,auVar331._0_16_,0x10);
    auVar94._0_4_ =
         fVar342 + fVar323 + fVar361 +
         fVar83 + fVar323 + auVar122._0_4_ * auVar207._0_4_ + fVar361 +
         (fVar342 + auVar85._0_4_ + fVar361) * fVar361 +
         (fVar310 + fVar323 + fVar82 * auVar134._0_4_ + fVar361) * fVar361;
    auVar94._4_4_ =
         fVar351 + fVar333 + fVar371 +
         fVar83 + fVar333 + auVar122._4_4_ * auVar207._4_4_ + fVar371 +
         (fVar351 + auVar85._4_4_ + fVar371) * fVar371 +
         (fVar310 + fVar333 + fVar82 * auVar134._4_4_ + fVar371) * fVar371;
    auVar94._8_4_ =
         fVar352 + fVar334 + fVar372 +
         fVar83 + fVar334 + auVar122._8_4_ * auVar207._8_4_ + fVar372 +
         (fVar352 + auVar85._8_4_ + fVar372) * fVar372 +
         (fVar310 + fVar334 + fVar82 * auVar134._8_4_ + fVar372) * fVar372;
    auVar94._12_4_ =
         fVar353 + fVar335 + fVar373 +
         fVar83 + fVar335 + auVar122._12_4_ * auVar207._12_4_ + fVar373 +
         (fVar353 + auVar85._12_4_ + fVar373) * fVar373 +
         (fVar310 + fVar335 + fVar82 * auVar134._12_4_ + fVar373) * fVar373;
    local_178 = vmovlps_avx(auVar94);
    pfVar70 = pfVar66;
  }
LAB_18016f8a8:
  if (DAT_1804f79c8 < auVar369._0_8_) {
    fVar310 = (float)(DAT_1804e2b28 / auVar369._0_8_);
    fVar83 = (DAT_180601d2c - *(float *)(&DAT_180601928 + (ulonglong)(DAT_180601d28 & 0xff) * 4)) +
             fVar310;
    DAT_180601d2c = fVar83;
    *(float *)(&DAT_180601928 + (ulonglong)(DAT_180601d28 & 0xff) * 4) = fVar310;
    DAT_180601d28 = DAT_180601d28 + 1;
    LOCK();
    pfVar70[0x406d712] = fVar83 * DAT_1804e7bd8;
    UNLOCK();
  }
  _Mtx_unlock(local_1d8);
  _DAT_180702394 = DAT_180702390;
  FUN_1801bab60(local_398,&DAT_180702238,&DAT_1807021b8);
  _DAT_180702358 = local_378;
  uRam0000000180702360 = uStack_370;
  uRam0000000180702368 = uStack_368;
  uRam0000000180702370 = uStack_360;
  _DAT_180702338 = _local_398;
  uRam0000000180702340 = auStack_390;
  uRam0000000180702348 = _auStack_388;
  uRam0000000180702350 = stack0xfffffffffffffc80;
  _DAT_180702384 = CONCAT44(DAT_18070237c,DAT_180702378);
  _DAT_18070238c = DAT_180702380;
  DAT_180702390 = (float)(auVar369._0_8_ * DAT_1804f79d0 + (double)DAT_180702390);
  uVar39 = DAT_180601d30 & 0xf;
  if (uVar39 == 0) {
    auVar99._4_4_ = DAT_1804e4520;
    auVar99._0_4_ = DAT_1804e4520;
    auVar99._8_4_ = DAT_1804e4520;
    auVar99._12_4_ = DAT_1804e4520;
  }
  else {
    fVar83 = 0.0;
    uVar64 = uVar39;
    fVar310 = DAT_1804e1290;
    do {
      fVar310 = fVar310 / DAT_1804e1fc8;
      fVar83 = fVar310 * (float)(uVar64 % 3) + fVar83;
      bVar50 = 2 < uVar64;
      uVar64 = uVar64 / 3;
    } while (bVar50);
    fVar310 = 0.0;
    fVar323 = DAT_1804e1290;
    do {
      fVar323 = fVar323 * DAT_1804e16e8;
      fVar310 = fVar323 * (float)(uVar39 & 1) + fVar310;
      bVar50 = 1 < uVar39;
      uVar39 = uVar39 >> 1;
    } while (bVar50);
    auVar134 = vinsertps_avx(ZEXT416((uint)fVar310),ZEXT416((uint)fVar83),0x10);
    auVar99._0_4_ = auVar134._0_4_ + DAT_1804e4520;
    auVar99._4_4_ = auVar134._4_4_ + DAT_1804e4520;
    auVar99._8_4_ = auVar134._8_4_ + DAT_1804e4520;
    auVar99._12_4_ = auVar134._12_4_ + DAT_1804e4520;
  }
  DAT_1807021f8._4_4_ = 0;
  uRam0000000180702200 = SUB128(ZEXT812(0),4);
  DAT_180702208._0_4_ = 0;
  DAT_180702208._4_4_ = 0x40093f99;
  _DAT_180702220 = DAT_1804f79e0;
  DAT_180702228 = 0;
  _DAT_180702230 = vmovlps_avx(ZEXT416(DAT_1804f79f0));
  auVar167._8_8_ = DAT_1804e7a20;
  auVar167._0_8_ = DAT_1804e7a20;
  auVar3._4_4_ = DAT_180702988._4_4_;
  auVar3._0_4_ = (uint)DAT_180702988;
  auVar3._8_8_ = 0;
  auVar134 = vpmovzxdq_avx(auVar3);
  auVar134 = vpor_avx(auVar134,auVar167);
  auVar134 = vsubpd_avx(auVar134,auVar167);
  auVar134 = vcvtpd2ps_avx(auVar134);
  auVar122 = vdivps_avx(auVar99,auVar134);
  auVar207 = vmovshdup_avx(auVar134);
  DAT_1807021f8._0_4_ = DAT_1804e1290 / ((auVar134._0_4_ / auVar207._0_4_) * DAT_1804f79f4);
  _DAT_180702258 = 0;
  uRam0000000180702260 = DAT_1804f79e0;
  uRam0000000180702268 = 0;
  uRam0000000180702270 = _DAT_180702230;
  _DAT_180702238 = (ulonglong)(uint)(float)DAT_1807021f8;
  uRam0000000180702248 = 0x40093f9900000000;
  uRam0000000180702240 = uRam0000000180702200;
  uRam0000000180702250 = 0;
  auVar100._0_4_ = auVar122._0_4_ + auVar122._0_4_ + 0.0;
  auVar100._4_4_ = auVar122._4_4_ + auVar122._4_4_ + 0.0;
  auVar100._8_4_ = auVar122._8_4_ + auVar122._8_4_ + 0.0;
  auVar100._12_4_ = auVar122._12_4_ + auVar122._12_4_ + 0.0;
  DAT_180702218 = vmovlps_avx(auVar100);
  auVar19._8_8_ = 0;
  auVar19._0_8_ = DAT_180702218;
  _DAT_180702210 = auVar19 << 0x40;
  auVar369 = ZEXT1664(auVar376._0_16_);
  DAT_180601d30 = DAT_180601d30 + 1;
  FUN_1800dd730(local_398,&DAT_1807021f8);
  _DAT_180702298 = local_378;
  uRam00000001807022a0 = uStack_370;
  uRam00000001807022a8 = uStack_368;
  uRam00000001807022b0 = uStack_360;
  _DAT_180702278 = _local_398;
  uRam0000000180702280 = auStack_390;
  uRam0000000180702288 = _auStack_388;
  uRam0000000180702290 = stack0xfffffffffffffc80;
  auVar369 = ZEXT1664(auVar369._0_16_);
  iVar38 = _Mtx_lock(local_1d8);
  if (iVar38 != 0) {
LAB_180179ea2:
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (pfVar70[0x4022091] == NAN) {
LAB_180179edd:
    pfVar70[0x4022091] = NAN;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  local_470 = pfVar70 + 0x2791a0;
  local_610 = pfVar70 + 0x4781c8;
  DAT_180702378 = (uint)(*(ulonglong *)(pfVar70 + 0x4009c92) >> 0x20);
  DAT_18070237c = (uint)(*(ulonglong *)(pfVar70 + 0x4009c94) >> 0x20);
  DAT_180702380 = (float)(*(ulonglong *)(pfVar70 + 0x4009c96) >> 0x20);
  local_148 = ZEXT416((uint)((float)(longlong)-(*(ulonglong *)(pfVar70 + 0x4009c92) & 0xffffffff) *
                            DAT_1804e44c0));
  local_1e8 = ZEXT416((uint)((float)(longlong)-(*(ulonglong *)(pfVar70 + 0x4009c94) & 0xffffffff) *
                            DAT_1804e44c0));
  _local_168 = ZEXT416((uint)((float)(longlong)-(*(ulonglong *)(pfVar70 + 0x4009c96) & 0xffffffff) *
                             DAT_1804e44c0));
  fVar83 = DAT_1804e4c94 * pfVar70[0x4009cc1];
  fVar310 = DAT_1804e4c94;
  fVar361 = cosf(fVar83);
  fVar371 = sinf(fVar83);
  fVar310 = fVar310 * pfVar70[0x4009cbf];
  auVar154._0_4_ = cosf(fVar310);
  auVar154._4_60_ = extraout_var_11;
  auVar339 = ZEXT1664(auVar154._0_16_);
  fVar333 = sinf(fVar310);
  fVar310 = auVar339._0_4_ * 0.0;
  fVar83 = DAT_1804e1400 * fVar333 + 0.0;
  auVar134 = vinsertps_avx(ZEXT416((uint)fVar83),ZEXT416((uint)(0.0 - fVar333)),0x10);
  auVar218._4_4_ = fVar310;
  auVar218._0_4_ = fVar310;
  auVar218._8_4_ = fVar310;
  auVar218._12_4_ = fVar310;
  local_1a8._4_4_ = fVar310 + auVar134._4_4_;
  local_1a8._0_4_ = fVar310 + auVar134._0_4_;
  fStack_1a0 = fVar310 + auVar134._8_4_;
  fStack_19c = fVar310 + auVar134._12_4_;
  auVar134 = vinsertps_avx(auVar218,auVar339._0_16_,0x10);
  fVar334 = auVar134._0_4_ + 0.0;
  fVar310 = fVar333 * 0.0;
  auVar336._0_4_ = fVar310 + fVar334 + 0.0;
  auVar336._4_4_ = fVar310 + auVar134._4_4_ + 0.0 + 0.0;
  auVar336._8_4_ = fVar310 + auVar134._8_4_ + 0.0 + 0.0;
  auVar336._12_4_ = fVar310 + auVar134._12_4_ + 0.0 + 0.0;
  auVar134 = vmovshdup_avx(auVar336);
  local_118 = vinsertps_avx(ZEXT416((uint)(fVar361 + fVar371 * auVar336._0_4_)),
                            ZEXT416((uint)(fVar361 * 0.0 + fVar371 * auVar134._0_4_)),0x10);
  _local_3c8 = vinsertps_avx(ZEXT416((uint)(auVar336._0_4_ * fVar361 - fVar371)),
                             ZEXT416((uint)(fVar371 * DAT_1804e1400 + fVar361 * auVar134._0_4_)),
                             0x10);
  auVar134 = vinsertps_avx(_local_1a8,ZEXT416((uint)pfVar70[0x4009cc2]),0x20);
  _local_498 = auVar134;
  auVar7 = _local_498;
  fVar323 = pfVar70[0x4009cc2] * 0.0;
  fVar83 = fVar323 + auVar339._0_4_ + fVar83;
  fVar310 = fVar323 + fVar333 + fVar334;
  fVar323 = fVar323 + 0.0;
  _local_1a8 = ZEXT416((uint)fVar83);
  auVar122 = vinsertps_avx(local_118,
                           ZEXT416((uint)(fVar83 * 0.0 + (fVar361 * fVar310 - fVar371 * fVar323))),
                           0x20);
  fVar333 = fVar323 * 0.0 + fVar310 * 0.0;
  local_498 = auVar134._0_4_;
  auStack_494._0_4_ = auVar134._4_4_;
  auStack_494._4_4_ = auVar134._8_4_;
  fStack_48c = auVar134._12_4_;
  auVar241._0_4_ = (float)local_498 + 0.0;
  auVar241._4_4_ = (float)auStack_494._0_4_ + 0.0;
  auVar241._8_4_ = (float)auStack_494._4_4_ + 0.0;
  auVar241._12_4_ = fStack_48c + 0.0;
  auVar207 = vshufps_avx(auVar241,auVar241,0x24);
  auVar134 = vinsertps_avx(auVar122,ZEXT416((uint)(fVar361 * 0.0 + fVar371 * auVar336._0_4_)),0x30);
  auVar122 = vshufpd_avx(auVar241,auVar241,1);
  auVar326._0_4_ = auVar241._0_4_ * 0.0 + (float)local_3c8._0_4_ + 0.0;
  auVar326._4_4_ = auVar241._4_4_ * 0.0 + (float)local_3c8._4_4_ + 0.0;
  auVar326._8_4_ = auVar241._8_4_ * 0.0 + fStack_3c0 + 0.0;
  auVar326._12_4_ = auVar241._12_4_ * 0.0 + fStack_3bc + 0.0;
  fVar335 = auVar122._0_4_ * 0.0;
  fVar334 = fVar335 + fVar83 + fVar333;
  auVar101._0_4_ = auVar207._0_4_ * 0.0 + auVar134._0_4_;
  auVar101._4_4_ = auVar207._4_4_ * 0.0 + auVar134._4_4_;
  auVar101._8_4_ = auVar207._8_4_ * 0.0 + auVar134._8_4_;
  auVar101._12_4_ = auVar207._12_4_ * 0.0 + auVar134._12_4_;
  fVar82 = auVar241._0_4_ * 0.0 + fVar371 * DAT_1804e1400 + auVar336._0_4_ * fVar361 + 0.0;
  auVar281._0_4_ = auVar326._0_4_ * 0.0;
  auVar281._4_4_ = auVar326._4_4_ * 0.0;
  auVar281._8_4_ = auVar326._8_4_ * 0.0;
  auVar281._12_4_ = auVar326._12_4_ * 0.0;
  auVar122 = ZEXT416((uint)(fVar335 + fVar83 * 0.0 + fVar361 * fVar323 + fVar371 * fVar310));
  auVar134 = vinsertps_avx(auVar281,auVar122,0x20);
  auVar86 = ZEXT416((uint)(fVar82 * 0.0));
  auVar85 = vinsertps_avx(auVar134,auVar86,0x30);
  auVar355._0_4_ = auVar101._0_4_ + 0.0;
  auVar355._4_4_ = auVar101._4_4_ + 0.0;
  auVar355._8_4_ = auVar101._8_4_ + 0.0;
  auVar355._12_4_ = auVar101._12_4_ + 0.0;
  auVar362._0_4_ = auVar101._0_4_ * 0.0;
  auVar362._4_4_ = auVar101._4_4_ * 0.0;
  auVar362._8_4_ = auVar101._8_4_ * 0.0;
  auVar362._12_4_ = auVar101._12_4_ * 0.0;
  auVar134 = vblendps_avx(auVar355,auVar362,4);
  auVar213 = vinsertps_avx(auVar355,auVar122,0x20);
  auVar122 = vblendps_avx(auVar101,auVar326,3);
  auVar267._0_4_ = auVar336._0_4_ * 0.0 + 0.0;
  auVar267._4_4_ = auVar336._4_4_ * 0.0 + 0.0;
  auVar267._8_4_ = auVar336._8_4_ * 0.0 + 0.0;
  auVar267._12_4_ = auVar336._12_4_ * 0.0 + 0.0;
  auVar207 = vinsertps_avx(auVar267,ZEXT416((uint)fVar333),0x20);
  auVar268._0_4_ = auVar241._0_4_ + auVar267._0_4_;
  auVar268._4_4_ = auVar241._4_4_ + auVar267._4_4_;
  auVar268._8_4_ = auVar241._8_4_ + auVar267._8_4_;
  auVar268._12_4_ = auVar241._12_4_ + auVar267._12_4_;
  auVar135 = vinsertps_avx(auVar122,ZEXT416((uint)fVar82),0x30);
  fVar310 = auVar213._0_4_ * 0.0;
  fVar323 = auVar213._4_4_ * 0.0;
  fVar333 = auVar213._8_4_ * 0.0;
  fVar82 = auVar213._12_4_ * 0.0;
  auVar320._4_4_ = fVar334;
  auVar320._0_4_ = fVar334;
  auVar320._8_4_ = fVar334;
  auVar320._12_4_ = fVar334;
  auVar122 = vblendps_avx(auVar320,auVar268,3);
  auVar87 = vshufps_avx(auVar122,auVar122,0x24);
  auVar148 = vpermpd_avx2(ZEXT1632(auVar87),0x44);
  auVar122 = vinsertps_avx(auVar362,auVar86,0x33);
  auVar122 = vblendps_avx(auVar122,auVar281,3);
  auVar86 = vinsertps_avx(auVar241,ZEXT416((uint)fVar83),0x20);
  auVar86 = vshufps_avx(auVar86,auVar86,0x24);
  auVar157 = vshufps_avx(auVar207,auVar207,0x24);
  auVar9._4_4_ = _UNK_1804e4544;
  auVar9._0_4_ = _DAT_1804e4540;
  auVar9._8_4_ = _UNK_1804e4548;
  auVar9._12_4_ = _UNK_1804e454c;
  auVar207 = vblendps_avx(auVar241,auVar9,0xb);
  fVar83 = auVar207._0_4_ + auVar86._0_4_ * 0.0 + auVar157._0_4_;
  fVar334 = auVar207._4_4_ + auVar86._4_4_ * 0.0 + auVar157._4_4_;
  fVar335 = auVar207._8_4_ + auVar86._8_4_ * 0.0 + auVar157._8_4_;
  fVar361 = auVar207._12_4_ + auVar86._12_4_ * 0.0 + auVar157._12_4_;
  DAT_1807021b8 = auVar148._0_4_ * 0.0 + auVar85._0_4_ + auVar134._0_4_ + fVar83 * 0.0;
  DAT_1807021bc = auVar148._4_4_ * 0.0 + auVar85._4_4_ + auVar134._4_4_ + fVar334 * 0.0;
  DAT_1807021c0 = auVar148._8_4_ * 0.0 + auVar85._8_4_ + auVar134._8_4_ + fVar335 * 0.0;
  register0x0000134c = auVar148._12_4_ * 0.0 + auVar85._12_4_ + auVar134._12_4_ + fVar361 * 0.0;
  DAT_1807021c8 = auVar148._16_4_ * 0.0 + fVar310 + auVar135._0_4_ + fVar83 * 0.0;
  DAT_1807021cc = auVar148._20_4_ * 0.0 + fVar323 + auVar135._4_4_ + fVar334 * 0.0;
  DAT_1807021d0 = auVar148._24_4_ * 0.0 + fVar333 + auVar135._8_4_ + fVar335 * 0.0;
  register0x0000135c = auVar148._28_4_ * 0.0 + fVar82 + auVar135._12_4_ + fVar361 * 0.0;
  DAT_1807021d8 = fVar83 * 0.0 + auVar87._0_4_ + fVar310 + auVar122._0_4_;
  DAT_1807021dc = fVar334 * 0.0 + auVar87._4_4_ + fVar323 + auVar122._4_4_;
  DAT_1807021e0 = fVar335 * 0.0 + auVar87._8_4_ + fVar333 + auVar122._8_4_;
  DAT_1807021e4 = fVar361 * 0.0 + auVar87._12_4_ + fVar82 + auVar122._12_4_;
  DAT_1807021e8 =
       fVar83 + (float)local_168._0_4_ * auVar87._0_4_ +
                (float)local_148._0_4_ * auVar213._0_4_ + (float)local_1e8._0_4_ * auVar135._0_4_;
  DAT_1807021ec =
       fVar334 + (float)local_168._0_4_ * auVar87._4_4_ +
                 (float)local_148._0_4_ * auVar213._4_4_ + (float)local_1e8._0_4_ * auVar135._4_4_;
  DAT_1807021f0 =
       fVar335 + (float)local_168._0_4_ * auVar87._8_4_ +
                 (float)local_148._0_4_ * auVar213._8_4_ + (float)local_1e8._0_4_ * auVar135._8_4_;
  DAT_1807021f4 =
       fVar361 + (float)local_168._0_4_ * auVar87._12_4_ +
                 (float)local_148._0_4_ * auVar213._12_4_ + (float)local_1e8._0_4_ * auVar135._12_4_
  ;
  auVar339 = ZEXT464(0) << 0x20;
  auVar331 = ZEXT1664(auVar369._0_16_);
  _local_498 = auVar7;
  _Mtx_unlock(local_1d8);
  FUN_1800dd730(local_398,&DAT_1807021b8);
  DAT_180702318 = local_378;
  _DAT_180702320 = uStack_370;
  DAT_180702328 = uStack_368;
  _DAT_180702330 = uStack_360;
  DAT_1807022f8 = _local_398;
  _DAT_180702300 = auStack_390;
  DAT_180702308 = _auStack_388;
  _DAT_180702310 = stack0xfffffffffffffc80;
  auVar369 = ZEXT1664(auVar339._0_16_);
  auVar339 = ZEXT1664(auVar331._0_16_);
  FUN_1801bab60(&local_278,&DAT_1807021f8,&DAT_1807021b8);
  FUN_1800dd730(local_398,&local_278);
  _DAT_1807022d8 = local_378;
  uRam00000001807022e0 = uStack_370;
  uRam00000001807022e8 = uStack_368;
  uRam00000001807022f0 = uStack_360;
  _DAT_1807022b8 = _local_398;
  uRam00000001807022c0 = auStack_390;
  uRam00000001807022c8 = _auStack_388;
  uRam00000001807022d0 = stack0xfffffffffffffc80;
  auVar369 = ZEXT1664(auVar369._0_16_);
  auVar339 = ZEXT1664(auVar339._0_16_);
  FUN_18022b530(&DAT_1807021b0);
  local_16c = (uint)(local_f9 ^ 1);
  uVar43 = (CONCAT71((int7)((ulonglong)pfVar62 >> 8),local_f9) ^ 1) & 0xffffffffffffff01;
  puVar385 = (undefined1 *)CONCAT44(uVar57,local_12c);
  pfVar387 = (float *)((ulonglong)pfVar387 & 0xffffffffffffff00);
  FUN_180481a90(local_120,local_158._0_8_,pfVar70,local_4a0,puVar385,local_408[0],pfVar387,uVar43);
  local_588 = auVar369._0_16_;
  local_578 = 0;
  for (lVar65 = 0x100d2c00; pfVar66 = local_f8, lVar65 != 0x10145488; lVar65 = lVar65 + 0x3788) {
    if (*(char *)((longlong)local_f8 + lVar65 + 0x376e) == '\x01') {
      if ((local_f9 & 1) == 0) {
        _local_398 = ZEXT812(0);
        puVar385 = (undefined1 *)((longlong)local_f8 + lVar65 + 0xe50);
        FUN_18018b3f0(local_588,local_f8,(undefined1 *)((longlong)local_f8 + lVar65 + 0x33d8),
                      (undefined1 *)((longlong)local_f8 + lVar65 + 0x1cac),puVar385,local_398);
        if (*(char *)((longlong)pfVar66 + lVar65 + 0x3558) == '\0') {
          FUN_18018b3f0(local_588,local_f8,(undefined1 *)((longlong)pfVar66 + lVar65 + 0x33f0),
                        (undefined1 *)((longlong)pfVar66 + lVar65 + 0x1d2c),puVar385,local_398);
        }
        FUN_18018b3f0(local_588,local_f8,(undefined1 *)((longlong)pfVar66 + lVar65 + 0x3408),
                      (undefined1 *)((longlong)pfVar66 + lVar65 + 0x1eac),puVar385,local_398);
        FUN_18018b3f0(local_588,local_f8,(undefined1 *)((longlong)pfVar66 + lVar65 + 0x3420),
                      (undefined1 *)((longlong)pfVar66 + lVar65 + 0x1eec),puVar385,local_398);
        FUN_18018b3f0(local_588,local_f8,(undefined1 *)((longlong)pfVar66 + lVar65 + 0x3438),
                      (undefined1 *)((longlong)pfVar66 + lVar65 + 0x1dac),puVar385,local_398);
        FUN_18018b3f0(local_588,local_f8,(undefined1 *)((longlong)pfVar66 + lVar65 + 0x3450),
                      (undefined1 *)((longlong)pfVar66 + lVar65 + 0x1dec),puVar385,local_398);
        FUN_18018b3f0(local_588,local_f8,(undefined1 *)((longlong)pfVar66 + lVar65 + 0x3468),
                      (undefined1 *)((longlong)pfVar66 + lVar65 + 0x1c6c),puVar385,local_398);
        FUN_18018b3f0(local_588,local_f8,(undefined1 *)((longlong)pfVar66 + lVar65 + 0x3480),
                      (undefined1 *)((longlong)pfVar66 + lVar65 + 0x1f2c),puVar385,local_398);
        FUN_18018b3f0(local_588,local_f8,(undefined1 *)((longlong)pfVar66 + lVar65 + 0x3498),
                      (undefined1 *)((longlong)pfVar66 + lVar65 + 0x202c),puVar385,local_398);
        FUN_18018b3f0(local_588,local_f8,(undefined1 *)((longlong)pfVar66 + lVar65 + 0x34b0),
                      (undefined1 *)((longlong)pfVar66 + lVar65 + 0x206c),puVar385,local_398);
        FUN_18018b3f0(local_588,local_f8,(undefined1 *)((longlong)pfVar66 + lVar65 + 0x34c8),
                      (undefined1 *)((longlong)pfVar66 + lVar65 + 0x1fac),puVar385,local_398);
        FUN_18018b3f0(local_588,local_f8,(undefined1 *)((longlong)pfVar66 + lVar65 + 0x34e0),
                      (undefined1 *)((longlong)pfVar66 + lVar65 + 0x1fec),puVar385,local_398);
        FUN_18018b3f0(local_588,local_f8,(undefined1 *)((longlong)pfVar66 + lVar65 + 0x34f8),
                      (undefined1 *)((longlong)pfVar66 + lVar65 + 0x20ac),puVar385,local_398);
        FUN_18018b3f0(local_588,local_f8,(undefined1 *)((longlong)pfVar66 + lVar65 + 0x3510),
                      (undefined1 *)((longlong)pfVar66 + lVar65 + 0x1e6c),puVar385,local_398);
        FUN_18018b3f0(local_588,local_f8,(undefined1 *)((longlong)pfVar66 + lVar65 + 0x3528),
                      (undefined1 *)((longlong)pfVar66 + lVar65 + 0x1e2c),puVar385,local_398);
        FUN_18018b3f0(local_588,local_f8,(undefined1 *)((longlong)pfVar66 + lVar65 + 0x3540),
                      (undefined1 *)((longlong)pfVar66 + lVar65 + 0x1f6c),puVar385,local_398);
      }
      *(undefined1 *)((longlong)pfVar66 + lVar65 + 0x376e) = 0;
    }
  }
  uVar46 = local_588._0_8_;
  uVar44 = local_588._8_8_;
  if (local_588._0_8_ != local_588._8_8_) {
    pfVar70 = local_f8 + 0x402201a;
    iVar38 = _Mtx_lock(pfVar70);
    if (iVar38 != 0) {
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(5);
    }
    local_148._0_8_ = pfVar70;
    if (pfVar66[0x402202d] == NAN) {
      pfVar66[0x402202d] = NAN;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    lVar65 = *(longlong *)(pfVar66 + 0x406d6fc) - *(longlong *)(pfVar66 + 0x406d6fa) >> 3;
    uVar60 = 0;
    if ((ulonglong)(lVar65 * -0x30c30c30c30c30c3) < 0x401) {
      uVar60 = lVar65 * 0x30c30c30c30c30c3 + 0x400;
    }
    uVar59 = ((longlong)(uVar44 - uVar46) >> 3) * -0x30c30c30c30c30c3;
    if (uVar60 <= uVar59) {
      uVar59 = uVar60;
    }
    FUN_180207920(pfVar66 + 0x406d6fa,*(longlong *)(pfVar66 + 0x406d6fc),uVar46,uVar59);
    _Mtx_unlock(local_148._0_8_);
  }
  FUN_1801bab60(local_5e8,&DAT_1807025fc,&DAT_18070257c);
  local_590 = DAT_180702744;
  local_598 = DAT_18070273c;
  memcpy(&DAT_18070257c,&DAT_1807021b8,0x1e4);
  DAT_18070273c = (undefined1 *)0x0;
  DAT_180702744 = 0;
  _DAT_1807026fc = local_5e8;
  uRam0000000180702704 = lStack_5e0;
  lRam000000018070270c = lStack_5d8;
  uRam0000000180702714 = uStack_5d0;
  _DAT_18070271c = local_5c8;
  uRam0000000180702724 = uStack_5c0;
  uRam000000018070272c = uStack_5b8;
  uRam0000000180702734 = uStack_5b0;
  _DAT_180702748 = local_598;
  _DAT_180702750 = local_590;
  _DAT_18070257c = _DAT_1804f3220;
  uRam0000000180702584 = _UNK_1804f3228;
  uRam000000018070258c = _UNK_1804f3230;
  uRam0000000180702594 = _UNK_1804f3238;
  _DAT_18070259c = _DAT_1804f3240;
  uRam00000001807025a4 = _UNK_1804f3248;
  uRam00000001807025ac = _UNK_1804f3250;
  uRam00000001807025b4 = _UNK_1804f3258;
  DAT_1807026bc = (uint)_DAT_1804f3220;
  DAT_1807026c0._0_4_ = (undefined4)((ulonglong)_DAT_1804f3220 >> 0x20);
  DAT_1807026c0._4_4_ = (undefined4)_UNK_1804f3228;
  uRam00000001807026c8 = (undefined4)((ulonglong)_UNK_1804f3228 >> 0x20);
  DAT_1807026cc = (uint)_UNK_1804f3230;
  DAT_1807026d0._0_4_ = (undefined4)((ulonglong)_UNK_1804f3230 >> 0x20);
  DAT_1807026d0._4_4_ = (undefined4)_UNK_1804f3238;
  uRam00000001807026d8 = (undefined4)((ulonglong)_UNK_1804f3238 >> 0x20);
  DAT_1807026dc = (uint)_DAT_1804f3240;
  DAT_1807026e0._0_4_ = (undefined4)((ulonglong)_DAT_1804f3240 >> 0x20);
  DAT_1807026e0._4_4_ = (undefined4)_UNK_1804f3248;
  uRam00000001807026e8 = (undefined4)((ulonglong)_UNK_1804f3248 >> 0x20);
  DAT_1807026ec = (uint)_UNK_1804f3250;
  DAT_1807026f0._0_4_ = (undefined4)((ulonglong)_UNK_1804f3250 >> 0x20);
  DAT_1807026f0._4_4_ = (undefined4)_UNK_1804f3258;
  uRam00000001807026f8 = (undefined4)((ulonglong)_UNK_1804f3258 >> 0x20);
  auVar369 = ZEXT1664(auVar339._0_16_);
  FUN_1801bab60(&local_278,&DAT_1807025bc,&DAT_18070257c);
  FUN_1800dd730(local_398,&local_278);
  _DAT_18070269c = local_378;
  uRam00000001807026a4 = uStack_370;
  uRam00000001807026ac = uStack_368;
  uRam00000001807026b4 = uStack_360;
  _DAT_18070267c = _local_398;
  uRam0000000180702684 = auStack_390;
  uRam000000018070268c = _auStack_388;
  uRam0000000180702694 = stack0xfffffffffffffc80;
  auVar369 = ZEXT1664(auVar369._0_16_);
  FUN_1801c66a0(local_158._0_8_,local_108[9],local_108[0xb],pfVar66 + 0x420c4db);
  pfVar66 = local_f8;
  fVar83 = local_f8[0x420c4dc];
  if (fVar83 <= DAT_1804e16e8) {
    local_3c8._4_4_ = DAT_1804e16a0._4_4_;
    local_3c8._0_4_ = (float)DAT_1804e16a0;
    _fStack_3c0 = 0;
    auVar363._8_8_ = _UNK_1804f7a08;
    auVar363._0_8_ = _DAT_1804f7a00;
    local_668._16_8_ = _UNK_1804f7a10;
    local_668._0_16_ = auVar363;
    local_668._24_8_ = _UNK_1804f7a18;
    fVar310 = local_f8[0x420c4dd];
  }
  else {
    fVar310 = fVar83 + DAT_1804e4520 + fVar83 + DAT_1804e4520;
    fVar323 = fVar310 * 0.0;
    auVar269._0_4_ = fVar310 * _DAT_1804f7a20;
    auVar269._4_4_ = fVar310 * _UNK_1804f7a24;
    auVar269._8_4_ = fVar310 * _UNK_1804f7a28;
    auVar269._12_4_ = fVar310 * _UNK_1804f7a2c;
    auVar282._0_4_ = auVar269._0_4_ + 0.0;
    auVar282._4_4_ = auVar269._4_4_ + 0.0;
    auVar282._8_4_ = auVar269._8_4_ + 0.0;
    auVar282._12_4_ = auVar269._12_4_ + 0.0;
    auVar294._4_4_ = DAT_1804e1290;
    auVar294._0_4_ = DAT_1804e1290;
    auVar294._8_4_ = DAT_1804e1290;
    auVar294._12_4_ = DAT_1804e1290;
    auVar306._16_4_ = DAT_1804e1290;
    auVar306._0_16_ = auVar294;
    auVar306._20_4_ = DAT_1804e1290;
    auVar306._24_4_ = DAT_1804e1290;
    auVar306._28_4_ = DAT_1804e1290;
    auVar134 = vsubps_avx(auVar294,auVar269);
    _local_3c8 = vblendps_avx(auVar282,auVar134,2);
    auVar102._0_4_ = fVar310 * _DAT_1804f7a30;
    auVar102._4_4_ = fVar310 * _UNK_1804f7a34;
    auVar102._8_4_ = fVar310 * _UNK_1804f7a38;
    auVar102._12_4_ = fVar310 * _UNK_1804f7a3c;
    auVar147._16_16_ = auVar102;
    auVar147._0_16_ = auVar102;
    auVar258._4_4_ = fVar323;
    auVar258._0_4_ = fVar323;
    auVar258._8_4_ = fVar323;
    auVar258._12_4_ = fVar323;
    auVar258._16_4_ = fVar323;
    auVar258._20_4_ = fVar323;
    auVar258._24_4_ = fVar323;
    auVar258._28_4_ = fVar323;
    auVar7 = vpermilps_avx(auVar147,_DAT_1804f7a40);
    auVar148 = vblendps_avx(auVar258,auVar7,0x46);
    auVar259._0_4_ = auVar148._0_4_ + _DAT_1804f7a60;
    auVar259._4_4_ = auVar148._4_4_ + _UNK_1804f7a64;
    auVar259._8_4_ = auVar148._8_4_ + _UNK_1804f7a68;
    auVar259._12_4_ = auVar148._12_4_ + _UNK_1804f7a6c;
    auVar259._16_4_ = auVar148._16_4_ + _UNK_1804f7a70;
    auVar259._20_4_ = auVar148._20_4_ + _UNK_1804f7a74;
    auVar259._24_4_ = auVar148._24_4_ + _UNK_1804f7a78;
    auVar259._28_4_ = auVar148._28_4_ + _UNK_1804f7a7c;
    auVar148 = vsubps_avx(auVar306,auVar7);
    local_668 = vblendps_avx(auVar259,auVar148,0x44);
    fVar310 = local_f8[0x420c4dd];
    auVar363 = local_668._0_16_;
  }
  _local_498 = ZEXT1632(auVar363);
  if ((DAT_1804e1fd4 < local_f8[0x420c4db]) &&
     (_local_498 = ZEXT1632(auVar363), fVar83 < DAT_1804e48f8)) {
    auVar134 = vinsertps_avx(ZEXT416((uint)(local_f8[0x420c4db] + DAT_1804e46b4)),
                             ZEXT416((uint)fVar83),0x10);
    auVar134 = vdivps_avx(auVar134,_DAT_1804f7a80);
    auVar122 = vmovshdup_avx(auVar134);
    auVar134 = vminss_avx(ZEXT416((uint)DAT_1804e1290),
                          ZEXT416((uint)(auVar134._0_4_ * (DAT_1804e1290 - auVar122._0_4_) *
                                        DAT_1804e45bc)));
    auVar148 = vsubps_avx(_DAT_1804f7aa0,local_668);
    fVar83 = auVar134._0_4_;
    auVar366._0_4_ = local_668._0_4_ + fVar83 * auVar148._0_4_;
    auVar366._4_4_ = local_668._4_4_ + fVar83 * auVar148._4_4_;
    auVar366._8_4_ = local_668._8_4_ + fVar83 * auVar148._8_4_;
    auVar366._12_4_ = local_668._12_4_ + fVar83 * auVar148._12_4_;
    auVar366._16_4_ = local_668._16_4_ + fVar83 * auVar148._16_4_;
    auVar366._20_4_ = local_668._20_4_ + fVar83 * auVar148._20_4_;
    auVar366._24_4_ = local_668._24_4_ + fVar83 * auVar148._24_4_;
    auVar366._28_4_ = local_668._28_4_ + fVar83 * auVar148._28_4_;
    auVar270._8_8_ = 0;
    auVar270._0_8_ = DAT_1804f7ac0;
    auVar134 = vsubps_avx(auVar270,_local_3c8);
    _local_498 = ZEXT432((uint)(auVar363._0_4_ + fVar83 * (DAT_1804e1fd4 - auVar363._0_4_)));
    auVar312._0_4_ = local_3c8._0_4_ + fVar83 * auVar134._0_4_;
    auVar312._4_4_ = local_3c8._4_4_ + fVar83 * auVar134._4_4_;
    auVar312._8_4_ = local_3c8._8_4_ + fVar83 * auVar134._8_4_;
    auVar312._12_4_ = local_3c8._12_4_ + fVar83 * auVar134._12_4_;
    _local_3c8 = auVar312;
    local_668 = auVar366;
  }
  fVar83 = local_f8[0x420c4de];
  if (fVar310 <= DAT_1804e16e0) {
    auStack_3d4._0_4_ = _UNK_1804f7ad4;
    local_3d8 = (undefined1  [4])_DAT_1804f7ad0;
    auStack_3d4._4_4_ = _UNK_1804f7ad8;
    fStack_3cc = _UNK_1804f7adc;
    auVar273._4_4_ = DAT_1804f7ae0._4_4_;
    auVar273._0_4_ = (float)DAT_1804f7ae0;
    auVar273._8_8_ = 0;
    local_1e8._4_4_ = DAT_1804e1290;
    local_1e8._0_4_ = DAT_1804e1290;
    local_1e8._8_4_ = DAT_1804e1290;
    local_1e8._12_4_ = DAT_1804e1290;
    _fStack_3b0 = 0;
    local_3b8 = (undefined1  [8])DAT_1804e4e50;
    register0x00001348 = 0;
    local_3e8 = (undefined1  [8])DAT_1804f7af0;
    uStack_160 = _UNK_1804f7b08;
    local_168 = (undefined1  [8])_DAT_1804f7b00;
    fVar323 = DAT_1804e48f8;
    fVar333 = DAT_1804e45dc;
    local_1a8._0_4_ = DAT_1804e16e8;
    local_148._0_4_ = DAT_1804e48f8;
  }
  else {
    auVar148 = vsubps_avx(_DAT_1804f7b20,local_668);
    auVar367._0_4_ = local_668._0_4_ + fVar310 * auVar148._0_4_;
    auVar367._4_4_ = local_668._4_4_ + fVar310 * auVar148._4_4_;
    auVar367._8_4_ = local_668._8_4_ + fVar310 * auVar148._8_4_;
    auVar367._12_4_ = local_668._12_4_ + fVar310 * auVar148._12_4_;
    auVar367._16_4_ = local_668._16_4_ + fVar310 * auVar148._16_4_;
    auVar367._20_4_ = local_668._20_4_ + fVar310 * auVar148._20_4_;
    auVar367._24_4_ = local_668._24_4_ + fVar310 * auVar148._24_4_;
    auVar367._28_4_ = local_668._28_4_ + fVar310 * auVar148._28_4_;
    auVar271._0_12_ = ZEXT812(0);
    auVar271._12_4_ = 0;
    auVar134 = vsubps_avx(auVar271,_local_3c8);
    _local_498 = ZEXT432((uint)(local_498 + fVar310 * (DAT_1804e45dc - local_498)));
    fVar323 = local_3c8._0_4_;
    fVar333 = local_3c8._8_4_;
    fVar334 = local_3c8._12_4_;
    local_3c8._4_4_ = local_3c8._4_4_ + fVar310 * auVar134._4_4_;
    local_3c8._0_4_ = fVar323 + fVar310 * auVar134._0_4_;
    fStack_3c0 = fVar333 + fVar310 * auVar134._8_4_;
    fStack_3bc = fVar334 + fVar310 * auVar134._12_4_;
    auVar283._0_4_ = fVar310 * _DAT_1804f7b40;
    auVar283._4_4_ = fVar310 * _UNK_1804f7b44;
    auVar283._8_4_ = fVar310 * _UNK_1804f7b48;
    auVar283._12_4_ = fVar310 * _UNK_1804f7b4c;
    auVar242._0_4_ = fVar310 * _DAT_1804f7b50;
    auVar242._4_4_ = fVar310 * _UNK_1804f7b54;
    auVar242._8_4_ = fVar310 * _UNK_1804f7b58;
    auVar242._12_4_ = fVar310 * _UNK_1804f7b5c;
    auVar295._0_4_ = auVar283._0_4_ + _DAT_1804e4540;
    auVar295._4_4_ = auVar283._4_4_ + _UNK_1804e4544;
    auVar295._8_4_ = auVar283._8_4_ + _UNK_1804e4548;
    auVar295._12_4_ = auVar283._12_4_ + _UNK_1804e454c;
    auVar313._8_8_ = DAT_1804f7eb8;
    auVar313._0_8_ = DAT_1804f7eb8;
    auVar134 = vsubps_avx(auVar313,auVar283);
    auVar314._0_4_ = fVar310 * _DAT_1804f7b60;
    auVar314._4_4_ = fVar310 * _UNK_1804f7b64;
    auVar314._8_4_ = fVar310 * _UNK_1804f7b68;
    auVar314._12_4_ = fVar310 * _UNK_1804f7b6c;
    _local_168 = vblendps_avx(auVar295,auVar134,6);
    auVar134 = vsubps_avx(ZEXT416((uint)DAT_1804e1290),auVar314);
    auVar315._0_4_ = DAT_1804e1fd4 + auVar314._0_4_;
    auVar315._4_4_ = DAT_1804e1fd4 + auVar314._4_4_;
    auVar315._8_4_ = DAT_1804e1fd4 + auVar314._8_4_;
    auVar315._12_4_ = DAT_1804e1fd4 + auVar314._12_4_;
    _local_3e8 = vblendps_avx(auVar134,auVar315,2);
    auVar134 = vshufpd_avx(auVar242,auVar242,1);
    local_1e8 = vinsertps_avx(ZEXT416((uint)(auVar134._0_4_ + DAT_1804e1290)),
                              ZEXT416((uint)(DAT_1804e1290 - fVar310)),0x10);
    auVar219._0_4_ = fVar310 * _DAT_1804f7b70;
    auVar219._4_4_ = fVar310 * _UNK_1804f7b74;
    auVar219._8_4_ = fVar310 * _UNK_1804f7b78;
    auVar219._12_4_ = fVar310 * _UNK_1804f7b7c;
    auVar272._0_4_ = auVar219._0_4_ + 0.0;
    auVar272._4_4_ = auVar219._4_4_ + 0.0;
    auVar272._8_4_ = auVar219._8_4_ + 0.0;
    auVar272._12_4_ = auVar219._12_4_ + 0.0;
    auVar296._4_4_ = DAT_1804e44f8;
    auVar296._0_4_ = DAT_1804e44f8;
    auVar296._8_4_ = DAT_1804e44f8;
    auVar296._12_4_ = DAT_1804e44f8;
    auVar134 = vsubps_avx(auVar296,auVar219);
    _local_3b8 = vblendps_avx(auVar272,auVar134,2);
    auVar134 = vmovshdup_avx(auVar242);
    auVar273._0_4_ = auVar134._0_4_ + (float)DAT_1804f7ae0;
    auVar273._4_4_ = auVar134._4_4_ + DAT_1804f7ae0._4_4_;
    auVar273._8_4_ = auVar134._8_4_ + _UNK_1804f7ae8;
    auVar273._12_4_ = auVar134._12_4_ + _UNK_1804f7aec;
    local_3d8 = (undefined1  [4])(auVar242._0_4_ + _DAT_1804f7ad0);
    auStack_3d4._0_4_ = auVar242._4_4_ + _UNK_1804f7ad4;
    auStack_3d4._4_4_ = auVar242._8_4_ + _UNK_1804f7ad8;
    fStack_3cc = auVar242._12_4_ + _UNK_1804f7adc;
    local_668 = auVar367;
    fVar323 = fVar310 * DAT_1804e4bc0 + DAT_1804e48f8;
    fVar333 = fVar310 * DAT_1804e4bc0 + DAT_1804e45dc;
    local_1a8._0_4_ = fVar310 * DAT_1804f7b80 + DAT_1804e16e8;
    local_148._0_4_ = DAT_1804e48f8 - fVar310 * DAT_1804e48f8;
  }
  _local_198 = vinsertps_avx(_local_3e8,ZEXT416((uint)fVar323),0x10);
  local_118 = vmovshdup_avx(_local_3b8);
  auVar134 = vmovshdup_avx(auVar273);
  _local_1d8 = vinsertps_avx(auVar134,ZEXT416((uint)fVar333),0x10);
  auVar134 = vshufps_avx(_local_3d8,_local_3d8,0xff);
  fVar310 = auVar134._0_4_;
  if (fVar83 <= DAT_1804e16e0) {
    _local_4b8 = _local_168;
  }
  else {
    auVar148 = vsubps_avx(_DAT_1804f7ba0,local_668);
    auVar368._0_4_ = local_668._0_4_ + fVar83 * auVar148._0_4_;
    auVar368._4_4_ = local_668._4_4_ + fVar83 * auVar148._4_4_;
    auVar368._8_4_ = local_668._8_4_ + fVar83 * auVar148._8_4_;
    auVar368._12_4_ = local_668._12_4_ + fVar83 * auVar148._12_4_;
    auVar368._16_4_ = local_668._16_4_ + fVar83 * auVar148._16_4_;
    auVar368._20_4_ = local_668._20_4_ + fVar83 * auVar148._20_4_;
    auVar368._24_4_ = local_668._24_4_ + fVar83 * auVar148._24_4_;
    auVar368._28_4_ = local_668._28_4_ + fVar83 * auVar148._28_4_;
    auVar243._8_8_ = 0;
    auVar243._0_8_ = DAT_1804f7bc0;
    auVar134 = vsubps_avx(auVar243,_local_3c8);
    _local_498 = ZEXT432((uint)(local_498 + fVar83 * (DAT_1804e48f8 - local_498)));
    fVar333 = local_3c8._0_4_;
    fVar334 = local_3c8._8_4_;
    fVar323 = local_3c8._12_4_;
    local_3c8._4_4_ = local_3c8._4_4_ + fVar83 * auVar134._4_4_;
    local_3c8._0_4_ = fVar333 + fVar83 * auVar134._0_4_;
    fStack_3c0 = fVar334 + fVar83 * auVar134._8_4_;
    fStack_3bc = fVar323 + fVar83 * auVar134._12_4_;
    auVar134 = vsubps_avx(_DAT_1804f7bd0,_local_168);
    auVar244._4_4_ = DAT_1804e4740;
    auVar244._0_4_ = DAT_1804e4740;
    auVar244._8_4_ = DAT_1804e4740;
    auVar244._12_4_ = DAT_1804e4740;
    auVar122 = vsubps_avx(auVar244,_local_168);
    fVar82 = local_168._0_4_;
    fVar335 = local_168._8_4_;
    fVar361 = local_168._12_4_;
    local_4b8._4_4_ = local_168._4_4_ + fVar83 * auVar122._4_4_;
    local_4b8._0_4_ = fVar82 + fVar83 * auVar122._0_4_;
    fStack_4b0 = fVar335 + fVar83 * auVar122._8_4_;
    fStack_4ac = fVar361 + fVar83 * auVar122._12_4_;
    fVar310 = fVar310 + fVar83 * (DAT_1804e45dc - fVar310);
    local_118 = ZEXT416((uint)((float)local_118._0_4_ +
                              fVar83 * (DAT_1804e48f8 - (float)local_118._0_4_)));
    auVar122 = vsubps_avx(_DAT_1804f7c00,_local_3d8);
    fVar333 = local_3d8;
    fVar334 = local_3d8._8_4_;
    fVar323 = local_3d8._12_4_;
    auStack_3d4._0_4_ = local_3d8._4_4_ + fVar83 * auVar122._4_4_;
    local_3d8 = (undefined1  [4])(fVar333 + fVar83 * auVar122._0_4_);
    auStack_3d4._4_4_ = fVar334 + fVar83 * auVar122._8_4_;
    fStack_3cc = fVar323 + fVar83 * auVar122._12_4_;
    auVar168._8_8_ = 0;
    auVar168._0_8_ = DAT_1804f7be0;
    auVar122 = vsubps_avx(auVar168,_local_3e8);
    auVar284._0_4_ = local_3e8._0_4_ + fVar83 * auVar122._0_4_;
    auVar284._4_4_ = local_3e8._4_4_ + fVar83 * auVar122._4_4_;
    auVar284._8_4_ = local_3e8._8_4_ + fVar83 * auVar122._8_4_;
    auVar284._12_4_ = local_3e8._12_4_ + fVar83 * auVar122._12_4_;
    auVar169._4_4_ = DAT_1804f7ae0._4_4_;
    auVar169._0_4_ = (float)DAT_1804f7ae0;
    auVar169._8_8_ = 0;
    auVar122 = vsubps_avx(auVar169,_local_198);
    fVar333 = local_198._0_4_;
    fVar334 = local_198._8_4_;
    fVar323 = local_198._12_4_;
    local_198._4_4_ = local_198._4_4_ + fVar83 * auVar122._4_4_;
    local_198._0_4_ = fVar333 + fVar83 * auVar122._0_4_;
    fStack_190 = fVar334 + fVar83 * auVar122._8_4_;
    fStack_18c = fVar323 + fVar83 * auVar122._12_4_;
    auVar170._8_8_ = 0;
    auVar170._0_8_ = DAT_1804f7c20;
    auVar122 = vsubps_avx(auVar170,_local_3b8);
    fVar333 = local_3b8._0_4_;
    fVar334 = local_3b8._8_4_;
    fVar323 = local_3b8._12_4_;
    local_3b8._4_4_ = local_3b8._4_4_ + fVar83 * auVar122._4_4_;
    local_3b8._0_4_ = fVar333 + fVar83 * auVar122._0_4_;
    fStack_3b0 = fVar334 + fVar83 * auVar122._8_4_;
    fStack_3ac = fVar323 + fVar83 * auVar122._12_4_;
    local_1a8._0_4_ = (float)local_1a8._0_4_ + fVar83 * (DAT_1804e44f0 - (float)local_1a8._0_4_);
    auVar171._8_8_ = 0;
    auVar171._0_8_ = DAT_1804f7bf0;
    auVar122 = vsubps_avx(auVar171,local_1e8);
    auVar337._0_4_ = local_1e8._0_4_ + fVar83 * auVar122._0_4_;
    auVar337._4_4_ = local_1e8._4_4_ + fVar83 * auVar122._4_4_;
    auVar337._8_4_ = local_1e8._8_4_ + fVar83 * auVar122._8_4_;
    auVar337._12_4_ = local_1e8._12_4_ + fVar83 * auVar122._12_4_;
    auVar172._8_8_ = 0;
    auVar172._0_8_ = DAT_1804f7c10;
    auVar122 = vsubps_avx(auVar172,auVar273);
    auVar274._0_4_ = auVar273._0_4_ + fVar83 * auVar122._0_4_;
    auVar274._4_4_ = auVar273._4_4_ + fVar83 * auVar122._4_4_;
    auVar274._8_4_ = auVar273._8_4_ + fVar83 * auVar122._8_4_;
    auVar274._12_4_ = auVar273._12_4_ + fVar83 * auVar122._12_4_;
    auVar173._8_8_ = 0;
    auVar173._0_8_ = DAT_1804f7c30;
    auVar122 = vsubps_avx(auVar173,_local_1d8);
    fVar333 = local_1d8._0_4_;
    fVar334 = local_1d8._8_4_;
    fVar323 = local_1d8._12_4_;
    local_1d8._4_4_ = local_1d8._4_4_ + fVar83 * auVar122._4_4_;
    local_1d8._0_4_ = fVar333 + fVar83 * auVar122._0_4_;
    fStack_1d0 = fVar334 + fVar83 * auVar122._8_4_;
    fStack_1cc = fVar323 + fVar83 * auVar122._12_4_;
    local_148._0_4_ = (float)local_148._0_4_ + fVar83 * (DAT_1804e4740 - (float)local_148._0_4_);
    local_168._4_4_ = local_168._4_4_ + fVar83 * auVar134._4_4_;
    local_168._0_4_ = fVar82 + fVar83 * auVar134._0_4_;
    uStack_160._0_4_ = fVar335 + fVar83 * auVar134._8_4_;
    uStack_160._4_4_ = fVar361 + fVar83 * auVar134._12_4_;
    auVar273 = auVar274;
    _local_3e8 = auVar284;
    local_1e8 = auVar337;
    local_668 = auVar368;
  }
  auVar103._0_8_ = (double)local_f8[0x40220c0];
  auVar103._8_8_ = 0;
  auVar134 = vroundsd_avx(auVar103,auVar103,9);
  dVar84 = auVar103._0_8_ - auVar134._0_8_;
  auVar104._8_8_ = 0;
  auVar104._0_8_ = dVar84;
  auVar134 = vcmpsd_avx(auVar104,ZEXT416(0) << 0x20,1);
  auVar174._8_8_ = 0;
  auVar174._0_8_ = dVar84 + DAT_1804e1580;
  auVar134 = vblendvpd_avx(auVar104,auVar174,auVar134);
  fVar83 = (float)auVar134._0_8_;
  auVar378 = ZEXT416((uint)DAT_1804f7830);
  local_558._0_16_ = auVar273;
  if ((DAT_1804f782c <= fVar83) && (fVar83 < DAT_1804f7834)) {
    if (DAT_1804f7838 <= fVar83) {
      if (DAT_1804f783c <= fVar83) {
        auVar105._0_8_ =
             (double)(((fVar83 + DAT_1804f7840) / DAT_1804f7844) * DAT_1804f7848 + DAT_1804f784c);
        auVar105._8_8_ = 0;
        auVar134 = vroundsd_avx(auVar105,auVar105,9);
        dVar84 = auVar105._0_8_ - auVar134._0_8_;
        auVar106._8_8_ = 0;
        auVar106._0_8_ = dVar84;
        auVar134 = vcmpsd_avx(auVar106,ZEXT816(0) << 0x40,1);
        auVar175._8_8_ = 0;
        auVar175._0_8_ = dVar84 + DAT_1804e1580;
        auVar134 = vblendvpd_avx(auVar106,auVar175,auVar134);
        auVar378._0_4_ = (float)auVar134._0_8_;
        auVar378._4_12_ = auVar134._4_12_;
      }
      else {
        auVar378 = ZEXT416((uint)(((fVar83 + DAT_1804f7850) / DAT_1804f7854) * DAT_1804f178c +
                                 DAT_1804f178c));
      }
    }
    else {
      auVar378 = ZEXT416((uint)(((fVar83 + DAT_1804f7858) / DAT_1804f782c) * DAT_1804f785c +
                               DAT_1804f7830));
    }
  }
  fVar333 = auVar378._0_4_;
  auVar134 = vminss_avx(ZEXT416((uint)((float)((uint)(DAT_1804e16e8 - fVar333) & DAT_1804e4908) *
                                      DAT_1804e45bc)),ZEXT416((uint)DAT_1804e1290));
  fVar83 = auVar134._0_4_;
  fVar83 = fVar83 * fVar83 * fVar83;
  fVar83 = fVar83 * fVar83 * fVar83;
  fVar83 = fVar83 * fVar83 * fVar83;
  _local_4c8 = ZEXT416((uint)(fVar333 + DAT_1804e45f0));
  _local_528 = ZEXT416((uint)(DAT_1804e4580 - fVar333));
  auVar107._0_12_ = ZEXT812(0);
  auVar107._12_4_ = 0;
  auVar134 = vmaxss_avx(_local_528,auVar107);
  auVar122 = vmaxss_avx(_local_4c8,auVar107);
  auVar207 = vminss_avx(auVar134,auVar122);
  auVar134 = vmaxss_avx(ZEXT416((uint)(DAT_1804e1290 - fVar333 * DAT_1804e45bc)),auVar107);
  auVar122 = vmaxss_avx(ZEXT416((uint)((fVar333 + DAT_1804f7c40) * DAT_1804e45bc)),auVar107);
  auVar122 = vmaxss_avx(auVar122,auVar134);
  auVar213 = local_668._16_16_;
  auVar134 = vshufpd_avx(auVar213,auVar213,1);
  _DAT_180702544 = auVar134._0_4_ + (fVar310 - auVar134._0_4_) * fVar83;
  auVar134 = vmovshdup_avx(_local_3c8);
  auVar85 = vshufps_avx(_local_3d8,_local_3d8,0xff);
  _DAT_180702554 = (auVar85._0_4_ - auVar134._0_4_) * fVar83 + auVar134._0_4_;
  auVar134 = vmaxss_avx(ZEXT416((uint)(DAT_1804e1290 + auVar207._0_4_ * DAT_1804e4680)),
                        ZEXT816(0) << 0x20);
  fVar323 = auVar134._0_4_;
  _DAT_180702544 = _DAT_180702544 + fVar323 * ((float)local_118._0_4_ - _DAT_180702544);
  auVar134 = vshufpd_avx(_local_3d8,_local_3d8,1);
  auVar356._0_4_ = fVar83 * _DAT_1804f7c50;
  auVar356._4_4_ = fVar83 * _UNK_1804f7c54;
  auVar356._8_4_ = fVar83 * _UNK_1804f7c58;
  auVar356._12_4_ = fVar83 * _UNK_1804f7c5c;
  _DAT_180702554 = _DAT_180702554 + fVar323 * (auVar134._0_4_ - _DAT_180702554);
  local_118._0_4_ = _DAT_180702554;
  auVar275._0_4_ = auVar356._0_4_ + (float)s_333_333__1804f7c60._0_4_;
  auVar275._4_4_ = auVar356._4_4_ + (float)s_333_333__1804f7c60._4_4_;
  auVar275._8_4_ = auVar356._8_4_ + ram0x0001804f7c68;
  auVar275._12_4_ = auVar356._12_4_ + _UNK_1804f7c6c;
  auVar297._4_4_ = DAT_1804e1e50;
  auVar297._0_4_ = DAT_1804e1e50;
  auVar297._8_4_ = DAT_1804e1e50;
  auVar297._12_4_ = DAT_1804e1e50;
  auVar134 = vsubps_avx(auVar297,auVar356);
  auVar134 = vblendps_avx(auVar275,auVar134,4);
  auVar207 = vsubps_avx(_DAT_1804f7c70,auVar134);
  auVar108._0_4_ = auVar134._0_4_ + auVar207._0_4_ * fVar323;
  auVar108._4_4_ = auVar134._4_4_ + auVar207._4_4_ * fVar323;
  auVar108._8_4_ = auVar134._8_4_ + auVar207._8_4_ * fVar323;
  auVar108._12_4_ = auVar134._12_4_ + auVar207._12_4_ * fVar323;
  _DAT_1807024f4 =
       (DAT_1804e1e50 - auVar356._0_4_) +
       fVar323 * (DAT_1804e16e8 - (DAT_1804e1e50 - auVar356._0_4_));
  fVar310 = DAT_1804e1290 - auVar122._0_4_;
  fVar310 = DAT_1804e1290 - fVar310 * fVar310;
  auVar134 = vsubps_avx(_DAT_1804f7c80,auVar108);
  auVar364._0_4_ = auVar134._0_4_ * fVar310 + auVar108._0_4_;
  auVar364._4_4_ = auVar134._4_4_ * fVar310 + auVar108._4_4_;
  auVar364._8_4_ = auVar134._8_4_ * fVar310 + auVar108._8_4_;
  auVar364._12_4_ = auVar134._12_4_ * fVar310 + auVar108._12_4_;
  auVar109._0_4_ = fVar83 * _DAT_1804f7c90 + DAT_1804e16e8;
  auVar109._4_4_ = fVar83 * _UNK_1804f7c94 + DAT_1804e16e8;
  auVar109._8_4_ = fVar83 * _UNK_1804f7c98 + DAT_1804e16e8;
  auVar109._12_4_ = fVar83 * _UNK_1804f7c9c + DAT_1804e16e8;
  auVar285._8_8_ = 0;
  auVar285._0_8_ = DAT_1804f7ca0;
  auVar134 = vsubps_avx(auVar285,auVar109);
  auVar110._0_4_ = auVar109._0_4_ + auVar134._0_4_ * fVar323;
  auVar110._4_4_ = auVar109._4_4_ + auVar134._4_4_ * fVar323;
  auVar110._8_4_ = auVar109._8_4_ + auVar134._8_4_ * fVar323;
  auVar110._12_4_ = auVar109._12_4_ + auVar134._12_4_ * fVar323;
  auVar286._8_8_ = 0;
  auVar286._0_8_ = DAT_1804f7cb0;
  auVar134 = vsubps_avx(auVar286,auVar110);
  auVar111._0_4_ = auVar110._0_4_ + fVar310 * auVar134._0_4_;
  auVar111._4_4_ = auVar110._4_4_ + fVar310 * auVar134._4_4_;
  auVar111._8_4_ = auVar110._8_4_ + fVar310 * auVar134._8_4_;
  auVar111._12_4_ = auVar110._12_4_ + fVar310 * auVar134._12_4_;
  uVar46 = vmovlps_avx(auVar111);
  DAT_1807024ec._0_4_ = (float)uVar46;
  DAT_1807024ec._4_4_ = (float)((ulonglong)uVar46 >> 0x20);
  _DAT_1807024f4 = _DAT_1807024f4 + (DAT_1804e1fd0 - _DAT_1807024f4) * fVar310;
  auVar134 = vsubps_avx(_local_168,local_668._0_16_);
  auVar112._0_4_ = local_668._0_4_ + auVar134._0_4_ * fVar83;
  auVar112._4_4_ = local_668._4_4_ + auVar134._4_4_ * fVar83;
  auVar112._8_4_ = local_668._8_4_ + auVar134._8_4_ * fVar83;
  auVar112._12_4_ = local_668._12_4_ + auVar134._12_4_ * fVar83;
  auVar134 = vblendps_avx(_local_168,_local_4b8,3);
  auVar134 = vinsertps_avx(auVar134,_local_3d8,0x20);
  auVar134 = vsubps_avx(auVar134,auVar112);
  auVar113._0_4_ = auVar112._0_4_ + auVar134._0_4_ * fVar323;
  auVar113._4_4_ = auVar112._4_4_ + auVar134._4_4_ * fVar323;
  auVar113._8_4_ = auVar112._8_4_ + auVar134._8_4_ * fVar323;
  auVar113._12_4_ = auVar112._12_4_ + auVar134._12_4_ * fVar323;
  auVar134 = vshufps_avx(_local_168,_local_3d8,0xd7);
  auVar134 = vshufps_avx(_local_3d8,auVar134,0x25);
  auVar134 = vsubps_avx(auVar134,auVar113);
  auVar316._0_4_ = auVar113._0_4_ + fVar310 * auVar134._0_4_;
  auVar316._4_4_ = auVar113._4_4_ + fVar310 * auVar134._4_4_;
  auVar316._8_4_ = auVar113._8_4_ + fVar310 * auVar134._8_4_;
  auVar316._12_4_ = auVar113._12_4_ + fVar310 * auVar134._12_4_;
  auVar134 = vsubps_avx(_local_3e8,auVar213);
  auVar114._0_4_ = local_668._16_4_ + auVar134._0_4_ * fVar83;
  auVar114._4_4_ = local_668._20_4_ + auVar134._4_4_ * fVar83;
  auVar114._8_4_ = local_668._24_4_ + auVar134._8_4_ * fVar83;
  auVar114._12_4_ = local_668._28_4_ + auVar134._12_4_ * fVar83;
  auVar134 = vsubps_avx(_local_198,auVar114);
  auVar115._0_4_ = auVar114._0_4_ + auVar134._0_4_ * fVar323;
  auVar115._4_4_ = auVar114._4_4_ + auVar134._4_4_ * fVar323;
  auVar115._8_4_ = auVar114._8_4_ + auVar134._8_4_ * fVar323;
  auVar115._12_4_ = auVar114._12_4_ + auVar134._12_4_ * fVar323;
  auVar134 = vsubps_avx(_local_3b8,auVar115);
  auVar116._0_4_ = auVar115._0_4_ + fVar310 * auVar134._0_4_;
  auVar116._4_4_ = auVar115._4_4_ + fVar310 * auVar134._4_4_;
  auVar116._8_4_ = auVar115._8_4_ + fVar310 * auVar134._8_4_;
  auVar116._12_4_ = auVar115._12_4_ + fVar310 * auVar134._12_4_;
  _DAT_1807024f8 = (float)vextractps_avx(auVar364,3);
  uVar46 = vmovlps_avx(auVar116);
  _DAT_18070253c = (float)uVar46;
  fRam0000000180702540 = (float)((ulonglong)uVar46 >> 0x20);
  _DAT_180702544 = _DAT_180702544 + ((float)local_1a8._0_4_ - _DAT_180702544) * fVar310;
  uVar41 = local_3c8._0_4_;
  auVar117._4_4_ = uVar41;
  auVar117._0_4_ = uVar41;
  auVar117._8_4_ = uVar41;
  auVar117._12_4_ = uVar41;
  auVar134 = vblendps_avx(auVar117,_local_498,1);
  auVar122 = vsubps_avx(local_1e8,auVar134);
  auVar118._0_4_ = auVar134._0_4_ + auVar122._0_4_ * fVar83;
  auVar118._4_4_ = auVar134._4_4_ + auVar122._4_4_ * fVar83;
  auVar118._8_4_ = auVar134._8_4_ + auVar122._8_4_ * fVar83;
  auVar118._12_4_ = auVar134._12_4_ + auVar122._12_4_ * fVar83;
  auVar134 = vsubps_avx(auVar273,auVar118);
  auVar119._0_4_ = auVar118._0_4_ + auVar134._0_4_ * fVar323;
  auVar119._4_4_ = auVar118._4_4_ + auVar134._4_4_ * fVar323;
  auVar119._8_4_ = auVar118._8_4_ + auVar134._8_4_ * fVar323;
  auVar119._12_4_ = auVar118._12_4_ + auVar134._12_4_ * fVar323;
  auVar134 = vsubps_avx(_local_1d8,auVar119);
  auVar120._0_4_ = auVar119._0_4_ + fVar310 * auVar134._0_4_;
  auVar120._4_4_ = auVar119._4_4_ + fVar310 * auVar134._4_4_;
  auVar120._8_4_ = auVar119._8_4_ + fVar310 * auVar134._8_4_;
  auVar120._12_4_ = auVar119._12_4_ + fVar310 * auVar134._12_4_;
  auVar134 = vshufps_avx(auVar316,auVar316,0xff);
  _DAT_180702548 = auVar134._0_4_;
  uVar46 = vmovlps_avx(auVar120);
  DAT_18070254c._0_4_ = (float)uVar46;
  DAT_18070254c._4_4_ = (float)((ulonglong)uVar46 >> 0x20);
  _DAT_180702554 = _DAT_180702554 + ((float)local_148._0_4_ - _DAT_180702554) * fVar310;
  auVar134 = vminss_avx(ZEXT416(DAT_1804e4908 & (uint)(DAT_1804e4580 - fVar333)),
                        ZEXT416(DAT_1804e4908 & (uint)(fVar333 + DAT_1804e45f0)));
  auVar134 = ZEXT416((uint)(auVar134._0_4_ * DAT_1804e4680 + DAT_1804e4f5c));
  auVar122 = vminss_avx(ZEXT416((uint)DAT_1804e1290),auVar134);
  auVar134 = vcmpss_avx(auVar134,ZEXT416((uint)DAT_1804e1530),1);
  auVar176._4_4_ = DAT_1804e1290;
  auVar176._0_4_ = DAT_1804e1290;
  auVar176._8_4_ = DAT_1804e1290;
  auVar176._12_4_ = DAT_1804e1290;
  auVar134 = vblendvps_avx(ZEXT416((uint)(DAT_1804e1290 - auVar122._0_4_)),auVar176,auVar134);
  fRam00000001807024e8 = auVar134._0_4_;
  DAT_1807024dc._0_4_ = auVar364._0_4_ * fRam00000001807024e8;
  DAT_1807024dc._4_4_ = auVar364._4_4_ * fRam00000001807024e8;
  fRam00000001807024e4 = auVar364._8_4_ * fRam00000001807024e8;
  fRam00000001807024e8 = auVar364._12_4_ * fRam00000001807024e8;
  pfVar70 = local_f8 + 0x110e74;
  auVar339 = ZEXT1664(_local_3c8);
  auVar369 = ZEXT1664(auVar369._0_16_);
  auVar331 = ZEXT1664(auVar378);
  _DAT_18070252c = auVar316._0_4_;
  fRam0000000180702530 = auVar316._4_4_;
  fRam0000000180702534 = auVar316._8_4_;
  fRam0000000180702538 = auVar316._12_4_;
  _DAT_180702558 = _DAT_180702548;
  _DAT_18070255c = auVar364._0_4_;
  fRam0000000180702560 = auVar364._4_4_;
  fRam0000000180702564 = auVar364._8_4_;
  fRam0000000180702568 = auVar364._12_4_;
  DAT_180702574 = fVar310;
  iVar38 = _Mtx_lock(pfVar70);
  if (iVar38 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  auVar349 = ZEXT1664(local_1c8._0_16_);
  if (pfVar66[0x110e87] == NAN) {
    pfVar66[0x110e87] = NAN;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  fVar83 = pfVar66[0x110e8a] - DAT_18070256c;
  dVar84 = exp(local_1c8._0_8_ * DAT_1804e48f0);
  DAT_18070256c = fVar83 * (float)(DAT_1804e1580 - dVar84) + DAT_18070256c;
  dVar84 = DAT_1804e1580;
  _Mtx_unlock(pfVar70);
  fVar83 = (auVar331._0_4_ + auVar331._0_4_) * DAT_1804e4518;
  fVar334 = cosf(fVar83);
  local_3e8._4_4_ = DAT_1804e1400;
  local_3e8._0_4_ = DAT_1804e1400;
  fStack_3e0 = DAT_1804e1400;
  fStack_3dc = DAT_1804e1400;
  fVar335 = (float)((uint)fVar334 ^ (uint)DAT_1804e1400);
  fVar323 = cosf(fVar83);
  fVar323 = fVar323 * DAT_1804e4740;
  fVar82 = sinf(fVar83);
  fVar333 = DAT_1804e1290;
  auVar134 = auVar339._0_16_;
  fVar334 = DAT_1804e1290 / SQRT(fVar334 * fVar334 + fVar82 * fVar82 + fVar323 * fVar323);
  fVar310 = fVar310 * DAT_1804e1a18;
  fVar83 = fVar310 * fVar82 * fVar334;
  auVar331 = ZEXT464((uint)fVar83);
  DAT_1807024fc =
       CONCAT44(fVar323 * fVar334 + fVar310 * fVar323 * fVar334,fVar82 * fVar334 + fVar83);
  DAT_180702504 = fVar335 * fVar334 + fVar310 * fVar335 * fVar334;
  if (local_408[0] == '\0') {
    local_148._0_8_ = pfVar66 + 0x4009cbe;
    fVar83 = 0.0 - pfVar66[0x4009cbe];
    dVar318 = exp(auVar349._0_8_ * DAT_1804f7cc0);
    auVar134 = auVar339._0_16_;
    fVar83 = fVar83 * (float)(dVar84 - dVar318) + pfVar66[0x4009cbe];
    pfVar66[0x4009cbe] = fVar83;
    if (DAT_1804e16e0 < fVar83) goto LAB_180171104;
  }
  else {
    local_148._0_8_ = pfVar66 + 0x4009cbe;
    pfVar66[0x4009cbe] = 1.0;
    fVar83 = DAT_1804e1290;
LAB_180171104:
    auVar122 = vminss_avx(ZEXT416((uint)DAT_1804e1290),ZEXT416((uint)fVar83));
    auVar11._4_4_ = DAT_1807024dc._4_4_;
    auVar11._0_4_ = (float)DAT_1807024dc;
    auVar11._8_4_ = fRam00000001807024e4;
    auVar11._12_4_ = fRam00000001807024e8;
    auVar11._16_4_ = (float)DAT_1807024ec;
    auVar11._20_4_ = DAT_1807024ec._4_4_;
    auVar11._24_4_ = _DAT_1807024f4;
    auVar11._28_4_ = _DAT_1807024f8;
    auVar148 = vsubps_avx(_DAT_1804f7ce0,auVar11);
    fVar310 = auVar122._0_4_;
    DAT_1807024dc._0_4_ = (float)DAT_1807024dc + fVar310 * auVar148._0_4_;
    DAT_1807024dc._4_4_ = DAT_1807024dc._4_4_ + fVar310 * auVar148._4_4_;
    fRam00000001807024e4 = fRam00000001807024e4 + fVar310 * auVar148._8_4_;
    fRam00000001807024e8 = fRam00000001807024e8 + fVar310 * auVar148._12_4_;
    DAT_1807024ec._0_4_ = (float)DAT_1807024ec + fVar310 * auVar148._16_4_;
    DAT_1807024ec._4_4_ = DAT_1807024ec._4_4_ + fVar310 * auVar148._20_4_;
    _DAT_1807024f4 = _DAT_1807024f4 + fVar310 * auVar148._24_4_;
    _DAT_1807024f8 = _DAT_1807024f8 + fVar310 * auVar148._28_4_;
    auVar12._4_4_ = fRam0000000180702530;
    auVar12._0_4_ = _DAT_18070252c;
    auVar12._8_4_ = fRam0000000180702534;
    auVar12._12_4_ = fRam0000000180702538;
    auVar12._16_4_ = _DAT_18070253c;
    auVar12._20_4_ = fRam0000000180702540;
    auVar12._24_4_ = _DAT_180702544;
    auVar12._28_4_ = _DAT_180702548;
    auVar148 = vsubps_avx(local_668,auVar12);
    _DAT_18070252c = _DAT_18070252c + fVar310 * auVar148._0_4_;
    fRam0000000180702530 = fRam0000000180702530 + fVar310 * auVar148._4_4_;
    fRam0000000180702534 = fRam0000000180702534 + fVar310 * auVar148._8_4_;
    fRam0000000180702538 = fRam0000000180702538 + fVar310 * auVar148._12_4_;
    _DAT_18070253c = _DAT_18070253c + fVar310 * auVar148._16_4_;
    fRam0000000180702540 = fRam0000000180702540 + fVar310 * auVar148._20_4_;
    _DAT_180702544 = _DAT_180702544 + fVar310 * auVar148._24_4_;
    _DAT_180702548 = _DAT_180702548 + fVar310 * auVar148._28_4_;
    auVar13._4_4_ = DAT_18070254c._4_4_;
    auVar13._0_4_ = (float)DAT_18070254c;
    auVar13._8_4_ = _DAT_180702554;
    auVar13._12_4_ = _DAT_180702558;
    auVar13._16_4_ = _DAT_18070255c;
    auVar13._20_4_ = fRam0000000180702560;
    auVar13._24_4_ = fRam0000000180702564;
    auVar13._28_4_ = fRam0000000180702568;
    auVar148 = vblendps_avx(local_668,_DAT_1804f7d00,0xf0);
    auVar148 = vblendps_avx(auVar148,_local_498,1);
    auVar134 = vshufps_avx(auVar134,auVar134,0xd0);
    auVar148 = vblendps_avx(auVar148,ZEXT1632(auVar134),6);
    auVar148 = vsubps_avx(auVar148,auVar13);
    DAT_18070254c._0_4_ = (float)DAT_18070254c + fVar310 * auVar148._0_4_;
    DAT_18070254c._4_4_ = DAT_18070254c._4_4_ + fVar310 * auVar148._4_4_;
    _DAT_180702554 = _DAT_180702554 + fVar310 * auVar148._8_4_;
    _DAT_180702558 = _DAT_180702558 + fVar310 * auVar148._12_4_;
    _DAT_18070255c = _DAT_18070255c + fVar310 * auVar148._16_4_;
    fRam0000000180702560 = fRam0000000180702560 + fVar310 * auVar148._20_4_;
    fRam0000000180702564 = fRam0000000180702564 + fVar310 * auVar148._24_4_;
    fRam0000000180702568 = fRam0000000180702568 + fVar310 * auVar148._28_4_;
    DAT_180702574 = (DAT_1804e1290 - fVar310) * DAT_180702574;
    fVar83 = DAT_180702504 + fVar310 * (DAT_1804e1fd4 - DAT_180702504);
    auVar220._8_8_ = 0;
    auVar220._0_8_ = DAT_1807024fc;
    auVar245._8_8_ = 0;
    auVar245._0_8_ = DAT_1804e4e20;
    auVar134 = vsubps_avx(auVar245,auVar220);
    fVar323 = (float)DAT_1807024fc + fVar310 * auVar134._0_4_;
    fVar334 = (float)(DAT_1807024fc >> 0x20) + fVar310 * auVar134._4_4_;
    fVar82 = fVar310 * auVar134._8_4_ + 0.0;
    fVar335 = fVar310 * auVar134._12_4_ + 0.0;
    auVar246._0_4_ = fVar323 * fVar323;
    auVar246._4_4_ = fVar334 * fVar334;
    auVar246._8_4_ = fVar82 * fVar82;
    auVar246._12_4_ = fVar335 * fVar335;
    auVar134 = vmovshdup_avx(auVar246);
    auVar331 = ZEXT464((uint)(fVar83 * fVar83));
    fVar310 = DAT_1804e1290 / SQRT(fVar83 * fVar83 + fVar323 * fVar323 + auVar134._0_4_);
    auVar221._0_4_ = fVar323 * fVar310;
    auVar221._4_4_ = fVar334 * fVar310;
    auVar221._8_4_ = fVar82 * fVar310;
    auVar221._12_4_ = fVar335 * fVar310;
    DAT_180702504 = fVar83 * fVar310;
    DAT_1807024fc = vmovlps_avx(auVar221);
  }
  auVar148 = _local_498;
  uVar39 = DAT_1807029f4 - 1;
  if (uVar39 < 2) {
    _DAT_180702508 = DAT_1804e50a8;
    if (1 < uVar39) {
LAB_18017204b:
      if (DAT_1807029f4 != 4) {
        bVar80 = true;
        bVar50 = false;
        goto joined_r0x000180171281;
      }
      uVar64 = 5;
      _DAT_180702518 = DAT_1804f7d24;
      goto LAB_180171302;
    }
LAB_180171275:
    bVar50 = true;
    bVar80 = false;
joined_r0x000180171281:
    _DAT_180702518 = 0.0;
    if (uVar39 < 4) {
      _DAT_180702518 = *(float *)(&DAT_1804f68d8 + (ulonglong)uVar39 * 4);
    }
    uVar64 = 3;
    if (bVar50) goto joined_r0x0001801712ab;
    uVar64 = 1;
    uVar76 = 0;
    _DAT_180702510 = _DAT_180702518;
    _DAT_18070250c = _DAT_180702518;
    _DAT_180702514 = _DAT_180702518;
    if (!bVar80) goto LAB_180171357;
  }
  else {
    if (DAT_1807029f4 == 3) {
      uVar64 = 4;
      _DAT_180702508 = DAT_1804f7d20;
    }
    else {
      if (DAT_1807029f4 != 4) {
        _DAT_180702508 = 0.0;
        if (uVar39 < 2) goto LAB_180171275;
        goto LAB_18017204b;
      }
      uVar64 = 5;
      _DAT_180702508 = DAT_1804e13c4;
      fVar333 = DAT_1804f1260;
    }
    _DAT_180702518 = (float)((longlong)(_DAT_180702508 * fVar333) & 0xffffffff);
joined_r0x0001801712ab:
    _DAT_180702514 = 0.0;
    if (uVar39 < 4) {
LAB_180171302:
      _DAT_180702514 =
           (float)((longlong)
                   (*(float *)(&DAT_1804f68e8 + (ulonglong)uVar39 * 4) *
                   *(float *)(&DAT_1804f6918 + (ulonglong)uVar39 * 4)) & 0xffffffff);
    }
    _DAT_180702510 = 0.0;
    if (uVar39 < 4) {
      _DAT_180702510 =
           (float)((longlong)
                   (*(float *)(&DAT_1804f68f8 + (ulonglong)uVar39 * 4) *
                   *(float *)(&DAT_1804f6918 + (ulonglong)uVar39 * 4)) & 0xffffffff);
    }
LAB_180171357:
    _DAT_18070250c = 0.0;
    uVar76 = uVar64;
    if (uVar39 < 4) {
      _DAT_18070250c =
           (float)((longlong)
                   (*(float *)(&DAT_1804f6908 + (ulonglong)uVar39 * 4) *
                   *(float *)(&DAT_1804f6918 + (ulonglong)uVar39 * 4)) & 0xffffffff);
    }
  }
  auStack_494._0_4_ = DAT_1804e4908;
  local_498 = (undefined1  [4])DAT_1804e4908;
  auStack_494._4_4_ = DAT_1804e4908;
  auStack_488 = auVar148._16_16_;
  fStack_48c = (float)DAT_1804e4908;
  auVar376 = ZEXT464((uint)DAT_1804e1290);
  auVar360 = ZEXT464((uint)((DAT_1804e1290 - (float)((uint)DAT_180702504 & DAT_1804e4908)) *
                            DAT_1804e1784 + DAT_1804e476c));
  auVar339 = ZEXT464(DAT_1804e44f8);
  puVar77 = (undefined8 *)&DAT_18070239c;
  lVar65 = 0;
  auVar370 = ZEXT464((uint)DAT_1804e50a8);
  auVar332 = ZEXT464((uint)DAT_1804f79f4);
  auVar340 = ZEXT464((uint)DAT_1804e13c4);
  auVar350 = ZEXT464((uint)DAT_1804f7d20);
  uVar60 = 0;
  do {
    uVar54 = _UNK_1804f3258;
    uVar44 = _UNK_1804f3250;
    uVar46 = _UNK_1804f3248;
    if (uVar60 < uVar76) {
      iVar38 = (int)uVar60;
      if (DAT_1807029f4 - 1U < 2) {
        fVar83 = (float)(iVar38 + 1) / DAT_1804e1fc8;
        fVar83 = fVar83 * fVar83;
        fVar310 = auVar370._0_4_;
LAB_1801714d0:
        auVar357._0_4_ = (float)((longlong)(fVar83 * fVar310) & 0xffffffff);
        auVar357._4_12_ = auVar369._4_12_;
      }
      else {
        if (DAT_1807029f4 == 4) {
          fVar83 = (float)(iVar38 + 1) / DAT_1804e45a0;
          fVar83 = fVar83 * fVar83;
          fVar310 = auVar340._0_4_;
          goto LAB_1801714d0;
        }
        auVar357._0_12_ = ZEXT812(0);
        auVar357._12_4_ = 0;
        if (DAT_1807029f4 == 3) {
          fVar83 = (float)(iVar38 + 1) * DAT_1804e4510;
          fVar83 = fVar83 * fVar83;
          fVar310 = auVar350._0_4_;
          goto LAB_1801714d0;
        }
      }
      iVar38 = 0;
      switch(DAT_1807029f4 - 1U) {
      case 0:
        iVar38 = (uint)(uVar60 < 3) << 10;
        break;
      case 1:
        iVar38 = (uint)(uVar60 < 3) << 0xb;
        break;
      case 2:
        iVar38 = 0;
        if (uVar60 < 4) {
          puVar45 = &UNK_1804f693c;
          goto code_r0x000180171514;
        }
        break;
      case 3:
        puVar45 = &UNK_1804f6928;
code_r0x000180171514:
        iVar38 = *(int *)(puVar45 + lVar65);
      }
      fStack_254 = 0.0;
      fStack_248 = 0.0;
      fStack_244 = 0.0;
      cStack_274 = '\0';
      uStack_273 = 0;
      uStack_272 = 0;
      uStack_270._0_4_ = 0.0;
      uStack_270._4_4_ = 0.0;
      fStack_260 = 0.0;
      local_278 = auVar376._0_4_ /
                  (auVar332._0_4_ * ((float)(uint)DAT_180702988 / (float)DAT_180702988._4_4_));
      uStack_268._4_4_ = 2.1445067;
      fVar83 = auVar357._0_4_;
      fStack_240 = fVar83 - auVar339._0_4_;
      fStack_250 = fVar83 / fStack_240;
      fStack_24c = 1.0;
      fStack_240 = (fVar83 * (float)((uint)auVar339._0_4_ ^ local_3e8._0_4_)) / fStack_240;
      fStack_23c = 0.0;
      puVar385 = (undefined1 *)CONCAT44((int)((ulonglong)puVar385 >> 0x20),auVar360._0_4_);
      auVar331 = ZEXT1664(auVar331._0_16_);
      auVar376 = ZEXT1664(auVar376._0_16_);
      auVar360 = ZEXT1664(auVar360._0_16_);
      auVar370 = ZEXT1664(auVar370._0_16_);
      auVar332 = ZEXT1664(auVar332._0_16_);
      auVar340 = ZEXT1664(auVar340._0_16_);
      auVar350 = ZEXT1664(auVar350._0_16_);
      auVar339 = ZEXT1664(auVar357);
      auVar349 = ZEXT1664(auVar349._0_16_);
      auVar369 = ZEXT1664(auVar369._0_16_);
      uStack_268._0_4_ = fStack_254;
      fStack_25c = fStack_248;
      fStack_258 = fStack_244;
      FUN_1801c6820(local_398,&DAT_1807021b8,&local_278,&DAT_1807024fc,puVar385,(float)iVar38);
      puVar77[4] = local_378;
      puVar77[5] = uStack_370;
      puVar77[6] = uStack_368;
      puVar77[7] = uStack_360;
      *puVar77 = _local_398;
      puVar77[1] = auStack_390;
      puVar77[2] = _auStack_388;
      puVar77[3] = stack0xfffffffffffffc80;
      auVar339 = ZEXT1664(auVar339._0_16_);
    }
    else {
      puVar77[4] = _DAT_1804f3240;
      puVar77[5] = uVar46;
      puVar77[6] = uVar44;
      puVar77[7] = uVar54;
      uVar54 = _UNK_1804f3238;
      uVar44 = _UNK_1804f3230;
      uVar46 = _UNK_1804f3228;
      *puVar77 = _DAT_1804f3220;
      puVar77[1] = uVar46;
      puVar77[2] = uVar44;
      puVar77[3] = uVar54;
    }
    pfVar66 = local_f8;
    fVar83 = DAT_1804e4dc4;
    uVar60 = uVar60 + 1;
    lVar65 = lVar65 + 4;
    puVar77 = puVar77 + 8;
  } while (uVar60 != 5);
  _DAT_180702524 = DAT_180702380;
  _DAT_18070251c = CONCAT44(DAT_18070237c,DAT_180702378);
  _DAT_1807028a0 = _DAT_1804f7d40;
  uRam00000001807028a8 = _UNK_1804f7d48;
  uRam00000001807028b0 = _UNK_1804f7d50;
  uRam00000001807028b8 = _UNK_1804f7d58;
  _DAT_1807028f0 = _DAT_1804f7a00;
  uRam00000001807028f8 = _UNK_1804f7a08;
  uRam0000000180702900 = _UNK_1804f7a10;
  uRam0000000180702908 = _UNK_1804f7a18;
  _DAT_180702910 = _DAT_1804f7a00;
  uRam0000000180702918 = _UNK_1804f7a08;
  _DAT_180702920 = _DAT_1804f7d40;
  uRam0000000180702928 = _UNK_1804f7d48;
  _DAT_1807028c0 = DAT_1804f7d60;
  _DAT_1807028c8 = 0xbf741620;
  _DAT_180702930 = vmovlps_avx(ZEXT416(DAT_1804f75d0));
  _DAT_1807028cc = ZEXT812(0);
  register0x0000120c = 0;
  fVar310 = auVar369._0_4_;
  _DAT_1807028dc = 0;
  local_680 = *(longlong *)(local_f8 + 0x4009c92) -
              (longlong)(DAT_1804e4dc4 * fVar310 * (float)local_178);
  local_678 = *(longlong *)(local_f8 + 0x4009c94) -
              (longlong)(DAT_1804e4dc4 * fVar310 * local_178._4_4_);
  local_670 = *(longlong *)(local_f8 + 0x4009c96) - (longlong)(DAT_1804e4dc4 * fVar310 * local_170);
  fVar310 = (float)(local_670 >> 0x20);
  if (((DAT_1804f7d70 <
        (double)((ulonglong)((double)(local_680 >> 0x20) - (double)(uint)local_f8[0x420c4e0]) &
                _DAT_1804e1ff0)) ||
      (DAT_1804f7d70 <
       (double)((ulonglong)((double)(local_678 >> 0x20) - (double)(uint)local_f8[0x420c4e1]) &
               _DAT_1804e1ff0))) ||
     (DAT_1804f7d70 <
      (double)((ulonglong)((double)(local_670 >> 0x20) - (double)(uint)local_f8[0x420c4e2]) &
              _DAT_1804e1ff0))) {
    local_f8[0x420c4df] = 3.57331e-43;
  }
  fVar323 = (float)(local_680 >> 0x20);
  local_1e8._0_8_ = local_678 >> 0x20;
  uVar60 = (ulonglong)((uint)fVar323 >> 5) % (ulonglong)(uint)local_f8[0x110e0f];
  uVar42 = local_678 >> 0x25;
  uVar59 = (local_678 >> 0x25) % (ulonglong)(uint)local_f8[0x110e0f];
  local_168 = (undefined1  [8])
              (uVar60 * 8 + *(longlong *)(local_f8 + 0x110e40) +
              *(longlong *)(local_f8 + 0x110e42) * uVar59 * 8);
  auVar369 = ZEXT1664(auVar331._0_16_);
  auVar339 = ZEXT1664(auVar376._0_16_);
  auVar331 = ZEXT464((uint)fVar83);
  auVar349 = ZEXT1664(auVar349._0_16_);
  iVar38 = FUN_1804d5a28();
  if (iVar38 == 0) {
LAB_1801718d8:
    uVar60 = (ulonglong)(uint)pfVar66[0x420c4df];
    uVar39 = (uint)pfVar66[0x420c4df] >> 0x18;
LAB_1801718e4:
    bVar50 = false;
  }
  else {
    lVar65 = uVar60 * 0x90d20 + *(longlong *)(pfVar66 + 0x110e3a);
    lVar52 = uVar59 * *(longlong *)(pfVar66 + 0x110e3c) * 0x90d20;
    if ((((*(byte *)(lVar52 + lVar65) & 1) == 0) ||
        (lVar65 = lVar65 + lVar52, *(uint *)(lVar65 + 0x40) != (uint)fVar323 >> 5)) ||
       (*(uint *)(lVar65 + 0x44) != (uint)uVar42)) {
      ReleaseSRWLockShared((PSRWLOCK)local_168);
      pfVar66 = local_f8;
      goto LAB_1801718d8;
    }
    puVar385 = (undefined1 *)CONCAT44((int)((ulonglong)puVar385 >> 0x20),fVar310);
    fVar83 = local_1e8._0_4_;
    FUN_1800e0330(local_158._0_8_,local_398,fVar323,local_1e8._0_8_ & 0xffffffff,puVar385);
    pfVar66 = local_f8;
    local_f8[0x420c4df] = (float)local_398;
    ReleaseSRWLockShared((PSRWLOCK)local_168);
    pfVar66[0x420c4e0] = fVar323;
    pfVar66[0x420c4e1] = fVar83;
    pfVar66[0x420c4e2] = fVar310;
    fVar83 = pfVar66[0x420c4df];
    uVar60 = (ulonglong)(uint)fVar83;
    uVar39 = (uint)fVar83 >> 0x18;
    if (*(char *)(pfVar66 + 0x40358db) != '\x01') goto LAB_1801718e4;
    bVar50 = (uVar39 == 10 || uVar39 == 0x14) || (uint)fVar83 < 0x2000000;
  }
  uVar64 = (uint)uVar60;
  bVar36 = 4;
  bVar35 = (byte)(uVar60 >> 0x10);
  bVar67 = (byte)uVar39;
  if ((uVar39 != 10) &&
     (((0x14 < bVar67 || ((0x100003U >> (uVar39 & 0x1f) & 1) == 0)) ||
      ((bVar36 = (byte)(uVar60 >> 0x11) & 3, (uVar60 >> 0x11 & 3) == 0 &&
       (bVar36 = 1, (uVar64 < 0x2000000 & bVar35) == 0)))))) {
    bVar36 = 0;
  }
  if (bVar50) {
    if (((uVar39 == 10) || (*(char *)(local_f8 + 0x420c4d9) == '\0')) ||
       (bVar78 = *(byte *)((longlong)local_f8 + 0x10831365), bVar78 == 4)) {
      *(undefined1 *)(local_f8 + 0x420c4d9) = 1;
      *(byte *)((longlong)local_f8 + 0x10831366) = bVar36;
LAB_18017195b:
      *(byte *)((longlong)local_f8 + 0x10831365) = bVar36;
    }
    else {
      if (bVar36 != bVar78) {
        if (bVar36 == *(byte *)((longlong)local_f8 + 0x10831366)) {
          fVar83 = local_f8[0x420c4da];
        }
        else {
          *(byte *)((longlong)local_f8 + 0x10831366) = bVar36;
          fVar83 = 0.0;
        }
        fVar310 = DAT_1804e45e8;
        auVar122 = vmaxss_avx(ZEXT816(0),ZEXT416((uint)local_12c));
        auVar134 = vcmpss_avx(ZEXT416((uint)DAT_1804e45e8),ZEXT416((uint)local_12c),1);
        auVar278._4_4_ = DAT_1804e45e8;
        auVar278._0_4_ = DAT_1804e45e8;
        auVar278._8_4_ = DAT_1804e45e8;
        auVar278._12_4_ = DAT_1804e45e8;
        auVar369 = ZEXT1664(auVar278);
        auVar134 = vblendvps_avx(auVar122,auVar278,auVar134);
        fVar83 = auVar134._0_4_ + fVar83;
        local_f8[0x420c4da] = fVar83;
        if (fVar83 < fVar310) goto LAB_18017197f;
        goto LAB_18017195b;
      }
      *(byte *)((longlong)local_f8 + 0x10831366) = bVar36;
    }
    local_f8[0x420c4da] = 0.0;
    bVar78 = bVar36;
  }
  else {
    bVar78 = *(byte *)((longlong)local_f8 + 0x10831365);
  }
LAB_18017197f:
  *(byte *)((longlong)local_f8 + 0x10831361) = bVar78;
  if ((local_f9 & 1) == 0) {
    bVar50 = false;
    if ((*(char *)(local_f8 + 0x40358db) == '\x01') && (local_f8[0x4034e92] != 0.0)) {
      if ((bVar67 < 0x15) && ((0x100003U >> (uVar39 & 0x1f) & 1) != 0)) {
        if ((uVar60 >> 0x10 & 6) == 0) {
          bVar50 = false;
          if ((uVar39 != 10) && (0x1ffffff < uVar64 || (uVar60 >> 0x10 & 1) == 0))
          goto LAB_1801750ac;
          goto LAB_180171995;
        }
      }
      else if (uVar39 != 10) {
LAB_1801750ac:
        if (DAT_1804f7838 <= local_f8[0x40220c0]) {
          bVar50 = local_f8[0x40220c0] < DAT_1804f783c;
          goto LAB_180171995;
        }
      }
      goto LAB_180171993;
    }
  }
  else {
LAB_180171993:
    bVar50 = false;
  }
LAB_180171995:
  FUN_1804840a0(local_f8 + 0x406c56c,local_f8,&local_680,bVar50);
  local_6a8 = 0;
  uStack_6a0 = 0;
  local_698 = 0;
  auVar121._4_4_ = DAT_1804e1290;
  auVar121._0_4_ = DAT_1804e1290;
  auVar121._8_4_ = DAT_1804e1290;
  auVar121._12_4_ = DAT_1804e1290;
  local_68c = vmovlps_avx(auVar121);
  pfVar62 = (float *)&local_6a8;
  pfVar66 = (float *)CONCAT71((int7)((ulonglong)puVar385 >> 8),bVar50);
  pfVar70 = (float *)local_158._0_8_;
  cVar33 = FUN_180482fe0(local_f8 + 0x406c7f6,local_f8,local_158._0_8_,&local_680,pfVar66,pfVar62);
  pfVar56 = local_f8;
  auVar148 = _local_398;
  if (cVar33 != '\0') {
    stack0xfffffffffffffc6e = local_6a8;
    stack0xfffffffffffffc76 = uStack_6a0;
    fStack_37c._2_2_ = auVar148._30_2_;
    _auStack_382 = local_698;
    if (local_690 != 0x8b) {
      auVar376 = ZEXT864(local_68c);
      pfVar68 = local_f8 + 0x4022056;
      iVar38 = _Mtx_lock(pfVar68);
      if (iVar38 != 0) {
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(5);
      }
      if (pfVar56[0x4022069] == NAN) {
        pfVar56[0x4022069] = NAN;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      uVar59 = (ulonglong)(uint)pfVar56[0x420e0f6];
      if (uVar59 < 0x200) {
        local_f8[0x420e0f6] = (float)((int)pfVar56[0x420e0f6] + 1);
        *(short *)(local_f8 + uVar59 * 0xe + 0x420c4f6) = local_690;
        auVar55 = auStack_390;
        puVar77 = (undefined8 *)((longlong)local_f8 + uVar59 * 0x38 + 0x108313da);
        *puVar77 = _local_398;
        puVar77[1] = auVar55;
        *(undefined8 *)(local_f8 + uVar59 * 0xe + 0x420c4fa) = stack0xfffffffffffffc76;
        *(undefined8 *)(local_f8 + uVar59 * 0xe + 0x420c4fa + 2) = _auStack_382;
        uVar46 = vmovlps_avx(auVar376._0_16_);
        *(undefined8 *)(local_f8 + uVar59 * 0xe + 0x420c4fe) = uVar46;
        *(undefined1 *)(local_f8 + uVar59 * 0xe + 0x420c500) = 1;
        *(undefined8 *)(local_f8 + uVar59 * 0xe + 0x420c501) = DAT_1804f7d80;
        *(undefined1 *)(local_f8 + 0x420e0f7) = 1;
      }
      _Mtx_unlock(pfVar68);
    }
  }
  pfVar56 = local_f8;
  fVar83 = auVar339._0_4_;
  if ((uVar39 != 10) || (DAT_1804f7d90 <= *(float *)local_148._0_8_)) {
    if ((bVar67 < 0x15) && ((0x100403U >> (uVar39 & 0x1f) & 1) != 0)) {
      if ((uVar64 < 0x2000000 & bVar35) != 0) {
LAB_180171c49:
        auVar134 = vcmpss_avx(ZEXT416((uint)*(float *)local_148._0_8_),ZEXT416((uint)DAT_1804f7d90),
                              1);
        fVar83 = (float)(~auVar134._0_4_ & (uint)fVar83);
      }
    }
    else if ((bVar78 & 0xfd) == 1) goto LAB_180171c49;
  }
  else {
    DAT_180702574 = 0.0;
    DAT_18070256c = 64.0;
    auVar177._0_4_ = (float)DAT_1807024ec * (float)DAT_1804f7d98;
    auVar177._4_4_ = DAT_1807024ec._4_4_ * DAT_1804f7d98._4_4_;
    auVar177._8_4_ = (float)DAT_1804f7d98 * 0.0;
    auVar177._12_4_ = DAT_1804f7d98._4_4_ * 0.0;
    uVar46 = vmovlps_avx(auVar177);
    DAT_1807024ec._0_4_ = (float)uVar46;
    DAT_1807024ec._4_4_ = (float)((ulonglong)uVar46 >> 0x20);
    auVar178._0_4_ = (float)DAT_1807024dc * (float)DAT_1804f7d98;
    auVar178._4_4_ = DAT_1807024dc._4_4_ * DAT_1804f7d98._4_4_;
    auVar178._8_4_ = (float)DAT_1804f7d98 * 0.0;
    auVar178._12_4_ = DAT_1804f7d98._4_4_ * 0.0;
    uVar46 = vmovlps_avx(auVar178);
    DAT_1807024dc._0_4_ = (float)uVar46;
    DAT_1807024dc._4_4_ = (float)((ulonglong)uVar46 >> 0x20);
    auVar179._0_4_ = (float)DAT_18070254c * (float)DAT_1804f7d98;
    auVar179._4_4_ = DAT_18070254c._4_4_ * DAT_1804f7d98._4_4_;
    auVar179._8_4_ = (float)DAT_1804f7d98 * 0.0;
    auVar179._12_4_ = DAT_1804f7d98._4_4_ * 0.0;
    uVar46 = vmovlps_avx(auVar179);
    DAT_18070254c._0_4_ = (float)uVar46;
    DAT_18070254c._4_4_ = (float)((ulonglong)uVar46 >> 0x20);
    _DAT_18070253c = _DAT_18070252c;
    fRam0000000180702540 = fRam0000000180702530;
    _DAT_180702544 = fRam0000000180702534;
    _DAT_180702548 = fRam0000000180702538;
  }
  fVar83 = fVar83 - local_f8[0x4009cbd];
  dVar84 = auVar349._0_8_ * DAT_1804f7958;
  local_158._0_8_ = dVar84;
  dVar84 = exp(dVar84);
  fVar83 = fVar83 * (float)(DAT_1804e1580 - dVar84) + pfVar56[0x4009cbd];
  pfVar56[0x4009cbd] = fVar83;
  if (DAT_1807029f9 == '\0') {
    _DAT_180702578 = 0.0;
  }
  else {
    _DAT_180702578 = pfVar56[0x4008f2b];
  }
  auVar122 = vminss_avx(auVar339._0_16_,ZEXT416((uint)fVar83));
  auVar134 = vcmpss_avx(ZEXT416((uint)fVar83),ZEXT816(0),1);
  _DAT_180702570 = ~auVar134._0_4_ & auVar122._0_4_;
  fVar83 = (auVar339._0_4_ - fVar83) * DAT_1804e4510;
  DAT_1807024ec._0_4_ = fVar83 * (float)DAT_1807024dc + (float)DAT_1807024ec;
  DAT_1807024ec._4_4_ = fVar83 * DAT_1807024dc._4_4_ + DAT_1807024ec._4_4_;
  _DAT_1807024f4 = fVar83 * fRam00000001807024e4 + _DAT_1807024f4;
  _DAT_1807024f8 = fVar83 * fRam00000001807024e8 + _DAT_1807024f8;
  if (((local_f9 & 1) == 0) && (*(char *)(pfVar56 + 0x4aa27a) != '\x01')) {
    if (*(char *)(pfVar56 + 0x420e0fa) == '\x01') {
      FUN_180253640();
      FUN_180260920(local_f8 + 0x68593c);
      FUN_1802584c0(local_f8 + 0x71bb42);
      FUN_18029c740(local_f8 + 0x6b79e2);
      FUN_18029c740(local_f8 + 0x6e9a92);
      FUN_1802a9ee0(local_1b0);
      FUN_1801b8dd0(local_f8 + 0x166cbca);
      FUN_18029e800(local_f8 + 0x3c9d0ce);
    }
    else {
      FUN_180253660(pfVar56 + 0x65389a);
      FUN_180260940(local_f8 + 0x68593c);
      *(undefined1 *)((longlong)local_f8 + 0x1ec780d) = 1;
      FUN_18029c950(local_f8 + 0x6b79e2);
      FUN_18029c950(local_f8 + 0x6e9a92);
      FUN_18029e8d0(local_f8 + 0x3c9d0ce);
    }
    FUN_18049cb30(local_f8 + 0x17b270e);
    for (lVar65 = 0xea3ec78; lVar65 != 0xf274338; lVar65 = lVar65 + 0x12c340) {
      if (*(char *)(local_f8 + 0x420e0fa) == '\x01') {
        (**(code **)(*(longlong *)((longlong)local_f8 + lVar65) + 0x18))();
      }
      else {
        FUN_1802a37d0();
      }
    }
  }
  else {
    FUN_180253640(pfVar56 + 0x65389a);
    FUN_180260920(local_f8 + 0x68593c);
    FUN_1802584c0(local_f8 + 0x71bb42);
    FUN_18029c740(local_f8 + 0x6b79e2);
    FUN_18029c740(local_f8 + 0x6e9a92);
    FUN_1802a9ee0(local_1b0);
    FUN_1801b8dd0(local_f8 + 0x166cbca);
    FUN_18029e800(local_f8 + 0x3c9d0ce);
    FUN_1801b8dd0(local_f8 + 0x163aa92);
    FUN_18049cb40(local_f8 + 0x17b270e);
    *(undefined2 *)(local_f8 + 0x420e0fa) = 0;
    auVar180._0_12_ = ZEXT812(0);
    auVar180._12_4_ = 0;
    auVar134 = vblendps_avx(*(undefined1 (*) [16])(local_108 + 8),auVar180,10);
    auVar122 = vpsrlq_avx(*(undefined1 (*) [16])(local_108 + 8),0x20);
    auVar122 = vpor_avx(auVar122,_DAT_1804e7eb0);
    auVar122 = vsubpd_avx(auVar122,_DAT_1804e7ec0);
    dVar84 = (SUB168(auVar134 | _DAT_1804e7a10,8) + auVar122._8_8_) * _UNK_1804e7ed8;
    *(double *)(local_f8 + 0x420e104) =
         (SUB168(auVar134 | _DAT_1804e7a10,0) + auVar122._0_8_) * _DAT_1804e7ed0;
    *(double *)(local_f8 + 0x420e106) = dVar84;
    *(undefined8 *)(local_f8 + 0x420e108) = *(undefined8 *)(local_f8 + 0x420e104);
    *(undefined8 *)(local_f8 + 0x420e10a) = *(undefined8 *)(local_f8 + 0x420e106);
    lVar65 = 0xea3ec78;
    do {
      (**(code **)(*(longlong *)((longlong)local_f8 + lVar65) + 0x18))
                ((undefined1 *)((longlong)local_f8 + lVar65));
      lVar65 = lVar65 + 0x12c340;
    } while (lVar65 != 0xf274338);
  }
  if ((*(byte *)((longlong)local_f8 + 0x101b5c4e) & 1) == 0) {
    local_16c = 0;
    cVar33 = *(char *)(local_f8 + 0x40358db);
joined_r0x000180171eb6:
    if (cVar33 == '\x01') goto LAB_180171ebc;
LAB_180171fa1:
    auVar20._12_4_ = 0;
    auVar20._0_12_ = _auStack_564;
    _local_568 = auVar20 << 0x20;
  }
  else {
    if ((*(byte *)((longlong)local_f8 + 0x101b5c4d) & 1) == 0) {
      local_16c = CONCAT31((int3)(local_16c >> 8),(byte)local_16c & (*(byte *)local_1f0 ^ 1));
      pfVar70 = (float *)0x0;
      cVar33 = *(char *)(local_f8 + 0x40358db);
      goto joined_r0x000180171eb6;
    }
    local_16c = 0;
    if (*(char *)(local_f8 + 0x40358db) != '\x01') goto LAB_180171fa1;
LAB_180171ebc:
    auVar123._0_12_ = ZEXT812(0);
    auVar123._12_4_ = 0;
    auVar134 = vcmpss_avx(auVar123,ZEXT416((uint)local_108[0x2d]),0);
    local_568 = (undefined1  [4])(auVar134._0_4_ & 1);
  }
  local_3ec = local_f8[0x4008f27];
  local_118 = ZEXT416((uint)local_3ec);
  local_474 = local_f8[0x4008f28];
  _local_1d8 = ZEXT416((uint)local_f8[0x4008f29]);
  if (((uint)local_f8[0x279059] & 1) == 0) {
    if (*(longlong **)(local_f8 + 0x279088) == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::_Xbad_function_call();
    }
    (**(code **)(**(longlong **)(local_f8 + 0x279088) + 0x10))();
  }
  else {
    if (*(longlong *)(local_f8 + 0x4009ed2) == 0) {
      bVar36 = 0;
      uVar46 = 0;
    }
    else {
      FUN_1802fdff0(*(longlong *)(local_f8 + 0x4009ed2),local_398);
      uVar46 = _local_398;
      bVar36 = auStack_390[0];
    }
    pfVar70 = (float *)((ulonglong)(uint)((float)DAT_180702988._4_4_ * DAT_1804e16e8) << 0x20);
    local_128 = CONCAT44((float)DAT_180702988._4_4_ * DAT_1804e16e8,
                         (float)(uint)DAT_180702988 * DAT_1804e16e8);
    if ((bVar36 & 1) != 0) {
      local_128 = uVar46;
    }
  }
  _local_3b8 = ZEXT416((uint)local_f8[0x4008f2a]);
  local_198._0_4_ = DAT_1804e45d0 / DAT_180702610;
  register0x00001204 = SUB6012((undefined1  [60])0x0,0);
  if (((((((((((uint)local_f8[0x43c062] & 1) == 0) && (((uint)local_f8[0x4009c98] & 1) == 0)) &&
           (((uint)local_f8[0x5ef758] & 1) == 0)) &&
          ((((uint)local_f8[0x5bd6a1] & 1) == 0 &&
           ((*(byte *)((longlong)local_f8 + 0x51cb869) & 1) == 0)))) &&
         (*(char *)((longlong)local_f8 + 0x10087ebb) == '\x01')) &&
        ((*(char *)(local_f8 + 0x420e0fa) == '\0' && (((uint)local_f8[0x2ab230] & 1) == 0)))) &&
       ((((uint)local_f8[0x341a26] & 1) == 0 &&
        (((((uint)local_f8[0x3a5b90] & 1) == 0 && (((uint)local_f8[0x3d7cb2] & 1) == 0)) &&
         (((uint)local_f8[0x409f7c] & 1) == 0)))))) &&
      ((*(char *)(local_f8 + 0x4aa27a) == '\0' && (*(byte *)local_1f0 != 1)))) ||
     (((uint)local_f8[0x279059] & 1) != 0)) {
LAB_180172242:
    uVar46 = auVar349._0_8_;
    if ((((uint)local_f8[0x279059] & 1) != 0) && (*(longlong *)(local_f8 + 0x4009ed2) != 0)) {
      cVar33 = FUN_1802ee5f0();
      uVar46 = auVar349._0_8_;
      if (cVar33 != '\0') goto LAB_18017237a;
    }
    pfVar56 = DAT_18071c2c8;
    uVar41 = (undefined4)((ulonglong)pfVar66 >> 0x20);
    if (((((((uint)local_f8[0x43c062] & 1) == 0) && (((uint)local_f8[0x4009c98] & 1) == 0)) &&
         (((uint)local_f8[0x5ef758] & 1) == 0)) &&
        (((((uint)local_f8[0x5bd6a1] & 1) == 0 &&
          ((*(byte *)((longlong)local_f8 + 0x51cb869) & 1) == 0)) &&
         ((*(char *)((longlong)local_f8 + 0x10087ebb) == '\x01' &&
          ((*(char *)(local_f8 + 0x420e0fa) == '\0' && (((uint)local_f8[0x2ab230] & 1) == 0))))))))
       && ((((uint)local_f8[0x341a26] & 1) == 0 &&
           ((((((uint)local_f8[0x3a5b90] & 1) == 0 && (((uint)local_f8[0x3d7cb2] & 1) == 0)) &&
             (((uint)local_f8[0x409f7c] & 1) == 0)) &&
            ((((*(byte *)(local_f8 + 0x50e3a4) | *(byte *)(local_f8 + 0x4aa27a) | local_568[0]) & 1)
              == 0 && ((~(byte)local_16c & 1 < (ushort)(SUB42(local_108[0x22],0) - 0x57U)) != 0)))))
           ))) {
      fVar83 = local_f8[0x48];
      if (local_f8[0x48] == -NAN) {
        fVar83 = local_f8[0x30];
      }
      lVar65 = *(longlong *)(local_f8 + 0x110e08);
      fStack_254 = 0.0;
      fStack_250 = 0.0;
      fStack_24c = 0.0;
      local_278 = SUB84(_DAT_1804e4fa0,0);
      cStack_274 = (char)((ulonglong)_DAT_1804e4fa0 >> 0x20);
      uStack_273 = (undefined1)((ulonglong)_DAT_1804e4fa0 >> 0x28);
      uStack_272 = (undefined2)((ulonglong)_DAT_1804e4fa0 >> 0x30);
      uStack_270._0_4_ = (float)_UNK_1804e4fa8;
      uStack_270._4_4_ = (float)((ulonglong)_UNK_1804e4fa8 >> 0x20);
      uStack_268._0_4_ = (float)_UNK_1804e4fb0;
      uStack_268._4_4_ = (float)((ulonglong)_UNK_1804e4fb0 >> 0x20);
      fStack_260 = (float)_UNK_1804e4fb8;
      fStack_25c = (float)((ulonglong)_UNK_1804e4fb8 >> 0x20);
      fStack_258 = 1.0;
      lVar52 = lVar65 + (ulonglong)(uint)fVar83 * 0x640c0 + 0x64068;
      iVar38 = _Mtx_lock(lVar52);
      if (iVar38 != 0) {
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(5);
      }
      lVar65 = lVar65 + (ulonglong)(uint)fVar83 * 0x640c0;
      if (*(int *)(lVar65 + 0x640b4) == 0x7fffffff) {
        *(undefined4 *)(lVar65 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      lVar48 = *(longlong *)(lVar65 + 0x64030);
      uVar39 = *(uint *)(lVar65 + 0x64010);
      _Mtx_unlock(lVar52);
      fVar334 = (float)*(int *)(lVar65 + 8) * DAT_1804e4520;
      fVar82 = (float)*(int *)(lVar65 + 4) * DAT_1804e4520;
      auVar207 = ZEXT416((uint)((float)local_118._0_4_ * DAT_1804f7da0 * 0.0 + 0.0));
      auVar134 = vinsertps_avx(auVar207,ZEXT416((uint)((float)local_118._0_4_ * DAT_1804f7da0)),0x10
                              );
      auVar250._0_4_ = auVar134._0_4_ + 0.0;
      auVar250._4_4_ = auVar134._4_4_ + 0.0;
      auVar250._8_4_ = auVar134._8_4_ + 0.0;
      auVar250._12_4_ = auVar134._12_4_ + 0.0;
      auVar122 = vshufps_avx(auVar250,auVar250,0x10);
      auVar148 = vpermpd_avx2(ZEXT1632(auVar122),0x44);
      auVar134 = vblendps_avx(auVar207,auVar250,2);
      auVar134 = vshufps_avx(auVar134,auVar134,4);
      fVar335 = auVar134._0_4_;
      fVar361 = auVar134._4_4_;
      fVar371 = auVar134._8_4_;
      fVar372 = auVar134._12_4_;
      auVar207 = vshufps_avx(auVar250,auVar250,1);
      fVar83 = auVar207._0_4_;
      fVar310 = auVar207._4_4_;
      fVar323 = auVar207._8_4_;
      fVar333 = auVar207._12_4_;
      local_398 = (undefined1  [4])(auVar148._0_4_ * 0.0 + fVar335 * 0.0 + fVar83 + 0.0);
      auStack_394 = (undefined1  [4])(auVar148._4_4_ * 0.0 + fVar361 * 0.0 + fVar310 + 0.0);
      auStack_390._0_4_ = auVar148._8_4_ * 0.0 + fVar371 * 0.0 + fVar323 + 0.0;
      auStack_390._4_4_ = auVar148._12_4_ * 0.0 + fVar372 * 0.0 + fVar333 + 0.0;
      auStack_388._0_4_ = auVar148._16_4_ * 0.0 + fVar83 * 0.0 + fVar335 + 0.0;
      register0x00001354 = auVar148._20_4_ * 0.0 + fVar310 * 0.0 + fVar361 + 0.0;
      auStack_382._2_4_ = auVar148._24_4_ * 0.0 + fVar323 * 0.0 + fVar371 + 0.0;
      fStack_37c = auVar148._28_4_ * 0.0 + fVar333 * 0.0 + fVar372 + 0.0;
      auVar148 = ZEXT432((uint)((float)*(int *)(lVar65 + 0xc) * DAT_1804e4520));
      auVar148 = vperm2f128_avx(auVar148,auVar148,0x28);
      auVar7 = vpshufb_avx2(auVar148,_DAT_1804e4920);
      auVar8 = vpermpd_avx2(ZEXT1632(auVar207),0x14);
      auVar148 = vblendps_avx(ZEXT1632(auVar122),_DAT_1804f7dc0,0xf0);
      local_378._4_4_ = auVar148._4_4_ + auVar7._4_4_ * auVar8._4_4_ + fVar361 * 0.0;
      local_378._0_4_ = auVar148._0_4_ + auVar7._0_4_ * auVar8._0_4_ + fVar335 * 0.0;
      uStack_370._0_4_ = (int)(auVar148._8_4_ + auVar7._8_4_ * auVar8._8_4_ + fVar371 * 0.0);
      uStack_370._4_4_ = auVar148._12_4_ + auVar7._12_4_ * auVar8._12_4_ + fVar372 * 0.0;
      uStack_368._0_4_ =
           auVar148._16_4_ + auVar7._16_4_ * auVar8._16_4_ + fVar82 * fVar83 + fVar335 * fVar334;
      uStack_368._4_4_ =
           auVar148._20_4_ + auVar7._20_4_ * auVar8._20_4_ + fVar82 * fVar310 + fVar361 * fVar334;
      uStack_360._0_4_ =
           (int)(auVar148._24_4_ +
                auVar7._24_4_ * auVar8._24_4_ + fVar82 * fVar323 + fVar371 * fVar334);
      uStack_360._4_4_ =
           auVar148._28_4_ + auVar7._28_4_ * auVar8._28_4_ + fVar82 * fVar333 + fVar372 * fVar334;
      local_458._0_4_ = 0.0;
      local_458._4_4_ = 0.0;
      fStack_450 = 0.0;
      pfVar387 = &local_278;
      pfVar66 = (float *)CONCAT44(uVar41,-(uint)(lVar48 == 0) | uVar39);
      pfVar62 = (float *)((ulonglong)pfVar62 & 0xffffffff00000000);
      pfVar70 = (float *)local_398;
      auVar369 = ZEXT1664(auVar134);
      FUN_180207bf0(&DAT_1807176e8,local_f8[0x7b1e24],pfVar70,&local_458,pfVar66,pfVar62,pfVar387);
      auVar331 = ZEXT464((uint)DAT_1804e4dc4);
      uVar46 = local_1c8._0_8_;
    }
    else {
      fVar83 = local_f8[0x7b1e24];
      uVar60 = (ulonglong)(uint)fVar83;
      if ((uint)fVar83 < (uint)DAT_1807176e8) {
        pfVar70 = *(float **)(DAT_18071c628 + (ulonglong)((uint)fVar83 >> 6) * 8);
        if ((((ulonglong)pfVar70 >> (uVar60 & 0x3f) & 1) == 0) &&
           (pfVar70 = pfVar56, DAT_18071c2c8[uVar60] != -NAN)) {
          DAT_18071c2c8[uVar60] = -NAN;
          LOCK();
          puVar1 = (ulonglong *)(DAT_18071c628 + (ulonglong)((uint)fVar83 >> 6) * 8);
          *puVar1 = *puVar1 | 1L << (SUB41(fVar83,0) & 0x3f);
          UNLOCK();
        }
      }
    }
  }
  else {
    if (*(longlong **)(local_f8 + 0x279078) != (longlong *)0x0) {
      cVar33 = (**(code **)(**(longlong **)(local_f8 + 0x279078) + 0x10))();
      if (cVar33 == '\0') goto LAB_180172242;
    }
    auVar21._28_4_ = 0;
    auVar21._0_28_ = _auStack_394;
    _local_398 = auVar21 << 0x20;
    plVar61 = *(longlong **)(local_f8 + 0x279068);
    if (plVar61 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::_Xbad_function_call();
    }
    cVar33 = (**(code **)(*plVar61 + 0x10))(plVar61,local_398);
    uVar39 = (uint)CONCAT71((int7)(uVar60 >> 8),1);
    if (cVar33 == '\0') {
      local_398 = (undefined1  [4])0x1;
      plVar61 = *(longlong **)(local_f8 + 0x279068);
      if (plVar61 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::_Xbad_function_call();
      }
      uVar39 = (**(code **)(*plVar61 + 0x10))(plVar61,local_398);
    }
    plVar61 = *(longlong **)(local_f8 + 0x279088);
    if (plVar61 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::_Xbad_function_call();
    }
    (**(code **)(*plVar61 + 0x10))(plVar61,&local_628);
    pfVar70 = (float *)(ulonglong)uVar39;
    FUN_18017ad00(local_f8,local_628,pfVar70);
    uVar46 = auVar349._0_8_;
  }
LAB_18017237a:
  local_468 = local_f8 + 0x4008dbe;
  if (((uint)local_f8[0x4008dbe] & 1) != 0) {
    FUN_1802a0990(local_468,uVar46);
    fVar83 = (float)DAT_180702988._4_4_;
    fVar310 = (((float)local_128 - (float)(uint)DAT_180702988 * DAT_1804e16e8) * DAT_1804e4530) /
              fVar83;
    fVar83 = ((local_128._4_4_ - fVar83 * DAT_1804e16e8) * DAT_1804e45a0) / fVar83 - DAT_180601d34;
    dVar84 = (double)local_158._0_8_;
    dVar318 = exp((double)local_158._0_8_);
    auVar339 = ZEXT864((ulonglong)DAT_1804e1580);
    DAT_180601d34 = fVar83 * (float)(DAT_1804e1580 - dVar318) + DAT_180601d34;
    fVar310 = fVar310 - DAT_180601d38;
    dVar84 = exp(dVar84);
    DAT_180601d38 = fVar310 * (float)(auVar339._0_8_ - dVar84) + DAT_180601d38;
    auVar181._0_4_ = (float)local_1d8._0_4_ * DAT_180601d34;
    auVar181._4_4_ = (float)local_1d8._0_4_ * 0.0;
    auVar181._8_4_ = (float)local_1d8._0_4_ * 0.0;
    auVar181._12_4_ = (float)local_1d8._0_4_ * 0.0;
    uVar46 = vmovlps_avx(auVar181);
    auStack_390._0_4_ = (float)local_1d8._0_4_ * DAT_180601d38;
    _local_398 = uVar46;
    local_278 = local_118._0_4_ * 0.0 + 0.0;
    cStack_274 = SUB41(local_278,0);
    uStack_273 = (undefined1)((uint)local_278 >> 8);
    uStack_272 = (undefined2)((uint)local_278 >> 0x10);
    uStack_270._0_4_ = 8.0;
    pfVar70 = (float *)local_398;
    FUN_1802a0ed0(local_468,&local_278,pfVar70);
  }
  if ((*(byte *)local_1f0 == 1) && (((uint)local_f8[0x279059] & 1) == 0)) {
    fVar83 = (float)DAT_180702988._4_4_;
    fVar310 = (((float)local_128 - (float)(uint)DAT_180702988 * DAT_1804e16e8) * DAT_1804e1340) /
              fVar83;
    fVar83 = ((local_128._4_4_ - fVar83 * DAT_1804e16e8) * DAT_1804e4530) / fVar83 - DAT_180601d3c;
    dVar84 = (double)local_158._0_8_;
    dVar318 = exp((double)local_158._0_8_);
    auVar339 = ZEXT864((ulonglong)DAT_1804e1580);
    DAT_180601d3c = fVar83 * (float)(DAT_1804e1580 - dVar318) + DAT_180601d3c;
    fVar310 = fVar310 - DAT_180601d40;
    dVar84 = exp(dVar84);
    DAT_180601d40 = fVar310 * (float)(auVar339._0_8_ - dVar84) + DAT_180601d40;
    auVar182._0_4_ = (float)local_1d8._0_4_ * DAT_180601d3c;
    auVar182._4_4_ = (float)local_1d8._0_4_ * 0.0;
    auVar182._8_4_ = (float)local_1d8._0_4_ * 0.0;
    auVar182._12_4_ = (float)local_1d8._0_4_ * 0.0;
    uVar46 = vmovlps_avx(auVar182);
    auStack_390._0_4_ = (float)local_1d8._0_4_ * DAT_180601d40;
    _local_398 = uVar46;
    local_278 = local_118._0_4_ * 0.0 + 0.0;
    cStack_274 = SUB41(local_278,0);
    uStack_273 = (undefined1)((uint)local_278 >> 8);
    uStack_272 = (undefined2)((uint)local_278 >> 0x10);
    uStack_270._0_4_ = 8.0;
    pfVar70 = (float *)local_398;
    FUN_1802d2d60(local_460,&local_278,pfVar70);
  }
  pfVar56 = local_f8;
  uVar41 = (undefined4)((ulonglong)pfVar66 >> 0x20);
  auVar134 = vminss_avx(ZEXT416((uint)DAT_1804e4a9c),ZEXT416((uint)local_118._0_4_));
  auVar339 = ZEXT1664(auVar134);
  fVar83 = (DAT_1804e1290 - (float)local_1d8._0_4_) * DAT_1804e458c + DAT_1804e1fc8;
  uVar39 = 0;
  uVar64 = 0;
  uVar76 = 0;
  if (((uint)local_f8[0x2ab230] & 1) != 0) {
    fVar323 = (float)DAT_180702988._4_4_;
    fVar310 = (((float)local_128 - (float)(uint)DAT_180702988 * DAT_1804e16e8) * DAT_1804e453c) /
              fVar323 + DAT_1804e46f0;
    fVar323 = ((local_128._4_4_ - fVar323 * DAT_1804e16e8) * DAT_1804e1340) / fVar323 -
              DAT_180601d44;
    dVar318 = (double)local_158._0_8_;
    dVar84 = exp((double)local_158._0_8_);
    DAT_180601d44 = fVar323 * (float)(DAT_1804e1580 - dVar84) + DAT_180601d44;
    auVar349 = ZEXT464((uint)(fVar310 - DAT_180601d48));
    dVar84 = DAT_1804e1580;
    dVar318 = exp(dVar318);
    DAT_180601d48 = auVar349._0_4_ * (float)(dVar84 - dVar318) + DAT_180601d48;
    auVar183._0_4_ = (float)local_1d8._0_4_ * DAT_180601d44;
    auVar183._4_4_ = (float)local_1d8._0_4_ * 0.0;
    auVar183._8_4_ = (float)local_1d8._0_4_ * 0.0;
    auVar183._12_4_ = (float)local_1d8._0_4_ * 0.0;
    uVar46 = vmovlps_avx(auVar183);
    auStack_390._0_4_ = (float)local_1d8._0_4_ * DAT_180601d48;
    _local_398 = uVar46;
    auVar134 = vmaxss_avx(ZEXT416((uint)((float)(int)pfVar56[0x2791bd] + DAT_1804f7de4)),
                          ZEXT416(0) << 0x20);
    auVar134 = vblendps_avx(ZEXT416(0) << 0x20,
                            ZEXT416((uint)(auVar134._0_4_ * DAT_1804f7de8 + fVar83)),1);
    fVar310 = auVar339._0_4_;
    auVar124._0_4_ = auVar134._0_4_ * fVar310 + 0.0;
    auVar124._4_4_ = auVar134._4_4_ * fVar310 + 0.0;
    auVar124._8_4_ = auVar134._8_4_ * fVar310 + 0.0;
    auVar124._12_4_ = auVar134._12_4_ * fVar310 + 0.0;
    uVar46 = vmovlps_avx(auVar124);
    local_278 = (float)uVar46;
    cStack_274 = (char)((ulonglong)uVar46 >> 0x20);
    uStack_273 = (undefined1)((ulonglong)uVar46 >> 0x28);
    uStack_272 = (undefined2)((ulonglong)uVar46 >> 0x30);
    uStack_270._0_4_ = 8.0;
    pfVar66 = (float *)CONCAT44(uVar41,1);
    pfVar70 = (float *)local_398;
    FUN_18028e1e0(local_470,&local_278,pfVar70,fVar310 * DAT_1804f7de0,pfVar66);
  }
  uVar41 = (undefined4)((ulonglong)pfVar66 >> 0x20);
  local_460 = local_f8 + 0x373b00;
  if (((uint)local_f8[0x3a5b90] & 1) != 0) {
    fVar323 = (float)DAT_180702988._4_4_;
    fVar310 = (((float)local_128 - (float)(uint)DAT_180702988 * DAT_1804e16e8) * DAT_1804e453c) /
              fVar323 + DAT_1804e4684;
    fVar323 = ((local_128._4_4_ - fVar323 * DAT_1804e16e8) * DAT_1804e1340) / fVar323 -
              DAT_180601d4c;
    dVar318 = (double)local_158._0_8_;
    dVar84 = exp((double)local_158._0_8_);
    DAT_180601d4c = fVar323 * (float)(DAT_1804e1580 - dVar84) + DAT_180601d4c;
    auVar349 = ZEXT464((uint)(fVar310 - DAT_180601d50));
    dVar84 = DAT_1804e1580;
    dVar318 = exp(dVar318);
    DAT_180601d50 = auVar349._0_4_ * (float)(dVar84 - dVar318) + DAT_180601d50;
    auVar184._0_4_ = (float)local_1d8._0_4_ * DAT_180601d4c;
    auVar184._4_4_ = (float)local_1d8._0_4_ * 0.0;
    auVar184._8_4_ = (float)local_1d8._0_4_ * 0.0;
    auVar184._12_4_ = (float)local_1d8._0_4_ * 0.0;
    uVar46 = vmovlps_avx(auVar184);
    auStack_390._0_4_ = (float)local_1d8._0_4_ * DAT_180601d50;
    _local_398 = uVar46;
    auVar125._0_4_ = (uint)fVar83 ^ local_3e8._0_4_;
    auVar125._4_4_ = uVar39 ^ local_3e8._4_4_;
    auVar125._8_4_ = uVar64 ^ (uint)fStack_3e0;
    auVar125._12_4_ = uVar76 ^ (uint)fStack_3dc;
    auVar134 = vblendps_avx(ZEXT416(0) << 0x20,auVar125,1);
    auVar126._0_4_ = auVar134._0_4_ * (float)local_118._0_4_ + 0.0;
    auVar126._4_4_ = auVar134._4_4_ * (float)local_118._0_4_ + 0.0;
    auVar126._8_4_ = auVar134._8_4_ * (float)local_118._0_4_ + 0.0;
    auVar126._12_4_ = auVar134._12_4_ * (float)local_118._0_4_ + 0.0;
    uVar46 = vmovlps_avx(auVar126);
    local_278 = (float)uVar46;
    cStack_274 = (char)((ulonglong)uVar46 >> 0x20);
    uStack_273 = (undefined1)((ulonglong)uVar46 >> 0x28);
    uStack_272 = (undefined2)((ulonglong)uVar46 >> 0x30);
    uStack_270._0_4_ = 8.0;
    pfVar66 = (float *)CONCAT44(uVar41,1);
    pfVar70 = (float *)local_398;
    FUN_1802e9740(local_460,&local_278,pfVar70,(float)local_118._0_4_ * DAT_1804f7de0,pfVar66);
  }
  pfVar56 = local_f8;
  local_668._0_8_ = local_f8 + 0x30f996;
  if (((uint)local_f8[0x341a26] & 1) != 0) {
    fVar323 = (float)DAT_180702988._4_4_;
    fVar310 = (((float)local_128 - (float)(uint)DAT_180702988 * DAT_1804e16e8) * DAT_1804e453c) /
              fVar323 + DAT_1804e4684;
    fVar323 = ((local_128._4_4_ - fVar323 * DAT_1804e16e8) * DAT_1804e1340) / fVar323 -
              DAT_180601d54;
    dVar318 = (double)local_158._0_8_;
    dVar84 = exp((double)local_158._0_8_);
    DAT_180601d54 = fVar323 * (float)(DAT_1804e1580 - dVar84) + DAT_180601d54;
    auVar349 = ZEXT464((uint)(fVar310 - DAT_180601d58));
    dVar84 = DAT_1804e1580;
    dVar318 = exp(dVar318);
    DAT_180601d58 = auVar349._0_4_ * (float)(dVar84 - dVar318) + DAT_180601d58;
    auVar185._0_4_ = (float)local_1d8._0_4_ * DAT_180601d54;
    auVar185._4_4_ = (float)local_1d8._0_4_ * 0.0;
    auVar185._8_4_ = (float)local_1d8._0_4_ * 0.0;
    auVar185._12_4_ = (float)local_1d8._0_4_ * 0.0;
    uVar46 = vmovlps_avx(auVar185);
    auStack_390._0_4_ = (float)local_1d8._0_4_ * DAT_180601d58;
    _local_398 = uVar46;
    auVar134 = vmaxss_avx(ZEXT416((uint)((float)(int)pfVar56[0x30f9b3] + DAT_1804f7de4)),
                          ZEXT416(0) << 0x20);
    auVar127._0_4_ = (uint)(auVar134._0_4_ * DAT_1804f7de8 + fVar83) ^ local_3e8._0_4_;
    auVar127._4_4_ = local_3e8._4_4_;
    auVar127._8_4_ = fStack_3e0;
    auVar127._12_4_ = fStack_3dc;
    auVar134 = vblendps_avx(ZEXT416(0) << 0x20,auVar127,1);
    fVar310 = auVar339._0_4_;
    auVar128._0_4_ = auVar134._0_4_ * fVar310 + 0.0;
    auVar128._4_4_ = auVar134._4_4_ * fVar310 + 0.0;
    auVar128._8_4_ = auVar134._8_4_ * fVar310 + 0.0;
    auVar128._12_4_ = auVar134._12_4_ * fVar310 + 0.0;
    uVar46 = vmovlps_avx(auVar128);
    local_278 = (float)uVar46;
    cStack_274 = (char)((ulonglong)uVar46 >> 0x20);
    uStack_273 = (undefined1)((ulonglong)uVar46 >> 0x28);
    uStack_272 = (undefined2)((ulonglong)uVar46 >> 0x30);
    uStack_270._0_4_ = 8.0;
    pfVar70 = (float *)local_398;
    FUN_180266060(local_668._0_8_,&local_278,pfVar70);
  }
  pfVar56 = local_f8;
  local_4d0 = local_f8 + 0x3a5c22;
  if (((uint)local_f8[0x3d7cb2] & 1) != 0) {
    fVar323 = (float)DAT_180702988._4_4_;
    fVar310 = (((float)local_128 - (float)(uint)DAT_180702988 * DAT_1804e16e8) * DAT_1804e453c) /
              fVar323 + DAT_1804e4684;
    fVar323 = ((local_128._4_4_ - fVar323 * DAT_1804e16e8) * DAT_1804e1340) / fVar323 -
              DAT_180601d5c;
    dVar318 = (double)local_158._0_8_;
    dVar84 = exp((double)local_158._0_8_);
    DAT_180601d5c = fVar323 * (float)(DAT_1804e1580 - dVar84) + DAT_180601d5c;
    auVar349 = ZEXT464((uint)(fVar310 - DAT_180601d60));
    dVar84 = DAT_1804e1580;
    dVar318 = exp(dVar318);
    DAT_180601d60 = auVar349._0_4_ * (float)(dVar84 - dVar318) + DAT_180601d60;
    auVar186._0_4_ = (float)local_1d8._0_4_ * DAT_180601d5c;
    auVar186._4_4_ = (float)local_1d8._0_4_ * 0.0;
    auVar186._8_4_ = (float)local_1d8._0_4_ * 0.0;
    auVar186._12_4_ = (float)local_1d8._0_4_ * 0.0;
    uVar46 = vmovlps_avx(auVar186);
    auStack_390._0_4_ = (float)local_1d8._0_4_ * DAT_180601d60;
    _local_398 = uVar46;
    auVar134 = vmaxss_avx(ZEXT416((uint)((float)(int)pfVar56[0x3a5c3f] + DAT_1804f7de4)),
                          ZEXT416(0) << 0x20);
    auVar129._0_4_ = (uint)(auVar134._0_4_ * DAT_1804f7de8 + fVar83) ^ local_3e8._0_4_;
    auVar129._4_4_ = local_3e8._4_4_;
    auVar129._8_4_ = fStack_3e0;
    auVar129._12_4_ = fStack_3dc;
    auVar134 = vblendps_avx(ZEXT416(0) << 0x20,auVar129,1);
    fVar310 = auVar339._0_4_;
    auVar130._0_4_ = auVar134._0_4_ * fVar310 + 0.0;
    auVar130._4_4_ = auVar134._4_4_ * fVar310 + 0.0;
    auVar130._8_4_ = auVar134._8_4_ * fVar310 + 0.0;
    auVar130._12_4_ = auVar134._12_4_ * fVar310 + 0.0;
    uVar46 = vmovlps_avx(auVar130);
    local_278 = (float)uVar46;
    cStack_274 = (char)((ulonglong)uVar46 >> 0x20);
    uStack_273 = (undefined1)((ulonglong)uVar46 >> 0x28);
    uStack_272 = (undefined2)((ulonglong)uVar46 >> 0x30);
    uStack_270._0_4_ = 8.0;
    pfVar70 = (float *)local_398;
    FUN_1802e2010(local_4d0,&local_278,pfVar70);
  }
  pfVar56 = local_f8;
  if (((uint)local_f8[0x409f7c] & 1) != 0) {
    fVar323 = (float)DAT_180702988._4_4_;
    fVar310 = (((float)local_128 - (float)(uint)DAT_180702988 * DAT_1804e16e8) * DAT_1804e453c) /
              fVar323 + DAT_1804e4684;
    fVar323 = ((local_128._4_4_ - fVar323 * DAT_1804e16e8) * DAT_1804e1340) / fVar323 -
              DAT_180601d64;
    dVar318 = (double)local_158._0_8_;
    dVar84 = exp((double)local_158._0_8_);
    DAT_180601d64 = fVar323 * (float)(DAT_1804e1580 - dVar84) + DAT_180601d64;
    auVar349 = ZEXT464((uint)(fVar310 - DAT_180601d68));
    dVar84 = DAT_1804e1580;
    dVar318 = exp(dVar318);
    DAT_180601d68 = auVar349._0_4_ * (float)(dVar84 - dVar318) + DAT_180601d68;
    auVar187._0_4_ = (float)local_1d8._0_4_ * DAT_180601d64;
    auVar187._4_4_ = (float)local_1d8._0_4_ * 0.0;
    auVar187._8_4_ = (float)local_1d8._0_4_ * 0.0;
    auVar187._12_4_ = (float)local_1d8._0_4_ * 0.0;
    uVar46 = vmovlps_avx(auVar187);
    auStack_390._0_4_ = (float)local_1d8._0_4_ * DAT_180601d68;
    _local_398 = uVar46;
    auVar134 = vmaxss_avx(ZEXT416((uint)((float)(int)pfVar56[0x3d7d1b] * DAT_1804f7dec +
                                        DAT_1804f7de4)),ZEXT416(0) << 0x20);
    auVar131._0_4_ = (uint)(auVar134._0_4_ * DAT_1804f7de8 + fVar83) ^ local_3e8._0_4_;
    auVar131._4_4_ = local_3e8._4_4_;
    auVar131._8_4_ = fStack_3e0;
    auVar131._12_4_ = fStack_3dc;
    auVar134 = vblendps_avx(ZEXT416(0) << 0x20,auVar131,1);
    fVar83 = auVar339._0_4_;
    auVar132._0_4_ = auVar134._0_4_ * fVar83 + 0.0;
    auVar132._4_4_ = auVar134._4_4_ * fVar83 + 0.0;
    auVar132._8_4_ = auVar134._8_4_ * fVar83 + 0.0;
    auVar132._12_4_ = auVar134._12_4_ * fVar83 + 0.0;
    uVar46 = vmovlps_avx(auVar132);
    local_278 = (float)uVar46;
    cStack_274 = (char)((ulonglong)uVar46 >> 0x20);
    uStack_273 = (undefined1)((ulonglong)uVar46 >> 0x28);
    uStack_272 = (undefined2)((ulonglong)uVar46 >> 0x30);
    uStack_270._0_4_ = 8.0;
    pfVar70 = (float *)local_398;
    FUN_1802adf00(local_1b0,&local_278,pfVar70);
  }
  pfVar56 = local_f8;
  if (*(char *)(local_f8 + 0x3ce81a3) == '\x01') {
    pfVar68 = local_f8 + 0x3c9d0ce;
    fVar83 = DAT_1804e45c4 - DAT_180601d6c;
    fVar323 = DAT_1804e45c4;
    dVar318 = (double)local_158._0_8_;
    dVar84 = exp((double)local_158._0_8_);
    DAT_180601d6c = fVar83 * (float)(DAT_1804e1580 - dVar84) + DAT_180601d6c;
    fVar334 = 0.0;
    fVar83 = 0.0 - DAT_180601d70;
    dVar84 = DAT_1804e1580;
    dVar318 = exp(dVar318);
    pfVar31 = local_f8;
    DAT_180601d70 = fVar83 * (float)(dVar84 - dVar318) + DAT_180601d70;
    fVar83 = fVar334 * (float)local_3b8._0_4_ + fVar334;
    fVar333 = local_198._0_4_;
    fVar310 = (DAT_1804f7df4 - fVar333) * (float)local_118._0_4_ + fVar333;
    local_148._4_4_ = local_198._4_4_ ^ local_3e8._4_4_;
    local_148._0_4_ = (uint)fVar333 ^ local_3e8._0_4_;
    local_148._8_4_ = local_198._8_4_ ^ (uint)fStack_3e0;
    local_148._12_4_ = local_198._12_4_ ^ (uint)fStack_3dc;
    uVar39 = 0;
    fVar333 = DAT_1804e453c;
    while (uVar39 < 8) {
      fVar82 = (pfVar31[0x4009cc1] - pfVar31[0x4009cc6]) * DAT_1804e44f0 + fVar334;
      fVar335 = ((DAT_1804e4650 + pfVar31[0x4009cbf]) * DAT_1804e4510 + fVar323) - DAT_180601d74;
      dVar318 = (double)local_158._0_8_;
      dVar84 = exp((double)local_158._0_8_);
      DAT_180601d74 = fVar335 * (float)(DAT_1804e1580 - dVar84) + DAT_180601d74;
      fVar82 = fVar82 - DAT_180601d78;
      dVar84 = DAT_1804e1580;
      dVar318 = exp(dVar318);
      DAT_180601d78 = fVar82 * (float)(dVar84 - dVar318) + DAT_180601d78;
      fVar82 = (float)(int)uVar39 * DAT_1804f7eb0 + DAT_1804f7eb4;
      fVar335 = local_3b8._0_4_;
      uStack_272 = (undefined2)((uint)fVar310 >> 0x10);
      cStack_274 = SUB41(fVar310,0);
      uStack_273 = (undefined1)((uint)fVar310 >> 8);
      pfVar70 = (float *)local_398;
      if (uVar39 == 0) {
        auStack_394 = (undefined1  [4])fVar83;
        local_398 = (undefined1  [4])(fVar335 * (fVar333 + DAT_180601d74) + fVar323);
        auStack_390._0_4_ = fVar335 * DAT_180601d78 + fVar334;
        local_278 = fVar82 * (float)local_118._0_4_ + fVar334;
        uStack_270._0_4_ = 8.0;
        auVar331 = ZEXT464((uint)DAT_1804e4dc4);
        if ((((uint)pfVar31[0x279059] & 1) != 0) && (*(longlong *)(local_f8 + 0x4009ed2) != 0)) {
          cVar33 = FUN_1802ee5f0();
          if (cVar33 != '\0') {
            fVar82 = DAT_1804e4528 * (float)local_148._0_4_ +
                     (float)CONCAT22(uStack_272,CONCAT11(uStack_273,cStack_274));
            cStack_274 = SUB41(fVar82,0);
            uStack_273 = (undefined1)((uint)fVar82 >> 8);
            uStack_272 = (undefined2)((uint)fVar82 >> 0x10);
          }
        }
        FUN_18029e8e0(pfVar68,&local_278,local_398);
        uVar39 = 1;
      }
      else {
        auStack_394 = (undefined1  [4])fVar83;
        local_398 = (undefined1  [4])(fVar335 * (fVar333 + DAT_180601d74) + fVar323);
        auStack_390._0_4_ = fVar335 * DAT_180601d78 + fVar334;
        local_278 = fVar82 * (float)local_118._0_4_ + fVar334;
        uStack_270._0_4_ = 8.0;
        auVar331 = ZEXT464((uint)DAT_1804e4dc4);
        if ((((uint)pfVar31[0x279059] & 1) != 0) && (*(longlong *)(local_f8 + 0x4009ed2) != 0)) {
          cVar33 = FUN_1802ee5f0();
          if (cVar33 != '\0') {
            fVar82 = DAT_1804e4528 * (float)local_148._0_4_ +
                     (float)CONCAT22(uStack_272,CONCAT11(uStack_273,cStack_274));
            cStack_274 = SUB41(fVar82,0);
            uStack_273 = (undefined1)((uint)fVar82 >> 8);
            uStack_272 = (undefined2)((uint)fVar82 >> 0x10);
          }
        }
        (**(code **)(*(longlong *)(pfVar56 + (ulonglong)(uVar39 - 1) * 0x4b0d0 + 0x3a8fb1e) + 0x20))
                  (pfVar56 + (ulonglong)(uVar39 - 1) * 0x4b0d0 + 0x3a8fb1e,&local_278,local_398);
        uVar39 = uVar39 + 1;
      }
    }
  }
  pfVar56 = local_f8;
  uVar41 = (undefined4)((ulonglong)pfVar66 >> 0x20);
  if (*(char *)(local_f8 + 0x68592a) == '\x01') {
    fVar310 = 0.0;
    fVar83 = (local_f8[0x4009cc1] - local_f8[0x4009cc6]) * DAT_1804e44f0 + 0.0;
    auVar339 = ZEXT464((uint)(((local_f8[0x4009cbf] + DAT_1804e4650) * DAT_1804e4510 + DAT_1804e45c4
                              ) - DAT_180601d7c));
    dVar318 = (double)local_158._0_8_;
    dVar84 = exp((double)local_158._0_8_);
    DAT_180601d7c = auVar339._0_4_ * (float)(DAT_1804e1580 - dVar84) + DAT_180601d7c;
    fVar83 = fVar83 - DAT_180601d80;
    dVar84 = DAT_1804e1580;
    dVar318 = exp(dVar318);
    DAT_180601d80 = fVar83 * (float)(dVar84 - dVar318) + DAT_180601d80;
    auVar247._0_12_ = ZEXT812(0);
    auVar247._12_4_ = 0;
    auVar134 = vblendps_avx(auVar247,ZEXT416((uint)(DAT_180601d7c + DAT_1804e453c)),1);
    auVar188._0_4_ = (float)local_3b8._0_4_ * auVar134._0_4_ + DAT_1804e45c4;
    auVar188._4_4_ = (float)local_3b8._0_4_ * auVar134._4_4_ + 0.0;
    auVar188._8_4_ = (float)local_3b8._0_4_ * auVar134._8_4_ + 0.0;
    auVar188._12_4_ = (float)local_3b8._0_4_ * auVar134._12_4_ + 0.0;
    uVar46 = vmovlps_avx(auVar188);
    auStack_390._0_4_ = (float)local_3b8._0_4_ * DAT_180601d80 + fVar310;
    _local_398 = uVar46;
    local_278 = local_118._0_4_ * DAT_1804f7df8 + fVar310;
    fVar83 = (DAT_1804f7dfc - local_198._0_4_) * local_118._0_4_ + local_198._0_4_;
    cStack_274 = SUB41(fVar83,0);
    uStack_273 = (undefined1)((uint)fVar83 >> 8);
    uStack_272 = (undefined2)((uint)fVar83 >> 0x10);
    uStack_270._0_4_ = 8.0;
    if ((((uint)pfVar56[0x279059] & 1) != 0) && (*(longlong *)(pfVar56 + 0x4009ed2) != 0)) {
      cVar33 = FUN_1802ee5f0();
      pfVar56 = local_f8;
      if (cVar33 != '\0') {
        fVar83 = (float)local_198._0_4_ * DAT_1804f7e00 +
                 (float)CONCAT22(uStack_272,CONCAT11(uStack_273,cStack_274));
        cStack_274 = SUB41(fVar83,0);
        uStack_273 = (undefined1)((uint)fVar83 >> 8);
        uStack_272 = (undefined2)((uint)fVar83 >> 0x10);
      }
    }
    pfVar66 = (float *)CONCAT44(uVar41,1);
    pfVar70 = (float *)local_398;
    FUN_180308e00(pfVar56 + 0x65389a,&local_278,pfVar70,local_118._0_4_ * DAT_1804f7de0,pfVar66);
  }
  pfVar56 = local_f8;
  uVar41 = (undefined4)((ulonglong)pfVar66 >> 0x20);
  if (*(char *)(local_f8 + 0x6b79cc) == '\x01') {
    fVar310 = 0.0;
    fVar83 = (local_f8[0x4009cc1] - local_f8[0x4009cc6]) * DAT_1804e44f0 + 0.0;
    auVar339 = ZEXT464((uint)(((local_f8[0x4009cbf] + DAT_1804e4650) * DAT_1804e4510 + DAT_1804e45c4
                              ) - DAT_180601d84));
    dVar318 = (double)local_158._0_8_;
    dVar84 = exp((double)local_158._0_8_);
    DAT_180601d84 = auVar339._0_4_ * (float)(DAT_1804e1580 - dVar84) + DAT_180601d84;
    fVar83 = fVar83 - DAT_180601d88;
    dVar84 = DAT_1804e1580;
    dVar318 = exp(dVar318);
    DAT_180601d88 = fVar83 * (float)(dVar84 - dVar318) + DAT_180601d88;
    auVar248._0_12_ = ZEXT812(0);
    auVar248._12_4_ = 0;
    auVar134 = vblendps_avx(auVar248,ZEXT416((uint)(DAT_180601d84 + DAT_1804e453c)),1);
    auVar189._0_4_ = (float)local_3b8._0_4_ * auVar134._0_4_ + DAT_1804e45c4;
    auVar189._4_4_ = (float)local_3b8._0_4_ * auVar134._4_4_ + 0.0;
    auVar189._8_4_ = (float)local_3b8._0_4_ * auVar134._8_4_ + 0.0;
    auVar189._12_4_ = (float)local_3b8._0_4_ * auVar134._12_4_ + 0.0;
    uVar46 = vmovlps_avx(auVar189);
    auStack_390._0_4_ = (float)local_3b8._0_4_ * DAT_180601d88 + fVar310;
    _local_398 = uVar46;
    local_278 = local_118._0_4_ * DAT_1804f7e04 + fVar310;
    fVar83 = (DAT_1804f7dfc - local_198._0_4_) * local_118._0_4_ + local_198._0_4_;
    cStack_274 = SUB41(fVar83,0);
    uStack_273 = (undefined1)((uint)fVar83 >> 8);
    uStack_272 = (undefined2)((uint)fVar83 >> 0x10);
    uStack_270._0_4_ = 8.0;
    if ((((uint)pfVar56[0x279059] & 1) != 0) && (*(longlong *)(pfVar56 + 0x4009ed2) != 0)) {
      cVar33 = FUN_1802ee5f0();
      pfVar56 = local_f8;
      if (cVar33 != '\0') {
        fVar83 = (float)local_198._0_4_ * DAT_1804f7e00 +
                 (float)CONCAT22(uStack_272,CONCAT11(uStack_273,cStack_274));
        cStack_274 = SUB41(fVar83,0);
        uStack_273 = (undefined1)((uint)fVar83 >> 8);
        uStack_272 = (undefined2)((uint)fVar83 >> 0x10);
      }
    }
    pfVar66 = (float *)CONCAT44(uVar41,1);
    pfVar70 = (float *)local_398;
    FUN_180308e00(pfVar56 + 0x68593c,&local_278,pfVar70,local_118._0_4_ * DAT_1804f7de0,pfVar66);
  }
  if (*(char *)((longlong)local_108 + 1) == '\x02') {
    bVar50 = 0.0 < local_108[0x2c];
LAB_180173557:
    bVar36 = 0;
    cVar33 = *(char *)(local_f8 + 0x6e9a90);
  }
  else {
    if (DAT_1804e1290 <= local_108[0x2f]) {
      if (local_3f8 == (int *)0x0) {
        bVar50 = false;
        goto LAB_180173557;
      }
      bVar36 = *(byte *)(local_3f8 + 0x266);
    }
    else {
      bVar36 = 1;
    }
    bVar50 = false;
    cVar33 = *(char *)(local_f8 + 0x6e9a90);
  }
  if ((cVar33 != '\x01') ||
     (pfVar56 = local_f8 + 0x6b79e2,
     DAT_1804e1290 <= local_108[0x2a] && (!bVar50 && (bVar36 & 1) == 0))) {
    FUN_18029c740(local_f8 + 0x6b79e2);
    FUN_18029c740(local_f8 + 0x6e9a92);
  }
  else {
    fVar310 = 0.0;
    fVar83 = (local_f8[0x4009cc1] - local_f8[0x4009cc6]) * DAT_1804e44f0 + 0.0;
    fVar323 = ((local_f8[0x4009cbf] + DAT_1804e4650) * DAT_1804e4510 + DAT_1804e45c4) -
              DAT_180601d8c;
    fVar333 = DAT_1804e1290;
    dVar318 = (double)local_158._0_8_;
    dVar84 = exp((double)local_158._0_8_);
    DAT_180601d8c = fVar323 * (float)(DAT_1804e1580 - dVar84) + DAT_180601d8c;
    auVar339 = ZEXT464((uint)(fVar83 - DAT_180601d90));
    dVar84 = DAT_1804e1580;
    dVar318 = exp(dVar318);
    uVar41 = (undefined4)((ulonglong)pfVar66 >> 0x20);
    DAT_180601d90 = auVar339._0_4_ * (float)(dVar84 - dVar318) + DAT_180601d90;
    if (fVar333 <= local_108[0x2a]) {
      FUN_18029c740(pfVar56);
      uVar60 = uStack_270;
    }
    else {
      if (local_108[0x2a] < fVar310) {
        uVar59 = _Query_perf_frequency();
        uVar60 = _Query_perf_counter();
        if (uVar59 == 10000000) {
          lVar65 = uVar60 * 100;
        }
        else {
          if (uVar59 == 24000000) {
            lVar65 = (((longlong)uVar60 % 24000000) * 1000000000) / 24000000 +
                     ((longlong)uVar60 / 24000000) * 1000000000;
          }
          else {
            if ((uVar60 | uVar59) >> 0x20 == 0) {
              uVar42 = (uVar60 & 0xffffffff) / (uVar59 & 0xffffffff);
              uVar60 = (uVar60 & 0xffffffff) % (uVar59 & 0xffffffff);
            }
            else {
              uVar42 = (longlong)uVar60 / (longlong)uVar59;
              uVar60 = (longlong)uVar60 % (longlong)uVar59;
            }
            uVar60 = uVar60 * 1000000000;
            if ((uVar59 | uVar60) >> 0x20 == 0) {
              uVar60 = (uVar60 & 0xffffffff) / (uVar59 & 0xffffffff);
            }
            else {
              uVar60 = (longlong)uVar60 / (longlong)uVar59;
            }
            lVar65 = uVar60 + uVar42 * 1000000000;
          }
          auVar331 = ZEXT464((uint)DAT_1804e4dc4);
        }
        fVar83 = (float)((lVar65 / 1000000) % 0x78) / DAT_1804e479c;
        fVar83 = sinf((fVar83 + fVar83) * DAT_1804e4518);
        fVar310 = fVar83 * DAT_1804e4e8c + 0.0;
      }
      auVar276._0_12_ = ZEXT812(0);
      auVar276._12_4_ = 0;
      auVar369 = ZEXT1664(auVar276);
      auVar134 = vblendps_avx(auVar276,ZEXT416((uint)(DAT_180601d8c + DAT_1804e453c)),1);
      auVar190._0_4_ = (float)local_3b8._0_4_ * auVar134._0_4_ + DAT_1804e45c4;
      auVar190._4_4_ = (float)local_3b8._0_4_ * auVar134._4_4_ + 0.0;
      auVar190._8_4_ = (float)local_3b8._0_4_ * auVar134._8_4_ + 0.0;
      auVar190._12_4_ = (float)local_3b8._0_4_ * auVar134._12_4_ + 0.0;
      uVar46 = vmovlps_avx(auVar190);
      auStack_390._0_4_ = (float)local_3b8._0_4_ * DAT_180601d90 + 0.0;
      _local_398 = uVar46;
      local_278 = fVar310 * local_118._0_4_ + 0.0;
      fVar83 = (DAT_1804e1fd8 - local_198._0_4_) * local_118._0_4_ + local_198._0_4_;
      cStack_274 = SUB41(fVar83,0);
      uStack_273 = (undefined1)((uint)fVar83 >> 8);
      uStack_272 = (undefined2)((uint)fVar83 >> 0x10);
      uStack_270._0_4_ = 8.0;
      if ((((uint)local_f8[0x279059] & 1) != 0) && (*(longlong *)(local_f8 + 0x4009ed2) != 0)) {
        cVar33 = FUN_1802ee5f0();
        if (cVar33 != '\0') {
          fVar83 = (float)local_198._0_4_ * DAT_1804f7e00 +
                   (float)CONCAT22(uStack_272,CONCAT11(uStack_273,cStack_274));
          cStack_274 = SUB41(fVar83,0);
          uStack_273 = (undefined1)((uint)fVar83 >> 8);
          uStack_272 = (undefined2)((uint)fVar83 >> 0x10);
        }
      }
      pfVar66 = (float *)CONCAT44(uVar41,1);
      pfVar70 = (float *)local_398;
      FUN_180308e00(pfVar56,&local_278,pfVar70,local_118._0_4_ * DAT_1804f7de0,pfVar66);
      uVar60 = CONCAT44(uStack_270._4_4_,(float)uStack_270);
    }
    pfVar56 = local_f8;
    uVar41 = (undefined4)((ulonglong)pfVar66 >> 0x20);
    uStack_270._4_4_ = (float)(uVar60 >> 0x20);
    uStack_270 = uVar60;
    if (bVar50 || (bVar36 & 1) != 0) {
      fVar310 = 0.0;
      fVar83 = 0.0;
      if ((bVar36 != 0) && (local_108[0x2f] < 0.0)) {
        uVar59 = _Query_perf_frequency();
        uVar60 = _Query_perf_counter();
        if (uVar59 == 10000000) {
          lVar65 = uVar60 * 100;
        }
        else {
          if (uVar59 == 24000000) {
            lVar65 = (((longlong)uVar60 % 24000000) * 1000000000) / 24000000 +
                     ((longlong)uVar60 / 24000000) * 1000000000;
          }
          else {
            if ((uVar60 | uVar59) >> 0x20 == 0) {
              uVar42 = (uVar60 & 0xffffffff) / (uVar59 & 0xffffffff);
              uVar60 = (uVar60 & 0xffffffff) % (uVar59 & 0xffffffff);
            }
            else {
              uVar42 = (longlong)uVar60 / (longlong)uVar59;
              uVar60 = (longlong)uVar60 % (longlong)uVar59;
            }
            uVar60 = uVar60 * 1000000000;
            if ((uVar59 | uVar60) >> 0x20 == 0) {
              uVar60 = (uVar60 & 0xffffffff) / (uVar59 & 0xffffffff);
            }
            else {
              uVar60 = (longlong)uVar60 / (longlong)uVar59;
            }
            lVar65 = uVar60 + uVar42 * 1000000000;
          }
          auVar331 = ZEXT464((uint)DAT_1804e4dc4);
          pfVar56 = local_f8;
        }
        fVar83 = (float)((lVar65 / 1000000) % 0x78) / DAT_1804e479c;
        fVar83 = sinf((fVar83 + fVar83) * DAT_1804e4518);
        fVar83 = fVar83 * DAT_1804e4e8c + 0.0;
      }
      auVar277._0_12_ = ZEXT812(0);
      auVar277._12_4_ = 0;
      auVar369 = ZEXT1664(auVar277);
      auVar134 = vblendps_avx(auVar277,ZEXT416((uint)(DAT_180601d8c + DAT_1804e453c)),1);
      auVar192._0_4_ = (float)local_3b8._0_4_ * auVar134._0_4_ + DAT_1804e45c4;
      auVar192._4_4_ = (float)local_3b8._0_4_ * auVar134._4_4_ + 0.0;
      auVar192._8_4_ = (float)local_3b8._0_4_ * auVar134._8_4_ + 0.0;
      auVar192._12_4_ = (float)local_3b8._0_4_ * auVar134._12_4_ + 0.0;
      uVar46 = vmovlps_avx(auVar192);
      auStack_390._0_4_ = (float)local_3b8._0_4_ * DAT_180601d90 + fVar310;
      _local_398 = uVar46;
      local_278 = fVar83 * local_118._0_4_ + fVar310;
      fVar83 = (DAT_1804e4a88 - local_198._0_4_) * local_118._0_4_ + local_198._0_4_;
      cStack_274 = SUB41(fVar83,0);
      uStack_273 = (undefined1)((uint)fVar83 >> 8);
      uStack_272 = (undefined2)((uint)fVar83 >> 0x10);
      uStack_270._0_4_ = 8.0;
      if ((((uint)pfVar56[0x279059] & 1) != 0) && (*(longlong *)(pfVar56 + 0x4009ed2) != 0)) {
        cVar33 = FUN_1802ee5f0();
        pfVar56 = local_f8;
        if (cVar33 != '\0') {
          fVar83 = (float)local_198._0_4_ * DAT_1804f7e00 +
                   (float)CONCAT22(uStack_272,CONCAT11(uStack_273,cStack_274));
          cStack_274 = SUB41(fVar83,0);
          uStack_273 = (undefined1)((uint)fVar83 >> 8);
          uStack_272 = (undefined2)((uint)fVar83 >> 0x10);
        }
      }
      pfVar66 = (float *)CONCAT44(uVar41,1);
      pfVar70 = (float *)local_398;
      FUN_180308e00(pfVar56 + 0x6e9a92,&local_278,pfVar70,local_118._0_4_ * DAT_1804f7de0,pfVar66);
    }
    else {
      FUN_18029c740(local_f8 + 0x6e9a92);
    }
  }
  pfVar56 = local_f8;
  if ((((local_f8[0x40802aa] <= 0.0) || (local_f8[0x40802a9] == 0.0)) ||
      (*(char *)(local_f8 + 0x4aa27a) != '\0')) || (*(char *)(local_f8 + 0x420e0fa) != '\0')) {
    FUN_1801b8dd0(local_f8 + 0x166cbca);
  }
  else {
    fVar310 = 0.0;
    fVar83 = (local_f8[0x4009cc1] - local_f8[0x4009cc6]) * DAT_1804e44f0 + 0.0;
    auVar339 = ZEXT464((uint)(((local_f8[0x4009cbf] + DAT_1804e4650) * DAT_1804e4510 + DAT_1804e45c4
                              ) - DAT_180601d94));
    dVar318 = (double)local_158._0_8_;
    dVar84 = exp((double)local_158._0_8_);
    DAT_180601d94 = auVar339._0_4_ * (float)(DAT_1804e1580 - dVar84) + DAT_180601d94;
    fVar83 = fVar83 - DAT_180601d98;
    dVar84 = DAT_1804e1580;
    dVar318 = exp(dVar318);
    DAT_180601d98 = fVar83 * (float)(dVar84 - dVar318) + DAT_180601d98;
    auVar249._0_12_ = ZEXT812(0);
    auVar249._12_4_ = 0;
    auVar134 = vblendps_avx(auVar249,ZEXT416((uint)(DAT_180601d94 + DAT_1804e453c)),1);
    auVar193._0_4_ = (float)local_3b8._0_4_ * auVar134._0_4_ + DAT_1804e45c4;
    auVar193._4_4_ = (float)local_3b8._0_4_ * auVar134._4_4_ + 0.0;
    auVar193._8_4_ = (float)local_3b8._0_4_ * auVar134._8_4_ + 0.0;
    auVar193._12_4_ = (float)local_3b8._0_4_ * auVar134._12_4_ + 0.0;
    uVar46 = vmovlps_avx(auVar193);
    auStack_390._0_4_ = (float)local_3b8._0_4_ * DAT_180601d98 + fVar310;
    _local_398 = uVar46;
    local_278 = local_118._0_4_ * DAT_1804f7e08 + fVar310;
    fVar83 = (DAT_1804e1fd8 - local_198._0_4_) * local_118._0_4_ + local_198._0_4_;
    cStack_274 = SUB41(fVar83,0);
    uStack_273 = (undefined1)((uint)fVar83 >> 8);
    uStack_272 = (undefined2)((uint)fVar83 >> 0x10);
    uStack_270._0_4_ = 8.0;
    if ((((uint)pfVar56[0x279059] & 1) != 0) && (*(longlong *)(pfVar56 + 0x4009ed2) != 0)) {
      cVar33 = FUN_1802ee5f0();
      pfVar56 = local_f8;
      if (cVar33 != '\0') {
        fVar83 = (float)local_198._0_4_ * DAT_1804f7e00 +
                 (float)CONCAT22(uStack_272,CONCAT11(uStack_273,cStack_274));
        cStack_274 = SUB41(fVar83,0);
        uStack_273 = (undefined1)((uint)fVar83 >> 8);
        uStack_272 = (undefined2)((uint)fVar83 >> 0x10);
      }
    }
    pfVar66 = (float *)((ulonglong)pfVar66 & 0xffffffff00000000);
    pfVar70 = (float *)local_398;
    FUN_1801c76e0(pfVar56 + 0x166cbca,&local_278,pfVar70,local_118._0_4_ * DAT_1804f7de0,pfVar66);
  }
  FUN_1802d5370(local_f8 + 0x1435270);
  FUN_1802d8e80(local_f8 + 0x58b5d2);
  FUN_1802ddeb0(local_f8 + 0x5bd6aa);
  FUN_1802bbe70(local_418._0_8_);
  local_17c = '\0';
  local_180 = 0;
  local_1e8._0_8_ = local_f8 + 0x402d664;
  local_3c8 = (undefined1  [8])(local_f8 + 0x7b1e28);
  local_528 = (undefined1  [8])(local_f8 + 0x4072c6a);
  local_558._0_8_ = local_f8 + 0x4030da5;
  local_4b8 = (undefined1  [8])(local_f8 + 0x14914bc);
  local_4c8 = (undefined1  [8])(local_f8 + 0x14aa56c);
  local_418._0_8_ = local_f8 + 0x1478420;
  local_1a8 = (undefined1  [8])(local_f8 + 0xdf3428);
  auVar349 = ZEXT1264(ZEXT812(0));
  auVar340 = ZEXT464((uint)DAT_1804e453c);
  auVar376 = ZEXT464((uint)DAT_1804e4614);
  auVar339 = ZEXT1664(CONCAT412(DAT_1804f7e74,
                                CONCAT48(DAT_1804f7e74,CONCAT44(DAT_1804f7e74,DAT_1804f7e74))));
  auVar370 = ZEXT464((uint)DAT_1804e13c0);
  auVar332 = ZEXT464((uint)DAT_1804e45f4);
  auVar360 = ZEXT464(DAT_1804e49a4);
  auVar22._8_8_ = 0;
  auVar22._0_8_ = uStack_160;
  _local_168 = auVar22 << 0x40;
  auVar23._12_4_ = 0;
  auVar23._0_12_ = _auStack_3d4;
  _local_3d8 = auVar23 << 0x20;
  auVar24._12_4_ = 0;
  auVar24._0_12_ = _auStack_404;
  _local_408 = auVar24 << 0x20;
  auVar25._12_4_ = 0;
  auVar25._0_12_ = local_1c8._4_12_;
  local_1c8._0_16_ = auVar25 << 0x20;
LAB_180173a5e:
  pfVar56 = local_120;
  pfVar68 = local_f8;
  auVar55 = local_168;
  while (auVar148 = _local_398, fVar83 = SUB84(auVar55,0), (uint)fVar83 < 0x20) {
    uVar60 = CONCAT44(0,(int)fVar83 + 1U);
    local_168 = (undefined1  [8])uVar60;
    lVar65 = uVar60 * 0x3788;
    local_148._0_8_ = (ulonglong)auVar55 & 0xffffffff;
    if (*(char *)(pfVar56 + uVar60 * 0xde2 + 0xddb) != '\x01') {
      puVar47 = *(uint **)(pfVar68 + 0x40220c2);
      goto joined_r0x000180174319;
    }
    auVar350 = ZEXT464((uint)pfVar56[uVar60 * 0xde2 + 0x3b9]);
    if (((pfVar56[uVar60 * 0xde2 + 0x3b9] <= auVar349._0_4_) || ((local_f9 & 1) != 0)) ||
       (*(char *)(pfVar68 + 0x4aa27a) != '\0')) goto LAB_180173a21;
    lVar52 = ((ulonglong)auVar55 & 0xffffffff) * 0x6e0;
    cVar33 = *(char *)(local_1e8._0_8_ + 0x5fc + lVar52);
    fVar310 = pfVar68[0x4009eef];
    pfVar66 = pfVar56 + uVar60 * 0xde2 + 0x572;
    uVar43 = CONCAT44((int)(uVar43 >> 0x20),pfVar56[uVar60 * 0xde2 + 0x5de]);
    pfVar387 = (float *)CONCAT44((int)((ulonglong)pfVar387 >> 0x20),pfVar56[uVar60 * 0xde2 + 0x1e4])
    ;
    pfVar62 = (float *)CONCAT44((int)((ulonglong)pfVar62 >> 0x20),pfVar56[uVar60 * 0xde2 + 0x1cc]);
    fVar323 = (float)FUN_1801ea250(*(undefined1 *)(pfVar56 + uVar60 * 0xde2 + 0x1c6),
                                   *(undefined1 *)((longlong)pfVar56 + lVar65 + 0x719),
                                   *(undefined1 *)((longlong)pfVar56 + lVar65 + 0x71a),
                                   pfVar56[uVar60 * 0xde2 + 0x1c7],pfVar66,pfVar62,pfVar387,uVar43);
    bVar50 = true;
    if (fVar310 != fVar83) {
      bVar50 = *(char *)(pfVar56 + uVar60 * 0xde2 + 0x38c) != '\0' && auVar350._0_4_ < fVar323;
    }
    local_518 = *(undefined1 **)(pfVar56 + uVar60 * 0xde2 + 0x394);
    lStack_510 = *(longlong *)(pfVar56 + uVar60 * 0xde2 + 0x396);
    lStack_508 = (longlong)
                 (auVar331._0_4_ *
                 ((DAT_1804e16e8 * pfVar56[uVar60 * 0xde2 + 0x3a6] + DAT_1804e4510) -
                 pfVar56[uVar60 * 0xde2 + 0x3be])) + *(longlong *)(pfVar56 + uVar60 * 0xde2 + 0x398)
    ;
    pfVar70 = (float *)(lStack_508 - ((ulonglong)(uint)DAT_180702380 << 0x20));
    fVar334 = (float)(longlong)((longlong)local_518 - ((ulonglong)DAT_180702378 << 0x20)) *
              DAT_1804e44c0;
    fVar82 = (float)(longlong)(lStack_510 - ((ulonglong)DAT_18070237c << 0x20)) * DAT_1804e44c0;
    fVar335 = (float)(longlong)pfVar70 * DAT_1804e44c0;
    fVar323 = fVar335 * DAT_1807021d8 + fVar334 * DAT_1807021b8 + fVar82 * DAT_1807021c8 +
              DAT_1807021e8;
    fVar333 = fVar335 * DAT_1807021dc + fVar334 * DAT_1807021bc + fVar82 * DAT_1807021cc +
              DAT_1807021ec;
    auVar369 = ZEXT464((uint)fVar333);
    auVar134 = ZEXT416((uint)(fVar335 * DAT_1807021e0 +
                              fVar334 * DAT_1807021c0 + fVar82 * DAT_1807021d0 + DAT_1807021f0) &
                       (uint)local_498);
    auVar122 = vminss_avx(auVar340._0_16_,auVar134);
    auVar134 = vcmpss_avx(auVar134,ZEXT416((uint)DAT_1804e45a0),1);
    auVar134 = vblendvps_avx(ZEXT416((uint)(auVar122._0_4_ * auVar376._0_4_)),auVar339._0_16_,
                             auVar134);
    auVar350 = ZEXT1664(auVar134);
    local_4d8 = fVar323 * (auVar370._0_4_ / SQRT(fVar323 * fVar323 + fVar333 * fVar333)) *
                DAT_1804e1340 + local_f8[0x4009cc1];
    local_4e0 = DAT_1804e16e8 * (auVar332._0_4_ + local_f8[0x4009cbf]);
    local_4dc = 0;
    plVar61 = (longlong *)(local_148._0_8_ * 0xc82c0 + (longlong)local_3c8);
    if (bVar50) {
      bVar50 = fVar310 == fVar83;
      auVar133[1] = bVar50;
      auVar133[0] = bVar50;
      auVar133[2] = bVar50;
      auVar133[3] = bVar50;
      auVar133[4] = bVar50;
      auVar133[5] = bVar50;
      auVar133[6] = bVar50;
      auVar133[7] = bVar50;
      auVar133[8] = bVar50;
      auVar133[9] = bVar50;
      auVar133[10] = bVar50;
      auVar133[0xb] = bVar50;
      auVar133[0xc] = bVar50;
      auVar133[0xd] = bVar50;
      auVar133[0xe] = bVar50;
      auVar133[0xf] = bVar50;
      auVar134 = vpslld_avx(auVar133,0x1f);
      auVar191._8_8_ = 0;
      auVar191._0_8_ = DAT_1804f13d0;
      auVar134 = vblendvps_avx(auVar191,_DAT_1804f7e80,auVar134);
      lVar48 = vmovlps_avx(auVar134);
      plVar61[5] = lVar48;
      FUN_18029c950(plVar61);
      pfVar70 = &local_4e0;
      (**(code **)(*plVar61 + 0x20))(plVar61,&local_518,pfVar70,auVar350._0_8_);
      auVar122 = _local_3d8;
      auVar134 = _local_408;
      if ((fVar310 == fVar83) &&
         (fVar323 = pfVar56[uVar60 * 0xde2 + 0x3aa], ((uint)fVar323 & 0x40100000) != 0)) {
        uVar39 = (uint)fVar323 & 0x40000000;
        local_3d8._1_3_ = local_3d8._1_3_;
        local_3d8[0] = local_3d8[0] | (byte)(uVar39 >> 0x1e);
        _auStack_3d4 = auVar122._4_12_;
        pfVar68 = local_f8 + 0x4072c64;
        if (uVar39 == 0) {
          pfVar68 = local_f8 + 0x4072c5e;
        }
        local_408._1_3_ = local_408._1_3_;
        local_408[0] = local_408[0] | uVar39 == 0;
        _auStack_404 = auVar134._4_12_;
        if (pfVar68[2] == -NAN) {
          pfVar70 = (float *)0x1aa;
          if (((uint)fVar323 & 0x40000000) == 0) {
            pfVar70 = (float *)0x94;
          }
          FUN_1803ab3a0(local_f8,local_398,pfVar70,local_4a0);
          FUN_180393c90(pfVar68,local_398);
          FUN_180393b60(local_398);
          if (pfVar68[2] == -NAN) {
            FUN_18029c780(plVar61,0);
            goto LAB_180173e8a;
          }
        }
        uVar46 = FUN_180393e90(local_f8,pfVar68);
        pfVar70 = (float *)0x0;
        FUN_18029c960(plVar61,uVar46,0);
      }
      else {
        FUN_18029c780(plVar61,0);
      }
LAB_180173e8a:
      auVar157 = auVar339._0_16_;
      auVar87 = auVar340._0_16_;
      auVar86 = auVar332._0_16_;
      auVar213 = auVar370._0_16_;
      auVar85 = auVar360._0_16_;
      auVar207 = auVar376._0_16_;
      auVar122 = auVar349._0_16_;
      auVar134 = auVar369._0_16_;
      auVar88 = auVar350._0_16_;
      auVar135 = auVar331._0_16_;
      bVar36 = *(char *)(pfVar56 + uVar60 * 0xde2 + 0x38e) - 1;
      if (((bVar36 < 9) && ((0x199U >> (bVar36 & 0x1f) & 1) != 0)) && (fVar310 == fVar83)) {
        uVar59 = (ulonglong)((byte)(&DAT_1804f694c)[bVar36] - 0x6c);
        if ((byte)(&DAT_1804f694c)[bVar36] - 0x6c < 5) {
          *(undefined1 *)((longlong)&local_180 + uVar59) = 1;
          lVar48 = (longlong)local_528 + uVar59 * 0x18;
          if (*(int *)((longlong)local_528 + 8 + uVar59 * 0x18) == -1) {
            uVar39 = FUN_1801c7e30();
            pfVar70 = (float *)(ulonglong)uVar39;
            FUN_1803ab3a0(local_f8,local_398,pfVar70,local_4a0);
            FUN_180393c90(lVar48,local_398);
            FUN_180393b60(local_398);
            if (*(int *)(lVar48 + 8) == -1) {
              FUN_18029c780(plVar61,1);
              auVar157 = auVar339._0_16_;
              auVar87 = auVar340._0_16_;
              auVar86 = auVar332._0_16_;
              auVar213 = auVar370._0_16_;
              auVar85 = auVar360._0_16_;
              auVar207 = auVar376._0_16_;
              auVar122 = auVar349._0_16_;
              auVar134 = auVar369._0_16_;
              auVar88 = auVar350._0_16_;
              auVar135 = auVar331._0_16_;
              goto LAB_180173f6d;
            }
          }
          uVar46 = FUN_180393e90(local_f8,lVar48);
          pfVar70 = (float *)0x0;
          FUN_18029c960(plVar61,uVar46,1);
          auVar157 = auVar339._0_16_;
          auVar87 = auVar340._0_16_;
          auVar86 = auVar332._0_16_;
          auVar213 = auVar370._0_16_;
          auVar85 = auVar360._0_16_;
          auVar207 = auVar376._0_16_;
          auVar122 = auVar349._0_16_;
          auVar134 = auVar369._0_16_;
          auVar88 = auVar350._0_16_;
          auVar135 = auVar331._0_16_;
        }
      }
      else {
        FUN_18029c780(plVar61,1);
        auVar157 = auVar339._0_16_;
        auVar87 = auVar340._0_16_;
        auVar86 = auVar332._0_16_;
        auVar213 = auVar370._0_16_;
        auVar85 = auVar360._0_16_;
        auVar207 = auVar376._0_16_;
        auVar122 = auVar349._0_16_;
        auVar134 = auVar369._0_16_;
        auVar88 = auVar350._0_16_;
        auVar135 = auVar331._0_16_;
      }
    }
    else {
      (**(code **)(*plVar61 + 0x18))(plVar61);
      auVar157 = auVar339._0_16_;
      auVar87 = auVar340._0_16_;
      auVar86 = auVar332._0_16_;
      auVar213 = auVar370._0_16_;
      auVar85 = auVar360._0_16_;
      auVar207 = auVar376._0_16_;
      auVar122 = auVar349._0_16_;
      auVar134 = auVar369._0_16_;
      auVar88 = auVar350._0_16_;
      auVar135 = auVar331._0_16_;
    }
LAB_180173f6d:
    local_5f8 = (longlong)(auVar135._0_4_ * auVar88._0_4_ * DAT_1804e45a0) + lStack_508;
    local_608 = local_518;
    lStack_600 = lStack_510;
    local_458._0_4_ = 0.0;
    local_458._4_4_ = 0.0;
    fStack_450 = 0.0;
    fStack_44c = 0.0;
    fStack_448 = 0.0;
    fStack_444 = 0.0;
    fStack_440 = 0.0;
    fStack_43c = 0.0;
    uStack_438 = 0;
    bStack_437 = 0;
    if (cVar33 != '\0') goto LAB_180173a3e;
    pfVar68 = (float *)(lVar52 + local_1e8._0_8_);
    if (((*(char *)(pfVar68 + 0xb) != '\x01') || (*(char *)(pfVar68 + 0xd) != '\0')) ||
       (((pfVar56[uVar60 * 0xde2 + 0xdce] != *pfVar68 ||
         ((pfVar56[uVar60 * 0xde2 + 0xdcf] != pfVar68[1] ||
          (*(short *)(pfVar56 + uVar60 * 0xde2 + 0xdd0) != *(short *)(pfVar68 + 2))))) ||
        (*(short *)((longlong)pfVar56 + lVar65 + 0x3742) != *(short *)((longlong)pfVar68 + 10)))))
    goto LAB_180174250;
    local_6f8 = pfVar68 + 0x174;
    local_6f0 = *(undefined8 *)(pfVar68 + 0x178);
    local_620 = *(undefined8 *)pfVar68;
    local_618 = pfVar68[2];
    pfVar66 = (float *)&local_458;
    pfVar70 = (float *)&local_620;
    auVar369 = ZEXT1664(auVar134);
    auVar339 = ZEXT1664(auVar122);
    auVar331 = ZEXT1664(auVar207);
    auVar349 = ZEXT1664(auVar88);
    auVar376 = ZEXT1664(auVar85);
    auVar360 = ZEXT1664(auVar213);
    auVar370 = ZEXT1664(auVar135);
    auVar332 = ZEXT1664(auVar86);
    auVar340 = ZEXT1664(auVar87);
    auVar350 = ZEXT1664(auVar157);
    cVar33 = FUN_1801c7e50(local_148._0_8_ * 0xb0 + local_558._0_8_,
                           local_f8[local_148._0_8_ + 0x4030d85],pfVar70,&local_6f8,pfVar66);
    auVar157 = auVar350._0_16_;
    auVar87 = auVar340._0_16_;
    auVar86 = auVar332._0_16_;
    auVar135 = auVar370._0_16_;
    auVar213 = auVar360._0_16_;
    auVar85 = auVar376._0_16_;
    auVar88 = auVar349._0_16_;
    auVar207 = auVar331._0_16_;
    auVar122 = auVar339._0_16_;
    auVar134 = auVar369._0_16_;
    if (cVar33 == '\0') goto LAB_180174250;
    lVar65 = local_148._0_8_ * 0xc83c8;
    plVar61 = (longlong *)((longlong)local_1a8 + lVar65);
    fVar323 = pfVar56[uVar60 * 0xde2 + 0x392];
    auVar14._4_4_ = local_458._4_4_;
    auVar14._0_4_ = (float)local_458;
    auVar14._8_4_ = fStack_450;
    auVar14._12_4_ = fStack_44c;
    auVar158 = vpor_avx(ZEXT116(*(byte *)((longlong)local_1a8 + 0xc8388 + lVar65) ^ fStack_448._0_1_
                               ),*(undefined1 (*) [16])((longlong)local_1a8 + 0xc8378 + lVar65) ^
                                 auVar14);
    if (auVar158 == (undefined1  [16])0x0) {
      auVar15._3_4_ = fStack_444;
      auVar15._0_3_ = fStack_448._1_3_;
      auVar15._7_4_ = fStack_440;
      auVar15._11_4_ = fStack_43c;
      auVar15[0xf] = uStack_438;
      auVar158 = vpor_avx(ZEXT116(*(byte *)((longlong)plVar61 + 0xc8399) ^ bStack_437),
                          *(undefined1 (*) [16])((longlong)plVar61 + 0xc8389) ^ auVar15);
      if (auVar158 != (undefined1  [16])0x0) goto LAB_18017411d;
    }
    else {
LAB_18017411d:
      (**(code **)(*plVar61 + 0x18))(plVar61);
      auVar157 = auVar350._0_16_;
      auVar87 = auVar340._0_16_;
      auVar86 = auVar332._0_16_;
      auVar135 = auVar370._0_16_;
      auVar213 = auVar360._0_16_;
      auVar85 = auVar376._0_16_;
      auVar88 = auVar349._0_16_;
      auVar207 = auVar331._0_16_;
      auVar122 = auVar339._0_16_;
      auVar134 = auVar369._0_16_;
    }
    auVar148 = _local_378;
    lVar65 = (longlong)local_1a8 + lVar65;
    *(ushort *)(lVar65 + 0xc8398) = CONCAT11(bStack_437,uStack_438);
    *(ulonglong *)(lVar65 + 0xc8378) = CONCAT44(local_458._4_4_,(float)local_458);
    *(ulonglong *)(lVar65 + 0xc8380) = CONCAT44(fStack_44c,fStack_450);
    *(ulonglong *)(lVar65 + 0xc8388) = CONCAT44(fStack_444,fStack_448);
    *(ulonglong *)(lVar65 + 0xc8390) = CONCAT44(fStack_43c,fStack_440);
    local_378[1] = bStack_437;
    local_378[0] = uStack_438;
    auStack_394 = (undefined1  [4])local_458._4_4_;
    local_398 = (undefined1  [4])(float)local_458;
    auStack_390._4_4_ = fStack_44c;
    auStack_390._0_4_ = fStack_450;
    stack0xfffffffffffffc7c = fStack_444;
    auStack_388._0_4_ = fStack_448;
    fStack_37c = fStack_43c;
    auStack_382._2_4_ = fStack_440;
    stack0xfffffffffffffc8b = auVar148._3_29_;
    local_378[2] = fVar310 == fVar83;
    auVar7 = _local_378;
    _uStack_370 = auVar148._8_24_;
    local_378._0_4_ = auVar7._0_4_;
    local_378._4_4_ = fVar323;
    auVar369 = ZEXT1664(auVar134);
    auVar349 = ZEXT1664(auVar122);
    auVar376 = ZEXT1664(auVar207);
    auVar350 = ZEXT1664(auVar88);
    auVar360 = ZEXT1664(auVar85);
    auVar370 = ZEXT1664(auVar213);
    auVar331 = ZEXT1664(auVar135);
    auVar332 = ZEXT1664(auVar86);
    auVar340 = ZEXT1664(auVar87);
    auVar339 = ZEXT1664(auVar157);
    FUN_180207f50(plVar61 + 0x19048,local_398);
    pfVar68 = local_f8;
    pfVar56 = local_120;
    auVar134 = auVar360._0_16_;
    if (fVar310 != fVar83) {
      auVar134 = ZEXT816(0) << 0x20;
    }
    auVar341 = ZEXT1664(auVar134);
    if ((*(byte *)((longlong)plVar61 + 0xc8364) & 1) != 0) {
      iVar38 = _Mtx_trylock(plVar61 + 0x19052);
      if (iVar38 == 0) {
        local_148._0_8_ = plVar61 + 0x19052;
        if (((char)plVar61[0x1906c] == '\x01') && (plVar61[0x1906e] == plVar61[0x1906d])) {
          *(int *)(plVar61 + 5) = auVar341._0_4_;
          pfVar66 = (float *)CONCAT44((int)((ulonglong)pfVar66 >> 0x20),2);
          pfVar70 = &local_4e0;
          FUN_1803084a0(plVar61,&local_608,pfVar70,auVar350._0_8_,pfVar66);
        }
        _Mtx_unlock(local_148._0_8_);
      }
    }
    auVar55 = local_168;
  }
  if ((local_408[0] & 1) == 0) {
    auStack_390._4_4_ = 0;
    _local_398 = ZEXT812(0);
    _auStack_388 = auVar148._16_16_;
    _local_398 = ZEXT412(0xffffffff) << 0x40;
    auVar7 = _local_398;
    stack0xfffffffffffffc80 = auVar148._24_8_;
    _local_398 = auVar7._0_16_;
    _auStack_388 = 0xffffffff;
    FUN_180393c90(pfVar68 + 0x4072c5e,local_398);
    FUN_180393b60(local_398);
    if ((local_3d8[0] & 1) == 0) goto LAB_180174882;
LAB_1801746b9:
    if ((char)local_180 != '\0') goto LAB_1801746c6;
LAB_1801748cf:
    auVar148 = _local_398;
    auStack_390._4_4_ = 0;
    _local_398 = ZEXT812(0);
    _auStack_388 = auVar148._16_16_;
    _local_398 = ZEXT412(0xffffffff) << 0x40;
    auVar7 = _local_398;
    stack0xfffffffffffffc80 = auVar148._24_8_;
    _local_398 = auVar7._0_16_;
    _auStack_388 = 0xffffffff;
    FUN_180393c90(local_528,local_398);
    FUN_180393b60(local_398);
    if (local_180._1_1_ == '\0') goto LAB_18017491c;
LAB_1801746d3:
    if (local_180._2_1_ != '\0') goto LAB_1801746e0;
LAB_180174969:
    auVar148 = _local_398;
    auStack_390._4_4_ = 0;
    _local_398 = ZEXT812(0);
    _auStack_388 = auVar148._16_16_;
    _local_398 = ZEXT412(0xffffffff) << 0x40;
    auVar7 = _local_398;
    stack0xfffffffffffffc80 = auVar148._24_8_;
    _local_398 = auVar7._0_16_;
    _auStack_388 = 0xffffffff;
    FUN_180393c90(pfVar68 + 0x4072c76,local_398);
    FUN_180393b60(local_398);
    auVar148 = _local_398;
  }
  else {
    if ((local_3d8[0] & 1) != 0) goto LAB_1801746b9;
LAB_180174882:
    auVar148 = _local_398;
    auStack_390._4_4_ = 0;
    _local_398 = ZEXT812(0);
    _auStack_388 = auVar148._16_16_;
    _local_398 = ZEXT412(0xffffffff) << 0x40;
    auVar7 = _local_398;
    stack0xfffffffffffffc80 = auVar148._24_8_;
    _local_398 = auVar7._0_16_;
    _auStack_388 = 0xffffffff;
    FUN_180393c90(pfVar68 + 0x4072c64,local_398);
    FUN_180393b60(local_398);
    if ((char)local_180 == '\0') goto LAB_1801748cf;
LAB_1801746c6:
    if (local_180._1_1_ != '\0') goto LAB_1801746d3;
LAB_18017491c:
    auVar148 = _local_398;
    auStack_390._4_4_ = 0;
    _local_398 = ZEXT812(0);
    _auStack_388 = auVar148._16_16_;
    _local_398 = ZEXT412(0xffffffff) << 0x40;
    auVar7 = _local_398;
    stack0xfffffffffffffc80 = auVar148._24_8_;
    _local_398 = auVar7._0_16_;
    _auStack_388 = 0xffffffff;
    FUN_180393c90(pfVar68 + 0x4072c70,local_398);
    FUN_180393b60(local_398);
    if (local_180._2_1_ == '\0') goto LAB_180174969;
LAB_1801746e0:
    auVar148 = _local_398;
  }
  if (local_180._3_1_ == '\0') {
    auStack_390._4_4_ = 0;
    _local_398 = ZEXT812(0);
    _auStack_388 = auVar148._16_16_;
    _local_398 = ZEXT412(0xffffffff) << 0x40;
    auVar7 = _local_398;
    stack0xfffffffffffffc80 = auVar148._24_8_;
    _local_398 = auVar7._0_16_;
    _auStack_388 = 0xffffffff;
    FUN_180393c90(pfVar68 + 0x4072c7c,local_398);
    FUN_180393b60(local_398);
    auVar148 = _local_398;
  }
  _local_398 = auVar148;
  if (local_17c == '\0') {
    auStack_390._4_4_ = 0;
    _local_398 = ZEXT812(0);
    _auStack_388 = auVar148._16_16_;
    _local_398 = ZEXT412(0xffffffff) << 0x40;
    auVar7 = _local_398;
    stack0xfffffffffffffc80 = auVar148._24_8_;
    _local_398 = auVar7._0_16_;
    _auStack_388 = 0xffffffff;
    FUN_180393c90(pfVar68 + 0x4072c82,local_398);
    FUN_180393b60(local_398);
  }
  FUN_18017b5c0(pfVar68);
  if ((local_1c8[0] & 1) == 0) {
    FUN_1801b8dd0(local_418._0_8_);
    LOCK();
    fVar83 = local_f8[0x14aa658];
    *(byte *)(local_f8 + 0x14aa658) = 0;
    UNLOCK();
    if (((uint)fVar83 & 1) != 0) {
      LOCK();
      *(longlong *)(local_f8 + 0x14aa65a) = *(longlong *)(local_f8 + 0x14aa65a) + 1;
      UNLOCK();
    }
    pfVar56 = DAT_18071c2c8;
    fVar83 = local_f8[0x14914dc];
    uVar60 = (ulonglong)(uint)fVar83;
    if ((uint)fVar83 < (uint)DAT_1807176e8) {
      pfVar70 = *(float **)(DAT_18071c628 + (ulonglong)((uint)fVar83 >> 6) * 8);
      if ((((ulonglong)pfVar70 >> (uVar60 & 0x3f) & 1) == 0) &&
         (pfVar70 = pfVar56, DAT_18071c2c8[uVar60] != -NAN)) {
        DAT_18071c2c8[uVar60] = -NAN;
        LOCK();
        puVar1 = (ulonglong *)(DAT_18071c628 + (ulonglong)((uint)fVar83 >> 6) * 8);
        *puVar1 = *puVar1 | 1L << (SUB41(fVar83,0) & 0x3f);
        UNLOCK();
      }
    }
    pfVar56 = DAT_1807171d0;
    fVar83 = local_f8[0x14914dd];
    uVar60 = (ulonglong)(uint)fVar83;
    if ((uint)fVar83 < (uint)DAT_180713b28) {
      pfVar70 = *(float **)(DAT_180717530 + (ulonglong)((uint)fVar83 >> 6) * 8);
      if ((((ulonglong)pfVar70 >> (uVar60 & 0x3f) & 1) == 0) &&
         (pfVar70 = pfVar56, DAT_1807171d0[uVar60] != -NAN)) {
        DAT_1807171d0[uVar60] = -NAN;
        LOCK();
        puVar1 = (ulonglong *)(DAT_180717530 + (ulonglong)((uint)fVar83 >> 6) * 8);
        *puVar1 = *puVar1 | 1L << (SUB41(fVar83,0) & 0x3f);
        UNLOCK();
      }
    }
  }
  if (((local_f9 & 1) == 0) && (*(char *)(local_f8 + 0x4aa27a) == '\0')) {
    bVar36 = *(byte *)(local_f8 + 0x420e0fa) ^ 1;
  }
  else {
    bVar36 = 0;
  }
  uVar60 = (ulonglong)DAT_180702988._4_4_;
  uVar59 = (ulonglong)(uint)DAT_180702988;
  bVar80 = true;
  bVar50 = true;
  if ((((local_108[0xe] * local_108[0xe] + local_108[0xf] * local_108[0xf] <= DAT_1804e46a8) &&
       ((*(byte *)((longlong)local_f8 + 0x9e40ff) & 1) == 0)) &&
      (((uint)local_f8[0x279040] & 1) == 0)) &&
     (((*(byte *)((longlong)local_f8 + 0x9e4101) & 1) == 0 &&
      ((*(byte *)((longlong)local_f8 + 0x9e4102) & 1) == 0)))) {
    bVar50 = DAT_1804e45e4 <
             local_f8[0x279055] * local_f8[0x279055] + local_f8[0x279056] * local_f8[0x279056];
  }
  if (((((((uint)local_f8[0x43c062] & 1) == 0) && (((uint)local_f8[0x4009c98] & 1) == 0)) &&
       ((((uint)local_f8[0x5ef758] & 1) == 0 &&
        (((((uint)local_f8[0x5bd6a1] & 1) == 0 &&
          ((*(byte *)((longlong)local_f8 + 0x51cb869) & 1) == 0)) &&
         (*(char *)((longlong)local_f8 + 0x10087ebb) == '\x01')))))) &&
      ((*(char *)(local_f8 + 0x420e0fa) == '\0' && (((uint)local_f8[0x2ab230] & 1) == 0)))) &&
     ((((uint)local_f8[0x341a26] & 1) == 0 &&
      (((((uint)local_f8[0x3a5b90] & 1) == 0 && (((uint)local_f8[0x3d7cb2] & 1) == 0)) &&
       ((((uint)local_f8[0x409f7c] & 1) == 0 &&
        (((*(char *)(local_f8 + 0x4aa27a) == '\0' && (*(byte *)local_1f0 == 0)) &&
         (((uint)*local_468 & 1) == 0)))))))))) {
    if (*(longlong *)(local_f8 + 0x4009ed2) != 0) {
      cVar33 = FUN_1802ee5f0();
      if (cVar33 != '\0') goto LAB_1801754fe;
    }
    if (((uint)local_f8[0x279059] & 1) == 0) {
      bVar80 = false;
    }
    else {
      FUN_18011b560(local_538,local_398);
      bVar80 = DAT_1804e16e8 < (float)auStack_388._0_4_;
    }
  }
LAB_1801754fe:
  uVar388 = (undefined4)(uVar43 >> 0x20);
  uVar41 = (undefined4)((ulonglong)pfVar66 >> 0x20);
  auVar331 = ZEXT1264(CONCAT84(SUB128(ZEXT812(0),4),(float)uVar60));
  fVar83 = (float)uVar60 * DAT_1804e4e88 * (float)local_118._0_4_;
  auVar349 = ZEXT464((uint)fVar83);
  if ((bVar36 & (int)(longlong)local_f8[0x4008f2d] != 2) == 0) {
    *(undefined1 *)(local_f8 + 0x3fa4cbe) = 0;
    local_f8[0x3fa4cc0] = 0.0;
LAB_1801756f4:
    *(undefined1 *)(local_f8 + 0x3f8bc48) = 0;
    fVar83 = local_f8[0x3fa4c7a];
    uVar60 = (ulonglong)(uint)fVar83;
    pfVar56 = local_f8;
    if (((uint)fVar83 < (uint)DAT_1807176e8) && (DAT_18071c2c8[uVar60] != -NAN)) {
      uVar75 = 1L << (SUB41(fVar83,0) & 0x3f);
      uVar69 = (ulonglong)((uint)fVar83 >> 6);
      uVar42 = *(ulonglong *)(DAT_18071c628 + uVar69 * 8);
      if ((uVar42 >> (uVar60 & 0x3f) & 1) != 0) {
        do {
          _local_398 = uVar42;
          if (uVar42 == *(ulonglong *)(DAT_18071c628 + uVar69 * 8)) {
            plVar61 = (longlong *)(DAT_18071c628 + uVar69 * 8);
            do {
              pfVar70 = (float *)0x0;
              pfVar56 = (float *)local_398;
              __std_atomic_wait_direct(plVar61,local_398,8,0xffffffff);
            } while (_local_398 == *plVar61);
          }
          uVar388 = (undefined4)(uVar43 >> 0x20);
          uVar41 = (undefined4)((ulonglong)pfVar66 >> 0x20);
          uVar42 = *(ulonglong *)(DAT_18071c628 + uVar69 * 8);
        } while ((uVar42 & uVar75) != 0);
      }
      DAT_18071c2c8[uVar60] = -NAN;
      LOCK();
      puVar1 = (ulonglong *)(DAT_18071c628 + uVar69 * 8);
      *puVar1 = *puVar1 | uVar75;
      UNLOCK();
    }
  }
  else {
    if ((int)(longlong)local_f8[0x4008f2d] == 0) {
      *(undefined1 *)(local_f8 + 0x3fa4cbe) = 0;
      local_f8[0x3fa4cc0] = 1.0;
    }
    else {
      if (*(char *)(local_f8 + 0x3fa4cbe) == '\0') {
        *(undefined1 *)(local_f8 + 0x3fa4cbe) = 1;
        *(undefined1 *)((longlong)local_f8 + 0xfe932fa) = 1;
        *(bool *)((longlong)local_f8 + 0xfe932f9) = bVar50;
        *(ulonglong *)(local_f8 + 0x3fa4cbf) = CONCAT44(DAT_1804e16a0._4_4_,(float)DAT_1804e16a0);
      }
      auVar136._0_12_ = ZEXT812(0);
      auVar136._12_4_ = 0;
      auVar134 = vmaxss_avx(ZEXT416((uint)local_12c),auVar136);
      fVar310 = auVar134._0_4_;
      if (bVar80) {
        local_f8[0x3fa4cbf] = 0.0;
        *(bool *)((longlong)local_f8 + 0xfe932f9) = bVar50;
        *(undefined1 *)((longlong)local_f8 + 0xfe932fa) = 1;
        bVar36 = 1;
      }
      else {
        if ((bool)*(char *)((longlong)local_f8 + 0xfe932f9) == bVar50) {
          fVar323 = local_f8[0x3fa4cbf];
        }
        else {
          *(bool *)((longlong)local_f8 + 0xfe932f9) = bVar50;
          fVar323 = 0.0;
        }
        fVar333 = DAT_1804e1784;
        if (bVar50 != false) {
          fVar333 = DAT_1804e46e8;
        }
        auVar134 = vminss_avx(ZEXT416((uint)(fVar310 + fVar323)),ZEXT416((uint)fVar333));
        local_f8[0x3fa4cbf] = auVar134._0_4_;
        bVar36 = *(byte *)((longlong)local_f8 + 0xfe932fa);
        if ((fVar333 <= auVar134._0_4_) && ((bool)bVar36 == bVar50)) {
          bVar36 = bVar50 ^ 1;
          *(byte *)((longlong)local_f8 + 0xfe932fa) = bVar36;
          auVar134 = vmaxss_avx(ZEXT416((uint)(fVar310 + (fVar323 - fVar333))),ZEXT816(0));
          fVar310 = auVar134._0_4_;
        }
      }
      fVar310 = fVar310 / DAT_1804e476c;
      if ((bVar36 & 1) == 0) {
        fVar310 = (float)((uint)fVar310 ^ local_3e8._0_4_);
      }
      auVar122 = vmaxss_avx(ZEXT816(0) << 0x20,ZEXT416((uint)(fVar310 + local_f8[0x3fa4cc0])));
      auVar134 = vcmpss_avx(ZEXT416((uint)DAT_1804e1290),
                            ZEXT416((uint)(fVar310 + local_f8[0x3fa4cc0])),1);
      auVar251._4_4_ = DAT_1804e1290;
      auVar251._0_4_ = DAT_1804e1290;
      auVar251._8_4_ = DAT_1804e1290;
      auVar251._12_4_ = DAT_1804e1290;
      auVar134 = vblendvps_avx(auVar122,auVar251,auVar134);
      local_f8[0x3fa4cc0] = auVar134._0_4_;
      if (auVar134._0_4_ <= 0.0) goto LAB_1801756f4;
    }
    pfVar70 = (float *)CONCAT44((int)((ulonglong)pfVar70 >> 0x20),
                                (int)(fVar83 * DAT_1804e4658 + (float)DAT_180702988._4_4_));
    pfVar56 = (float *)CONCAT44((int)((ulonglong)local_f8 >> 0x20),
                                (int)(fVar83 * DAT_1804e4678 + (float)(uint)DAT_180702988));
    FUN_1801c80c0(local_f8 + 0x3f27b7a,pfVar56,pfVar70,(float)local_118._0_4_ * DAT_1804e49a0);
  }
  if ((*(char *)(local_f8 + 0x4aa27a) == '\0') && (*(char *)(local_f8 + 0x420e0fa) == '\0')) {
    _local_398 = ZEXT812(0);
    pfVar70 = (float *)CONCAT44((int)((ulonglong)pfVar70 >> 0x20),
                                (int)(auVar349._0_4_ * DAT_1804e46a0));
    pfVar56 = (float *)CONCAT44((int)((ulonglong)pfVar56 >> 0x20),
                                (int)(auVar349._0_4_ * DAT_1804e1340));
    puVar385 = local_398;
    FUN_1801c88a0(local_f8 + 0x16b7d9e,pfVar56,pfVar70,(float)local_118._0_4_ * DAT_1804f7e10,
                  puVar385);
    uVar41 = (undefined4)((ulonglong)puVar385 >> 0x20);
    FUN_180299530(local_f8 + 0x3d97524,auVar349._0_8_);
    uVar43 = uStack_270;
  }
  else {
    FUN_18020a6c0(local_f8 + 0x16b7d9e);
    FUN_18029aeb0(local_f8 + 0x3d97524);
    uVar43 = uStack_270;
  }
  uStack_270._4_4_ = (float)(uVar43 >> 0x20);
  fVar83 = auVar349._0_4_ * DAT_1804f7e0c;
  fVar310 = local_118._0_4_ * DAT_1804e49a0;
  auVar376 = ZEXT464((uint)fVar310);
  if ((((local_f9 & 1) == 0) && (*(char *)(local_f8 + 0x4aa27a) == '\0')) &&
     (local_568[0] == '\x01')) {
    _local_398 = ZEXT812(0);
    local_278 = 0.0;
    cStack_274 = '\0';
    uStack_273 = 0;
    uStack_272 = 0;
    uStack_270._0_4_ = 3.0;
    uVar46 = CONCAT44(uVar41,1);
    pfVar56 = &local_278;
    pfVar70 = (float *)local_398;
    FUN_1801c76e0(local_f8 + 0x169ed02,pfVar56,pfVar70,fVar310,uVar46);
    uVar41 = (undefined4)((ulonglong)uVar46 >> 0x20);
    if (*(char *)(local_f8 + 0x4aa27a) == '\0') goto LAB_180175953;
LAB_1801758bd:
    FUN_1801c9e00(local_f8 + 0x16d100a);
    fVar310 = auVar331._0_4_;
    if ((local_f9 & 1) == 0) goto LAB_180175a0b;
LAB_180175a1f:
    FUN_1801b8dd0(local_f8 + 0x163aa92);
    pfVar66 = DAT_18071c2c8;
    fVar310 = local_f8[0x7b1e26];
    uVar43 = (ulonglong)(uint)fVar310;
    if ((uint)fVar310 < (uint)DAT_1807176e8) {
      pfVar56 = (float *)(1L << (SUB41(fVar310,0) & 0x3f));
      pfVar70 = *(float **)(DAT_18071c628 + (ulonglong)((uint)fVar310 >> 6) * 8);
      if ((((ulonglong)pfVar70 >> (uVar43 & 0x3f) & 1) == 0) &&
         (pfVar70 = pfVar66, DAT_18071c2c8[uVar43] != -NAN)) {
        DAT_18071c2c8[uVar43] = -NAN;
        LOCK();
        puVar1 = (ulonglong *)(DAT_18071c628 + (ulonglong)((uint)fVar310 >> 6) * 8);
        *puVar1 = *puVar1 | (ulonglong)pfVar56;
        UNLOCK();
      }
    }
    pfVar66 = DAT_18071c2c8;
    fVar310 = local_f8[0x7b1e25];
    uVar43 = (ulonglong)(uint)fVar310;
    if ((uint)fVar310 < (uint)DAT_1807176e8) {
      pfVar56 = (float *)(1L << (SUB41(fVar310,0) & 0x3f));
      pfVar70 = *(float **)(DAT_18071c628 + (ulonglong)((uint)fVar310 >> 6) * 8);
      if ((((ulonglong)pfVar70 >> (uVar43 & 0x3f) & 1) == 0) &&
         (pfVar70 = pfVar66, DAT_18071c2c8[uVar43] != -NAN)) {
        DAT_18071c2c8[uVar43] = -NAN;
        LOCK();
        puVar1 = (ulonglong *)(DAT_18071c628 + (ulonglong)((uint)fVar310 >> 6) * 8);
        *puVar1 = *puVar1 | (ulonglong)pfVar56;
        UNLOCK();
      }
    }
    uVar57 = (undefined4)((ulonglong)pfVar56 >> 0x20);
    uVar71 = (undefined4)((ulonglong)pfVar70 >> 0x20);
    if (*(char *)((longlong)local_f8 + 0x1ec780d) != '\x01') goto LAB_180176b65;
LAB_180175ae5:
    pfVar66 = local_f8 + 0x71bb42;
    fVar310 = (local_f8[0x4009cc1] - local_f8[0x4009cc6]) * DAT_1804e44f0 + 0.0;
    fVar323 = ((local_f8[0x4009cbf] + DAT_1804e4650) * DAT_1804e4510 + 0.0) - DAT_180601d9c;
    dVar318 = (double)local_158._0_8_;
    dVar84 = exp((double)local_158._0_8_);
    DAT_180601d9c = fVar323 * (float)(DAT_1804e1580 - dVar84) + DAT_180601d9c;
    fVar310 = fVar310 - DAT_180601da0;
    dVar84 = DAT_1804e1580;
    dVar318 = exp(dVar318);
    DAT_180601da0 = fVar310 * (float)(dVar84 - dVar318) + DAT_180601da0;
    uVar60 = _Query_perf_frequency();
    uVar43 = _Query_perf_counter();
    if (uVar60 == 10000000) {
      lVar65 = uVar43 * 100;
    }
    else if (uVar60 == 24000000) {
      lVar65 = (((longlong)uVar43 % 24000000) * 1000000000) / 24000000 +
               ((longlong)uVar43 / 24000000) * 1000000000;
    }
    else {
      if ((uVar43 | uVar60) >> 0x20 == 0) {
        uVar59 = (uVar43 & 0xffffffff) / (uVar60 & 0xffffffff);
        uVar43 = (uVar43 & 0xffffffff) % (uVar60 & 0xffffffff);
      }
      else {
        uVar59 = (longlong)uVar43 / (longlong)uVar60;
        uVar43 = (longlong)uVar43 % (longlong)uVar60;
      }
      uVar43 = uVar43 * 1000000000;
      if ((uVar60 | uVar43) >> 0x20 == 0) {
        uVar43 = (uVar43 & 0xffffffff) / (uVar60 & 0xffffffff);
      }
      else {
        uVar43 = (longlong)uVar43 / (longlong)uVar60;
      }
      lVar65 = uVar43 + uVar59 * 1000000000;
    }
    pfVar387 = (float *)(lVar65 / 1000000);
    auVar194._0_4_ = (float)local_3b8._0_4_ * DAT_180601d9c + 0.0;
    auVar194._4_4_ = (float)local_3b8._0_4_ * 0.0 + 0.0;
    auVar194._8_4_ = (float)local_3b8._0_4_ * 0.0 + 0.0;
    auVar194._12_4_ = (float)local_3b8._0_4_ * 0.0 + 0.0;
    uVar46 = vmovlps_avx(auVar194);
    auStack_390._0_4_ = (float)local_3b8._0_4_ * DAT_180601da0 + 0.0;
    _local_398 = uVar46;
    pfVar62 = local_f8 + 0x40357f6;
    puVar385 = local_398;
    FUN_1802580e0(pfVar66,(int)(auVar349._0_4_ * DAT_1804e4dbc),
                  (int)(fVar83 + (float)DAT_180702988._4_4_),(float)local_118._0_4_ * DAT_1804e4630,
                  puVar385,pfVar62,pfVar387);
    uVar41 = (undefined4)((ulonglong)puVar385 >> 0x20);
    uVar39 = FUN_180257120(pfVar66);
    auVar222._0_4_ = (float)uVar39;
    auVar222._4_12_ = auVar369._4_12_;
    FUN_180253e50(local_f8 + 0x3ce81a4,local_f8 + 0x7b1e04,auVar222._0_8_);
    pfVar66 = local_f8 + 0x3d333ac;
    uVar46 = 0;
    if (((uint)local_f8[0x341a26] & 1) != 0) {
      uVar46 = local_668._0_8_;
    }
    uVar60 = _Query_perf_frequency();
    uVar43 = _Query_perf_counter();
    if (uVar60 == 10000000) {
      lVar65 = uVar43 * 100;
    }
    else if (uVar60 == 24000000) {
      lVar65 = (((longlong)uVar43 % 24000000) * 1000000000) / 24000000 +
               ((longlong)uVar43 / 24000000) * 1000000000;
    }
    else {
      if ((uVar43 | uVar60) >> 0x20 == 0) {
        uVar59 = (uVar43 & 0xffffffff) / (uVar60 & 0xffffffff);
        uVar43 = (uVar43 & 0xffffffff) % (uVar60 & 0xffffffff);
      }
      else {
        uVar59 = (longlong)uVar43 / (longlong)uVar60;
        uVar43 = (longlong)uVar43 % (longlong)uVar60;
      }
      uVar43 = uVar43 * 1000000000;
      if ((uVar60 | uVar43) >> 0x20 == 0) {
        uVar43 = (uVar43 & 0xffffffff) / (uVar60 & 0xffffffff);
      }
      else {
        uVar43 = (longlong)uVar43 / (longlong)uVar60;
      }
      lVar65 = uVar43 + uVar59 * 1000000000;
    }
    lVar65 = lVar65 / 1000000;
    pfVar70 = local_f8 + 0x7b1e14;
    FUN_1802561b0(pfVar66,pfVar70,lVar65,uVar46);
    uVar57 = (undefined4)((ulonglong)pfVar70 >> 0x20);
    auVar382 = auVar339._4_12_;
    uVar71 = (undefined4)((ulonglong)lVar65 >> 0x20);
  }
  else {
    uStack_270 = uVar43;
    FUN_1801b8dd0(local_f8 + 0x169ed02);
    if (((local_f9 & 1) != 0) || (*(char *)(local_f8 + 0x4aa27a) != '\0')) goto LAB_1801758bd;
LAB_180175953:
    pfVar66 = local_f8 + 0x16d100a;
    uVar60 = _Query_perf_frequency();
    uVar43 = _Query_perf_counter();
    if (uVar60 == 10000000) {
      lVar65 = uVar43 * 100;
    }
    else if (uVar60 == 24000000) {
      pfVar70 = (float *)((longlong)uVar43 / 24000000);
      lVar65 = (((longlong)uVar43 % 24000000) * 1000000000) / 24000000 +
               (longlong)pfVar70 * 1000000000;
    }
    else {
      if ((uVar43 | uVar60) >> 0x20 == 0) {
        uVar42 = (uVar43 & 0xffffffff) / (uVar60 & 0xffffffff);
        uVar43 = (uVar43 & 0xffffffff) % (uVar60 & 0xffffffff);
      }
      else {
        uVar42 = (longlong)uVar43 / (longlong)uVar60;
        uVar43 = (longlong)uVar43 % (longlong)uVar60;
      }
      uVar43 = uVar43 * 1000000000;
      if ((uVar60 | uVar43) >> 0x20 == 0) {
        uVar43 = (uVar43 & 0xffffffff) / (uVar60 & 0xffffffff);
      }
      else {
        uVar43 = (longlong)uVar43 / (longlong)uVar60;
      }
      lVar65 = uVar43 + uVar42 * 1000000000;
    }
    pfVar70 = (float *)CONCAT44((int)((ulonglong)pfVar70 >> 0x20),
                                (int)((float)DAT_180702988._4_4_ * DAT_1804e1e50));
    pfVar56 = (float *)CONCAT44((int)((ulonglong)((lVar65 / 1000000) / 4000) >> 0x20),
                                (int)((float)(uint)DAT_180702988 * DAT_1804e16e8));
    uVar46 = CONCAT44(uVar41,(float)((lVar65 / 1000000) % 4000) * DAT_1804e4c58);
    FUN_1801c8fd0(pfVar66,pfVar56,pfVar70,auVar376._0_8_,uVar46);
    uVar41 = (undefined4)((ulonglong)uVar46 >> 0x20);
    fVar310 = auVar331._0_4_;
LAB_180175a0b:
    if (*(char *)(local_f8 + 0x4aa27a) != '\0') goto LAB_180175a1f;
    _local_398 = ZEXT812(0);
    fVar323 = local_118._0_4_ * DAT_1804e460c;
    auVar369 = ZEXT464((uint)fVar323);
    puVar385 = local_398;
    uVar43 = CONCAT44((int)((ulonglong)pfVar62 >> 0x20),2);
    FUN_1801ca0d0(local_f8 + 0x163aa92,(int)(fVar83 + (float)uVar59),
                  (int)(auVar349._0_4_ * DAT_1804e45c4 + fVar310),fVar323,puVar385,uVar43);
    uVar41 = (undefined4)((ulonglong)puVar385 >> 0x20);
    FUN_1800dd730(local_398,&DAT_1807025fc);
    _local_168 = ZEXT416(DAT_1807026bc);
    _local_1a8 = ZEXT416(DAT_1807026cc);
    local_1e8 = ZEXT416(DAT_1807026dc);
    local_4c8._4_4_ = DAT_1807026c0._4_4_;
    local_4c8._0_4_ = (undefined4)DAT_1807026c0;
    _fStack_4c0 = 0;
    auStack_564._0_4_ = DAT_1807026d0._4_4_;
    local_568 = (undefined1  [4])(undefined4)DAT_1807026d0;
    register0x000015c8 = 0;
    local_528._4_4_ = DAT_1807026e0._4_4_;
    local_528._0_4_ = (undefined4)DAT_1807026e0;
    _fStack_520 = 0;
    auVar137._0_8_ = (double)local_f8[0x40220c0];
    auVar137._8_8_ = 0;
    auVar134 = vroundsd_avx(auVar137,auVar137,9);
    dVar84 = auVar137._0_8_ - auVar134._0_8_;
    auVar223._0_12_ = ZEXT812(0);
    auVar223._12_4_ = 0;
    auVar138._8_8_ = 0;
    auVar138._0_8_ = dVar84;
    auVar134 = vcmpsd_avx(auVar138,auVar223,1);
    auVar195._8_8_ = 0;
    auVar195._0_8_ = dVar84 + DAT_1804e1580;
    auVar134 = vblendvpd_avx(auVar138,auVar195,auVar134);
    fVar310 = (float)auVar134._0_8_;
    local_538._4_4_ = DAT_1807026f0._4_4_;
    local_538._0_4_ = (undefined4)DAT_1807026f0;
    _fStack_530 = 0;
    lVar65 = 0x10f;
    local_148 = ZEXT416(DAT_1807026ec);
    if ((DAT_1804f782c <= fVar310) && (fVar310 < DAT_1804f7834)) {
      if (DAT_1804f7838 <= fVar310) {
        if (DAT_1804f783c <= fVar310) {
          auVar139._0_8_ =
               (double)(((fVar310 + DAT_1804f7840) / DAT_1804f7844) * DAT_1804f7848 + DAT_1804f784c)
          ;
          auVar139._8_8_ = 0;
          auVar134 = vroundsd_avx(auVar139,auVar139,9);
          dVar84 = auVar139._0_8_ - auVar134._0_8_;
          auVar140._8_8_ = 0;
          auVar140._0_8_ = dVar84;
          auVar134 = vcmpsd_avx(auVar140,ZEXT816(0) << 0x40,1);
          auVar196._8_8_ = 0;
          auVar196._0_8_ = dVar84 + DAT_1804e1580;
          auVar134 = vblendvpd_avx(auVar140,auVar196,auVar134);
          fVar310 = (float)auVar134._0_8_;
        }
        else {
          fVar310 = ((fVar310 + DAT_1804f7850) / DAT_1804f7854) * DAT_1804f178c + DAT_1804f178c;
        }
      }
      else {
        fVar310 = ((fVar310 + DAT_1804f7858) / DAT_1804f782c) * DAT_1804f785c + DAT_1804f7830;
      }
      if (((fVar310 <= DAT_1804f7830) || (lVar65 = 0x10d, DAT_1804f178c <= fVar310)) &&
         ((fVar310 < DAT_1804f178c || (lVar65 = 0x10e, DAT_1804f784c <= fVar310)))) {
        lVar65 = 0x10f;
        if ((fVar310 != DAT_1804f7830) || (NAN(fVar310) || NAN(DAT_1804f7830))) {
          lVar65 = 0x10c;
        }
      }
    }
    fVar323 = auVar349._0_4_;
    local_3c8._0_4_ = fVar323;
    fVar310 = (fVar323 * DAT_1804f7e18 + (float)(uint)DAT_180702988) / (float)(uint)DAT_180702988;
    fVar310 = fVar310 + fVar310 + DAT_1804e13c0;
    fVar323 = (fVar323 * DAT_1804f7e14 + (float)DAT_180702988._4_4_) / (float)DAT_180702988._4_4_;
    fVar333 = DAT_1804e1290 - (fVar323 + fVar323);
    fVar323 = (float)local_378._0_4_ * 0.0 +
              fVar310 * (float)local_398 + fVar333 * (float)auStack_388._0_4_ + (float)uStack_368;
    fVar310 = (float)local_378._4_4_ * 0.0 +
              fVar310 * (float)auStack_394 + fVar333 * stack0xfffffffffffffc7c + uStack_368._4_4_;
    auVar134 = vmovshdup_avx(_local_568);
    auVar122 = vmovshdup_avx(_local_4c8);
    auVar207 = vmovshdup_avx(_local_528);
    auVar213 = vmovshdup_avx(_local_538);
    fVar333 = auVar213._0_4_ * 0.0 +
              auVar207._0_4_ + auVar122._0_4_ * fVar323 + auVar134._0_4_ * fVar310;
    fVar334 = auVar369._0_4_ * 0.0;
    auVar134 = vinsertps_avx(auVar369._0_16_,ZEXT416((uint)fVar334),0x10);
    local_738._0_4_ = auVar134._0_4_ + 0.0;
    local_738._4_4_ = auVar134._4_4_ + 0.0;
    fStack_730 = auVar134._8_4_ + 0.0;
    fStack_72c = auVar134._12_4_ + 0.0;
    local_748 = vmovshdup_avx(_local_738);
    local_718 = vshufps_avx(_local_738,_local_738,0xe1);
    fVar334 = fVar334 + 0.0;
    auVar298._4_4_ = (undefined4)DAT_1807026d0;
    auVar298._0_4_ = (undefined4)DAT_1807026d0;
    auVar298._8_4_ = (undefined4)DAT_1807026d0;
    auVar298._12_4_ = (undefined4)DAT_1807026d0;
    auVar134 = vblendps_avx(auVar298,_local_1a8,1);
    auVar299._4_4_ = (undefined4)DAT_1807026c0;
    auVar299._0_4_ = (undefined4)DAT_1807026c0;
    auVar299._8_4_ = (undefined4)DAT_1807026c0;
    auVar299._12_4_ = (undefined4)DAT_1807026c0;
    auVar122 = vblendps_avx(auVar299,_local_168,1);
    auVar287._4_4_ = (undefined4)DAT_1807026e0;
    auVar287._0_4_ = (undefined4)DAT_1807026e0;
    auVar287._8_4_ = (undefined4)DAT_1807026e0;
    auVar287._12_4_ = (undefined4)DAT_1807026e0;
    auVar207 = vblendps_avx(auVar287,local_1e8,1);
    auVar288._4_4_ = (undefined4)DAT_1807026f0;
    auVar288._0_4_ = (undefined4)DAT_1807026f0;
    auVar288._8_4_ = (undefined4)DAT_1807026f0;
    auVar288._12_4_ = (undefined4)DAT_1807026f0;
    auVar85 = vblendps_avx(auVar288,local_148,1);
    fVar82 = auVar85._0_4_ * 0.0 +
             auVar207._0_4_ + auVar122._0_4_ * fVar323 + auVar134._0_4_ * fVar310;
    fVar335 = auVar85._4_4_ * 0.0 +
              auVar207._4_4_ + auVar122._4_4_ * fVar323 + auVar134._4_4_ * fVar310;
    fVar361 = auVar85._8_4_ * 0.0 +
              auVar207._8_4_ + auVar122._8_4_ * fVar323 + auVar134._8_4_ * fVar310;
    fVar310 = auVar85._12_4_ * 0.0 +
              auVar207._12_4_ + auVar122._12_4_ * fVar323 + auVar134._12_4_ * fVar310;
    auVar300._0_4_ = fVar82 * fVar82;
    auVar300._4_4_ = fVar335 * fVar335;
    auVar300._8_4_ = fVar361 * fVar361;
    auVar300._12_4_ = fVar310 * fVar310;
    auVar134 = vmovshdup_avx(auVar300);
    fVar323 = DAT_1804e1290 / SQRT(fVar333 * fVar333 + fVar82 * fVar82 + auVar134._0_4_);
    auVar279._0_4_ = auVar85._0_4_ + fVar82 * fVar323 * DAT_1804e1fc8;
    auVar279._4_4_ = auVar85._4_4_ + fVar335 * fVar323 * DAT_1804e1fc8;
    auVar279._8_4_ = auVar85._8_4_ + fVar361 * fVar323 * DAT_1804e1fc8;
    auVar279._12_4_ = auVar85._12_4_ + fVar310 * fVar323 * DAT_1804e1fc8;
    fVar310 = auVar213._0_4_ + fVar333 * fVar323 * DAT_1804e1fc8;
    fVar82 = auVar279._0_4_ * 0.0;
    fVar335 = auVar279._4_4_ * 0.0;
    fVar361 = auVar279._8_4_ * 0.0;
    fVar371 = auVar279._12_4_ * 0.0;
    auVar321._0_4_ = local_718._0_4_ + fVar82;
    auVar321._4_4_ = local_718._4_4_ + fVar335;
    auVar321._8_4_ = local_718._8_4_ + fVar361;
    auVar321._12_4_ = local_718._12_4_ + fVar371;
    local_728 = ZEXT416((uint)fVar334);
    auVar327._4_4_ = fVar334;
    auVar327._0_4_ = fVar334;
    auVar327._8_4_ = fVar334;
    auVar327._12_4_ = fVar334;
    auVar338._0_4_ = fVar334 + fVar82;
    auVar338._4_4_ = fVar334 + fVar335;
    auVar338._8_4_ = fVar334 + fVar361;
    auVar338._12_4_ = fVar334 + fVar371;
    fVar333 = fVar310 * 0.0;
    fVar372 = local_748._0_4_;
    fVar323 = fVar372 + fVar333;
    auVar134 = vinsertps_avx(auVar279,ZEXT416((uint)fVar310),0x20);
    auVar134 = vblendps_avx(auVar134,auVar327,8);
    auVar280._0_4_ = auVar134._0_4_ + 0.0;
    auVar280._4_4_ = auVar134._4_4_ + 0.0;
    auVar280._8_4_ = auVar134._8_4_ + 0.0;
    auVar280._12_4_ = auVar134._12_4_ + 0.0;
    auVar134 = vinsertps_avx(_local_738,auVar280,0xd0);
    auVar289._0_4_ = fVar82 + auVar134._0_4_;
    auVar289._4_4_ = fVar335 + auVar134._4_4_;
    auVar289._8_4_ = fVar361 + auVar134._8_4_;
    auVar289._12_4_ = fVar371 + auVar134._12_4_;
    auVar134 = vmovlhps_avx(auVar321,_local_738);
    auVar134 = vinsertps_avx(auVar134,ZEXT416((uint)fVar323),0x20);
    auVar345._0_4_ = auVar134._0_4_ * 0.0;
    auVar345._4_4_ = auVar134._4_4_ * 0.0;
    auVar345._8_4_ = auVar134._8_4_ * 0.0;
    auVar345._12_4_ = auVar134._12_4_ * 0.0;
    auStack_404._0_4_ = auVar289._4_4_ * 0.0 + auVar321._4_4_ * DAT_1804e4f34;
    local_408 = (undefined1  [4])(auVar289._0_4_ * 0.0 + auVar321._0_4_ * DAT_1804e4f34);
    auStack_404._4_4_ = auVar289._8_4_ * 0.0 + auVar321._8_4_ * DAT_1804e4f34;
    fStack_3fc = auVar289._12_4_ * 0.0 + auVar321._12_4_ * DAT_1804e4f34;
    auVar134 = vmovshdup_avx(auVar321);
    auVar134 = vinsertps_avx(auVar134,ZEXT416((uint)fVar323),0x10);
    auVar85 = vshufps_avx(auVar280,auVar280,0xff);
    fVar334 = auVar85._0_4_;
    fVar310 = fVar333 + fVar334;
    auVar122 = vmovshdup_avx(auVar289);
    auVar122 = vinsertps_avx(auVar122,ZEXT416((uint)fVar310),0x10);
    auVar379._0_4_ = auVar122._0_4_ * 0.0;
    auVar379._4_4_ = auVar122._4_4_ * 0.0;
    auVar379._8_4_ = auVar122._8_4_ * 0.0;
    auVar379._12_4_ = auVar122._12_4_ * 0.0;
    auVar207 = vsubps_avx(auVar379,auVar134);
    fVar333 = fVar333 + (float)local_738._0_4_;
    auVar134 = vmovshdup_avx(auVar338);
    auVar134 = vinsertps_avx(auVar134,ZEXT416((uint)fVar333),0x10);
    auVar252._0_4_ = DAT_1804e4ce0 * auVar134._0_4_ + auVar207._0_4_;
    auVar252._4_4_ = DAT_1804e4ce0 * auVar134._4_4_ + auVar207._4_4_;
    auVar252._8_4_ = DAT_1804e4ce0 * auVar134._8_4_ + auVar207._8_4_;
    auVar252._12_4_ = DAT_1804e4ce0 * auVar134._12_4_ + auVar207._12_4_;
    auVar207 = vshufpd_avx(auVar280,auVar280,1);
    fVar323 = auVar207._0_4_ * 0.0 + ((fVar310 * 0.0 + DAT_1804e4f34 * fVar323) - fVar333);
    local_418 = ZEXT416((uint)(auVar280._0_4_ * DAT_1804e1530 +
                              auVar338._0_4_ * 0.0 + auVar345._0_4_ + auVar289._0_4_));
    auVar207 = vshufps_avx(auVar345,auVar345,0xe9);
    auVar213 = vshufps_avx(auVar280,auVar280,0xe9);
    local_4b8._0_4_ = auVar213._0_4_ * 0.0 + auVar134._0_4_ * 0.0 + auVar122._0_4_ + auVar207._0_4_;
    local_4b8._4_4_ = auVar213._4_4_ * 0.0 + auVar134._4_4_ * 0.0 + auVar122._4_4_ + auVar207._4_4_;
    fStack_4b0 = auVar213._8_4_ * 0.0 + auVar134._8_4_ * 0.0 + auVar122._8_4_ + auVar207._8_4_;
    fStack_4ac = auVar213._12_4_ * 0.0 + auVar134._12_4_ * 0.0 + auVar122._12_4_ + auVar207._12_4_;
    auVar134 = vmovlhps_avx(ZEXT416((uint)(auVar338._0_4_ * DAT_1804e4ce0 +
                                          (auVar289._0_4_ * 0.0 - auVar321._0_4_))),auVar252);
    auVar134 = vshufps_avx(auVar134,auVar252,0xd8);
    auVar197._0_4_ = auVar345._0_4_ + auVar280._0_4_;
    auVar197._4_4_ = auVar345._4_4_ + auVar280._4_4_;
    auVar197._8_4_ = auVar345._8_4_ + auVar280._8_4_;
    auVar197._12_4_ = auVar345._12_4_ + auVar280._12_4_;
    auVar134 = vblendps_avx(auVar134,auVar197,8);
    auVar122 = vsubps_avx(_local_408,auVar338);
    auVar365._0_4_ = auVar280._0_4_ * 0.0 + auVar122._0_4_;
    auVar365._4_4_ = auVar280._4_4_ * 0.0 + auVar122._4_4_;
    auVar365._8_4_ = auVar280._8_4_ * 0.0 + auVar122._8_4_;
    auVar365._12_4_ = auVar280._12_4_ * 0.0 + auVar122._12_4_;
    auVar374._0_4_ = auVar280._0_4_ * 0.0 + auVar134._0_4_;
    auVar374._4_4_ = auVar280._4_4_ * 0.0 + auVar134._4_4_;
    auVar374._8_4_ = auVar280._8_4_ * 0.0 + auVar134._8_4_;
    auVar374._12_4_ = auVar280._12_4_ * 0.0 + auVar134._12_4_;
    auVar134 = vinsertps_avx(auVar289,ZEXT416((uint)fVar310),0x20);
    auVar134 = vblendps_avx(auVar134,auVar280,8);
    auVar122 = vblendps_avx(auVar134,auVar338,3);
    auVar122 = vinsertps_avx(auVar122,ZEXT416((uint)fVar333),0x20);
    auVar207 = vinsertps_avx(auVar280,ZEXT416((uint)DAT_1804e1290),0x30);
    fStack_248 = auVar122._0_4_ * 0.0 + auVar345._0_4_ + auVar134._0_4_ * 0.0 + auVar207._0_4_;
    fStack_244 = auVar122._4_4_ * 0.0 + auVar345._4_4_ + auVar134._4_4_ * 0.0 + auVar207._4_4_;
    fStack_240 = auVar122._8_4_ * 0.0 + auVar345._8_4_ + auVar134._8_4_ * 0.0 + auVar207._8_4_;
    fStack_23c = auVar122._12_4_ * 0.0 + auVar345._12_4_ + auVar134._12_4_ * 0.0 + auVar207._12_4_;
    fVar310 = (fVar334 * 0.0 - fVar372) + fVar334 * DAT_1804e4ce0 + DAT_1804e1530;
    auVar134 = vmovlhps_avx(local_418,_local_4b8);
    auVar122 = vshufps_avx(auVar134,_local_4b8,0xd8);
    auVar301._0_4_ = auVar374._0_4_ + 0.0;
    auVar301._4_4_ = auVar374._4_4_ + 0.0;
    auVar301._8_4_ = auVar374._8_4_ + 0.0;
    auVar301._12_4_ = auVar374._12_4_ + 0.0;
    _local_3d8 = vblendps_avx(auVar122,auVar301,8);
    auVar134 = vinsertps_avx(auVar374,ZEXT416((uint)fVar310),0x30);
    auVar122 = vinsertps_avx(auVar122,ZEXT416((uint)(fVar310 * 0.0)),0x30);
    auVar328._0_4_ = auVar374._0_4_ * 0.0;
    auVar328._4_4_ = auVar374._4_4_ * 0.0;
    auVar328._8_4_ = auVar374._8_4_ * 0.0;
    auVar328._12_4_ = auVar374._12_4_ * 0.0;
    local_1c8._0_16_ = vblendps_avx(auVar328,auVar301,8);
    auVar207 = vinsertps_avx(auVar365,ZEXT416((uint)fVar323),0x20);
    auVar213 = ZEXT416((uint)(((fVar334 * 0.0 + fVar372 * DAT_1804e4f34) - fVar334) + 0.0));
    auVar207 = vinsertps_avx(auVar207,auVar213,0x30);
    auVar148 = vpermpd_avx2(ZEXT1632(auVar207),0x44);
    fVar333 = local_f8[lVar65];
    if (local_f8[lVar65] == -NAN) {
      fVar333 = local_f8[0x30];
    }
    lVar65 = *(longlong *)(local_f8 + 0x110e08);
    lVar52 = (ulonglong)(uint)fVar333 * 0x640c0;
    local_278 = fStack_248 * 0.0 + auVar148._0_4_ * 0.0 + local_1c8._0_4_ + auVar122._0_4_;
    fVar333 = fStack_244 * 0.0 + auVar148._4_4_ * 0.0 + local_1c8._4_4_ + auVar122._4_4_;
    uStack_270._0_4_ = fStack_240 * 0.0 + auVar148._8_4_ * 0.0 + local_1c8._8_4_ + auVar122._8_4_;
    uStack_270._4_4_ = fStack_23c * 0.0 + auVar148._12_4_ * 0.0 + local_1c8._12_4_ + auVar122._12_4_
    ;
    uStack_268._0_4_ = fStack_248 * 0.0 + auVar148._16_4_ * 0.0 + local_3d8 * 0.0 + auVar134._0_4_;
    uStack_268._4_4_ =
         fStack_244 * 0.0 + auVar148._20_4_ * 0.0 + local_3d8._4_4_ * 0.0 + auVar134._4_4_;
    fStack_260 = fStack_240 * 0.0 + auVar148._24_4_ * 0.0 + local_3d8._8_4_ * 0.0 + auVar134._8_4_;
    fStack_25c = fStack_23c * 0.0 + auVar148._28_4_ * 0.0 + local_3d8._12_4_ * 0.0 + auVar134._12_4_
    ;
    cStack_274 = SUB41(fVar333,0);
    uStack_273 = (undefined1)((uint)fVar333 >> 8);
    uStack_272 = (undefined2)((uint)fVar333 >> 0x10);
    auVar134 = vblendps_avx(auVar301,local_418,3);
    auVar134 = vshufps_avx(auVar134,_local_4b8,0x4c);
    auVar122 = vinsertps_avx(auVar328,ZEXT416((uint)(fVar310 * 0.0)),0x30);
    auVar135 = vshufps_avx(auVar134,auVar134,0x78);
    auVar224._4_4_ = 0;
    auVar224._0_4_ = fVar323;
    auVar224._8_4_ = fVar323;
    auVar224._12_4_ = 0;
    auVar134 = vinsertps_avx(auVar224,auVar213,0x30);
    auVar134 = vblendps_avx(auVar134,auVar365,3);
    fStack_258 = fStack_248 * 0.0 + auVar134._0_4_ + auVar135._0_4_ * 0.0 + auVar122._0_4_;
    fStack_254 = fStack_244 * 0.0 + auVar134._4_4_ + auVar135._4_4_ * 0.0 + auVar122._4_4_;
    fStack_250 = fStack_240 * 0.0 + auVar134._8_4_ + auVar135._8_4_ * 0.0 + auVar122._8_4_;
    fStack_24c = fStack_23c * 0.0 + auVar134._12_4_ + auVar135._12_4_ * 0.0 + auVar122._12_4_;
    auVar122 = ZEXT416((uint)(DAT_1804e4520 * (float)*(int *)(lVar65 + 8 + lVar52)));
    auVar134 = vinsertps_avx(auVar122,ZEXT416((uint)fVar310),0x10);
    auVar122 = vinsertps_avx(auVar374,auVar122,0x30);
    auVar134 = vshufps_avx(auVar134,auVar134,0x40);
    fVar310 = (float)*(int *)(lVar65 + 4 + lVar52) * DAT_1804e4520;
    fVar323 = (float)*(int *)(lVar65 + 0xc + lVar52) * DAT_1804e4520;
    local_558 = ZEXT1632(CONCAT412(fStack_23c,CONCAT48(fStack_240,CONCAT44(fStack_244,fStack_248))))
    ;
    fStack_248 = fStack_248 +
                 fVar323 * auVar207._0_4_ + fVar310 * local_3d8 + auVar134._0_4_ * auVar122._0_4_;
    fStack_244 = fStack_244 +
                 fVar323 * auVar207._4_4_ +
                 fVar310 * local_3d8._4_4_ + auVar134._4_4_ * auVar122._4_4_;
    fStack_240 = fStack_240 +
                 fVar323 * auVar207._8_4_ +
                 fVar310 * local_3d8._8_4_ + auVar134._8_4_ * auVar122._8_4_;
    fStack_23c = fStack_23c +
                 fVar323 * auVar207._12_4_ +
                 fVar310 * local_3d8._12_4_ + auVar134._12_4_ * auVar122._12_4_;
    fStack_434 = 0.0;
    fStack_430 = 0.0;
    fStack_42c = 0.0;
    local_458._0_4_ = SUB84(_DAT_1804e4fa0,0);
    local_458._4_4_ = (float)((ulonglong)_DAT_1804e4fa0 >> 0x20);
    fStack_450 = (float)_UNK_1804e4fa8;
    fStack_44c = (float)((ulonglong)_UNK_1804e4fa8 >> 0x20);
    fStack_448 = (float)_UNK_1804e4fb0;
    fStack_444 = (float)((ulonglong)_UNK_1804e4fb0 >> 0x20);
    fStack_440 = (float)_UNK_1804e4fb8;
    fStack_43c = (float)((ulonglong)_UNK_1804e4fb8 >> 0x20);
    uStack_438 = 0;
    bStack_437 = 0;
    uStack_436 = 0x3f80;
    lVar48 = lVar65 + lVar52 + 0x64068;
    fVar310 = DAT_1804e4520;
    local_4d4 = fVar83;
    _local_408 = auVar85;
    iVar38 = _Mtx_lock(lVar48);
    if (iVar38 != 0) {
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(5);
    }
    lVar65 = lVar65 + lVar52;
    if (*(int *)(lVar65 + 0x640b4) == 0x7fffffff) {
      *(undefined4 *)(lVar65 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    lVar52 = *(longlong *)(lVar65 + 0x64030);
    uVar39 = *(uint *)(lVar65 + 0x64010);
    _Mtx_unlock(lVar48);
    local_518 = DAT_18070273c;
    lStack_510 = CONCAT44(lStack_510._4_4_,DAT_180702744);
    uVar46 = CONCAT44(uVar41,-(uint)(lVar52 == 0) | uVar39);
    uVar43 = uVar43 & 0xffffffff00000000;
    pfVar387 = (float *)&local_518;
    FUN_180207bf0(&DAT_1807176e8,local_f8[0x7b1e26],&local_278,pfVar387,uVar46,uVar43,&local_458);
    uVar41 = (undefined4)((ulonglong)uVar46 >> 0x20);
    fVar83 = ((float)local_3c8._0_4_ * DAT_1804e4678 + (float)(uint)DAT_180702988) /
             (float)(uint)DAT_180702988;
    fVar83 = fVar83 + fVar83 + DAT_1804e13c0;
    fVar323 = ((float)local_3c8._0_4_ * DAT_1804f7e1c + (float)DAT_180702988._4_4_) /
              (float)DAT_180702988._4_4_;
    fVar333 = DAT_1804e1290 - (fVar323 + fVar323);
    fVar323 = (float)local_378._0_4_ * 0.0 +
              fVar83 * (float)local_398 + fVar333 * (float)auStack_388._0_4_ + (float)uStack_368;
    fVar83 = (float)local_378._4_4_ * 0.0 +
             fVar83 * (float)auStack_394 + fVar333 * stack0xfffffffffffffc7c + uStack_368._4_4_;
    fVar333 = (float)local_148._0_4_ * 0.0 +
              fVar323 * (float)local_168._0_4_ + fVar83 * (float)local_1a8._0_4_ +
              (float)local_1e8._0_4_;
    auVar369 = ZEXT464((uint)local_f8[0x4009cbf]);
    auVar198._0_4_ = (uint)local_f8[0x4009cbf] ^ local_3e8._0_4_;
    auVar198._4_4_ = local_3e8._4_4_;
    auVar198._8_4_ = fStack_3e0;
    auVar198._12_4_ = fStack_3dc;
    fVar334 = local_f8[0x49];
    if (local_f8[0x49] == -NAN) {
      fVar334 = local_f8[0x30];
    }
    lVar65 = *(longlong *)(local_f8 + 0x110e08);
    lVar48 = (ulonglong)(uint)fVar334 * 0x640c0;
    auVar134 = vminss_avx(ZEXT416(DAT_1804e45b0),auVar198);
    auVar339 = ZEXT1664(auVar134);
    _local_168 = ZEXT416((uint)(fVar310 * (float)*(int *)(lVar65 + 0xc + lVar48)));
    _local_1a8 = ZEXT416((uint)(fVar310 * (float)*(int *)(lVar65 + 8 + lVar48)));
    local_1e8 = ZEXT416((uint)(fVar310 * (float)*(int *)(lVar65 + 4 + lVar48)));
    fVar310 = local_f8[0x4009cc1] * DAT_1804e4c94;
    fVar82 = DAT_1804e1290;
    fVar334 = (float)local_148._0_4_;
    local_3d8 = (undefined1  [4])cosf(fVar310);
    auStack_3d4._0_4_ = extraout_XMM0_Db;
    auStack_3d4._4_4_ = extraout_XMM0_Dc;
    fStack_3cc = (float)extraout_XMM0_Dd;
    local_418._0_4_ = sinf(fVar310);
    local_418._4_4_ = extraout_XMM0_Db_00;
    local_418._8_4_ = extraout_XMM0_Dc_00;
    local_418._12_4_ = extraout_XMM0_Dd_00;
    auVar134 = vcmpss_avx(ZEXT416(DAT_1804f7e20),auVar369._0_16_,1);
    auVar225._4_4_ = DAT_1804f7e24;
    auVar225._0_4_ = DAT_1804f7e24;
    auVar225._8_4_ = DAT_1804f7e24;
    auVar225._12_4_ = DAT_1804f7e24;
    auVar134 = vblendvps_avx(ZEXT416((uint)(auVar339._0_4_ * DAT_1804e4534)),auVar225,auVar134);
    auVar369 = ZEXT1664(auVar134);
    fVar351 = cosf(auVar134._0_4_);
    fVar352 = sinf(auVar369._0_4_);
    auVar226._0_4_ =
         (float)local_538._0_4_ * 0.0 +
         fVar323 * (float)local_4c8._0_4_ + fVar83 * (float)local_568 + (float)local_528._0_4_;
    auVar226._4_4_ =
         (float)local_538._4_4_ * 0.0 +
         fVar323 * (float)local_4c8._4_4_ + fVar83 * (float)auStack_564._0_4_ +
         (float)local_528._4_4_;
    auVar226._8_4_ =
         fStack_530 * 0.0 + fVar323 * fStack_4c0 + fVar83 * (float)auStack_564._4_4_ + fStack_520;
    auVar226._12_4_ = fStack_52c * 0.0 + fVar323 * fStack_4bc + fVar83 * fStack_55c + fStack_51c;
    auVar134 = vmovshdup_avx(auVar226);
    fVar82 = fVar82 / SQRT(auVar134._0_4_ * auVar134._0_4_ +
                           fVar333 * fVar333 + auVar226._0_4_ * auVar226._0_4_);
    fVar334 = fVar334 + fVar333 * fVar82 * DAT_1804e1fc8;
    fVar333 = (float)local_538._0_4_ + auVar226._0_4_ * fVar82 * DAT_1804e1fc8;
    fVar335 = (float)local_538._4_4_ + auVar226._4_4_ * fVar82 * DAT_1804e1fc8;
    fVar361 = fStack_530 + auVar226._8_4_ * fVar82 * DAT_1804e1fc8;
    fVar82 = fStack_52c + auVar226._12_4_ * fVar82 * DAT_1804e1fc8;
    auVar134 = vblendps_avx(local_728,local_718,0xe);
    fVar323 = fVar334 * 0.0;
    fVar83 = fVar323 + local_728._0_4_;
    fVar310 = (float)local_748._0_4_ + fVar323;
    fVar373 = (fVar323 + (float)local_738._0_4_) * 0.0;
    fVar334 = fVar334 + 0.0;
    fVar342 = fVar334 * 0.0;
    local_148 = ZEXT416((uint)(fVar334 + fVar373 + fVar310 * 0.0 + fVar83 * 0.0));
    fVar334 = fVar333 * 0.0;
    fVar371 = fVar335 * 0.0;
    fVar372 = fVar361 * 0.0;
    fVar353 = fVar82 * 0.0;
    fVar233 = fVar334 + (float)local_738._0_4_;
    fVar234 = fVar371 + (float)local_738._4_4_;
    fVar235 = fVar372 + fStack_730;
    fVar236 = fVar353 + fStack_72c;
    fVar208 = auVar134._0_4_ + fVar334;
    fVar209 = auVar134._4_4_ + fVar371;
    fVar210 = auVar134._8_4_ + fVar372;
    fVar211 = auVar134._12_4_ + fVar353;
    auVar199._0_4_ = (fVar334 + (float)local_408) * 0.0;
    auVar199._4_4_ = (fVar371 + (float)auStack_404._0_4_) * 0.0;
    auVar199._8_4_ = (fVar372 + (float)auStack_404._4_4_) * 0.0;
    auVar199._12_4_ = (fVar353 + fStack_3fc) * 0.0;
    auVar141._0_4_ = fVar233 * fVar352;
    auVar141._4_4_ = fVar234 * fVar352;
    auVar141._8_4_ = fVar235 * fVar352;
    auVar141._12_4_ = fVar236 * fVar352;
    auVar134 = vsubps_avx(auVar199,auVar141);
    fVar333 = fVar333 + 0.0;
    fVar335 = fVar335 + 0.0;
    fVar361 = fVar361 + 0.0;
    fVar82 = fVar82 + 0.0;
    fVar260 = fVar333 * 0.0;
    fVar261 = fVar335 * 0.0;
    fVar262 = fVar361 * 0.0;
    fVar292 = fVar82 * 0.0;
    auVar302._0_4_ = fVar260 + fVar208 * 0.0 + fVar233 * 0.0 + fVar334 + (float)local_408;
    auVar302._4_4_ = fVar261 + fVar209 * 0.0 + fVar234 * 0.0 + fVar371 + (float)auStack_404._0_4_;
    auVar302._8_4_ = fVar262 + fVar210 * 0.0 + fVar235 * 0.0 + fVar372 + (float)auStack_404._4_4_;
    auVar302._12_4_ = fVar292 + fVar211 * 0.0 + fVar236 * 0.0 + fVar353 + fStack_3fc;
    auVar346._0_4_ = fVar260 + fVar208 * fVar352 + fVar351 * fVar233 + auVar199._0_4_;
    auVar346._4_4_ = fVar261 + fVar209 * fVar352 + fVar351 * fVar234 + auVar199._4_4_;
    auVar346._8_4_ = fVar262 + fVar210 * fVar352 + fVar351 * fVar235 + auVar199._8_4_;
    auVar346._12_4_ = fVar292 + fVar211 * fVar352 + fVar351 * fVar236 + auVar199._12_4_;
    auVar142._0_4_ = fVar260 + fVar351 * fVar208 + auVar134._0_4_;
    auVar142._4_4_ = fVar261 + fVar351 * fVar209 + auVar134._4_4_;
    auVar142._8_4_ = fVar262 + fVar351 * fVar210 + auVar134._8_4_;
    auVar142._12_4_ = fVar292 + fVar351 * fVar211 + auVar134._12_4_;
    auVar227._0_4_ = fVar333 + fVar208 * 0.0 + fVar233 * 0.0 + auVar199._0_4_;
    auVar227._4_4_ = fVar335 + fVar209 * 0.0 + fVar234 * 0.0 + auVar199._4_4_;
    auVar227._8_4_ = fVar361 + fVar210 * 0.0 + fVar235 * 0.0 + auVar199._8_4_;
    auVar227._12_4_ = fVar82 + fVar211 * 0.0 + fVar236 * 0.0 + auVar199._12_4_;
    auVar134 = vmovlhps_avx(ZEXT416((uint)(fVar352 * fVar83 + fVar373 + fVar351 * fVar310 + fVar342)
                                   ),auVar346);
    auVar134 = vshufps_avx(auVar134,auVar346,0xd8);
    auVar122 = vinsertps_avx(auVar134,ZEXT416((uint)(fVar352 * (float)local_408 +
                                                     (float)local_408 * 0.0 +
                                                     (float)local_748._0_4_ * fVar351 + 0.0)),0x30);
    auVar134 = vmovlhps_avx(ZEXT416((uint)(fVar342 +
                                          fVar83 * 0.0 +
                                          fVar310 * 0.0 + fVar323 + (float)local_738._0_4_)),
                            auVar302);
    auVar134 = vshufps_avx(auVar134,auVar302,0xd8);
    auVar134 = vblendps_avx(auVar134,local_1c8._0_16_,8);
    fVar323 = auVar122._0_4_;
    fVar334 = auVar122._4_4_;
    fVar335 = auVar122._8_4_;
    fVar371 = auVar122._12_4_;
    fVar333 = auVar134._0_4_;
    fVar82 = auVar134._4_4_;
    fVar361 = auVar134._8_4_;
    fVar372 = auVar134._12_4_;
    auVar134 = vmovlhps_avx(ZEXT416((uint)(fVar351 * fVar83 + (fVar373 - fVar310 * fVar352) +
                                          fVar342)),auVar142);
    auVar134 = vshufps_avx(auVar134,auVar142,0xd8);
    auVar122 = vinsertps_avx(auVar134,ZEXT416((uint)(fVar351 * (float)local_408 +
                                                     ((float)local_408 * 0.0 -
                                                     (float)local_748._0_4_ * fVar352) + 0.0)),0x30)
    ;
    auVar134 = vmovlhps_avx(local_148,auVar227);
    auVar134 = vshufps_avx(auVar134,auVar227,0xd8);
    fVar351 = auVar122._0_4_ * 0.0;
    fVar352 = auVar122._4_4_ * 0.0;
    fVar353 = auVar122._8_4_ * 0.0;
    fVar208 = auVar122._12_4_ * 0.0;
    auVar134 = vblendps_avx(auVar134,local_558._0_16_,8);
    fVar234 = auVar134._0_4_ * 0.0;
    fVar235 = auVar134._4_4_ * 0.0;
    fVar236 = auVar134._8_4_ * 0.0;
    fVar260 = auVar134._12_4_ * 0.0;
    fVar83 = fVar234 + (float)local_3d8 * fVar333 + (float)local_418._0_4_ * fVar323 + fVar351;
    fVar310 = fVar235 + (float)local_3d8 * fVar82 + (float)local_418._0_4_ * fVar334 + fVar352;
    fVar373 = fVar236 + (float)local_3d8 * fVar361 + (float)local_418._0_4_ * fVar335 + fVar353;
    fVar342 = fVar260 + (float)local_3d8 * fVar372 + (float)local_418._0_4_ * fVar371 + fVar208;
    auVar253._0_4_ = (float)local_3d8 * fVar323;
    auVar253._4_4_ = (float)local_3d8 * fVar334;
    auVar253._8_4_ = (float)local_3d8 * fVar335;
    auVar253._12_4_ = (float)local_3d8 * fVar371;
    auVar303._0_4_ = (float)local_418._0_4_ * fVar333;
    auVar303._4_4_ = (float)local_418._0_4_ * fVar82;
    auVar303._8_4_ = (float)local_418._0_4_ * fVar361;
    auVar303._12_4_ = (float)local_418._0_4_ * fVar372;
    auVar207 = vsubps_avx(auVar253,auVar303);
    fVar209 = fVar234 + fVar351 + auVar207._0_4_;
    fVar210 = fVar235 + fVar352 + auVar207._4_4_;
    fVar211 = fVar236 + fVar353 + auVar207._8_4_;
    fVar233 = fVar260 + fVar208 + auVar207._12_4_;
    fVar323 = fVar333 * 0.0 + fVar323 * 0.0;
    fVar333 = fVar82 * 0.0 + fVar334 * 0.0;
    fVar334 = fVar361 * 0.0 + fVar335 * 0.0;
    fVar82 = fVar372 * 0.0 + fVar371 * 0.0;
    fVar234 = fVar234 + auVar122._0_4_ + fVar323;
    fVar235 = fVar235 + auVar122._4_4_ + fVar333;
    fVar236 = fVar236 + auVar122._8_4_ + fVar334;
    fVar260 = fVar260 + auVar122._12_4_ + fVar82;
    local_428 = auVar134._0_4_ + fVar351 + fVar323;
    fStack_424 = auVar134._4_4_ + fVar352 + fVar333;
    fStack_420 = auVar134._8_4_ + fVar353 + fVar334;
    fStack_41c = auVar134._12_4_ + fVar208 + fVar82;
    local_458._0_4_ = local_428 * 0.0 + fVar234 * 0.0 + fVar83 + fVar209 * 0.0;
    local_458._4_4_ = fStack_424 * 0.0 + fVar235 * 0.0 + fVar310 + fVar210 * 0.0;
    fStack_450 = fStack_420 * 0.0 + fVar236 * 0.0 + fVar373 + fVar211 * 0.0;
    fStack_44c = fStack_41c * 0.0 + fVar260 * 0.0 + fVar342 + fVar233 * 0.0;
    fStack_448 = local_428 * 0.0 + fVar234 * 0.0 + fVar83 * 0.0 + fVar209;
    fStack_444 = fStack_424 * 0.0 + fVar235 * 0.0 + fVar310 * 0.0 + fVar210;
    fStack_440 = fStack_420 * 0.0 + fVar236 * 0.0 + fVar373 * 0.0 + fVar211;
    fStack_43c = fStack_41c * 0.0 + fVar260 * 0.0 + fVar342 * 0.0 + fVar233;
    fVar323 = local_428 * 0.0 + fVar234 + fVar83 * 0.0 + fVar209 * 0.0;
    fStack_434 = fStack_424 * 0.0 + fVar235 + fVar310 * 0.0 + fVar210 * 0.0;
    fStack_430 = fStack_420 * 0.0 + fVar236 + fVar373 * 0.0 + fVar211 * 0.0;
    fStack_42c = fStack_41c * 0.0 + fVar260 + fVar342 * 0.0 + fVar233 * 0.0;
    uStack_438 = SUB41(fVar323,0);
    bStack_437 = (byte)((uint)fVar323 >> 8);
    uStack_436 = (undefined2)((uint)fVar323 >> 0x10);
    local_428 = local_428 +
                (float)local_168._0_4_ * fVar234 +
                (float)local_1e8._0_4_ * fVar83 + (float)local_1a8._0_4_ * fVar209;
    fStack_424 = fStack_424 +
                 (float)local_168._0_4_ * fVar235 +
                 (float)local_1e8._0_4_ * fVar310 + (float)local_1a8._0_4_ * fVar210;
    fStack_420 = fStack_420 +
                 (float)local_168._0_4_ * fVar236 +
                 (float)local_1e8._0_4_ * fVar373 + (float)local_1a8._0_4_ * fVar211;
    fStack_41c = fStack_41c +
                 (float)local_168._0_4_ * fVar260 +
                 (float)local_1e8._0_4_ * fVar342 + (float)local_1a8._0_4_ * fVar233;
    local_518 = _DAT_1804e4fa0;
    lStack_510 = _UNK_1804e4fa8;
    lStack_508 = _UNK_1804e4fb0;
    uStack_500 = _UNK_1804e4fb8;
    local_4f8._4_12_ = SUB1612(ZEXT816(0),0);
    local_4f8._0_4_ = 0x3f800000;
    lVar52 = lVar65 + lVar48 + 0x64068;
    auVar369 = ZEXT1664(CONCAT412(fVar260,CONCAT48(fVar236,CONCAT44(fVar235,fVar234))));
    auVar339 = ZEXT864(0) << 0x20;
    iVar38 = _Mtx_lock(lVar52);
    if (iVar38 != 0) {
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(5);
    }
    lVar65 = lVar65 + lVar48;
    if (*(int *)(lVar65 + 0x640b4) == 0x7fffffff) {
      *(undefined4 *)(lVar65 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    lVar48 = *(longlong *)(lVar65 + 0x64030);
    uVar39 = *(uint *)(lVar65 + 0x64010);
    _Mtx_unlock(lVar52);
    uVar60 = (ulonglong)(uint)local_f8[0x7b1e25];
    local_608 = DAT_18070273c;
    lStack_600 = CONCAT44(lStack_600._4_4_,DAT_180702744);
    uVar46 = CONCAT44(uVar41,-(uint)(lVar48 == 0) | uVar39);
    pfVar62 = (float *)(uVar43 & 0xffffffff00000000);
    puVar77 = &local_458;
    FUN_180207bf0(&DAT_1807176e8,uVar60,puVar77,&local_608,uVar46,pfVar62,pfVar387);
    uVar41 = (undefined4)((ulonglong)uVar46 >> 0x20);
    uVar57 = (undefined4)(uVar60 >> 0x20);
    uVar71 = (undefined4)((ulonglong)puVar77 >> 0x20);
    auVar349 = ZEXT464((uint)local_3c8._0_4_);
    fVar83 = local_4d4;
    if (*(char *)((longlong)local_f8 + 0x1ec780d) == '\x01') goto LAB_180175ae5;
LAB_180176b65:
    FUN_1802549c0(local_f8 + 0x3ce81a4);
    FUN_180256700(local_f8 + 0x3d333ac);
    auVar382 = auVar339._4_12_;
  }
  pfVar66 = local_f8;
  if (*(char *)(local_f8 + 0x4aa27a) == '\x01') {
    fVar323 = (float)DAT_180702988._4_4_;
    auVar339 = ZEXT1664(CONCAT124(auVar382,fVar323));
    fVar83 = (float)local_118._0_4_ * fVar323 * DAT_1804e4e88;
    fVar310 = (float)(uint)DAT_180702988 * DAT_1804e16e8;
    fVar333 = (((float)local_128 - fVar310) * DAT_1804e1340) / fVar323;
    fVar323 = ((local_128._4_4_ - fVar323 * DAT_1804e16e8) * DAT_1804e4530) / fVar323 -
              DAT_180601da4;
    fVar334 = (float)local_118._0_4_;
    dVar318 = (double)local_158._0_8_;
    dVar84 = exp((double)local_158._0_8_);
    uVar41 = (undefined4)((ulonglong)pfVar62 >> 0x20);
    DAT_180601da4 = fVar323 * (float)(DAT_1804e1580 - dVar84) + DAT_180601da4;
    fVar333 = fVar333 - DAT_180601da8;
    dVar84 = DAT_1804e1580;
    dVar318 = exp(dVar318);
    DAT_180601da8 = fVar333 * (float)(dVar84 - dVar318) + DAT_180601da8;
    auVar200._0_4_ = (float)local_1d8._0_4_ * DAT_180601da4;
    auVar200._4_4_ = (float)local_1d8._0_4_ * 0.0;
    auVar200._8_4_ = (float)local_1d8._0_4_ * 0.0;
    auVar200._12_4_ = (float)local_1d8._0_4_ * 0.0;
    uVar46 = vmovlps_avx(auVar200);
    auStack_390._0_4_ = (float)local_1d8._0_4_ * DAT_180601da8;
    _local_398 = uVar46;
    puVar385 = local_398;
    pfVar62 = (float *)CONCAT44(uVar41,1);
    FUN_1801ca0d0(pfVar66 + 0x1653b2e,CONCAT44(uVar57,(int)fVar310),
                  CONCAT44(uVar71,(int)(fVar83 * DAT_1804e46b8 + auVar339._0_4_)),
                  fVar334 * DAT_1804e4698,puVar385,pfVar62);
    uVar41 = (undefined4)((ulonglong)puVar385 >> 0x20);
  }
  else {
    FUN_1801b8dd0(local_f8 + 0x1653b2e);
  }
  pfVar66 = local_f8;
  auVar134 = auVar369._0_16_;
  if (*(char *)(local_f8 + 0x4aa27a) == '\x01') {
    if (((uint)local_f8[0x4080260] & 1) == 0) {
LAB_180176d33:
      uVar57 = (undefined4)((ulonglong)pfVar387 >> 0x20);
      uStack_2a8 = *(undefined8 *)(pfVar66 + 0x4031d48);
      uStack_2a0 = *(undefined8 *)(pfVar66 + 0x4031d4a);
      local_2b8 = (int)*(undefined8 *)(pfVar66 + 0x4031d44);
      uStack_2b4 = (undefined4)((ulonglong)*(undefined8 *)(pfVar66 + 0x4031d44) >> 0x20);
      iStack_2b0 = (int)*(undefined8 *)(pfVar66 + 0x4031d46);
      uStack_2ac = (undefined4)((ulonglong)*(undefined8 *)(pfVar66 + 0x4031d46) >> 0x20);
      local_2d8 = *(undefined1 (*) [32])(pfVar66 + 0x4031d3c);
      local_2f8 = *(undefined1 (*) [32])(pfVar66 + 0x4031d34);
      _local_318 = *(undefined1 (*) [32])(pfVar66 + 0x4031d2c);
      _local_398 = *(undefined1 (*) [32])(pfVar66 + 0x4031d0c);
      _local_378 = *(undefined1 (*) [32])(pfVar66 + 0x4031d14);
      local_358 = *(undefined1 (*) [32])(pfVar66 + 0x4031d1c);
      local_338 = *(undefined1 (*) [32])(pfVar66 + 0x4031d24);
      local_750 = (undefined8 *)0x0;
      auVar369 = ZEXT1664(auVar134);
      local_750 = (undefined8 *)FUN_1804d5294(0x110);
      *local_750 = std::
                   _Func_impl_no_alloc<`public:_void___cdecl_plasma::game::update_frame(double)___ptr64'::`1'::<lambda_21>,void>
                   ::vftable;
      local_750[1] = pfVar66;
      local_750[2] = _local_398;
      local_750[3] = auStack_390;
      local_750[4] = _auStack_388;
      local_750[5] = stack0xfffffffffffffc80;
      local_750[6] = local_378;
      local_750[7] = uStack_370;
      local_750[8] = uStack_368;
      local_750[9] = uStack_360;
      local_750[10] = local_358._0_8_;
      local_750[0xb] = local_358._8_8_;
      local_750[0xc] = local_358._16_8_;
      local_750[0xd] = local_358._24_8_;
      local_750[0xe] = local_338._0_8_;
      local_750[0xf] = local_338._8_8_;
      local_750[0x10] = local_338._16_8_;
      local_750[0x11] = local_338._24_8_;
      local_750[0x12] = local_318._0_8_;
      local_750[0x13] = stack0xfffffffffffffcf0;
      local_750[0x14] = uStack_308;
      local_750[0x15] = uStack_300;
      local_750[0x16] = local_2f8._0_8_;
      local_750[0x17] = local_2f8._8_8_;
      local_750[0x18] = local_2f8._16_8_;
      local_750[0x19] = local_2f8._24_8_;
      local_750[0x1a] = local_2d8._0_8_;
      local_750[0x1b] = local_2d8._8_8_;
      local_750[0x1c] = local_2d8._16_8_;
      local_750[0x1d] = local_2d8._24_8_;
      local_750[0x1e] = CONCAT44(uStack_2b4,local_2b8);
      local_750[0x1f] = CONCAT44(uStack_2ac,iStack_2b0);
      local_750[0x20] = uStack_2a8;
      local_750[0x21] = uStack_2a0;
      auVar369 = ZEXT1664(auVar369._0_16_);
      FUN_180151720(pfVar66,local_788);
      auVar134 = auVar369._0_16_;
      *(undefined8 *)(local_f8 + 0x408029a) = *(undefined8 *)(local_f8 + 0x4031d44);
      *(undefined8 *)(local_f8 + 0x408029c) = *(undefined8 *)(local_f8 + 0x4031d46);
      *(undefined8 *)(local_f8 + 0x408029e) = *(undefined8 *)(local_f8 + 0x4031d48);
      *(undefined8 *)(local_f8 + 0x40802a0) = *(undefined8 *)(local_f8 + 0x4031d4a);
      *(undefined8 *)(local_f8 + 0x4080292) = *(undefined8 *)(local_f8 + 0x4031d3c);
      *(undefined8 *)(local_f8 + 0x4080294) = *(undefined8 *)(local_f8 + 0x4031d3e);
      *(undefined8 *)(local_f8 + 0x4080296) = *(undefined8 *)(local_f8 + 0x4031d40);
      *(undefined8 *)(local_f8 + 0x4080298) = *(undefined8 *)(local_f8 + 0x4031d42);
      *(undefined8 *)(local_f8 + 0x408028a) = *(undefined8 *)(local_f8 + 0x4031d34);
      *(undefined8 *)(local_f8 + 0x408028c) = *(undefined8 *)(local_f8 + 0x4031d36);
      *(undefined8 *)(local_f8 + 0x408028e) = *(undefined8 *)(local_f8 + 0x4031d38);
      *(undefined8 *)(local_f8 + 0x4080290) = *(undefined8 *)(local_f8 + 0x4031d3a);
      *(undefined8 *)(local_f8 + 0x4080282) = *(undefined8 *)(local_f8 + 0x4031d2c);
      *(undefined8 *)(local_f8 + 0x4080284) = *(undefined8 *)(local_f8 + 0x4031d2e);
      *(undefined8 *)(local_f8 + 0x4080286) = *(undefined8 *)(local_f8 + 0x4031d30);
      *(undefined8 *)(local_f8 + 0x4080288) = *(undefined8 *)(local_f8 + 0x4031d32);
      *(undefined8 *)(local_f8 + 0x408027a) = *(undefined8 *)(local_f8 + 0x4031d24);
      *(undefined8 *)(local_f8 + 0x408027c) = *(undefined8 *)(local_f8 + 0x4031d26);
      *(undefined8 *)(local_f8 + 0x408027e) = *(undefined8 *)(local_f8 + 0x4031d28);
      *(undefined8 *)(local_f8 + 0x4080280) = *(undefined8 *)(local_f8 + 0x4031d2a);
      *(undefined8 *)(local_f8 + 0x4080272) = *(undefined8 *)(local_f8 + 0x4031d1c);
      *(undefined8 *)(local_f8 + 0x4080274) = *(undefined8 *)(local_f8 + 0x4031d1e);
      *(undefined8 *)(local_f8 + 0x4080276) = *(undefined8 *)(local_f8 + 0x4031d20);
      *(undefined8 *)(local_f8 + 0x4080278) = *(undefined8 *)(local_f8 + 0x4031d22);
      *(undefined8 *)(local_f8 + 0x408026a) = *(undefined8 *)(local_f8 + 0x4031d14);
      *(undefined8 *)(local_f8 + 0x408026c) = *(undefined8 *)(local_f8 + 0x4031d16);
      *(undefined8 *)(local_f8 + 0x408026e) = *(undefined8 *)(local_f8 + 0x4031d18);
      *(undefined8 *)(local_f8 + 0x4080270) = *(undefined8 *)(local_f8 + 0x4031d1a);
      *(undefined8 *)(local_f8 + 0x4080262) = *(undefined8 *)(local_f8 + 0x4031d0c);
      *(undefined8 *)(local_f8 + 0x4080264) = *(undefined8 *)(local_f8 + 0x4031d0e);
      *(undefined8 *)(local_f8 + 0x4080266) = *(undefined8 *)(local_f8 + 0x4031d10);
      *(undefined8 *)(local_f8 + 0x4080268) = *(undefined8 *)(local_f8 + 0x4031d12);
      *(undefined2 *)(local_f8 + 0x40802a2) = *(undefined2 *)(local_f8 + 0x402ce68);
      LOCK();
      *(undefined1 *)(local_f8 + 0x4080260) = 1;
      UNLOCK();
      pfVar66 = local_f8;
    }
    else {
      iVar38 = memcmp(local_f8 + 0x4080262,local_f8 + 0x4031d0c,0x100);
      uVar57 = (undefined4)((ulonglong)pfVar387 >> 0x20);
      auVar134 = auVar369._0_16_;
      if ((iVar38 != 0) || (*(short *)(pfVar66 + 0x40802a2) != *(short *)(pfVar66 + 0x402ce68)))
      goto LAB_180176d33;
    }
    fVar310 = (float)DAT_180702988._4_4_;
    fVar83 = (((float)local_128 - (float)(uint)DAT_180702988 * DAT_1804e16e8) * DAT_1804e1340) /
             fVar310 + DAT_1804e4680;
    fVar310 = ((local_128._4_4_ - fVar310 * DAT_1804e16e8) * DAT_1804e4530) / fVar310 -
              DAT_180601dac;
    auVar369 = ZEXT1664(auVar134);
    dVar318 = (double)local_158._0_8_;
    dVar84 = exp((double)local_158._0_8_);
    DAT_180601dac = fVar310 * (float)(DAT_1804e1580 - dVar84) + DAT_180601dac;
    fVar83 = fVar83 - DAT_180601db0;
    dVar84 = DAT_1804e1580;
    dVar318 = exp(dVar318);
    DAT_180601db0 = fVar83 * (float)(dVar84 - dVar318) + DAT_180601db0;
    fStack_450 = (float)local_1d8._0_4_ * DAT_180601db0;
    auVar201._0_4_ = (float)local_1d8._0_4_ * DAT_180601dac;
    auVar201._4_4_ = (float)local_1d8._0_4_ * 0.0;
    auVar201._8_4_ = (float)local_1d8._0_4_ * 0.0;
    auVar201._12_4_ = (float)local_1d8._0_4_ * 0.0;
    uVar46 = vmovlps_avx(auVar201);
    local_458._0_4_ = (float)uVar46;
    local_458._4_4_ = (float)((ulonglong)uVar46 >> 0x20);
    auStack_390._0_4_ = fStack_450;
    _local_398 = uVar46;
    fVar83 = (float)local_118._0_4_ * (float)DAT_180702988._4_4_ * DAT_1804e8200 * DAT_1804e4e88;
    auVar339 = ZEXT464((uint)((float)local_118._0_4_ * DAT_1804f7da0));
    uStack_270._0_4_ = (float)(int)pfVar66[0x4781e7];
    auVar228._8_8_ = 0;
    auVar228._0_8_ = *(ulonglong *)(pfVar66 + 0x4781e5);
    auVar134 = vcvtdq2ps_avx(auVar228);
    uVar46 = vmovlps_avx(auVar134);
    local_278 = (float)uVar46;
    cStack_274 = (char)((ulonglong)uVar46 >> 0x20);
    uStack_273 = (undefined1)((ulonglong)uVar46 >> 0x28);
    uStack_272 = (undefined2)((ulonglong)uVar46 >> 0x30);
    pfVar387 = (float *)CONCAT44(uVar57,(fVar83 + fVar83) / (float)(uint)DAT_180702988);
    uVar46 = CONCAT44(uVar41,(float)local_118._0_4_ * DAT_1804f7da0);
    uVar44 = CONCAT44(uVar388,0x41000000);
    pfVar62 = (float *)CONCAT71((int7)((ulonglong)pfVar62 >> 8),1);
    FUN_18020a940(&local_518,&DAT_1807025fc,&local_278,local_398,uVar46,pfVar62,pfVar387,uVar44);
    uVar388 = (undefined4)((ulonglong)uVar44 >> 0x20);
    uVar41 = (undefined4)((ulonglong)uVar46 >> 0x20);
    FUN_18025f7f0(local_610,&local_518,&local_458,auVar339._0_8_);
  }
  pfVar66 = local_f8;
  if (*(char *)(local_f8 + 0x4dc313) == '\x01') {
    fVar310 = (float)DAT_180702988._4_4_;
    pfVar70 = local_f8 + 0x4aa27c;
    fVar83 = (((float)local_128 - (float)(uint)DAT_180702988 * DAT_1804e16e8) * DAT_1804e1340) /
             fVar310 + DAT_1804e1340;
    fVar310 = ((local_128._4_4_ - fVar310 * DAT_1804e16e8) * DAT_1804e4530) / fVar310 -
              DAT_180601db4;
    dVar318 = (double)local_158._0_8_;
    dVar84 = exp((double)local_158._0_8_);
    uVar57 = (undefined4)((ulonglong)pfVar387 >> 0x20);
    DAT_180601db4 = fVar310 * (float)(DAT_1804e1580 - dVar84) + DAT_180601db4;
    fVar83 = fVar83 - DAT_180601db8;
    dVar84 = DAT_1804e1580;
    dVar318 = exp(dVar318);
    DAT_180601db8 = fVar83 * (float)(dVar84 - dVar318) + DAT_180601db8;
    fStack_450 = (float)local_1d8._0_4_ * DAT_180601db8;
    auVar202._0_4_ = (float)local_1d8._0_4_ * DAT_180601db4;
    auVar202._4_4_ = (float)local_1d8._0_4_ * 0.0;
    auVar202._8_4_ = (float)local_1d8._0_4_ * 0.0;
    auVar202._12_4_ = (float)local_1d8._0_4_ * 0.0;
    uVar46 = vmovlps_avx(auVar202);
    local_458._0_4_ = (float)uVar46;
    local_458._4_4_ = (float)((ulonglong)uVar46 >> 0x20);
    auStack_390._0_4_ = fStack_450;
    _local_398 = uVar46;
    fVar83 = (float)local_118._0_4_ * (float)DAT_180702988._4_4_ * DAT_1804e8200 * DAT_1804e4e88;
    auVar339 = ZEXT464((uint)((float)local_118._0_4_ * DAT_1804f7da0));
    uStack_270._0_4_ = (float)(int)pfVar66[0x4aa29b];
    auVar229._8_8_ = 0;
    auVar229._0_8_ = *(ulonglong *)(pfVar66 + 0x4aa299);
    auVar134 = vcvtdq2ps_avx(auVar229);
    uVar46 = vmovlps_avx(auVar134);
    local_278 = (float)uVar46;
    cStack_274 = (char)((ulonglong)uVar46 >> 0x20);
    uStack_273 = (undefined1)((ulonglong)uVar46 >> 0x28);
    uStack_272 = (undefined2)((ulonglong)uVar46 >> 0x30);
    pfVar387 = (float *)CONCAT44(uVar57,(fVar83 + fVar83) / (float)(uint)DAT_180702988);
    uVar46 = CONCAT44(uVar41,(float)local_118._0_4_ * DAT_1804f7da0);
    uVar44 = CONCAT44(uVar388,0x41000000);
    pfVar62 = (float *)((ulonglong)pfVar62 & 0xffffffffffffff00);
    FUN_18020a940(&local_518,&DAT_1807025fc,&local_278,local_398,uVar46,pfVar62,pfVar387,uVar44);
    uVar388 = (undefined4)((ulonglong)uVar44 >> 0x20);
    uVar41 = (undefined4)((ulonglong)uVar46 >> 0x20);
    FUN_18025be80(pfVar70,&local_518,&local_458,auVar339._0_8_);
  }
  pfVar66 = local_f8;
  uVar57 = (undefined4)((ulonglong)pfVar62 >> 0x20);
  if ((((uint)local_f8[0x279059] & 1) == 0) && (*(char *)(local_f8 + 0x4aa27a) == '\x01')) {
    pfVar70 = local_f8 + 0x4022092;
    iVar38 = _Mtx_lock(pfVar70);
    if (iVar38 != 0) {
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(5);
    }
    if (pfVar66[0x40220a5] == NAN) {
      pfVar66[0x40220a5] = NAN;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    uVar4 = *(ushort *)(local_f8 + 0x4072c88);
    _Mtx_unlock(pfVar70);
    if (7 < uVar4) goto LAB_180177320;
    FUN_180259c00(local_f8 + 0x5ef772);
  }
  else {
LAB_180177320:
    FUN_180259be0(local_f8 + 0x5ef772);
  }
  if (*(char *)(local_f8 + 0x621804) == '\x01') {
    pfVar66 = local_f8 + 0x5ef772;
    uVar43 = (ulonglong)(uint)DAT_180702988;
    uVar60 = (ulonglong)DAT_180702988._4_4_;
    fVar83 = (float)local_128;
    fVar323 = local_128._4_4_;
    cVar33 = FUN_18030a4e0(pfVar66);
    fVar333 = (float)uVar60;
    fVar310 = ((fVar83 - (float)uVar43 * DAT_1804e16e8) * DAT_1804e4530) / fVar333;
    fVar83 = ((fVar323 - fVar333 * DAT_1804e16e8) * DAT_1804e4530) / fVar333 + DAT_1804e4644;
    pfVar70 = local_f8;
    fVar323 = DAT_1804e1290;
    if (cVar33 != '\0') {
      uVar60 = _Query_perf_frequency();
      uVar43 = _Query_perf_counter();
      pfVar70 = local_f8;
      if (uVar60 == 10000000) {
        lVar65 = uVar43 * 100;
      }
      else if (uVar60 == 24000000) {
        lVar65 = (((longlong)uVar43 % 24000000) * 1000000000) / 24000000 +
                 ((longlong)uVar43 / 24000000) * 1000000000;
      }
      else {
        if ((uVar43 | uVar60) >> 0x20 == 0) {
          uVar59 = (uVar43 & 0xffffffff) / (uVar60 & 0xffffffff);
          uVar43 = (uVar43 & 0xffffffff) % (uVar60 & 0xffffffff);
        }
        else {
          uVar59 = (longlong)uVar43 / (longlong)uVar60;
          uVar43 = (longlong)uVar43 % (longlong)uVar60;
        }
        uVar43 = uVar43 * 1000000000;
        if ((uVar60 | uVar43) >> 0x20 == 0) {
          uVar43 = (uVar43 & 0xffffffff) / (uVar60 & 0xffffffff);
        }
        else {
          uVar43 = (longlong)uVar43 / (longlong)uVar60;
        }
        lVar65 = uVar43 + uVar59 * 1000000000;
      }
      fVar323 = (float)((lVar65 / 1000000) % 0x5dc) / DAT_1804e451c;
      fVar323 = cosf((fVar323 + fVar323) * DAT_1804e4518);
      fVar323 = fVar323 * DAT_1804e4608 + DAT_1804e4f5c;
    }
    fVar83 = fVar83 - DAT_180601dbc;
    dVar318 = (double)local_158._0_8_;
    dVar84 = exp((double)local_158._0_8_);
    DAT_180601dbc = fVar83 * (float)(DAT_1804e1580 - dVar84) + DAT_180601dbc;
    fVar310 = fVar310 - DAT_180601dc0;
    dVar84 = DAT_1804e1580;
    dVar324 = exp(dVar318);
    DAT_180601dc0 = fVar310 * (float)(dVar84 - dVar324) + DAT_180601dc0;
    fVar323 = fVar323 - DAT_180571940;
    dVar318 = exp(dVar318);
    fVar83 = fVar323 * (float)(dVar84 - dVar318) + DAT_180571940;
    auVar203._0_4_ = (float)local_1d8._0_4_ * DAT_180601dbc;
    auVar203._4_4_ = (float)local_1d8._0_4_ * 0.0;
    auVar203._8_4_ = (float)local_1d8._0_4_ * 0.0;
    auVar203._12_4_ = (float)local_1d8._0_4_ * 0.0;
    uVar46 = vmovlps_avx(auVar203);
    auStack_390._0_4_ = (float)local_1d8._0_4_ * DAT_180601dc0;
    _local_398 = uVar46;
    local_278 = local_118._0_4_ * 0.0 + 0.0;
    fVar310 = (DAT_1804e1fc8 - local_198._0_4_) * local_118._0_4_ + local_198._0_4_;
    cStack_274 = SUB41(fVar310,0);
    uStack_273 = (undefined1)((uint)fVar310 >> 8);
    uStack_272 = (undefined2)((uint)fVar310 >> 0x10);
    uStack_270._0_4_ = 8.0;
    DAT_180571940 = fVar83;
    if ((((uint)pfVar70[0x279059] & 1) != 0) && (*(longlong *)(pfVar70 + 0x4009ed2) != 0)) {
      cVar33 = FUN_1802ee5f0();
      if (cVar33 != '\0') {
        fVar310 = (float)local_198._0_4_ * DAT_1804f7e00 +
                  (float)CONCAT22(uStack_272,CONCAT11(uStack_273,cStack_274));
        cStack_274 = SUB41(fVar310,0);
        uStack_273 = (undefined1)((uint)fVar310 >> 8);
        uStack_272 = (undefined2)((uint)fVar310 >> 0x10);
      }
    }
    FUN_180259c70(pfVar66,&local_278,local_398,(float)local_118._0_4_ * DAT_1804f7de0 * fVar83);
  }
  pfVar66 = local_f8;
  bVar36 = *(byte *)(local_f8 + 0x17b2734);
  if (bVar36 == 1) {
    uVar43 = (ulonglong)DAT_180702988._4_4_;
    bVar36 = *(byte *)(local_f8 + 0x420e0fa);
    fVar83 = DAT_1804e4a9c;
    fVar310 = DAT_1804e4a9c;
    if (bVar36 != 0) {
      fVar83 = DAT_1804e1e50;
      fVar310 = DAT_1804e16e8;
    }
    fVar323 = DAT_1804e4c54;
    if (bVar36 == 0) {
      fVar323 = DAT_1804e45e4;
    }
    fVar333 = local_474;
    if (0.0 <= local_f8[0x420e100]) {
      auVar369 = ZEXT464((uint)((float)(uint)DAT_180702988 * fVar310));
      dVar318 = (double)local_158._0_8_;
      dVar324 = exp((double)local_158._0_8_);
      dVar84 = DAT_1804e1580;
      fVar83 = (float)(DAT_1804e1580 - dVar324);
      uVar43 = *(ulonglong *)(pfVar66 + 0x420e100);
      auVar205._8_8_ = 0;
      auVar205._0_8_ = uVar43;
      auVar134 = vsubps_avx(auVar369._0_16_,auVar205);
      auVar143._0_4_ = (float)uVar43 + auVar134._0_4_ * fVar83;
      auVar143._4_4_ = (float)(uVar43 >> 0x20) + auVar134._4_4_ * fVar83;
      auVar143._8_4_ = auVar134._8_4_ * fVar83 + 0.0;
      auVar143._12_4_ = auVar134._12_4_ * fVar83 + 0.0;
      uVar46 = vmovlps_avx(auVar143);
      *(undefined8 *)(pfVar66 + 0x420e100) = uVar46;
      fVar323 = fVar323 - pfVar66[0x420e102];
      dVar318 = exp(dVar318);
      pfVar66[0x420e102] = fVar323 * (float)(dVar84 - dVar318) + pfVar66[0x420e102];
      if (((uint)pfVar66[0x420e0fa] & 1) != 0) goto LAB_18017779a;
LAB_1801776ae:
      auVar204._0_12_ = ZEXT812(0);
      auVar204._12_4_ = 0;
      auVar134 = vblendps_avx(*(undefined1 (*) [16])(local_108 + 8),auVar204,10);
      auVar122 = vpsrlq_avx(*(undefined1 (*) [16])(local_108 + 8),0x20);
      auVar122 = vpor_avx(auVar122,_DAT_1804e7eb0);
      auVar122 = vsubpd_avx(auVar122,_DAT_1804e7ec0);
      dVar84 = (SUB168(auVar134 | _DAT_1804e7a10,8) + auVar122._8_8_) * _UNK_1804e7ed8;
      *(double *)(pfVar66 + 0x420e104) =
           (SUB168(auVar134 | _DAT_1804e7a10,0) + auVar122._0_8_) * _DAT_1804e7ed0;
      *(double *)(pfVar66 + 0x420e106) = dVar84;
      *(undefined8 *)(pfVar66 + 0x420e108) = *(undefined8 *)(pfVar66 + 0x420e104);
      *(undefined8 *)(pfVar66 + 0x420e10a) = *(undefined8 *)(pfVar66 + 0x420e106);
      dVar318 = DAT_1804e1580;
      dVar324 = (double)local_158._0_8_;
    }
    else {
      local_f8[0x420e100] = (float)(uint)DAT_180702988 * fVar310;
      local_f8[0x420e101] = (float)uVar43 * fVar83;
      local_f8[0x420e102] = fVar323;
      if ((bVar36 & 1) == 0) goto LAB_1801776ae;
LAB_18017779a:
      dVar324 = (double)local_158._0_8_;
      dVar84 = exp((double)local_158._0_8_);
      dVar318 = DAT_1804e1580;
      dVar84 = DAT_1804e1580 - dVar84;
      auVar134 = *(undefined1 (*) [16])(pfVar66 + 0x420e104);
      auVar122 = vsubpd_avx(*(undefined1 (*) [16])(pfVar66 + 0x420e108),auVar134);
      *(double *)(pfVar66 + 0x420e104) = auVar134._0_8_ + auVar122._0_8_ * (double)(float)dVar84;
      *(double *)(pfVar66 + 0x420e106) = auVar134._8_8_ + auVar122._8_8_ * (double)(float)dVar84;
    }
    fVar83 = pfVar66[0x420e0f9] - pfVar66[0x420e0f8];
    dVar84 = exp(dVar324);
    pfVar66[0x420e0f8] = fVar83 * (float)(dVar318 - dVar84) + pfVar66[0x420e0f8];
    uVar39 = 2;
    if (2 < (uint)(longlong)pfVar66[0x420e0f9]) {
      uVar39 = (uint)(longlong)pfVar66[0x420e0f9];
    }
    local_148._0_4_ = uVar39;
    fVar83 = 0.0;
    if ((*(char *)(pfVar66 + 0x420e10c) == '\x01') &&
       (fVar83 = 0.0, *(char *)(pfVar66 + 0x420e0fa) == '\x01')) {
      fVar83 = pfVar66[0x420e10d];
    }
    local_168._0_4_ = fVar83;
    uVar60 = _Query_perf_frequency();
    uVar43 = _Query_perf_counter();
    auVar148 = _local_398;
    if (uVar60 == 10000000) {
      lVar65 = uVar43 * 100;
    }
    else if (uVar60 == 24000000) {
      lVar65 = (((longlong)uVar43 % 24000000) * 1000000000) / 24000000 +
               ((longlong)uVar43 / 24000000) * 1000000000;
    }
    else {
      if ((uVar43 | uVar60) >> 0x20 == 0) {
        uVar59 = (uVar43 & 0xffffffff) / (uVar60 & 0xffffffff);
        uVar43 = (uVar43 & 0xffffffff) % (uVar60 & 0xffffffff);
      }
      else {
        uVar59 = (longlong)uVar43 / (longlong)uVar60;
        uVar43 = (longlong)uVar43 % (longlong)uVar60;
      }
      uVar43 = uVar43 * 1000000000;
      if ((uVar60 | uVar43) >> 0x20 == 0) {
        uVar43 = (uVar43 & 0xffffffff) / (uVar60 & 0xffffffff);
      }
      else {
        uVar43 = (longlong)uVar43 / (longlong)uVar60;
      }
      lVar65 = uVar43 + uVar59 * 1000000000;
    }
    cVar33 = *(char *)(pfVar66 + 0x420e112);
    if (((cVar33 == '\x01') &&
        (299999 < (ulonglong)(lVar65 / 1000000 - *(longlong *)(pfVar66 + 0x420e116)))) ||
       ((cVar33 != '\0' &&
        (((*(char *)((longlong)pfVar66 + 0x10838449) == '\x01' && (0.0 < local_108[0x2d])) &&
         ((float)(longlong)((ulonglong)(uint)pfVar66[0x420e113] - (ulonglong)(uint)local_108[9]) *
          (float)(longlong)((ulonglong)(uint)pfVar66[0x420e113] - (ulonglong)(uint)local_108[9]) +
          (float)(longlong)((ulonglong)(uint)pfVar66[0x420e114] - (ulonglong)(uint)local_108[0xb]) *
          (float)(longlong)((ulonglong)(uint)pfVar66[0x420e114] - (ulonglong)(uint)local_108[0xb])
          <= DAT_1804e4734)))))) {
      *(undefined2 *)(pfVar66 + 0x420e112) = 0;
      cVar33 = '\0';
    }
    local_1e8._0_8_ = pfVar66 + 0x17b270e;
    if (*(char *)(pfVar66 + 0x420e0fa) != '\0') {
      fVar333 = DAT_1804e1290;
    }
    fVar310 = (float)(uint)DAT_180702988;
    fVar323 = (float)DAT_180702988._4_4_;
    fVar83 = fVar333 * fVar323 * DAT_1804e4e88 * (float)local_118._0_4_;
    iVar38 = (int)(fVar310 + fVar83 * DAT_1804f7e0c);
    local_1a8._0_4_ = iVar38;
    auVar290._0_4_ = (uint)pfVar66[0x4009cbf] ^ local_3e8._0_4_;
    auVar290._4_4_ = local_3e8._4_4_;
    auVar290._8_4_ = fStack_3e0;
    auVar290._12_4_ = fStack_3dc;
    auVar122 = vminss_avx(ZEXT416(DAT_1804e45b0),auVar290);
    auVar134 = vcmpss_avx(ZEXT416(DAT_1804f7e20),ZEXT416((uint)pfVar66[0x4009cbf]),1);
    auVar304._4_4_ = DAT_1804e47f4;
    auVar304._0_4_ = DAT_1804e47f4;
    auVar304._8_4_ = DAT_1804e47f4;
    auVar304._12_4_ = DAT_1804e47f4;
    auVar134 = vblendvps_avx(auVar122,auVar304,auVar134);
    auStack_394 = (undefined1  [4])0x0;
    local_398 = (undefined1  [4])auVar134._0_4_;
    stack0xfffffffffffffc74 = auVar148._12_20_;
    auStack_390._0_4_ = -pfVar66[0x4009cc1];
    auVar369 = ZEXT464((uint)(fVar333 * pfVar66[0x420e102]));
    pfVar387 = (float *)local_398;
    uVar46 = CONCAT44(uVar57,fVar333 * pfVar66[0x420e102]);
    FUN_18049dde0(pfVar66 + 0x17b270e,(int)(fVar310 - fVar333 * (fVar310 - pfVar66[0x420e100])),
                  (int)(fVar323 - fVar333 * (fVar323 - pfVar66[0x420e101])),iVar38,
                  CONCAT44(uVar41,(int)(fVar323 + fVar83 * DAT_1804e45f4)),uVar46,pfVar387,
                  CONCAT44(uVar388,local_12c),*(undefined8 *)(pfVar66 + 0x420e104),
                  *(undefined8 *)(pfVar66 + 0x420e106),pfVar66[0x420e0f8],local_148._0_4_,
                  *(char *)(pfVar66 + 0x420e0fa),pfVar66 + 0x4008f30,
                  *(undefined8 *)(pfVar66 + 0x40333a4),pfVar66 + 0x4008fb2,pfVar66 + 0x403222c,
                  pfVar66 + 0x403228c,pfVar66 + 0x4032695,local_168._0_4_,cVar33,pfVar66[0x420e113],
                  pfVar66[0x420e114],local_4a0);
    uVar57 = (undefined4)((ulonglong)uVar46 >> 0x20);
    bVar36 = *(byte *)(local_f8 + 0x17b2734);
  }
  if ((((bVar36 & 1) == 0) || (*(char *)(local_f8 + 0x420e0fa) != '\x01')) ||
     ((*(byte *)((longlong)local_f8 + 0x51cb869) & 1) != 0)) {
    FUN_1802961b0(local_f8 + 0x2dd8ba);
  }
  else {
    FUN_180295d40(local_f8 + 0x2dd8ba,local_118._0_8_);
  }
  if ((*(char *)(local_f8 + 0x420e10c) == '\x01') && (*(char *)(local_f8 + 0x420e0fa) == '\x01')) {
    pfVar66 = local_f8 + 0x621806;
    FUN_180259c00(pfVar66);
    uVar43 = (ulonglong)(uint)DAT_180702988;
    uVar60 = (ulonglong)DAT_180702988._4_4_;
    fVar83 = (float)local_128;
    fVar310 = local_128._4_4_;
    cVar33 = FUN_18030a4e0(pfVar66);
    pfVar70 = local_f8;
    fVar333 = (float)uVar60;
    fVar323 = ((fVar83 - (float)uVar43 * DAT_1804e16e8) * DAT_1804e4530) / fVar333;
    fVar83 = ((fVar310 - fVar333 * DAT_1804e16e8) * DAT_1804e4530) / fVar333 + DAT_1804e4644;
    fVar310 = DAT_1804e1290;
    if (cVar33 != '\0') {
      uVar60 = _Query_perf_frequency();
      uVar43 = _Query_perf_counter();
      if (uVar60 == 10000000) {
        lVar65 = uVar43 * 100;
      }
      else {
        pfVar70 = local_f8;
        if (uVar60 == 24000000) {
          lVar65 = (((longlong)uVar43 % 24000000) * 1000000000) / 24000000 +
                   ((longlong)uVar43 / 24000000) * 1000000000;
        }
        else {
          if ((uVar43 | uVar60) >> 0x20 == 0) {
            uVar59 = (uVar43 & 0xffffffff) / (uVar60 & 0xffffffff);
            uVar43 = (uVar43 & 0xffffffff) % (uVar60 & 0xffffffff);
          }
          else {
            uVar59 = (longlong)uVar43 / (longlong)uVar60;
            uVar43 = (longlong)uVar43 % (longlong)uVar60;
          }
          uVar43 = uVar43 * 1000000000;
          if ((uVar60 | uVar43) >> 0x20 == 0) {
            uVar43 = (uVar43 & 0xffffffff) / (uVar60 & 0xffffffff);
          }
          else {
            uVar43 = (longlong)uVar43 / (longlong)uVar60;
          }
          lVar65 = uVar43 + uVar59 * 1000000000;
        }
      }
      fVar310 = (float)((lVar65 / 1000000) % 0x5dc) / DAT_1804e451c;
      fVar310 = cosf((fVar310 + fVar310) * DAT_1804e4518);
      fVar310 = fVar310 * DAT_1804e4608 + DAT_1804e4f5c;
    }
    fVar83 = fVar83 - DAT_180601dc4;
    dVar318 = (double)local_158._0_8_;
    dVar84 = exp((double)local_158._0_8_);
    DAT_180601dc4 = fVar83 * (float)(DAT_1804e1580 - dVar84) + DAT_180601dc4;
    fVar323 = fVar323 - DAT_180601dc8;
    dVar84 = DAT_1804e1580;
    dVar324 = exp(dVar318);
    DAT_180601dc8 = fVar323 * (float)(dVar84 - dVar324) + DAT_180601dc8;
    fVar310 = fVar310 - DAT_180571944;
    dVar318 = exp(dVar318);
    fVar83 = fVar310 * (float)(dVar84 - dVar318) + DAT_180571944;
    auVar206._0_4_ = (float)local_1d8._0_4_ * DAT_180601dc4;
    auVar206._4_4_ = (float)local_1d8._0_4_ * 0.0;
    auVar206._8_4_ = (float)local_1d8._0_4_ * 0.0;
    auVar206._12_4_ = (float)local_1d8._0_4_ * 0.0;
    uVar46 = vmovlps_avx(auVar206);
    auStack_390._0_4_ = (float)local_1d8._0_4_ * DAT_180601dc8;
    _local_398 = uVar46;
    local_278 = local_118._0_4_ * 0.0 + 0.0;
    fVar310 = (DAT_1804f7e28 - local_198._0_4_) * local_118._0_4_ + local_198._0_4_;
    cStack_274 = SUB41(fVar310,0);
    uStack_273 = (undefined1)((uint)fVar310 >> 8);
    uStack_272 = (undefined2)((uint)fVar310 >> 0x10);
    uStack_270._0_4_ = 8.0;
    DAT_180571944 = fVar83;
    if ((((uint)pfVar70[0x279059] & 1) != 0) && (*(longlong *)(pfVar70 + 0x4009ed2) != 0)) {
      cVar33 = FUN_1802ee5f0();
      if (cVar33 != '\0') {
        fVar310 = (float)local_198._0_4_ * DAT_1804f7e00 +
                  (float)CONCAT22(uStack_272,CONCAT11(uStack_273,cStack_274));
        cStack_274 = SUB41(fVar310,0);
        uStack_273 = (undefined1)((uint)fVar310 >> 8);
        uStack_272 = (undefined2)((uint)fVar310 >> 0x10);
      }
    }
    FUN_180259c70(pfVar66,&local_278,local_398,(float)local_118._0_4_ * DAT_1804f7de0 * fVar83);
  }
  else {
    FUN_180259be0(local_f8 + 0x621806);
  }
  FUN_18017b930(local_f8);
  if ((local_f9 & 1) == 0) {
    if ((((((*(char *)((longlong)local_f8 + 0x10087ebb) == '\0') ||
           (((uint)local_f8[0x43c062] & 1) != 0)) || (((uint)local_f8[0x4009c98] & 1) != 0)) ||
         ((((uint)local_f8[0x5ef758] & 1) != 0 || (((uint)local_f8[0x5bd6a1] & 1) != 0)))) ||
        ((*(byte *)((longlong)local_f8 + 0x51cb869) & 1) != 0)) ||
       ((((*(char *)((longlong)local_f8 + 0x10087ebb) != '\x01' ||
          (*(char *)(local_f8 + 0x420e0fa) != '\0')) ||
         ((((uint)local_f8[0x2ab230] & 1) != 0 ||
          (((((uint)local_f8[0x341a26] & 1) != 0 || (((uint)local_f8[0x3a5b90] & 1) != 0)) ||
           (((uint)local_f8[0x3d7cb2] & 1) != 0)))))) ||
        ((((uint)local_f8[0x409f7c] & 1) != 0 || (*(char *)(local_f8 + 0x4aa27a) != '\0')))))) {
      uVar41 = 0;
    }
    else {
      if ((((*(byte *)local_1f0 != 0) || (((uint)*local_468 & 1) != 0)) ||
          ((lVar65 = *(longlong *)(local_f8 + 0x4009ed2), lVar65 != 0 &&
           ((((*(byte *)(lVar65 + 0x190b8b) & 1) != 0 || ((*(byte *)(lVar65 + 0x190b88) & 1) != 0))
            || ((*(byte *)(lVar65 + 0x190b89) & 1) != 0)))))) ||
         (((local_108[0x2d] <= 0.0 || (0.0 < local_108[0x24])) ||
          (*(short *)(local_108 + 0x22) == 0x80)))) goto LAB_18017826a;
      cVar33 = *(char *)(local_f8 + 0x4009ef9);
      if ((cVar33 != '\x06') || (uVar41 = 1, (int)local_f8[0x4009ed4] < 0)) {
        if (cVar33 == '\b') {
          uVar43 = (ulonglong)(uint)local_f8[0x4009eee];
          if (0x1f < uVar43) goto LAB_18017826a;
          uVar41 = 0;
          if (*(char *)(local_120 + uVar43 * 0xde2 + 0x1bbd) == '\x01') {
            uVar41 = FUN_1801ca950(local_120 + uVar43 * 0xde2 + 0x116e);
          }
        }
        else {
          if (cVar33 != '\a') goto LAB_18017826a;
          uVar41 = 0;
          if (*(char *)(local_f8 + 0x4009ed5) == '\x01') {
            uVar41 = FUN_1801ca8b0(local_f8 + 0x4009ed6);
          }
        }
      }
    }
  }
  else {
LAB_18017826a:
    uVar41 = 0;
  }
  fVar83 = 0.0;
  local_518._0_4_ = local_118._0_4_ * 0.0 + 0.0;
  local_518._4_4_ = (DAT_1804e4a88 - local_198._0_4_) * local_118._0_4_ + local_198._0_4_;
  lStack_510 = CONCAT44(lStack_510._4_4_,0x41000000);
  if ((((uint)local_f8[0x279059] & 1) != 0) && (*(longlong *)(local_f8 + 0x4009ed2) != 0)) {
    cVar33 = FUN_1802ee5f0();
    if (cVar33 != '\0') {
      local_518._4_4_ = (float)local_198._0_4_ * DAT_1804f7e00 + local_518._4_4_;
    }
  }
  auVar148 = _local_398;
  local_518 = (undefined1 *)
              CONCAT44(local_518._4_4_ -
                       (float)((uint)(local_118._0_4_ * DAT_1804e4a8c) & (uint)local_498 |
                              (uint)DAT_180702610 & local_3e8._0_4_),(float)local_518);
  auStack_394 = (undefined1  [4])(fVar83 * (float)local_3b8._0_4_ + fVar83);
  local_398 = (undefined1  [4])(fVar83 * (float)local_3b8._0_4_ + DAT_1804e45c4);
  stack0xfffffffffffffc74 = auVar148._12_20_;
  auStack_390._0_4_ = auStack_394;
  uVar43 = CONCAT44(uVar57,local_118._0_4_ * DAT_1804f7de0);
  puVar77 = (undefined8 *)local_398;
  ppuVar72 = (undefined1 **)&local_518;
  FUN_1801ca9c0(local_f8 + 0x3fa4cc2,uVar41,*(byte *)(local_f8 + 0x279059) & 1,ppuVar72,puVar77,
                uVar43);
  uVar41 = (undefined4)((ulonglong)puVar77 >> 0x20);
  if (*(char *)(local_f8 + 0x4009ef9) == '\a') {
    if ((*(char *)(local_f8 + 0x4009ed5) == '\x01') &&
       ((0x3b < (ulonglong)*(byte *)(local_f8 + 0x4009ed6) ||
        ((0xfef800000000000U >> ((ulonglong)*(byte *)(local_f8 + 0x4009ed6) & 0x3f) & 1) == 0)))) {
      uVar60 = (ulonglong)*(byte *)((longlong)local_f8 + 0x10027b85);
      bVar50 = true;
      if ((uVar60 < 0x20) &&
         ((((*(char *)((longlong)local_f8 + 0x101ba26d) == '\x01' &&
            (*(char *)(local_f8 + uVar60 * 0xd + 0x403464f) == '\x01')) &&
           (local_f8[uVar60 * 0xd + 0x403464c] == local_f8[0x406e89c])) &&
          ((local_f8[uVar60 * 0xd + 0x403464d] == local_f8[0x406e89d] &&
           (*(short *)(local_f8 + uVar60 * 0xd + 0x403464e) == *(short *)(local_f8 + 0x406e89e))))))
         ) {
        bVar50 = *(short *)((longlong)local_f8 + uVar60 * 0x34 + 0x100d193a) !=
                 *(short *)((longlong)local_f8 + 0x101ba27a);
      }
      auVar339 = ZEXT1664(*(undefined1 (*) [16])(local_f8 + 0x4009ed8));
      lVar65 = *(longlong *)(local_f8 + 0x4009edc);
      FUN_180111000(local_f8 + 0x4009ed6);
      uVar41 = (undefined4)((ulonglong)puVar77 >> 0x20);
      if (bVar50) {
        fVar83 = (float)auStack_390._0_4_ + DAT_1804e46ac;
        fVar310 = DAT_1804f7e2c;
        goto LAB_180179253;
      }
    }
LAB_1801784ec:
    fVar83 = local_f8[0x7b1e27];
    uVar60 = (ulonglong)(uint)fVar83;
    if ((uint)fVar83 < (uint)DAT_180713b28) {
      if (((*(ulonglong *)(DAT_180717530 + (ulonglong)((uint)fVar83 >> 6) * 8) >> (uVar60 & 0x3f) &
           1) == 0) && (DAT_1807171d0[uVar60] != -NAN)) {
        DAT_1807171d0[uVar60] = -NAN;
        LOCK();
        puVar1 = (ulonglong *)(DAT_180717530 + (ulonglong)((uint)fVar83 >> 6) * 8);
        *puVar1 = *puVar1 | 1L << (SUB41(fVar83,0) & 0x3f);
        UNLOCK();
      }
    }
    if (local_f8[0x4009c8c] == 0.0) goto LAB_180179797;
LAB_180178549:
    auVar144._0_12_ = ZEXT812(0);
    auVar144._12_4_ = 0;
    local_358 = ZEXT1632(auVar144);
    _local_398 = ZEXT1632(auVar144);
    auVar26._24_8_ = 0;
    auVar26._0_24_ = stack0xfffffffffffffcf0;
    _local_318 = auVar26 << 0x40;
    auVar305._4_4_ = DAT_1804e4f54;
    auVar305._0_4_ = DAT_1804e4f54;
    auVar305._8_4_ = DAT_1804e4f54;
    auVar305._12_4_ = DAT_1804e4f54;
    uVar46 = vmovlps_avx(auVar305);
    local_458._0_4_ = (float)uVar46;
    local_458._4_4_ = (float)((ulonglong)uVar46 >> 0x20);
    fStack_450 = 255.0;
    bVar36 = *(byte *)(local_f8 + 0x4009ef9);
    _local_378 = _local_398;
    local_338 = local_358;
    if (bVar36 == 2) {
      uVar34 = *(undefined1 *)(local_f8 + 0x3a5b90);
      uVar58 = *(undefined1 *)(local_f8 + 0x3d7cb2);
      auVar369 = ZEXT1664(auVar305);
      uVar37 = FUN_180290350(local_470);
      auVar305 = auVar369._0_16_;
      pfVar66 = local_f8 + 0x4009c8c;
      uVar32 = uVar37;
      if (*(char *)(local_f8 + 0x40358db) == '\x01') goto LAB_1801785d7;
LAB_180178601:
      uVar37 = uVar32;
      for (piVar51 = *(int **)(local_f8 + 0x40220c2); piVar51 != *(int **)(local_f8 + 0x40220c4);
          piVar51 = piVar51 + 0x268) {
        if (*piVar51 == 0) {
          pfVar70 = (float *)(piVar51 + 0xe);
          goto LAB_180178666;
        }
      }
      if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x3c) < DAT_180601920) {
        auVar369 = ZEXT1664(auVar305);
        FUN_1804d5384(&DAT_180601920);
        auVar305 = auVar369._0_16_;
        pfVar70 = (float *)&DAT_180601208;
        if (DAT_180601920 == -1) {
          FUN_1801b97d0(&DAT_180601208);
          _Init_thread_footer(&DAT_180601920);
          auVar305 = auVar369._0_16_;
          pfVar70 = (float *)&DAT_180601208;
        }
      }
      else {
        pfVar70 = (float *)&DAT_180601208;
      }
    }
    else {
      uVar58 = 0;
      uVar37 = 10;
      uVar34 = 0;
      pfVar66 = local_f8 + 0x4009c8c;
      uVar32 = 10;
      if (*(char *)(local_f8 + 0x40358db) != '\x01') goto LAB_180178601;
LAB_1801785d7:
      pfVar70 = local_f8 + 0x4034e8c;
    }
LAB_180178666:
    uVar60 = CONCAT71((int7)((ulonglong)pfVar387 >> 8),uVar34) & 0xffffffffffffff01;
    uVar43 = CONCAT71((int7)(uVar43 >> 8),uVar58) & 0xffffffffffffff01;
    pfVar62 = &local_278;
    auVar369 = ZEXT1664(auVar305);
    FUN_18017f420(pfVar62,pfVar66,pfVar70,bVar36 == 2,uVar37,uVar43,uVar60);
    local_318._0_8_ = local_1f8;
    auStack_394[0] = cStack_274;
    local_398 = (undefined1  [4])local_278;
    auStack_394[1] = uStack_273;
    auStack_394._2_2_ = uStack_272;
    fStack_37c = fStack_25c;
    auStack_382._2_4_ = fStack_260;
    local_378._4_4_ = fStack_254;
    local_378._0_4_ = fStack_258;
    uStack_370._4_4_ = fStack_24c;
    uStack_370._0_4_ = (int)fStack_250;
    uStack_368._4_4_ = fStack_244;
    uStack_368._0_4_ = fStack_248;
    uStack_360._4_4_ = fStack_23c;
    uStack_360._0_4_ = (int)fStack_240;
    local_338._8_8_ = uStack_210;
    local_338._0_8_ = local_218;
    local_338._16_8_ = uStack_208;
    local_338._24_8_ = uStack_200;
    local_358._8_8_ = uStack_230;
    local_358._0_8_ = local_238;
    local_358._16_8_ = uStack_228;
    local_358._24_8_ = uStack_220;
    auStack_390 = (undefined1  [8])uStack_270;
    _auStack_388 = uStack_268;
    if (bVar36 == 3) {
      if (((uint)local_f8[0x279059] & 1) == 0) {
        local_278 = (float)s_M1_M2_UN_1804f7e40._0_8_;
        cStack_274 = SUB81(s_M1_M2_UN_1804f7e40._0_8_,4);
        fStack_260 = (float)_UNK_1804f7e58;
        fStack_25c = (float)((ulonglong)_UNK_1804f7e58 >> 0x20);
        uStack_273 = 0x20;
        uStack_272 = 0x4e55;
        uStack_270._4_4_ = (float)CONCAT31((int3)((ulonglong)ram0x0001804f7e48 >> 0x28),0x50);
        uStack_270 = CONCAT44(uStack_270._4_4_,0x49555145);
        auVar29[0x1f] = 0;
        auVar29._0_31_ = stack0xfffffffffffffc69;
        _local_398 = auVar29 << 8;
        auVar30._24_8_ = 0;
        auVar30._0_24_ = stack0xfffffffffffffcf0;
        _local_318 = auVar30 << 0x40;
        uVar42 = 0xd;
        uVar59 = 0xf;
        uStack_268 = _UNK_1804f7e50;
LAB_180178814:
        memcpy(local_398,pfVar62,uVar42);
        lVar65 = uVar42 + local_318._0_8_;
        local_318._0_8_ = lVar65;
        local_398[lVar65] = 0;
      }
      else {
        local_6e8 = "[A] UNEQUIP";
        local_6e0 = 0xb;
        FUN_1801caec0(pfVar62,&local_6e8);
        uVar59 = CONCAT44(fStack_25c,fStack_260);
        auVar27[0x1f] = 0;
        auVar27._0_31_ = stack0xfffffffffffffc69;
        _local_398 = auVar27 << 8;
        auVar28._24_8_ = 0;
        auVar28._0_24_ = stack0xfffffffffffffcf0;
        _local_318 = auVar28 << 0x40;
        if (uStack_268 < 0x80) {
          uVar42 = uStack_268;
          if (0xf < uVar59) {
            pfVar62 = (float *)CONCAT26(uStack_272,
                                        CONCAT15(uStack_273,CONCAT14(cStack_274,local_278)));
          }
          goto LAB_180178814;
        }
      }
      if (0xf < uVar59) {
        pvVar16 = (void *)CONCAT26(uStack_272,CONCAT15(uStack_273,CONCAT14(cStack_274,local_278)));
        pvVar53 = pvVar16;
        if ((0xfff < uVar59 + 1) &&
           (pvVar53 = *(void **)((longlong)pvVar16 + -8),
           0x1f < (ulonglong)((longlong)pvVar16 + (-8 - (longlong)pvVar53)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pvVar53);
      }
      bVar50 = true;
LAB_180178880:
      iVar38 = FUN_1800dfd90(pfVar66);
      if (iVar38 == 9) {
        local_458._0_4_ = (float)DAT_1804f7e60;
        local_458._4_4_ = (float)((ulonglong)DAT_1804f7e60 >> 0x20);
        fStack_450 = 255.0;
      }
      bVar80 = *(char *)(local_f8 + 0x4009ef9) == '\x04';
      if (bVar36 != 3) {
        lVar65 = *(longlong *)(local_f8 + 0x4009ed2);
        if (lVar65 != 0) goto LAB_1801788e0;
LAB_1801787b1:
        bVar35 = 1;
        bVar67 = *(byte *)(local_f8 + 0x279059);
        goto joined_r0x0001801787c7;
      }
      bVar35 = 0;
    }
    else {
      bVar50 = (bVar36 & 0xfe) == 2;
      if (bVar36 != 2) goto LAB_180178880;
      uVar46 = vmovlps_avx(auVar369._0_16_);
      local_458._0_4_ = (float)uVar46;
      local_458._4_4_ = (float)((ulonglong)uVar46 >> 0x20);
      fStack_450 = 255.0;
      bVar80 = *(char *)(local_f8 + 0x4009ef9) == '\x04';
      lVar65 = *(longlong *)(local_f8 + 0x4009ed2);
      if (lVar65 == 0) goto LAB_1801787b1;
LAB_1801788e0:
      bVar35 = *(byte *)(lVar65 + 0x190b40);
      bVar67 = *(byte *)(local_f8 + 0x279059);
joined_r0x0001801787c7:
      if (bVar36 == 2) {
        cVar33 = FUN_180290350(local_470);
        bVar81 = cVar33 != '\n';
      }
      else {
        bVar81 = false;
      }
      iVar38 = FUN_1800dfd90(pfVar66);
      bVar79 = 0xfffffffc < iVar38 - 4U;
      if ((!bVar81 && bVar36 == 2) && bVar79) {
        bVar35 = bVar35 | bVar67 ^ 1;
      }
      else {
        bVar35 = bVar36 != 2 && bVar79;
      }
    }
    local_6d8 = local_398;
    local_6d0 = local_318._0_8_;
    uVar43 = CONCAT71((int7)(uVar43 >> 8),bVar80);
    puVar77 = &local_458;
    ppuVar72 = &local_6d8;
    cVar33 = FUN_180273950(local_f8 + 0x17805ba,pfVar66,local_f8[0x4009c91],ppuVar72,puVar77,uVar43,
                           CONCAT71((int7)(uVar60 >> 8),bVar35) & 0xffffffffffffff01,bVar50);
code_r0x0001801789aa:
    if (cVar33 != '\0') {
      cVar33 = *(char *)(local_f8 + 0x4009ef9);
      if (local_f8[0x4009c8c] != 0.0) {
        cVar63 = '\0';
        switch(cVar33) {
        case '\x01':
          FUN_1802ed4c0(local_460,local_398);
          cVar63 = auStack_390[4];
          if (auStack_390[4] == '\x01') {
            puVar77 = (undefined8 *)((ulonglong)puVar77 & 0xffffffff00000000);
            FUN_1802749c0(local_f8 + 0x17805ba,local_460,local_398,local_118._0_4_ * DAT_1804e462c,
                          puVar77);
          }
          break;
        case '\x02':
          FUN_1802903f0(local_470,local_398);
          cVar63 = auStack_390[4];
          if (auStack_390[4] == '\x01') {
            puVar77 = (undefined8 *)CONCAT44((int)((ulonglong)puVar77 >> 0x20),1);
            FUN_1802749c0(local_f8 + 0x17805ba,local_470,local_398,local_118._0_4_ * DAT_1804e462c,
                          puVar77);
          }
          break;
        case '\x03':
          FUN_1802a4b20(local_1b0,local_398);
          cVar63 = auStack_390[4];
          if (auStack_390[4] == '\x01') {
            puVar77 = (undefined8 *)((ulonglong)puVar77 & 0xffffffff00000000);
            FUN_1802749c0(local_f8 + 0x17805ba,local_1b0,local_398,local_118._0_4_ * DAT_1804e462c,
                          puVar77);
          }
          break;
        case '\x04':
          FUN_180268480(local_668._0_8_,local_398);
          cVar63 = auStack_390[4];
          if (auStack_390[4] == '\x01') {
            puVar77 = (undefined8 *)((ulonglong)puVar77 & 0xffffffff00000000);
            FUN_1802749c0(local_f8 + 0x17805ba,local_668._0_8_,local_398,
                          local_118._0_4_ * DAT_1804e462c,puVar77);
          }
          break;
        case '\x05':
          FUN_1802e4430(local_4d0,local_398);
          cVar63 = auStack_390[4];
          if (auStack_390[4] == '\x01') {
            puVar77 = (undefined8 *)((ulonglong)puVar77 & 0xffffffff00000000);
            FUN_1802749c0(local_f8 + 0x17805ba,local_4d0,local_398,local_118._0_4_ * DAT_1804e462c,
                          puVar77);
          }
          break;
        case '\t':
code_r0x000180178ac1:
          FUN_1802aaf80(local_1b0,local_398);
          cVar63 = auStack_390[4];
          if (auStack_390[4] == '\x01') {
            puVar77 = (undefined8 *)((ulonglong)puVar77 & 0xffffffff00000000);
            FUN_1802749c0(local_f8 + 0x17805ba,local_1b0,local_398,local_118._0_4_ * DAT_1804e462c,
                          puVar77);
          }
          break;
        case '\n':
code_r0x000180178ebf:
          FUN_1802ab170(local_1b0,local_398);
          cVar63 = auStack_390[4];
          if (auStack_390[4] == '\x01') {
            puVar77 = (undefined8 *)((ulonglong)puVar77 & 0xffffffff00000000);
            FUN_1802749c0(local_f8 + 0x17805ba,local_1b0,local_398,local_118._0_4_ * DAT_1804e462c,
                          puVar77);
          }
          break;
        case '\v':
          FUN_1802a0910(local_468,&local_278);
          if (uStack_270._4_1_ == '\x01') {
            fVar310 = (float)CONCAT22(uStack_272,CONCAT11(uStack_273,cStack_274));
            uVar41 = 1;
            uVar388 = 1;
            puVar386 = (undefined8 *)local_398;
            fVar323 = local_278;
            fVar333 = (float)uStack_270;
            FUN_1801bab60(puVar386,&DAT_1807025bc,&DAT_18070257c);
            fVar83 = fVar333 * uStack_370._4_4_ +
                     fVar323 * (float)auStack_390._4_4_ + fVar310 * fStack_37c + uStack_360._4_4_;
            if (DAT_1804e4624 < fVar83) {
              fVar334 = fVar310 * stack0xfffffffffffffc7c;
              fVar82 = fVar323 * (float)auStack_394;
              fVar310 = fVar310 * (float)auStack_388._0_4_;
              fVar323 = fVar323 * (float)local_398;
              auVar145._0_4_ = (float)local_1d8._0_4_ * (float)DAT_1804f0810;
              auVar145._4_4_ = (float)local_1d8._0_4_ * DAT_1804f0810._4_4_;
              auVar145._8_4_ = (float)local_1d8._0_4_ * _UNK_1804f0818;
              auVar145._12_4_ = (float)local_1d8._0_4_ * _UNK_1804f081c;
              uVar46 = vmovlps_avx(auVar145);
              _auStack_394 = uVar46;
              local_398 = (undefined1  [4])auVar145._0_4_;
              FUN_1802750a0(local_f8 + 0x17805ba,
                            CONCAT44(uVar41,(int)((((fVar333 * (float)local_378._0_4_ +
                                                     fVar323 + fVar310 + (float)uStack_368) / fVar83
                                                   ) * DAT_1804e16e8 + DAT_1804e16e8) *
                                                  (float)(uint)DAT_180702988 +
                                                 (float)local_118._0_4_ *
                                                 (float)DAT_180702988._4_4_ * DAT_1804e4e88 *
                                                 DAT_1804e46e4)),
                            CONCAT44(uVar388,(int)((DAT_1804e1290 -
                                                   (((fVar333 * (float)local_378._4_4_ +
                                                      fVar82 + fVar334 + uStack_368._4_4_) / fVar83)
                                                    * DAT_1804e16e8 + DAT_1804e16e8)) *
                                                  (float)DAT_180702988._4_4_)),
                            (float)local_118._0_4_ * _UNK_1804f7e70,puVar386,
                            uVar43 & 0xffffffff00000000);
              cVar63 = '\x01';
              puVar77 = puVar386;
              break;
            }
          }
          cVar63 = '\0';
        }
LAB_180178f1f:
        cVar33 = *(char *)(local_f8 + 0x4009ef9);
        if (cVar33 == '\x06' && cVar63 == '\0') {
          _auStack_388 = *(longlong *)
                          (local_f8 + (longlong)(int)local_f8[0x4009ed4] * 6 + 0x4034290) +
                         0x133333400;
          _local_398 = *(undefined1 (*) [16])
                        (local_f8 + (longlong)(int)local_f8[0x4009ed4] * 6 + 0x403428c);
          ppuVar72 = (undefined1 **)0x0;
          FUN_18017fd30(&local_3ec,local_f8,local_398,2,(ulonglong)puVar77 & 0xffffffff00000000);
        }
        else {
          if (cVar33 == '\a' && cVar63 == '\0') {
            if (((*(char *)(local_f8 + 0x4009ed5) == '\x01') &&
                ((ulonglong)*(byte *)(local_f8 + 0x4009ed6) < 0x3c)) &&
               ((0xfef800000000000U >> ((ulonglong)*(byte *)(local_f8 + 0x4009ed6) & 0x3f) & 1) != 0
               )) {
              _auStack_388 = *(undefined8 *)(local_f8 + 0x4009edc);
              _local_398 = *(undefined1 (*) [16])(local_f8 + 0x4009ed8);
              FUN_180111000(local_f8 + 0x4009ed6,&local_278);
              _auStack_388 = _auStack_388 +
                             (longlong)(((float)uStack_270 + DAT_1804e4740) * DAT_1804e4dc4);
              ppuVar72 = (undefined1 **)0x0;
              FUN_18017fd30(&local_3ec,local_f8,local_398,2,(ulonglong)puVar77 & 0xffffffff00000000)
              ;
              goto LAB_18017996d;
            }
          }
          else if (cVar33 == '\b' && cVar63 == '\0') {
            fVar83 = local_f8[0x4009eee];
            if ((((ulonglong)(uint)fVar83 < 0x20) &&
                (*(char *)(local_120 + (ulonglong)(uint)fVar83 * 0xde2 + 0x1bbd) == '\x01')) &&
               ((*(char *)(local_120 + (ulonglong)((int)fVar83 + 1) * 0xde2 + 0x38c) == '\t' ||
                (*(char *)(local_120 + (ulonglong)((int)fVar83 + 1) * 0xde2 + 0x38c) == '\x03')))) {
              lVar65 = FUN_180159540(local_f8);
              pfVar66 = local_f8;
              if ((byte)(*(char *)(lVar65 + 1) - 0xfU) < 3) {
                lVar65 = FUN_180159540(local_f8,(int)local_f8[0x4009eee] + 1);
                _auStack_388 = (longlong)
                               ((DAT_1804e16e8 * *(float *)(lVar65 + 0x68) -
                                *(float *)(lVar65 + 200)) * DAT_1804e4dc4) +
                               *(longlong *)(lVar65 + 0x30);
                _local_398 = *(undefined1 (*) [16])(lVar65 + 0x20);
                auVar134 = vmaxss_avx(ZEXT416(*(uint *)(lVar65 + 100)),
                                      ZEXT416(*(uint *)(lVar65 + 0x60)));
                ppuVar72 = (undefined1 **)0x0;
                FUN_18017fd30(&local_3ec,pfVar66,local_398,0,auVar134._0_4_ * DAT_1804e16e8);
                goto LAB_18017996d;
              }
            }
          }
          if (cVar63 == '\0') {
            FUN_18026bd80(local_f8 + 0x17805ba);
          }
        }
        goto LAB_18017996d;
      }
      if (cVar33 == '\a') {
        if (((*(char *)(local_f8 + 0x4009ed5) == '\x01') &&
            ((byte)(*(char *)(local_f8 + 0x4009ed6) - 0x2fU) < 0xd)) &&
           ((0x1fdfU >> ((byte)(*(char *)(local_f8 + 0x4009ed6) - 0x2fU) & 0x1f) & 1) != 0)) {
LAB_180178a9e:
          cVar63 = '\0';
          goto LAB_180178f1f;
        }
      }
      else {
        if ((cVar33 == '\b') && (-1 < (int)local_f8[0x4009eee])) goto LAB_180178a9e;
        if ((cVar33 == '\t') && (*(char *)((longlong)local_f8 + 0x10027be1) != '$'))
        goto code_r0x000180178ac1;
        if ((cVar33 == '\n') && (*(char *)((longlong)local_f8 + 0x10027be3) != -1))
        goto code_r0x000180178ebf;
      }
    }
  }
  else {
    if (*(char *)(local_f8 + 0x4009ef9) != '\b') goto LAB_1801784ec;
    fVar83 = local_f8[0x4009eee];
    if (((0x1f < (ulonglong)(uint)fVar83) ||
        (*(char *)(local_120 + (ulonglong)(uint)fVar83 * 0xde2 + 0x1bbd) != '\x01')) ||
       (uVar60 = (ulonglong)((int)fVar83 + 1),
       *(char *)((longlong)local_f8 + uVar60 * 0x210 + 0x101b5e5d) != '\0')) goto LAB_1801784ec;
    ppuVar72 = (undefined1 **)
               CONCAT71((int7)((ulonglong)ppuVar72 >> 8),0.0 < local_120[uVar60 * 0xde2 + 499]);
    bVar36 = *(byte *)(local_120 + uVar60 * 0xde2 + 0x1c6);
    if ((((uint)local_120[uVar60 * 0xde2 + 0x1e4] & 0x10000) == 0 && bVar36 != 10) &&
        0.0 < local_120[uVar60 * 0xde2 + 499]) {
      ppuVar72 = (undefined1 **)0x0;
      bVar50 = true;
      if ((bVar36 == 3) || (bVar36 == 9)) goto LAB_180178e4b;
      if (*(short *)(local_120 + uVar60 * 0xde2 + 0x1e8) != 0x82) goto LAB_1801784ec;
      bVar50 = false;
      if ((4 < bVar36) || ((0x16U >> (bVar36 & 0x1f) & 1) == 0)) goto LAB_180178e4b;
      if (SUB42(local_120[uVar60 * 0xde2 + 0x1e4],0) < 0) goto LAB_1801784ec;
    }
    else {
      bVar50 = false;
LAB_180178e4b:
      if (!bVar50) goto LAB_1801784ec;
    }
    auVar339 = ZEXT1664(*(undefined1 (*) [16])(local_120 + uVar60 * 0xde2 + 0x394));
    lVar65 = *(longlong *)(local_120 + uVar60 * 0xde2 + 0x398);
    fVar83 = (local_120[uVar60 * 0xde2 + 0x3a6] * DAT_1804e16e8 + DAT_1804e46ac) -
             local_120[uVar60 * 0xde2 + 0x3be];
    fVar310 = (local_120[uVar60 * 0xde2 + 0x3a4] / DAT_1804e1fd4) * DAT_1804f7e2c;
LAB_180179253:
    fVar323 = local_f8[0xfd];
    if (local_f8[0xfd] == -NAN) {
      fVar323 = local_f8[0x30];
    }
    lVar52 = (ulonglong)(uint)fVar323 * 0x640c0 + *(longlong *)(local_f8 + 0x110e08);
    uVar59 = _Query_perf_frequency();
    uVar60 = _Query_perf_counter();
    if (uVar59 == 10000000) {
      lVar48 = uVar60 * 100;
    }
    else if (uVar59 == 24000000) {
      lVar48 = (((longlong)uVar60 % 24000000) * 1000000000) / 24000000 +
               ((longlong)uVar60 / 24000000) * 1000000000;
    }
    else {
      if ((uVar60 | uVar59) >> 0x20 == 0) {
        uVar42 = (uVar60 & 0xffffffff) / (uVar59 & 0xffffffff);
        uVar60 = (uVar60 & 0xffffffff) % (uVar59 & 0xffffffff);
      }
      else {
        uVar42 = (longlong)uVar60 / (longlong)uVar59;
        uVar60 = (longlong)uVar60 % (longlong)uVar59;
      }
      uVar60 = uVar60 * 1000000000;
      if ((uVar59 | uVar60) >> 0x20 == 0) {
        uVar60 = (uVar60 & 0xffffffff) / (uVar59 & 0xffffffff);
      }
      else {
        uVar60 = (longlong)uVar60 / (longlong)uVar59;
      }
      lVar48 = uVar60 + uVar42 * 1000000000;
    }
    uVar60 = lVar48 / 1000000;
    fVar323 = ((float)((int)uVar60 + (int)(uVar60 / 3000) * -3000) / DAT_1804e4da0) * DAT_1804e46c4;
    fVar333 = (float)((int)uVar60 + (int)(uVar60 / 0x5dc) * -0x5dc) / DAT_1804e451c;
    fVar333 = sinf((fVar333 + fVar333) * DAT_1804e4518);
    fVar373 = DAT_180702380;
    auVar331 = ZEXT464((uint)(fVar83 + fVar333 * DAT_1804e4510 +
                             (float)(longlong)(lVar65 - ((ulonglong)(uint)DAT_180702380 << 0x20)) *
                             DAT_1804e44c0));
    local_148 = ZEXT416((uint)((float)*(int *)(lVar52 + 0xc) * DAT_1804e4520));
    fVar323 = fVar323 * DAT_1804e4534;
    auStack_3d4._0_4_ = DAT_18070237c;
    local_3d8 = (undefined1  [4])DAT_180702378;
    register0x000012c8 = 0;
    auVar380._0_12_ = ZEXT812(0);
    auVar380._12_4_ = 0;
    auVar349 = ZEXT1664(auVar380);
    auVar134 = vunpcklps_avx(auVar380,_local_3d8);
    auVar134 = vpsubq_avx(auVar339._0_16_,auVar134);
    _local_168 = ZEXT416((uint)((float)*(int *)(lVar52 + 8) * DAT_1804e4520));
    auVar230._0_4_ = (float)auVar134._8_8_;
    auVar230._4_12_ = auVar369._4_12_;
    auVar254._0_4_ = (float)auVar134._0_8_;
    auVar254._4_12_ = auVar369._4_12_;
    local_1e8 = ZEXT416((uint)((float)*(int *)(lVar52 + 4) * DAT_1804e4520));
    auVar134 = vinsertps_avx(auVar254,auVar230,0x10);
    auVar369 = ZEXT1664(CONCAT412(auVar134._12_4_ * DAT_1804e44c0,
                                  CONCAT48(auVar134._8_4_ * DAT_1804e44c0,
                                           CONCAT44(auVar134._4_4_ * DAT_1804e44c0,
                                                    auVar134._0_4_ * DAT_1804e44c0))));
    auVar155._0_4_ = cosf(fVar323);
    auVar155._4_60_ = extraout_var_12;
    auVar339 = ZEXT1664(auVar155._0_16_);
    auVar156._0_4_ = sinf(fVar323);
    auVar156._4_60_ = extraout_var_13;
    fVar83 = auVar156._0_4_ * 0.0;
    fVar323 = auVar339._0_4_ * 0.0;
    auVar255._4_4_ = fVar323;
    auVar255._0_4_ = fVar323;
    auVar255._8_4_ = fVar323;
    auVar255._12_4_ = fVar323;
    auVar134 = vblendps_avx(auVar339._0_16_,auVar255,2);
    auVar329._4_4_ = fVar83;
    auVar329._0_4_ = fVar83;
    auVar329._8_4_ = fVar83;
    auVar329._12_4_ = fVar83;
    auVar134 = vsubps_avx(auVar134,auVar329);
    fVar377 = auVar349._0_4_;
    auVar347._0_4_ = fVar377 + auVar134._0_4_;
    fVar381 = auVar349._4_4_;
    auVar347._4_4_ = fVar381 + auVar134._4_4_;
    fVar383 = auVar349._8_4_;
    auVar347._8_4_ = fVar383 + auVar134._8_4_;
    fVar384 = auVar349._12_4_;
    auVar347._12_4_ = fVar384 + auVar134._12_4_;
    auVar85 = vmovshdup_avx(auVar347);
    _local_498 = auVar85;
    fVar334 = auVar85._0_4_ * 0.0;
    _local_1a8 = ZEXT416((uint)fVar334);
    auVar134 = vblendps_avx(auVar156._0_16_,auVar329,2);
    auVar291._0_4_ = fVar377 + fVar323 + auVar134._0_4_;
    auVar291._4_4_ = fVar381 + fVar323 + auVar134._4_4_;
    auVar291._8_4_ = fVar383 + fVar323 + auVar134._8_4_;
    auVar291._12_4_ = fVar384 + fVar323 + auVar134._12_4_;
    auVar134 = vmovshdup_avx(auVar291);
    fVar82 = auVar134._0_4_ * 0.0;
    local_558._0_4_ = fVar82;
    local_158 = ZEXT416((uint)(fVar82 + fVar334));
    auVar146._8_8_ = auVar331._0_8_;
    auVar146._0_8_ = auVar331._0_8_;
    auVar134 = vinsertps_avx(auVar146,local_158,0x30);
    auVar134 = vblendps_avx(auVar134,auVar369._0_16_,3);
    auVar330._0_4_ = fVar377 + auVar134._0_4_;
    auVar330._4_4_ = fVar381 + auVar134._4_4_;
    auVar330._8_4_ = fVar383 + auVar134._8_4_;
    auVar330._12_4_ = fVar384 + auVar134._12_4_;
    fVar335 = auVar330._0_4_ * 0.0;
    fVar83 = fVar335 + auVar339._0_4_ + fVar83 + 0.0;
    fVar323 = fVar335 + (fVar323 - auVar156._0_4_) + 0.0;
    fVar361 = fVar323 * 0.0;
    fVar371 = fVar83 * 0.0;
    fVar333 = fVar361 + fVar371;
    fVar372 = (fVar335 + 0.0) * 0.0;
    _local_3e8 = ZEXT416((uint)(fVar335 + fVar310 * fVar83 + fVar361 + fVar372));
    _local_3c8 = ZEXT416((uint)(fVar335 + (fVar335 + 0.0) * fVar310 + fVar333));
    _local_3b8 = ZEXT416((uint)(fVar372 + fVar371 + fVar310 * fVar323));
    auVar122 = vmovshdup_avx(auVar330);
    auVar134 = vinsertps_avx(auVar122,auVar331._0_16_,0x10);
    fVar292 = fVar377 * auVar134._0_4_;
    fVar307 = fVar381 * auVar134._4_4_;
    fVar308 = fVar383 * auVar134._8_4_;
    fVar309 = fVar384 * auVar134._12_4_;
    fVar353 = fVar377 * (fVar292 + auVar291._0_4_);
    fVar208 = fVar381 * (fVar307 + auVar291._4_4_);
    fVar209 = fVar383 * (fVar308 + auVar291._8_4_);
    fVar210 = fVar384 * (fVar309 + auVar291._12_4_);
    auVar317._4_4_ = fVar310;
    auVar317._0_4_ = fVar310;
    auVar317._8_4_ = fVar310;
    auVar317._12_4_ = fVar310;
    fVar83 = (auVar347._0_4_ + fVar292) * fVar377;
    fVar335 = (auVar347._4_4_ + fVar307) * fVar381;
    fVar371 = (auVar347._8_4_ + fVar308) * fVar383;
    fVar351 = (auVar347._12_4_ + fVar309) * fVar384;
    fVar211 = fVar353 + fVar83;
    fVar233 = fVar208 + fVar335;
    fVar234 = fVar209 + fVar371;
    fVar235 = fVar210 + fVar351;
    fVar323 = fVar377 * (fVar292 + (float)DAT_1804e16a0);
    fVar361 = fVar381 * (fVar307 + DAT_1804e16a0._4_4_);
    fVar342 = fVar383 * (fVar308 + _UNK_1804e16a8);
    fVar352 = fVar384 * (fVar309 + _UNK_1804e16ac);
    auVar207 = ZEXT416((uint)(auVar331._0_4_ + 0.0));
    auVar134 = vinsertps_avx(auVar122,auVar207,0x10);
    fVar236 = fVar377 * auVar134._0_4_;
    fVar260 = fVar381 * auVar134._4_4_;
    fVar261 = fVar383 * auVar134._8_4_;
    fVar262 = fVar384 * auVar134._12_4_;
    auVar375._0_4_ = fVar310 * (fVar292 + auVar291._0_4_) + fVar83 + fVar323 + fVar236;
    auVar375._4_4_ = fVar310 * (fVar307 + auVar291._4_4_) + fVar335 + fVar361 + fVar260;
    auVar375._8_4_ = fVar310 * (fVar308 + auVar291._8_4_) + fVar371 + fVar342 + fVar261;
    auVar375._12_4_ = fVar310 * (fVar309 + auVar291._12_4_) + fVar351 + fVar352 + fVar262;
    auVar348._0_4_ = fVar236 + fVar310 * (fVar292 + (float)DAT_1804e16a0) + fVar211;
    auVar348._4_4_ = fVar260 + fVar310 * (fVar307 + DAT_1804e16a0._4_4_) + fVar233;
    auVar348._8_4_ = fVar261 + fVar310 * (fVar308 + _UNK_1804e16a8) + fVar234;
    auVar348._12_4_ = fVar262 + fVar310 * (fVar309 + _UNK_1804e16ac) + fVar235;
    auVar256._0_4_ = fVar323 + (auVar347._0_4_ + fVar292) * fVar310 + fVar353;
    auVar256._4_4_ = fVar361 + (auVar347._4_4_ + fVar307) * fVar310 + fVar208;
    auVar256._8_4_ = fVar342 + (auVar347._8_4_ + fVar308) * fVar310 + fVar209;
    auVar256._12_4_ = fVar352 + (auVar347._12_4_ + fVar309) * fVar310 + fVar210;
    auVar231._0_4_ = fVar323 + fVar211;
    auVar231._4_4_ = fVar361 + fVar233;
    auVar231._8_4_ = fVar342 + fVar234;
    auVar231._12_4_ = fVar352 + fVar235;
    auVar134 = vblendps_avx(DAT_1804e49c0._0_16_,ZEXT416((uint)(fVar372 + fVar333)),3);
    auVar134 = vshufps_avx(auVar134,auVar231,0x4c);
    auVar134 = vshufps_avx(auVar134,auVar134,0x78);
    fVar323 = auVar330._0_4_ + auVar134._0_4_;
    fVar333 = auVar330._4_4_ + auVar134._4_4_;
    fVar335 = auVar330._8_4_ + auVar134._8_4_;
    fVar361 = auVar330._12_4_ + auVar134._12_4_;
    auVar134 = vinsertps_avx(auVar330,auVar207,0x20);
    auVar122 = vinsertps_avx(auVar134,auVar291,0x70);
    auVar134 = vblendps_avx(auVar317,auVar349._0_16_,7);
    auVar207 = vmovlhps_avx(_local_3b8,auVar256);
    auVar207 = vshufps_avx(auVar207,auVar256,0xd8);
    fVar83 = fVar310 * auVar85._0_4_ + fVar82 + 0.0;
    auVar207 = vinsertps_avx(auVar207,ZEXT416((uint)fVar334),0x30);
    auVar257._0_4_ = auVar134._0_4_ * auVar122._0_4_ + auVar207._0_4_;
    auVar257._4_4_ = auVar134._4_4_ * auVar122._4_4_ + auVar207._4_4_;
    auVar257._8_4_ = auVar134._8_4_ * auVar122._8_4_ + auVar207._8_4_;
    auVar257._12_4_ = auVar134._12_4_ * auVar122._12_4_ + auVar207._12_4_;
    auVar232._0_4_ = fVar377 * auVar257._0_4_;
    auVar232._4_4_ = fVar381 * auVar257._4_4_;
    auVar232._8_4_ = fVar383 * auVar257._8_4_;
    auVar232._12_4_ = fVar384 * auVar257._12_4_;
    auVar134 = vmovlhps_avx(_local_3e8,auVar375);
    auVar213 = vshufps_avx(auVar134,auVar375,0xd8);
    auVar322._0_4_ = fVar377 + auVar257._0_4_;
    auVar322._4_4_ = fVar381 + auVar257._4_4_;
    auVar322._8_4_ = fVar383 + auVar257._8_4_;
    auVar322._12_4_ = fVar384 + auVar257._12_4_;
    auVar134 = vblendps_avx(auVar232,auVar322,8);
    auVar86 = ZEXT416((uint)(fVar83 * 0.0));
    auVar207 = vinsertps_avx(auVar213,auVar86,0x30);
    auVar85 = vinsertps_avx(auVar257,ZEXT416((uint)fVar83),0x30);
    auVar122 = vmovlhps_avx(_local_3c8,auVar348);
    auVar135 = vshufps_avx(auVar122,auVar348,0xd8);
    auVar122 = vblendps_avx(auVar213,auVar322,8);
    auVar213 = vinsertps_avx(auVar135,ZEXT416((uint)(fVar310 * 0.0 + fVar82 + fVar334 + 0.0)),0x30);
    auVar148 = vpermpd_avx2(ZEXT1632(auVar213),0x44);
    auStack_394 = (undefined1  [4])
                  (fVar333 * 0.0 + auVar148._4_4_ * 0.0 + auVar134._4_4_ + auVar207._4_4_);
    local_398 = (undefined1  [4])
                (fVar323 * 0.0 + auVar148._0_4_ * 0.0 + auVar134._0_4_ + auVar207._0_4_);
    auStack_390._0_4_ = fVar335 * 0.0 + auVar148._8_4_ * 0.0 + auVar134._8_4_ + auVar207._8_4_;
    auStack_390._4_4_ = fVar361 * 0.0 + auVar148._12_4_ * 0.0 + auVar134._12_4_ + auVar207._12_4_;
    auStack_388._0_4_ =
         fVar323 * 0.0 + auVar148._16_4_ * 0.0 + fVar377 * auVar122._0_4_ + auVar85._0_4_;
    stack0xfffffffffffffc7c =
         fVar333 * 0.0 + auVar148._20_4_ * 0.0 + fVar381 * auVar122._4_4_ + auVar85._4_4_;
    auStack_382._2_4_ =
         fVar335 * 0.0 + auVar148._24_4_ * 0.0 + fVar383 * auVar122._8_4_ + auVar85._8_4_;
    fStack_37c = fVar361 * 0.0 + auVar148._28_4_ * 0.0 + fVar384 * auVar122._12_4_ + auVar85._12_4_;
    auVar134 = vblendps_avx(auVar322,_local_3e8,3);
    auVar207 = vshufps_avx(auVar134,auVar375,0x4c);
    auVar134 = vinsertps_avx(auVar232,auVar86,0x30);
    auVar207 = vshufps_avx(auVar207,auVar207,0x78);
    local_378._4_4_ = fVar381 * fVar333 + auVar213._4_4_ + fVar381 * auVar207._4_4_ + auVar134._4_4_
    ;
    local_378._0_4_ = fVar377 * fVar323 + auVar213._0_4_ + fVar377 * auVar207._0_4_ + auVar134._0_4_
    ;
    uStack_370._0_4_ =
         (int)(fVar383 * fVar335 + auVar213._8_4_ + fVar383 * auVar207._8_4_ + auVar134._8_4_);
    uStack_370._4_4_ =
         fVar384 * fVar361 + auVar213._12_4_ + fVar384 * auVar207._12_4_ + auVar134._12_4_;
    uStack_368._0_4_ =
         fVar323 + (float)local_148._0_4_ * auVar213._0_4_ +
                   (float)local_1e8._0_4_ * auVar122._0_4_ + (float)local_168._0_4_ * auVar85._0_4_;
    uStack_368._4_4_ =
         fVar333 + (float)local_148._0_4_ * auVar213._4_4_ +
                   (float)local_1e8._0_4_ * auVar122._4_4_ + (float)local_168._0_4_ * auVar85._4_4_;
    uStack_360._0_4_ =
         (int)(fVar335 +
              (float)local_148._0_4_ * auVar213._8_4_ +
              (float)local_1e8._0_4_ * auVar122._8_4_ + (float)local_168._0_4_ * auVar85._8_4_);
    uStack_360._4_4_ =
         fVar361 + (float)local_148._0_4_ * auVar213._12_4_ +
                   (float)local_1e8._0_4_ * auVar122._12_4_ +
                   (float)local_168._0_4_ * auVar85._12_4_;
    local_278 = (float)DAT_1804e49c0;
    cStack_274 = DAT_1804e49c0._4_1_;
    uStack_273 = DAT_1804e49c0._5_1_;
    uStack_272 = DAT_1804e49c0._6_2_;
    uStack_270._0_4_ = DAT_1804e49c0._8_4_;
    uStack_270._4_4_ = DAT_1804e49c0._12_4_;
    uStack_268._0_4_ = DAT_1804e49c0._16_4_;
    uStack_268._4_4_ = DAT_1804e49c0._20_4_;
    fStack_260 = DAT_1804e49c0._24_4_;
    fStack_25c = DAT_1804e49c0._28_4_;
    fStack_258 = 1.0;
    iVar38 = _Mtx_lock(lVar52 + 0x64068);
    if (iVar38 != 0) {
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(5);
    }
    if (*(int *)(lVar52 + 0x640b4) == 0x7fffffff) {
      *(undefined4 *)(lVar52 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    lVar65 = *(longlong *)(lVar52 + 0x64030);
    uVar39 = *(uint *)(lVar52 + 0x64010);
    _Mtx_unlock(lVar52 + 0x64068);
    local_458._0_4_ = local_3d8;
    local_458._4_4_ = (float)vextractps_avx(_local_3d8,1);
    fStack_450 = fVar373;
    pfVar387 = &local_278;
    puVar77 = (undefined8 *)CONCAT44(uVar41,-(uint)(lVar65 == 0) | uVar39);
    uVar43 = uVar43 & 0xffffffff00000000;
    ppuVar72 = (undefined1 **)&local_458;
    FUN_1800df240(&DAT_180713b28,local_f8[0x7b1e27],local_398,ppuVar72,puVar77,uVar43,pfVar387);
    if (local_f8[0x4009c8c] != 0.0) goto LAB_180178549;
LAB_180179797:
    pfVar66 = local_f8;
    switch(*(undefined1 *)(local_f8 + 0x4009ef9)) {
    case 7:
      if (((*(char *)(local_f8 + 0x4009ed5) == '\x01') &&
          ((ulonglong)*(byte *)(local_f8 + 0x4009ed6) < 0x3c)) &&
         ((0xfef800000000000U >> ((ulonglong)*(byte *)(local_f8 + 0x4009ed6) & 0x3f) & 1) != 0)) {
        cVar33 = FUN_1802735c0(local_f8 + 0x17805ba);
        goto code_r0x0001801789aa;
      }
      break;
    case 8:
      fVar83 = local_f8[0x4009eee];
      if (((ulonglong)(uint)fVar83 < 0x20) &&
         (*(char *)(local_120 + (ulonglong)(uint)fVar83 * 0xde2 + 0x1bbd) == '\x01')) {
        if (((*(char *)(local_120 + (ulonglong)((int)fVar83 + 1) * 0xde2 + 0x38c) == '\t') ||
            (*(char *)(local_120 + (ulonglong)((int)fVar83 + 1) * 0xde2 + 0x38c) == '\x03')) &&
           ((byte)(*(char *)((longlong)local_120 + (ulonglong)((int)fVar83 + 1) * 0x3788 + 0xe31) -
                  0xfU) < 3)) {
          lVar65 = FUN_180159540(local_f8);
          uVar34 = *(undefined1 *)(lVar65 + 1);
          uVar39 = FUN_1801cc4d0(*(undefined4 *)(lVar65 + 4));
          pfStack_6c8 = pfVar66 + (longlong)(int)pfVar66[0x4009eee] * 0x1b8 + 0x402d7d8;
          uStack_6c0 = *(undefined8 *)
                        (pfVar66 + (longlong)(int)pfVar66[0x4009eee] * 0x1b8 + 0x402d7dc);
          puVar77 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar77 >> 8),uVar34);
          ppuVar72 = (undefined1 **)(ulonglong)uVar39;
          cVar33 = FUN_180273880(pfVar66 + 0x17805ba,&pfStack_6c8,*(undefined4 *)(lVar65 + 0x18),
                                 ppuVar72,puVar77);
          goto code_r0x0001801789aa;
        }
      }
      break;
    case 9:
      if (*(char *)((longlong)local_f8 + 0x10027be1) != '$') {
        cVar33 = FUN_180273630(local_f8 + 0x17805ba);
        goto code_r0x0001801789aa;
      }
      break;
    case 10:
      if ((*(char *)((longlong)local_f8 + 0x10027be2) != '\0') &&
         (*(char *)((longlong)local_f8 + 0x10027be3) != -1)) {
        cVar33 = FUN_1802737f0(local_f8 + 0x17805ba);
        goto code_r0x0001801789aa;
      }
    }
  }
  FUN_18026bd80(local_f8 + 0x17805ba);
LAB_18017996d:
  uVar43 = uStack_270;
  if ((local_f9 & 1) != 0) {
    bVar50 = false;
    uVar73 = (undefined7)((ulonglong)ppuVar72 >> 8);
    if (local_3f8 == (int *)0x0) {
      bVar36 = *(byte *)(local_f8 + 0x43c062);
    }
    else {
      if (*(char *)(local_f8 + 0x4009ca8) != '\0') {
        bVar50 = local_108[0xd] != 0.0;
      }
      bVar36 = *(byte *)(local_f8 + 0x43c062);
    }
    uVar34 = 1;
    if (((bVar36 & 1) == 0) && (uVar34 = 1, ((uint)local_f8[0x5ef758] & 1) == 0)) {
      uVar34 = *(undefined1 *)(local_f8 + 0x5bd6a1);
      uVar73 = 0;
    }
    local_6b0 = *(undefined8 *)(local_f8 + 0x4009c9e);
    if (*(ulonglong *)(local_f8 + 0x4009ca0) < 0x10) {
      local_6b8 = local_f8 + 0x4009c9a;
    }
    else {
      local_6b8 = *(float **)(local_f8 + 0x4009c9a);
    }
    FUN_1802d41b0(local_f8 + 0x50e3a6,*(byte *)((longlong)local_f8 + 0x101b5c4d) & 1,&local_6b8,
                  CONCAT71(uVar73,uVar34) & 0xffffffffffffff01,bVar50);
    uVar43 = uStack_270;
  }
  uStack_270._4_4_ = (float)(uVar43 >> 0x20);
  if ((char)local_16c == '\0') {
    uStack_270 = uVar43;
    if (*(char *)((longlong)local_f8 + 0x101b5c4f) == '\x01') {
      FUN_1801b8dd0(local_f8 + 0x1685c66);
      *(undefined1 *)((longlong)local_f8 + 0x101b5c4f) = 0;
    }
  }
  else {
    _local_398 = ZEXT812(0);
    local_278 = 0.0;
    cStack_274 = '\0';
    uStack_273 = 0;
    uStack_272 = 0;
    uStack_270._0_4_ = 7.5;
    FUN_1801c76e0(local_f8 + 0x1685c66,&local_278,local_398,local_118._0_4_ * DAT_1804e4608,1);
    *(undefined1 *)((longlong)local_f8 + 0x101b5c4f) = 1;
    uStack_270 = CONCAT44(uStack_270._4_4_,(float)uStack_270);
  }
  if (*(longlong *)(local_f8 + 0x4009ed2) != 0) {
    FUN_1802fe6c0(*(longlong *)(local_f8 + 0x4009ed2),local_12c);
  }
  if ((void *)local_588._0_8_ != (void *)0x0) {
    pvVar53 = (void *)local_588._0_8_;
    if ((0xfff < (ulonglong)(local_578 - local_588._0_8_)) &&
       (pvVar53 = *(void **)(local_588._0_8_ + -8),
       0x1f < (ulonglong)(local_588._0_8_ + (-8 - (longlong)pvVar53)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar53);
  }
  return;
joined_r0x000180174319:
  if (puVar47 == *(uint **)(pfVar68 + 0x40220c4)) goto LAB_1801739fc;
  if (*puVar47 == (int)fVar83 + 1U) goto LAB_180173a21;
  puVar47 = puVar47 + 0x268;
  goto joined_r0x000180174319;
LAB_1801739fc:
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_180601920) {
    FUN_1804d5384(&DAT_180601920);
    if (DAT_180601920 == -1) {
      FUN_1801b97d0(&DAT_180601208);
      _Init_thread_footer(&DAT_180601920);
    }
  }
LAB_180173a21:
  (**(code **)(*(longlong *)((longlong)local_3c8 + local_148._0_8_ * 0xc82c0) + 0x18))
            ((longlong)local_3c8 + local_148._0_8_ * 0xc82c0);
  auVar157 = auVar339._0_16_;
  auVar87 = auVar340._0_16_;
  auVar86 = auVar332._0_16_;
  auVar135 = auVar331._0_16_;
  auVar213 = auVar370._0_16_;
  auVar85 = auVar360._0_16_;
  auVar207 = auVar376._0_16_;
  auVar122 = auVar349._0_16_;
  auVar134 = auVar369._0_16_;
  goto LAB_180173a3e;
LAB_180174250:
  if (fVar310 != fVar83) goto LAB_180173a3e;
  uVar59 = *(ulonglong *)(pfVar68 + 0x178);
  if (((uint)pfVar56[uVar60 * 0xde2 + 0x3aa] & 0x40100000) == 0) {
    if (((uint)pfVar56[uVar60 * 0xde2 + 0x3aa] & 0x10000040) == 0) {
      if ((1 < (byte)(*(char *)(pfVar56 + uVar60 * 0xde2 + 0x38c) - 1U)) && (uVar59 != 0))
      goto LAB_180174285;
      auVar369 = ZEXT1664(auVar134);
      auVar339 = ZEXT1664(auVar122);
      auVar331 = ZEXT1664(auVar207);
      auVar349 = ZEXT1664(auVar88);
      auVar376 = ZEXT1664(auVar85);
      auVar360 = ZEXT1664(auVar213);
      auVar370 = ZEXT1664(auVar86);
      auVar332 = ZEXT1664(auVar87);
      auVar340 = ZEXT1664(auVar157);
      _Str = (char *)FUN_180208440(0,pfVar56[uVar60 * 0xde2 + 0x38d]);
      pfVar70 = (float *)strlen(_Str);
      if ((float *)0x3f < pfVar70) {
        FUN_1801d5900(local_398,"w::string capacity exceeded");
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_398,(ThrowInfo *)&DAT_180545da0);
      }
      memcpy(&local_278,_Str,(longlong)pfVar70 + 1);
      auVar157 = auVar340._0_16_;
      auVar87 = auVar332._0_16_;
      auVar86 = auVar370._0_16_;
      auVar213 = auVar360._0_16_;
      auVar85 = auVar376._0_16_;
      auVar88 = auVar349._0_16_;
      auVar207 = auVar331._0_16_;
      auVar122 = auVar339._0_16_;
      auVar134 = auVar369._0_16_;
      local_238 = pfVar70;
    }
    else {
      cStack_274 = 'T';
      uStack_273 = 0;
      local_278 = 8.9027084e+11;
      local_238 = (float *)0x5;
    }
  }
  else if (uVar59 == 0) {
    auVar369 = ZEXT1664(auVar134);
    auVar339 = ZEXT1664(auVar122);
    auVar331 = ZEXT1664(auVar207);
    auVar349 = ZEXT1664(auVar88);
    auVar376 = ZEXT1664(auVar85);
    auVar360 = ZEXT1664(auVar213);
    auVar370 = ZEXT1664(auVar86);
    auVar332 = ZEXT1664(auVar87);
    auVar340 = ZEXT1664(auVar157);
    FUN_180208050(&local_278,pfVar56[uVar60 * 0xde2 + 0x38d],pfVar56[uVar60 * 0xde2 + 0x38f]);
    auVar157 = auVar340._0_16_;
    auVar87 = auVar332._0_16_;
    auVar86 = auVar370._0_16_;
    auVar213 = auVar360._0_16_;
    auVar85 = auVar376._0_16_;
    auVar88 = auVar349._0_16_;
    auVar207 = auVar331._0_16_;
    auVar122 = auVar339._0_16_;
    auVar134 = auVar369._0_16_;
  }
  else {
LAB_180174285:
    local_278 = 0.0;
    fStack_254 = 0.0;
    fStack_250 = 0.0;
    fStack_24c = 0.0;
    fStack_248 = 0.0;
    fStack_244 = 0.0;
    fStack_240 = 0.0;
    fStack_23c = 0.0;
    cStack_274 = '\0';
    uStack_273 = 0;
    uStack_272 = 0;
    uStack_270._0_4_ = 0.0;
    uStack_270._4_4_ = 0.0;
    uStack_270 = 0;
    uStack_268._0_4_ = 0.0;
    uStack_268._4_4_ = 0.0;
    uStack_268 = 0;
    fStack_260 = 0.0;
    fStack_25c = 0.0;
    local_238 = (float *)0x0;
    fStack_258 = local_278;
    if (uVar59 < 0x40) {
      auVar369 = ZEXT1664(auVar134);
      auVar339 = ZEXT1664(auVar122);
      auVar331 = ZEXT1664(auVar207);
      auVar349 = ZEXT1664(auVar88);
      auVar376 = ZEXT1664(auVar85);
      auVar360 = ZEXT1664(auVar213);
      auVar370 = ZEXT1664(auVar86);
      auVar332 = ZEXT1664(auVar87);
      auVar340 = ZEXT1664(auVar157);
      memcpy(&local_278,pfVar68 + 0x174,uVar59);
      auVar157 = auVar340._0_16_;
      auVar87 = auVar332._0_16_;
      auVar86 = auVar370._0_16_;
      auVar213 = auVar360._0_16_;
      auVar85 = auVar376._0_16_;
      auVar88 = auVar349._0_16_;
      auVar207 = auVar331._0_16_;
      auVar122 = auVar339._0_16_;
      auVar134 = auVar369._0_16_;
      local_238 = (float *)(uVar59 + (longlong)local_238);
      *(undefined1 *)((longlong)&local_278 + (longlong)local_238) = 0;
    }
  }
  fVar83 = pfVar56[uVar60 * 0xde2 + 0x392];
  auVar135 = ZEXT416(DAT_1804e45b0);
  auVar358._4_4_ = DAT_1804e45b0;
  auVar358._0_4_ = DAT_1804e45b0;
  auVar358._8_4_ = DAT_1804e45b0;
  auVar358._12_4_ = DAT_1804e45b0;
  pfVar70 = local_238;
  if ((int)fVar83 < (int)local_108[6] + -4) {
LAB_180174430:
    auVar359 = auVar358;
    auVar158 = auVar135;
    if (((uint)pfVar56[uVar60 * 0xde2 + 0x38c] & 0xfb) == 0) goto LAB_180174440;
LAB_180174516:
    auVar135 = ZEXT816(0);
    local_2d8 = ZEXT1632(auVar135);
    local_2b8 = 0;
    uStack_2b4 = 0;
    iStack_2b0 = 0;
    uStack_2ac = 0;
    uStack_2a8 = 0;
    uStack_2a0 = 0;
    local_358 = ZEXT1632(auVar135);
    _local_398 = ZEXT1632(auVar135);
    local_298 = 0;
    fStack_294 = 0.0;
    local_280 = 0;
    _local_378 = _local_398;
    local_338 = local_358;
    _local_318 = local_358;
    local_2f8 = local_358;
    uVar41 = auVar158._0_4_;
    if (local_238 != (float *)0x0) {
      if ((float *)0xfe < local_238) {
        pfVar70 = (float *)0xff;
      }
      auVar369 = ZEXT1664(auVar134);
      auVar339 = ZEXT1664(auVar122);
      auVar331 = ZEXT1664(auVar207);
      auVar349 = ZEXT1664(auVar88);
      auVar376 = ZEXT1664(auVar85);
      auVar360 = ZEXT1664(auVar158);
      auVar370 = ZEXT1664(auVar213);
      auVar332 = ZEXT1664(auVar359);
      auVar340 = ZEXT1664(auVar86);
      auVar350 = ZEXT1664(auVar87);
      auVar341 = ZEXT1664(auVar157);
      memcpy(local_398,&local_278,(size_t)pfVar70);
      auVar157 = auVar341._0_16_;
      auVar87 = auVar350._0_16_;
      auVar86 = auVar340._0_16_;
      auVar213 = auVar370._0_16_;
      auVar85 = auVar376._0_16_;
      auVar88 = auVar349._0_16_;
      auVar207 = auVar331._0_16_;
      auVar122 = auVar339._0_16_;
      auVar134 = auVar369._0_16_;
      auVar359 = auVar332._0_16_;
      uVar41 = auVar360._0_4_;
    }
    local_284 = uVar41;
    local_298 = 0;
    local_290 = 1;
    local_28c = vmovlps_avx(auVar359);
    auVar369 = ZEXT1664(auVar134);
    auVar339 = ZEXT1664(auVar122);
    auVar331 = ZEXT1664(auVar207);
    auVar349 = ZEXT1664(auVar88);
    auVar376 = ZEXT1664(auVar85);
    auVar360 = ZEXT1664(auVar213);
    auVar370 = ZEXT1664(auVar86);
    auVar332 = ZEXT1664(auVar87);
    auVar340 = ZEXT1664(auVar157);
    FUN_18020a010(local_4b8,local_398);
  }
  else {
    uVar39 = (int)fVar83 - (int)local_108[6];
    if ((int)uVar39 < 1) {
      uVar39 = 0;
    }
    auVar135 = ZEXT416(DAT_1804e4f54);
    auVar358._4_4_ = DAT_1804e4f54;
    auVar358._0_4_ = DAT_1804e4f54;
    auVar358._8_4_ = DAT_1804e4f54;
    auVar358._12_4_ = DAT_1804e4f54;
    if ((ulonglong)uVar39 * 0x66666667 >> 0x21 == 0) goto LAB_180174430;
    if ((uint)((ulonglong)uVar39 * 0x66666667 >> 0x21) == 1) {
      auVar135 = ZEXT416((uint)DAT_1804e4684);
      auVar358._8_8_ = 0;
      auVar358._0_8_ = DAT_1804f7e90;
      goto LAB_180174430;
    }
    auVar158 = ZEXT416(DAT_1804e4758);
    auVar135 = ZEXT416(DAT_1804e4758);
    auVar359._8_8_ = 0;
    auVar359._0_8_ = DAT_1804f7ea0;
    auVar358._8_8_ = 0;
    auVar358._0_8_ = DAT_1804f7ea0;
    if (((uint)pfVar56[uVar60 * 0xde2 + 0x38c] & 0xfb) != 0) goto LAB_180174516;
LAB_180174440:
    local_298 = 0;
    fStack_294 = 0.0;
    local_290 = 0;
    local_2b8 = 0;
    uStack_2b4 = 0;
    iStack_2b0 = 0;
    uStack_2ac = 0;
    uStack_2a8 = 0;
    uStack_2a0 = 0;
    local_338 = ZEXT1632(ZEXT816(0));
    _local_398 = ZEXT1632(ZEXT816(0));
    _local_378 = _local_398;
    local_358 = _local_398;
    _local_318 = local_338;
    local_2f8 = local_338;
    local_2d8 = local_338;
    uVar41 = auVar135._0_4_;
    if (local_238 != (float *)0x0) {
      if ((float *)0xfe < local_238) {
        pfVar70 = (float *)0xff;
      }
      auVar369 = ZEXT1664(auVar134);
      auVar339 = ZEXT1664(auVar122);
      auVar331 = ZEXT1664(auVar207);
      auVar349 = ZEXT1664(auVar88);
      auVar376 = ZEXT1664(auVar85);
      auVar360 = ZEXT1664(auVar135);
      auVar370 = ZEXT1664(auVar213);
      auVar332 = ZEXT1664(auVar358);
      auVar340 = ZEXT1664(auVar86);
      auVar350 = ZEXT1664(auVar87);
      auVar341 = ZEXT1664(auVar157);
      memcpy(local_398,&local_278,(size_t)pfVar70);
      auVar157 = auVar341._0_16_;
      auVar87 = auVar350._0_16_;
      auVar86 = auVar340._0_16_;
      auVar213 = auVar370._0_16_;
      auVar85 = auVar376._0_16_;
      auVar88 = auVar349._0_16_;
      auVar207 = auVar331._0_16_;
      auVar122 = auVar339._0_16_;
      auVar134 = auVar369._0_16_;
      auVar358 = auVar332._0_16_;
      uVar41 = auVar360._0_4_;
    }
    local_284 = uVar41;
    local_280 = 1;
    local_28c = vmovlps_avx(auVar358);
    auVar369 = ZEXT1664(auVar134);
    auVar339 = ZEXT1664(auVar122);
    auVar331 = ZEXT1664(auVar207);
    auVar349 = ZEXT1664(auVar88);
    auVar376 = ZEXT1664(auVar85);
    auVar360 = ZEXT1664(auVar213);
    auVar370 = ZEXT1664(auVar86);
    auVar332 = ZEXT1664(auVar87);
    auVar340 = ZEXT1664(auVar157);
    fStack_294 = fVar83;
    FUN_18020a010(local_4b8,local_398);
  }
  pfVar56 = local_f8;
  auVar350 = ZEXT464((uint)DAT_1804e4dc4);
  if (((uint)local_f8[0x14aa658] & 1) != 0) {
    iVar38 = _Mtx_trylock(local_4c8);
    if (iVar38 == 0) {
      if ((*(char *)(pfVar56 + 0x14aa657) == '\x01') &&
         (*(longlong *)(pfVar56 + 0x14aa65c) == *(longlong *)(pfVar56 + 0x14aa65a))) {
        pfVar66 = (float *)CONCAT44((int)((ulonglong)pfVar66 >> 0x20),0x3eb33333);
        pfVar70 = &local_4e0;
        FUN_18021e750(local_4b8,&local_608,pfVar70,auVar349._0_8_,pfVar66);
      }
      _Mtx_unlock(local_4c8);
    }
  }
  uVar46 = FUN_1801b8dd0(local_418._0_8_);
  auVar157 = auVar340._0_16_;
  auVar87 = auVar332._0_16_;
  auVar86 = auVar370._0_16_;
  auVar135 = auVar350._0_16_;
  auVar213 = auVar360._0_16_;
  auVar85 = auVar376._0_16_;
  auVar207 = auVar331._0_16_;
  auVar122 = auVar339._0_16_;
  auVar134 = auVar369._0_16_;
  local_1c8._0_4_ = (int)CONCAT71((int7)((ulonglong)uVar46 >> 8),1);
LAB_180173a3e:
  auVar369 = ZEXT1664(auVar134);
  auVar349 = ZEXT1664(auVar122);
  auVar376 = ZEXT1664(auVar207);
  auVar360 = ZEXT1664(auVar85);
  auVar370 = ZEXT1664(auVar213);
  auVar331 = ZEXT1664(auVar135);
  auVar332 = ZEXT1664(auVar86);
  auVar340 = ZEXT1664(auVar87);
  auVar339 = ZEXT1664(auVar157);
  (**(code **)(*(longlong *)((longlong)local_1a8 + local_148._0_8_ * 0xc83c8) + 0x18))
            ((longlong)local_1a8 + local_148._0_8_ * 0xc83c8);
  goto LAB_180173a5e;
}

 (GhidraScript)
