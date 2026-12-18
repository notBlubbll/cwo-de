=== FUN_18049dde0 @ 18049dde0  (size 37811) === (GhidraScript)
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_18049dde0(float *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,float param_6,float *param_7,float param_8,double param_9,
                  double param_10,uint param_11,int param_12,byte param_13,void *param_14,
                  double param_15,longlong param_16,longlong param_17,longlong param_18,
                  longlong param_19,int param_20,char param_21,uint param_22,uint param_23,
                  undefined8 param_24)

{
  int *piVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 uVar5;
  ushort uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  bool bVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  bool bVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined1 auVar21 [16];
  undefined8 uVar22;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float **ppfVar29;
  undefined1 auVar30 [24];
  undefined1 auVar31 [24];
  undefined1 auVar32 [24];
  undefined1 auVar33 [24];
  char cVar34;
  byte bVar35;
  int iVar36;
  int iVar37;
  undefined4 uVar38;
  ulonglong uVar39;
  ulonglong uVar40;
  longlong lVar41;
  ulonglong uVar42;
  longlong *plVar43;
  undefined8 *puVar44;
  double *pdVar45;
  ulonglong uVar46;
  longlong **pplVar47;
  float *pfVar48;
  longlong *plVar49;
  undefined8 uVar50;
  size_t _Size;
  longlong lVar51;
  byte bVar52;
  uint uVar53;
  int iVar54;
  longlong lVar55;
  uint *puVar56;
  float *pfVar57;
  uint uVar58;
  longlong **pplVar59;
  float *pfVar60;
  float *pfVar61;
  int iVar62;
  ulonglong uVar63;
  float fVar64;
  uint *puVar65;
  ulonglong *puVar66;
  ulonglong uVar67;
  ulonglong uVar68;
  int iVar69;
  float *pfVar70;
  char *_Str;
  uint uVar71;
  ulonglong uVar72;
  float *pfVar73;
  float *pfVar74;
  float *pfVar75;
  uint uVar76;
  longlong lVar77;
  ulonglong uVar78;
  ulonglong uVar79;
  uint uVar80;
  undefined1 auVar81 [8];
  ulonglong uVar82;
  byte *pbVar83;
  longlong **pplVar84;
  ulonglong uVar85;
  undefined1 auVar86 [8];
  ulonglong uVar87;
  int iVar88;
  uint *puVar89;
  ulonglong uVar90;
  ulonglong uVar91;
  undefined1 (*pauVar92) [32];
  float fVar93;
  undefined4 extraout_XMM0_Db;
  undefined4 extraout_XMM0_Dc;
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  float fVar94;
  undefined1 auVar98 [16];
  undefined4 extraout_XMM0_Db_00;
  undefined4 extraout_XMM0_Dc_00;
  undefined4 extraout_XMM0_Dd;
  undefined4 extraout_XMM0_Dd_00;
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined4 extraout_XMM0_Db_01;
  uint extraout_XMM0_Db_02;
  uint extraout_XMM0_Dc_01;
  uint extraout_XMM0_Dd_01;
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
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
  undefined1 auVar123 [32];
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
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  float fVar140;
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
  double dVar161;
  undefined1 auVar164 [16];
  undefined1 auVar165 [16];
  undefined1 auVar166 [16];
  undefined1 auVar167 [16];
  undefined1 auVar168 [16];
  double dVar162;
  double dVar163;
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
  float fVar190;
  undefined1 auVar182 [16];
  undefined1 auVar183 [16];
  undefined1 auVar184 [16];
  undefined1 auVar185 [16];
  undefined1 auVar186 [16];
  undefined1 auVar187 [16];
  undefined1 auVar188 [16];
  undefined1 auVar189 [16];
  float fVar205;
  undefined1 auVar191 [16];
  undefined1 auVar192 [16];
  float fVar206;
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
  undefined4 uVar215;
  undefined1 auVar207 [16];
  undefined1 auVar208 [16];
  undefined1 auVar209 [16];
  undefined1 auVar210 [16];
  undefined1 auVar211 [16];
  undefined4 uVar214;
  float fVar216;
  undefined1 auVar212 [64];
  undefined1 auVar213 [64];
  float fVar217;
  float fVar229;
  undefined1 auVar218 [16];
  undefined1 auVar219 [16];
  undefined1 auVar220 [16];
  undefined1 auVar221 [16];
  undefined1 auVar222 [16];
  undefined1 auVar223 [16];
  undefined1 auVar224 [16];
  float fVar227;
  float fVar228;
  undefined1 auVar225 [64];
  undefined1 auVar226 [64];
  undefined1 auVar230 [16];
  undefined1 auVar231 [16];
  undefined1 auVar232 [16];
  undefined1 auVar233 [16];
  undefined1 auVar234 [16];
  float fVar237;
  float fVar238;
  undefined1 auVar235 [64];
  undefined1 auVar239 [16];
  undefined1 auVar240 [16];
  undefined1 auVar241 [64];
  float fVar242;
  float fVar246;
  float fVar247;
  float fVar248;
  float fVar249;
  undefined1 auVar243 [16];
  undefined1 auVar244 [16];
  undefined1 auVar245 [16];
  float fVar250;
  float fVar251;
  float fVar254;
  float fVar255;
  undefined1 auVar252 [16];
  float fVar256;
  undefined1 auVar253 [64];
  float fVar257;
  float fVar263;
  undefined1 auVar258 [16];
  undefined1 auVar259 [16];
  undefined1 auVar260 [16];
  undefined1 auVar261 [64];
  undefined1 auVar262 [64];
  float fVar264;
  float fVar265;
  float fVar270;
  float fVar271;
  float fVar272;
  float fVar273;
  undefined1 auVar266 [16];
  undefined1 auVar267 [16];
  float fVar274;
  float fVar275;
  undefined1 auVar268 [64];
  undefined1 auVar269 [64];
  float fVar276;
  float fVar278;
  float fVar279;
  float fVar280;
  undefined1 auVar277 [16];
  float fVar281;
  float fVar282;
  float fVar283;
  float fVar286;
  float fVar287;
  undefined1 auVar284 [16];
  float fVar288;
  undefined1 auVar285 [64];
  undefined8 uStack_4c3c;
  undefined1 auStack_4c34 [4];
  undefined1 auStack_4c30 [9];
  undefined1 auStack_4c27 [35];
  undefined8 uStack_4c04;
  undefined1 auStack_4bfc [4];
  undefined1 auStack_4bf8 [9];
  undefined1 auStack_4bef [31];
  undefined1 auStack_4bd0 [12];
  undefined1 auStack_4bc4 [4];
  undefined1 auStack_4bc0 [9];
  undefined1 auStack_4bb7 [15];
  longlong **local_4ba8;
  undefined4 *local_4ba0;
  undefined1 local_4b98 [12];
  undefined1 auStack_4b8c [4];
  float local_4b88 [2];
  undefined1 auStack_4b80 [4];
  undefined8 uStack_4b7c;
  float afStack_4b74 [2];
  undefined1 auStack_4b6c [8];
  float afStack_4b64 [2];
  undefined8 uStack_4b5c;
  char acStack_4b54 [4];
  undefined8 *puStack_4b50;
  longlong *local_1388 [98];
  ulonglong local_1078;
  longlong *local_1068 [98];
  ulonglong local_d58;
  float local_d48;
  float fStack_d44;
  float fStack_d40;
  float fStack_d3c;
  float fStack_d38;
  float fStack_d34;
  float fStack_d30;
  float fStack_d2c;
  float local_d28;
  float fStack_d24;
  float fStack_d20;
  float fStack_d1c;
  float fStack_d18;
  float fStack_d14;
  float fStack_d10;
  float fStack_d0c;
  float local_d08;
  float fStack_d04;
  float fStack_d00;
  float fStack_cfc;
  float local_cf8;
  float fStack_cf4;
  float fStack_cf0;
  float fStack_cec;
  float local_ce8;
  float fStack_ce4;
  float fStack_ce0;
  float fStack_cdc;
  undefined1 local_cd8 [16];
  undefined1 local_cc8 [16];
  undefined1 local_cb8 [16];
  undefined1 local_ca8 [16];
  longlong *local_c98;
  undefined8 uStack_c90;
  longlong *local_c88;
  undefined8 uStack_c80;
  longlong *local_c78;
  longlong *aplStack_c70 [3];
  undefined8 local_c58;
  float fStack_c50;
  uint uStack_c4c;
  undefined8 local_c48;
  undefined4 local_c40;
  undefined8 local_c38;
  undefined4 local_c30;
  undefined8 local_c28;
  undefined4 local_c20;
  undefined8 local_c18;
  undefined4 local_c10;
  undefined8 local_c08;
  undefined4 local_c00;
  undefined8 local_bf8;
  undefined4 local_bf0;
  undefined8 local_be8;
  undefined4 local_be0;
  undefined8 local_bd8;
  undefined4 local_bd0;
  undefined8 local_bc8;
  undefined4 local_bc0;
  undefined8 local_bb8;
  undefined4 local_bb0;
  undefined8 local_ba8;
  undefined4 local_ba0;
  undefined8 local_b98;
  undefined4 local_b90;
  undefined8 local_b88;
  undefined4 local_b80;
  undefined8 local_b78;
  undefined4 local_b70;
  undefined8 local_b68;
  undefined4 local_b60;
  undefined8 local_b58;
  undefined4 local_b50;
  undefined8 local_b48;
  undefined4 local_b40;
  undefined8 local_b38;
  undefined4 local_b30;
  undefined8 local_b28;
  undefined4 local_b20;
  undefined8 local_b18;
  undefined4 local_b10;
  undefined8 local_b08;
  undefined4 local_b00;
  undefined8 local_af8;
  undefined4 local_af0;
  undefined8 local_ae8;
  undefined4 local_ae0;
  undefined8 local_ad8;
  undefined4 local_ad0;
  undefined8 local_ac8;
  undefined4 local_ac0;
  undefined8 local_ab8;
  undefined4 local_ab0;
  undefined8 local_aa8;
  undefined4 local_aa0;
  undefined8 local_a98;
  undefined4 local_a90;
  undefined8 local_a88;
  undefined4 local_a80;
  undefined8 local_a78;
  undefined4 local_a70;
  undefined8 local_a68;
  undefined4 local_a60;
  undefined8 local_a58;
  undefined4 local_a50;
  undefined8 local_a48;
  undefined4 local_a40;
  undefined8 local_a38;
  undefined4 local_a30;
  undefined8 local_a28;
  undefined4 local_a20;
  undefined8 local_a18;
  undefined4 local_a10;
  undefined8 local_a08;
  undefined4 local_a00;
  undefined8 local_9f8;
  undefined4 local_9f0;
  undefined8 local_9e8;
  undefined4 local_9e0;
  undefined8 local_9d8;
  undefined4 local_9d0;
  undefined8 local_9c8;
  undefined4 local_9c0;
  undefined8 local_9b8;
  undefined4 local_9b0;
  undefined8 local_9a8;
  undefined4 local_9a0;
  undefined8 local_998;
  undefined4 local_990;
  undefined8 local_988;
  undefined4 local_980;
  undefined8 local_978;
  undefined4 local_970;
  ulonglong local_968;
  float *local_960;
  float *local_958;
  float *local_950;
  float *local_948;
  undefined8 *local_940;
  float *local_938;
  undefined8 local_930;
  uint local_928;
  uint uStack_924;
  uint uStack_920;
  uint uStack_91c;
  longlong *local_918;
  undefined8 uStack_910;
  undefined1 local_908 [16];
  float *local_8f8;
  uint *puStack_8f0;
  uint *puStack_8e8;
  uint *puStack_8e0;
  uint *local_8d8;
  float *local_8d0;
  float **local_8c8;
  float *local_8c0;
  float *local_8b8;
  undefined4 *local_8b0;
  double *local_8a8;
  double *local_8a0;
  undefined8 *local_898;
  float *local_890;
  undefined1 *local_888;
  longlong local_880;
  undefined8 local_878;
  undefined8 uStack_870;
  ulonglong local_868;
  undefined1 local_858 [16];
  undefined1 local_848 [16];
  float local_838;
  float local_834;
  float local_828;
  float local_824;
  float local_818;
  float local_814;
  float local_808;
  float local_804;
  float local_7f8;
  float fStack_7f4;
  float fStack_7f0;
  undefined4 uStack_7ec;
  float fStack_7e8;
  float fStack_7e4;
  float fStack_7e0;
  undefined4 uStack_7dc;
  float local_7d8;
  float fStack_7d4;
  float fStack_7d0;
  undefined4 uStack_7cc;
  float fStack_7c8;
  float fStack_7c4;
  float fStack_7c0;
  undefined4 uStack_7bc;
  undefined1 local_7b8 [16];
  undefined1 local_7a8 [16];
  longlong *local_798;
  undefined8 uStack_790;
  undefined1 local_788 [8];
  undefined1 auStack_780 [8];
  undefined8 uStack_778;
  undefined8 uStack_770;
  undefined1 local_768 [8];
  undefined8 uStack_760;
  undefined1 auStack_758 [8];
  float fStack_750;
  float fStack_74c;
  undefined1 local_748 [32];
  undefined1 local_728 [32];
  undefined1 local_708 [32];
  undefined1 local_6e8 [32];
  undefined1 local_6c8 [32];
  undefined1 local_6a8 [32];
  ulonglong local_688;
  undefined4 local_680;
  undefined8 local_67c;
  undefined4 local_674;
  undefined1 local_670;
  undefined8 local_578;
  float fStack_570;
  float fStack_56c;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  float *pfStack_550;
  undefined8 local_548;
  undefined8 uStack_540;
  undefined4 *local_538;
  float *local_530;
  double *local_528;
  double *local_520;
  undefined8 *local_518;
  float *local_510;
  bool *local_508;
  float *local_500;
  float *local_4f8;
  float *local_4f0;
  float **local_4e8;
  longlong local_4e0;
  undefined1 *local_4d8;
  undefined8 local_4c8;
  uint uStack_4c0;
  undefined4 uStack_4bc;
  uint *local_4b8;
  uint *local_4b0;
  uint *local_4a8;
  uint *local_4a0;
  float *local_498;
  float **local_490;
  float *local_488;
  float *local_480;
  undefined4 *local_478;
  double *local_470;
  double *local_468;
  undefined8 *local_460;
  float *local_458;
  undefined1 *local_450;
  longlong *local_448;
  undefined8 local_440;
  undefined1 (*local_438) [32];
  ulonglong local_430;
  longlong local_428;
  longlong *plStack_420;
  undefined8 local_418;
  uint uStack_410;
  uint uStack_40c;
  float *local_400;
  undefined8 local_3f8;
  void *local_3f0;
  undefined8 *local_3e8;
  undefined1 *local_3e0;
  longlong local_3d8;
  longlong local_3d0;
  float local_3c8;
  float fStack_3c4;
  float fStack_3c0;
  float fStack_3bc;
  float fStack_3b8;
  float fStack_3b4;
  float fStack_3b0;
  float fStack_3ac;
  float local_3a8;
  float fStack_3a4;
  float fStack_3a0;
  float fStack_39c;
  float local_398;
  float fStack_394;
  float fStack_390;
  float fStack_38c;
  float local_380;
  undefined4 local_37c;
  float local_378;
  float local_374;
  float local_370;
  float local_36c;
  float local_368;
  undefined4 local_364;
  float *local_360;
  float *local_358;
  float *local_350;
  float *local_348;
  longlong local_340;
  ulonglong local_338;
  ulonglong local_330;
  float *local_328;
  undefined1 **ppuStack_320;
  longlong lStack_318;
  undefined8 uStack_310;
  undefined4 local_308;
  undefined8 local_2f8;
  float fStack_2f0;
  float fStack_2ec;
  undefined1 local_2e8 [8];
  float fStack_2e0;
  float fStack_2dc;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined1 local_2c8 [16];
  undefined1 local_2b8 [4];
  undefined1 auStack_2b4 [4];
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  float fStack_290;
  float fStack_28c;
  float local_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  longlong local_270;
  ulonglong local_268;
  double local_260;
  undefined8 local_258;
  float fStack_250;
  float fStack_24c;
  float local_248;
  float local_244;
  longlong local_240;
  undefined8 local_238;
  float fStack_230;
  float fStack_22c;
  undefined1 local_228 [16];
  undefined8 local_218;
  float local_210;
  undefined1 local_208 [16];
  undefined8 local_1f8;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined1 local_1e8 [16];
  undefined8 local_1d8;
  float local_1c8;
  float local_1c4;
  double local_1c0;
  undefined8 local_1b8;
  undefined4 local_1b0;
  uint local_1ac;
  undefined1 local_1a8 [8];
  float fStack_1a0;
  float fStack_19c;
  float local_194;
  float local_190;
  uint local_18c;
  undefined1 local_188 [8];
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 local_178 [8];
  float fStack_170;
  float fStack_16c;
  double local_160;
  double local_158;
  float local_14c;
  undefined1 local_148 [8];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 local_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 local_128 [8];
  float fStack_120;
  float fStack_11c;
  uint local_114;
  uint local_110;
  float local_10c;
  uint local_108;
  float local_104;
  bool local_fd;
  float local_fc;
  float *local_f8;
  undefined8 local_f0;
  undefined8 uStack_48;
  undefined1 auVar110 [16];
  undefined1 auVar236 [64];
  
  uStack_48 = 0x18049ddf6;
  local_f0 = 0xfffffffffffffffe;
  local_178._0_4_ = param_3;
  auVar104._8_8_ = 0;
  auVar104._0_8_ = param_10;
  auVar225 = ZEXT1664(auVar104);
  auVar178._8_8_ = 0;
  auVar178._0_8_ = param_9;
  auVar235 = ZEXT1664(auVar178);
  local_160 = param_9;
  local_158 = param_10;
  local_248 = param_6;
  local_244 = *(float *)(DAT_180601200 + 0x10023ca0);
  local_1c4 = *(float *)(DAT_180601200 + 0x10023c9c);
  auVar212 = ZEXT464((uint)DAT_1804e1290);
  local_10c = DAT_1804e1290;
  if (param_13 == 0) {
    local_10c = local_244;
  }
  local_10c = local_10c * local_1c4;
  fVar64 = (float)(param_12 + (uint)(param_12 == 0));
  local_400 = param_1;
  local_364 = param_4;
  local_1f8._0_4_ = (float)param_2;
  local_f8 = param_1;
  if (param_1[0x22dd3ff] == 0.0) {
    param_1[0x22dd3ff] = fVar64;
    local_3f8 = param_24;
    local_3f0 = param_14;
    local_3e8 = &param_15;
  }
  else {
    local_3f8 = param_24;
    local_3f0 = param_14;
    local_3e8 = &param_15;
    if (param_1[0x22dd3ff] != fVar64) {
      auVar267 = vmaxsd_avx(ZEXT816(0),auVar178);
      auVar95._8_8_ = 0;
      auVar95._0_8_ = DAT_1804e7bd0;
      auVar178 = vcmpsd_avx(auVar95,auVar178,1);
      auVar178 = vblendvpd_avx(auVar267,_DAT_1804f75e0,auVar178);
      uVar80 = (int)fVar64 * 0x20;
      uVar90 = (ulonglong)uVar80;
      uVar39 = (ulonglong)auVar178._0_8_;
      uVar39 = (longlong)(auVar178._0_8_ - DAT_1804e1a50) & (longlong)uVar39 >> 0x3f | uVar39;
      uVar91 = (ulonglong)(((uint)fVar64 & 0x7ffffff) << 4);
      uVar40 = uVar91 + uVar39;
      uVar42 = 0xffffffff;
      if (uVar40 < 0xffffffff) {
        uVar42 = uVar40;
      }
      if (param_13 != 0) {
        uVar42 = uVar39;
      }
      if (uVar42 >> 0x20 == 0) {
        iVar62 = (int)((uVar42 & 0xffffffff) % (ulonglong)uVar80);
      }
      else {
        iVar62 = (int)(uVar42 % uVar90);
      }
      auVar178 = vmaxsd_avx(ZEXT816(0),auVar104);
      auVar104 = vcmpsd_avx(auVar95,auVar104,1);
      auVar104 = vblendvpd_avx(auVar178,_DAT_1804f75e0,auVar104);
      uVar40 = (ulonglong)auVar104._0_8_;
      uVar40 = (longlong)(auVar104._0_8_ - DAT_1804e1a50) & (longlong)uVar40 >> 0x3f | uVar40;
      uVar91 = uVar91 + uVar40;
      if (0xfffffffe < uVar91) {
        uVar91 = 0xffffffff;
      }
      if (param_13 != 0) {
        uVar91 = uVar40;
      }
      iVar69 = (int)uVar91;
      if (uVar91 >> 0x20 == 0) {
        uVar91 = uVar91 & 0xffffffff;
        iVar88 = (int)(uVar91 % uVar90);
      }
      else {
        iVar88 = (int)(uVar91 % uVar90);
      }
      auVar81 = (undefined1  [8])CONCAT44(0,(int)uVar42 - iVar62);
      auVar86 = (undefined1  [8])CONCAT44(0,iVar69 - iVar88);
      iVar62 = -3;
      local_138._0_4_ = (float)CONCAT71((int7)(uVar91 / uVar90 >> 8),1);
      local_148 = auVar86;
      local_128 = auVar81;
      do {
        local_1a8._0_4_ = iVar62;
        iVar69 = 7;
        iVar88 = -3;
        do {
          auStack_4bd0._0_8_ = 0x18049e0fc;
          lVar41 = FUN_1804a7d70(&local_400,iVar62 * uVar80 + SUB84(auVar81,0),
                                 iVar88 * uVar80 + SUB84(auVar86,0),fVar64);
          if ((lVar41 == 0) || (*(int *)(lVar41 + 0x10) == -1)) {
            local_138._0_4_ = 0.0;
          }
          else if ((*(byte *)(lVar41 + 0x53250) & 1) != 0) {
            lVar77 = lVar41 + 0x53258;
            auStack_4bd0._0_8_ = 0x18049e129;
            iVar36 = _Mtx_trylock(lVar77);
            if (iVar36 == 0) {
              if ((*(byte *)(lVar41 + 0x53250) & 1) == 0) {
                auStack_4bd0._0_8_ = 0x18049e21f;
                _Mtx_unlock(lVar77);
              }
              else {
                local_188._0_4_ = *(undefined4 *)(lVar41 + 0x10);
                *(undefined4 *)(lVar41 + 0x10) = *(undefined4 *)(lVar41 + 0x5259c);
                *(undefined4 *)(lVar41 + 0x5259c) = 0xffffffff;
                *(undefined8 *)(lVar41 + 0x518e8) = *(undefined8 *)(lVar41 + 0x525a0);
                *(undefined8 *)(lVar41 + 0x518f0) = *(undefined8 *)(lVar41 + 0x525a8);
                *(undefined8 *)(lVar41 + 0x518f8) = *(undefined8 *)(lVar41 + 0x525b0);
                auStack_4bd0._0_8_ = 0x18049e198;
                memcpy((void *)(lVar41 + 0x51900),(void *)(lVar41 + 0x525b8),0x608);
                auStack_4bd0._0_8_ = 0x18049e1b1;
                memcpy((void *)(lVar41 + 0x51f08),(void *)(lVar41 + 0x52bc0),0x488);
                auStack_4bd0._0_8_ = 0x18049e1cd;
                memcpy((void *)(lVar41 + 0x52390),(void *)(lVar41 + 0x53048),0x208);
                *(undefined8 *)(lVar41 + 0x532a8) = *(undefined8 *)(lVar41 + 0x532b0);
                *(undefined8 *)(lVar41 + 0x532b8) = 0;
                *(undefined1 *)(lVar41 + 0x52598) = 0;
                *(undefined1 *)(lVar41 + 0x53250) = 0;
                auStack_4bd0._0_8_ = 0x18049e1fe;
                _Mtx_unlock(lVar77);
                if (local_188._0_4_ != -1) {
                  auStack_4bd0._0_8_ = 0x18049e215;
                  FUN_1800df010(&DAT_180712b68);
                }
              }
            }
            auVar86 = local_148;
          }
          auVar104 = auVar225._0_16_;
          auVar178 = auVar235._0_16_;
          iVar88 = iVar88 + 1;
          iVar69 = iVar69 + -1;
        } while (iVar69 != 0);
        iVar62 = local_1a8._0_4_ + 1;
        auVar81 = local_128;
      } while (iVar62 != 4);
      if (((uint)(float)local_138 & 1) == 0) {
        fVar64 = local_f8[0x22dd3ff];
      }
      else {
        local_f8[0x22dd3ff] = fVar64;
      }
    }
  }
  lVar41 = DAT_180601200;
  auVar267 = vmaxsd_avx(ZEXT816(0),auVar178);
  auVar98._8_8_ = 0;
  auVar98._0_8_ = DAT_1804e7bd0;
  auVar178 = vcmpsd_avx(auVar98,auVar178,1);
  auVar178 = vblendvpd_avx(auVar267,_DAT_1804f75e0,auVar178);
  local_114 = (int)fVar64 << 5;
  uVar39 = (ulonglong)auVar178._0_8_;
  uVar39 = (longlong)(auVar178._0_8_ - DAT_1804e1a50) & (longlong)uVar39 >> 0x3f | uVar39;
  uVar91 = (ulonglong)(((uint)fVar64 & 0x7ffffff) << 4);
  uVar40 = uVar91 + uVar39;
  uVar42 = 0xffffffff;
  if (uVar40 < 0xffffffff) {
    uVar42 = uVar40;
  }
  if (param_13 != 0) {
    uVar42 = uVar39;
  }
  if (uVar42 >> 0x20 == 0) {
    iVar62 = (int)((uVar42 & 0xffffffff) % (ulonglong)local_114);
  }
  else {
    iVar62 = (int)(uVar42 % (ulonglong)local_114);
  }
  local_110 = (int)uVar42 - iVar62;
  auVar178 = vmaxsd_avx(ZEXT816(0),auVar104);
  auVar104 = vcmpsd_avx(auVar98,auVar104,1);
  auVar104 = vblendvpd_avx(auVar178,_DAT_1804f75e0,auVar104);
  uVar40 = (ulonglong)auVar104._0_8_;
  uVar40 = (longlong)(auVar104._0_8_ - DAT_1804e1a50) & (longlong)uVar40 >> 0x3f | uVar40;
  uVar91 = uVar91 + uVar40;
  if (0xfffffffe < uVar91) {
    uVar91 = 0xffffffff;
  }
  if (param_13 != 0) {
    uVar91 = uVar40;
  }
  if (uVar91 >> 0x20 == 0) {
    iVar62 = (int)((uVar91 & 0xffffffff) % (ulonglong)local_114);
  }
  else {
    iVar62 = (int)(uVar91 % (ulonglong)local_114);
  }
  local_108 = (int)uVar91 - iVar62;
  auStack_4bd0._0_8_ = 0x18049e369;
  local_fc = fVar64;
  cVar34 = FUN_180146fb0(DAT_180601200);
  local_880 = lVar41;
  if (cVar34 == '\0') {
    auStack_4bd0._0_8_ = 0x18049e387;
    local_240 = FUN_180159540(lVar41,0);
  }
  else {
    local_240 = lVar41 + 0x443ab8;
  }
  pfVar61 = local_f8;
  fVar64 = local_fc;
  uVar53 = local_108;
  uVar80 = local_110;
  uVar50 = *(undefined8 *)(local_240 + 0x20);
  uVar7 = *(undefined8 *)(local_240 + 0x28);
  lVar41 = *(longlong *)(local_f8 + 0x22dd400);
  auStack_4bd0._0_8_ = 0x18049e3cc;
  iVar62 = _Mtx_trylock(lVar41 + 8);
  uVar71 = (uint)((ulonglong)uVar50 >> 0x24);
  uVar76 = (uint)((ulonglong)uVar7 >> 0x24);
  if (iVar62 == 0) {
    lVar77 = *(longlong *)(pfVar61 + 0x22dd400);
    lVar55 = *(longlong *)(lVar77 + 0x58);
    if (lVar55 != 0) {
      uVar50 = *(undefined8 *)(lVar77 + 0x60);
      *(undefined8 *)(lVar77 + 0x58) = 0;
      *(undefined8 *)(lVar77 + 0x60) = 0;
      *(longlong *)(local_f8 + 0x22dd404) = lVar55;
      plVar43 = *(longlong **)(local_f8 + 0x22dd406);
      *(undefined8 *)(local_f8 + 0x22dd406) = uVar50;
      if (plVar43 != (longlong *)0x0) {
        LOCK();
        plVar49 = plVar43 + 1;
        *(int *)plVar49 = (int)*plVar49 + -1;
        UNLOCK();
        if ((int)*plVar49 == 0) {
          auStack_4bd0._0_8_ = 0x18049e430;
          (**(code **)*plVar43)(plVar43);
          LOCK();
          piVar1 = (int *)((longlong)plVar43 + 0xc);
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (*piVar1 == 0) {
            auStack_4bd0._0_8_ = 0x18049e43f;
            (**(code **)(*plVar43 + 8))(plVar43);
          }
        }
      }
    }
    auStack_4bd0._0_8_ = 0x18049e447;
    _Mtx_unlock(lVar41 + 8);
    puVar65 = *(uint **)(local_f8 + 0x22dd404);
    if (puVar65 != (uint *)0x0) goto LAB_18049e45a;
LAB_18049e47a:
    auVar104 = auVar212._0_16_;
    LOCK();
    bVar35 = **(byte **)(local_f8 + 0x22dd400);
    **(byte **)(local_f8 + 0x22dd400) = 1;
    UNLOCK();
    if ((bVar35 & 1) == 0) {
      if (*(longlong *)(local_f8 + 0x22dd402) == 0) {
        local_1068[1] = (longlong *)0x0;
      }
      else {
        LOCK();
        piVar1 = (int *)(*(longlong *)(local_f8 + 0x22dd402) + 8);
        *piVar1 = *piVar1 + 1;
        UNLOCK();
        local_1068[1] = *(longlong **)(local_f8 + 0x22dd402);
      }
      local_1068[0] = *(longlong **)(local_f8 + 0x22dd400);
      if (*(longlong *)(local_f8 + 0x22dd406) == 0) {
        local_1388[1] = (longlong *)0x0;
      }
      else {
        LOCK();
        piVar1 = (int *)(*(longlong *)(local_f8 + 0x22dd406) + 8);
        *piVar1 = *piVar1 + 1;
        UNLOCK();
        local_1388[1] = *(longlong **)(local_f8 + 0x22dd406);
      }
      local_1388[0] = *(longlong **)(local_f8 + 0x22dd404);
      if (local_1068[1] == (longlong *)0x0) {
        aplStack_c70[0] = (longlong *)0x0;
      }
      else {
        LOCK();
        *(int *)(local_1068[1] + 1) = (int)local_1068[1][1] + 1;
        UNLOCK();
        aplStack_c70[0] = local_1068[1];
      }
      if (local_1388[1] == (longlong *)0x0) {
        plVar43 = (longlong *)0x0;
      }
      else {
        LOCK();
        *(int *)(local_1388[1] + 1) = (int)local_1388[1][1] + 1;
        UNLOCK();
        plVar43 = local_1388[1];
      }
      local_c58 = CONCAT44(uVar53,uVar80);
      fStack_c50 = fVar64;
      local_c48 = CONCAT44(local_c48._4_4_,uVar76);
      puStack_4b50 = (undefined8 *)0x0;
      auStack_4bd0._0_8_ = 0x18049e5b4;
      local_c78 = local_1068[0];
      aplStack_c70[1] = local_1388[0];
      aplStack_c70[2] = plVar43;
      uStack_c4c = uVar71;
      puStack_4b50 = (undefined8 *)FUN_1804d5294(0x40);
      *puStack_4b50 =
           std::
           _Func_impl_no_alloc<`public:_void___cdecl_plasma::world_map_metadata::async_cache::update<`public:_void___cdecl_plasma::world_map::draw(int,int,int,int,float,w::vec3<float>_const&___ptr64,float,double,double,float,unsigned_int,bool,plasma::replicated::area_exploration_buffer_const&___ptr64,unsigned___int64,plasma::inventory_const&___ptr64,w::array<w::vec3<unsigned_int>,32>_const&___ptr64,w::array<plasma::travel::account_reference,32>_const&___ptr64,w::array<plasma::world_map_entity_info,8>_const&___ptr64,plasma::it,bool,unsigned_int,unsigned_int,plasma::scheduler::world_thread_pool&___ptr64)___ptr64'::`1'::<lambda_19>,`public:_void___cdecl_plasma::world_map::draw(int,int,int,int,float,w::vec3<float>_const&___ptr64,float,double,double,float,unsigned_int,bool,plasma::replicated::area_exploration_buffer_const&___ptr64,unsigned___int64,plasma::inventory_const&___ptr64,w::array<w::vec3<unsigned_int>,32>_const&___ptr64,w::array<plasma::travel::account_reference,32>_const&___ptr64,w::array<pl...::scheduler::world_thread_pool&___ptr64)___ptr64'::`1'::<lambda_20>)___ptr64'::`1'::<lambda_1>,void>
           ::vftable;
      puStack_4b50[1] = 0;
      puStack_4b50[2] = 0;
      if (aplStack_c70[0] == (longlong *)0x0) {
        plVar49 = (longlong *)0x0;
      }
      else {
        LOCK();
        *(int *)(aplStack_c70[0] + 1) = (int)aplStack_c70[0][1] + 1;
        UNLOCK();
        plVar49 = aplStack_c70[0];
        plVar43 = aplStack_c70[2];
      }
      puStack_4b50[1] = local_c78;
      puStack_4b50[2] = plVar49;
      puStack_4b50[3] = 0;
      puStack_4b50[4] = 0;
      if (plVar43 == (longlong *)0x0) {
        plVar43 = (longlong *)0x0;
      }
      else {
        LOCK();
        *(int *)(plVar43 + 1) = (int)plVar43[1] + 1;
        UNLOCK();
        plVar43 = aplStack_c70[2];
      }
      puStack_4b50[3] = aplStack_c70[1];
      puStack_4b50[4] = plVar43;
      puStack_4b50[5] = local_c58;
      puStack_4b50[6] = CONCAT44(uStack_c4c,fStack_c50);
      *(undefined4 *)(puStack_4b50 + 7) = (undefined4)local_c48;
      auStack_4bd0._0_8_ = 0x18049e64e;
      cVar34 = FUN_1804babf0(param_24,0,local_4b88);
      if (plVar43 != (longlong *)0x0) {
        LOCK();
        plVar49 = plVar43 + 1;
        *(int *)plVar49 = (int)*plVar49 + -1;
        UNLOCK();
        if ((int)*plVar49 == 0) {
          auStack_4bd0._0_8_ = 0x18049e663;
          (**(code **)*plVar43)(plVar43);
          LOCK();
          piVar1 = (int *)((longlong)plVar43 + 0xc);
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (*piVar1 == 0) {
            auStack_4bd0._0_8_ = 0x18049e672;
            (**(code **)(*plVar43 + 8))(plVar43);
          }
        }
      }
      plVar43 = aplStack_c70[0];
      if (aplStack_c70[0] != (longlong *)0x0) {
        LOCK();
        plVar49 = aplStack_c70[0] + 1;
        *(int *)plVar49 = (int)*plVar49 + -1;
        UNLOCK();
        if ((int)*plVar49 == 0) {
          auStack_4bd0._0_8_ = 0x18049e68c;
          (**(code **)*aplStack_c70[0])(aplStack_c70[0]);
          LOCK();
          piVar1 = (int *)((longlong)plVar43 + 0xc);
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (*piVar1 == 0) {
            auStack_4bd0._0_8_ = 0x18049e69b;
            (**(code **)(*plVar43 + 8))(plVar43);
          }
        }
      }
      plVar43 = local_1388[1];
      if (cVar34 == '\0') {
        *(undefined1 *)local_1068[0] = 0;
      }
      if (local_1388[1] != (longlong *)0x0) {
        LOCK();
        plVar49 = local_1388[1] + 1;
        *(int *)plVar49 = (int)*plVar49 + -1;
        UNLOCK();
        if ((int)*plVar49 == 0) {
          auStack_4bd0._0_8_ = 0x18049e6c3;
          (**(code **)*local_1388[1])(local_1388[1]);
          LOCK();
          piVar1 = (int *)((longlong)plVar43 + 0xc);
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (*piVar1 == 0) {
            auStack_4bd0._0_8_ = 0x18049e6d2;
            (**(code **)(*plVar43 + 8))(plVar43);
          }
        }
      }
      plVar43 = local_1068[1];
      auVar104 = auVar212._0_16_;
      if (local_1068[1] != (longlong *)0x0) {
        LOCK();
        plVar49 = local_1068[1] + 1;
        *(int *)plVar49 = (int)*plVar49 + -1;
        UNLOCK();
        if ((int)*plVar49 == 0) {
          auStack_4bd0._0_8_ = 0x18049e6ec;
          (**(code **)*local_1068[1])(local_1068[1]);
          auVar104 = auVar212._0_16_;
          LOCK();
          piVar1 = (int *)((longlong)plVar43 + 0xc);
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (*piVar1 == 0) {
            auStack_4bd0._0_8_ = 0x18049e6fb;
            (**(code **)(*plVar43 + 8))(plVar43);
            auVar104 = auVar212._0_16_;
          }
        }
      }
    }
  }
  else {
    puVar65 = *(uint **)(pfVar61 + 0x22dd404);
    if (puVar65 == (uint *)0x0) goto LAB_18049e47a;
LAB_18049e45a:
    auVar104 = auVar212._0_16_;
    if ((((*puVar65 != uVar80) || (puVar65[1] != uVar53)) || ((float)puVar65[2] != fVar64)) ||
       ((puVar65[3] != uVar71 || (puVar65[4] != uVar76)))) goto LAB_18049e47a;
  }
  pfVar61 = local_f8;
  if (*(longlong *)(local_f8 + 0x22dd406) == 0) {
    plStack_420 = (longlong *)0x0;
  }
  else {
    LOCK();
    piVar1 = (int *)(*(longlong *)(local_f8 + 0x22dd406) + 8);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    plStack_420 = *(longlong **)(local_f8 + 0x22dd406);
  }
  local_428 = *(longlong *)(local_f8 + 0x22dd404);
  uVar40 = *(ulonglong *)(local_240 + 0x28) >> 0x24;
  uVar91 = *(ulonglong *)(local_240 + 0x20) >> 0x24;
  fVar242 = (float)(*(ulonglong *)(local_240 + 0x20) >> 0x24);
  fVar64 = (float)(*(ulonglong *)(local_240 + 0x28) >> 0x24);
  if (((local_428 != 0) && (*(float *)(local_428 + 0xc) == fVar242)) &&
     ((*(float *)(local_428 + 0x10) == fVar64 &&
      (cVar34 = *(char *)(local_428 + 0x4ca8), *(char *)(local_f8 + 0x22dd408) = cVar34,
      cVar34 == '\x01')))) {
    local_f8[0x22dd409] = fVar242;
    local_f8[0x22dd40a] = fVar64;
    *(undefined1 *)(local_f8 + 0x22dd40c) = *(undefined1 *)(local_428 + 0x4ca9);
    *(undefined8 *)(local_f8 + 0x22dd40e) = *(undefined8 *)(local_428 + 0x4cb0);
  }
  fVar246 = local_f8[0x22dd409];
  uVar42 = (ulonglong)(uint)fVar246;
  if ((uint)fVar246 < (uint)fVar242) {
    uVar42 = uVar91;
  }
  local_7a8 = vmaxss_avx(ZEXT416(param_11),auVar104);
  uVar39 = (ulonglong)(uint)fVar246;
  if ((uint)fVar242 <= (uint)fVar246) {
    uVar39 = uVar91;
  }
  fVar242 = local_f8[0x22dd40a];
  fVar246 = fVar242;
  if ((uint)fVar242 < (uint)fVar64) {
    fVar246 = fVar64;
  }
  if ((uint)fVar242 < (uint)fVar64) {
    uVar40 = (ulonglong)(uint)fVar242;
  }
  if ((uVar42 - uVar39 < 3) && ((uint)fVar246 - uVar40 < 3)) {
    local_348 = (float *)0x0;
    if (((uint)local_f8[0x22dd408] & 1) != 0) {
      local_348 = local_f8 + 0x22dd40c;
    }
  }
  else {
    *(undefined1 *)(local_f8 + 0x22dd408) = 0;
    local_348 = (float *)0x0;
  }
  local_868 = *(ulonglong *)(local_240 + 0x30);
  local_878 = *(undefined8 *)(local_240 + 0x20);
  uStack_870 = *(undefined8 *)(local_240 + 0x28);
  local_194 = (float)(uint)DAT_180702988;
  local_190 = (float)DAT_180702988._4_4_;
  fVar64 = (float)(int)(float)local_1f8 / local_194 + (float)(int)(float)local_1f8 / local_194 +
           DAT_1804e13c0;
  fVar246 = DAT_1804e1290 -
            ((float)(int)local_178._0_4_ / local_190 + (float)(int)local_178._0_4_ / local_190);
  auStack_4bd0._0_8_ = 0x18049e8b2;
  FUN_1800dd730(&local_838);
  local_7f8 = (float)_DAT_1807026bc;
  fStack_7f4 = (float)((ulonglong)_DAT_1807026bc >> 0x20);
  fStack_7f0 = (float)ram0x0001807026c4;
  uStack_7ec = (undefined4)((ulonglong)ram0x0001807026c4 >> 0x20);
  fStack_7e8 = (float)_DAT_1807026cc;
  fStack_7e4 = (float)((ulonglong)_DAT_1807026cc >> 0x20);
  fStack_7e0 = (float)ram0x0001807026d4;
  uStack_7dc = (undefined4)((ulonglong)ram0x0001807026d4 >> 0x20);
  local_7d8 = (float)_DAT_1807026dc;
  fStack_7d4 = (float)((ulonglong)_DAT_1807026dc >> 0x20);
  fStack_7d0 = (float)ram0x0001807026e4;
  uStack_7cc = (undefined4)((ulonglong)ram0x0001807026e4 >> 0x20);
  fStack_7c8 = (float)_DAT_1807026ec;
  fStack_7c4 = (float)((ulonglong)_DAT_1807026ec >> 0x20);
  fStack_7c0 = (float)ram0x0001807026f4;
  uStack_7bc = (undefined4)((ulonglong)ram0x0001807026f4 >> 0x20);
  fVar242 = local_818 * 0.0 + fVar64 * local_838 + fVar246 * local_828 + local_808;
  fVar64 = local_814 * 0.0 + fVar64 * local_834 + fVar246 * local_824 + local_804;
  fVar246 = fVar242 * local_7f8 + fVar64 * fStack_7e8 + local_7d8;
  uVar38 = 0;
  uVar214 = 0;
  uVar215 = 0;
  param_6 = param_6 * DAT_1804e45bc * ((float)(uint)local_fc / (float)local_7a8._0_4_);
  auVar258._4_4_ = fStack_7f0;
  auVar258._0_4_ = fStack_7f4;
  auVar258._8_8_ = 0;
  auVar284._4_4_ = fStack_7e0;
  auVar284._0_4_ = fStack_7e4;
  auVar284._8_8_ = 0;
  auVar266._4_4_ = fStack_7d0;
  auVar266._0_4_ = fStack_7d4;
  auVar266._8_8_ = 0;
  auVar239._4_4_ = fStack_7c0;
  auVar239._0_4_ = fStack_7c4;
  auVar239._8_8_ = 0;
  auVar267._8_8_ = 0;
  auVar267._0_8_ = DAT_18070273c;
  auVar104 = vpmovzxdq_avx(auVar267);
  local_1e8 = vpsllq_avx(auVar104,0x20);
  local_1d8 = (ulonglong)DAT_180702744 << 0x20;
  local_cd8._8_8_ = 0;
  local_cd8._0_8_ = local_158;
  local_cc8._8_8_ = 0;
  local_cc8._0_8_ = local_160;
  auVar141._8_8_ = 0;
  auVar141._0_8_ = local_868;
  auVar109._8_8_ = _UNK_1804e7f48;
  auVar109._0_8_ = DAT_1804e7f40;
  auVar104 = vunpcklps_avx(auVar141,auVar109);
  auVar178 = vsubpd_avx(auVar104,_DAT_1804e7f50);
  auVar267 = vunpcklpd_avx(ZEXT416(local_110),ZEXT416(local_108));
  auVar104 = vshufpd_avx(auVar178,auVar178,1);
  auVar142._8_8_ = DAT_1804e7a20;
  auVar142._0_8_ = DAT_1804e7a20;
  auVar267 = vsubpd_avx(auVar267 | auVar142,auVar142);
  auVar95 = vunpcklpd_avx(local_cc8,local_cd8);
  auVar267 = vsubpd_avx(auVar267,auVar95);
  auVar143._0_8_ = (double)(uint)local_fc;
  local_210 = (float)(((auVar104._0_8_ + auVar178._0_8_) * DAT_180517090) / auVar143._0_8_);
  auVar143._8_8_ = auVar143._0_8_;
  auVar104 = vdivpd_avx(auVar267,auVar143);
  auVar104 = vcvtpd2ps_avx(auVar104);
  local_218 = vmovlpd_avx(auVar104);
  uVar40 = (ulonglong)local_110 / (ulonglong)(uint)((int)local_fc << 5);
  uVar91 = (ulonglong)local_108 / (ulonglong)(uint)((int)local_fc << 5);
  *(undefined1 *)(pfVar61 + 0x22dd3f6) = 0;
  pfVar61[0x22dd3fe] = -NAN;
  pfVar61[0x21] = 0.0;
  pfVar61[0x22] = 0.0;
  pfVar61[0] = 0.0;
  pfVar61[1] = 0.0;
  pfVar61[2] = 0.0;
  pfVar61[3] = 0.0;
  pfVar61[4] = 0.0;
  pfVar61[5] = 0.0;
  pfVar61[6] = 0.0;
  pfVar61[7] = 0.0;
  pfVar61[8] = 0.0;
  pfVar61[9] = 0.0;
  pfVar61[10] = 0.0;
  pfVar61[0xb] = 0.0;
  pfVar61[0xc] = 0.0;
  pfVar61[0xd] = 0.0;
  pfVar61[0xe] = 0.0;
  pfVar61[0xf] = 0.0;
  pfVar61[0x10] = 0.0;
  pfVar61[0x11] = 0.0;
  pfVar61[0x12] = 0.0;
  pfVar61[0x13] = 0.0;
  pfVar61[0x14] = 0.0;
  pfVar61[0x15] = 0.0;
  pfVar61[0x16] = 0.0;
  pfVar61[0x17] = 0.0;
  pfVar61[0x18] = 0.0;
  pfVar61[0x19] = 0.0;
  pfVar61[0x1a] = 0.0;
  pfVar61[0x1b] = 0.0;
  pfVar61[0x1c] = 0.0;
  pfVar61[0x1d] = 0.0;
  pfVar61[0x1e] = 0.0;
  pfVar61[0x1f] = 0.0;
  *(undefined2 *)(pfVar61 + 0x20) = 0;
  *(undefined1 *)(pfVar61 + 0x22dd1c5) = 0;
  local_fd = false;
  local_360 = &local_194;
  local_358 = &local_190;
  local_228 = ZEXT816(0);
  local_2d8 = 0;
  uStack_2d0 = 0;
  local_7b8 = ZEXT816(0);
  local_2c8 = ZEXT816(0);
  local_258._0_4_ = 0.0;
  local_258._4_4_ = 0.0;
  fStack_250 = 0.0;
  fStack_24c = 0.0;
  fVar190 = fStack_7c8;
  if (param_13 != 0) {
    local_228 = ZEXT816(0);
    local_2d8 = 0;
    uStack_2d0 = 0;
    local_7b8 = ZEXT816(0);
    local_2c8 = ZEXT816(0);
    local_258._0_4_ = 0.0;
    local_258._4_4_ = 0.0;
    fStack_250 = 0.0;
    fStack_24c = 0.0;
    if (*(longlong *)(DAT_180601200 + 0x9e4220) != 0) {
      if ((*(byte *)(DAT_180601200 + 0x9e4164) & 1) == 0) {
        plVar43 = *(longlong **)(DAT_180601200 + 0x9e4220);
        if (plVar43 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          auStack_4bd0._0_8_ = 0x1804a72c7;
          std::_Xbad_function_call();
        }
        uVar38 = 0;
        uVar214 = 0;
        uVar215 = 0;
        auVar212 = ZEXT1664(auVar239);
        auVar225 = ZEXT1664(auVar258);
        auVar235 = ZEXT1664(auVar266);
        auVar241 = ZEXT1664(auVar284);
        auStack_4bd0._0_8_ = 0x18049ebbc;
        (**(code **)(*plVar43 + 0x10))(plVar43,local_4b88);
        auVar239 = auVar212._0_16_;
        auVar284 = auVar241._0_16_;
        auVar266 = auVar235._0_16_;
        auVar258 = auVar225._0_16_;
        fVar248 = local_4b88[1];
        fVar140 = local_4b88[0];
      }
      else {
        fVar248 = local_190 * DAT_1804e1e50;
        fVar140 = local_194 * DAT_1804e16e8;
      }
      fVar140 = fVar140 / local_194 + fVar140 / local_194 + DAT_1804e13c0;
      fVar248 = fVar248 / local_190 + fVar248 / local_190 + DAT_1804e13c0;
      local_808 = local_818 * 0.0 + fVar140 * local_838 + fVar248 * local_828 + local_808;
      local_804 = local_814 * 0.0 + fVar140 * local_834 + fVar248 * local_824 + local_804;
      fVar248 = fStack_7c0 * 0.0 + local_808 * fStack_7f0 + local_804 * fStack_7e0 + fStack_7d0;
      local_258._0_4_ =
           fStack_7c8 * 0.0 + local_7d8 + local_7f8 * local_808 + local_804 * fStack_7e8;
      local_258._4_4_ =
           fStack_7c4 * 0.0 + fStack_7d4 + fStack_7f4 * local_808 + local_804 * fStack_7e4;
      fStack_250 = local_808 * 0.0 + local_804 * 0.0 + 0.0 + 0.0;
      fStack_24c = local_808 * 0.0 + local_804 * 0.0 + 0.0 + 0.0;
      auVar144._0_4_ = (float)local_258 * (float)local_258;
      auVar144._4_4_ = local_258._4_4_ * local_258._4_4_;
      auVar144._8_4_ = fStack_250 * fStack_250;
      auVar144._12_4_ = fStack_24c * fStack_24c;
      auVar104 = vmovshdup_avx(auVar144);
      fVar140 = DAT_1804e1290 /
                SQRT(fVar248 * fVar248 + (float)local_258 * (float)local_258 + auVar104._0_4_);
      local_258._0_4_ = (float)local_258 * fVar140;
      local_258._4_4_ = local_258._4_4_ * fVar140;
      fStack_250 = fStack_250 * fVar140;
      fStack_24c = fStack_24c * fVar140;
      fVar248 = fVar248 * fVar140;
      auVar96._0_4_ = (float)local_258 * (float)local_258;
      auVar96._4_4_ = local_258._4_4_ * local_258._4_4_;
      auVar96._8_4_ = fStack_250 * fStack_250;
      auVar96._12_4_ = fStack_24c * fStack_24c;
      auVar104 = vmovshdup_avx(auVar96);
      local_228 = ZEXT416((uint)fVar248);
      local_fd = DAT_1804e4624 <
                 fVar248 * fVar248 + (float)local_258 * (float)local_258 + auVar104._0_4_;
      local_2c8 = vmovshdup_avx(auVar239);
      local_2d8 = CONCAT44(uVar38,fVar190);
      uStack_2d0 = CONCAT44(uVar215,uVar214);
      local_7b8 = auVar239;
    }
  }
  auVar212 = ZEXT1664(auVar239);
  auVar225 = ZEXT1664(auVar258);
  auVar235 = ZEXT1664(auVar266);
  auVar241 = ZEXT1664(auVar284);
  auStack_4bd0._0_8_ = 0x18049ed4c;
  FUN_1800dd730(local_4b88);
  auVar267 = auVar235._0_16_;
  auVar95 = auVar241._0_16_;
  auVar104 = auVar212._0_16_;
  auVar178 = auVar225._0_16_;
  auVar16._4_4_ = local_4b88[1];
  auVar16._0_4_ = local_4b88[0];
  auVar16._8_24_ = _auStack_4b80;
  auVar17._24_8_ = puStack_4b50;
  auVar17._0_24_ = stack0xffffffffffffb498;
  auVar123 = vshufps_avx(auVar16,auVar16,0x55);
  auVar14 = vshufps_avx(auVar16,auVar16,0);
  auVar15 = vshufps_avx(auVar16,auVar16,0xaa);
  auVar16 = vshufps_avx(auVar16,auVar16,0xff);
  local_d48 = auVar15._0_4_ * _DAT_18070261c +
              auVar14._0_4_ * DAT_1807025fc + auVar123._0_4_ * _DAT_18070260c +
              auVar16._0_4_ * _DAT_18070262c;
  fStack_d44 = auVar15._4_4_ * fRam0000000180702620 +
               auVar14._4_4_ * fRam0000000180702600 + auVar123._4_4_ * DAT_180702610 +
               auVar16._4_4_ * fRam0000000180702630;
  fStack_d40 = auVar15._8_4_ * fRam0000000180702624 +
               auVar14._8_4_ * fRam0000000180702604 + auVar123._8_4_ * fRam0000000180702614 +
               auVar16._8_4_ * fRam0000000180702634;
  fStack_d3c = auVar15._12_4_ * fRam0000000180702628 +
               auVar14._12_4_ * fRam0000000180702608 + auVar123._12_4_ * fRam0000000180702618 +
               auVar16._12_4_ * fRam0000000180702638;
  fStack_d38 = auVar15._16_4_ * _DAT_18070261c +
               auVar14._16_4_ * DAT_1807025fc + auVar123._16_4_ * _DAT_18070260c +
               auVar16._16_4_ * _DAT_18070262c;
  fStack_d34 = auVar15._20_4_ * fRam0000000180702620 +
               auVar14._20_4_ * fRam0000000180702600 + auVar123._20_4_ * DAT_180702610 +
               auVar16._20_4_ * fRam0000000180702630;
  fStack_d30 = auVar15._24_4_ * fRam0000000180702624 +
               auVar14._24_4_ * fRam0000000180702604 + auVar123._24_4_ * fRam0000000180702614 +
               auVar16._24_4_ * fRam0000000180702634;
  fStack_d2c = auVar15._28_4_ * fRam0000000180702628 +
               auVar14._28_4_ * fRam0000000180702608 + auVar123._28_4_ * fRam0000000180702618 +
               auVar16._28_4_ * fRam0000000180702638;
  auVar123 = vshufps_avx(auVar17,auVar17,0x55);
  auVar14 = vshufps_avx(auVar17,auVar17,0);
  auVar15 = vshufps_avx(auVar17,auVar17,0xaa);
  auVar16 = vshufps_avx(auVar17,auVar17,0xff);
  local_d28 = auVar16._0_4_ * _DAT_18070262c +
              auVar15._0_4_ * _DAT_18070261c +
              auVar14._0_4_ * DAT_1807025fc + _DAT_18070260c * auVar123._0_4_;
  fStack_d24 = auVar16._4_4_ * fRam0000000180702630 +
               auVar15._4_4_ * fRam0000000180702620 +
               auVar14._4_4_ * fRam0000000180702600 + DAT_180702610 * auVar123._4_4_;
  fStack_d20 = auVar16._8_4_ * fRam0000000180702634 +
               auVar15._8_4_ * fRam0000000180702624 +
               auVar14._8_4_ * fRam0000000180702604 + fRam0000000180702614 * auVar123._8_4_;
  fStack_d1c = auVar16._12_4_ * fRam0000000180702638 +
               auVar15._12_4_ * fRam0000000180702628 +
               auVar14._12_4_ * fRam0000000180702608 + fRam0000000180702618 * auVar123._12_4_;
  fStack_d18 = auVar16._16_4_ * _DAT_18070262c +
               auVar15._16_4_ * _DAT_18070261c +
               auVar14._16_4_ * DAT_1807025fc + _DAT_18070260c * auVar123._16_4_;
  fStack_d14 = auVar16._20_4_ * fRam0000000180702630 +
               auVar15._20_4_ * fRam0000000180702620 +
               auVar14._20_4_ * fRam0000000180702600 + DAT_180702610 * auVar123._20_4_;
  fStack_d10 = auVar16._24_4_ * fRam0000000180702634 +
               auVar15._24_4_ * fRam0000000180702624 +
               auVar14._24_4_ * fRam0000000180702604 + fRam0000000180702614 * auVar123._24_4_;
  fStack_d0c = auVar16._28_4_ * fRam0000000180702638 +
               auVar15._28_4_ * fRam0000000180702628 +
               auVar14._28_4_ * fRam0000000180702608 + fRam0000000180702618 * auVar123._28_4_;
  auVar97 = ZEXT416(0) << 0x20;
  if (*(longlong *)(DAT_180601200 + 0x9e4220) == 0) {
LAB_18049ee2a:
    local_440 = vmovlps_avx(auVar97);
  }
  else {
    if ((*(byte *)(DAT_180601200 + 0x9e4164) & 1) != 0) {
      auVar98 = vinsertps_avx(ZEXT416((uint)*local_360),ZEXT416((uint)*local_358),0x10);
      auVar97._0_4_ = auVar98._0_4_ * _DAT_180509f70;
      auVar97._4_4_ = auVar98._4_4_ * _UNK_180509f74;
      auVar97._8_4_ = auVar98._8_4_ * _UNK_180509f78;
      auVar97._12_4_ = auVar98._12_4_ * _UNK_180509f7c;
      goto LAB_18049ee2a;
    }
    if (*(longlong **)(DAT_180601200 + 0x9e4220) == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      auStack_4bd0._0_8_ = 0x1804a7283;
      std::_Xbad_function_call();
    }
    auVar212 = ZEXT1664(auVar104);
    auVar225 = ZEXT1664(auVar178);
    auVar235 = ZEXT1664(auVar267);
    auVar241 = ZEXT1664(auVar95);
    auStack_4bd0._0_8_ = 0x18049ee63;
    (**(code **)(**(longlong **)(DAT_180601200 + 0x9e4220) + 0x10))();
    auVar267 = auVar235._0_16_;
    auVar95 = auVar241._0_16_;
    auVar104 = auVar212._0_16_;
    auVar178 = auVar225._0_16_;
  }
  pfVar61 = local_f8;
  local_928 = DAT_1804e1400;
  uStack_924 = DAT_1804e1400;
  uStack_920 = DAT_1804e1400;
  uStack_91c = DAT_1804e1400;
  auVar98 = ZEXT416((uint)((float)local_7a8._0_4_ +
                          (float)(local_7a8._0_4_ & DAT_1804e1400 | DAT_1804e4d24)));
  auVar98 = vroundss_avx(auVar98,auVar98,0xb);
  local_270 = (longlong)auVar98._0_4_;
  fVar246 = fVar246 + fVar190 * 0.0;
  auVar124._0_4_ =
       auVar104._0_4_ * 0.0 + auVar267._0_4_ + auVar178._0_4_ * fVar242 + auVar95._0_4_ * fVar64;
  auVar124._4_4_ =
       auVar104._4_4_ * 0.0 + auVar267._4_4_ + auVar178._4_4_ * fVar242 + auVar95._4_4_ * fVar64;
  auVar124._8_4_ =
       auVar104._8_4_ * 0.0 + auVar267._8_4_ + auVar178._8_4_ * fVar242 + auVar95._8_4_ * fVar64;
  auVar124._12_4_ =
       auVar104._12_4_ * 0.0 + auVar267._12_4_ + auVar178._12_4_ * fVar242 + auVar95._12_4_ * fVar64
  ;
  auVar178 = vmovshdup_avx(auVar124);
  fVar64 = DAT_1804e1290 /
           SQRT(auVar178._0_4_ * auVar178._0_4_ +
                fVar246 * fVar246 + auVar124._0_4_ * auVar124._0_4_);
  fVar190 = fVar190 + fVar246 * fVar64 * DAT_1804e4634;
  fVar242 = auVar104._0_4_ + auVar124._0_4_ * fVar64 * DAT_1804e4634;
  fVar246 = auVar104._4_4_ + auVar124._4_4_ * fVar64 * DAT_1804e4634;
  fVar248 = auVar104._8_4_ + auVar124._8_4_ * fVar64 * DAT_1804e4634;
  fVar64 = auVar104._12_4_ + auVar124._12_4_ * fVar64 * DAT_1804e4634;
  local_960 = local_f8;
  local_958 = &local_d48;
  local_950 = &local_194;
  local_948 = &local_190;
  local_940 = &local_440;
  local_438 = (undefined1 (*) [32])((longlong)local_f8 + 1);
  auVar104 = ZEXT816(0);
  lVar41 = 0xb4;
  do {
    *(undefined8 *)((longlong)&uStack_4c3c + lVar41) = 0;
    auStack_4c34[lVar41] = 0;
    *(undefined1 (*) [32])(auStack_4c30 + lVar41) = ZEXT1632(auVar104);
    *(undefined1 (*) [32])(auStack_4c27 + lVar41) = ZEXT1632(auVar104);
    *(undefined8 *)((longlong)&uStack_4c04 + lVar41) = 0;
    auStack_4bfc[lVar41] = 0;
    auVar123 = ZEXT1632(auVar104);
    *(undefined1 (*) [32])(auStack_4bf8 + lVar41) = auVar123;
    *(undefined1 (*) [32])(auStack_4bef + lVar41) = auVar123;
    *(undefined8 *)(auStack_4bd0 + lVar41 + 4) = 0;
    auStack_4bc4[lVar41] = 0;
    *(undefined1 (*) [32])(auStack_4bc0 + lVar41) = auVar123;
    *(undefined1 (*) [32])(auStack_4bb7 + lVar41) = auVar123;
    *(undefined8 *)(local_4b98 + lVar41 + 4) = 0;
    auStack_4b8c[lVar41] = 0;
    *(undefined1 (*) [32])((longlong)local_4b88 + lVar41) = ZEXT1632(auVar104);
    *(undefined1 (*) [32])(auStack_4b80 + lVar41 + 1) = ZEXT1632(auVar104);
    lVar41 = lVar41 + 0xe0;
  } while (lVar41 != 0x38b4);
  local_c78 = (longlong *)0x0;
  aplStack_c70[0] = (longlong *)((ulonglong)aplStack_c70[0] & 0xffffffff00000000);
  aplStack_c70[1] = (longlong *)0x0;
  aplStack_c70[2] = (longlong *)((ulonglong)aplStack_c70[2] & 0xffffffff00000000);
  local_c58 = 0;
  fStack_c50 = 0.0;
  local_c48 = 0;
  local_c40 = 0;
  local_c38 = 0;
  local_c30 = 0;
  local_c28 = 0;
  local_c20 = 0;
  local_c18 = 0;
  local_c10 = 0;
  local_c08 = 0;
  local_c00 = 0;
  local_bf8 = 0;
  local_bf0 = 0;
  local_be8 = 0;
  local_be0 = 0;
  local_bd8 = 0;
  local_bd0 = 0;
  local_bc8 = 0;
  local_bc0 = 0;
  local_bb8 = 0;
  local_bb0 = 0;
  local_ba8 = 0;
  local_ba0 = 0;
  local_b98 = 0;
  local_b90 = 0;
  local_b88 = 0;
  local_b80 = 0;
  local_b78 = 0;
  local_b70 = 0;
  local_b68 = 0;
  local_b60 = 0;
  local_b58 = 0;
  local_b50 = 0;
  local_b48 = 0;
  local_b40 = 0;
  local_b38 = 0;
  local_b30 = 0;
  local_b28 = 0;
  local_b20 = 0;
  local_b18 = 0;
  local_b10 = 0;
  local_b08 = 0;
  local_b00 = 0;
  local_af8 = 0;
  local_af0 = 0;
  local_ae8 = 0;
  local_ae0 = 0;
  local_ad8 = 0;
  local_ad0 = 0;
  local_ac8 = 0;
  local_ac0 = 0;
  local_ab8 = 0;
  local_ab0 = 0;
  local_aa8 = 0;
  local_aa0 = 0;
  local_a98 = 0;
  local_a90 = 0;
  local_a88 = 0;
  local_a80 = 0;
  local_a78 = 0;
  local_a70 = 0;
  local_a68 = 0;
  local_a60 = 0;
  local_a58 = 0;
  local_a50 = 0;
  local_a48 = 0;
  local_a40 = 0;
  local_a38 = 0;
  local_a30 = 0;
  local_a28 = 0;
  local_a20 = 0;
  local_a18 = 0;
  local_a10 = 0;
  local_a08 = 0;
  local_a00 = 0;
  local_9f8 = 0;
  local_9f0 = 0;
  local_9e8 = 0;
  local_9e0 = 0;
  local_9d8 = 0;
  local_9d0 = 0;
  local_9c8 = 0;
  local_9c0 = 0;
  local_9b8 = 0;
  local_9b0 = 0;
  local_9a8 = 0;
  local_9a0 = 0;
  local_998 = 0;
  local_990 = 0;
  local_988 = 0;
  local_980 = 0;
  local_978 = 0;
  local_970 = 0;
  local_968 = 0;
  local_268 = 0;
  auStack_4bd0._0_8_ = 0x18049f457;
  memset(local_1068,0,0x318);
  auStack_4bd0._0_8_ = 0x18049f46b;
  memset(local_1388,0,0x318);
  pfVar60 = param_7;
  local_14c = DAT_1804e1290;
  if (param_13 == 0) {
    local_14c = DAT_1804e16e8;
  }
  local_14c = local_14c *
              (((float)local_7a8._0_4_ * DAT_1804e1fc8) / (float)(uint)local_fc + DAT_1804e4580);
  fVar140 = DAT_1804e4534 * param_7[2];
  auStack_4bd0._0_8_ = 0x18049f4da;
  fVar205 = DAT_1804e4534;
  local_138._0_4_ = cosf(fVar140);
  auStack_4bd0._0_8_ = 0x18049f4ef;
  local_138._4_4_ = extraout_XMM0_Db;
  uStack_130 = extraout_XMM0_Dc;
  uStack_12c = extraout_XMM0_Dd;
  local_148._0_4_ = sinf(fVar140);
  local_148._4_4_ = extraout_XMM0_Db_00;
  uStack_140 = extraout_XMM0_Dc_00;
  uStack_13c = extraout_XMM0_Dd_00;
  fVar205 = fVar205 * *pfVar60;
  auStack_4bd0._0_8_ = 0x18049f503;
  fVar93 = cosf(fVar205);
  auStack_4bd0._0_8_ = 0x18049f50d;
  fVar94 = sinf(fVar205);
  auVar235 = ZEXT1264(ZEXT812(0));
  local_1a8._4_4_ = param_6 * 0.0 + 0.0;
  fVar206 = fVar190 * 0.0;
  fVar140 = fVar206 + (float)local_1a8._4_4_;
  local_208 = ZEXT416((uint)fVar140);
  auVar104 = vinsertps_avx(ZEXT416((uint)param_6),ZEXT416((uint)(param_6 * 0.0)),0x10);
  auVar191._0_4_ = auVar104._0_4_ + 0.0;
  auVar191._4_4_ = auVar104._4_4_ + 0.0;
  auVar191._8_4_ = auVar104._8_4_ + 0.0;
  auVar191._12_4_ = auVar104._12_4_ + 0.0;
  fVar205 = fVar206 + auVar191._0_4_;
  _local_128 = ZEXT416((uint)fVar205);
  auVar104 = vmovshdup_avx(auVar191);
  fVar247 = auVar104._0_4_;
  fVar206 = fVar247 + fVar206;
  auVar99._4_4_ = auVar191._0_4_;
  auVar99._0_4_ = auVar191._0_4_;
  auVar99._8_4_ = auVar191._0_4_;
  auVar99._12_4_ = auVar191._0_4_;
  auVar104 = vblendps_avx(auVar99,ZEXT416((uint)local_1a8._4_4_),1);
  local_1a8._4_4_ = (float)local_1a8._4_4_ + 0.0;
  fVar217 = fVar242 * 0.0;
  fVar227 = fVar246 * 0.0;
  fVar228 = fVar248 * 0.0;
  fVar229 = fVar64 * 0.0;
  auVar277._0_4_ = fVar217 + auVar104._0_4_;
  auVar277._4_4_ = fVar227 + auVar104._4_4_;
  auVar277._8_4_ = fVar228 + auVar104._8_4_;
  auVar277._12_4_ = fVar229 + auVar104._12_4_;
  local_1a8._0_4_ = local_1a8._4_4_;
  fStack_1a0 = (float)local_1a8._4_4_;
  fStack_19c = (float)local_1a8._4_4_;
  auVar164._0_4_ = fVar217 + (float)local_1a8._4_4_;
  auVar164._4_4_ = fVar227 + (float)local_1a8._4_4_;
  auVar164._8_4_ = fVar228 + (float)local_1a8._4_4_;
  auVar164._12_4_ = fVar229 + (float)local_1a8._4_4_;
  auVar100._0_4_ = fVar217 + auVar191._0_4_;
  auVar100._4_4_ = fVar227 + auVar191._4_4_;
  auVar100._8_4_ = fVar228 + auVar191._8_4_;
  auVar100._12_4_ = fVar229 + auVar191._12_4_;
  auVar243._0_4_ = auVar164._0_4_ * 0.0;
  auVar243._4_4_ = auVar164._4_4_ * 0.0;
  auVar243._8_4_ = auVar164._8_4_ * 0.0;
  auVar243._12_4_ = auVar164._12_4_ * 0.0;
  auVar252._0_4_ = fVar94 * auVar100._0_4_;
  auVar252._4_4_ = fVar94 * auVar100._4_4_;
  auVar252._8_4_ = fVar94 * auVar100._8_4_;
  auVar252._12_4_ = fVar94 * auVar100._12_4_;
  auVar178 = vsubps_avx(auVar243,auVar252);
  fVar217 = (float)local_1a8._4_4_ * 0.0;
  local_1f8._0_4_ = (float)local_1a8._4_4_ * fVar94 + fVar93 * fVar247 + fVar217;
  auVar104 = vmovlhps_avx(ZEXT416((uint)fVar206),auVar100);
  auVar104 = vshufps_avx(auVar104,auVar100,0xd8);
  auVar104 = vinsertps_avx(auVar104,auVar191,0x70);
  auVar101._0_4_ = auVar104._0_4_ * 0.0;
  auVar101._4_4_ = auVar104._4_4_ * 0.0;
  auVar101._8_4_ = auVar104._8_4_ * 0.0;
  auVar101._12_4_ = auVar104._12_4_ * 0.0;
  fVar227 = (fVar190 + 0.0) * 0.0;
  auVar104 = vshufps_avx(auVar101,auVar101,0xe9);
  auVar181._0_4_ = fVar242 + 0.0;
  auVar181._4_4_ = fVar246 + 0.0;
  auVar181._8_4_ = fVar248 + 0.0;
  auVar181._12_4_ = fVar64 + 0.0;
  fVar64 = auVar181._0_4_ * 0.0;
  fVar242 = auVar181._4_4_ * 0.0;
  fVar246 = auVar181._8_4_ * 0.0;
  fVar248 = auVar181._12_4_ * 0.0;
  auVar218._0_4_ = fVar64 + fVar94 * auVar277._0_4_ + auVar243._0_4_ + fVar93 * auVar100._0_4_;
  auVar218._4_4_ = fVar242 + fVar94 * auVar277._4_4_ + auVar243._4_4_ + fVar93 * auVar100._4_4_;
  auVar218._8_4_ = fVar246 + fVar94 * auVar277._8_4_ + auVar243._8_4_ + fVar93 * auVar100._8_4_;
  auVar218._12_4_ = fVar248 + fVar94 * auVar277._12_4_ + auVar243._12_4_ + fVar93 * auVar100._12_4_;
  auVar244._0_4_ = auVar178._0_4_ + auVar277._0_4_ * fVar93 + fVar64;
  auVar244._4_4_ = auVar178._4_4_ + auVar277._4_4_ * fVar93 + fVar242;
  auVar244._8_4_ = auVar178._8_4_ + auVar277._8_4_ * fVar93 + fVar246;
  auVar244._12_4_ = auVar178._12_4_ + auVar277._12_4_ * fVar93 + fVar248;
  auVar225 = ZEXT1664(auVar244);
  auVar192._0_4_ = auVar277._0_4_ * 0.0 + auVar164._0_4_ + auVar104._0_4_ + fVar64;
  auVar192._4_4_ = auVar277._4_4_ * 0.0 + auVar164._4_4_ + auVar104._4_4_ + fVar242;
  auVar192._8_4_ = auVar277._8_4_ * 0.0 + auVar164._8_4_ + auVar104._8_4_ + fVar246;
  auVar192._12_4_ = auVar277._12_4_ * 0.0 + auVar164._12_4_ + auVar104._12_4_ + fVar248;
  auVar267 = vshufps_avx(auVar101,auVar101,0xff);
  auVar104 = vmovlhps_avx(_local_128,auVar164);
  auVar104 = vshufps_avx(auVar104,auVar164,0xd8);
  auVar104 = vblendps_avx(auVar104,_local_1a8,8);
  auVar178 = vblendps_avx(_local_1a8,local_208,3);
  auVar178 = vshufps_avx(auVar178,auVar277,0x4c);
  auVar95 = vshufps_avx(auVar178,auVar178,0x78);
  auVar178 = vblendps_avx(ZEXT416((uint)(fVar190 + 0.0)),_DAT_1804e4540,0xc);
  auVar178 = vshufps_avx(auVar178,auVar181,0x4c);
  auVar178 = vshufps_avx(auVar178,auVar178,0x78);
  local_398 = auVar95._0_4_ * 0.0 + auVar104._0_4_ * 0.0 + auVar101._0_4_ + auVar178._0_4_;
  fStack_394 = auVar95._4_4_ * 0.0 + auVar104._4_4_ * 0.0 + auVar101._4_4_ + auVar178._4_4_;
  fStack_390 = auVar95._8_4_ * 0.0 + auVar104._8_4_ * 0.0 + auVar101._8_4_ + auVar178._8_4_;
  fStack_38c = auVar95._12_4_ * 0.0 + auVar104._12_4_ * 0.0 + auVar101._12_4_ + auVar178._12_4_;
  auVar104 = vmovlhps_avx(ZEXT416((uint)(fVar227 +
                                        fVar94 * fVar140 + fVar205 * 0.0 + fVar93 * fVar206)),
                          auVar218);
  auVar104 = vshufps_avx(auVar104,auVar218,0xd8);
  auVar104 = vinsertps_avx(auVar104,ZEXT416((uint)((float)local_1f8 + 0.0)),0x30);
  auVar178 = vmovlhps_avx(ZEXT416((uint)(fVar227 + fVar140 * 0.0 + fVar205 + auVar101._0_4_)),
                          auVar192);
  auVar178 = vshufps_avx(auVar178,auVar192,0xd8);
  auVar178 = vinsertps_avx(auVar178,ZEXT416((uint)((float)local_1a8._4_4_ + auVar267._0_4_ + fVar217
                                                  + 0.0)),0x30);
  fVar64 = auVar178._0_4_ * 0.0 + auVar104._0_4_ * 0.0;
  fVar242 = auVar178._4_4_ * 0.0 + auVar104._4_4_ * 0.0;
  fVar246 = auVar178._8_4_ * 0.0 + auVar104._8_4_ * 0.0;
  fVar190 = auVar178._12_4_ * 0.0 + auVar104._12_4_ * 0.0;
  auVar207._4_4_ = local_148._0_4_;
  auVar207._0_4_ = local_148._0_4_;
  auVar207._8_4_ = local_148._0_4_;
  auVar207._12_4_ = local_148._0_4_;
  auVar26._4_4_ = local_138._4_4_;
  auVar26._0_4_ = (float)local_138;
  auVar26._8_4_ = uStack_130;
  auVar26._12_4_ = uStack_12c;
  auVar267 = vshufps_avx(auVar207,auVar26,0);
  auVar123 = vpermpd_avx2(ZEXT1632(auVar267),0x50);
  auVar14 = vpermpd_avx2(ZEXT1632(auVar104),0x44);
  auVar208._0_4_ = local_148._0_4_ ^ local_928;
  auVar208._4_4_ = local_148._0_4_ ^ uStack_924;
  auVar208._8_4_ = local_148._0_4_ ^ uStack_920;
  auVar208._12_4_ = local_148._0_4_ ^ uStack_91c;
  auVar104 = vshufps_avx(auVar26,auVar208,0x50);
  auVar15 = vpermpd_avx2(ZEXT1632(auVar104),0x50);
  auVar16 = vpermpd_avx2(ZEXT1632(auVar178),0x44);
  auVar104 = vmovlhps_avx(ZEXT416((uint)(fVar227 +
                                        fVar93 * fVar140 + (fVar205 * 0.0 - fVar206 * fVar94))),
                          auVar244);
  auVar104 = vshufps_avx(auVar104,auVar244,0xd8);
  auVar104 = vinsertps_avx(auVar104,ZEXT416((uint)(fVar93 * (float)local_1a8._4_4_ +
                                                   (fVar217 - fVar247 * fVar94) + 0.0)),0x30);
  auVar17 = vpermpd_avx2(ZEXT1632(auVar104),0x44);
  fVar248 = auVar17._0_4_ * 0.0;
  fVar140 = auVar17._4_4_ * 0.0;
  fVar205 = auVar17._8_4_ * 0.0;
  fVar206 = auVar17._12_4_ * 0.0;
  fVar217 = auVar17._16_4_ * 0.0;
  fVar227 = auVar17._20_4_ * 0.0;
  fVar93 = auVar17._24_4_ * 0.0;
  fVar94 = auVar17._28_4_ * 0.0;
  auVar212 = ZEXT3264(CONCAT428(fVar94,CONCAT424(fVar93,CONCAT420(fVar227,CONCAT416(fVar217,
                                                  CONCAT412(fVar206,CONCAT48(fVar205,CONCAT44(
                                                  fVar140,fVar248))))))));
  local_3c8 = local_398 * 0.0 +
              fVar248 + auVar15._0_4_ * auVar16._0_4_ + auVar123._0_4_ * auVar14._0_4_;
  fStack_3c4 = fStack_394 * 0.0 +
               fVar140 + auVar15._4_4_ * auVar16._4_4_ + auVar123._4_4_ * auVar14._4_4_;
  fStack_3c0 = fStack_390 * 0.0 +
               fVar205 + auVar15._8_4_ * auVar16._8_4_ + auVar123._8_4_ * auVar14._8_4_;
  fStack_3bc = fStack_38c * 0.0 +
               fVar206 + auVar15._12_4_ * auVar16._12_4_ + auVar123._12_4_ * auVar14._12_4_;
  fStack_3b8 = local_398 * 0.0 +
               fVar217 + auVar15._16_4_ * auVar16._16_4_ + auVar123._16_4_ * auVar14._16_4_;
  fStack_3b4 = fStack_394 * 0.0 +
               fVar227 + auVar15._20_4_ * auVar16._20_4_ + auVar123._20_4_ * auVar14._20_4_;
  fStack_3b0 = fStack_390 * 0.0 +
               fVar93 + auVar15._24_4_ * auVar16._24_4_ + auVar123._24_4_ * auVar14._24_4_;
  fStack_3ac = fStack_38c * 0.0 +
               fVar94 + auVar15._28_4_ * auVar16._28_4_ + auVar123._28_4_ * auVar14._28_4_;
  local_3a8 = local_398 * 0.0 + auVar104._0_4_ + fVar64;
  fStack_3a4 = fStack_394 * 0.0 + auVar104._4_4_ + fVar242;
  fStack_3a0 = fStack_390 * 0.0 + auVar104._8_4_ + fVar246;
  fStack_39c = fStack_38c * 0.0 + auVar104._12_4_ + fVar190;
  local_398 = local_398 + auVar104._0_4_ * 0.0 + fVar64;
  fStack_394 = fStack_394 + auVar104._4_4_ * 0.0 + fVar242;
  fStack_390 = fStack_390 + auVar104._8_4_ * 0.0 + fVar246;
  fStack_38c = fStack_38c + auVar104._12_4_ * 0.0 + fVar190;
  iVar69 = (int)uVar40;
  iVar62 = (int)(uVar40 * 0x24924925 >> 0x20);
  local_418 = (ulonglong)(iVar69 + (((uint)(iVar69 - iVar62) >> 1) + iVar62 >> 2) * -7 + 7);
  iVar69 = (int)uVar91;
  iVar62 = (int)(uVar91 * 0x24924925 >> 0x20);
  _local_188 = ZEXT416(iVar69 + (((uint)(iVar69 - iVar62) >> 1) + iVar62 >> 2) * -7 + 7);
  local_178 = (undefined1  [8])(pfVar61 + 0x28);
  local_350 = pfVar61 + 0xa65e2e;
  local_d08 = (float)local_2c8._0_4_;
  fStack_d04 = (float)local_2c8._0_4_;
  fStack_d00 = (float)local_2c8._0_4_;
  fStack_cfc = (float)local_2c8._0_4_;
  local_cf8 = (float)local_2d8;
  fStack_cf4 = (float)local_2d8;
  fStack_cf0 = (float)local_2d8;
  fStack_cec = (float)local_2d8;
  local_2f8 = (longlong **)CONCAT44(local_228._0_4_,local_228._0_4_);
  fStack_2f0 = (float)local_228._0_4_;
  fStack_2ec = (float)local_228._0_4_;
  auVar24._4_4_ = local_258._4_4_;
  auVar24._0_4_ = (float)local_258;
  auVar24._8_4_ = fStack_250;
  auVar24._12_4_ = fStack_24c;
  fStack_230 = (float)local_258;
  local_238 = (float *)CONCAT44((float)local_258,(float)local_258);
  local_ce8 = (float)local_7b8._0_4_;
  fStack_ce4 = (float)local_7b8._0_4_;
  fStack_ce0 = (float)local_7b8._0_4_;
  fStack_cdc = (float)local_7b8._0_4_;
  _local_2e8 = vmovshdup_avx(auVar24);
  uVar40 = 0xfffffffd;
  local_430 = 0;
  auVar27._12_4_ = 0;
  auVar27._0_12_ = stack0xfffffffffffffebc;
  _local_148 = auVar27 << 0x20;
  auVar21._12_4_ = 0;
  auVar21._0_12_ = ZEXT812(0);
  local_858 = auVar21 << 0x20;
  local_848 = ZEXT816(0) << 0x20;
  fStack_22c = fStack_230;
  while( true ) {
    iVar62 = (int)uVar40;
    if (3 < iVar62) break;
    local_138._0_4_ = (float)(((int)local_418 + iVar62) % 7);
    local_138._4_4_ = 0;
    local_208._0_8_ = uVar40;
    iVar69 = -iVar62;
    if (-iVar62 < 0) {
      iVar69 = iVar62;
    }
    auVar241 = ZEXT1664(CONCAT124(auVar225._4_12_,(float)iVar69));
    local_1f8._0_4_ = (float)(iVar62 << 5) + DAT_1804e820c;
    auVar253 = ZEXT464((uint)(iVar62 << 5));
    auVar81 = (undefined1  [8])0xfffffffd;
LAB_18049f9d3:
    while( true ) {
      iVar62 = SUB84(auVar81,0);
      if (3 < iVar62) break;
      auVar125._4_4_ = local_fc;
      auVar125._0_4_ = local_fc;
      auVar125._8_4_ = local_fc;
      auVar125._12_4_ = local_fc;
      auVar104 = vpmulld_avx(auVar253._0_16_,auVar125);
      uVar80 = auVar104._0_4_ + local_110;
      uVar53 = auVar104._4_4_;
      if ((local_428 == 0) || (*(float *)(local_428 + 8) != local_fc)) {
LAB_18049fa80:
        puVar65 = (uint *)0x0;
      }
      else {
        lVar41 = 0x4b00;
        for (puVar65 = (uint *)(local_428 + 0x1a8);
            (puVar65[-100] != uVar80 || (puVar65[-99] != uVar53)); puVar65 = puVar65 + 200) {
          if (lVar41 == 0) goto LAB_18049fa80;
          if ((*puVar65 == uVar80) && (puVar65[1] == uVar53)) goto LAB_18049fa82;
          lVar41 = lVar41 + -800;
        }
        puVar65 = puVar65 + -100;
      }
LAB_18049fa82:
      fVar64 = pfVar61[(ulonglong)
                       (uint)(((local_188._0_4_ + iVar62) % 7) * 7 + (int)(float)local_138) +
                       0x2278252];
      uVar40 = (ulonglong)(uint)fVar64;
      bVar35 = SUB41(fVar64,0);
      if (local_14c < auVar241._0_4_) {
LAB_18049faf1:
        if (((uint)DAT_1807176e8 <= (uint)fVar64) || (*(int *)(DAT_18071c2c8 + uVar40 * 4) == -1))
        goto LAB_18049f9d0;
        uVar39 = 1L << (bVar35 & 0x3f);
        uVar90 = (ulonglong)((uint)fVar64 >> 6);
        uVar91 = *(ulonglong *)(DAT_18071c628 + uVar90 * 8);
        uVar42 = uVar91 >> (uVar40 & 0x3f) & 1;
        while (uVar42 != 0) {
          local_788 = (undefined1  [8])uVar91;
          if (uVar91 == *(ulonglong *)(DAT_18071c628 + uVar90 * 8)) {
            plVar43 = (longlong *)(DAT_18071c628 + uVar90 * 8);
            do {
              auVar212 = ZEXT1664(auVar212._0_16_);
              auVar241 = ZEXT1664(auVar241._0_16_);
              auVar225 = ZEXT1664(auVar225._0_16_);
              auVar253 = ZEXT1664(auVar253._0_16_);
              auVar235 = ZEXT1664(auVar235._0_16_);
              auStack_4bd0._0_8_ = 0x18049fbaa;
              __std_atomic_wait_direct(plVar43,local_788,8);
            } while (local_788 == (undefined1  [8])*plVar43);
          }
          uVar91 = *(ulonglong *)(DAT_18071c628 + uVar90 * 8);
          uVar42 = uVar91 & uVar39;
        }
LAB_18049fb32:
        *(undefined4 *)(DAT_18071c2c8 + uVar40 * 4) = 0xffffffff;
        LOCK();
        puVar66 = (ulonglong *)(DAT_18071c628 + uVar90 * 8);
        *puVar66 = *puVar66 | uVar39;
        UNLOCK();
        auVar81 = (undefined1  [8])(ulonglong)(SUB84(auVar81,0) + 1);
      }
      else {
        uVar91 = (ulonglong)(uint)-iVar62;
        if (-iVar62 < 0) {
          uVar91 = (ulonglong)auVar81;
        }
        auVar245._0_12_ = ZEXT812(0);
        auVar245._12_4_ = 0;
        auVar225 = ZEXT1664(auVar245);
        if (local_14c < (float)(int)uVar91) goto LAB_18049faf1;
        local_1a8 = auVar81;
        auVar212 = ZEXT1664(auVar212._0_16_);
        auVar241 = ZEXT1664(auVar241._0_16_);
        auVar225 = ZEXT1664(auVar245);
        auVar253 = ZEXT1664(auVar253._0_16_);
        auVar285 = ZEXT1664(CONCAT412(auVar104._12_4_,
                                      CONCAT48(auVar104._8_4_,CONCAT44(uVar53,uVar80))));
        auVar235 = ZEXT1664(auVar235._0_16_);
        auStack_4bd0._0_8_ = 0x18049fbe5;
        auVar81 = (undefined1  [8])FUN_1804a7d70(&local_400);
        pfVar61 = local_f8;
        if (auVar81 != (undefined1  [8])0x0) {
          if ((*(byte *)((longlong)auVar81 + 0x53250) & 1) == 0) {
LAB_18049fc10:
            if ((int)*(longlong *)((longlong)auVar81 + 0x10) != -1) goto LAB_18049fc1c;
LAB_18049fe20:
            *(undefined1 *)((longlong)auVar81 + 0x52598) = 1;
            if (*(double *)((longlong)auVar81 + 0x532a8) != param_15) goto LAB_18049fe3a;
LAB_18049fe6c:
            auVar104 = auVar285._0_16_;
            local_128 = auVar81;
            if ((char)*(longlong *)((longlong)auVar81 + 0x52598) != '\x01') goto LAB_1804a02cb;
LAB_18049fe89:
            auStack_4bd0._0_8_ = 0x18049fe8e;
            uVar91 = _Query_perf_frequency();
            auStack_4bd0._0_8_ = 0x18049fe96;
            uVar42 = _Query_perf_counter();
            fVar242 = local_fc;
            auVar104 = auVar285._0_16_;
            if (uVar91 == 10000000) {
              lVar41 = uVar42 * 100;
            }
            else {
              if (uVar91 == 24000000) {
                uVar91 = ((longlong)uVar42 / 24000000) * 1000000000;
                lVar41 = (((longlong)uVar42 % 24000000) * 1000000000) / 24000000;
              }
              else {
                if ((uVar42 | uVar91) >> 0x20 == 0) {
                  uVar39 = (uVar42 & 0xffffffff) / (uVar91 & 0xffffffff);
                  uVar42 = (uVar42 & 0xffffffff) % (uVar91 & 0xffffffff);
                }
                else {
                  uVar39 = (longlong)uVar42 / (longlong)uVar91;
                  uVar42 = (longlong)uVar42 % (longlong)uVar91;
                }
                uVar42 = uVar42 * 1000000000;
                if ((uVar91 | uVar42) >> 0x20 == 0) {
                  uVar91 = (uVar42 & 0xffffffff) / (uVar91 & 0xffffffff);
                }
                else {
                  uVar91 = (longlong)uVar42 / (longlong)uVar91;
                }
                lVar41 = uVar39 * 1000000000;
              }
              lVar41 = lVar41 + uVar91;
            }
            auVar81 = local_128;
            if ((((ulonglong)(lVar41 / 1000000) < *(ulonglong *)((longlong)local_128 + 8)) ||
                ((*(byte *)((longlong)local_128 + 0x53251) & 1) != 0)) ||
               ((*(byte *)((longlong)local_128 + 0x53250) & 1) != 0)) goto LAB_1804a02cb;
            uVar91 = (ulonglong)(uint)local_fc;
            auStack_4bd0._0_8_ = 0x18049ff05;
            iVar69 = _Mtx_lock(local_350);
            if (iVar69 != 0) {
                    /* WARNING: Subroutine does not return */
              auStack_4bd0._0_8_ = 0x1804a70df;
              std::_Throw_Cpp_error(5);
            }
            if (local_f8[0xa65e41] == NAN) {
              local_f8[0xa65e41] = NAN;
                    /* WARNING: Subroutine does not return */
              auStack_4bd0._0_8_ = 0x1804a70fa;
              std::_Throw_Cpp_error(6);
            }
            uVar91 = uVar91 * 0x4f9ffb7 ^ (ulonglong)uVar80 * 0x466f45d ^
                     (ulonglong)uVar53 * 0x127409f;
            uVar91 = (uVar91 >> 0x21 ^ uVar91) * -0xae502812aa7333;
            lVar41 = (uVar91 >> 0x21 ^ uVar91) * -0x3b314601e57a13ad;
            lVar77 = 0;
            do {
              fVar246 = local_f8[(ulonglong)
                                 (((uint)((ulonglong)lVar41 >> 0x21) ^ (uint)lVar41) + (int)lVar77 &
                                 0xff) + 0xa65d28];
              if ((longlong)(int)fVar246 != -2) {
                if (fVar246 == -NAN) break;
                lVar55 = (longlong)(int)fVar246 * 0x532e8;
                if (((*(char *)((longlong)local_178 + 0x532d0 + lVar55) == '\x01') &&
                    (puVar56 = (uint *)(lVar55 + (longlong)local_178), *puVar56 == uVar80)) &&
                   ((puVar56[1] == uVar53 && ((float)puVar56[2] == fVar242)))) {
                  fVar242 = local_f8[0xa65e29];
                  if (fVar246 == fVar242) {
LAB_1804a00c9:
                    bVar52 = (byte)puVar56[0x14cb9];
                  }
                  else {
                    lVar41 = (ulonglong)(uint)fVar246 * 0x532e8;
                    fVar190 = *(float *)((longlong)local_178 + 0x532d4 + lVar41);
                    fVar248 = *(float *)((longlong)local_178 + 0x532d8 + lVar41);
                    if ((ulonglong)(uint)fVar190 != 0xffffffff) {
                      local_f8[((ulonglong)(uint)fVar190 * 0xa65d + 0xa66f) * 2] = fVar248;
                    }
                    if (fVar248 != -NAN) {
                      local_f8[(ulonglong)(uint)fVar248 * 0x14cba + 0x14cdd] = fVar190;
                    }
                    lVar41 = lVar41 + (longlong)local_178;
                    fVar190 = local_f8[0xa65e2a];
                    if (fVar190 == fVar246) {
                      fVar190 = *(float *)(lVar41 + 0x532d4);
                      local_f8[0xa65e2a] = fVar190;
                    }
                    *(undefined4 *)(lVar41 + 0x532d4) = 0xffffffff;
                    *(float *)(lVar41 + 0x532d8) = fVar242;
                    if (fVar242 != -NAN) {
                      local_f8[(ulonglong)(uint)fVar242 * 0x14cba + 0x14cdd] = fVar246;
                    }
                    local_f8[0xa65e29] = fVar246;
                    if (fVar190 != -NAN) goto LAB_1804a00c9;
                    local_f8[0xa65e2a] = fVar246;
                    bVar52 = (byte)puVar56[0x14cb9];
                  }
                  if ((bVar52 & 1) != 0) goto LAB_1804a0cf9;
                  puVar56[0x14cb8] = puVar56[0x14cb8] + 1;
                  uVar80 = puVar56[0x14cb7];
                  auStack_4bd0._0_8_ = 0x1804a00f6;
                  local_1c0 = (double)((longlong)local_128 + 0x53251);
                  _Mtx_unlock(local_350);
                  pfVar61 = local_f8;
                  auVar104 = auVar285._0_16_;
                  auVar81 = local_128;
                  if (uVar80 == 0) goto LAB_1804a02cb;
                  lVar41 = CONCAT44(uVar80,fVar246);
                  auStack_780 = (undefined1  [8])lVar41;
                  local_788 = (undefined1  [8])local_f8;
                  auStack_4bd0._0_8_ = 0x1804a012c;
                  plVar43 = (longlong *)FUN_1804d5294(0x28);
                  fVar242 = local_fc;
                  plVar43[2] = (longlong)pfVar61;
                  plVar43[3] = lVar41;
                  plVar43[1] = 0x100000001;
                  *plVar43 = (longlong)
                             std::
                             _Ref_count_resource<plasma::world_map::map_tile*___ptr64,`public:_<auto>___cdecl_`public:_void___cdecl_plasma::world_map::draw(int,int,int,int,float,w::vec3<float>_const&___ptr64,float,double,double,float,unsigned_int,bool,plasma::replicated::area_exploration_buffer_const&___ptr64,unsigned___int64,plasma::inventory_const&___ptr64,w::array<w::vec3<unsigned_int>,32>_const&___ptr64,w::array<plasma::travel::account_reference,32>_const&___ptr64,w::array<plasma::world_map_entity_info,8>_const&___ptr64,plasma::it,bool,unsigned_int,unsigned_int,plasma::scheduler::world_thread_pool&___ptr64)___ptr64'::`1'::<lambda_1>::operator()(plasma::world_map::map_tile*___ptr64,unsigned_int,unsigned_int)const___ptr64'::`1'::<lambda_2>_>
                             ::vftable;
                  plVar43[4] = (longlong)local_128;
                  local_4c8._0_4_ = local_128._0_4_;
                  local_4c8._4_4_ = local_128._4_4_;
                  uStack_4c0 = (uint)plVar43;
                  uStack_4bc = (undefined4)((ulonglong)plVar43 >> 0x20);
                  *(double *)((longlong)local_128 + 0x532b8) = param_15;
                  LOCK();
                  *(int *)(plVar43 + 1) = (int)plVar43[1] + 1;
                  UNLOCK();
                  auVar213 = ZEXT1664(CONCAT412(uStack_4bc,CONCAT48(uStack_4c0,local_128)));
                  auStack_4bd0._0_8_ = 0x1804a01a5;
                  memcpy(local_788 + 4,param_14,0x208);
                  local_260 = param_15;
                  uStack_540 = (float *)0x0;
                  auStack_4bd0._0_8_ = 0x1804a01d6;
                  local_798 = plVar43;
                  local_448 = plVar43;
                  puVar44 = (undefined8 *)FUN_1804d5294(0x240);
                  *puVar44 = std::
                             _Func_impl_no_alloc<`public:_<auto>___cdecl_`public:_void___cdecl_plasma::world_map::draw(int,int,int,int,float,w::vec3<float>_const&___ptr64,float,double,double,float,unsigned_int,bool,plasma::replicated::area_exploration_buffer_const&___ptr64,unsigned___int64,plasma::inventory_const&___ptr64,w::array<w::vec3<unsigned_int>,32>_const&___ptr64,w::array<plasma::travel::account_reference,32>_const&___ptr64,w::array<plasma::world_map_entity_info,8>_const&___ptr64,plasma::it,bool,unsigned_int,unsigned_int,plasma::scheduler::world_thread_pool&___ptr64)___ptr64'::`1'::<lambda_1>::operator()(plasma::world_map::map_tile*___ptr64,unsigned_int,unsigned_int)const___ptr64'::`1'::<lambda_3>,void>
                             ::vftable;
                  puVar44[1] = pfVar61;
                  *(undefined1 (*) [16])(puVar44 + 2) = auVar213._0_16_;
                  puVar44[4] = auVar285._0_8_;
                  *(float *)(puVar44 + 5) = fVar242;
                  auStack_4bd0._0_8_ = 0x1804a0217;
                  memcpy((void *)((longlong)puVar44 + 0x2c),local_788,0x20c);
                  puVar44[0x47] = local_260;
                  local_448 = (longlong *)0x0;
                  auStack_4bd0._0_8_ = 0x1804a024f;
                  uStack_540 = (float *)puVar44;
                  cVar34 = FUN_180327250(param_24,0,&local_578);
                  plVar43 = local_798;
                  auVar104 = auVar285._0_16_;
                  if (cVar34 == '\0') {
                    *(undefined8 *)((longlong)local_128 + 0x532b8) = 0;
                  }
                  if (local_798 != (longlong *)0x0) {
                    LOCK();
                    plVar49 = local_798 + 1;
                    *(int *)plVar49 = (int)*plVar49 + -1;
                    UNLOCK();
                    if ((int)*plVar49 == 0) {
                      auStack_4bd0._0_8_ = 0x1804a028e;
                      (**(code **)*local_798)(local_798);
                      auVar104 = auVar285._0_16_;
                      LOCK();
                      piVar1 = (int *)((longlong)plVar43 + 0xc);
                      *piVar1 = *piVar1 + -1;
                      UNLOCK();
                      if (*piVar1 == 0) {
                        auStack_4bd0._0_8_ = 0x1804a02a1;
                        (**(code **)(*plVar43 + 8))(plVar43);
                        auVar104 = auVar285._0_16_;
                      }
                    }
                  }
                  goto LAB_1804a0d05;
                }
              }
              lVar77 = lVar77 + 1;
            } while (lVar77 != 0x100);
            if (*(ulonglong *)(local_f8 + 0xa65e2c) < 0x80) {
              lVar41 = *(ulonglong *)(local_f8 + 0xa65e2c) * 0x532e8;
              *(undefined1 *)((longlong)local_178 + 0x532d0 + lVar41) = 0;
              *(undefined8 *)((longlong)local_178 + 0x532d4 + lVar41) = 0xffffffffffffffff;
              *(undefined1 *)((longlong)local_178 + 0x532e4 + lVar41) = 0;
            }
            else {
              fVar242 = local_f8[0xa65e2a];
              while (fVar242 != -NAN) {
                puVar56 = (uint *)((longlong)local_178 + (ulonglong)(uint)fVar242 * 0x532e8);
                if (((*(char *)((longlong)local_178 + 0x532d0 + (ulonglong)(uint)fVar242 * 0x532e8)
                      == '\x01') && (puVar56[0x14cb8] == 0)) && ((puVar56[0x14cb9] & 1) == 0)) {
                  uVar80 = *puVar56;
                  uVar53 = puVar56[1];
                  uVar71 = puVar56[2];
                  uVar91 = (ulonglong)uVar71 * 0x4f9ffb7 ^
                           (ulonglong)uVar53 * 0x127409f ^ (ulonglong)uVar80 * 0x466f45d;
                  uVar91 = (uVar91 >> 0x21 ^ uVar91) * -0xae502812aa7333;
                  uVar91 = (uVar91 >> 0x21 ^ uVar91) * -0x3b314601e57a13ad;
                  uVar91 = uVar91 >> 0x21 ^ uVar91;
                  lVar41 = 0;
                  goto LAB_1804a0a5c;
                }
                fVar242 = (float)puVar56[0x14cb5];
              }
            }
            goto LAB_1804a0cf9;
          }
          plVar43 = (longlong *)((longlong)auVar81 + 0x53258);
          auStack_4bd0._0_8_ = 0x18049fc08;
          iVar69 = _Mtx_trylock(plVar43);
          if (iVar69 != 0) goto LAB_18049fc10;
          if ((*(byte *)((longlong)auVar81 + 0x53250) & 1) != 0) {
            local_128._0_4_ = (int)*(longlong *)((longlong)auVar81 + 0x10);
            *(undefined4 *)((longlong)auVar81 + 0x10) = *(undefined4 *)((longlong)auVar81 + 0x5259c)
            ;
            *(undefined4 *)((longlong)auVar81 + 0x5259c) = 0xffffffff;
            *(longlong *)((longlong)auVar81 + 0x518e8) = *(longlong *)((longlong)auVar81 + 0x525a0);
            *(longlong *)((longlong)auVar81 + 0x518f0) = *(longlong *)((longlong)auVar81 + 0x525a8);
            *(longlong *)((longlong)auVar81 + 0x518f8) = *(longlong *)((longlong)auVar81 + 0x525b0);
            auStack_4bd0._0_8_ = 0x18049fd80;
            memcpy((longlong *)((longlong)auVar81 + 0x51900),
                   (longlong *)((longlong)auVar81 + 0x525b8),0x608);
            auStack_4bd0._0_8_ = 0x18049fd9b;
            memcpy((longlong *)((longlong)auVar81 + 0x51f08),
                   (longlong *)((longlong)auVar81 + 0x52bc0),0x488);
            auStack_4bd0._0_8_ = 0x18049fdb6;
            memcpy((longlong *)((longlong)auVar81 + 0x52390),
                   (longlong *)((longlong)auVar81 + 0x53048),0x208);
            *(longlong *)((longlong)auVar81 + 0x532a8) = *(longlong *)((longlong)auVar81 + 0x532b0);
            *(longlong *)((longlong)auVar81 + 0x532b8) = 0;
            *(undefined1 *)((longlong)auVar81 + 0x52598) = 0;
            *(undefined1 *)((longlong)auVar81 + 0x53250) = 0;
            auStack_4bd0._0_8_ = 0x18049fdec;
            _Mtx_unlock(plVar43);
            if (local_128._0_4_ != -1) {
              auStack_4bd0._0_8_ = 0x18049fe07;
              FUN_1800df010(&DAT_180712b68);
            }
            goto LAB_18049fc10;
          }
          auStack_4bd0._0_8_ = 0x18049fe14;
          _Mtx_unlock(plVar43);
          if ((int)*(longlong *)((longlong)auVar81 + 0x10) == -1) goto LAB_18049fe20;
LAB_18049fc1c:
          if (*(double *)((longlong)auVar81 + 0x532a8) == param_15) goto LAB_18049fe6c;
LAB_18049fe3a:
          dVar161 = param_15;
          if (*(double *)((longlong)auVar81 + 0x532b8) == param_15) goto LAB_18049fe6c;
          auStack_4bd0._0_8_ = 0x18049fe5b;
          cVar34 = FUN_18048b750();
          auVar104 = auVar285._0_16_;
          if (cVar34 != '\0') {
            *(undefined1 *)((longlong)auVar81 + 0x52598) = 1;
            goto LAB_18049fe6c;
          }
          *(double *)((longlong)auVar81 + 0x532a8) = dVar161;
          local_128 = auVar81;
          if ((char)*(longlong *)((longlong)auVar81 + 0x52598) == '\x01') goto LAB_18049fe89;
LAB_1804a02cb:
          auVar267 = auVar253._0_16_;
          auVar178 = auVar241._0_16_;
          fVar242 = auVar235._0_4_;
          if ((int)*(longlong *)((longlong)auVar81 + 0x10) != -1) goto LAB_1804a02d7;
          goto LAB_1804a0d18;
        }
        auVar81 = local_1a8;
        if ((uint)fVar64 < (uint)DAT_1807176e8) {
          if (*(int *)(DAT_18071c2c8 + uVar40 * 4) == -1) goto LAB_18049f9d0;
          uVar39 = 1L << (bVar35 & 0x3f);
          uVar90 = (ulonglong)((uint)fVar64 >> 6);
          uVar91 = *(ulonglong *)(DAT_18071c628 + uVar90 * 8);
          uVar42 = uVar91 >> (uVar40 & 0x3f) & 1;
          while (uVar42 != 0) {
            local_788 = (undefined1  [8])uVar91;
            if (uVar91 == *(ulonglong *)(DAT_18071c628 + uVar90 * 8)) {
              plVar43 = (longlong *)(DAT_18071c628 + uVar90 * 8);
              do {
                auStack_4bd0._0_8_ = 0x18049fcd7;
                __std_atomic_wait_direct(plVar43,local_788,8);
              } while (local_788 == (undefined1  [8])*plVar43);
            }
            uVar91 = *(ulonglong *)(DAT_18071c628 + uVar90 * 8);
            uVar42 = uVar91 & uVar39;
          }
          goto LAB_18049fb32;
        }
        auVar81 = (undefined1  [8])(ulonglong)(local_1a8._0_4_ + 1);
      }
    }
    uVar40 = (ulonglong)(local_208._0_4_ + 1);
  }
  pfVar61[0x2278462] = 0.0;
  pfVar61[0x2278463] = 0.0;
  puVar44 = *(undefined8 **)(pfVar61 + 0x2278454);
  for (puVar8 = (undefined8 *)*puVar44; puVar8 != puVar44; puVar8 = (undefined8 *)*puVar8) {
    *(undefined1 *)(puVar8 + 9) = 0;
  }
  local_930 = param_24;
  auVar212 = ZEXT1664(auVar212._0_16_);
  auVar225 = ZEXT464((uint)(param_7[2] * DAT_1804e4c94));
  auStack_4bd0._0_8_ = 0x1804a1712;
  local_938 = pfVar61;
  fVar64 = cosf(param_7[2] * DAT_1804e4c94);
  local_2d8 = CONCAT44(extraout_XMM0_Db_01,fVar64);
  auStack_4bd0._0_8_ = 0x1804a1724;
  local_418._0_4_ = sinf(auVar225._0_4_);
  uStack_410 = extraout_XMM0_Dc_01;
  uStack_40c = extraout_XMM0_Dd_01;
  auVar104 = ZEXT416((uint)(SQRT(DAT_1804e1fd8 / (float)local_7a8._0_4_) * DAT_180517098));
  auVar178 = vmaxss_avx(ZEXT416(DAT_180505238),auVar104);
  auVar104 = vcmpss_avx(ZEXT416(DAT_18051709c),auVar104,1);
  auVar152._4_4_ = DAT_18051709c;
  auVar152._0_4_ = DAT_18051709c;
  auVar152._8_4_ = DAT_18051709c;
  auVar152._12_4_ = DAT_18051709c;
  auVar104 = vblendvps_avx(auVar178,auVar152,auVar104);
  fVar64 = (auVar104._0_4_ * local_10c) / param_6;
  *(char *)(pfVar61 + 0x22dd3f6) = (char)local_268;
  local_418._4_4_ = extraout_XMM0_Db_02;
  if ((local_268 & 1) == 0) {
LAB_1804a1a5a:
    LOCK();
    fVar242 = pfVar61[0x22aadde];
    *(byte *)(pfVar61 + 0x22aadde) = 0;
    UNLOCK();
    if (((uint)fVar242 & 1) != 0) {
      LOCK();
      *(longlong *)(pfVar61 + 0x22aade0) = *(longlong *)(pfVar61 + 0x22aade0) + 1;
      UNLOCK();
    }
    fVar242 = pfVar61[0x2291d60];
    uVar40 = (ulonglong)(uint)fVar242;
    if ((uint)fVar242 < (uint)DAT_1807176e8) {
      if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)((uint)fVar242 >> 6) * 8) >> (uVar40 & 0x3f) &
           1) == 0) && (*(int *)(DAT_18071c2c8 + uVar40 * 4) != -1)) {
        *(undefined4 *)(DAT_18071c2c8 + uVar40 * 4) = 0xffffffff;
        LOCK();
        puVar66 = (ulonglong *)(DAT_18071c628 + (ulonglong)((uint)fVar242 >> 6) * 8);
        *puVar66 = *puVar66 | 1L << (SUB41(fVar242,0) & 0x3f);
        UNLOCK();
      }
    }
    fVar242 = pfVar61[0x2291d61];
    uVar40 = (ulonglong)(uint)fVar242;
    pfVar60 = (float *)CONCAT44(local_138._4_4_,(float)local_138);
    if ((uint)fVar242 < (uint)DAT_180713b28) {
      pfVar60 = (float *)CONCAT44(local_138._4_4_,(float)local_138);
      if (((*(ulonglong *)(DAT_180717530 + (ulonglong)((uint)fVar242 >> 6) * 8) >> (uVar40 & 0x3f) &
           1) == 0) &&
         (pfVar60 = (float *)CONCAT44(local_138._4_4_,(float)local_138),
         *(int *)(DAT_1807171d0 + uVar40 * 4) != -1)) {
        *(undefined4 *)(DAT_1807171d0 + uVar40 * 4) = 0xffffffff;
        LOCK();
        puVar66 = (ulonglong *)(DAT_180717530 + (ulonglong)((uint)fVar242 >> 6) * 8);
        *puVar66 = *puVar66 | 1L << (SUB41(fVar242,0) & 0x3f);
        UNLOCK();
        pfVar60 = (float *)CONCAT44(local_138._4_4_,(float)local_138);
      }
    }
  }
  else {
    *(undefined1 (*) [16])(pfVar61 + 0x22dd3f8) = local_848;
    *(ulonglong *)(pfVar61 + 0x22dd3fc) = local_430;
    dVar162 = DAT_1804e7f60;
    auVar267 = _DAT_1804e7f50;
    auVar104 = vmaxss_avx(ZEXT416((uint)((float)(uint)local_fc * DAT_1804e45bc)),
                          ZEXT416((uint)DAT_1804e45bc));
    fVar246 = auVar104._0_4_ * auVar104._0_4_;
    fVar242 = pfVar61[0x22dd3fe];
    auVar132._8_8_ = 0;
    auVar132._0_8_ = DAT_1804e7f40;
    auVar104 = vunpcklps_avx(local_848,auVar132);
    auVar178 = vsubpd_avx(auVar104,_DAT_1804e7f50);
    auVar104 = vshufpd_avx(auVar178,auVar178,1);
    dVar161 = (auVar104._0_8_ + auVar178._0_8_) * DAT_1804e7f60;
    auVar104 = vshufps_avx(local_848,local_848,0xee);
    auVar104 = vunpcklps_avx(auVar104,auVar132);
    auVar178 = vsubpd_avx(auVar104,_DAT_1804e7f50);
    auVar104 = vshufpd_avx(auVar178,auVar178,1);
    dVar163 = (auVar104._0_8_ + auVar178._0_8_) * DAT_1804e7f60;
    auVar212 = ZEXT864((ulonglong)dVar163);
    fVar190 = 0.0;
    if (*(char *)(pfVar61 + 0x22dd36a) == '\x01') {
      auVar232._8_8_ = 0;
      auVar232._0_8_ = *(ulonglong *)(pfVar61 + 0x22dd36c);
      auVar104 = vunpcklps_avx(auVar232,auVar132);
      auVar178 = vsubpd_avx(auVar104,_DAT_1804e7f50);
      auVar104 = vshufpd_avx(auVar178,auVar178,1);
      fVar190 = (float)((auVar104._0_8_ + auVar178._0_8_) * DAT_1804e7f60 - dVar161);
      auVar240._8_8_ = 0;
      auVar240._0_8_ = *(ulonglong *)(pfVar61 + 0x22dd36e);
      auVar104 = vunpcklps_avx(auVar240,auVar132);
      auVar178 = vsubpd_avx(auVar104,_DAT_1804e7f50);
      auVar104 = vshufpd_avx(auVar178,auVar178,1);
      fVar248 = (float)((auVar104._0_8_ + auVar178._0_8_) * DAT_1804e7f60 - dVar163);
      fVar248 = fVar190 * fVar190 + fVar248 * fVar248;
      fVar190 = 0.0;
      if (fVar242 == -NAN && fVar248 <= fVar246) {
        pfVar61[0x22dd3fe] = 0.0;
        fVar242 = 0.0;
        fVar190 = fVar248;
      }
    }
    if (*(char *)(pfVar61 + 0x22dd372) == '\x01') {
      auVar233._8_8_ = 0;
      auVar233._0_8_ = *(ulonglong *)(pfVar61 + 0x22dd374);
      auVar104 = vunpcklps_avx(auVar233,auVar132);
      auVar178 = vsubpd_avx(auVar104,auVar267);
      auVar104 = vshufpd_avx(auVar178,auVar178,1);
      fVar140 = (float)((auVar104._0_8_ + auVar178._0_8_) * dVar162 - dVar161);
      auVar234._8_8_ = 0;
      auVar234._0_8_ = *(ulonglong *)(pfVar61 + 0x22dd376);
      auVar104 = vunpcklps_avx(auVar234,auVar132);
      auVar178 = vsubpd_avx(auVar104,auVar267);
      auVar104 = vshufpd_avx(auVar178,auVar178,1);
      fVar248 = (float)((auVar104._0_8_ + auVar178._0_8_) * dVar162 - dVar163);
      fVar248 = fVar140 * fVar140 + fVar248 * fVar248;
      if ((fVar248 <= fVar246) && ((fVar242 == -NAN || (fVar248 < fVar190)))) {
        pfVar61[0x22dd3fe] = 1.4013e-45;
      }
    }
    if (param_13 == 0) goto LAB_1804a1a5a;
    *(ulonglong *)(pfVar61 + 0x22aaddc) =
         (ulonglong)local_848._0_8_ >> 4 & 0xfffffff00000000 | (ulonglong)local_848._8_8_ >> 0x24;
    *(undefined1 *)(pfVar61 + 0x22aadde) = 1;
    pfVar60 = (float *)CONCAT44(local_138._4_4_,(float)local_138);
    if (((uint)pfVar61[0x22aadde] & 1) != 0) {
      pfVar48 = pfVar61 + 0x22aade2;
      auStack_4bd0._0_8_ = 0x1804a199c;
      iVar62 = _Mtx_trylock(pfVar48);
      pfVar60 = (float *)CONCAT44(local_138._4_4_,(float)local_138);
      pfVar57 = (float *)CONCAT44(local_138._4_4_,(float)local_138);
      if (iVar62 == 0) {
        local_138 = pfVar48;
        if ((*(char *)(pfVar61 + 0x22aadfa) == '\x01') &&
           (pfVar57 = pfVar60,
           *(longlong *)(pfVar61 + 0x22aadf8) == *(longlong *)(pfVar61 + 0x22aade0))) {
          _local_788 = ZEXT812(0);
          local_4ba0 = (undefined4 *)CONCAT44(local_4ba0._4_4_,2);
          auStack_4bd0._0_8_ = 0x1804a1a2e;
          local_4ba8 = (longlong **)local_788;
          FUN_1801ca0d0(pfVar61 + 0x2291d40,
                        (int)(local_1c4 * DAT_1805170a0 + (float)(uint)DAT_180702988),
                        (int)(local_1c4 * DAT_1804e8200),local_1c4 * DAT_1804e460c);
          pfVar57 = local_138;
        }
        auStack_4bd0._0_8_ = 0x1804a1a3d;
        _Mtx_unlock(local_138);
        local_138 = pfVar57;
        pfVar60 = local_138;
      }
    }
  }
  pfVar48 = local_f8;
  local_138._4_4_ = (undefined4)((ulonglong)pfVar60 >> 0x20);
  local_2c8._0_4_ = local_928 ^ (uint)(float)local_418;
  local_2c8._4_4_ = uStack_924 ^ local_418._4_4_;
  local_2c8._8_4_ = uStack_920 ^ uStack_410;
  local_2c8._12_4_ = uStack_91c ^ uStack_40c;
  local_138._0_4_ = 3.58732e-43;
  uVar40 = CONCAT44(local_138._4_4_,0x100);
  if ((param_13 != 0) && (*(char *)(pfVar61 + 0x22dd1c0) != '\0')) {
    uVar80 = 0;
    if (local_d58 != 0) {
      local_2e8 = (undefined1  [8])(local_1068 + local_d58 * 2);
      uVar91 = CONCAT44(0,*(uint *)((longlong)param_14 + 0x200));
      pplVar59 = local_1068;
      uVar80 = 0;
      local_128 = (undefined1  [8])uVar91;
      uVar40 = CONCAT44(local_138._4_4_,0x100);
      do {
        plVar43 = *pplVar59;
        if (plVar43[0xa3e0] != 0) {
          plVar49 = plVar43 + 0xa320;
          local_2f8 = pplVar59;
          local_238 = (float *)(plVar43 + plVar43[0xa3e0] * 3 + 0xa320);
          do {
            if (*(char *)((longlong)plVar49 + 0x16) == '\x01') {
              local_228._0_4_ = uVar80;
              uVar53 = *(uint *)(plVar49 + 1);
              uVar71 = uVar53 - 0x100;
              if (uVar53 < 0x100) {
                uVar71 = 0;
              }
              local_258._0_4_ = SUB84(plVar49,0);
              local_258._4_4_ = (float)((ulonglong)plVar49 >> 0x20);
              uVar76 = *(uint *)((longlong)plVar49 + 0xc);
              uVar40 = (ulonglong)uVar53 + 0x100;
              uVar53 = uVar76 - 0x100;
              if (uVar76 < 0x100) {
                uVar53 = 0;
              }
              local_138._0_4_ = (float)uVar40;
              local_138._4_4_ = (undefined4)(uVar40 >> 0x20);
              auVar184._0_12_ = ZEXT812(0);
              auVar184._12_4_ = 0;
              auVar212 = ZEXT1664(auVar184);
              uVar58 = (uint)(uVar40 >> 8);
              if (uVar58 < uVar71 >> 8) {
                auVar104 = ZEXT816(0);
              }
              else {
                uVar42 = (ulonglong)uVar76 + 0x100;
                auVar104 = ZEXT816(0);
                auVar225 = ZEXT1664(auVar104);
                uVar76 = (uint)(uVar42 >> 8);
                if (uVar53 >> 8 <= uVar76) {
                  uVar39 = CONCAT44(0,uVar71);
                  uVar79 = (ulonglong)uVar53;
                  local_1f8._0_4_ = (float)(uVar53 >> 8);
                  local_1a8 = (undefined1  [8])uVar39;
                  uVar90 = (ulonglong)(uVar71 >> 8);
                  uVar78 = CONCAT44(0,((uVar58 + (uVar71 >> 8)) - (uVar71 >> 8)) + 1);
                  local_188 = (undefined1  [8])uVar78;
                  uVar72 = (ulonglong)(uVar53 & 0xffffff00) + 0x100;
                  local_178 = (undefined1  [8])uVar72;
                  uVar87 = (ulonglong)(((uVar76 + (int)(float)local_1f8) - (uVar53 >> 8)) + 1);
                  local_1f8._4_4_ = 0;
                  lVar41 = uVar87 - (uint)(float)local_1f8;
                  local_208._0_8_ = lVar41;
                  do {
                    uVar46 = uVar90 * 0x100;
                    uVar85 = uVar46;
                    if (uVar46 <= uVar39) {
                      uVar85 = uVar39;
                    }
                    uVar67 = uVar46 + 0x100;
                    if (uVar40 < uVar46 + 0x100) {
                      uVar67 = uVar40;
                    }
                    lVar77 = uVar67 - uVar85;
                    if (uVar90 < uVar91) {
                      lVar55 = lVar41;
                      uVar46 = uVar72;
                      if (uVar85 <= uVar67 && lVar77 != 0) {
                        do {
                          uVar85 = uVar46 - 0x100;
                          if (uVar46 - 0x100 <= uVar79) {
                            uVar85 = uVar79;
                          }
                          uVar67 = uVar46;
                          if (uVar42 < uVar46) {
                            uVar67 = uVar42;
                          }
                          if (uVar85 <= uVar67 && uVar67 - uVar85 != 0) {
                            fVar242 = (float)((uVar67 - uVar85) * lVar77) * DAT_180516fe0;
                            fVar242 = fVar242 * fVar242;
                            auVar225 = ZEXT464((uint)(auVar225._0_4_ + fVar242));
                            auVar212 = ZEXT464((uint)(fVar242 * 0.0 + auVar212._0_4_));
                          }
                          lVar55 = lVar55 + -1;
                          uVar46 = uVar46 + 0x100;
                        } while (lVar55 != 0);
                      }
                    }
                    else {
                      uVar46 = (ulonglong)(uint)(float)local_1f8;
                      uVar68 = uVar72;
                      do {
                        fVar242 = 0.0;
                        if (((*(uint *)((longlong)param_14 + 0x204) <= uVar46) &&
                            (((uint)uVar46 - *(uint *)((longlong)param_14 + 0x204) |
                             (int)uVar90 - *(uint *)((longlong)param_14 + 0x200)) < 0x40)) &&
                           ((*(ulonglong *)
                              ((longlong)param_14 + (ulonglong)((uint)uVar46 & 0x3f) * 8) &
                            1L << ((byte)uVar90 & 0x3f)) != 0)) {
                          fVar242 = DAT_1804e1290;
                        }
                        uVar82 = uVar68 - 0x100;
                        if (uVar68 - 0x100 <= uVar79) {
                          uVar82 = uVar79;
                        }
                        uVar63 = uVar68;
                        if (uVar42 < uVar68) {
                          uVar63 = uVar42;
                        }
                        if ((uVar82 <= uVar63 && uVar63 - uVar82 != 0) &&
                            (uVar85 <= uVar67 && lVar77 != 0)) {
                          fVar246 = (float)((uVar63 - uVar82) * lVar77) * DAT_180516fe0;
                          fVar246 = fVar246 * fVar246;
                          auVar225 = ZEXT464((uint)(fVar246 + auVar225._0_4_));
                          auVar212 = ZEXT464((uint)(fVar246 * fVar242 + auVar212._0_4_));
                        }
                        uVar46 = uVar46 + 1;
                        uVar68 = uVar68 + 0x100;
                      } while (uVar87 != uVar46);
                    }
                    auVar184 = auVar212._0_16_;
                    auVar104 = auVar225._0_16_;
                    uVar90 = uVar90 + 1;
                  } while (uVar90 != uVar78);
                }
              }
              auVar183._0_4_ = auVar184._0_4_ / auVar104._0_4_;
              auVar183._4_12_ = auVar184._4_12_;
              auVar104 = vcmpps_avx(ZEXT416(0) << 0x20,auVar104,1);
              auVar212 = ZEXT1664(auVar104);
              auVar178 = vcmpps_avx(ZEXT416((uint)DAT_1804e16e8),auVar183,1);
              uVar80 = uVar80 - (auVar104._0_4_ & auVar178._0_4_);
              pfVar61 = local_f8;
            }
            plVar49 = plVar49 + 3;
          } while (plVar49 != plVar43 + plVar43[0xa3e0] * 3 + 0xa320);
        }
        pplVar59 = pplVar59 + 2;
      } while (pplVar59 != local_1068 + local_d58 * 2);
    }
    local_138._4_4_ = (undefined4)(uVar40 >> 0x20);
    local_138._0_4_ = (float)(0x100 - uVar80);
    if (0x100 < uVar80) {
      local_138._0_4_ = 0.0;
    }
  }
  local_238 = pfVar61 + 0x2278452;
  local_104 = 0.0;
  if (param_13 == 0) {
    uVar80 = (uint)(*(ulonglong *)(local_240 + 0x20) >> 0x20);
    if (*(uint *)((longlong)param_14 + 0x200) <= uVar80 >> 8) {
      uVar53 = (uint)((ulonglong)*(undefined8 *)(local_240 + 0x28) >> 0x20);
      uVar71 = uVar53 >> 8;
      if (((*(uint *)((longlong)param_14 + 0x204) <= uVar71) &&
          ((uVar71 - *(uint *)((longlong)param_14 + 0x204) |
           (uVar80 >> 8) - *(uint *)((longlong)param_14 + 0x200)) < 0x40)) &&
         ((*(ulonglong *)((longlong)param_14 + (ulonglong)(uVar71 & 0x3f) * 8) >>
           (*(ulonglong *)(local_240 + 0x20) >> 0x28 & 0x3f) & 1) != 0)) {
        pplVar59 = local_1388;
        if (local_1078 != 0) {
          do {
            plVar43 = *pplVar59;
            if ((plVar43 != (longlong *)0x0) && (plVar43[0xa471] != 0)) {
              lVar41 = 0;
              do {
                if ((((*(uint *)((longlong)plVar43 + lVar41 + 0x51f18) <= uVar80) &&
                     (uVar80 < *(uint *)((longlong)plVar43 + lVar41 + 0x51f20))) &&
                    (*(uint *)((longlong)plVar43 + lVar41 + 0x51f1c) <= uVar53)) &&
                   (uVar53 < *(uint *)((longlong)plVar43 + lVar41 + 0x51f24))) {
                  bVar35 = *(byte *)((longlong)plVar43 + lVar41 + 0x51f08);
                  if ((0x1f < bVar35) || ((0x80000026U >> (bVar35 & 0x1f) & 1) == 0))
                  goto LAB_1804a3b05;
                  uVar40 = (ulonglong)*(uint *)((longlong)plVar43 + lVar41 + 0x51f0c);
                  cVar34 = '\x01';
                  goto LAB_1804a3b23;
                }
                lVar41 = lVar41 + 0x24;
              } while (plVar43[0xa471] * 0x24 != lVar41);
            }
            pplVar59 = pplVar59 + 2;
          } while (pplVar59 != local_1388 + local_1078 * 2);
        }
LAB_1804a3b05:
        if (local_348 != (float *)0x0) {
          bVar35 = *(byte *)local_348;
          uVar40 = *(ulonglong *)(local_348 + 2);
          cVar34 = '\0';
LAB_1804a3b23:
          fVar64 = (float)(uint)bVar35;
          if (((*(char *)(local_f8 + 0x2291d32) == '\x01') &&
              (*(char *)(local_f8 + 0x2291d2e) == cVar34)) &&
             ((local_f8[0x2291d2f] == fVar64 && (*(ulonglong *)(local_f8 + 0x2291d30) == uVar40))))
          {
LAB_1804a3bbc:
            *(undefined1 *)(pfVar48 + 0x2291d3a) = 1;
          }
          else {
            pfVar61 = local_f8 + 0x2291d00;
            auStack_4bd0._0_8_ = 0x1804a3b62;
            iVar62 = _Mtx_trylock(pfVar61);
            if (iVar62 == 0) {
              *(char *)(pfVar48 + 0x2291d28) = cVar34;
              pfVar48[0x2291d29] = fVar64;
              *(ulonglong *)(pfVar48 + 0x2291d2a) = uVar40;
              if (*(char *)(pfVar48 + 0x2291d2c) == '\0') {
                *(undefined1 *)(pfVar48 + 0x2291d2c) = 1;
              }
              *(char *)(pfVar48 + 0x2291d2e) = cVar34;
              pfVar48[0x2291d2f] = fVar64;
              *(ulonglong *)(pfVar48 + 0x2291d30) = uVar40;
              if (*(char *)(pfVar48 + 0x2291d32) == '\0') {
                *(undefined1 *)(pfVar48 + 0x2291d32) = 1;
              }
              auStack_4bd0._0_8_ = 0x1804a3bbc;
              _Mtx_unlock(pfVar61);
              goto LAB_1804a3bbc;
            }
          }
          pplVar59 = (longlong **)CONCAT44(local_258._4_4_,(float)local_258);
          local_138 = (float *)CONCAT44(local_138._4_4_,(float)local_138);
          if (((uint)pfVar48[0x2291d3a] & 1) != 0) {
            pfVar61 = pfVar48 + 0x2291d14;
            auStack_4bd0._0_8_ = 0x1804a3beb;
            iVar62 = _Mtx_trylock(pfVar61);
            pfVar57 = (float *)CONCAT44(local_138._4_4_,(float)local_138);
            pfVar60 = (float *)CONCAT44(local_138._4_4_,(float)local_138);
            pplVar59 = (longlong **)CONCAT44(local_258._4_4_,(float)local_258);
            local_138 = pfVar57;
            if (iVar62 == 0) {
              local_138 = pfVar61;
              if ((*(char *)(pfVar48 + 0x2291d38) == '\x01') &&
                 (pfVar60 = pfVar57,
                 *(longlong *)(pfVar48 + 0x2291d3e) == *(longlong *)(pfVar48 + 0x2291d3c))) {
                _local_788 = ZEXT812(0);
                local_4ba0 = (undefined4 *)CONCAT44(local_4ba0._4_4_,2);
                auStack_4bd0._0_8_ = 0x1804a3c5b;
                local_4ba8 = (longlong **)local_788;
                FUN_1801ca0d0(pfVar48 + 0x2278c64,local_364,param_5,local_10c * DAT_1804e4630);
                pfVar60 = local_138;
              }
              auStack_4bd0._0_8_ = 0x1804a3c6a;
              _Mtx_unlock(local_138);
              local_138 = pfVar60;
              pplVar59 = (longlong **)CONCAT44(local_258._4_4_,(float)local_258);
            }
          }
          goto LAB_1804a3c6a;
        }
      }
    }
    LOCK();
    fVar64 = pfVar61[0x2291d3a];
    *(byte *)(pfVar61 + 0x2291d3a) = 0;
    UNLOCK();
    if (((uint)fVar64 & 1) != 0) {
      LOCK();
      *(longlong *)(pfVar61 + 0x2291d3c) = *(longlong *)(pfVar61 + 0x2291d3c) + 1;
      UNLOCK();
    }
    fVar64 = pfVar61[0x2278c84];
    uVar40 = (ulonglong)(uint)fVar64;
    if ((uint)fVar64 < (uint)DAT_1807176e8) {
      if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)((uint)fVar64 >> 6) * 8) >> (uVar40 & 0x3f) &
           1) == 0) && (*(int *)(DAT_18071c2c8 + uVar40 * 4) != -1)) {
        *(undefined4 *)(DAT_18071c2c8 + uVar40 * 4) = 0xffffffff;
        LOCK();
        puVar66 = (ulonglong *)(DAT_18071c628 + (ulonglong)((uint)fVar64 >> 6) * 8);
        *puVar66 = *puVar66 | 1L << (SUB41(fVar64,0) & 0x3f);
        UNLOCK();
      }
    }
    fVar64 = pfVar61[0x2278c85];
    uVar40 = (ulonglong)(uint)fVar64;
    pfVar48 = pfVar61;
    local_1f8 = (float *)CONCAT44(local_1f8._4_4_,(float)local_1f8);
    pplVar59 = (longlong **)CONCAT44(local_258._4_4_,(float)local_258);
    local_138 = (float *)CONCAT44(local_138._4_4_,(float)local_138);
    if ((uint)fVar64 < (uint)DAT_180713b28) {
      local_1f8 = (float *)CONCAT44(local_1f8._4_4_,(float)local_1f8);
      pplVar59 = (longlong **)CONCAT44(local_258._4_4_,(float)local_258);
      local_138 = (float *)CONCAT44(local_138._4_4_,(float)local_138);
      if (((*(ulonglong *)(DAT_180717530 + (ulonglong)((uint)fVar64 >> 6) * 8) >> (uVar40 & 0x3f) &
           1) == 0) &&
         (local_1f8 = (float *)CONCAT44(local_1f8._4_4_,(float)local_1f8),
         pplVar59 = (longlong **)CONCAT44(local_258._4_4_,(float)local_258),
         local_138 = (float *)CONCAT44(local_138._4_4_,(float)local_138),
         *(int *)(DAT_1807171d0 + uVar40 * 4) != -1)) {
        *(undefined4 *)(DAT_1807171d0 + uVar40 * 4) = 0xffffffff;
        LOCK();
        puVar66 = (ulonglong *)(DAT_180717530 + (ulonglong)((uint)fVar64 >> 6) * 8);
        *puVar66 = *puVar66 | 1L << (SUB41(fVar64,0) & 0x3f);
        UNLOCK();
        local_1f8 = (float *)CONCAT44(local_1f8._4_4_,(float)local_1f8);
        pplVar59 = (longlong **)CONCAT44(local_258._4_4_,(float)local_258);
        local_138 = (float *)CONCAT44(local_138._4_4_,(float)local_138);
      }
    }
  }
  else {
    LOCK();
    fVar242 = pfVar61[0x2291d3a];
    *(byte *)(pfVar61 + 0x2291d3a) = 0;
    UNLOCK();
    if (((uint)fVar242 & 1) != 0) {
      LOCK();
      *(longlong *)(pfVar61 + 0x2291d3c) = *(longlong *)(pfVar61 + 0x2291d3c) + 1;
      UNLOCK();
    }
    fVar242 = pfVar61[0x2278c84];
    uVar40 = (ulonglong)(uint)fVar242;
    if ((uint)fVar242 < (uint)DAT_1807176e8) {
      if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)((uint)fVar242 >> 6) * 8) >> (uVar40 & 0x3f) &
           1) == 0) && (*(int *)(DAT_18071c2c8 + uVar40 * 4) != -1)) {
        *(undefined4 *)(DAT_18071c2c8 + uVar40 * 4) = 0xffffffff;
        LOCK();
        puVar66 = (ulonglong *)(DAT_18071c628 + (ulonglong)((uint)fVar242 >> 6) * 8);
        *puVar66 = *puVar66 | 1L << (SUB41(fVar242,0) & 0x3f);
        UNLOCK();
      }
    }
    fVar242 = pfVar61[0x2278c85];
    uVar40 = (ulonglong)(uint)fVar242;
    if ((uint)fVar242 < (uint)DAT_180713b28) {
      if (((*(ulonglong *)(DAT_180717530 + (ulonglong)((uint)fVar242 >> 6) * 8) >> (uVar40 & 0x3f) &
           1) == 0) && (*(int *)(DAT_1807171d0 + uVar40 * 4) != -1)) {
        *(undefined4 *)(DAT_1807171d0 + uVar40 * 4) = 0xffffffff;
        LOCK();
        puVar66 = (ulonglong *)(DAT_180717530 + (ulonglong)((uint)fVar242 >> 6) * 8);
        *puVar66 = *puVar66 | 1L << (SUB41(fVar242,0) & 0x3f);
        UNLOCK();
      }
    }
    if (local_968 != 0) {
      auVar133._0_8_ = (double)(uint)local_fc;
      uVar80 = *(uint *)((longlong)param_14 + 0x200);
      uVar53 = *(uint *)((longlong)param_14 + 0x204);
      auVar105._8_8_ = 0;
      auVar105._0_8_ = local_160;
      auVar104 = vmovhpd_avx(auVar105,local_158);
      auVar133._8_8_ = auVar133._0_8_;
      pplVar59 = &local_c78;
      do {
        plVar43 = *pplVar59;
        if (((plVar43 != (longlong *)0x0) && (lVar41 = plVar43[0x31], lVar41 != 0)) &&
           (local_148._0_4_ != 0)) {
          uVar38 = *(undefined4 *)(pplVar59 + 1);
          puVar66 = (ulonglong *)(plVar43 + 1);
          do {
            if (0.0 < *(float *)((longlong)puVar66 + 0x14)) {
              uVar40 = *puVar66;
              uVar71 = (uint)uVar40 >> 8;
              if (uVar80 <= uVar71) {
                auVar185._8_8_ = 0;
                auVar185._0_8_ = uVar40;
                uVar76 = (uint)(uVar40 >> 0x28);
                if (((uVar53 <= uVar76) && ((uVar76 - uVar53 | uVar71 - uVar80) < 0x40)) &&
                   ((*(ulonglong *)((longlong)param_14 + (ulonglong)(uVar76 & 0x3f) * 8) >>
                     ((ulonglong)uVar71 & 0x3f) & 1) != 0)) {
                  auVar178 = vpmovzxdq_avx(auVar185);
                  auVar202._8_8_ = DAT_1804e7a20;
                  auVar202._0_8_ = DAT_1804e7a20;
                  auVar212 = ZEXT1664(auVar202);
                  auVar178 = vpor_avx(auVar178,auVar202);
                  auVar178 = vsubpd_avx(auVar178,auVar202);
                  auVar178 = vsubpd_avx(auVar178,auVar104);
                  auVar178 = vdivpd_avx(auVar178,auVar133);
                  auVar178 = vcvtpd2ps_avx(auVar178);
                  lVar77 = 0;
                  do {
                    if ((*(ulonglong *)((longlong)local_4b88 + lVar77) == puVar66[1]) &&
                       (auStack_4b80[lVar77] == (char)puVar66[2])) {
                      fVar242 = *(float *)(auStack_4b80 + lVar77 + 0x10);
                      auVar212 = ZEXT464((uint)fVar242);
                      if (0.0 < fVar242) {
                        fVar246 = auVar178._0_4_ - *(float *)(auStack_4b80 + lVar77 + 4) / fVar242;
                        auVar267 = vmovshdup_avx(auVar178);
                        fVar242 = auVar267._0_4_ - *(float *)(auStack_4b80 + lVar77 + 8) / fVar242;
                        fVar242 = fVar246 * fVar246 + fVar242 * fVar242;
                        auVar212 = ZEXT464((uint)fVar242);
                        if ((acStack_4b54[lVar77] != '\x01') ||
                           (fVar242 < *(float *)((longlong)afStack_4b64 + lVar77 + 4))) {
                          uVar50 = vmovlpd_avx(auVar178);
                          *(undefined8 *)(auStack_4b80 + lVar77 + 0x14) = uVar50;
                          *(undefined4 *)((longlong)afStack_4b64 + lVar77) = uVar38;
                          *(float *)((longlong)afStack_4b64 + lVar77 + 4) = fVar242;
                          *(ulonglong *)(acStack_4b54 + lVar77 + -8) = *puVar66;
                          acStack_4b54[lVar77] = '\x01';
                        }
                        break;
                      }
                    }
                    lVar77 = lVar77 + 0x38;
                  } while ((ulonglong)(uint)local_148._0_4_ * 0x38 - lVar77 != 0);
                }
              }
            }
            puVar66 = puVar66 + 3;
          } while (puVar66 != (ulonglong *)(plVar43 + lVar41 * 3 + 1));
        }
        pplVar59 = pplVar59 + 2;
      } while (pplVar59 != &local_c78 + local_968 * 2);
    }
    local_228 = ZEXT416((uint)(fVar64 * DAT_1804e4580));
    pfVar61 = local_f8 + 0x2278464;
    lVar41 = 0x89e1190;
    local_1f8._0_4_ = SUB84(pfVar61,0);
    local_1f8._4_4_ = (undefined4)((ulonglong)pfVar61 >> 0x20);
    pfVar60 = pfVar61;
    do {
      if (*(char *)((longlong)pfVar60 + 0x19) == '\x01') {
        if (local_148._0_4_ != 0) {
          lVar77 = 0;
          do {
            if ((*(ulonglong *)pfVar60 == *(ulonglong *)((longlong)local_4b88 + lVar77)) &&
               (*(char *)(pfVar60 + 2) == auStack_4b80[lVar77])) goto LAB_1804a230b;
            lVar77 = lVar77 + 0x38;
          } while ((ulonglong)(uint)local_148._0_4_ * 0x38 - lVar77 != 0);
        }
        pfVar60[0] = 0.0;
        pfVar60[1] = 0.0;
        *(undefined1 *)(pfVar60 + 2) = 0;
        pfVar60[3] = 0.0;
        pfVar60[4] = 0.0;
        *(undefined8 *)((longlong)pfVar60 + 0x12) = 0;
      }
LAB_1804a230b:
      pfVar60 = (float *)((longlong)local_f8 + lVar41 + 0x20);
      lVar41 = lVar41 + 0x20;
    } while (lVar41 != 0x89e3190);
    local_208._0_4_ = param_8 * DAT_1804ea354;
    local_1a8._4_4_ = (float)local_2d8;
    local_1a8._0_4_ = (float)local_2d8;
    fStack_1a0 = (float)local_2d8;
    fStack_19c = (float)local_2d8;
    local_128._4_4_ = (float)local_418;
    local_128._0_4_ = (float)local_418;
    fStack_120 = (float)local_418;
    fStack_11c = (float)local_418;
    local_178._4_4_ = local_2c8._0_4_;
    local_178._0_4_ = local_2c8._0_4_;
    fStack_170 = (float)local_2c8._0_4_;
    fStack_16c = (float)local_2c8._0_4_;
    auVar225 = ZEXT1664(CONCAT412(fVar64,CONCAT48(fVar64,CONCAT44(fVar64,fVar64))));
    fVar64 = 0.0;
    auVar235 = ZEXT1264(ZEXT812(0));
    uVar40 = 0;
    while( true ) {
      uVar80 = (uint)uVar40;
      local_1f8 = pfVar61;
      if (((uint)local_148._0_4_ <= uVar80) || ((uint)(float)local_138 <= (uint)local_104)) break;
      lVar41 = uVar40 * 0x38;
      if (fVar64 < *(float *)(auStack_4b80 + lVar41 + 0x10)) {
        local_188._0_4_ = uVar80;
        pfVar48 = local_4b88 + uVar40 * 0xe;
        uVar91 = *(ulonglong *)pfVar48;
        bVar35 = auStack_4b80[lVar41];
        uVar39 = (ulonglong)bVar35;
        local_4c8._0_4_ = 0;
        uStack_4c0 = (uint)uVar91;
        uStack_4bc = (undefined4)(uVar91 >> 0x20);
        local_4b8 = (uint *)CONCAT44(local_4b8._4_4_,(uint)bVar35);
        uVar42 = uVar91 >> 0x38 ^
                 (uVar91 >> 0x30 & 0xff ^
                 (uVar91 >> 0x28 & 0xff ^
                 (uVar91 >> 0x20 & 0xff ^
                 (uVar91 >> 0x18 & 0xff ^
                 (uVar91 >> 0x10 & 0xff ^
                 (uVar91 >> 8 & 0xff ^ (uVar91 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3) *
                 0x100000001b3) * 0x100000001b3) * 0x100000001b3) * 0x100000001b3) * 0x100000001b3)
                 * 0x100000001b3;
        uVar90 = uVar42 * 0x100000001b3;
        uVar42 = ((uVar90 >> 2) +
                  uVar42 * 0x400000006cc0 + (uVar39 ^ 0xcbf29ce484222325) * -0x600553f7a9ca436f +
                  0x9e3779b9 ^ uVar90) & *(ulonglong *)(local_f8 + 0x227845e);
        pfVar60 = *(float **)(local_f8 + 0x2278454);
        auVar81 = *(undefined1 (*) [8])(*(longlong *)(local_f8 + 0x2278458) + 8 + uVar42 * 0x10);
        if (auVar81 != (undefined1  [8])pfVar60) {
          fVar242 = *(float *)((longlong)auVar81 + 0x10);
          while( true ) {
            if (((fVar242 == 0.0) && (uVar91 == *(ulonglong *)((longlong)auVar81 + 0x18))) &&
               (*(float *)((longlong)auVar81 + 0x20) == (float)(uint)bVar35)) goto LAB_1804a2577;
            if (auVar81 ==
                (undefined1  [8])*(float **)(*(longlong *)(local_f8 + 0x2278458) + uVar42 * 0x10))
            break;
            auVar81 = *(undefined1 (*) [8])((longlong)auVar81 + 8);
            fVar242 = *(float *)((longlong)auVar81 + 0x10);
          }
        }
        auVar81 = (undefined1  [8])0x0;
LAB_1804a2577:
        if (auVar81 == (undefined1  [8])0x0) {
          auVar81 = (undefined1  [8])pfVar60;
        }
        if (auVar81 == (undefined1  [8])pfVar60) {
          local_f8[0x2278463] = (float)((int)local_f8[0x2278463] + 1);
          pfVar57 = pfVar60;
          if (*(longlong *)(local_f8 + 0x2278456) == 0x100) {
            do {
              pfVar57 = *(float **)pfVar57;
              if (pfVar57 == pfVar60) goto LAB_1804a286d;
            } while (*(char *)(pfVar57 + 0x12) != '\0');
            auStack_4bd0._0_8_ = 0x1804a26be;
            FUN_1804b7090(local_238);
          }
          auStack_4bd0._0_8_ = 0x1804a26d4;
          FUN_1804b7200(local_238,local_788,&local_4c8);
          uVar91 = *(ulonglong *)pfVar48;
          uVar39 = (ulonglong)(byte)auStack_4b80[lVar41];
          auVar81 = local_788;
LAB_1804a270a:
          lVar77 = DAT_180601200;
          auStack_4bd0._0_8_ = 0x1804a271e;
          FUN_1804b78c0(local_788,0,uVar39,uVar91);
          puStack_8f0 = (uint *)local_748._0_8_;
          auStack_4bd0._0_8_ = 0x1804a2750;
          local_8f8 = (float *)local_788;
          FUN_1803aa6b0(lVar77,&local_578,&local_8f8,param_24);
          if (fStack_570 == -NAN) {
            _local_788 = auVar235._0_16_;
            local_788 = auVar235._0_8_;
            auStack_780._0_4_ = 0xffffffff;
            uStack_778 = 0xffffffff;
            lVar77 = 0;
          }
          else {
            auStack_4bd0._0_8_ = 0x1804a276c;
            lVar77 = FUN_180393e90(DAT_180601200,&local_578);
            auStack_4bd0._0_8_ = 0x1804a277e;
            iVar62 = _Mtx_lock(lVar77 + 0x64068);
            if (iVar62 != 0) {
                    /* WARNING: Subroutine does not return */
              auStack_4bd0._0_8_ = 0x1804a720b;
              std::_Throw_Cpp_error(5);
            }
            if (*(int *)(lVar77 + 0x640b4) == 0x7fffffff) {
              *(undefined4 *)(lVar77 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
              auStack_4bd0._0_8_ = 0x1804a721f;
              std::_Throw_Cpp_error(6);
            }
            lVar55 = *(longlong *)(lVar77 + 0x64030);
            iVar62 = *(int *)(lVar77 + 0x64010);
            auStack_4bd0._0_8_ = 0x1804a27ac;
            _Mtx_unlock(lVar77 + 0x64068);
            if ((lVar55 == 0) || (iVar62 == -1)) {
              _local_788 = auVar235._0_16_;
              local_788 = auVar235._0_8_;
              auStack_780._0_4_ = 0xffffffff;
              uStack_778 = 0xffffffff;
              lVar77 = 0;
            }
            else {
              auStack_4bd0._0_8_ = 0x1804a27cd;
              FUN_180393b20(local_788,&local_578);
            }
          }
          uStack_770 = lVar77;
          auStack_4bd0._0_8_ = 0x1804a2830;
          FUN_180393b60(&local_578);
          auStack_4bd0._0_8_ = 0x1804a283c;
          FUN_180393c90((float *)((longlong)auVar81 + 0x28),local_788);
          *(longlong *)((longlong)auVar81 + 0x40) = uStack_770;
          auStack_4bd0._0_8_ = 0x1804a284f;
          FUN_180393b60(local_788);
          *(undefined1 *)((longlong)auVar81 + 0x48) = 1;
          lVar77 = *(longlong *)((longlong)auVar81 + 0x40);
          pfVar61 = local_1f8;
          if (lVar77 != 0) goto LAB_1804a25af;
LAB_1804a286d:
          fVar242 = local_104;
          local_104 = (float)((int)local_104 + 1);
          fVar242 = local_f8[(ulonglong)(uint)fVar242 + 0x2278352];
          uVar40 = (ulonglong)(uint)fVar242;
          uVar80 = local_188._0_4_;
          if (((uint)DAT_1807176e8 <= (uint)fVar242) || (*(int *)(DAT_18071c2c8 + uVar40 * 4) == -1)
             ) goto LAB_1804a23f6;
          uVar90 = 1L << (SUB41(fVar242,0) & 0x3f);
          uVar39 = (ulonglong)((uint)fVar242 >> 6);
          uVar91 = *(ulonglong *)(DAT_18071c628 + uVar39 * 8);
          uVar42 = uVar91 >> (uVar40 & 0x3f) & 1;
          local_1f8 = pfVar61;
          while (uVar42 != 0) {
            local_788 = (undefined1  [8])uVar91;
            if (uVar91 == *(ulonglong *)(DAT_18071c628 + uVar39 * 8)) {
              plVar43 = (longlong *)(DAT_18071c628 + uVar39 * 8);
              do {
                auStack_4bd0._0_8_ = 0x1804a2917;
                __std_atomic_wait_direct(plVar43,local_788,8,0xffffffff);
              } while (local_788 == (undefined1  [8])*plVar43);
            }
            uVar91 = *(ulonglong *)(DAT_18071c628 + uVar39 * 8);
            uVar42 = uVar91 & uVar90;
          }
          *(undefined4 *)(DAT_18071c2c8 + uVar40 * 4) = 0xffffffff;
          LOCK();
          puVar66 = (ulonglong *)(DAT_18071c628 + uVar39 * 8);
          *puVar66 = *puVar66 | uVar90;
          UNLOCK();
          pfVar61 = local_1f8;
        }
        else {
          if ((*(char *)((longlong)auVar81 + 0x48) == '\0') &&
             (*(longlong *)((longlong)auVar81 + 0x40) == 0)) {
            local_f8[0x2278463] = (float)((int)local_f8[0x2278463] + 1);
            goto LAB_1804a270a;
          }
          *(undefined1 *)((longlong)auVar81 + 0x48) = 1;
          local_f8[0x2278462] = (float)((int)local_f8[0x2278462] + 1);
          lVar77 = *(longlong *)((longlong)auVar81 + 0x40);
          if (lVar77 == 0) goto LAB_1804a286d;
LAB_1804a25af:
          auVar178 = auVar225._0_16_;
          auVar267 = auVar235._0_16_;
          auVar106._8_8_ = 0;
          auVar106._0_8_ = *(ulonglong *)(auStack_4b80 + lVar41 + 4);
          fVar64 = *(float *)(auStack_4b80 + lVar41 + 0x10);
          auVar134._4_4_ = fVar64;
          auVar134._0_4_ = fVar64;
          auVar134._8_4_ = fVar64;
          auVar134._12_4_ = fVar64;
          auVar104 = vdivps_avx(auVar106,auVar134);
          fVar64 = *(float *)(auStack_4b80 + lVar41 + 0xc) / fVar64;
          bVar35 = auStack_4b80[lVar41];
          auVar107 = auVar104;
          fVar242 = fVar64;
          if (acStack_4b54[lVar41] == '\x01') {
            auVar107._8_8_ = 0;
            auVar107._0_8_ = *(ulonglong *)(auStack_4b80 + lVar41 + 0x14);
            fVar242 = afStack_4b64[uVar40 * 0xe];
            uVar91 = *(ulonglong *)pfVar48;
            lVar55 = 0x2000;
            pfVar60 = (float *)0x0;
            pfVar61 = local_1f8;
            do {
              if (((*(char *)((longlong)pfVar61 + 0x19) == '\x01') &&
                  (*(ulonglong *)pfVar61 == uVar91)) && (*(byte *)(pfVar61 + 2) == bVar35))
              goto LAB_1804a2946;
              pfVar57 = pfVar60;
              if (pfVar60 == (float *)0x0) {
                pfVar57 = pfVar61;
              }
              if (*(char *)((longlong)pfVar61 + 0x19) != '\0') {
                pfVar57 = pfVar60;
              }
              if (((*(char *)((longlong)pfVar61 + 0x39) == '\x01') &&
                  (*(ulonglong *)(pfVar61 + 8) == uVar91)) && (*(byte *)(pfVar61 + 10) == bVar35)) {
                pfVar61 = pfVar61 + 8;
                goto LAB_1804a2946;
              }
              pfVar60 = pfVar57;
              if (pfVar57 == (float *)0x0) {
                pfVar60 = pfVar61 + 8;
              }
              if (*(char *)((longlong)pfVar61 + 0x39) != '\0') {
                pfVar60 = pfVar57;
              }
              pfVar61 = pfVar61 + 0x10;
              lVar55 = lVar55 + -0x40;
            } while (lVar55 != 0);
            if (pfVar60 != (float *)0x0) {
              pfVar61 = pfVar60;
              if ((*(byte *)((longlong)pfVar60 + 0x19) & 1) == 0) {
LAB_1804a2968:
                *(undefined1 *)((longlong)pfVar60 + 0x19) = 1;
                *(ulonglong *)pfVar60 = *(ulonglong *)pfVar48;
                *(undefined1 *)(pfVar60 + 2) = auStack_4b80[lVar41];
                pfVar60[3] = *(float *)(acStack_4b54 + lVar41 + -8);
                pfVar60[4] = *(float *)(acStack_4b54 + lVar41 + -4);
                pfVar61 = pfVar60;
                auVar98 = auVar107;
              }
              else {
LAB_1804a2946:
                uVar42 = *(ulonglong *)(pfVar61 + 3);
                uVar80 = (uint)(uVar42 >> 8) & 0xffffff;
                pfVar60 = pfVar61;
                if (uVar80 < *(uint *)((longlong)param_14 + 0x200)) goto LAB_1804a2968;
                uVar53 = (uint)(uVar42 >> 0x28);
                if (((uVar53 < *(uint *)((longlong)param_14 + 0x204)) ||
                    (0x3f < (uVar53 - *(uint *)((longlong)param_14 + 0x204) |
                            uVar80 - *(uint *)((longlong)param_14 + 0x200)))) ||
                   (((*(ulonglong *)((longlong)param_14 + (ulonglong)(uVar53 & 0x3f) * 8) >>
                      (uVar42 >> 8 & 0x3f) & 1) == 0 ||
                    ((*(byte *)(pfVar61 + 2) != bVar35 || (*(ulonglong *)pfVar61 != uVar91))))))
                goto LAB_1804a2968;
                auVar135._8_8_ = 0;
                auVar135._0_8_ = uVar42;
                auVar95 = vpmovzxdq_avx(auVar135);
                auVar153._0_8_ = (double)(uint)local_fc;
                auVar186._8_8_ = DAT_1804e7a20;
                auVar186._0_8_ = DAT_1804e7a20;
                auVar98 = vpor_avx(auVar95,auVar186);
                auVar171._8_8_ = 0;
                auVar171._0_8_ = local_160;
                auVar95 = vmovhpd_avx(auVar171,local_158);
                auVar98 = vsubpd_avx(auVar98,auVar186);
                auVar95 = vsubpd_avx(auVar98,auVar95);
                auVar153._8_8_ = auVar153._0_8_;
                auVar95 = vdivpd_avx(auVar95,auVar153);
                auVar98 = vcvtpd2ps_avx(auVar95);
                auVar154._0_8_ = CONCAT44(DAT_1804e4908,DAT_1804e4908);
                auVar154._8_4_ = DAT_1804e4908;
                auVar154._12_4_ = DAT_1804e4908;
                auVar155._0_8_ = auVar98._0_8_ & auVar154._0_8_;
                auVar155._8_8_ = auVar98._8_8_ & auVar154._8_8_;
                auVar172._4_4_ = DAT_1804e50a8;
                auVar172._0_4_ = DAT_1804e50a8;
                auVar172._8_4_ = DAT_1804e50a8;
                auVar172._12_4_ = DAT_1804e50a8;
                auVar95 = vcmpps_avx(auVar155,auVar172,6);
                auVar95 = vshufps_avx(auVar95,auVar95,0x50);
                if ((SUB161(auVar95 >> 0x3f,0) & 1) != 0 || auVar95[0xf] < '\0') goto LAB_1804a2968;
                auVar95 = vmaxss_avx(ZEXT416((uint)((DAT_1804f75d0 / (float)(uint)local_fc) *
                                                   DAT_1804e49a4)),ZEXT416((uint)DAT_1804e45d0));
                auVar104 = vsubps_avx(auVar98,auVar104);
                fVar242 = auVar104._0_4_;
                auVar187._0_4_ = fVar242 * fVar242;
                auVar187._4_4_ = auVar104._4_4_ * auVar104._4_4_;
                auVar187._8_4_ = auVar104._8_4_ * auVar104._8_4_;
                auVar187._12_4_ = auVar104._12_4_ * auVar104._12_4_;
                auVar104 = vmovshdup_avx(auVar187);
                if (auVar95._0_4_ * auVar95._0_4_ + afStack_4b64[uVar40 * 0xe + 1] <
                    fVar242 * fVar242 + auVar104._0_4_) goto LAB_1804a2968;
              }
              auVar212 = ZEXT1664(auVar98);
              if (*(char *)(pfVar61 + 6) == '\0') {
                pfVar61[5] = fVar64;
                *(undefined1 *)(pfVar61 + 6) = 1;
                auVar107 = auVar98;
              }
              else {
                auStack_4bd0._0_8_ = 0x1804a29a4;
                fVar242 = expf((float)local_208._0_4_);
                auVar178 = auVar225._0_16_;
                auVar267 = auVar235._0_16_;
                fVar64 = (fVar64 - pfVar61[5]) * (DAT_1804e1290 - fVar242) + pfVar61[5];
                pfVar61[5] = fVar64;
                auVar107 = auVar212._0_16_;
              }
              bVar35 = auStack_4b80[lVar41];
              fVar242 = fVar64;
            }
          }
          fVar246 = DAT_1804e1290;
          fStack_570 = DAT_1804e1290;
          fVar64 = DAT_1804e1290;
          if (bVar35 < 0x14) {
            lVar41 = (ulonglong)bVar35 * 4;
            fVar64 = *(float *)(&DAT_180516850 + lVar41);
            fVar246 = *(float *)(&DAT_1805168a0 + lVar41);
            fStack_570 = *(float *)(&DAT_1805168f0 + lVar41);
          }
          fVar280 = auVar267._0_4_;
          fVar282 = auVar267._4_4_;
          fVar257 = auVar267._8_4_;
          fVar263 = auVar267._12_4_;
          fVar283 = local_398 * fVar280;
          fVar286 = fStack_394 * fVar282;
          fVar287 = fStack_390 * fVar257;
          fVar288 = fStack_38c * fVar263;
          fVar264 = fVar283 + local_3a8 * fVar280 + fVar280 * fStack_3b8 + local_3c8;
          fVar270 = fVar286 + fStack_3a4 * fVar282 + fVar282 * fStack_3b4 + fStack_3c4;
          fVar272 = fVar287 + fStack_3a0 * fVar257 + fVar257 * fStack_3b0 + fStack_3c0;
          fVar274 = fVar288 + fStack_39c * fVar263 + fVar263 * fStack_3ac + fStack_3bc;
          fVar205 = fVar283 + local_3a8 * fVar280 + fVar280 * local_3c8 + fStack_3b8;
          fVar217 = fVar286 + fStack_3a4 * fVar282 + fVar282 * fStack_3c4 + fStack_3b4;
          fVar93 = fVar287 + fStack_3a0 * fVar257 + fVar257 * fStack_3c0 + fStack_3b0;
          fVar228 = fVar288 + fStack_39c * fVar263 + fVar263 * fStack_3bc + fStack_3ac;
          fVar283 = fVar283 + local_3a8 + fVar280 * local_3c8 + fVar280 * fStack_3b8;
          fVar286 = fVar286 + fStack_3a4 + fVar282 * fStack_3c4 + fVar282 * fStack_3b4;
          fVar287 = fVar287 + fStack_3a0 + fVar257 * fStack_3c0 + fVar257 * fStack_3b0;
          fVar288 = fVar288 + fStack_39c + fVar263 * fStack_3bc + fVar263 * fStack_3ac;
          auVar104 = vshufps_avx(auVar107,auVar107,0x55);
          fVar190 = auVar107._0_4_;
          fVar140 = local_398 +
                    local_3a8 * fVar242 + fVar190 * local_3c8 + auVar104._0_4_ * fStack_3b8;
          fVar206 = fStack_394 +
                    fStack_3a4 * fVar242 + fVar190 * fStack_3c4 + auVar104._4_4_ * fStack_3b4;
          fVar227 = fStack_390 +
                    fStack_3a0 * fVar242 + fVar190 * fStack_3c0 + auVar104._8_4_ * fStack_3b0;
          fVar94 = fStack_38c +
                   fStack_39c * fVar242 + fVar190 * fStack_3bc + auVar104._12_4_ * fStack_3ac;
          fVar229 = fVar283 * fVar280;
          fVar247 = fVar286 * fVar282;
          fVar249 = fVar287 * fVar257;
          fVar250 = fVar288 * fVar263;
          fVar276 = fVar280 * fVar140;
          fVar278 = fVar282 * fVar206;
          fVar279 = fVar257 * fVar227;
          fVar281 = fVar263 * fVar94;
          fVar242 = fVar276 + fVar229 + (float)local_1a8._0_4_ * fVar264 +
                                        fVar205 * (float)local_128._0_4_;
          fVar190 = fVar278 + fVar247 + (float)local_1a8._4_4_ * fVar270 +
                                        fVar217 * (float)local_128._4_4_;
          fVar248 = fVar279 + fVar249 + fStack_1a0 * fVar272 + fVar93 * fStack_120;
          fVar216 = fVar281 + fVar250 + fStack_19c * fVar274 + fVar228 * fStack_11c;
          fVar251 = fVar276 + fVar229 + fVar264 * (float)local_178._0_4_ +
                                        (float)local_1a8._0_4_ * fVar205;
          fVar254 = fVar278 + fVar247 + fVar270 * (float)local_178._4_4_ +
                                        (float)local_1a8._4_4_ * fVar217;
          fVar255 = fVar279 + fVar249 + fVar272 * fStack_170 + fStack_1a0 * fVar93;
          fVar256 = fVar281 + fVar250 + fVar274 * fStack_16c + fStack_19c * fVar228;
          fVar205 = fVar264 * fVar280 + fVar205 * fVar280;
          fVar217 = fVar270 * fVar282 + fVar217 * fVar282;
          fVar93 = fVar272 * fVar257 + fVar93 * fVar257;
          fVar228 = fVar274 * fVar263 + fVar228 * fVar263;
          fVar276 = fVar276 + fVar205 + fVar283;
          fVar278 = fVar278 + fVar217 + fVar286;
          fVar279 = fVar279 + fVar93 + fVar287;
          fVar281 = fVar281 + fVar228 + fVar288;
          fVar140 = fVar229 + fVar205 + fVar140;
          fVar206 = fVar247 + fVar217 + fVar206;
          fVar227 = fVar249 + fVar93 + fVar227;
          fVar94 = fVar250 + fVar228 + fVar94;
          fVar264 = fVar251 * fVar280;
          fVar270 = fVar254 * fVar282;
          fVar272 = fVar255 * fVar257;
          fVar274 = fVar256 * fVar263;
          fVar283 = auVar178._0_4_;
          fVar286 = auVar178._4_4_;
          fVar287 = auVar178._8_4_;
          fVar288 = auVar178._12_4_;
          fVar265 = fVar276 * fVar280;
          fVar271 = fVar278 * fVar282;
          fVar273 = fVar279 * fVar257;
          fVar275 = fVar281 * fVar263;
          fVar229 = fVar140 * fVar280;
          fVar247 = fVar206 * fVar282;
          fVar249 = fVar227 * fVar257;
          fVar250 = fVar94 * fVar263;
          fVar205 = fVar229 + fVar265 + fVar264 + fVar283 * fVar242;
          fVar217 = fVar247 + fVar271 + fVar270 + fVar286 * fVar190;
          fVar93 = fVar249 + fVar273 + fVar272 + fVar287 * fVar248;
          fVar228 = fVar250 + fVar275 + fVar274 + fVar288 * fVar216;
          fVar242 = fVar280 * fVar242;
          fVar190 = fVar282 * fVar190;
          fVar248 = fVar257 * fVar248;
          fVar216 = fVar263 * fVar216;
          fVar251 = fVar229 + fVar265 + fVar251 * fVar283 + fVar242;
          fVar254 = fVar247 + fVar271 + fVar254 * fVar286 + fVar190;
          fVar255 = fVar249 + fVar273 + fVar255 * fVar287 + fVar248;
          fVar256 = fVar250 + fVar275 + fVar256 * fVar288 + fVar216;
          fVar264 = fVar264 + fVar242;
          fVar270 = fVar270 + fVar190;
          fVar272 = fVar272 + fVar248;
          fVar274 = fVar274 + fVar216;
          fVar229 = fVar229 + fVar264 + fVar276 * fVar283;
          fVar247 = fVar247 + fVar270 + fVar278 * fVar286;
          fVar249 = fVar249 + fVar272 + fVar279 * fVar287;
          fVar250 = fVar250 + fVar274 + fVar281 * fVar288;
          fVar140 = fVar140 + fVar265 + fVar264;
          fVar206 = fVar206 + fVar271 + fVar270;
          fVar227 = fVar227 + fVar273 + fVar272;
          fVar94 = fVar94 + fVar275 + fVar274;
          local_788._4_4_ = fVar206 * 0.0 + fVar247 * 0.0 + fVar254 * fVar282 + fVar217;
          local_788._0_4_ = fVar140 * 0.0 + fVar229 * 0.0 + fVar251 * fVar280 + fVar205;
          auStack_780._0_4_ = fVar227 * 0.0 + fVar249 * 0.0 + fVar255 * fVar257 + fVar93;
          auStack_780._4_4_ = fVar94 * 0.0 + fVar250 * 0.0 + fVar256 * fVar263 + fVar228;
          uStack_778._0_4_ = fVar140 * 0.0 + fVar229 * 0.0 + fVar280 * fVar205 + fVar251;
          uStack_778._4_4_ = fVar206 * 0.0 + fVar247 * 0.0 + fVar282 * fVar217 + fVar254;
          uStack_770._0_4_ = fVar227 * 0.0 + fVar249 * 0.0 + fVar257 * fVar93 + fVar255;
          uStack_770._4_4_ = fVar94 * 0.0 + fVar250 * 0.0 + fVar263 * fVar228 + fVar256;
          local_768._4_4_ = fVar206 * fVar282 + fVar282 * fVar217 + fVar254 * fVar282 + fVar247;
          local_768._0_4_ = fVar140 * fVar280 + fVar280 * fVar205 + fVar251 * fVar280 + fVar229;
          uStack_760._0_4_ = fVar227 * fVar257 + fVar257 * fVar93 + fVar255 * fVar257 + fVar249;
          uStack_760._4_4_ = fVar94 * fVar263 + fVar263 * fVar228 + fVar256 * fVar263 + fVar250;
          fVar242 = DAT_1804e4520 * (float)*(int *)(lVar77 + 8);
          fVar190 = (float)*(int *)(lVar77 + 4) * DAT_1804e4520;
          fVar248 = DAT_1804e4520 * (float)*(int *)(lVar77 + 0xc);
          auStack_758._4_4_ = fVar206 + fVar248 * fVar247 + fVar190 * fVar217 + fVar254 * fVar242;
          auStack_758._0_4_ = fVar140 + fVar248 * fVar229 + fVar190 * fVar205 + fVar251 * fVar242;
          fStack_750 = fVar227 + fVar248 * fVar249 + fVar190 * fVar93 + fVar255 * fVar242;
          fStack_74c = fVar94 + fVar248 * fVar250 + fVar190 * fVar228 + fVar256 * fVar242;
          local_578 = (float *)CONCAT44(fVar246,fVar64);
          uStack_560._0_4_ = (float)(uint)local_104 * DAT_1804e4610 + DAT_1804e4c1c;
          uVar50 = vmovlps_avx(ZEXT416((uint)DAT_1804e1290));
          fStack_56c = (float)uVar50;
          uStack_568._0_4_ = (float)((ulonglong)uVar50 >> 0x20);
          uStack_568._4_4_ = 0.0;
          auVar108._4_4_ = DAT_1804e1290;
          auVar108._0_4_ = DAT_1804e1290;
          auVar108._8_4_ = DAT_1804e1290;
          auVar108._12_4_ = DAT_1804e1290;
          uVar50 = vmovlps_avx(auVar108);
          uStack_560._4_4_ = (float)uVar50;
          uStack_558._0_4_ = (float)((ulonglong)uVar50 >> 0x20);
          auVar212 = ZEXT1664(CONCAT412(fVar190 * fVar228,
                                        CONCAT48(fVar190 * fVar93,
                                                 CONCAT44(fVar190 * fVar217,fVar190 * fVar205))));
          auVar225 = ZEXT1664(auVar178);
          auVar235 = ZEXT1664(auVar267);
          auStack_4bd0._0_8_ = 0x1804a2c7f;
          iVar62 = _Mtx_lock(lVar77 + 0x64068);
          if (iVar62 != 0) {
                    /* WARNING: Subroutine does not return */
            auStack_4bd0._0_8_ = 0x1804a7156;
            std::_Throw_Cpp_error(5);
          }
          fVar64 = 0.0;
          if (*(int *)(lVar77 + 0x640b4) == 0x7fffffff) {
            *(undefined4 *)(lVar77 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
            auStack_4bd0._0_8_ = 0x1804a716b;
            std::_Throw_Cpp_error(6);
          }
          lVar41 = *(longlong *)(lVar77 + 0x64030);
          uVar80 = *(uint *)(lVar77 + 0x64010);
          auStack_4bd0._0_8_ = 0x1804a2cba;
          _Mtx_unlock(lVar77 + 0x64068);
          uVar40 = (ulonglong)(uint)local_104;
          local_104 = (float)((int)local_104 + 1);
          auVar104 = vpermilps_avx(local_1e8,0xed);
          uVar50 = vmovlps_avx(auVar104);
          local_4c8._0_4_ = (undefined4)uVar50;
          local_4c8._4_4_ = (undefined4)((ulonglong)uVar50 >> 0x20);
          uStack_4c0 = local_1d8._4_4_;
          local_4b98._0_8_ = &local_578;
          local_4ba8 = (longlong **)CONCAT44(local_4ba8._4_4_,-(uint)(lVar41 == 0) | uVar80);
          local_4ba0 = (undefined4 *)((ulonglong)local_4ba0 & 0xffffffff00000000);
          auStack_4bd0._0_8_ = 0x1804a2d23;
          FUN_180207bf0(&DAT_1807176e8,local_f8[uVar40 + 0x2278352],local_788,&local_4c8);
          pfVar61 = local_1f8;
        }
        uVar80 = local_188._0_4_;
      }
LAB_1804a23f6:
      uVar40 = (ulonglong)(uVar80 + 1);
    }
    pfVar48 = local_f8;
    pplVar59 = (longlong **)CONCAT44(local_258._4_4_,(float)local_258);
    local_138 = (float *)CONCAT44(local_138._4_4_,(float)local_138);
    if ((uint)local_fc < 0x11 && (uint)local_270 < 0x11) {
      pplVar59 = local_1388 + local_1078 * 2;
      local_258._0_4_ = SUB84(pplVar59,0);
      local_258._4_4_ = (float)((ulonglong)pplVar59 >> 0x20);
      auVar225 = ZEXT1664(CONCAT412(local_228._0_4_,
                                    CONCAT48(local_228._0_4_,
                                             CONCAT44(local_228._0_4_,local_228._0_4_))));
      auVar81 = (undefined1  [8])local_1388;
      auVar235 = ZEXT464((uint)DAT_1804e16e8);
      auVar253 = ZEXT1264(ZEXT812(0));
      local_188._4_4_ = DAT_180514050;
      local_188._0_4_ = DAT_180514050;
      uStack_180 = DAT_180514050;
      uStack_17c = DAT_180514050;
      local_1f8._0_4_ = (float)DAT_1805170c0;
      local_1f8._4_4_ = DAT_1805170c0;
      uStack_1f0 = DAT_1805170c0;
      uStack_1ec = DAT_1805170c0;
      local_208._4_4_ = DAT_1805170c4;
      local_208._0_4_ = DAT_1805170c4;
      local_208._8_4_ = DAT_1805170c4;
      local_208._12_4_ = DAT_1805170c4;
      local_228._4_4_ = DAT_1805170c8;
      local_228._0_4_ = DAT_1805170c8;
      local_228._8_4_ = DAT_1805170c8;
      local_228._12_4_ = DAT_1805170c8;
      auVar241 = ZEXT1664(CONCAT412(DAT_1805170cc,
                                    CONCAT48(DAT_1805170cc,CONCAT44(DAT_1805170cc,DAT_1805170cc))));
      auVar285 = ZEXT1664(CONCAT412(DAT_1805170d0,
                                    CONCAT48(DAT_1805170d0,CONCAT44(DAT_1805170d0,DAT_1805170d0))));
      while( true ) {
        local_1f8 = (float *)CONCAT44(local_1f8._4_4_,(float)local_1f8);
        local_138 = (float *)CONCAT44(local_138._4_4_,(float)local_138);
        if (auVar81 == (undefined1  [8])pplVar59) break;
        plVar43 = *(longlong **)auVar81;
        if (plVar43 != (longlong *)0x0) {
          lVar41 = plVar43[0xa471];
          local_148 = auVar81;
          for (pbVar83 = (byte *)(plVar43 + 0xa3e1);
              pbVar83 != (byte *)((longlong)plVar43 + lVar41 * 0x24 + 0x51f08);
              pbVar83 = pbVar83 + 0x24) {
            if ((((pbVar83[0x20] == 1) && (*pbVar83 < 0x20)) &&
                ((0x80000026U >> (*pbVar83 & 0x1f) & 1) != 0)) &&
               ((uint)local_104 < (uint)(float)local_138)) {
              local_788 = (undefined1  [8])param_14;
              auStack_4bd0._0_8_ = 0x1804a2fa9;
              local_258 = pplVar59;
              fVar64 = (float)FUN_1804b6390(*(undefined4 *)(pbVar83 + 8),
                                            *(undefined4 *)(pbVar83 + 0xc),0x100,local_788);
              auVar98 = auVar285._0_16_;
              auVar95 = auVar253._0_16_;
              auVar267 = auVar241._0_16_;
              auVar178 = auVar235._0_16_;
              auVar104 = auVar225._0_16_;
              pfVar48 = local_f8;
              pplVar59 = local_258;
              if (auVar235._0_4_ < fVar64) {
                uStack_4c0 = *(uint *)(pbVar83 + 4);
                bVar35 = *pbVar83;
                local_4c8._0_4_ = 1;
                uStack_4bc = 0;
                local_4b8 = (uint *)CONCAT44(local_4b8._4_4_,(uint)bVar35);
                uVar91 = (ulonglong)(uStack_4c0 >> 0x18) ^
                         ((ulonglong)(uStack_4c0 >> 0x10 & 0xff) ^
                         ((ulonglong)(byte)(uStack_4c0 >> 8) ^
                         ((ulonglong)(byte)uStack_4c0 ^ 0xcbf29ce484222325) * 0x100000001b3) *
                         0x100000001b3) * 0x100000001b3;
                uVar40 = uVar91 * 0xcaee32a7d4f6a63;
                uVar40 = (uVar40 ^ 0x85ebca6b ^
                         (uVar40 >> 2) +
                         uVar91 * 0x2bb8ca9f53da98c0 +
                         ((ulonglong)bVar35 ^ 0xcbf29ce484222325) * -0x600553f7a9ca436f + 0x9e3779b9
                         ) & *(ulonglong *)(local_f8 + 0x227845e);
                pfVar61 = *(float **)(local_f8 + 0x2278454);
                auVar86 = *(undefined1 (*) [8])
                           (*(longlong *)(local_f8 + 0x2278458) + 8 + uVar40 * 0x10);
                if (auVar86 != (undefined1  [8])pfVar61) {
                  fVar64 = *(float *)((longlong)auVar86 + 0x10);
                  while( true ) {
                    if (((fVar64 == 1.4013e-45) &&
                        (*(ulonglong *)((longlong)auVar86 + 0x18) == (ulonglong)uStack_4c0)) &&
                       (*(float *)((longlong)auVar86 + 0x20) == (float)(uint)bVar35))
                    goto LAB_1804a30cf;
                    if (auVar86 ==
                        (undefined1  [8])
                        *(float **)(*(longlong *)(local_f8 + 0x2278458) + uVar40 * 0x10)) break;
                    auVar86 = *(undefined1 (*) [8])((longlong)auVar86 + 8);
                    fVar64 = *(float *)((longlong)auVar86 + 0x10);
                  }
                }
                auVar86 = (undefined1  [8])0x0;
LAB_1804a30cf:
                if (auVar86 == (undefined1  [8])0x0) {
                  auVar86 = (undefined1  [8])pfVar61;
                }
                if (auVar86 == (undefined1  [8])pfVar61) {
                  local_f8[0x2278463] = (float)((int)local_f8[0x2278463] + 1);
                  pfVar60 = pfVar61;
                  if (*(longlong *)(local_f8 + 0x2278456) == 0x100) {
                    do {
                      pfVar60 = *(float **)pfVar60;
                      if (pfVar60 == pfVar61) goto LAB_1804a2f50;
                    } while (*(char *)(pfVar60 + 0x12) != '\0');
                    auStack_4bd0._0_8_ = 0x1804a314e;
                    FUN_1804b7090(local_238);
                  }
                  auStack_4bd0._0_8_ = 0x1804a3164;
                  FUN_1804b7200(local_238,local_788,&local_4c8);
                  auVar86 = local_788;
LAB_1804a3174:
                  lVar77 = DAT_180601200;
                  auStack_4bd0._0_8_ = 0x1804a3190;
                  FUN_180297430(local_788,*pbVar83,*(undefined4 *)(pbVar83 + 4),0);
                  puStack_8f0 = (uint *)local_748._0_8_;
                  auStack_4bd0._0_8_ = 0x1804a31c2;
                  local_8f8 = (float *)local_788;
                  FUN_1803aa6b0(lVar77,&local_578,&local_8f8,param_24);
                  if (fStack_570 == -NAN) {
                    _local_788 = auVar253._0_16_;
                    local_788 = auVar253._0_8_;
                    auStack_780._0_4_ = 0xffffffff;
                    uStack_778 = 0xffffffff;
                    lVar77 = 0;
                  }
                  else {
                    auStack_4bd0._0_8_ = 0x1804a31de;
                    lVar77 = FUN_180393e90(DAT_180601200,&local_578);
                    auStack_4bd0._0_8_ = 0x1804a31f0;
                    iVar62 = _Mtx_lock(lVar77 + 0x64068);
                    if (iVar62 != 0) {
                    /* WARNING: Subroutine does not return */
                      auStack_4bd0._0_8_ = 0x1804a7201;
                      std::_Throw_Cpp_error(5);
                    }
                    if (*(int *)(lVar77 + 0x640b4) == 0x7fffffff) {
                      *(undefined4 *)(lVar77 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
                      auStack_4bd0._0_8_ = 0x1804a71f7;
                      std::_Throw_Cpp_error(6);
                    }
                    lVar55 = *(longlong *)(lVar77 + 0x64030);
                    iVar62 = *(int *)(lVar77 + 0x64010);
                    auStack_4bd0._0_8_ = 0x1804a321e;
                    _Mtx_unlock(lVar77 + 0x64068);
                    if ((lVar55 == 0) || (iVar62 == -1)) {
                      _local_788 = auVar253._0_16_;
                      local_788 = auVar253._0_8_;
                      auStack_780._0_4_ = 0xffffffff;
                      uStack_778 = 0xffffffff;
                      lVar77 = 0;
                    }
                    else {
                      auStack_4bd0._0_8_ = 0x1804a323f;
                      FUN_180393b20(local_788,&local_578);
                    }
                    auVar81 = local_148;
                  }
                  pfVar48 = local_f8;
                  uStack_770 = lVar77;
                  auStack_4bd0._0_8_ = 0x1804a32b9;
                  FUN_180393b60(&local_578);
                  auStack_4bd0._0_8_ = 0x1804a32c5;
                  FUN_180393c90((float *)((longlong)auVar86 + 0x28));
                  *(longlong *)((longlong)auVar86 + 0x40) = uStack_770;
                  auStack_4bd0._0_8_ = 0x1804a32d8;
                  FUN_180393b60(local_788);
                  auVar98 = auVar285._0_16_;
                  auVar95 = auVar253._0_16_;
                  auVar267 = auVar241._0_16_;
                  auVar178 = auVar235._0_16_;
                  auVar104 = auVar225._0_16_;
                  *(undefined1 *)((longlong)auVar86 + 0x48) = 1;
                  lVar77 = *(longlong *)((longlong)auVar86 + 0x40);
                }
                else {
                  if ((*(char *)((longlong)auVar86 + 0x48) == '\0') &&
                     (*(longlong *)((longlong)auVar86 + 0x40) == 0)) {
                    local_f8[0x2278463] = (float)((int)local_f8[0x2278463] + 1);
                    goto LAB_1804a3174;
                  }
                  *(undefined1 *)((longlong)auVar86 + 0x48) = 1;
                  local_f8[0x2278462] = (float)((int)local_f8[0x2278462] + 1);
                  lVar77 = *(longlong *)((longlong)auVar86 + 0x40);
                }
                pplVar59 = local_258;
                if (lVar77 != 0) {
                  dVar161 = (double)(uint)local_fc;
                  auVar2._8_8_ = 0;
                  auVar2._0_8_ = *(ulonglong *)(pbVar83 + 8);
                  auVar109 = vpmovzxdq_avx(auVar2);
                  auVar173._8_8_ = DAT_1804e7a20;
                  auVar173._0_8_ = DAT_1804e7a20;
                  auVar109 = vpor_avx(auVar109,auVar173);
                  auVar142 = vsubpd_avx(auVar109,auVar173);
                  auVar3._8_8_ = 0;
                  auVar3._0_8_ = *(longlong **)((longlong)auVar81 + 8);
                  auVar109 = vpmovzxdq_avx(auVar3);
                  auVar109 = vpor_avx(auVar109,auVar173);
                  auVar109 = vsubpd_avx(auVar109,auVar173);
                  auVar109 = vsubpd_avx(auVar142,auVar109);
                  auVar174._8_8_ = dVar161;
                  auVar174._0_8_ = dVar161;
                  auVar109 = vdivpd_avx(auVar109,auVar174);
                  auVar156._0_8_ =
                       auVar109._0_8_ +
                       (double)((ulonglong)auVar109._0_8_ & _DAT_1804e15f0 | _DAT_1805170b0);
                  auVar156._8_8_ =
                       auVar109._8_8_ +
                       (double)((ulonglong)auVar109._8_8_ & _UNK_1804e15f8 | _UNK_1805170b8);
                  auVar109 = vroundpd_avx(auVar156,0xb);
                  auVar157._0_4_ = (int)auVar109._0_8_;
                  auVar157._4_4_ = (int)auVar109._8_8_;
                  auVar157._8_8_ = 0;
                  auVar109 = vpcmpgtd_avx(auVar157,_local_188);
                  auVar25._4_4_ = local_1f8._4_4_;
                  auVar25._0_4_ = (float)local_1f8;
                  auVar25._8_4_ = uStack_1f0;
                  auVar25._12_4_ = uStack_1ec;
                  auVar141 = vpmaxsd_avx(auVar157,auVar25);
                  auVar12._0_4_ = auVar141._0_4_ + local_208._0_4_;
                  auVar12._4_4_ = auVar141._4_4_ + local_208._4_4_;
                  auVar12._8_4_ = auVar141._8_4_ + local_208._8_4_;
                  auVar12._12_4_ = auVar141._12_4_ + local_208._12_4_;
                  auVar109 = vblendvps_avx(auVar12,local_228,auVar109);
                  auVar13._0_4_ = auVar267._0_4_ + auVar109._0_4_;
                  auVar13._4_4_ = auVar267._4_4_ + auVar109._4_4_;
                  auVar13._8_4_ = auVar267._8_4_ + auVar109._8_4_;
                  auVar13._12_4_ = auVar267._12_4_ + auVar109._12_4_;
                  auVar141 = vpmaxud_avx(auVar13,auVar98);
                  auVar141 = vpcmpeqd_avx(auVar13,auVar141);
                  auVar141 = vpmovsxdq_avx(auVar141 ^ _DAT_1804e7f70);
                  fVar64 = 0.0;
                  if ((SUB161(auVar141 >> 0x3f,0) & 1) == 0 && -1 < auVar141[0xf]) {
                    fVar64 = (float)*(uint *)((longlong)*(longlong **)auVar81 +
                                             (ulonglong)
                                             (auVar109._4_4_ * 0x25 + auVar109._0_4_ + 0x4c) * 4 +
                                             0x50384);
                  }
                  fVar64 = DAT_1804e1290 / (float)(uint)local_fc +
                           (float)*(uint *)(*(longlong **)auVar81 + 0xa31d) / (float)(uint)local_fc
                           + fVar64 + local_210;
                  auVar109 = vshufpd_avx(auVar142,auVar142,1);
                  fVar279 = auVar95._0_4_;
                  fVar281 = auVar95._4_4_;
                  fVar265 = auVar95._8_4_;
                  fVar271 = auVar95._12_4_;
                  fVar287 = local_398 * fVar279;
                  fVar288 = fStack_394 * fVar281;
                  fVar280 = fStack_390 * fVar265;
                  fVar282 = fStack_38c * fVar271;
                  fVar257 = fVar287 + fVar279 * fStack_3b8 + local_3c8 + fVar279 * local_3a8;
                  fVar263 = fVar288 + fVar281 * fStack_3b4 + fStack_3c4 + fVar281 * fStack_3a4;
                  fVar264 = fVar280 + fVar265 * fStack_3b0 + fStack_3c0 + fVar265 * fStack_3a0;
                  fVar270 = fVar282 + fVar271 * fStack_3ac + fStack_3bc + fVar271 * fStack_39c;
                  fVar94 = fVar287 + fVar279 * local_3c8 + fStack_3b8 + fVar279 * local_3a8;
                  fVar228 = fVar288 + fVar281 * fStack_3c4 + fStack_3b4 + fVar281 * fStack_3a4;
                  fVar229 = fVar280 + fVar265 * fStack_3c0 + fStack_3b0 + fVar265 * fStack_3a0;
                  fVar249 = fVar282 + fVar271 * fStack_3bc + fStack_3ac + fVar271 * fStack_39c;
                  fVar287 = fVar287 + fVar279 * local_3c8 + fVar279 * fStack_3b8 + local_3a8;
                  fVar288 = fVar288 + fVar281 * fStack_3c4 + fVar281 * fStack_3b4 + fStack_3a4;
                  fVar280 = fVar280 + fVar265 * fStack_3c0 + fVar265 * fStack_3b0 + fStack_3a0;
                  fVar282 = fVar282 + fVar271 * fStack_3bc + fVar271 * fStack_3ac + fStack_39c;
                  fVar246 = (float)((auVar109._0_8_ - local_158) / dVar161);
                  fVar242 = (float)((auVar142._0_8_ - local_160) / dVar161);
                  fVar190 = local_398 +
                            fVar64 * local_3a8 + fVar242 * local_3c8 + fStack_3b8 * fVar246;
                  fVar140 = fStack_394 +
                            fVar64 * fStack_3a4 + fVar242 * fStack_3c4 + fStack_3b4 * fVar246;
                  fVar206 = fStack_390 +
                            fVar64 * fStack_3a0 + fVar242 * fStack_3c0 + fStack_3b0 * fVar246;
                  fVar227 = fStack_38c +
                            fVar64 * fStack_39c + fVar242 * fStack_3bc + fStack_3ac * fVar246;
                  fVar248 = fVar287 * fVar279;
                  fVar205 = fVar288 * fVar281;
                  fVar217 = fVar280 * fVar265;
                  fVar93 = fVar282 * fVar271;
                  fVar272 = fVar279 * fVar190;
                  fVar274 = fVar281 * fVar140;
                  fVar251 = fVar265 * fVar206;
                  fVar254 = fVar271 * fVar227;
                  fVar64 = fVar272 + fVar248 + fVar257 * (float)local_1a8._0_4_ +
                                               fVar94 * (float)local_128._0_4_;
                  fVar242 = fVar274 + fVar205 + fVar263 * (float)local_1a8._4_4_ +
                                                fVar228 * (float)local_128._4_4_;
                  fVar246 = fVar251 + fVar217 + fVar264 * fStack_1a0 + fVar229 * fStack_120;
                  fVar247 = fVar254 + fVar93 + fVar270 * fStack_19c + fVar249 * fStack_11c;
                  fVar216 = fVar272 + fVar248 + fVar257 * (float)local_178._0_4_ +
                                                (float)local_1a8._0_4_ * fVar94;
                  fVar250 = fVar274 + fVar205 + fVar263 * (float)local_178._4_4_ +
                                                (float)local_1a8._4_4_ * fVar228;
                  fVar283 = fVar251 + fVar217 + fVar264 * fStack_170 + fStack_1a0 * fVar229;
                  fVar286 = fVar254 + fVar93 + fVar270 * fStack_16c + fStack_19c * fVar249;
                  fVar94 = fVar257 * fVar279 + fVar279 * fVar94;
                  fVar228 = fVar263 * fVar281 + fVar281 * fVar228;
                  fVar229 = fVar264 * fVar265 + fVar265 * fVar229;
                  fVar249 = fVar270 * fVar271 + fVar271 * fVar249;
                  fVar272 = fVar272 + fVar287 + fVar94;
                  fVar274 = fVar274 + fVar288 + fVar228;
                  fVar251 = fVar251 + fVar280 + fVar229;
                  fVar254 = fVar254 + fVar282 + fVar249;
                  fVar190 = fVar190 + fVar248 + fVar94;
                  fVar140 = fVar140 + fVar205 + fVar228;
                  fVar206 = fVar206 + fVar217 + fVar229;
                  fVar227 = fVar227 + fVar93 + fVar249;
                  fVar287 = fVar279 * fVar216;
                  fVar288 = fVar281 * fVar250;
                  fVar280 = fVar265 * fVar283;
                  fVar282 = fVar271 * fVar286;
                  fVar257 = auVar104._0_4_;
                  fVar263 = auVar104._4_4_;
                  fVar264 = auVar104._8_4_;
                  fVar270 = auVar104._12_4_;
                  fVar255 = fVar272 * fVar279;
                  fVar256 = fVar274 * fVar281;
                  fVar276 = fVar251 * fVar265;
                  fVar278 = fVar254 * fVar271;
                  fVar94 = fVar279 * fVar190;
                  fVar228 = fVar281 * fVar140;
                  fVar229 = fVar265 * fVar206;
                  fVar249 = fVar271 * fVar227;
                  fVar248 = fVar94 + fVar255 + fVar257 * fVar64 + fVar287;
                  fVar205 = fVar228 + fVar256 + fVar263 * fVar242 + fVar288;
                  fVar217 = fVar229 + fVar276 + fVar264 * fVar246 + fVar280;
                  fVar93 = fVar249 + fVar278 + fVar270 * fVar247 + fVar282;
                  fVar64 = fVar279 * fVar64;
                  fVar242 = fVar281 * fVar242;
                  fVar246 = fVar265 * fVar246;
                  fVar247 = fVar271 * fVar247;
                  fVar216 = fVar94 + fVar255 + fVar64 + fVar257 * fVar216;
                  fVar250 = fVar228 + fVar256 + fVar242 + fVar263 * fVar250;
                  fVar283 = fVar229 + fVar276 + fVar246 + fVar264 * fVar283;
                  fVar286 = fVar249 + fVar278 + fVar247 + fVar270 * fVar286;
                  fVar64 = fVar64 + fVar287;
                  fVar242 = fVar242 + fVar288;
                  fVar246 = fVar246 + fVar280;
                  fVar247 = fVar247 + fVar282;
                  fVar94 = fVar94 + fVar272 * fVar257 + fVar64;
                  fVar228 = fVar228 + fVar274 * fVar263 + fVar242;
                  fVar229 = fVar229 + fVar251 * fVar264 + fVar246;
                  fVar249 = fVar249 + fVar254 * fVar270 + fVar247;
                  fVar190 = fVar190 + fVar255 + fVar64;
                  fVar140 = fVar140 + fVar256 + fVar242;
                  fVar206 = fVar206 + fVar276 + fVar246;
                  fVar227 = fVar227 + fVar278 + fVar247;
                  local_788._4_4_ = fVar140 * 0.0 + fVar228 * 0.0 + fVar205 + fVar281 * fVar250;
                  local_788._0_4_ = fVar190 * 0.0 + fVar94 * 0.0 + fVar248 + fVar279 * fVar216;
                  auStack_780._0_4_ = fVar206 * 0.0 + fVar229 * 0.0 + fVar217 + fVar265 * fVar283;
                  auStack_780._4_4_ = fVar227 * 0.0 + fVar249 * 0.0 + fVar93 + fVar271 * fVar286;
                  uStack_778._0_4_ = fVar190 * 0.0 + fVar94 * 0.0 + fVar279 * fVar248 + fVar216;
                  uStack_778._4_4_ = fVar140 * 0.0 + fVar228 * 0.0 + fVar281 * fVar205 + fVar250;
                  uStack_770._0_4_ = fVar206 * 0.0 + fVar229 * 0.0 + fVar265 * fVar217 + fVar283;
                  uStack_770._4_4_ = fVar227 * 0.0 + fVar249 * 0.0 + fVar271 * fVar93 + fVar286;
                  local_768._4_4_ =
                       fVar281 * fVar140 + fVar228 + fVar281 * fVar205 + fVar281 * fVar250;
                  local_768._0_4_ =
                       fVar279 * fVar190 + fVar94 + fVar279 * fVar248 + fVar279 * fVar216;
                  uStack_760._0_4_ =
                       fVar265 * fVar206 + fVar229 + fVar265 * fVar217 + fVar265 * fVar283;
                  uStack_760._4_4_ =
                       fVar271 * fVar227 + fVar249 + fVar271 * fVar93 + fVar271 * fVar286;
                  fVar64 = (float)*(int *)(lVar77 + 8) * DAT_1804e4520;
                  fVar242 = (float)*(int *)(lVar77 + 4) * DAT_1804e4520;
                  auVar203._4_4_ = fVar242;
                  auVar203._0_4_ = fVar242;
                  auVar203._8_4_ = fVar242;
                  auVar203._12_4_ = fVar242;
                  fVar246 = (float)*(int *)(lVar77 + 0xc) * DAT_1804e4520;
                  auStack_758._0_4_ =
                       fVar190 + fVar246 * fVar94 + fVar242 * fVar248 + fVar64 * fVar216;
                  auStack_758._4_4_ =
                       fVar140 + fVar246 * fVar228 + fVar242 * fVar205 + fVar64 * fVar250;
                  fStack_750 = fVar206 + fVar246 * fVar229 + fVar242 * fVar217 + fVar64 * fVar283;
                  fStack_74c = fVar227 + fVar246 * fVar249 + fVar242 * fVar93 + fVar64 * fVar286;
                  bVar35 = *pbVar83;
                  if (bVar35 == 1) {
                    if (local_fd == false) {
                      uStack_560._0_4_ = (float)(uint)local_104 * DAT_1804e4610 + DAT_18050e304;
                      goto switchD_1804a37e4_caseD_1;
                    }
                    auVar212 = ZEXT1664(auVar203);
                    auVar225 = ZEXT1664(auVar104);
                    auVar235 = ZEXT1664(auVar178);
                    auVar241 = ZEXT1664(auVar267);
                    auVar253 = ZEXT1664(auVar95);
                    auVar285 = ZEXT1664(auVar98);
                    auStack_4bd0._0_8_ = 0x1804a360e;
                    cVar34 = FUN_1804ab480(&local_960,local_788,lVar77);
                    auVar98 = auVar285._0_16_;
                    auVar95 = auVar253._0_16_;
                    auVar267 = auVar241._0_16_;
                    auVar178 = auVar235._0_16_;
                    auVar104 = auVar225._0_16_;
                    auVar203 = auVar212._0_16_;
                    if (cVar34 == '\0') {
                      bVar35 = *pbVar83;
                      goto LAB_1804a37ad;
                    }
                    auVar110._8_8_ = 0;
                    auVar110._0_8_ = *(ulonglong *)(pbVar83 + 8);
                    auVar109 = vpsrld_avx(auVar110,10);
                    *(undefined1 *)pfVar48 = 2;
                    auVar136._0_12_ = ZEXT812(0);
                    auVar136._12_4_ = 0;
                    local_438[3] = ZEXT1632(auVar136);
                    local_438[2] = ZEXT1632(auVar136);
                    local_438[1] = ZEXT1632(auVar136);
                    *local_438 = ZEXT1632(auVar136);
                    local_438[4][0] = 0;
                    *(longlong *)(pfVar48 + 0x21) = auVar109._0_8_;
                    uStack_560._0_4_ = (float)(uint)local_104 * DAT_1804e4610 + DAT_18050e304;
switchD_1804a37e4_caseD_3:
                    auVar137._4_4_ = DAT_1804e1290;
                    auVar137._0_4_ = DAT_1804e1290;
                    auVar137._8_4_ = DAT_1804e1290;
                    auVar137._12_4_ = DAT_1804e1290;
                    fStack_570 = DAT_1804e1290;
                  }
                  else {
LAB_1804a37ad:
                    fStack_570 = auVar178._0_4_;
                    uStack_560._0_4_ = (float)(uint)local_104 * DAT_1804e4610 + DAT_18050e304;
                    switch(bVar35) {
                    case 1:
switchD_1804a37e4_caseD_1:
                      auVar137._8_8_ = 0;
                      auVar137._0_8_ = DAT_180515450;
                      fStack_570 = DAT_1804e4b58;
                      break;
                    case 2:
                      auVar137._8_8_ = 0;
                      auVar137._0_8_ = DAT_180517260;
                      fStack_570 = DAT_1804e44f4;
                      break;
                    default:
                      goto switchD_1804a37e4_caseD_3;
                    case 4:
                      auVar137._8_8_ = 0;
                      auVar137._0_8_ = DAT_180517240;
                      fStack_570 = DAT_1804e45dc;
                      break;
                    case 5:
                    case 6:
                      auVar137._8_8_ = 0;
                      auVar137._0_8_ = DAT_1804f7810;
                      fStack_570 = DAT_1804e1e50;
                      break;
                    case 7:
                      auVar137._8_8_ = 0;
                      auVar137._0_8_ = DAT_180517250;
                      fStack_570 = DAT_1804e4a8c;
                      break;
                    case 8:
                      auVar137._8_8_ = 0;
                      auVar137._0_8_ = DAT_180517100;
                      fStack_570 = DAT_1804f1788;
                      break;
                    case 9:
                      auVar137._4_4_ = DAT_180503aa4;
                      auVar137._0_4_ = DAT_180503aa4;
                      auVar137._8_4_ = DAT_180503aa4;
                      auVar137._12_4_ = DAT_180503aa4;
                      fStack_570 = DAT_1805171f0;
                      break;
                    case 10:
                      auVar137._8_8_ = 0;
                      auVar137._0_8_ = DAT_180517230;
                      fStack_570 = DAT_1804e44f4;
                      break;
                    case 0xb:
                    case 0xc:
                      auVar137._8_8_ = 0;
                      auVar137._0_8_ = DAT_180517220;
                      fStack_570 = DAT_1804e1290;
                      break;
                    case 0xd:
                      auVar137._8_8_ = 0;
                      auVar137._0_8_ = DAT_180517210;
                      fStack_570 = DAT_1804e4c48;
                      break;
                    case 0xe:
                      auVar137._8_8_ = 0;
                      auVar137._0_8_ = DAT_180517200;
                      fStack_570 = DAT_1804f7828;
                      break;
                    case 0xf:
                    case 0x10:
                    case 0x23:
                      auVar137._8_8_ = 0;
                      auVar137._0_8_ = DAT_1805171e0;
                      fStack_570 = DAT_1805171f0;
                      break;
                    case 0x11:
                      auVar137._4_4_ = DAT_180517160;
                      auVar137._0_4_ = DAT_180517160;
                      auVar137._8_4_ = DAT_180517160;
                      auVar137._12_4_ = DAT_180517160;
                      fStack_570 = DAT_1804e1fd0;
                      break;
                    case 0x12:
                      auVar137._8_8_ = 0;
                      auVar137._0_8_ = DAT_1805171d0;
                      break;
                    case 0x13:
                      auVar137._8_8_ = 0;
                      auVar137._0_8_ = DAT_1805171c0;
                      fStack_570 = DAT_1804f1788;
                      break;
                    case 0x14:
                      auVar137._8_8_ = 0;
                      auVar137._0_8_ = DAT_1805171b0;
                      fStack_570 = DAT_180517160;
                      break;
                    case 0x15:
                      auVar137._8_8_ = 0;
                      auVar137._0_8_ = DAT_1805171a0;
                      fStack_570 = DAT_1804e1fd0;
                      break;
                    case 0x16:
                      auVar137._8_8_ = 0;
                      auVar137._0_8_ = DAT_180517180;
                      fStack_570 = DAT_180517190;
                      break;
                    case 0x17:
                      auVar137._8_8_ = 0;
                      auVar137._0_8_ = DAT_180517170;
                      fStack_570 = DAT_1804e44f4;
                      break;
                    case 0x18:
                      auVar137._8_8_ = 0;
                      auVar137._0_8_ = DAT_180517150;
                      fStack_570 = DAT_180517160;
                      break;
                    case 0x19:
                      auVar137._8_8_ = 0;
                      auVar137._0_8_ = DAT_180517140;
                      fStack_570 = DAT_180517130;
                      break;
                    case 0x1a:
                      auVar137._8_8_ = 0;
                      auVar137._0_8_ = DAT_180517120;
                      fStack_570 = DAT_180517130;
                      break;
                    case 0x1b:
                      auVar137._8_8_ = 0;
                      auVar137._0_8_ = DAT_180517110;
                      fStack_570 = DAT_1804f7828;
                      break;
                    case 0x1c:
                      auVar137._8_8_ = 0;
                      auVar137._0_8_ = DAT_180517100;
                      fStack_570 = DAT_1805153f0;
                      break;
                    case 0x1d:
                      auVar137._8_8_ = 0;
                      auVar137._0_8_ = DAT_1805170f0;
                      fStack_570 = DAT_1804e45dc;
                      break;
                    case 0x1e:
                    case 0x1f:
                      auVar137._8_8_ = 0;
                      auVar137._0_8_ = DAT_1805170e0;
                      fStack_570 = DAT_1804f1790;
                    }
                  }
                  local_578 = (float *)vmovlps_avx(auVar137);
                  uVar50 = vmovlps_avx(ZEXT416((uint)DAT_1804e1290));
                  fStack_56c = (float)uVar50;
                  uStack_568._0_4_ = (float)((ulonglong)uVar50 >> 0x20);
                  uStack_568._4_4_ = 0.0;
                  auVar111._4_4_ = DAT_1804e1290;
                  auVar111._0_4_ = DAT_1804e1290;
                  auVar111._8_4_ = DAT_1804e1290;
                  auVar111._12_4_ = DAT_1804e1290;
                  uVar50 = vmovlps_avx(auVar111);
                  uStack_560._4_4_ = (float)uVar50;
                  uStack_558._0_4_ = (float)((ulonglong)uVar50 >> 0x20);
                  auVar212 = ZEXT1664(auVar203);
                  auVar225 = ZEXT1664(auVar104);
                  auVar235 = ZEXT1664(auVar178);
                  auVar241 = ZEXT1664(auVar267);
                  auVar253 = ZEXT1664(auVar95);
                  auVar285 = ZEXT1664(auVar98);
                  auStack_4bd0._0_8_ = 0x1804a3702;
                  iVar62 = _Mtx_lock(lVar77 + 0x64068);
                  if (iVar62 != 0) {
                    /* WARNING: Subroutine does not return */
                    auStack_4bd0._0_8_ = 0x1804a7104;
                    std::_Throw_Cpp_error(5);
                  }
                  if (*(int *)(lVar77 + 0x640b4) == 0x7fffffff) {
                    *(undefined4 *)(lVar77 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
                    auStack_4bd0._0_8_ = 0x1804a7119;
                    std::_Throw_Cpp_error(6);
                  }
                  lVar55 = *(longlong *)(lVar77 + 0x64030);
                  uVar80 = *(uint *)(lVar77 + 0x64010);
                  auStack_4bd0._0_8_ = 0x1804a3739;
                  _Mtx_unlock(lVar77 + 0x64068);
                  uVar40 = (ulonglong)(uint)local_104;
                  local_104 = (float)((int)local_104 + 1);
                  auVar104 = vpermilps_avx(local_1e8,0xed);
                  uVar50 = vmovlps_avx(auVar104);
                  local_4c8._0_4_ = (undefined4)uVar50;
                  local_4c8._4_4_ = (undefined4)((ulonglong)uVar50 >> 0x20);
                  uStack_4c0 = local_1d8._4_4_;
                  local_4b98._0_8_ = &local_578;
                  local_4ba8 = (longlong **)CONCAT44(local_4ba8._4_4_,-(uint)(lVar55 == 0) | uVar80)
                  ;
                  local_4ba0 = (undefined4 *)((ulonglong)local_4ba0 & 0xffffffff00000000);
                  auStack_4bd0._0_8_ = 0x1804a379c;
                  FUN_180207bf0(&DAT_1807176e8,pfVar48[uVar40 + 0x2278352],local_788,&local_4c8);
                  auVar81 = local_148;
                  pfVar48 = local_f8;
                  pplVar59 = local_258;
                }
              }
            }
LAB_1804a2f50:
          }
        }
        auVar81 = (undefined1  [8])((longlong)auVar81 + 0x10);
      }
    }
  }
LAB_1804a3c6a:
  local_578 = &local_104;
  fStack_570 = SUB84(pfVar48,0);
  fStack_56c = (float)((ulonglong)pfVar48 >> 0x20);
  ppfVar29 = &local_938;
  uStack_568._0_4_ = SUB84(ppfVar29,0);
  uStack_568._4_4_ = (float)((ulonglong)ppfVar29 >> 0x20);
  pfVar61 = &local_fc;
  uStack_560._0_4_ = SUB84(pfVar61,0);
  uStack_560._4_4_ = (float)((ulonglong)pfVar61 >> 0x20);
  pfVar60 = &local_248;
  uStack_558._0_4_ = SUB84(pfVar60,0);
  uStack_558._4_4_ = (float)((ulonglong)pfVar60 >> 0x20);
  pfStack_550 = &local_244;
  local_548 = &local_1c4;
  uStack_540 = &local_10c;
  local_538 = &param_6;
  local_530 = param_7;
  local_528 = &local_160;
  local_520 = &local_158;
  local_518 = &local_218;
  local_510 = &local_3c8;
  local_508 = &local_fd;
  local_500 = &local_d48;
  local_4f8 = &local_194;
  local_4f0 = &local_190;
  local_4e8 = &local_360;
  local_4e0 = param_16;
  local_4d8 = local_1e8;
  if (((param_13 != 0) && (*(char *)(pfVar48 + 0x22dd1c0) != '\0')) ||
     ((uint)local_fc < 0x11 && (uint)local_270 < 0x11)) {
    local_2f8 = local_1068 + local_d58 * 2;
    auVar225 = ZEXT1264(ZEXT812(0));
    auVar235 = ZEXT464((uint)DAT_1804e16e8);
    auVar241 = ZEXT464((uint)DAT_1804e1290);
    pplVar47 = local_1068;
    fVar64 = DAT_180516fe0;
    while (pplVar47 != local_2f8) {
      local_208._0_8_ = pplVar47;
      plVar43 = *pplVar47;
      if (plVar43 != (longlong *)0x0) {
        pplVar47 = (longlong **)(plVar43 + 0xa320);
        pplVar84 = (longlong **)(plVar43 + plVar43[0xa3e0] * 3 + 0xa320);
        local_258._0_4_ = SUB84(pplVar84,0);
        local_258._4_4_ = (float)((ulonglong)pplVar84 >> 0x20);
        pplVar59 = pplVar84;
        while( true ) {
          if (pplVar47 == pplVar84) break;
          uStack_568 = ppfVar29;
          uStack_560 = pfVar61;
          uStack_558 = pfVar60;
          local_258 = pplVar59;
          if (*(char *)((longlong)pplVar47 + 0x16) == '\x01') {
            if ((*(byte *)(pfVar48 + 0x22dd1c0) & param_13) == 1) {
              uVar80 = *(uint *)(pplVar47 + 1);
              uVar53 = *(uint *)((longlong)pplVar47 + 0xc);
              uVar71 = uVar80 - 0x100;
              if (uVar80 < 0x100) {
                uVar71 = 0;
              }
              pfVar48 = (float *)((ulonglong)uVar80 + 0x100);
              uVar40 = (ulonglong)(uVar53 - 0x100);
              if (uVar53 < 0x100) {
                uVar40 = 0;
              }
              local_138._0_4_ = SUB84(pfVar48,0);
              local_138._4_4_ = (undefined4)((ulonglong)pfVar48 >> 0x20);
              uVar80 = (uint)((ulonglong)pfVar48 >> 8);
              local_138 = pfVar48;
              if (uVar71 >> 8 <= uVar80) {
                uVar91 = (ulonglong)uVar53 + 0x100;
                uVar53 = (uint)(uVar91 >> 8);
                if ((uint)(uVar40 >> 8) <= uVar53) {
                  local_228._0_8_ = pplVar47;
                  pfVar57 = (float *)CONCAT44(0,uVar71);
                  uVar72 = CONCAT44(0,*(uint *)((longlong)param_14 + 0x200));
                  uVar42 = uVar40 >> 8;
                  local_188 = (undefined1  [8])pfVar57;
                  uVar39 = (ulonglong)(uVar71 >> 8);
                  uVar87 = CONCAT44(0,((uVar80 + (uVar71 >> 8)) - (uVar71 >> 8)) + 1);
                  local_148 = (undefined1  [8])uVar87;
                  uVar78 = (ulonglong)((uint)uVar40 & 0xffffff00) + 0x100;
                  local_128 = (undefined1  [8])uVar78;
                  uVar90 = (ulonglong)(uVar53 + 1);
                  local_178 = (undefined1  [8])uVar42;
                  pfVar73 = (float *)(uVar90 - uVar42);
                  local_1f8._0_4_ = SUB84(pfVar73,0);
                  local_1f8._4_4_ = (undefined4)((ulonglong)pfVar73 >> 0x20);
                  fVar242 = 0.0;
                  fVar246 = 0.0;
                  local_1a8 = (undefined1  [8])uVar72;
                  do {
                    pfVar74 = (float *)(uVar39 * 0x100);
                    pfVar75 = pfVar74;
                    if (pfVar74 <= pfVar57) {
                      pfVar75 = pfVar57;
                    }
                    pfVar70 = pfVar74 + 0x40;
                    if (pfVar48 < pfVar74 + 0x40) {
                      pfVar70 = pfVar48;
                    }
                    lVar41 = (longlong)pfVar70 - (longlong)pfVar75;
                    if (uVar39 < uVar72) {
                      uVar79 = uVar78;
                      pfVar74 = pfVar73;
                      if (pfVar75 <= pfVar70 && lVar41 != 0) {
                        do {
                          uVar85 = uVar79 - 0x100;
                          if (uVar79 - 0x100 <= uVar40) {
                            uVar85 = uVar40;
                          }
                          uVar46 = uVar79;
                          if (uVar91 < uVar79) {
                            uVar46 = uVar91;
                          }
                          if (uVar85 <= uVar46 && uVar46 - uVar85 != 0) {
                            fVar190 = (float)((uVar46 - uVar85) * lVar41) * fVar64;
                            fVar190 = fVar190 * fVar190;
                            fVar242 = fVar242 + fVar190;
                            fVar246 = fVar190 * auVar225._0_4_ + fVar246;
                          }
                          pfVar74 = (float *)((longlong)pfVar74 + -1);
                          uVar79 = uVar79 + 0x100;
                        } while (pfVar74 != (float *)0x0);
                      }
                    }
                    else {
                      uVar79 = uVar78;
                      uVar85 = uVar42;
                      do {
                        fVar190 = 0.0;
                        if (((*(uint *)((longlong)param_14 + 0x204) <= uVar85) &&
                            (((uint)uVar85 - *(uint *)((longlong)param_14 + 0x204) |
                             (int)uVar39 - *(uint *)((longlong)param_14 + 0x200)) < 0x40)) &&
                           ((*(ulonglong *)
                              ((longlong)param_14 + (ulonglong)((uint)uVar85 & 0x3f) * 8) &
                            1L << ((byte)uVar39 & 0x3f)) != 0)) {
                          fVar190 = auVar241._0_4_;
                        }
                        uVar46 = uVar79 - 0x100;
                        if (uVar79 - 0x100 <= uVar40) {
                          uVar46 = uVar40;
                        }
                        uVar67 = uVar79;
                        if (uVar91 < uVar79) {
                          uVar67 = uVar91;
                        }
                        if ((uVar46 <= uVar67 && uVar67 - uVar46 != 0) &&
                            (pfVar75 <= pfVar70 && lVar41 != 0)) {
                          fVar248 = (float)((uVar67 - uVar46) * lVar41) * fVar64;
                          fVar248 = fVar248 * fVar248;
                          fVar242 = fVar242 + fVar248;
                          fVar246 = fVar248 * fVar190 + fVar246;
                        }
                        uVar85 = uVar85 + 1;
                        uVar79 = uVar79 + 0x100;
                      } while (uVar90 != uVar85);
                    }
                    uVar39 = uVar39 + 1;
                  } while (uVar39 != uVar87);
                  pplVar84 = pplVar59;
                  local_1f8 = pfVar73;
                  if ((auVar225._0_4_ < fVar242) && (auVar235._0_4_ < fVar246 / fVar242)) {
                    auStack_4bd0._0_8_ = 0x1804a41f9;
                    local_4ba8 = pplVar47;
                    FUN_1804a85b0(&local_578,*(undefined8 *)local_208._0_8_,
                                  *(undefined4 *)(local_208._0_8_ + 8),
                                  *(undefined4 *)(local_208._0_8_ + 0xc));
                    pplVar59 = local_258;
                    ppfVar29 = uStack_568;
                    pfVar61 = uStack_560;
                    pfVar60 = uStack_558;
                  }
                }
              }
            }
          }
          else if (*(byte *)(pfVar48 + 0x22dd1c0) == 0) {
            uVar6 = *(ushort *)pplVar47;
            if (uVar6 - 0x7f < 7) {
LAB_1804a4164:
              if ((*(char *)((longlong)pplVar47 + 0x15) == '\0') &&
                 (0xf < (uint)local_fc || 0xf < (uint)local_270)) goto LAB_1804a3e80;
            }
            else if (uVar6 != 0x87) {
              if (uVar6 != 0x1a7) goto LAB_1804a3e80;
              goto LAB_1804a4164;
            }
            auStack_4bd0._0_8_ = 0x1804a3e7c;
            local_4ba8 = pplVar47;
            FUN_1804a85b0(&local_578,*(undefined8 *)local_208._0_8_,
                          *(undefined4 *)(local_208._0_8_ + 8),
                          *(undefined4 *)(local_208._0_8_ + 0xc));
            pplVar59 = local_258;
            ppfVar29 = uStack_568;
            pfVar61 = uStack_560;
            pfVar60 = uStack_558;
          }
LAB_1804a3e80:
          pplVar47 = pplVar47 + 3;
          pfVar48 = local_f8;
        }
      }
      pplVar47 = (longlong **)(local_208._0_8_ + 0x10);
    }
  }
  if (*(char *)(pfVar48 + 0x22dd1c5) == '\0') {
    LOCK();
    fVar64 = pfVar48[0x22c3f98];
    *(byte *)(pfVar48 + 0x22c3f98) = 0;
    UNLOCK();
    if (((uint)fVar64 & 1) != 0) {
      LOCK();
      *(longlong *)(pfVar48 + 0x22c3f9a) = *(longlong *)(pfVar48 + 0x22c3f9a) + 1;
      UNLOCK();
    }
    fVar64 = pfVar48[0x22aae1c];
    uVar40 = (ulonglong)(uint)fVar64;
    if ((uint)fVar64 < (uint)DAT_1807176e8) {
      if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)((uint)fVar64 >> 6) * 8) >> (uVar40 & 0x3f) &
           1) == 0) && (*(int *)(DAT_18071c2c8 + uVar40 * 4) != -1)) {
        *(undefined4 *)(DAT_18071c2c8 + uVar40 * 4) = 0xffffffff;
        LOCK();
        puVar66 = (ulonglong *)(DAT_18071c628 + (ulonglong)((uint)fVar64 >> 6) * 8);
        *puVar66 = *puVar66 | 1L << (SUB41(fVar64,0) & 0x3f);
        UNLOCK();
      }
    }
    fVar64 = pfVar48[0x22aae1d];
    uVar40 = (ulonglong)(uint)fVar64;
    if ((uint)fVar64 < (uint)DAT_180713b28) {
      if (((*(ulonglong *)(DAT_180717530 + (ulonglong)((uint)fVar64 >> 6) * 8) >> (uVar40 & 0x3f) &
           1) == 0) && (*(int *)(DAT_1807171d0 + uVar40 * 4) != -1)) {
        *(undefined4 *)(DAT_1807171d0 + uVar40 * 4) = 0xffffffff;
        LOCK();
        puVar66 = (ulonglong *)(DAT_180717530 + (ulonglong)((uint)fVar64 >> 6) * 8);
        *puVar66 = *puVar66 | 1L << (SUB41(fVar64,0) & 0x3f);
        UNLOCK();
      }
    }
  }
  if ((uint)local_104 < 0x100) {
    fVar64 = DAT_1807176e8;
    do {
      uVar40 = (ulonglong)(uint)local_104;
      local_104 = (float)((int)local_104 + 1);
      fVar242 = pfVar48[uVar40 + 0x2278352];
      uVar40 = (ulonglong)(uint)fVar242;
      if (((uint)fVar242 < (uint)fVar64) && (*(int *)(DAT_18071c2c8 + uVar40 * 4) != -1)) {
        uVar90 = 1L << (SUB41(fVar242,0) & 0x3f);
        uVar39 = (ulonglong)((uint)fVar242 >> 6);
        uVar91 = *(ulonglong *)(DAT_18071c628 + uVar39 * 8);
        uVar42 = uVar91 >> (uVar40 & 0x3f) & 1;
        while (uVar42 != 0) {
          local_788 = (undefined1  [8])uVar91;
          uStack_568 = ppfVar29;
          uStack_560 = pfVar61;
          uStack_558 = pfVar60;
          local_258 = pplVar59;
          if (uVar91 == *(ulonglong *)(DAT_18071c628 + uVar39 * 8)) {
            plVar43 = (longlong *)(DAT_18071c628 + uVar39 * 8);
            do {
              auStack_4bd0._0_8_ = 0x1804a43b7;
              __std_atomic_wait_direct(plVar43,local_788,8,0xffffffff);
            } while (local_788 == (undefined1  [8])*plVar43);
          }
          uVar91 = *(ulonglong *)(DAT_18071c628 + uVar39 * 8);
          ppfVar29 = uStack_568;
          pfVar61 = uStack_560;
          pfVar60 = uStack_558;
          pplVar59 = local_258;
          uVar42 = uVar91 & uVar90;
        }
        *(undefined4 *)(DAT_18071c2c8 + uVar40 * 4) = 0xffffffff;
        LOCK();
        puVar66 = (ulonglong *)(DAT_18071c628 + uVar39 * 8);
        *puVar66 = *puVar66 | uVar90;
        UNLOCK();
        fVar64 = DAT_1807176e8;
      }
      pfVar48 = local_f8;
    } while ((uint)local_104 < 0x100);
  }
  plVar43 = *(longlong **)(pfVar48 + 0x2278454);
  plVar49 = (longlong *)*plVar43;
  uStack_568 = ppfVar29;
  uStack_560 = pfVar61;
  uStack_558 = pfVar60;
  local_258 = pplVar59;
  if (plVar49 != plVar43) {
    do {
      while ((char)plVar49[9] != '\0') {
        plVar49 = (longlong *)*plVar49;
        ppfVar29 = uStack_568;
        pfVar61 = uStack_560;
        pfVar60 = uStack_558;
        pplVar59 = local_258;
        if (plVar49 == plVar43) goto LAB_1804a4410;
      }
      auStack_4bd0._0_8_ = 0x1804a43fd;
      plVar49 = (longlong *)FUN_1804b7090(local_238);
      plVar43 = *(longlong **)(local_f8 + 0x2278454);
      pfVar48 = local_f8;
      ppfVar29 = uStack_568;
      pfVar61 = uStack_560;
      pfVar60 = uStack_558;
      pplVar59 = local_258;
    } while (plVar49 != plVar43);
  }
LAB_1804a4410:
  local_18c = 0;
  local_1ac = local_114;
  local_4c8 = &local_18c;
  uStack_4c0 = (uint)pfVar48;
  uStack_4bc = (undefined4)((ulonglong)pfVar48 >> 0x20);
  local_4a8 = &local_114;
  local_4a0 = &local_108;
  local_498 = &local_14c;
  local_490 = &local_400;
  local_488 = &local_fc;
  local_480 = &local_10c;
  local_478 = &param_6;
  local_470 = &local_160;
  local_468 = &local_158;
  local_460 = &local_218;
  local_458 = &local_3c8;
  local_450 = local_1e8;
  local_4b8 = &local_1ac;
  local_4b0 = &local_110;
  for (lVar41 = 0; uStack_568 = ppfVar29, uStack_560 = pfVar61, uStack_558 = pfVar60,
      local_258 = pplVar59, lVar41 != 0x12c0; lVar41 = lVar41 + 0x18) {
    piVar1 = (int *)(param_16 + lVar41);
    if (*piVar1 != 0) {
      auStack_4bd0._0_8_ = 0x1804a4537;
      iVar62 = FUN_1800dfd90(piVar1 + 1);
      ppfVar29 = uStack_568;
      pfVar61 = uStack_560;
      pfVar60 = uStack_558;
      pplVar59 = local_258;
      if (iVar62 == 9) {
        iVar62 = piVar1[1] + -6;
        if (5 < piVar1[1] - 0x67U) {
          iVar62 = 0;
        }
        local_4ba0 = (undefined4 *)((ulonglong)local_4ba0 & 0xffffffff00000000);
        local_4ba8 = (longlong **)CONCAT44(local_4ba8._4_4_,0x3f800000);
        auStack_4bd0._0_8_ = 0x1804a456f;
        FUN_1804a9870(&local_4c8,piVar1[3],piVar1[5],iVar62);
        ppfVar29 = uStack_568;
        pfVar61 = uStack_560;
        pfVar60 = uStack_558;
        pplVar59 = local_258;
      }
    }
  }
  if ((param_13 & param_20 - 0x61U < 6) != 0) {
    auVar112._8_8_ = 0;
    auVar112._0_8_ = local_160;
    auVar138._0_12_ = ZEXT812(0);
    auVar138._12_4_ = 0;
    auVar104 = vmaxsd_avx(auVar112,auVar138);
    auVar113._8_8_ = 0;
    auVar113._0_8_ = local_158;
    auVar178 = vmaxsd_avx(auVar113,auVar138);
    fVar64 = DAT_1804e1fd4 / (float)(uint)local_fc;
    auStack_4bd0._0_8_ = 0x1804a45ce;
    uVar91 = _Query_perf_frequency();
    auStack_4bd0._0_8_ = 0x1804a45d6;
    uVar40 = _Query_perf_counter();
    if (uVar91 == 10000000) {
      lVar41 = uVar40 * 100;
    }
    else if (uVar91 == 24000000) {
      lVar41 = (((longlong)uVar40 % 24000000) * 1000000000) / 24000000 +
               ((longlong)uVar40 / 24000000) * 1000000000;
    }
    else {
      if ((uVar40 | uVar91) >> 0x20 == 0) {
        uVar42 = (uVar40 & 0xffffffff) / (uVar91 & 0xffffffff);
        uVar40 = (uVar40 & 0xffffffff) % (uVar91 & 0xffffffff);
      }
      else {
        uVar42 = (longlong)uVar40 / (longlong)uVar91;
        uVar40 = (longlong)uVar40 % (longlong)uVar91;
      }
      uVar40 = uVar40 * 1000000000;
      if ((uVar91 | uVar40) >> 0x20 == 0) {
        uVar40 = (uVar40 & 0xffffffff) / (uVar91 & 0xffffffff);
      }
      else {
        uVar40 = (longlong)uVar40 / (longlong)uVar91;
      }
      lVar41 = uVar40 + uVar42 * 1000000000;
    }
    auStack_4bd0._0_8_ = 0x1804a4615;
    fVar242 = sinf((float)(lVar41 / 1000000) * DAT_1804e497c);
    local_4ba0 = (undefined4 *)CONCAT44(local_4ba0._4_4_,fVar64 * fVar242);
    local_4ba8 = (longlong **)CONCAT44(local_4ba8._4_4_,0x3fa00000);
    auStack_4bd0._0_8_ = 0x1804a463f;
    FUN_1804a9870(&local_4c8,(longlong)auVar104._0_8_ & 0xffffffff,
                  (longlong)auVar178._0_8_ & 0xffffffff,param_20);
  }
  pfVar61 = local_f8;
  auVar104 = _uStack_778;
  uVar50 = uStack_770;
  if (param_21 == '\0') {
    auStack_780._4_4_ = 0;
    _local_788 = ZEXT812(0);
    _local_788 = CONCAT1616(auVar104,_local_788);
    _local_788 = ZEXT412(0xffffffff) << 0x40;
    uStack_778 = 0xffffffff;
    _local_788 = CONCAT824(uVar50,_local_788);
    auStack_4bd0._0_8_ = 0x1804a46e6;
    FUN_180393c90(local_f8 + 0x22dd364,local_788);
    auStack_4bd0._0_8_ = 0x1804a46ee;
    FUN_180393b60(local_788);
    fVar64 = pfVar61[0x22dd362];
    uVar40 = (ulonglong)(uint)fVar64;
    if (((uint)fVar64 < (uint)DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar40 * 4) != -1)) {
      uVar90 = 1L << (SUB41(fVar64,0) & 0x3f);
      uVar39 = (ulonglong)((uint)fVar64 >> 6);
      uVar91 = *(ulonglong *)(DAT_18071c628 + uVar39 * 8);
      uVar42 = uVar91 >> (uVar40 & 0x3f) & 1;
      while (uVar42 != 0) {
        local_788 = (undefined1  [8])uVar91;
        if (uVar91 == *(ulonglong *)(DAT_18071c628 + uVar39 * 8)) {
          plVar43 = (longlong *)(DAT_18071c628 + uVar39 * 8);
          do {
            auStack_4bd0._0_8_ = 0x1804a4787;
            __std_atomic_wait_direct(plVar43,local_788,8,0xffffffff);
          } while (local_788 == (undefined1  [8])*plVar43);
        }
        uVar91 = *(ulonglong *)(DAT_18071c628 + uVar39 * 8);
        uVar42 = uVar91 & uVar90;
      }
      goto LAB_1804a4883;
    }
  }
  else {
    uVar80 = (local_1ac >> 1) + param_22;
    uVar80 = uVar80 - uVar80 % local_1ac;
    uVar53 = (local_1ac >> 1) + param_23;
    uVar40 = (ulonglong)uVar80 - (ulonglong)local_110;
    uVar91 = (ulonglong)local_114;
    if (uVar40 >> 0x20 == 0) {
      iVar62 = (int)((uVar40 & 0xffffffff) / uVar91);
    }
    else {
      iVar62 = (int)((longlong)uVar40 / (longlong)uVar91);
    }
    iVar69 = -iVar62;
    if (-iVar62 < 0) {
      iVar69 = iVar62;
    }
    if ((float)iVar69 <= local_14c) {
      uVar42 = (ulonglong)(uVar53 - uVar53 % local_1ac);
      uVar40 = uVar42 - local_108;
      if (uVar40 >> 0x20 == 0) {
        iVar62 = (int)((uVar40 & 0xffffffff) / uVar91);
      }
      else {
        iVar62 = (int)((longlong)uVar40 / (longlong)uVar91);
      }
      iVar69 = -iVar62;
      if (-iVar62 < 0) {
        iVar69 = iVar62;
      }
      if ((float)iVar69 <= local_14c) {
        auStack_4bd0._0_8_ = 0x1804a4931;
        lVar41 = FUN_1804a7d70(&local_400,(ulonglong)uVar80,uVar42,local_fc);
        auStack_4bd0._0_8_ = 0x1804a4953;
        FUN_1803ab3a0(DAT_180601200,local_2b8,0x86,param_24);
        pfVar61 = local_f8;
        auVar123 = _local_788;
        if (((lVar41 == 0) || (*(int *)(lVar41 + 0x10) == -1)) || ((int)uStack_2b0 == -1)) {
          auStack_780._4_4_ = 0;
          _local_788 = ZEXT812(0);
          _uStack_778 = auVar123._16_16_;
          _local_788 = ZEXT412(0xffffffff) << 0x40;
          auVar14 = _local_788;
          uStack_770 = auVar123._24_8_;
          _local_788 = auVar14._0_16_;
          uStack_778 = 0xffffffff;
          auStack_4bd0._0_8_ = 0x1804a4efd;
          FUN_180393c90(local_f8 + 0x22dd364,local_788);
          auStack_4bd0._0_8_ = 0x1804a4f05;
          FUN_180393b60(local_788);
          fVar64 = pfVar61[0x22dd362];
          uVar40 = (ulonglong)(uint)fVar64;
          if (((uint)fVar64 < (uint)DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar40 * 4) != -1))
          {
            uVar90 = 1L << (SUB41(fVar64,0) & 0x3f);
            uVar39 = (ulonglong)((uint)fVar64 >> 6);
            uVar91 = *(ulonglong *)(DAT_18071c628 + uVar39 * 8);
            uVar42 = uVar91 >> (uVar40 & 0x3f) & 1;
            pfVar61 = local_f8;
            while (local_f8 = pfVar61, uVar42 != 0) {
              local_788 = (undefined1  [8])uVar91;
              if (uVar91 == *(ulonglong *)(DAT_18071c628 + uVar39 * 8)) {
                plVar43 = (longlong *)(DAT_18071c628 + uVar39 * 8);
                do {
                  auStack_4bd0._0_8_ = 0x1804a6537;
                  __std_atomic_wait_direct(plVar43,local_788,8,0xffffffff);
                } while (local_788 == (undefined1  [8])*plVar43);
              }
              uVar91 = *(ulonglong *)(DAT_18071c628 + uVar39 * 8);
              pfVar61 = local_f8;
              uVar42 = uVar91 & uVar90;
            }
            *(undefined4 *)(DAT_18071c2c8 + uVar40 * 4) = 0xffffffff;
            LOCK();
            puVar66 = (ulonglong *)(DAT_18071c628 + uVar39 * 8);
            *puVar66 = *puVar66 | uVar90;
            UNLOCK();
          }
        }
        else {
          auStack_4bd0._0_8_ = 0x1804a4987;
          lVar77 = FUN_180393e90(DAT_180601200,local_2b8);
          dVar163 = (double)param_22;
          dVar161 = (dVar163 - (double)uVar80) / (double)(uint)local_fc;
          auVar114._8_8_ = 0;
          auVar114._0_8_ = dVar161 + (double)((ulonglong)dVar161 & DAT_1804e1718 | DAT_180517270);
          auVar104 = vroundsd_avx(auVar114,auVar114,0xb);
          iVar69 = (int)auVar104._0_8_;
          iVar62 = -0x14;
          if (-0x14 < iVar69) {
            iVar62 = iVar69;
          }
          iVar62 = iVar62 + 0x12;
          if (0x10 < iVar69) {
            iVar62 = 0x22;
          }
          dVar162 = (double)param_23;
          dVar161 = (dVar162 - (double)uVar42) / (double)(uint)local_fc;
          auVar115._8_8_ = 0;
          auVar115._0_8_ = dVar161 + (double)((ulonglong)dVar161 & DAT_1804e1718 | DAT_180517270);
          auVar104 = vroundsd_avx(auVar115,auVar115,0xb);
          iVar88 = (int)auVar104._0_8_;
          iVar69 = -0x14;
          if (-0x14 < iVar88) {
            iVar69 = iVar88;
          }
          iVar69 = iVar69 + 0x12;
          if (0x10 < iVar88) {
            iVar69 = 0x22;
          }
          auVar225 = ZEXT1264(ZEXT812(0));
          if ((0xffffffda < iVar62 - 0x23U) && (0xffffffda < iVar69 - 0x23U)) {
            auVar225 = ZEXT1664(CONCAT124(auVar212._4_12_,
                                          (float)*(uint *)(lVar41 + 0x50384 +
                                                          (ulonglong)(iVar62 + iVar69 * 0x25 + 0x4c)
                                                          * 4)));
          }
          auVar212 = ZEXT1664(CONCAT124(auVar212._4_12_,
                                        (float)*(uint *)(lVar41 + 0x518e8) / (float)(uint)local_fc))
          ;
          fVar242 = (local_10c * DAT_1805049e8) / param_6;
          uVar38 = 0;
          uVar214 = 0;
          uVar215 = 0;
          fVar64 = (float)*(int *)(lVar77 + 0xc) * DAT_1804e16e8;
          auStack_4bd0._0_8_ = 0x1804a4aa7;
          uVar91 = _Query_perf_frequency();
          auStack_4bd0._0_8_ = 0x1804a4aaf;
          uVar40 = _Query_perf_counter();
          pfVar61 = local_f8;
          if (uVar91 == 10000000) {
            lVar41 = uVar40 * 100;
          }
          else if (uVar91 == 24000000) {
            lVar41 = (((longlong)uVar40 % 24000000) * 1000000000) / 24000000 +
                     ((longlong)uVar40 / 24000000) * 1000000000;
          }
          else {
            if ((uVar40 | uVar91) >> 0x20 == 0) {
              uVar42 = (uVar40 & 0xffffffff) / (uVar91 & 0xffffffff);
              uVar40 = (uVar40 & 0xffffffff) % (uVar91 & 0xffffffff);
            }
            else {
              uVar42 = (longlong)uVar40 / (longlong)uVar91;
              uVar40 = (longlong)uVar40 % (longlong)uVar91;
            }
            uVar40 = uVar40 * 1000000000;
            if ((uVar91 | uVar40) >> 0x20 == 0) {
              uVar40 = (uVar40 & 0xffffffff) / (uVar91 & 0xffffffff);
            }
            else {
              uVar40 = (longlong)uVar40 / (longlong)uVar91;
            }
            lVar41 = uVar40 + uVar42 * 1000000000;
          }
          fVar246 = auVar212._0_4_ + auVar225._0_4_;
          fVar64 = fVar64 * fVar242;
          fVar190 = ((float)((lVar41 / 1000000) % 6000) / DAT_1804e4590) * DAT_1804e46c4;
          fVar248 = DAT_1804e1fd4 / (float)(uint)local_fc;
          auStack_4bd0._0_8_ = 0x1804a4b52;
          local_138._0_4_ = fVar242;
          local_138._4_4_ = uVar38;
          uStack_130 = uVar214;
          uStack_12c = uVar215;
          uVar91 = _Query_perf_frequency();
          auStack_4bd0._0_8_ = 0x1804a4b5a;
          uVar40 = _Query_perf_counter();
          if (uVar91 == 10000000) {
            lVar41 = uVar40 * 100;
          }
          else {
            pfVar61 = local_f8;
            if (uVar91 == 24000000) {
              lVar41 = (((longlong)uVar40 % 24000000) * 1000000000) / 24000000 +
                       ((longlong)uVar40 / 24000000) * 1000000000;
            }
            else {
              if ((uVar40 | uVar91) >> 0x20 == 0) {
                uVar42 = (uVar40 & 0xffffffff) / (uVar91 & 0xffffffff);
                uVar40 = (uVar40 & 0xffffffff) % (uVar91 & 0xffffffff);
              }
              else {
                uVar42 = (longlong)uVar40 / (longlong)uVar91;
                uVar40 = (longlong)uVar40 % (longlong)uVar91;
              }
              uVar40 = uVar40 * 1000000000;
              if ((uVar91 | uVar40) >> 0x20 == 0) {
                uVar40 = (uVar40 & 0xffffffff) / (uVar91 & 0xffffffff);
              }
              else {
                uVar40 = (longlong)uVar40 / (longlong)uVar91;
              }
              lVar41 = uVar40 + uVar42 * 1000000000;
            }
          }
          auStack_4bd0._0_8_ = 0x1804a4b9c;
          fVar242 = sinf((float)(lVar41 / 1000000) * DAT_1804e497c);
          fVar227 = (float)((dVar162 - local_158) / (double)(uint)local_fc);
          auVar212 = ZEXT464((uint)(float)((dVar163 - local_160) / (double)(uint)local_fc));
          fVar64 = fVar248 * fVar242 +
                   fVar64 + fVar246 + local_210 + DAT_1804e49a4 / (float)(uint)local_fc;
          _local_148 = ZEXT416((uint)((float)*(int *)(lVar77 + 0xc) * DAT_1804e4520));
          fVar242 = (float)*(int *)(lVar77 + 8) * DAT_1804e4520;
          fVar246 = (float)*(int *)(lVar77 + 4) * DAT_1804e4520;
          fVar190 = fVar190 * DAT_1804e4534;
          auStack_4bd0._0_8_ = 0x1804a4c2d;
          fVar248 = cosf(fVar190);
          auStack_4bd0._0_8_ = 0x1804a4c37;
          fVar190 = sinf(fVar190);
          fVar249 = local_398 * 0.0;
          fVar250 = fStack_394 * 0.0;
          fVar286 = fStack_390 * 0.0;
          fVar288 = fStack_38c * 0.0;
          fVar274 = fVar249 + local_3a8 * 0.0 + local_3c8 + fStack_3b8 * 0.0;
          fVar276 = fVar250 + fStack_3a4 * 0.0 + fStack_3c4 + fStack_3b4 * 0.0;
          fVar278 = fVar286 + fStack_3a0 * 0.0 + fStack_3c0 + fStack_3b0 * 0.0;
          fVar279 = fVar288 + fStack_39c * 0.0 + fStack_3bc + fStack_3ac * 0.0;
          fVar140 = fVar249 + local_3a8 * 0.0 + local_3c8 * 0.0 + fStack_3b8;
          fVar280 = fVar250 + fStack_3a4 * 0.0 + fStack_3c4 * 0.0 + fStack_3b4;
          fVar282 = fVar286 + fStack_3a0 * 0.0 + fStack_3c0 * 0.0 + fStack_3b0;
          fVar257 = fVar288 + fStack_39c * 0.0 + fStack_3bc * 0.0 + fStack_3ac;
          fVar249 = fVar249 + local_3a8 + local_3c8 * 0.0 + fStack_3b8 * 0.0;
          fVar250 = fVar250 + fStack_3a4 + fStack_3c4 * 0.0 + fStack_3b4 * 0.0;
          fVar286 = fVar286 + fStack_3a0 + fStack_3c0 * 0.0 + fStack_3b0 * 0.0;
          fVar288 = fVar288 + fStack_39c + fStack_3bc * 0.0 + fStack_3ac * 0.0;
          fVar93 = auVar212._0_4_;
          fVar205 = local_398 + fVar64 * local_3a8 + fVar93 * local_3c8 + fVar227 * fStack_3b8;
          fVar206 = fStack_394 + fVar64 * fStack_3a4 + fVar93 * fStack_3c4 + fVar227 * fStack_3b4;
          fVar217 = fStack_390 + fVar64 * fStack_3a0 + fVar93 * fStack_3c0 + fVar227 * fStack_3b0;
          fVar227 = fStack_38c + fVar64 * fStack_39c + fVar93 * fStack_3bc + fVar227 * fStack_3ac;
          fVar263 = fVar249 * 0.0;
          fVar264 = fVar250 * 0.0;
          fVar270 = fVar286 * 0.0;
          fVar272 = fVar288 * 0.0;
          auVar188._0_4_ = fVar248 * fVar140;
          auVar188._4_4_ = fVar248 * fVar280;
          auVar188._8_4_ = fVar248 * fVar282;
          auVar188._12_4_ = fVar248 * fVar257;
          auVar116._0_4_ = fVar274 * fVar190;
          auVar116._4_4_ = fVar276 * fVar190;
          auVar116._8_4_ = fVar278 * fVar190;
          auVar116._12_4_ = fVar279 * fVar190;
          auVar104 = vsubps_avx(auVar188,auVar116);
          fVar247 = fVar205 * 0.0;
          fVar216 = fVar206 * 0.0;
          fVar283 = fVar217 * 0.0;
          fVar287 = fVar227 * 0.0;
          fVar93 = fVar247 + fVar263 + fVar274 * fVar248 + fVar190 * fVar140;
          fVar94 = fVar216 + fVar264 + fVar276 * fVar248 + fVar190 * fVar280;
          fVar228 = fVar283 + fVar270 + fVar278 * fVar248 + fVar190 * fVar282;
          fVar229 = fVar287 + fVar272 + fVar279 * fVar248 + fVar190 * fVar257;
          fVar251 = fVar247 + fVar263 + auVar104._0_4_;
          fVar254 = fVar216 + fVar264 + auVar104._4_4_;
          fVar255 = fVar283 + fVar270 + auVar104._8_4_;
          fVar256 = fVar287 + fVar272 + auVar104._12_4_;
          fVar64 = fVar274 * 0.0 + fVar140 * 0.0;
          fVar190 = fVar276 * 0.0 + fVar280 * 0.0;
          fVar248 = fVar278 * 0.0 + fVar282 * 0.0;
          fVar140 = fVar279 * 0.0 + fVar257 * 0.0;
          fVar247 = fVar247 + fVar64 + fVar249;
          fVar216 = fVar216 + fVar190 + fVar250;
          fVar283 = fVar283 + fVar248 + fVar286;
          fVar287 = fVar287 + fVar140 + fVar288;
          fVar205 = fVar205 + fVar263 + fVar64;
          fVar206 = fVar206 + fVar264 + fVar190;
          fVar217 = fVar217 + fVar270 + fVar248;
          fVar227 = fVar227 + fVar272 + fVar140;
          fVar280 = fVar251 * 0.0;
          fVar282 = fVar254 * 0.0;
          fVar257 = fVar255 * 0.0;
          fVar263 = fVar256 * 0.0;
          fVar264 = fVar247 * 0.0;
          fVar270 = fVar216 * 0.0;
          fVar272 = fVar283 * 0.0;
          fVar274 = fVar287 * 0.0;
          fVar249 = fVar205 * 0.0;
          fVar250 = fVar206 * 0.0;
          fVar286 = fVar217 * 0.0;
          fVar288 = fVar227 * 0.0;
          fVar64 = fVar249 + fVar264 + (float)local_138 * fVar93 + fVar280;
          fVar190 = fVar250 + fVar270 + (float)local_138 * fVar94 + fVar282;
          fVar248 = fVar286 + fVar272 + (float)local_138 * fVar228 + fVar257;
          fVar140 = fVar288 + fVar274 + (float)local_138 * fVar229 + fVar263;
          fVar93 = fVar93 * 0.0;
          fVar94 = fVar94 * 0.0;
          fVar228 = fVar228 * 0.0;
          fVar229 = fVar229 * 0.0;
          fVar251 = fVar249 + fVar251 * (float)local_138 + fVar93 + fVar264;
          fVar254 = fVar250 + fVar254 * (float)local_138 + fVar94 + fVar270;
          fVar255 = fVar286 + fVar255 * (float)local_138 + fVar228 + fVar272;
          fVar256 = fVar288 + fVar256 * (float)local_138 + fVar229 + fVar274;
          fVar93 = fVar93 + fVar280;
          fVar94 = fVar94 + fVar282;
          fVar228 = fVar228 + fVar257;
          fVar229 = fVar229 + fVar263;
          fVar249 = fVar249 + (float)local_138 * fVar247 + fVar93;
          fVar250 = fVar250 + (float)local_138 * fVar216 + fVar94;
          fVar286 = fVar286 + (float)local_138 * fVar283 + fVar228;
          fVar288 = fVar288 + (float)local_138 * fVar287 + fVar229;
          fVar205 = fVar205 + fVar264 + fVar93;
          fVar206 = fVar206 + fVar270 + fVar94;
          fVar217 = fVar217 + fVar272 + fVar228;
          fVar227 = fVar227 + fVar274 + fVar229;
          local_788._4_4_ = fVar206 * 0.0 + fVar250 * 0.0 + fVar190 + fVar254 * 0.0;
          local_788._0_4_ = fVar205 * 0.0 + fVar249 * 0.0 + fVar64 + fVar251 * 0.0;
          auStack_780._0_4_ = fVar217 * 0.0 + fVar286 * 0.0 + fVar248 + fVar255 * 0.0;
          auStack_780._4_4_ = fVar227 * 0.0 + fVar288 * 0.0 + fVar140 + fVar256 * 0.0;
          uStack_778._0_4_ = fVar205 * 0.0 + fVar249 * 0.0 + fVar251 + fVar64 * 0.0;
          uStack_778._4_4_ = fVar206 * 0.0 + fVar250 * 0.0 + fVar254 + fVar190 * 0.0;
          uStack_770._0_4_ = fVar217 * 0.0 + fVar286 * 0.0 + fVar255 + fVar248 * 0.0;
          uStack_770._4_4_ = fVar227 * 0.0 + fVar288 * 0.0 + fVar256 + fVar140 * 0.0;
          local_768._4_4_ = fVar206 * 0.0 + fVar250 + fVar190 * 0.0 + fVar254 * 0.0;
          local_768._0_4_ = fVar205 * 0.0 + fVar249 + fVar64 * 0.0 + fVar251 * 0.0;
          uStack_760._0_4_ = fVar217 * 0.0 + fVar286 + fVar248 * 0.0 + fVar255 * 0.0;
          uStack_760._4_4_ = fVar227 * 0.0 + fVar288 + fVar140 * 0.0 + fVar256 * 0.0;
          auStack_758._0_4_ =
               fVar205 + (float)local_148._0_4_ * fVar249 + fVar246 * fVar64 + fVar251 * fVar242;
          auStack_758._4_4_ =
               fVar206 + (float)local_148._0_4_ * fVar250 + fVar246 * fVar190 + fVar254 * fVar242;
          fStack_750 = fVar217 + (float)local_148._0_4_ * fVar286 +
                                 fVar246 * fVar248 + fVar255 * fVar242;
          fStack_74c = fVar227 + (float)local_148._0_4_ * fVar288 +
                                 fVar246 * fVar140 + fVar256 * fVar242;
          local_8f8 = _DAT_180517280;
          puStack_8f0 = (uint *)_UNK_180517288;
          puStack_8e8 = (uint *)_UNK_180517290;
          puStack_8e0 = (uint *)_UNK_180517298;
          local_8d8 = (uint *)CONCAT44(local_8d8._4_4_,0x3f800000);
          auStack_4bd0._0_8_ = 0x1804a4e16;
          iVar62 = _Mtx_lock(lVar77 + 0x64068);
          if (iVar62 != 0) {
                    /* WARNING: Subroutine does not return */
            auStack_4bd0._0_8_ = 0x1804a730d;
            std::_Throw_Cpp_error(5);
          }
          if (*(int *)(lVar77 + 0x640b4) == 0x7fffffff) {
            *(undefined4 *)(lVar77 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
            auStack_4bd0._0_8_ = &UNK_1804a7321;
            std::_Throw_Cpp_error(6);
          }
          lVar41 = *(longlong *)(lVar77 + 0x64030);
          uVar80 = *(uint *)(lVar77 + 0x64010);
          auStack_4bd0._0_8_ = 0x1804a4e48;
          _Mtx_unlock(lVar77 + 0x64068);
          auVar104 = vpermilps_avx(local_1e8,0xed);
          local_328 = (float *)vmovlps_avx(auVar104);
          ppuStack_320 = (undefined1 **)CONCAT44(ppuStack_320._4_4_,local_1d8._4_4_);
          local_4b98._0_8_ = &local_8f8;
          local_4ba8 = (longlong **)CONCAT44(local_4ba8._4_4_,-(uint)(lVar41 == 0) | uVar80);
          local_4ba0 = (undefined4 *)((ulonglong)local_4ba0 & 0xffffffff00000000);
          auStack_4bd0._0_8_ = 0x1804a4e9f;
          FUN_180207bf0(&DAT_1807176e8,pfVar61[0x22dd362],local_788,&local_328);
          pfVar61 = local_f8;
          auStack_4bd0._0_8_ = 0x1804a4eb9;
          FUN_180393c90(local_f8 + 0x22dd364,local_2b8);
        }
        auStack_4bd0._0_8_ = 0x1804a4f88;
        FUN_180393b60(local_2b8);
        goto LAB_1804a4f88;
      }
    }
    _local_788 = ZEXT816(0);
    _local_788 = CONCAT1616(auVar104,_local_788);
    _local_788 = ZEXT412(0xffffffff) << 0x40;
    uStack_778 = 0xffffffff;
    _local_788 = CONCAT824(uVar50,_local_788);
    auStack_4bd0._0_8_ = 0x1804a482e;
    FUN_180393c90(local_f8 + 0x22dd364,local_788);
    auStack_4bd0._0_8_ = 0x1804a4836;
    FUN_180393b60(local_788);
    fVar64 = pfVar61[0x22dd362];
    uVar40 = (ulonglong)(uint)fVar64;
    if (((uint)fVar64 < (uint)DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar40 * 4) != -1)) {
      uVar90 = 1L << (SUB41(fVar64,0) & 0x3f);
      uVar39 = (ulonglong)((uint)fVar64 >> 6);
      uVar91 = *(ulonglong *)(DAT_18071c628 + uVar39 * 8);
      uVar42 = uVar91 >> (uVar40 & 0x3f) & 1;
      while (uVar42 != 0) {
        local_788 = (undefined1  [8])uVar91;
        if (uVar91 == *(ulonglong *)(DAT_18071c628 + uVar39 * 8)) {
          plVar43 = (longlong *)(DAT_18071c628 + uVar39 * 8);
          do {
            auStack_4bd0._0_8_ = 0x1804a4907;
            __std_atomic_wait_direct(plVar43,local_788,8,0xffffffff);
          } while (local_788 == (undefined1  [8])*plVar43);
        }
        uVar91 = *(ulonglong *)(DAT_18071c628 + uVar39 * 8);
        uVar42 = uVar91 & uVar90;
      }
LAB_1804a4883:
      *(undefined4 *)(DAT_18071c2c8 + uVar40 * 4) = 0xffffffff;
      LOCK();
      puVar66 = (ulonglong *)(DAT_18071c628 + uVar39 * 8);
      *puVar66 = *puVar66 | uVar90;
      UNLOCK();
      pfVar61 = local_f8;
    }
  }
LAB_1804a4f88:
  puStack_8e0 = &local_114;
  local_8d8 = &local_108;
  local_8d0 = &local_14c;
  local_8c8 = &local_400;
  local_8c0 = &local_fc;
  local_8b8 = &local_10c;
  local_8b0 = &param_6;
  local_8a8 = &local_160;
  local_8a0 = &local_158;
  local_898 = &local_878;
  local_890 = &local_3c8;
  local_888 = local_1e8;
  auStack_4bd0._0_8_ = 0x1804a5051;
  local_8f8 = pfVar61;
  puStack_8f0 = &local_1ac;
  puStack_8e8 = &local_110;
  FUN_1804aa130(&local_8f8,0,0x58);
  auStack_4bd0._0_8_ = 0x1804a5067;
  FUN_1804aa130(&local_8f8,1,0x59);
  auVar81 = (undefined1  [8])(local_f8 + 0x22dd1ca);
  if (local_f8[0x22dd1cc] == -NAN) {
    auStack_4bd0._0_8_ = 0x1804a509e;
    FUN_1803ab3a0(DAT_180601200,local_788,0x1c7,param_24);
    auStack_4bd0._0_8_ = 0x1804a50b0;
    FUN_180393c90(auVar81);
    auStack_4bd0._0_8_ = 0x1804a50b8;
    FUN_180393b60(local_788);
  }
  local_128 = (undefined1  [8])(local_f8 + 0x22c3fde);
  auVar28._12_4_ = 0;
  auVar28._0_12_ = stack0xfffffffffffffe7c;
  _local_188 = auVar28 << 0x20;
  auVar212 = ZEXT464((uint)DAT_1805049e8);
  auVar225 = ZEXT864(DAT_1804e7f40);
  auVar235 = ZEXT1664(_DAT_1804e7f50);
  auVar241 = ZEXT864((ulonglong)DAT_180517090);
  auVar253 = ZEXT464((uint)DAT_1804e49a4);
  auVar285 = ZEXT464((uint)DAT_1804e46ac);
  auVar213 = ZEXT464((uint)DAT_1804e1290);
  uVar80 = 0;
  local_1a8 = auVar81;
  while (pfVar61 = local_f8, uVar80 < 0x20) {
    uVar40 = (ulonglong)uVar80;
    fVar64 = local_f8[uVar40 + 0x22dd37e];
    fVar242 = local_f8[uVar40 + 0x22dd39e];
    local_1c8 = fVar242;
    if (local_f8[0x22dd1cc] == -NAN) {
LAB_1804a5230:
      auStack_4bd0._0_8_ = 0x1804a523e;
      FUN_1804ac070(fVar64);
LAB_1804a523e:
      uVar80 = uVar80 + 1;
    }
    else {
      puVar66 = (ulonglong *)(param_17 + uVar40 * 0xc);
      if ((((int)*puVar66 == -1) || (*(int *)((longlong)puVar66 + 4) == -1)) ||
         ((int)puVar66[1] == -1)) goto LAB_1804a5230;
      uVar53 = (int)*puVar66 + (local_1ac >> 1);
      uVar91 = (ulonglong)(uVar53 - uVar53 % local_1ac) - (ulonglong)local_110;
      uVar42 = (ulonglong)local_114;
      if (uVar91 >> 0x20 == 0) {
        iVar62 = (int)((uVar91 & 0xffffffff) / uVar42);
      }
      else {
        iVar62 = (int)((longlong)uVar91 / (longlong)uVar42);
      }
      iVar69 = -iVar62;
      if (-iVar62 < 0) {
        iVar69 = iVar62;
      }
      if (local_14c < (float)iVar69) goto LAB_1804a5230;
      uVar53 = (local_1ac >> 1) + *(int *)((longlong)puVar66 + 4);
      uVar91 = (ulonglong)(uVar53 - uVar53 % local_1ac) - (ulonglong)local_108;
      if (uVar91 >> 0x20 == 0) {
        iVar62 = (int)((uVar91 & 0xffffffff) / uVar42);
      }
      else {
        iVar62 = (int)((longlong)uVar91 / (longlong)uVar42);
      }
      iVar69 = -iVar62;
      if (-iVar62 < 0) {
        iVar69 = iVar62;
      }
      if (local_14c < (float)iVar69) goto LAB_1804a5230;
      auStack_4bd0._0_8_ = 0x1804a525c;
      lVar41 = FUN_180393e90(DAT_180601200,auVar81);
      local_138 = (float *)(lVar41 + 0x64068);
      auStack_4bd0._0_8_ = 0x1804a5272;
      iVar62 = _Mtx_lock();
      if (iVar62 != 0) {
                    /* WARNING: Subroutine does not return */
        auStack_4bd0._0_8_ = 0x1804a7229;
        std::_Throw_Cpp_error(5);
      }
      if (*(int *)(lVar41 + 0x640b4) == 0x7fffffff) {
        *(undefined4 *)(lVar41 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        auStack_4bd0._0_8_ = 0x1804a723e;
        std::_Throw_Cpp_error(6);
      }
      lVar77 = *(longlong *)(lVar41 + 0x64030);
      local_148 = (undefined1  [8])lVar41;
      iVar62 = *(int *)(lVar41 + 0x64010);
      auStack_4bd0._0_8_ = 0x1804a52ac;
      _Mtx_unlock(local_138);
      auVar109 = auVar285._0_16_;
      auVar98 = auVar253._0_16_;
      auVar95 = auVar241._0_16_;
      auVar267 = auVar235._0_16_;
      auVar178 = auVar225._0_16_;
      auVar104 = auVar212._0_16_;
      auVar141 = auVar213._0_16_;
      if ((lVar77 != 0) && (iVar62 != -1)) {
        fVar246 = (auVar212._0_4_ * local_10c) / param_6;
        auVar236 = ZEXT464((uint)fVar246);
        auVar266 = ZEXT416((uint)fVar246);
        auVar86 = local_148;
        pauVar92 = (undefined1 (*) [32])(uVar40 * 0x81 + param_18);
        auVar158._8_8_ = 0;
        auVar158._0_8_ = local_868;
        auVar142 = vunpcklps_avx(auVar158,auVar178);
        auVar239 = vsubpd_avx(auVar142,auVar267);
        auVar143 = vshufpd_avx(auVar239,auVar239,1);
        auVar159._0_8_ = (double)(uint)local_fc;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = *puVar66;
        auVar142 = vpmovzxdq_avx(auVar4);
        auVar175._8_8_ = DAT_1804e7a20;
        auVar175._0_8_ = DAT_1804e7a20;
        auVar142 = vpor_avx(auVar142,auVar175);
        auVar258 = vsubpd_avx(auVar142,auVar175);
        auVar176._8_8_ = 0;
        auVar176._0_8_ = local_160;
        auVar142 = vmovhpd_avx(auVar176,local_158);
        auVar142 = vsubpd_avx(auVar258,auVar142);
        auVar159._8_8_ = auVar159._0_8_;
        auVar142 = vdivpd_avx(auVar142,auVar159);
        auVar142 = vcvtpd2ps_avx(auVar142);
        local_3e0 = (undefined1 *)vmovlpd_avx(auVar142);
        local_3d8 = CONCAT44(local_3d8._4_4_,
                             auVar253._0_4_ / (float)(uint)local_fc +
                             fVar246 * (float)*(int *)((longlong)local_148 + 0xc) * DAT_1804e16e8 +
                             (float)(((double)(uint)puVar66[1] +
                                     auVar241._0_8_ * (auVar143._0_8_ + auVar239._0_8_)) /
                                    auVar159._0_8_));
        local_328 = &local_3c8;
        ppuStack_320 = &local_3e0;
        lStack_318 = (longlong)local_148;
        auVar81 = local_1a8;
        if ((*pauVar92)[0] == '\0') {
          auVar143 = ZEXT416((uint)(fVar246 * auVar285._0_4_));
          auVar142 = auVar141;
        }
        else {
          fVar246 = fVar246 * auVar285._0_4_;
          auVar261 = ZEXT464((uint)fVar246);
          auStack_4bd0._0_8_ = 0x1804a53df;
          FUN_1804ac200(&local_328,local_788,fVar246);
          auStack_4bd0._0_8_ = 0x1804a53f1;
          cVar34 = FUN_1804ab480(&local_960,local_788,auVar86);
          auVar266 = auVar236._0_16_;
          auVar109 = auVar285._0_16_;
          auVar98 = auVar253._0_16_;
          auVar95 = auVar241._0_16_;
          auVar267 = auVar235._0_16_;
          auVar143 = auVar261._0_16_;
          auVar178 = auVar225._0_16_;
          auVar104 = auVar212._0_16_;
          auVar141 = auVar213._0_16_;
          auVar142 = auVar141;
          if (cVar34 != '\0') {
            if (param_13 != 0) {
              uVar5 = pauVar92[4][0];
              local_708[0] = uVar5;
              auVar33 = *(undefined1 (*) [24])*pauVar92;
              uVar50 = *(undefined8 *)(*pauVar92 + 0x18);
              auVar32 = *(undefined1 (*) [24])pauVar92[1];
              uVar7 = *(undefined8 *)(pauVar92[1] + 0x18);
              auVar31 = *(undefined1 (*) [24])pauVar92[2];
              uVar22 = *(undefined8 *)(pauVar92[2] + 0x18);
              auVar30 = *(undefined1 (*) [24])pauVar92[3];
              uVar23 = *(undefined8 *)(pauVar92[3] + 0x18);
              *(undefined1 *)local_f8 = 1;
              local_438[4][0] = uVar5;
              local_788 = auVar33._0_8_;
              auStack_780 = auVar33._8_8_;
              uStack_778 = auVar33._16_8_;
              local_768 = auVar32._0_8_;
              uStack_760 = auVar32._8_8_;
              auStack_758 = auVar32._16_8_;
              local_748._0_8_ = auVar31._0_8_;
              local_748._8_8_ = auVar31._8_8_;
              local_748._16_8_ = auVar31._16_8_;
              local_728._0_8_ = auVar30._0_8_;
              local_728._8_8_ = auVar30._8_8_;
              local_728._16_8_ = auVar30._16_8_;
              *(undefined8 *)local_438[3] = local_728._0_8_;
              *(undefined8 *)(local_438[3] + 8) = local_728._8_8_;
              *(undefined8 *)(local_438[3] + 0x10) = local_728._16_8_;
              *(undefined8 *)(local_438[3] + 0x18) = uVar23;
              *(undefined8 *)local_438[2] = local_748._0_8_;
              *(undefined8 *)(local_438[2] + 8) = local_748._8_8_;
              *(undefined8 *)(local_438[2] + 0x10) = local_748._16_8_;
              *(undefined8 *)(local_438[2] + 0x18) = uVar22;
              *(undefined1 (*) [8])local_438[1] = local_768;
              *(undefined8 *)(local_438[1] + 8) = uStack_760;
              *(undefined1 (*) [8])(local_438[1] + 0x10) = auStack_758;
              *(undefined8 *)(local_438[1] + 0x18) = uVar7;
              *(undefined1 (*) [8])*local_438 = local_788;
              *(undefined1 (*) [8])(*local_438 + 8) = auStack_780;
              *(undefined8 *)(*local_438 + 0x10) = uStack_778;
              *(undefined8 *)(*local_438 + 0x18) = uVar50;
              local_f8[0x21] = 0.0;
              local_f8[0x22] = 0.0;
            }
            local_708[0] = pauVar92[4][0];
            _local_788 = *pauVar92;
            _local_768 = pauVar92[1];
            local_748 = pauVar92[2];
            local_728 = pauVar92[3];
            lVar41 = *(longlong *)(DAT_180601200 + 0x51cb840);
            if (lVar41 != 0) {
              _Str = (char *)(DAT_180601200 + 0x51bd099);
              do {
                auVar212 = ZEXT1664(auVar212._0_16_);
                auVar225 = ZEXT1664(auVar225._0_16_);
                auVar261 = ZEXT1664(auVar261._0_16_);
                auVar235 = ZEXT1664(auVar235._0_16_);
                auVar241 = ZEXT1664(auVar241._0_16_);
                auVar253 = ZEXT1664(auVar253._0_16_);
                auVar285 = ZEXT1664(auVar285._0_16_);
                auVar236 = ZEXT1664(auVar236._0_16_);
                auVar213 = ZEXT1664(auVar213._0_16_);
                auStack_4bd0._0_8_ = 0x1804a5528;
                iVar62 = memcmp(_Str + -0x81,local_788,0x81);
                auVar141 = auVar213._0_16_;
                auVar266 = auVar236._0_16_;
                auVar109 = auVar285._0_16_;
                auVar98 = auVar253._0_16_;
                auVar95 = auVar241._0_16_;
                auVar267 = auVar235._0_16_;
                auVar143 = auVar261._0_16_;
                auVar178 = auVar225._0_16_;
                auVar104 = auVar212._0_16_;
                if (iVar62 == 0) {
                  auStack_4bd0._0_8_ = 0x1804a58e0;
                  _Size = strlen(_Str);
                  auVar141 = auVar213._0_16_;
                  auVar266 = auVar236._0_16_;
                  auVar109 = auVar285._0_16_;
                  auVar98 = auVar253._0_16_;
                  auVar95 = auVar241._0_16_;
                  auVar267 = auVar235._0_16_;
                  auVar143 = auVar261._0_16_;
                  auVar178 = auVar225._0_16_;
                  auVar104 = auVar212._0_16_;
                  _local_2b8 = ZEXT1232(ZEXT812(0));
                  if (_Size == 0) goto LAB_1804a5554;
                  stack0xfffffffffffffd4a = ZEXT1030(SUB1210(ZEXT812(0),2));
                  local_2b8._0_2_ = 0x40;
                  local_298 = 1;
                  uVar40 = 1;
                  if (0x1f < _Size + 1) goto LAB_1804a5580;
                  auVar212 = ZEXT1664(auVar104);
                  auVar225 = ZEXT1664(auVar178);
                  auVar235 = ZEXT1664(auVar143);
                  auVar241 = ZEXT1664(auVar267);
                  auVar253 = ZEXT1664(auVar95);
                  auVar285 = ZEXT1664(auVar98);
                  auVar213 = ZEXT1664(auVar109);
                  auVar236 = ZEXT1664(auVar266);
                  auVar261 = ZEXT1664(auVar141);
                  auStack_4bd0._0_8_ = 0x1804a5940;
                  memcpy(local_2b8 + 1,_Str,_Size);
                  auVar141 = auVar261._0_16_;
                  auVar266 = auVar236._0_16_;
                  auVar109 = auVar213._0_16_;
                  auVar98 = auVar285._0_16_;
                  auVar95 = auVar253._0_16_;
                  auVar267 = auVar241._0_16_;
                  auVar143 = auVar235._0_16_;
                  auVar178 = auVar225._0_16_;
                  auVar104 = auVar212._0_16_;
                  local_298 = _Size + local_298;
                  local_2b8[local_298] = 0;
                  auVar118._0_12_ = ZEXT812(0);
                  auVar118._12_4_ = 0;
                  local_6c8 = ZEXT1632(auVar118);
                  local_748 = ZEXT1632(auVar118);
                  _local_788 = ZEXT1632(auVar118);
                  local_688 = 0;
                  local_670 = 0;
                  uVar40 = local_298;
                  _local_768 = _local_788;
                  local_728 = local_748;
                  local_708 = local_748;
                  local_6e8 = local_748;
                  local_6a8 = local_6c8;
                  if (local_298 == 0) goto LAB_1804a55f8;
                  goto LAB_1804a55d6;
                }
                _Str = _Str + 0x92;
                lVar41 = lVar41 + -1;
              } while (lVar41 != 0);
            }
            _local_2b8 = ZEXT2032(CONCAT128(ZEXT812(0),_local_2b8));
LAB_1804a5554:
            stack0xfffffffffffffd4f = 0x2e2e2e;
            _local_2b8 = 0x474e4944414f4c;
            local_298 = 10;
            uVar40 = 10;
LAB_1804a5580:
            auVar117._0_12_ = ZEXT812(0);
            auVar117._12_4_ = 0;
            local_6a8 = ZEXT1632(auVar117);
            local_6e8 = ZEXT1632(auVar117);
            _local_768 = ZEXT1632(auVar117);
LAB_1804a55d6:
            local_670 = 0;
            local_688 = 0;
            if (0xfe < uVar40) {
              uVar40 = 0xff;
            }
            auVar212 = ZEXT1664(auVar104);
            auVar225 = ZEXT1664(auVar178);
            auVar235 = ZEXT1664(auVar143);
            auVar241 = ZEXT1664(auVar267);
            auVar253 = ZEXT1664(auVar95);
            auVar285 = ZEXT1664(auVar98);
            auVar213 = ZEXT1664(auVar109);
            auVar236 = ZEXT1664(auVar266);
            auVar261 = ZEXT1664(auVar141);
            auStack_4bd0._0_8_ = 0x1804a55f8;
            _local_788 = _local_768;
            local_748 = local_6e8;
            local_728 = local_6e8;
            local_708 = local_6e8;
            local_6c8 = local_6a8;
            memcpy(local_788,local_2b8,uVar40);
            auVar141 = auVar261._0_16_;
            auVar266 = auVar236._0_16_;
            auVar109 = auVar213._0_16_;
            auVar98 = auVar285._0_16_;
            auVar95 = auVar253._0_16_;
            auVar267 = auVar241._0_16_;
            auVar143 = auVar235._0_16_;
            auVar178 = auVar225._0_16_;
            auVar104 = auVar212._0_16_;
LAB_1804a55f8:
            local_688 = local_688 & 0xffffffff00000000;
            local_680 = 1;
            local_67c = DAT_1804f81c0;
            local_674 = 0x43480000;
            auVar212 = ZEXT1664(auVar104);
            auVar225 = ZEXT1664(auVar178);
            auVar235 = ZEXT1664(auVar143);
            auVar241 = ZEXT1664(auVar267);
            auVar253 = ZEXT1664(auVar95);
            auVar285 = ZEXT1664(auVar98);
            auVar213 = ZEXT1664(auVar109);
            auVar236 = ZEXT1664(auVar266);
            auVar261 = ZEXT1664(auVar141);
            auStack_4bd0._0_8_ = 0x1804a5638;
            FUN_18020a010(local_128,local_788);
            auStack_4bd0._0_8_ = 0x1804a564b;
            FUN_1804a8550(&local_360,&local_1b8);
            local_380 = local_190 * DAT_1804e7bdc * local_10c;
            local_37c = 1;
            local_378 = local_10c * DAT_1804e497c;
            local_370 = local_190 * DAT_1804e46a8 * local_10c;
            _local_788 = ZEXT812(0);
            local_36c = local_190 * DAT_1804e4e8c * local_10c + (local_190 - local_1b8._4_4_);
            puVar19 = &stack0x0000481c;
            if (local_36c < local_370) {
              puVar19 = &stack0x00004818;
            }
            local_374 = local_190 * DAT_180517360 * local_10c + local_190;
            if (local_374 < local_36c) {
              puVar19 = &stack0x00004814;
            }
            puVar20 = &stack0x000049d0;
            if ((float)local_1b8 < local_380) {
              puVar20 = &stack0x00004808;
            }
            local_368 = local_194 - local_380;
            if (local_368 < (float)local_1b8) {
              puVar20 = &stack0x00004820;
            }
            local_4ba0 = &local_37c;
            auStack_4bd0._0_8_ = 0x1804a5774;
            local_4ba8 = (longlong **)local_788;
            uVar50 = FUN_1804b8000(local_128,puVar20 + -0x4b88,puVar19 + -0x4b88,&local_378);
            auVar266 = auVar236._0_16_;
            auVar109 = auVar213._0_16_;
            auVar98 = auVar285._0_16_;
            auVar95 = auVar253._0_16_;
            auVar267 = auVar241._0_16_;
            auVar143 = auVar235._0_16_;
            auVar178 = auVar225._0_16_;
            auVar104 = auVar212._0_16_;
            local_188._0_4_ = (int)CONCAT71((int7)((ulonglong)uVar50 >> 8),1);
            auVar141 = ZEXT416(DAT_1804e4f58);
            auVar142 = auVar261._0_16_;
          }
        }
        uStack_2b0 = _UNK_180517388;
        _local_2b8 = (float *)_DAT_180517380;
        uStack_2a8 = _UNK_180517390;
        uStack_2a0 = _UNK_180517398;
        local_298._0_4_ = 0x3f800000;
        auVar212 = ZEXT1664(auVar104);
        auVar225 = ZEXT1664(auVar178);
        auVar235 = ZEXT1664(auVar143);
        auVar241 = ZEXT1664(auVar267);
        auVar253 = ZEXT1664(auVar95);
        auVar285 = ZEXT1664(auVar98);
        auVar213 = ZEXT1664(auVar109);
        auVar236 = ZEXT1664(auVar141);
        auVar261 = ZEXT1664(auVar266);
        auVar268 = ZEXT1664(auVar142);
        auStack_4bd0._0_8_ = 0x1804a57e4;
        iVar62 = _Mtx_lock(local_138);
        if (iVar62 != 0) {
                    /* WARNING: Subroutine does not return */
          auStack_4bd0._0_8_ = 0x1804a7248;
          std::_Throw_Cpp_error(5);
        }
        auVar86 = local_148;
        if (*(int *)((longlong)local_148 + 0x640b4) == 0x7fffffff) {
          *(undefined4 *)((longlong)local_148 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
          auStack_4bd0._0_8_ = 0x1804a725c;
          std::_Throw_Cpp_error(6);
        }
        lVar41 = *(longlong *)((longlong)local_148 + 0x64030);
        uVar53 = *(uint *)((longlong)local_148 + 0x64010);
        auStack_4bd0._0_8_ = 0x1804a5824;
        _Mtx_unlock(local_138);
        auStack_4bd0._0_8_ = 0x1804a5837;
        FUN_1804ac200(&local_328,local_788,auVar235._0_8_);
        local_4b98._0_8_ = local_2b8;
        local_4ba0 = (undefined4 *)((ulonglong)local_4ba0 & 0xffffffff00000000);
        auStack_4bd0._0_8_ = 0x1804a5868;
        local_4ba8._0_4_ = -(uint)(lVar41 == 0) | uVar53;
        FUN_1804b6270(&DAT_1807021b0,fVar242,local_788,local_1e8);
        uStack_2b0 = _UNK_1805173a8;
        _local_2b8 = (float *)_DAT_1805173a0;
        uStack_2a8 = _UNK_1805173b0;
        uStack_2a0 = _UNK_1805173b8;
        local_298 = CONCAT44(local_298._4_4_,0x3f800000);
        auVar212 = ZEXT1664(auVar212._0_16_);
        auVar225 = ZEXT1664(auVar225._0_16_);
        auVar235 = ZEXT1664(auVar241._0_16_);
        auVar241 = ZEXT1664(auVar253._0_16_);
        auVar253 = ZEXT1664(auVar285._0_16_);
        auVar285 = ZEXT1664(auVar213._0_16_);
        auVar236 = ZEXT1664(auVar236._0_16_);
        auVar261 = ZEXT1664(auVar261._0_16_);
        auVar213 = ZEXT1664(auVar268._0_16_);
        auStack_4bd0._0_8_ = 0x1804a588d;
        uVar38 = FUN_1802af3f0(auVar86);
        auStack_4bd0._0_8_ = 0x1804a58a3;
        FUN_1804ac200(&local_328,local_788,auVar261._0_4_ * auVar236._0_4_);
        local_4b98._0_8_ = local_2b8;
        local_4ba8 = (longlong **)CONCAT44(local_4ba8._4_4_,uVar38);
        local_4ba0 = (undefined4 *)((ulonglong)local_4ba0 & 0xffffffff00000000);
        auStack_4bd0._0_8_ = 0x1804a58d3;
        FUN_1804b6270(&DAT_1807021b0,fVar64,local_788,local_1e8);
        goto LAB_1804a523e;
      }
      auStack_4bd0._0_8_ = 0x1804a5794;
      FUN_1804ac070(fVar64);
      uVar80 = uVar80 + 1;
      auVar81 = local_1a8;
    }
  }
  if ((local_188[0] & 1) == 0) {
    LOCK();
    fVar64 = local_f8[0x22dd17a];
    *(byte *)(local_f8 + 0x22dd17a) = 0;
    UNLOCK();
    if (((uint)fVar64 & 1) != 0) {
      LOCK();
      *(longlong *)(local_f8 + 0x22dd17c) = *(longlong *)(local_f8 + 0x22dd17c) + 1;
      UNLOCK();
    }
    fVar64 = local_f8[0x22c3ffe];
    uVar40 = (ulonglong)(uint)fVar64;
    if ((uint)fVar64 < (uint)DAT_1807176e8) {
      if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)((uint)fVar64 >> 6) * 8) >> (uVar40 & 0x3f) &
           1) == 0) && (*(int *)(DAT_18071c2c8 + uVar40 * 4) != -1)) {
        *(undefined4 *)(DAT_18071c2c8 + uVar40 * 4) = 0xffffffff;
        LOCK();
        puVar66 = (ulonglong *)(DAT_18071c628 + (ulonglong)((uint)fVar64 >> 6) * 8);
        *puVar66 = *puVar66 | 1L << (SUB41(fVar64,0) & 0x3f);
        UNLOCK();
      }
    }
    fVar64 = local_f8[0x22c3fff];
    uVar40 = (ulonglong)(uint)fVar64;
    if ((uint)fVar64 < (uint)DAT_180713b28) {
      if (((*(ulonglong *)(DAT_180717530 + (ulonglong)((uint)fVar64 >> 6) * 8) >> (uVar40 & 0x3f) &
           1) == 0) && (*(int *)(DAT_1807171d0 + uVar40 * 4) != -1)) {
        *(undefined4 *)(DAT_1807171d0 + uVar40 * 4) = 0xffffffff;
        LOCK();
        puVar66 = (ulonglong *)(DAT_180717530 + (ulonglong)((uint)fVar64 >> 6) * 8);
        *puVar66 = *puVar66 | 1L << (SUB41(fVar64,0) & 0x3f);
        UNLOCK();
      }
    }
  }
  auVar235 = ZEXT1664(CONCAT412((float)local_2d8,
                                CONCAT48((float)local_2d8,
                                         CONCAT44((float)local_2d8,(float)local_2d8))));
  auVar285 = ZEXT1664(CONCAT412((float)local_418,
                                CONCAT48((float)local_418,
                                         CONCAT44((float)local_418,(float)local_418))));
  auVar241 = ZEXT1664(CONCAT412(local_2c8._0_4_,
                                CONCAT48(local_2c8._0_4_,CONCAT44(local_2c8._0_4_,local_2c8._0_4_)))
                     );
  uVar40 = 0;
  auVar212 = ZEXT1264(ZEXT812(0));
  auVar225 = ZEXT1664(CONCAT412(DAT_1804e4c54,
                                CONCAT48(DAT_1804e4c54,CONCAT44(DAT_1804e4c54,DAT_1804e4c54))));
  auVar253 = ZEXT464((uint)DAT_1804e1290);
  fVar64 = DAT_1804e4520;
  fVar242 = DAT_1804e45e4;
  fVar246 = DAT_180517320;
  pfVar60 = local_138;
  do {
    while( true ) {
      auVar123 = _local_788;
      fVar190 = local_f8[uVar40 + 0x22dd3be];
      uVar91 = (ulonglong)(uint)fVar190;
      local_138 = pfVar61 + (uVar40 * 3 + 0x116e9e3) * 2;
      bVar35 = *(char *)(param_19 + 0xc + uVar40 * 0x10) - 1;
      bVar52 = SUB41(fVar190,0);
      auVar104 = _uStack_778;
      local_788 = auVar212._0_8_;
      auVar81 = local_788;
      uStack_770 = auVar123._24_8_;
      uVar50 = uStack_770;
      if (0x26 < bVar35) break;
      puVar65 = (uint *)(uVar40 * 0x10 + param_19);
      if (((*puVar65 == 0xffffffff) || (puVar65[1] == 0xffffffff)) || (puVar65[2] == 0xffffffff))
      break;
      uVar80 = *puVar65 + (local_1ac >> 1);
      uVar42 = (ulonglong)(uVar80 - uVar80 % local_1ac) - (ulonglong)local_110;
      uVar39 = (ulonglong)local_114;
      if (uVar42 >> 0x20 == 0) {
        iVar62 = (int)((uVar42 & 0xffffffff) / uVar39);
      }
      else {
        iVar62 = (int)((longlong)uVar42 / (longlong)uVar39);
      }
      iVar69 = -iVar62;
      if (-iVar62 < 0) {
        iVar69 = iVar62;
      }
      auVar213 = ZEXT1264(ZEXT812(0));
      if ((float)iVar69 <= local_14c) {
        uVar80 = (local_1ac >> 1) + puVar65[1];
        uVar42 = (ulonglong)(uVar80 - uVar80 % local_1ac) - (ulonglong)local_108;
        if (uVar42 >> 0x20 == 0) {
          iVar62 = (int)((uVar42 & 0xffffffff) / uVar39);
        }
        else {
          iVar62 = (int)((longlong)uVar42 / (longlong)uVar39);
        }
        iVar69 = -iVar62;
        if (-iVar62 < 0) {
          iVar69 = iVar62;
        }
        if (local_14c < (float)iVar69) goto LAB_1804a6878;
        auStack_4bd0._0_8_ = 0x1804a696d;
        _local_788 = auVar123;
        FUN_1803ab3a0(DAT_180601200,&local_328,
                      *(undefined2 *)(&DAT_180516940 + (ulonglong)bVar35 * 2),param_24);
        auVar123 = _local_788;
        if ((int)ppuStack_320 == -1) {
          _local_788 = auVar212._0_16_;
          local_788 = auVar212._0_8_;
          auStack_780._0_4_ = 0xffffffff;
          auVar14 = _local_788;
          uStack_770 = auVar123._24_8_;
          _local_788 = auVar14._0_16_;
          uStack_778 = 0xffffffff;
          auStack_4bd0._0_8_ = 0x1804a6dfc;
          FUN_180393c90(local_138,local_788);
          auStack_4bd0._0_8_ = 0x1804a6e04;
          FUN_180393b60(local_788);
          if (((uint)fVar190 < (uint)DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar91 * 4) != -1))
          {
            uVar87 = 1L << (bVar52 & 0x3f);
            uVar90 = (ulonglong)((uint)fVar190 >> 6);
            uVar42 = *(ulonglong *)(DAT_18071c628 + uVar90 * 8);
            uVar39 = uVar42 >> (uVar91 & 0x3f) & 1;
            while (uVar39 != 0) {
              local_788 = (undefined1  [8])uVar42;
              if (uVar42 == *(ulonglong *)(DAT_18071c628 + uVar90 * 8)) {
                plVar43 = (longlong *)(DAT_18071c628 + uVar90 * 8);
                do {
                  auStack_4bd0._0_8_ = 0x1804a6e97;
                  __std_atomic_wait_direct(plVar43,local_788,8,0xffffffff);
                } while (local_788 == (undefined1  [8])*plVar43);
              }
              uVar42 = *(ulonglong *)(DAT_18071c628 + uVar90 * 8);
              uVar39 = uVar42 & uVar87;
            }
            *(undefined4 *)(DAT_18071c2c8 + uVar91 * 4) = 0xffffffff;
            LOCK();
            puVar66 = (ulonglong *)(DAT_18071c628 + uVar90 * 8);
            *puVar66 = *puVar66 | uVar87;
            UNLOCK();
          }
        }
        else {
          auStack_4bd0._0_8_ = 0x1804a698d;
          lVar41 = FUN_180393e90(DAT_180601200,&local_328);
          auVar104 = vinsertps_avx(ZEXT416((uint)local_248),ZEXT416((uint)(fVar242 * local_244)),
                                   0x10);
          auVar104 = vdivps_avx(auVar104,auVar225._0_16_);
          auVar267 = vmovshdup_avx(auVar104);
          auVar178 = vmaxss_avx(auVar267,auVar253._0_16_);
          auVar267 = vmaxss_avx(auVar267,auVar104);
          auVar104 = vcmpss_avx(auVar178,auVar104,1);
          auVar104 = vblendvps_avx(auVar267,auVar178,auVar104);
          auVar180._4_12_ = auVar213._4_12_;
          auVar160._0_4_ = (float)puVar65[2];
          auVar160._4_12_ = auVar180._4_12_;
          auVar180._0_4_ = (float)(uint)local_fc;
          auVar104 = vinsertps_avx(auVar160,ZEXT416((uint)(fVar246 * auVar104._0_4_ * local_1c4)),
                                   0x10);
          auVar178 = vinsertps_avx(auVar180,ZEXT416((uint)param_6),0x10);
          _local_178 = vdivps_avx(auVar104,auVar178);
          auVar104 = vmovshdup_avx(_local_178);
          _local_148 = auVar241._0_16_;
          fVar206 = (float)(((double)puVar65[1] - local_158) / (double)(uint)local_fc);
          auVar225 = ZEXT464((uint)(local_178._0_4_ + local_210 +
                                   (float)*(int *)(lVar41 + 0xc) * DAT_1804e16e8 * auVar104._0_4_));
          auVar235 = ZEXT1664(auVar235._0_16_);
          fVar246 = (float)(((double)*puVar65 - local_160) / (double)(uint)local_fc);
          _local_188 = ZEXT416((uint)((float)*(int *)(lVar41 + 0xc) * fVar64));
          _local_1a8 = ZEXT416((uint)((float)*(int *)(lVar41 + 8) * fVar64));
          _local_128 = ZEXT416((uint)((float)*(int *)(lVar41 + 4) * fVar64));
          fVar64 = (DAT_1804e45b0 - *param_7) * DAT_1804e4534;
          auStack_4bd0._0_8_ = 0x1804a6ab5;
          fVar242 = cosf(fVar64);
          auStack_4bd0._0_8_ = 0x1804a6ac3;
          fVar64 = sinf(fVar64);
          fVar273 = auVar212._0_4_;
          fVar275 = auVar212._4_4_;
          fVar237 = auVar212._8_4_;
          fVar238 = auVar212._12_4_;
          fVar217 = local_398 * fVar273;
          fVar94 = fStack_394 * fVar275;
          fVar247 = fStack_390 * fVar237;
          fVar250 = fStack_38c * fVar238;
          fVar228 = fVar217 + fVar273 * local_3a8 + local_3c8 + fVar273 * fStack_3b8;
          fVar229 = fVar94 + fVar275 * fStack_3a4 + fStack_3c4 + fVar275 * fStack_3b4;
          fVar249 = fVar247 + fVar237 * fStack_3a0 + fStack_3c0 + fVar237 * fStack_3b0;
          fVar216 = fVar250 + fVar238 * fStack_39c + fStack_3bc + fVar238 * fStack_3ac;
          fVar264 = fVar217 + fVar273 * local_3c8 + fStack_3b8 + fVar273 * local_3a8;
          fVar270 = fVar94 + fVar275 * fStack_3c4 + fStack_3b4 + fVar275 * fStack_3a4;
          fVar272 = fVar247 + fVar237 * fStack_3c0 + fStack_3b0 + fVar237 * fStack_3a0;
          fVar274 = fVar250 + fVar238 * fStack_3bc + fStack_3ac + fVar238 * fStack_39c;
          fVar217 = fVar217 + local_3a8 + fVar273 * local_3c8 + fVar273 * fStack_3b8;
          fVar94 = fVar94 + fStack_3a4 + fVar275 * fStack_3c4 + fVar275 * fStack_3b4;
          fVar247 = fVar247 + fStack_3a0 + fVar237 * fStack_3c0 + fVar237 * fStack_3b0;
          fVar250 = fVar250 + fStack_39c + fVar238 * fStack_3bc + fVar238 * fStack_3ac;
          fVar190 = auVar225._0_4_;
          fVar248 = local_398 + fVar190 * local_3a8 + fVar246 * local_3c8 + fVar206 * fStack_3b8;
          fVar140 = fStack_394 + fVar190 * fStack_3a4 + fVar246 * fStack_3c4 + fVar206 * fStack_3b4;
          fVar205 = fStack_390 + fVar190 * fStack_3a0 + fVar246 * fStack_3c0 + fVar206 * fStack_3b0;
          fVar206 = fStack_38c + fVar190 * fStack_39c + fVar246 * fStack_3bc + fVar206 * fStack_3ac;
          fVar251 = fVar273 * fVar217;
          fVar254 = fVar275 * fVar94;
          fVar255 = fVar237 * fVar247;
          fVar256 = fVar238 * fVar250;
          fVar280 = fVar273 * fVar228 + fVar273 * fVar264;
          fVar282 = fVar275 * fVar229 + fVar275 * fVar270;
          fVar257 = fVar237 * fVar249 + fVar237 * fVar272;
          fVar263 = fVar238 * fVar216 + fVar238 * fVar274;
          fVar283 = fVar273 * fVar248;
          fVar286 = fVar275 * fVar140;
          fVar287 = fVar237 * fVar205;
          fVar288 = fVar238 * fVar206;
          fVar246 = fVar283 + fVar251 + auVar235._0_4_ * fVar228 + auVar285._0_4_ * fVar264;
          fVar190 = fVar286 + fVar254 + auVar235._4_4_ * fVar229 + auVar285._4_4_ * fVar270;
          fVar227 = fVar287 + fVar255 + auVar235._8_4_ * fVar249 + auVar285._8_4_ * fVar272;
          fVar93 = fVar288 + fVar256 + auVar235._12_4_ * fVar216 + auVar285._12_4_ * fVar274;
          fVar228 = fVar283 + fVar251 + local_148._0_4_ * fVar228 + auVar235._0_4_ * fVar264;
          fVar229 = fVar286 + fVar254 + local_148._4_4_ * fVar229 + auVar235._4_4_ * fVar270;
          fVar249 = fVar287 + fVar255 + local_148._8_4_ * fVar249 + auVar235._8_4_ * fVar272;
          fVar216 = fVar288 + fVar256 + local_148._12_4_ * fVar216 + auVar235._12_4_ * fVar274;
          fVar283 = fVar283 + fVar280 + fVar217;
          fVar286 = fVar286 + fVar282 + fVar94;
          fVar287 = fVar287 + fVar257 + fVar247;
          fVar288 = fVar288 + fVar263 + fVar250;
          fVar248 = fVar248 + fVar251 + fVar280;
          fVar140 = fVar140 + fVar254 + fVar282;
          fVar205 = fVar205 + fVar255 + fVar257;
          fVar206 = fVar206 + fVar256 + fVar263;
          auVar224._0_4_ = fVar273 * fVar246;
          auVar224._4_4_ = fVar275 * fVar190;
          auVar224._8_4_ = fVar237 * fVar227;
          auVar224._12_4_ = fVar238 * fVar93;
          auVar122._0_4_ = fVar228 * fVar64;
          auVar122._4_4_ = fVar229 * fVar64;
          auVar122._8_4_ = fVar249 * fVar64;
          auVar122._12_4_ = fVar216 * fVar64;
          auVar104 = vsubps_avx(auVar224,auVar122);
          fVar272 = fVar273 * fVar248;
          fVar274 = fVar275 * fVar140;
          fVar251 = fVar237 * fVar205;
          fVar254 = fVar238 * fVar206;
          fVar217 = fVar272 + fVar273 * fVar283 + fVar246 + fVar273 * fVar228;
          fVar94 = fVar274 + fVar275 * fVar286 + fVar190 + fVar275 * fVar229;
          fVar247 = fVar251 + fVar237 * fVar287 + fVar227 + fVar237 * fVar249;
          fVar250 = fVar254 + fVar238 * fVar288 + fVar93 + fVar238 * fVar216;
          fVar255 = fVar272 + fVar64 * fVar283 + auVar224._0_4_ + fVar242 * fVar228;
          fVar256 = fVar274 + fVar64 * fVar286 + auVar224._4_4_ + fVar242 * fVar229;
          fVar276 = fVar251 + fVar64 * fVar287 + auVar224._8_4_ + fVar242 * fVar249;
          fVar278 = fVar254 + fVar64 * fVar288 + auVar224._12_4_ + fVar242 * fVar216;
          fVar272 = fVar272 + fVar242 * fVar283 + auVar104._0_4_;
          fVar274 = fVar274 + fVar242 * fVar286 + auVar104._4_4_;
          fVar251 = fVar251 + fVar242 * fVar287 + auVar104._8_4_;
          fVar254 = fVar254 + fVar242 * fVar288 + auVar104._12_4_;
          fVar248 = fVar248 + fVar273 * fVar283 + auVar224._0_4_ + fVar273 * fVar228;
          fVar140 = fVar140 + fVar275 * fVar286 + auVar224._4_4_ + fVar275 * fVar229;
          fVar205 = fVar205 + fVar237 * fVar287 + auVar224._8_4_ + fVar237 * fVar249;
          fVar206 = fVar206 + fVar238 * fVar288 + auVar224._12_4_ + fVar238 * fVar216;
          fVar64 = fVar273 * fVar255;
          fVar242 = fVar275 * fVar256;
          fVar246 = fVar237 * fVar276;
          fVar190 = fVar238 * fVar278;
          auVar104 = vpermilps_avx(_local_178,0x55);
          fVar287 = auVar104._0_4_;
          fVar280 = auVar104._4_4_;
          fVar257 = auVar104._8_4_;
          fVar264 = auVar104._12_4_;
          fVar279 = fVar273 * fVar272;
          fVar281 = fVar275 * fVar274;
          fVar265 = fVar237 * fVar251;
          fVar271 = fVar238 * fVar254;
          fVar227 = fVar273 * fVar217;
          fVar228 = fVar275 * fVar94;
          fVar249 = fVar237 * fVar247;
          fVar283 = fVar238 * fVar250;
          fVar93 = fVar227 + fVar64;
          fVar229 = fVar228 + fVar242;
          fVar216 = fVar249 + fVar246;
          fVar286 = fVar283 + fVar190;
          fVar288 = fVar273 * fVar248;
          fVar282 = fVar275 * fVar140;
          fVar263 = fVar237 * fVar205;
          fVar270 = fVar238 * fVar206;
          fVar64 = fVar288 + fVar279 + fVar287 * fVar217 + fVar64;
          fVar242 = fVar282 + fVar281 + fVar280 * fVar94 + fVar242;
          fVar246 = fVar263 + fVar265 + fVar257 * fVar247 + fVar246;
          fVar190 = fVar270 + fVar271 + fVar264 * fVar250 + fVar190;
          fVar217 = fVar288 + fVar279 + fVar227 + fVar287 * fVar255;
          fVar227 = fVar282 + fVar281 + fVar228 + fVar280 * fVar256;
          fVar94 = fVar263 + fVar265 + fVar249 + fVar257 * fVar276;
          fVar228 = fVar270 + fVar271 + fVar283 + fVar264 * fVar278;
          fVar288 = fVar288 + fVar287 * fVar272 + fVar93;
          fVar282 = fVar282 + fVar280 * fVar274 + fVar229;
          fVar263 = fVar263 + fVar257 * fVar251 + fVar216;
          fVar270 = fVar270 + fVar264 * fVar254 + fVar286;
          fVar248 = fVar248 + fVar279 + fVar93;
          fVar140 = fVar140 + fVar281 + fVar229;
          fVar205 = fVar205 + fVar265 + fVar216;
          fVar206 = fVar206 + fVar271 + fVar286;
          local_788._4_4_ = fVar140 * 0.0 + fVar282 * 0.0 + fVar242 + fVar275 * fVar227;
          local_788._0_4_ = fVar248 * 0.0 + fVar288 * 0.0 + fVar64 + fVar273 * fVar217;
          auStack_780._0_4_ = fVar205 * 0.0 + fVar263 * 0.0 + fVar246 + fVar237 * fVar94;
          auStack_780._4_4_ = fVar206 * 0.0 + fVar270 * 0.0 + fVar190 + fVar238 * fVar228;
          uStack_778._0_4_ = fVar248 * 0.0 + fVar288 * 0.0 + fVar273 * fVar64 + fVar217;
          uStack_778._4_4_ = fVar140 * 0.0 + fVar282 * 0.0 + fVar275 * fVar242 + fVar227;
          uStack_770._0_4_ = fVar205 * 0.0 + fVar263 * 0.0 + fVar237 * fVar246 + fVar94;
          uStack_770._4_4_ = fVar206 * 0.0 + fVar270 * 0.0 + fVar238 * fVar190 + fVar228;
          local_768._4_4_ = fVar275 * fVar140 + fVar282 + fVar275 * fVar242 + fVar275 * fVar227;
          local_768._0_4_ = fVar273 * fVar248 + fVar288 + fVar273 * fVar64 + fVar273 * fVar217;
          uStack_760._0_4_ = fVar237 * fVar205 + fVar263 + fVar237 * fVar246 + fVar237 * fVar94;
          uStack_760._4_4_ = fVar238 * fVar206 + fVar270 + fVar238 * fVar190 + fVar238 * fVar228;
          auStack_758._0_4_ =
               fVar248 + (float)local_188._0_4_ * fVar288 +
                         (float)local_128._0_4_ * fVar64 + (float)local_1a8._0_4_ * fVar217;
          auStack_758._4_4_ =
               fVar140 + (float)local_188._0_4_ * fVar282 +
                         (float)local_128._0_4_ * fVar242 + (float)local_1a8._0_4_ * fVar227;
          fStack_750 = fVar205 + (float)local_188._0_4_ * fVar263 +
                                 (float)local_128._0_4_ * fVar246 + (float)local_1a8._0_4_ * fVar94;
          fStack_74c = fVar206 + (float)local_188._0_4_ * fVar270 +
                                 (float)local_128._0_4_ * fVar190 + (float)local_1a8._0_4_ * fVar228
          ;
          uStack_2b0 = _UNK_180517348;
          _local_2b8 = (float *)_DAT_180517340;
          uStack_2a8 = _UNK_180517350;
          uStack_2a0 = _UNK_180517358;
          local_298 = CONCAT44(local_298._4_4_,0x3f800000);
          auVar212 = ZEXT1664(auVar212._0_16_);
          auVar235 = ZEXT1664(auVar235._0_16_);
          auVar241 = ZEXT1664(_local_148);
          auVar285 = ZEXT1664(auVar285._0_16_);
          auStack_4bd0._0_8_ = 0x1804a6d05;
          iVar62 = _Mtx_lock(lVar41 + 0x64068);
          if (iVar62 != 0) {
                    /* WARNING: Subroutine does not return */
            auStack_4bd0._0_8_ = 0x1804a7266;
            std::_Throw_Cpp_error(5);
          }
          if (*(int *)(lVar41 + 0x640b4) == 0x7fffffff) {
            *(undefined4 *)(lVar41 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
            auStack_4bd0._0_8_ = 0x1804a727b;
            std::_Throw_Cpp_error(6);
          }
          lVar77 = *(longlong *)(lVar41 + 0x64030);
          uVar80 = *(uint *)(lVar41 + 0x64010);
          auStack_4bd0._0_8_ = 0x1804a6d3e;
          _Mtx_unlock(lVar41 + 0x64068);
          auVar104 = vpermilps_avx(local_1e8,0xed);
          local_3e0 = (undefined1 *)vmovlps_avx(auVar104);
          local_3d8 = CONCAT44(local_3d8._4_4_,local_1d8._4_4_);
          local_4b98._0_8_ = local_2b8;
          local_4ba8 = (longlong **)CONCAT44(local_4ba8._4_4_,-(uint)(lVar77 == 0) | uVar80);
          local_4ba0 = (undefined4 *)((ulonglong)local_4ba0 & 0xffffffff00000000);
          auStack_4bd0._0_8_ = 0x1804a6d8d;
          FUN_180207bf0(&DAT_1807176e8,uVar91,local_788,&local_3e0);
          auVar225 = ZEXT1664(CONCAT412(DAT_1804e4c54,
                                        CONCAT48(DAT_1804e4c54,CONCAT44(DAT_1804e4c54,DAT_1804e4c54)
                                                )));
          auVar253 = ZEXT464((uint)DAT_1804e1290);
          auStack_4bd0._0_8_ = 0x1804a6dc9;
          fVar64 = DAT_1804e4520;
          fVar242 = DAT_1804e45e4;
          fVar246 = DAT_180517320;
          FUN_180393c90(local_138,&local_328);
        }
        auStack_4bd0._0_8_ = 0x1804a665a;
        FUN_180393b60(&local_328);
        goto LAB_1804a6660;
      }
LAB_1804a6878:
      _local_788 = auVar212._0_16_;
      _local_788 = CONCAT1616(auVar104,_local_788);
      auStack_780._0_4_ = 0xffffffff;
      _local_788 = CONCAT48(auStack_780._0_4_,auVar81);
      uStack_778 = 0xffffffff;
      _local_788 = CONCAT824(uVar50,_local_788);
      auStack_4bd0._0_8_ = 0x1804a689f;
      FUN_180393c90(local_138,local_788,*(undefined2 *)(&DAT_180516940 + (ulonglong)bVar35 * 2),0);
      local_138 = pfVar60;
      auStack_4bd0._0_8_ = 0x1804a68a7;
      FUN_180393b60(local_788);
      if (((uint)DAT_1807176e8 <= (uint)fVar190) || (*(int *)(DAT_18071c2c8 + uVar91 * 4) == -1))
      goto LAB_1804a6660;
      uVar87 = 1L << (bVar52 & 0x3f);
      uVar90 = (ulonglong)((uint)fVar190 >> 6);
      uVar42 = *(ulonglong *)(DAT_18071c628 + uVar90 * 8);
      uVar39 = uVar42 >> (uVar91 & 0x3f) & 1;
      while (uVar39 != 0) {
        local_788 = (undefined1  [8])uVar42;
        if (uVar42 == *(ulonglong *)(DAT_18071c628 + uVar90 * 8)) {
          plVar43 = (longlong *)(DAT_18071c628 + uVar90 * 8);
          do {
            auStack_4bd0._0_8_ = 0x1804a6937;
            __std_atomic_wait_direct(plVar43,local_788,8,0xffffffff);
          } while (local_788 == (undefined1  [8])*plVar43);
        }
        uVar42 = *(ulonglong *)(DAT_18071c628 + uVar90 * 8);
        uVar39 = uVar42 & uVar87;
      }
LAB_1804a6779:
      *(undefined4 *)(DAT_18071c2c8 + uVar91 * 4) = 0xffffffff;
      LOCK();
      puVar66 = (ulonglong *)(DAT_18071c628 + uVar90 * 8);
      *puVar66 = *puVar66 | uVar87;
      UNLOCK();
      uVar80 = (int)uVar40 + 1;
      uVar40 = (ulonglong)uVar80;
      pfVar60 = local_138;
      if (7 < uVar80) goto LAB_1804a5ae9;
    }
    _local_788 = auVar212._0_16_;
    _local_788 = CONCAT1616(auVar104,_local_788);
    auStack_780._0_4_ = 0xffffffff;
    _local_788 = CONCAT48(auStack_780._0_4_,auVar81);
    uStack_778 = 0xffffffff;
    _local_788 = CONCAT824(uVar50,_local_788);
    auStack_4bd0._0_8_ = 0x1804a6731;
    FUN_180393c90(local_138,local_788);
    local_138 = pfVar60;
    auStack_4bd0._0_8_ = 0x1804a6739;
    FUN_180393b60(local_788);
    if (((uint)fVar190 < (uint)DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar91 * 4) != -1)) {
      uVar87 = 1L << (bVar52 & 0x3f);
      uVar90 = (ulonglong)((uint)fVar190 >> 6);
      uVar42 = *(ulonglong *)(DAT_18071c628 + uVar90 * 8);
      uVar39 = uVar42 >> (uVar91 & 0x3f) & 1;
      while (uVar39 != 0) {
        local_788 = (undefined1  [8])uVar42;
        if (uVar42 == *(ulonglong *)(DAT_18071c628 + uVar90 * 8)) {
          plVar43 = (longlong *)(DAT_18071c628 + uVar90 * 8);
          do {
            auStack_4bd0._0_8_ = 0x1804a67f7;
            __std_atomic_wait_direct(plVar43,local_788,8,0xffffffff);
          } while (local_788 == (undefined1  [8])*plVar43);
        }
        uVar42 = *(ulonglong *)(DAT_18071c628 + uVar90 * 8);
        uVar39 = uVar42 & uVar87;
      }
      goto LAB_1804a6779;
    }
LAB_1804a6660:
    uVar80 = (int)uVar40 + 1;
    uVar40 = (ulonglong)uVar80;
    pfVar60 = local_138;
  } while (uVar80 < 8);
LAB_1804a5ae9:
  if (local_18c < 0xc9) {
    fVar242 = DAT_1807176e8;
    do {
      uVar40 = (ulonglong)local_18c;
      fVar246 = local_f8[uVar40 + 0x22dd1d0];
      uVar91 = (ulonglong)(uint)fVar246;
      if (((uint)fVar246 < (uint)fVar242) && (*(int *)(DAT_18071c2c8 + uVar91 * 4) != -1)) {
        uVar90 = 1L << (SUB41(fVar246,0) & 0x3f);
        uVar39 = (ulonglong)((uint)fVar246 >> 6);
        uVar40 = *(ulonglong *)(DAT_18071c628 + uVar39 * 8);
        uVar42 = uVar40 >> (uVar91 & 0x3f) & 1;
        while (uVar42 != 0) {
          local_788 = (undefined1  [8])uVar40;
          if (uVar40 == *(ulonglong *)(DAT_18071c628 + uVar39 * 8)) {
            plVar43 = (longlong *)(DAT_18071c628 + uVar39 * 8);
            do {
              auStack_4bd0._0_8_ = 0x1804a5c67;
              __std_atomic_wait_direct(plVar43,local_788,8,0xffffffff);
            } while (local_788 == (undefined1  [8])*plVar43);
          }
          uVar40 = *(ulonglong *)(DAT_18071c628 + uVar39 * 8);
          uVar42 = uVar40 & uVar90;
        }
        *(undefined4 *)(DAT_18071c2c8 + uVar91 * 4) = 0xffffffff;
        LOCK();
        puVar66 = (ulonglong *)(DAT_18071c628 + uVar39 * 8);
        *puVar66 = *puVar66 | uVar90;
        UNLOCK();
        uVar40 = (ulonglong)local_18c;
        fVar242 = DAT_1807176e8;
      }
      fVar246 = local_f8[uVar40 + 0x22dd299];
      uVar40 = (ulonglong)(uint)fVar246;
      if (((uint)fVar246 < (uint)fVar242) && (*(int *)(DAT_18071c2c8 + uVar40 * 4) != -1)) {
        uVar90 = 1L << (SUB41(fVar246,0) & 0x3f);
        uVar39 = (ulonglong)((uint)fVar246 >> 6);
        uVar91 = *(ulonglong *)(DAT_18071c628 + uVar39 * 8);
        uVar42 = uVar91 >> (uVar40 & 0x3f) & 1;
        while (uVar42 != 0) {
          local_788 = (undefined1  [8])uVar91;
          if (uVar91 == *(ulonglong *)(DAT_18071c628 + uVar39 * 8)) {
            plVar43 = (longlong *)(DAT_18071c628 + uVar39 * 8);
            do {
              auStack_4bd0._0_8_ = 0x1804a5cc7;
              __std_atomic_wait_direct(plVar43,local_788,8,0xffffffff);
            } while (local_788 == (undefined1  [8])*plVar43);
          }
          uVar91 = *(ulonglong *)(DAT_18071c628 + uVar39 * 8);
          uVar42 = uVar91 & uVar90;
        }
        *(undefined4 *)(DAT_18071c2c8 + uVar40 * 4) = 0xffffffff;
        LOCK();
        puVar66 = (ulonglong *)(DAT_18071c628 + uVar39 * 8);
        *puVar66 = *puVar66 | uVar90;
        UNLOCK();
        fVar242 = DAT_1807176e8;
      }
      local_18c = local_18c + 1;
    } while (local_18c < 0xc9);
  }
  if ((*(char *)(local_880 + 0x100d636c) == '\x01') && (*(int *)(local_880 + 0x100d5fe0) != -1)) {
    auVar212 = ZEXT464((uint)((local_10c * DAT_1805172a0) / param_6));
    auStack_4bd0._0_8_ = 0x1804a5d28;
    lVar41 = FUN_180393e90(DAT_180601200,local_880 + 0x100d5fd8);
    auVar119._8_8_ = 0;
    auVar119._0_8_ = *(ulonglong *)(local_240 + 0x28);
    auVar139._8_8_ = 0;
    auVar139._0_8_ = DAT_1804e7f40;
    auVar104 = vunpcklps_avx(auVar119,auVar139);
    auVar267 = vsubpd_avx(auVar104,_DAT_1804e7f50);
    auVar104 = vshufpd_avx(auVar267,auVar267,1);
    auVar120._8_8_ = 0;
    auVar120._0_8_ = *(ulonglong *)(local_240 + 0x20);
    auVar178 = vunpcklps_avx(auVar120,auVar139);
    auVar95 = vsubpd_avx(auVar178,_DAT_1804e7f50);
    auVar178 = vshufpd_avx(auVar95,auVar95,1);
    dVar161 = (double)(uint)local_fc;
    fVar242 = (float)(((auVar178._0_8_ + auVar95._0_8_) * DAT_1804e7f60 - (double)local_cc8._0_8_) /
                     dVar161);
    fVar246 = (float)(((auVar104._0_8_ + auVar267._0_8_) * DAT_1804e7f60 - (double)local_cd8._0_8_)
                     / dVar161);
    auVar177._8_8_ = 0;
    auVar177._0_8_ = *(ulonglong *)(local_240 + 0x30);
    auVar189._8_8_ = 0;
    auVar189._0_8_ = local_868;
    auVar178 = vpunpcklqdq_avx(auVar177,auVar189);
    auVar104 = vpblendd_avx2(auVar178,(undefined1  [16])0x0,10);
    auVar104 = vpor_avx(auVar104,_DAT_1804e7a10);
    auVar178 = vpsrlq_avx(auVar178,0x20);
    auVar178 = vpor_avx(auVar178,_DAT_1804e7eb0);
    auVar178 = vsubpd_avx(auVar178,_DAT_1804e7ec0);
    auVar179._0_8_ = (auVar104._0_8_ + auVar178._0_8_) * _DAT_1804e7ed0;
    auVar179._8_8_ = (auVar104._8_8_ + auVar178._8_8_) * _UNK_1804e7ed8;
    auVar104 = vshufpd_avx(auVar179,auVar179,1);
    fVar190 = (float)((auVar179._0_8_ - auVar104._0_8_) / dVar161);
    local_788._4_4_ = fStack_394 * 0.0 + fStack_3a4 * 0.0 + fStack_3b4 * 0.0 + fStack_3c4;
    local_788._0_4_ = local_398 * 0.0 + local_3a8 * 0.0 + fStack_3b8 * 0.0 + local_3c8;
    auStack_780._0_4_ = fStack_390 * 0.0 + fStack_3a0 * 0.0 + fStack_3b0 * 0.0 + fStack_3c0;
    auStack_780._4_4_ = fStack_38c * 0.0 + fStack_39c * 0.0 + fStack_3ac * 0.0 + fStack_3bc;
    uStack_778._0_4_ = local_398 * 0.0 + local_3a8 * 0.0 + local_3c8 * 0.0 + fStack_3b8;
    uStack_778._4_4_ = fStack_394 * 0.0 + fStack_3a4 * 0.0 + fStack_3c4 * 0.0 + fStack_3b4;
    uStack_770._0_4_ = fStack_390 * 0.0 + fStack_3a0 * 0.0 + fStack_3c0 * 0.0 + fStack_3b0;
    uStack_770._4_4_ = fStack_38c * 0.0 + fStack_39c * 0.0 + fStack_3bc * 0.0 + fStack_3ac;
    local_768._4_4_ = fStack_3c4 * 0.0 + fStack_3b4 * 0.0 + fStack_3a4 + fStack_394 * 0.0;
    local_768._0_4_ = local_3c8 * 0.0 + fStack_3b8 * 0.0 + local_3a8 + local_398 * 0.0;
    uStack_760._0_4_ = fStack_3c0 * 0.0 + fStack_3b0 * 0.0 + fStack_3a0 + fStack_390 * 0.0;
    uStack_760._4_4_ = fStack_3bc * 0.0 + fStack_3ac * 0.0 + fStack_39c + fStack_38c * 0.0;
    auStack_758._0_4_ = local_398 + fVar190 * local_3a8 + fVar242 * local_3c8 + fStack_3b8 * fVar246
    ;
    auStack_758._4_4_ =
         fStack_394 + fVar190 * fStack_3a4 + fVar242 * fStack_3c4 + fStack_3b4 * fVar246;
    fStack_750 = fStack_390 + fVar190 * fStack_3a0 + fVar242 * fStack_3c0 + fStack_3b0 * fVar246;
    fStack_74c = fStack_38c + fVar190 * fStack_39c + fVar242 * fStack_3bc + fStack_3ac * fVar246;
    local_3d8 = local_240;
    local_328 = _DAT_1805172c0;
    ppuStack_320 = (undefined1 **)_UNK_1805172c8;
    lStack_318 = _UNK_1805172d0;
    uStack_310 = _UNK_1805172d8;
    local_308 = 0x3f800000;
    lVar77 = lVar41 + 0x64068;
    auVar212 = ZEXT1664(auVar212._0_16_);
    auStack_4bd0._0_8_ = 0x1804a5ee6;
    local_3e0 = local_788;
    local_3d0 = lVar41;
    iVar62 = _Mtx_lock(lVar77);
    if (iVar62 != 0) {
                    /* WARNING: Subroutine does not return */
      auStack_4bd0._0_8_ = 0x1804a728d;
      std::_Throw_Cpp_error(5);
    }
    if (*(int *)(lVar41 + 0x640b4) == 0x7fffffff) {
      *(undefined4 *)(lVar41 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      auStack_4bd0._0_8_ = 0x1804a72a1;
      std::_Throw_Cpp_error(6);
    }
    lVar55 = *(longlong *)(lVar41 + 0x64030);
    uVar80 = *(uint *)(lVar41 + 0x64010);
    auStack_4bd0._0_8_ = 0x1804a5f18;
    _Mtx_unlock(lVar77);
    auStack_4bd0._0_8_ = 0x1804a5f36;
    FUN_1804aaa70(&local_3e0,local_2b8,auVar212._0_4_ * DAT_1804e46ac);
    auVar104 = vpermilps_avx(local_1e8,0xed);
    local_1b8 = vmovlps_avx(auVar104);
    local_1b0 = local_1d8._4_4_;
    local_4b98._0_8_ = &local_328;
    local_4ba0 = (undefined4 *)((ulonglong)local_4ba0 & 0xffffffff00000000);
    auStack_4bd0._0_8_ = 0x1804a5f8f;
    local_4ba8._0_4_ = -(uint)(lVar55 == 0) | uVar80;
    FUN_180207bf0(&DAT_1807176e8,local_f8[0x22dd1c7],local_2b8,&local_1b8);
    local_328 = _DAT_1805172e0;
    ppuStack_320 = _UNK_1805172e8;
    lStack_318 = _UNK_1805172f0;
    uStack_310 = _UNK_1805172f8;
    local_308 = 0x3f800000;
    auVar212 = ZEXT1664(auVar212._0_16_);
    auStack_4bd0._0_8_ = 0x1804a5fb4;
    iVar62 = _Mtx_lock(lVar77);
    if (iVar62 != 0) {
                    /* WARNING: Subroutine does not return */
      auStack_4bd0._0_8_ = 0x1804a72ab;
      std::_Throw_Cpp_error(5);
    }
    if (*(int *)(lVar41 + 0x640b4) == 0x7fffffff) {
      *(undefined4 *)(lVar41 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      auStack_4bd0._0_8_ = 0x1804a72bf;
      std::_Throw_Cpp_error(6);
    }
    lVar55 = *(longlong *)(lVar41 + 0x64030);
    uVar80 = *(uint *)(lVar41 + 0x64010);
    auStack_4bd0._0_8_ = 0x1804a5fe6;
    _Mtx_unlock(lVar77);
    auStack_4bd0._0_8_ = 0x1804a5ff9;
    FUN_1804aaa70(&local_3e0,local_2b8,auVar212._0_8_);
    auVar104 = vpermilps_avx(local_1e8,0xed);
    local_1b8 = vmovlps_avx(auVar104);
    local_1b0 = local_1d8._4_4_;
    local_4b98._0_8_ = &local_328;
    local_4ba8 = (longlong **)CONCAT44(local_4ba8._4_4_,-(uint)(lVar55 == 0) | uVar80);
    local_4ba0 = (undefined4 *)((ulonglong)local_4ba0 & 0xffffffff00000000);
    auStack_4bd0._0_8_ = 0x1804a6052;
    FUN_180207bf0(&DAT_1807176e8,local_f8[0x22dd1c6],local_2b8,&local_1b8);
    uVar80 = *(uint *)(DAT_180601200 + 0x3f4);
    if (*(uint *)(DAT_180601200 + 0x3f4) == 0xffffffff) {
      uVar80 = *(uint *)(DAT_180601200 + 0xc0);
    }
    if (param_13 != 0) {
      lVar55 = (ulonglong)uVar80 * 0x640c0 + *(longlong *)(DAT_180601200 + 0x443820);
      lVar77 = lVar55 + 0x64068;
      auStack_4bd0._0_8_ = 0x1804a6093;
      iVar62 = _Mtx_lock(lVar77);
      if (iVar62 != 0) {
                    /* WARNING: Subroutine does not return */
        auStack_4bd0._0_8_ = 0x1804a72d1;
        std::_Throw_Cpp_error(5);
      }
      if (*(int *)(lVar55 + 0x640b4) == 0x7fffffff) {
        *(undefined4 *)(lVar55 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        auStack_4bd0._0_8_ = 0x1804a72e5;
        std::_Throw_Cpp_error(6);
      }
      lVar51 = *(longlong *)(lVar55 + 0x64030);
      iVar62 = *(int *)(lVar55 + 0x64010);
      auStack_4bd0._0_8_ = 0x1804a60c0;
      _Mtx_unlock(lVar77);
      if ((lVar51 != 0) && (iVar62 != -1)) {
        auStack_4bd0._0_8_ = 0x1804a60d7;
        uVar91 = _Query_perf_frequency();
        auStack_4bd0._0_8_ = 0x1804a60df;
        uVar40 = _Query_perf_counter();
        if (uVar91 == 10000000) {
          lVar51 = uVar40 * 100;
        }
        else if (uVar91 == 24000000) {
          lVar51 = (((longlong)uVar40 % 24000000) * 1000000000) / 24000000 +
                   ((longlong)uVar40 / 24000000) * 1000000000;
        }
        else {
          if ((uVar40 | uVar91) >> 0x20 == 0) {
            uVar42 = (uVar40 & 0xffffffff) / (uVar91 & 0xffffffff);
            uVar40 = (uVar40 & 0xffffffff) % (uVar91 & 0xffffffff);
          }
          else {
            uVar42 = (longlong)uVar40 / (longlong)uVar91;
            uVar40 = (longlong)uVar40 % (longlong)uVar91;
          }
          uVar40 = uVar40 * 1000000000;
          if ((uVar91 | uVar40) >> 0x20 == 0) {
            uVar40 = (uVar40 & 0xffffffff) / (uVar91 & 0xffffffff);
          }
          else {
            uVar40 = (longlong)uVar40 / (longlong)uVar91;
          }
          lVar51 = uVar40 + uVar42 * 1000000000;
        }
        uVar40 = lVar51 / 1000000;
        fVar140 = ((float)((int)uVar40 + (int)(uVar40 / 3000) * -3000) / DAT_1804e4da0) *
                  DAT_1804e46c4;
        fVar242 = (float)((int)uVar40 + (int)(uVar40 / 0x5dc) * -0x5dc) / DAT_1804e451c;
        auStack_4bd0._0_8_ = 0x1804a6173;
        fVar246 = sinf((fVar242 + fVar242) * DAT_1804e4518);
        fVar190 = auVar212._0_4_;
        fVar242 = fVar190 + fVar190;
        fVar246 = fVar190 * (fVar246 + fVar246 +
                            (float)*(int *)(lVar41 + 0xc) * DAT_1804e16e8 + DAT_1804e1fc8) +
                  fVar242 * (float)*(int *)(lVar55 + 0xc) * DAT_1804e16e8;
        fVar190 = (float)*(int *)(lVar55 + 0xc) * fVar64;
        fVar248 = (float)*(int *)(lVar55 + 8) * fVar64;
        fVar64 = (float)*(int *)(lVar55 + 4) * fVar64;
        fVar140 = fVar140 * DAT_1804e4534;
        auStack_4bd0._0_8_ = 0x1804a61d6;
        fVar205 = cosf(fVar140);
        auStack_4bd0._0_8_ = 0x1804a61e0;
        fVar140 = sinf(fVar140);
        fVar263 = (float)auStack_758._0_4_ * 0.0;
        fVar264 = (float)auStack_758._4_4_ * 0.0;
        fVar270 = fStack_750 * 0.0;
        fVar272 = fStack_74c * 0.0;
        fVar255 = fVar263 + (float)local_768._0_4_ * 0.0 +
                            (float)local_788._0_4_ + (float)uStack_778 * 0.0;
        fVar256 = fVar264 + (float)local_768._4_4_ * 0.0 +
                            (float)local_788._4_4_ + uStack_778._4_4_ * 0.0;
        fVar276 = fVar270 + (float)uStack_760 * 0.0 +
                            (float)auStack_780._0_4_ + (float)uStack_770 * 0.0;
        fVar278 = fVar272 + uStack_760._4_4_ * 0.0 +
                            (float)auStack_780._4_4_ + uStack_770._4_4_ * 0.0;
        fVar94 = fVar263 + (float)local_768._0_4_ * 0.0 +
                           (float)local_788._0_4_ * 0.0 + (float)uStack_778;
        fVar228 = fVar264 + (float)local_768._4_4_ * 0.0 +
                            (float)local_788._4_4_ * 0.0 + uStack_778._4_4_;
        fVar229 = fVar270 + (float)uStack_760 * 0.0 +
                            (float)auStack_780._0_4_ * 0.0 + (float)uStack_770;
        fVar249 = fVar272 + uStack_760._4_4_ * 0.0 +
                            (float)auStack_780._4_4_ * 0.0 + uStack_770._4_4_;
        fVar206 = (float)local_788._0_4_ * 0.0 + (float)uStack_778 * 0.0;
        fVar217 = (float)local_788._4_4_ * 0.0 + uStack_778._4_4_ * 0.0;
        fVar227 = (float)auStack_780._0_4_ * 0.0 + (float)uStack_770 * 0.0;
        fVar93 = (float)auStack_780._4_4_ * 0.0 + uStack_770._4_4_ * 0.0;
        fVar263 = fVar263 + (float)local_768._0_4_ + fVar206;
        fVar264 = fVar264 + (float)local_768._4_4_ + fVar217;
        fVar270 = fVar270 + (float)uStack_760 + fVar227;
        fVar272 = fVar272 + uStack_760._4_4_ + fVar93;
        local_288 = (float)auStack_758._0_4_ + fVar246 * (float)local_768._0_4_ + fVar206;
        fStack_284 = (float)auStack_758._4_4_ + fVar246 * (float)local_768._4_4_ + fVar217;
        fStack_280 = fStack_750 + fVar246 * (float)uStack_760 + fVar227;
        fStack_27c = fStack_74c + fVar246 * uStack_760._4_4_ + fVar93;
        fVar227 = fVar263 * 0.0;
        fVar274 = fVar264 * 0.0;
        fVar251 = fVar270 * 0.0;
        fVar254 = fVar272 * 0.0;
        fVar217 = local_288 * 0.0;
        fVar93 = fStack_284 * 0.0;
        fVar247 = fStack_280 * 0.0;
        fVar216 = fStack_27c * 0.0;
        fVar250 = fVar217 + fVar227 + fVar255 * fVar205 + fVar140 * fVar94;
        fVar283 = fVar93 + fVar274 + fVar256 * fVar205 + fVar140 * fVar228;
        fVar286 = fVar247 + fVar251 + fVar276 * fVar205 + fVar140 * fVar229;
        fVar287 = fVar216 + fVar254 + fVar278 * fVar205 + fVar140 * fVar249;
        auVar204._0_4_ = fVar205 * fVar94;
        auVar204._4_4_ = fVar205 * fVar228;
        auVar204._8_4_ = fVar205 * fVar229;
        auVar204._12_4_ = fVar205 * fVar249;
        auVar121._0_4_ = fVar255 * fVar140;
        auVar121._4_4_ = fVar256 * fVar140;
        auVar121._8_4_ = fVar276 * fVar140;
        auVar121._12_4_ = fVar278 * fVar140;
        auVar104 = vsubps_avx(auVar204,auVar121);
        fVar288 = fVar217 + fVar227 + auVar104._0_4_;
        fVar280 = fVar93 + fVar274 + auVar104._4_4_;
        fVar282 = fVar247 + fVar251 + auVar104._8_4_;
        fVar257 = fVar216 + fVar254 + auVar104._12_4_;
        fVar246 = fVar255 * 0.0 + fVar94 * 0.0;
        fVar140 = fVar256 * 0.0 + fVar228 * 0.0;
        fVar205 = fVar276 * 0.0 + fVar229 * 0.0;
        fVar206 = fVar278 * 0.0 + fVar249 * 0.0;
        fVar217 = fVar217 + fVar246 + fVar263;
        fVar93 = fVar93 + fVar140 + fVar264;
        fVar247 = fVar247 + fVar205 + fVar270;
        fVar216 = fVar216 + fVar206 + fVar272;
        local_288 = local_288 + fVar227 + fVar246;
        fStack_284 = fStack_284 + fVar274 + fVar140;
        fStack_280 = fStack_280 + fVar251 + fVar205;
        fStack_27c = fStack_27c + fVar254 + fVar206;
        fVar263 = fVar288 * 0.0;
        fVar264 = fVar280 * 0.0;
        fVar270 = fVar282 * 0.0;
        fVar272 = fVar257 * 0.0;
        fVar274 = fVar217 * 0.0;
        fVar251 = fVar93 * 0.0;
        fVar254 = fVar247 * 0.0;
        fVar255 = fVar216 * 0.0;
        fVar227 = local_288 * 0.0;
        fVar94 = fStack_284 * 0.0;
        fVar228 = fStack_280 * 0.0;
        fVar229 = fStack_27c * 0.0;
        fVar246 = fVar227 + fVar274 + fVar242 * fVar250 + fVar263;
        fVar140 = fVar94 + fVar251 + fVar242 * fVar283 + fVar264;
        fVar205 = fVar228 + fVar254 + fVar242 * fVar286 + fVar270;
        fVar206 = fVar229 + fVar255 + fVar242 * fVar287 + fVar272;
        fVar250 = fVar250 * 0.0;
        fVar283 = fVar283 * 0.0;
        fVar286 = fVar286 * 0.0;
        fVar287 = fVar287 * 0.0;
        fVar249 = fVar227 + fVar274 + fVar250 + fVar242 * fVar288;
        fVar288 = fVar94 + fVar251 + fVar283 + fVar242 * fVar280;
        fVar280 = fVar228 + fVar254 + fVar286 + fVar242 * fVar282;
        fVar282 = fVar229 + fVar255 + fVar287 + fVar242 * fVar257;
        fVar250 = fVar250 + fVar263;
        fVar283 = fVar283 + fVar264;
        fVar286 = fVar286 + fVar270;
        fVar287 = fVar287 + fVar272;
        fVar227 = fVar227 + fVar242 * fVar217 + fVar250;
        fVar94 = fVar94 + fVar242 * fVar93 + fVar283;
        fVar228 = fVar228 + fVar242 * fVar247 + fVar286;
        fVar229 = fVar229 + fVar242 * fVar216 + fVar287;
        local_288 = local_288 + fVar274 + fVar250;
        fStack_284 = fStack_284 + fVar251 + fVar283;
        fStack_280 = fStack_280 + fVar254 + fVar286;
        fStack_27c = fStack_27c + fVar255 + fVar287;
        auStack_2b4 = (undefined1  [4])(fStack_284 * 0.0 + fVar140 + fVar288 * 0.0 + fVar94 * 0.0);
        local_2b8 = (undefined1  [4])(local_288 * 0.0 + fVar246 + fVar249 * 0.0 + fVar227 * 0.0);
        uStack_2b0._0_4_ = (int)(fStack_280 * 0.0 + fVar205 + fVar280 * 0.0 + fVar228 * 0.0);
        uStack_2b0._4_4_ = fStack_27c * 0.0 + fVar206 + fVar282 * 0.0 + fVar229 * 0.0;
        uStack_2a8._0_4_ = local_288 * 0.0 + fVar246 * 0.0 + fVar249 + fVar227 * 0.0;
        uStack_2a8._4_4_ = fStack_284 * 0.0 + fVar140 * 0.0 + fVar288 + fVar94 * 0.0;
        uStack_2a0._0_4_ = fStack_280 * 0.0 + fVar205 * 0.0 + fVar280 + fVar228 * 0.0;
        uStack_2a0._4_4_ = fStack_27c * 0.0 + fVar206 * 0.0 + fVar282 + fVar229 * 0.0;
        fStack_290 = fStack_280 * 0.0 + fVar228 + fVar205 * 0.0 + fVar280 * 0.0;
        fStack_28c = fStack_27c * 0.0 + fVar229 + fVar206 * 0.0 + fVar282 * 0.0;
        local_298 = CONCAT44(fStack_284 * 0.0 + fVar94 + fVar140 * 0.0 + fVar288 * 0.0,
                             local_288 * 0.0 + fVar227 + fVar246 * 0.0 + fVar249 * 0.0);
        local_288 = local_288 + fVar190 * fVar227 + fVar64 * fVar246 + fVar248 * fVar249;
        fStack_284 = fStack_284 + fVar190 * fVar94 + fVar64 * fVar140 + fVar248 * fVar288;
        fStack_280 = fStack_280 + fVar190 * fVar228 + fVar64 * fVar205 + fVar248 * fVar280;
        fStack_27c = fStack_27c + fVar190 * fVar229 + fVar64 * fVar206 + fVar248 * fVar282;
        local_328 = _DAT_180517300;
        ppuStack_320 = _UNK_180517308;
        lStack_318 = _UNK_180517310;
        uStack_310 = _UNK_180517318;
        local_308 = 0x3f800000;
        auStack_4bd0._0_8_ = 0x1804a6399;
        iVar62 = _Mtx_lock(lVar77);
        if (iVar62 != 0) {
                    /* WARNING: Subroutine does not return */
          auStack_4bd0._0_8_ = 0x1804a72ef;
          std::_Throw_Cpp_error(5);
        }
        if (*(int *)(lVar55 + 0x640b4) == 0x7fffffff) {
          *(undefined4 *)(lVar55 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
          auStack_4bd0._0_8_ = 0x1804a7303;
          std::_Throw_Cpp_error(6);
        }
        lVar41 = *(longlong *)(lVar55 + 0x64030);
        uVar80 = *(uint *)(lVar55 + 0x64010);
        auStack_4bd0._0_8_ = 0x1804a63cb;
        _Mtx_unlock(lVar77);
        auVar104 = vpermilps_avx(local_1e8,0xed);
        local_1b8 = vmovlps_avx(auVar104);
        local_1b0 = local_1d8._4_4_;
        local_4b98._0_8_ = &local_328;
        local_4ba8 = (longlong **)CONCAT44(local_4ba8._4_4_,-(uint)(lVar41 == 0) | uVar80);
        local_4ba0 = (undefined4 *)((ulonglong)local_4ba0 & 0xffffffff00000000);
        auStack_4bd0._0_8_ = 0x1804a6428;
        FUN_180207bf0(&DAT_1807176e8,local_f8[0x22dd1c8],local_2b8,&local_1b8);
        goto LAB_1804a65a1;
      }
    }
    fVar64 = local_f8[0x22dd1c8];
    if ((uint)DAT_1807176e8 <= (uint)fVar64) goto LAB_1804a65a1;
  }
  else {
    fVar64 = local_f8[0x22dd1c7];
    uVar40 = (ulonglong)(uint)fVar64;
    if ((uint)fVar64 < (uint)DAT_1807176e8) {
      if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)((uint)fVar64 >> 6) * 8) >> (uVar40 & 0x3f) &
           1) == 0) && (*(int *)(DAT_18071c2c8 + uVar40 * 4) != -1)) {
        *(undefined4 *)(DAT_18071c2c8 + uVar40 * 4) = 0xffffffff;
        LOCK();
        puVar66 = (ulonglong *)(DAT_18071c628 + (ulonglong)((uint)fVar64 >> 6) * 8);
        *puVar66 = *puVar66 | 1L << (SUB41(fVar64,0) & 0x3f);
        UNLOCK();
      }
    }
    fVar64 = local_f8[0x22dd1c6];
    uVar40 = (ulonglong)(uint)fVar64;
    if ((uint)fVar64 < (uint)DAT_1807176e8) {
      if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)((uint)fVar64 >> 6) * 8) >> (uVar40 & 0x3f) &
           1) == 0) && (*(int *)(DAT_18071c2c8 + uVar40 * 4) != -1)) {
        *(undefined4 *)(DAT_18071c2c8 + uVar40 * 4) = 0xffffffff;
        LOCK();
        puVar66 = (ulonglong *)(DAT_18071c628 + (ulonglong)((uint)fVar64 >> 6) * 8);
        *puVar66 = *puVar66 | 1L << (SUB41(fVar64,0) & 0x3f);
        UNLOCK();
      }
    }
    fVar64 = local_f8[0x22dd1c8];
    if ((uint)DAT_1807176e8 <= (uint)fVar64) goto LAB_1804a65a1;
  }
  uVar40 = (ulonglong)(uint)fVar64;
  if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)((uint)fVar64 >> 6) * 8) >> (uVar40 & 0x3f) & 1)
       == 0) && (*(int *)(DAT_18071c2c8 + uVar40 * 4) != -1)) {
    *(undefined4 *)(DAT_18071c2c8 + uVar40 * 4) = 0xffffffff;
    LOCK();
    puVar66 = (ulonglong *)(DAT_18071c628 + (ulonglong)((uint)fVar64 >> 6) * 8);
    *puVar66 = *puVar66 | 1L << (SUB41(fVar64,0) & 0x3f);
    UNLOCK();
  }
LAB_1804a65a1:
  plVar43 = plStack_420;
  if (plStack_420 != (longlong *)0x0) {
    LOCK();
    plVar49 = plStack_420 + 1;
    *(int *)plVar49 = (int)*plVar49 + -1;
    UNLOCK();
    if ((int)*plVar49 == 0) {
      auStack_4bd0._0_8_ = 0x1804a65bb;
      (**(code **)*plStack_420)(plStack_420);
      LOCK();
      piVar1 = (int *)((longlong)plVar43 + 0xc);
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (*piVar1 == 0) {
        auStack_4bd0._0_8_ = 0x1804a65ca;
        (**(code **)(*plVar43 + 8))(plVar43);
      }
    }
  }
  return;
LAB_1804a0a5c:
  do {
    uVar42 = (ulonglong)((int)uVar91 + (int)lVar41 & 0xff);
    fVar246 = local_f8[uVar42 + 0xa65d28];
    if ((longlong)(int)fVar246 != -2) {
      if (fVar246 == -NAN) break;
      lVar77 = (longlong)(int)fVar246 * 0x532e8;
      if ((((*(char *)((longlong)local_178 + 0x532d0 + lVar77) == '\x01') &&
           (puVar89 = (uint *)(lVar77 + (longlong)local_178), *puVar89 == uVar80)) &&
          (puVar89[1] == uVar53)) && (puVar89[2] == uVar71)) {
        local_f8[uVar42 + 0xa65d28] = -NAN;
        *(undefined1 *)(puVar89 + 0x14cb4) = 0;
        break;
      }
    }
    lVar41 = lVar41 + 1;
  } while (lVar41 != 0x100);
  fVar246 = (float)puVar56[0x14cb5];
  fVar190 = (float)puVar56[0x14cb6];
  if ((ulonglong)(uint)fVar246 != 0xffffffff) {
    local_f8[((ulonglong)(uint)fVar246 * 0xa65d + 0xa66f) * 2] = fVar190;
  }
  if (fVar190 != -NAN) {
    local_f8[(ulonglong)(uint)fVar190 * 0x14cba + 0x14cdd] = fVar246;
  }
  fVar246 = local_f8[0xa65e29];
  if (local_f8[0xa65e29] == fVar242) {
    local_f8[0xa65e29] = fVar190;
    fVar246 = fVar190;
  }
  fVar190 = local_f8[0xa65e2a];
  if (fVar190 == fVar242) {
    fVar190 = (float)puVar56[0x14cb5];
    local_f8[0xa65e2a] = fVar190;
  }
  *(undefined1 *)(puVar56 + 0x14cb9) = 0;
  *(undefined1 *)(puVar56 + 0x14cb9) = 0;
  *puVar56 = uVar80;
  puVar56[1] = uVar53;
  puVar56[2] = uVar71;
  *(undefined1 *)(puVar56 + 0x14cb4) = 1;
  puVar56[0x14cb6] = 0xffffffff;
  puVar56[0x14cb5] = (uint)fVar190;
  if (fVar190 != -NAN) {
    local_f8[((ulonglong)(uint)fVar190 * 0xa65d + 0xa66f) * 2] = fVar242;
  }
  local_f8[0xa65e2a] = fVar242;
  if (fVar246 == -NAN) {
    local_f8[0xa65e29] = fVar242;
  }
  lVar41 = 0x100;
  do {
    uVar42 = uVar91 & 0xff;
    if (0xfffffffd < (uint)local_f8[uVar42 + 0xa65d28]) {
LAB_1804a143f:
      local_f8[uVar42 + 0xa65d28] = fVar242;
      break;
    }
    iVar69 = (int)uVar91;
    uVar42 = (ulonglong)(iVar69 + 1U & 0xff);
    if (((0xfffffffd < (uint)local_f8[uVar42 + 0xa65d28]) ||
        (uVar42 = (ulonglong)(iVar69 + 2U & 0xff), 0xfffffffd < (uint)local_f8[uVar42 + 0xa65d28]))
       || (uVar42 = (ulonglong)(iVar69 + 3U & 0xff), 0xfffffffd < (uint)local_f8[uVar42 + 0xa65d28])
       ) goto LAB_1804a143f;
    uVar91 = uVar91 + 4;
    lVar41 = lVar41 + -4;
  } while (lVar41 != 0);
LAB_1804a0cf9:
  auStack_4bd0._0_8_ = 0x1804a0d05;
  _Mtx_unlock(local_350);
  auVar104 = auVar285._0_16_;
LAB_1804a0d05:
  auVar267 = auVar253._0_16_;
  auVar178 = auVar241._0_16_;
  fVar242 = auVar235._0_4_;
  auVar81 = local_128;
  if ((int)*(longlong *)((longlong)local_128 + 0x10) == -1) {
LAB_1804a0d18:
    iVar62 = local_1a8._0_4_;
    pfVar61 = local_f8;
    if ((uint)DAT_1807176e8 <= (uint)fVar64) {
      auVar81 = (undefined1  [8])(ulonglong)(iVar62 + 1);
      goto LAB_18049f9d3;
    }
    auVar81 = local_1a8;
    if (*(int *)(DAT_18071c2c8 + uVar40 * 4) != -1) {
      uVar90 = 1L << (bVar35 & 0x3f);
      uVar39 = (ulonglong)((uint)fVar64 >> 6);
      uVar91 = *(ulonglong *)(DAT_18071c628 + uVar39 * 8);
      uVar42 = uVar91 >> (uVar40 & 0x3f) & 1;
      while (uVar42 != 0) {
        local_788 = (undefined1  [8])uVar91;
        if (uVar91 == *(ulonglong *)(DAT_18071c628 + uVar39 * 8)) {
          plVar43 = (longlong *)(DAT_18071c628 + uVar39 * 8);
          do {
            auStack_4bd0._0_8_ = 0x1804a0de7;
            __std_atomic_wait_direct(plVar43,local_788,8);
          } while (local_788 == (undefined1  [8])*plVar43);
        }
        uVar91 = *(ulonglong *)(DAT_18071c628 + uVar39 * 8);
        uVar42 = uVar91 & uVar90;
      }
      *(undefined4 *)(DAT_18071c2c8 + uVar40 * 4) = 0xffffffff;
      LOCK();
      puVar66 = (ulonglong *)(DAT_18071c628 + uVar39 * 8);
      *puVar66 = *puVar66 | uVar90;
      UNLOCK();
      auVar81 = (undefined1  [8])(ulonglong)(iVar62 + 1);
      pfVar61 = local_f8;
      goto LAB_18049f9d3;
    }
    goto LAB_18049f9d0;
  }
LAB_1804a02d7:
  auVar123 = _local_768;
  uVar91 = local_968;
  uVar40 = local_1078;
  if ((*(longlong *)((longlong)auVar81 + 0x52388) != 0) && (local_1078 < 0x31)) {
    local_1078 = local_1078 + 1;
    local_1388[uVar40 * 2] = (longlong *)auVar81;
    local_1388[uVar40 * 2 + 1] = auVar104._0_8_;
  }
  fVar246 = local_210 + (float)*(uint *)((longlong)auVar81 + 0x518e8) / (float)(uint)local_fc +
            DAT_1804e45d0;
  if ((param_13 != 0) && (puVar65 != (uint *)0x0)) {
    if (local_968 < 0x31) {
      local_968 = local_968 + 1;
      (&local_c78)[uVar91 * 2] = (longlong *)puVar65;
      *(float *)(aplStack_c70 + uVar91 * 2) = fVar246;
    }
    lVar41 = *(longlong *)(puVar65 + 0x62);
    if (lVar41 != 0) {
      puVar66 = (ulonglong *)(puVar65 + 2);
      auVar209._0_8_ = (double)(uint)local_fc;
      uVar80 = *(uint *)((longlong)param_14 + 0x200);
      uVar53 = *(uint *)((longlong)param_14 + 0x204);
      auVar193._8_8_ = 0;
      auVar193._0_8_ = local_160;
      auVar95 = vmovhpd_avx(auVar193,local_158);
      auVar209._8_8_ = auVar209._0_8_;
      do {
        fVar190 = *(float *)((longlong)puVar66 + 0x14);
        if (fVar242 < fVar190) {
          uVar40 = *puVar66;
          uVar71 = (uint)uVar40 >> 8;
          if (uVar80 <= uVar71) {
            auVar259._8_8_ = 0;
            auVar259._0_8_ = uVar40;
            uVar76 = (uint)(uVar40 >> 0x28);
            if (((uVar53 <= uVar76) && ((uVar76 - uVar53 | uVar71 - uVar80) < 0x40)) &&
               ((*(ulonglong *)((longlong)param_14 + (ulonglong)(uVar76 & 0x3f) * 8) >>
                 ((ulonglong)uVar71 & 0x3f) & 1) != 0)) {
              auVar98 = vpmovzxdq_avx(auVar259);
              auVar260._8_8_ = DAT_1804e7a20;
              auVar260._0_8_ = DAT_1804e7a20;
              auVar98 = vpor_avx(auVar260,auVar98);
              auVar98 = vsubpd_avx(auVar98,auVar260);
              auVar98 = vsubpd_avx(auVar98,auVar95);
              auVar98 = vdivpd_avx(auVar98,auVar209);
              auVar98 = vcvtpd2ps_avx(auVar98);
              if (local_148._0_4_ == 0) {
                uVar40 = 0;
              }
              else {
                uVar40 = (ulonglong)(uint)local_148._0_4_;
                lVar77 = 0;
                do {
                  if ((*(ulonglong *)((longlong)local_4b88 + lVar77) == puVar66[1]) &&
                     (auStack_4b80[lVar77] == (char)puVar66[2])) {
                    auVar230._0_4_ =
                         fVar190 * auVar98._0_4_ + (float)*(undefined8 *)(auStack_4b80 + lVar77 + 4)
                    ;
                    auVar230._4_4_ =
                         fVar190 * auVar98._4_4_ +
                         (float)((ulonglong)*(undefined8 *)(auStack_4b80 + lVar77 + 4) >> 0x20);
                    auVar230._8_4_ = fVar190 * auVar98._8_4_ + 0.0;
                    auVar230._12_4_ = fVar190 * auVar98._12_4_ + 0.0;
                    uVar50 = vmovlps_avx(auVar230);
                    *(undefined8 *)(auStack_4b80 + lVar77 + 4) = uVar50;
                    *(float *)(auStack_4b80 + lVar77 + 0xc) =
                         fVar190 * fVar246 + *(float *)(auStack_4b80 + lVar77 + 0xc);
                    *(float *)(auStack_4b80 + lVar77 + 0x10) =
                         *(float *)((longlong)puVar66 + 0x14) +
                         *(float *)(auStack_4b80 + lVar77 + 0x10);
                    goto LAB_1804a0430;
                  }
                  lVar77 = lVar77 + 0x38;
                } while (uVar40 * 0x38 - lVar77 != 0);
                if (0xff < (uint)local_148._0_4_) goto LAB_1804a0430;
              }
              local_148._0_4_ = local_148._0_4_ + 1;
              lVar77 = uVar40 * 0x38;
              *(ulonglong *)(local_4b88 + uVar40 * 0xe) = puVar66[1];
              auStack_4b80[lVar77] = (char)puVar66[2];
              fVar190 = *(float *)((longlong)puVar66 + 0x14);
              auVar219._0_4_ = auVar98._0_4_ * fVar190;
              auVar219._4_4_ = auVar98._4_4_ * fVar190;
              auVar219._8_4_ = auVar98._8_4_ * fVar190;
              auVar219._12_4_ = auVar98._12_4_ * fVar190;
              uVar50 = vmovlps_avx(auVar219);
              *(undefined8 *)(auStack_4b80 + lVar77 + 4) = uVar50;
              *(float *)(auStack_4b80 + lVar77 + 0xc) = fVar246 * fVar190;
              *(undefined4 *)(auStack_4b80 + lVar77 + 0x10) =
                   *(undefined4 *)((longlong)puVar66 + 0x14);
            }
          }
        }
LAB_1804a0430:
        puVar66 = puVar66 + 3;
      } while (puVar66 != (ulonglong *)(puVar65 + lVar41 * 6 + 2));
    }
  }
  fVar242 = local_210 + (float)*(uint *)((longlong)auVar81 + 0x518e8) / (float)(uint)local_fc;
  fVar246 = (float)(iVar62 * 0x20) + DAT_1804e820c + local_218._4_4_;
  fVar190 = (float)local_218 + (float)local_1f8;
  uStack_760._4_4_ = 0.0;
  _local_768 = ZEXT812(0);
  fStack_570 = fStack_390 * 0.0 + fStack_3a0 * 0.0 + fStack_3c0 + fStack_3b0 * 0.0;
  fStack_56c = fStack_38c * 0.0 + fStack_39c * 0.0 + fStack_3bc + fStack_3ac * 0.0;
  uStack_568._0_4_ = local_398 * 0.0 + local_3a8 * 0.0 + local_3c8 * 0.0 + fStack_3b8;
  uStack_568._4_4_ = fStack_394 * 0.0 + fStack_3a4 * 0.0 + fStack_3c4 * 0.0 + fStack_3b4;
  uStack_560._0_4_ = fStack_390 * 0.0 + fStack_3a0 * 0.0 + fStack_3c0 * 0.0 + fStack_3b0;
  uStack_560._4_4_ = fStack_38c * 0.0 + fStack_39c * 0.0 + fStack_3bc * 0.0 + fStack_3ac;
  local_578 = (float *)CONCAT44(fStack_394 * 0.0 + fStack_3a4 * 0.0 + fStack_3c4 + fStack_3b4 * 0.0,
                                local_398 * 0.0 + local_3a8 * 0.0 + local_3c8 + fStack_3b8 * 0.0);
  auVar220._0_4_ = local_398 * 0.0 + local_3a8 + local_3c8 * 0.0 + fStack_3b8 * 0.0;
  auVar220._4_4_ = fStack_394 * 0.0 + fStack_3a4 + fStack_3c4 * 0.0 + fStack_3b4 * 0.0;
  auVar220._8_4_ = fStack_390 * 0.0 + fStack_3a0 + fStack_3c0 * 0.0 + fStack_3b0 * 0.0;
  auVar220._12_4_ = fStack_38c * 0.0 + fStack_39c + fStack_3bc * 0.0 + fStack_3ac * 0.0;
  pfStack_550 = auVar220._8_8_;
  local_548 = (float *)CONCAT44(fStack_394 +
                                fVar242 * fStack_3a4 + fVar190 * fStack_3c4 + fVar246 * fStack_3b4,
                                local_398 +
                                fVar242 * local_3a8 + fVar190 * local_3c8 + fVar246 * fStack_3b8);
  uStack_540 = (float *)CONCAT44(fStack_38c +
                                 fVar242 * fStack_39c + fVar190 * fStack_3bc + fVar246 * fStack_3ac,
                                 fStack_390 +
                                 fVar242 * fStack_3a0 + fVar190 * fStack_3c0 + fVar246 * fStack_3b0)
  ;
  _auStack_758 = auVar123._16_16_;
  auStack_780 = (undefined1  [8])_UNK_1804e4fa8;
  local_788 = (undefined1  [8])_DAT_1804e4fa0;
  uStack_778 = _UNK_1804e4fb0;
  uStack_770 = _UNK_1804e4fb8;
  local_768._0_4_ = 0x3f800000;
  auVar95 = vpermilps_avx(local_1e8,0xed);
  uVar50 = vmovlpd_avx(auVar95);
  local_4c8._0_4_ = (undefined4)uVar50;
  local_4c8._4_4_ = (undefined4)((ulonglong)uVar50 >> 0x20);
  uStack_4c0 = local_1d8._4_4_;
  local_4ba8 = (longlong **)CONCAT44(local_4ba8._4_4_,(int)*(longlong *)((longlong)auVar81 + 0x10));
  local_4ba0 = (undefined4 *)((ulonglong)local_4ba0 & 0xffffffff00000000);
  auVar212 = ZEXT1664(CONCAT412(fStack_39c,CONCAT48(fStack_3a0,CONCAT44(fStack_3a4,local_3a8))));
  auVar241 = ZEXT1664(auVar178);
  auVar225 = ZEXT864(0) << 0x20;
  auVar253 = ZEXT1664(auVar267);
  auVar285 = ZEXT1664(auVar104);
  auVar235 = ZEXT464(0) << 0x20;
  auStack_4bd0._0_8_ = 0x1804a06b1;
  local_4b98._0_8_ = local_788;
  uStack_558._0_4_ = auVar220._0_4_;
  uStack_558._4_4_ = auVar220._4_4_;
  FUN_180207bf0(&DAT_1807176e8,fVar64,&local_578);
  plVar43 = auVar285._0_8_;
  if (local_fd == true) {
    auStack_4bd0._0_8_ = 0x1804a06cd;
    FUN_1800dd730(local_788,&local_578);
    plVar43 = auVar285._0_8_;
    auVar212 = ZEXT464((uint)auStack_780._0_4_);
    auVar165._8_8_ = 0;
    auVar165._0_8_ = local_788;
    auVar104 = vinsertps_avx(auVar165,ZEXT416((uint)local_788._4_4_),0x10);
    fVar246 = local_768._0_4_ * (float)local_2f8 +
              auVar104._0_4_ * (float)local_238 + (float)local_2e8._0_4_ * local_788._16_4_;
    fVar190 = local_768._4_4_ * local_2f8._4_4_ +
              auVar104._4_4_ * local_238._4_4_ + (float)local_2e8._4_4_ * local_788._20_4_;
    fVar248 = fStack_2f0 * 0.0 + auVar104._8_4_ * fStack_230 + fStack_2e0 * 0.0;
    fVar140 = fStack_2ec * 0.0 + auVar104._12_4_ * fStack_22c + fStack_2dc * 0.0;
    fVar64 = (float)uStack_760 * (float)local_228._0_4_ +
             (float)auStack_780._0_4_ * (float)local_258 +
             (float)uStack_770 * (float)local_2e8._0_4_;
    auVar221._0_4_ = fVar246 * fVar246;
    auVar221._4_4_ = fVar190 * fVar190;
    auVar221._8_4_ = fVar248 * fVar248;
    auVar221._12_4_ = fVar140 * fVar140;
    auVar104 = vmovshdup_avx(auVar221);
    fVar242 = fVar64 * fVar64 + fVar246 * fVar246 + auVar104._0_4_;
    auVar81 = local_1a8;
    if (DAT_1804f7ec0 < fVar242) {
      fVar205 = (float)uStack_760 * (float)local_2c8._0_4_ +
                (float)uStack_770 * (float)local_7b8._0_4_ +
                (float)auStack_780._0_4_ * (float)local_2d8 + fStack_750;
      auVar261 = ZEXT464((uint)fVar205);
      auVar212 = ZEXT864((ulonglong)auStack_758);
      auVar231._0_4_ =
           local_768._16_4_ +
           local_768._0_4_ * local_d08 + local_788._0_4_ * local_cf8 + local_788._16_4_ * local_ce8;
      auVar231._4_4_ =
           local_768._20_4_ +
           local_768._4_4_ * fStack_d04 +
           (float)local_788._4_4_ * fStack_cf4 + local_788._20_4_ * fStack_ce4;
      auVar231._8_4_ = fStack_d00 * 0.0 + fStack_cf0 * 0.0 + fStack_ce0 * 0.0 + 0.0;
      auVar231._12_4_ = fStack_cfc * 0.0 + fStack_cec * 0.0 + fStack_cdc * 0.0 + 0.0;
      auVar236 = ZEXT1664(auVar231);
      fVar242 = DAT_1804e1290 / SQRT(fVar242);
      auVar210._0_4_ = fVar246 * fVar242;
      auVar210._4_4_ = fVar190 * fVar242;
      auVar210._8_4_ = fVar248 * fVar242;
      auVar210._12_4_ = fVar140 * fVar242;
      auVar213 = ZEXT1664(auVar210);
      if (DAT_1804e4eac <= (float)((uint)auVar210._0_4_ & DAT_1804e4908)) {
        auVar102._4_4_ = auVar231._0_4_;
        auVar102._0_4_ = auVar231._0_4_;
        auVar102._8_4_ = auVar231._0_4_;
        auVar102._12_4_ = auVar231._0_4_;
        auVar146._8_8_ = 0;
        auVar146._0_8_ = DAT_1805173c0;
        auVar104 = vsubps_avx(auVar146,auVar102);
        auVar147._4_4_ = auVar210._0_4_;
        auVar147._0_4_ = auVar210._0_4_;
        auVar147._8_4_ = auVar210._0_4_;
        auVar147._12_4_ = auVar210._0_4_;
        auVar178 = vdivps_avx(auVar104,auVar147);
        auVar104 = vmovshdup_avx(auVar178);
        auVar104 = vcmpps_avx(auVar178,auVar104,1);
        auVar148._0_4_ = auVar104._0_4_;
        auVar148._4_4_ = auVar148._0_4_;
        auVar148._8_4_ = auVar148._0_4_;
        auVar148._12_4_ = auVar148._0_4_;
        auVar104 = vshufps_avx(auVar178,auVar178,0xe1);
        auVar178 = vblendvps_avx(auVar104,auVar178,auVar148);
        auVar267 = vinsertps_avx(auVar178,ZEXT416(DAT_1804e459c),0x10);
        auVar104 = vblendps_avx(auVar178,auVar225._0_16_,1);
        auVar104 = vcmpps_avx(auVar104,auVar267,1);
        auVar194._8_8_ = 0;
        auVar194._0_8_ = DAT_1805173d0;
        auVar212 = ZEXT1664(auVar194);
        auVar145 = vblendvps_avx(auVar194,auVar178,auVar104);
        auVar104 = vmovshdup_avx(auVar145);
        if (auVar145._0_4_ <= auVar104._0_4_) goto LAB_1804a0928;
      }
      else if ((DAT_1804e1a18 <= auVar231._0_4_) &&
              (auVar145._8_8_ = 0, auVar145._0_8_ = DAT_1805173d0, auVar231._0_4_ <= DAT_1804e7a58))
      {
LAB_1804a0928:
        auVar104 = vmovshdup_avx(auVar210);
        fVar246 = auVar104._0_4_;
        if (DAT_1804e4eac <= (float)((uint)fVar246 & DAT_1804e4908)) {
          auVar178 = vmovshdup_avx(auVar231);
          auVar222._8_8_ = 0;
          auVar222._0_8_ = DAT_1805173c0;
          auVar178 = vsubps_avx(auVar222,auVar178);
          auVar267 = vdivps_avx(auVar178,auVar104);
          auVar178 = vmovshdup_avx(auVar267);
          auVar178 = vcmpps_avx(auVar267,auVar178,1);
          auVar223._0_4_ = auVar178._0_4_;
          auVar223._4_4_ = auVar223._0_4_;
          auVar223._8_4_ = auVar223._0_4_;
          auVar223._12_4_ = auVar223._0_4_;
          auVar178 = vshufps_avx(auVar267,auVar267,0xe1);
          auVar95 = vblendvps_avx(auVar178,auVar267,auVar223);
          auVar178 = vblendps_avx(auVar145,auVar95,2);
          auVar267 = vblendps_avx(auVar95,auVar145,2);
          auVar178 = vcmpps_avx(auVar178,auVar267,1);
          auVar145 = vblendvps_avx(auVar145,auVar95,auVar178);
          auVar178 = vmovshdup_avx(auVar145);
          auVar212 = ZEXT1664(auVar178);
          if (auVar145._0_4_ <= auVar178._0_4_) goto LAB_1804a0c7e;
        }
        else {
          auVar178 = vmovshdup_avx(auVar231);
          auVar212 = ZEXT1664(auVar178);
          if ((DAT_1804e1a18 <= auVar178._0_4_) && (auVar178._0_4_ <= DAT_1804e7a58)) {
LAB_1804a0c7e:
            auVar195._0_4_ = (float)(*(int *)((longlong)local_128 + 0x518ec) + 0x50);
            auVar195._4_12_ = auVar241._4_12_;
            auVar212 = ZEXT1664(auVar195);
            fVar64 = fVar64 * fVar242;
            auVar268 = ZEXT464((uint)fVar64);
            fVar242 = auVar235._0_4_;
            if (DAT_1804e4eac <= (float)((uint)fVar64 & DAT_1804e4908)) {
              auVar178 = vblendps_avx(auVar225._0_16_,auVar195,1);
              auVar166._4_4_ = fVar205;
              auVar166._0_4_ = fVar205;
              auVar166._8_4_ = fVar205;
              auVar166._12_4_ = fVar205;
              auVar178 = vsubps_avx(auVar178,auVar166);
              auVar167._4_4_ = fVar64;
              auVar167._0_4_ = fVar64;
              auVar167._8_4_ = fVar64;
              auVar167._12_4_ = fVar64;
              auVar267 = vdivps_avx(auVar178,auVar167);
              auVar178 = vmovshdup_avx(auVar267);
              auVar178 = vcmpps_avx(auVar267,auVar178,1);
              auVar168._0_4_ = auVar178._0_4_;
              auVar168._4_4_ = auVar168._0_4_;
              auVar168._8_4_ = auVar168._0_4_;
              auVar168._12_4_ = auVar168._0_4_;
              auVar178 = vshufps_avx(auVar267,auVar267,0xe1);
              auVar95 = vblendvps_avx(auVar178,auVar267,auVar168);
              auVar178 = vblendps_avx(auVar145,auVar95,2);
              auVar267 = vblendps_avx(auVar95,auVar145,2);
              auVar178 = vcmpps_avx(auVar178,auVar267,1);
              auVar145 = vblendvps_avx(auVar145,auVar95,auVar178);
              auVar178 = vmovshdup_avx(auVar145);
              if (auVar145._0_4_ <= auVar178._0_4_) goto LAB_1804a0e61;
            }
            else if ((fVar242 <= fVar205) && (fVar205 <= auVar195._0_4_)) {
LAB_1804a0e61:
              auVar178 = vmovshdup_avx(auVar145);
              if ((local_268 & 1) != 0) {
                auVar178 = vminss_avx(local_858,auVar178);
              }
              auVar95 = auVar235._0_16_;
              auVar267 = vmaxss_avx(auVar145,auVar95);
              fVar190 = auVar267._0_4_;
              if (fVar190 != DAT_180507420) {
                fVar248 = auVar178._0_4_;
                dVar161 = (double)fVar248;
                if ((fVar190 <= fVar248) && ((ulonglong)ABS(dVar161) < 0x7ff0000000000000)) {
                  local_1c0 = (double)fVar190;
                  dVar162 = (double)auVar210._0_4_;
                  dVar163 = local_1c0 * dVar162 + (double)auVar231._0_4_;
                  auVar212 = ZEXT864((ulonglong)dVar163);
                  local_260 = dVar161;
                  if (((double)((ulonglong)dVar163 & _DAT_1804e1ff0) <= DAT_1805173e0) &&
                     (((ulonglong)ABS(dVar163) < 0x7ff0000000000000 &&
                      ((ulonglong)ABS(dVar162) < 0x7ff0000000000000)))) {
                    auVar196._8_8_ = 0;
                    auVar196._0_8_ = dVar163;
                    auVar178 = vroundsd_avx(auVar196,auVar196,9);
                    iVar62 = (int)auVar178._0_8_ -
                             (uint)(dVar163 == auVar178._0_8_ && auVar210._0_4_ < fVar242);
                    local_798 = DAT_1805173e8;
                    if ((auVar210._0_4_ != fVar242) ||
                       (local_c98 = DAT_1805173e8, NAN(auVar210._0_4_) || NAN(fVar242))) {
                      local_798 = (longlong *)((ulonglong)(DAT_1804e1580 / dVar162) & DAT_180517410)
                      ;
                      local_c98 = (longlong *)
                                  (((double)(int)(iVar62 + (uint)(fVar242 < auVar210._0_4_)) -
                                   (double)auVar231._0_4_) / dVar162);
                    }
                    uStack_790 = 0;
                    uStack_c90 = 0;
                    dVar163 = (double)fVar246;
                    auVar178 = vmovshdup_avx(auVar231);
                    dVar161 = dVar163 * local_1c0 + (double)auVar178._0_4_;
                    auVar212 = ZEXT864((ulonglong)dVar161);
                    if ((((double)((ulonglong)dVar161 & DAT_180517410) <= DAT_1805173e0) &&
                        ((ulonglong)ABS(dVar161) < 0x7ff0000000000000)) &&
                       ((ulonglong)ABS(dVar163) < 0x7ff0000000000000)) {
                      auVar197._8_8_ = 0;
                      auVar197._0_8_ = dVar161;
                      auVar267 = vroundsd_avx(auVar197,auVar197,9);
                      iVar69 = (int)auVar267._0_8_ -
                               (uint)(dVar161 == auVar267._0_8_ && fVar246 < fVar242);
                      bVar9 = fVar242 < fVar246;
                      local_918 = DAT_1805173e8;
                      if ((fVar246 != fVar242) ||
                         (local_c88 = DAT_1805173e8, NAN(fVar246) || NAN(fVar242))) {
                        local_918 = (longlong *)
                                    ((ulonglong)(DAT_1804e1580 / dVar163) & DAT_180517410);
                        local_c88 = (longlong *)
                                    (((double)(int)(iVar69 + (uint)bVar9) - (double)auVar178._0_4_)
                                    / dVar163);
                      }
                      uStack_910 = 0;
                      uStack_c80 = 0;
                      dVar163 = (double)fVar64;
                      dVar161 = dVar163 * local_1c0 + (double)fVar205;
                      auVar212 = ZEXT864((ulonglong)dVar161);
                      if ((((double)((ulonglong)dVar161 & DAT_180517410) <= DAT_1805173e0) &&
                          ((ulonglong)ABS(dVar161) < 0x7ff0000000000000)) &&
                         ((ulonglong)ABS(dVar163) < 0x7ff0000000000000)) {
                        auVar198._8_8_ = 0;
                        auVar198._0_8_ = dVar161;
                        auVar178 = vroundsd_avx(auVar198,auVar198,9);
                        iVar88 = (int)auVar178._0_8_ -
                                 (uint)(dVar161 == auVar178._0_8_ && fVar64 < fVar242);
                        bVar18 = fVar242 < fVar64;
                        local_330 = (ulonglong)bVar18;
                        auVar199._8_8_ = 0;
                        auVar199._0_8_ = (double)DAT_1805173e8;
                        if ((fVar64 != fVar242) ||
                           (local_908 = auVar199, NAN(fVar64) || NAN(fVar242))) {
                          local_908._8_8_ = 0;
                          local_908._0_8_ = (ulonglong)(DAT_1804e1580 / dVar163) & _DAT_1804e1ff0;
                          auVar199._0_8_ =
                               ((double)(int)((uint)bVar18 + iVar88) - (double)fVar205) / dVar163;
                          auVar199._8_8_ = 0;
                        }
                        auVar212 = ZEXT1664(auVar199);
                        auVar104 = vcmpps_avx(auVar95,auVar104,4);
                        auVar178 = vcmpps_avx(auVar95,auVar210,4);
                        local_338 = (ulonglong)bVar9;
                        if (((fVar64 == fVar242 & ((auVar178[0] | auVar104[0]) ^ 1)) == 0) &&
                           (fVar190 <= fVar248)) {
                          local_338 = (ulonglong)((uint)bVar9 - (uint)(fVar246 < fVar242));
                          local_330 = (ulonglong)((uint)bVar18 - (uint)(fVar64 < fVar242));
                          local_340 = (longlong)local_128 + 0x14;
                          uVar80 = 0;
                          auVar10._8_8_ = 0;
                          auVar10._0_8_ = local_c98;
                          auVar11._8_8_ = 0;
                          auVar11._0_8_ = local_c88;
                          local_cb8 = ZEXT416((uint)fVar64);
                          local_ca8 = ZEXT416((uint)fVar205);
                          do {
                            auVar104 = local_858;
                            plVar43 = auVar285._0_8_;
                            if ((0xffffffda < iVar69 - 0x23U) && (0xffffffda < iVar62 - 0x23U)) {
                              uVar40 = (ulonglong)(iVar69 * 0x25 + iVar62 + 0x4c);
                              uVar53 = iVar88 - *(int *)((longlong)local_128 + 0x50384 + uVar40 * 4)
                              ;
                              if (-1 < (int)uVar53) {
                                if (0x4f < uVar53) goto LAB_1804a12d8;
                                uVar40 = uVar40 + uVar53 * 0x559;
                              }
                              lVar41 = uVar40 * 3;
                              if (((*(char *)(local_340 + lVar41) != '\0') ||
                                  (*(char *)(local_340 + 1 + lVar41) != '\0')) ||
                                 (*(char *)(local_340 + 2 + lVar41) != '\0')) {
                                fVar64 = (float)local_1c0;
                                local_858._4_4_ = (int)((ulonglong)local_1c0 >> 0x20);
                                local_858._0_4_ = fVar64;
                                uVar40 = local_858._0_8_;
                                if (((local_268 & 1) == 0) ||
                                   (local_858._0_4_ = auVar104._0_4_,
                                   bVar9 = fVar64 < (float)local_858._0_4_, local_858 = auVar104,
                                   bVar9)) {
                                  dVar163 = (double)(uint)local_fc;
                                  auVar130._8_8_ = 0;
                                  auVar130._0_8_ =
                                       (double)(auVar261._0_4_ + auVar268._0_4_ * fVar64) * dVar163
                                       + (double)*(uint *)((longlong)local_128 + 0x518e8);
                                  auVar178 = vmaxsd_avx(ZEXT816(0) << 0x40,auVar130);
                                  auVar200._8_8_ = 0;
                                  auVar200._0_8_ = DAT_1804e7bd0;
                                  auVar104 = vcmpsd_avx(auVar200,auVar130,1);
                                  auVar211._8_8_ = DAT_180517418;
                                  auVar211._0_8_ = DAT_180517418;
                                  auVar182._8_8_ = 0;
                                  auVar182._0_8_ = auVar178._0_8_ * DAT_1804e7e50;
                                  auVar104 = vblendvpd_avx(auVar182,auVar211,auVar104);
                                  auVar178 = vpmovzxdq_avx(auVar285._0_16_);
                                  auVar201._8_8_ = DAT_1804e7a20;
                                  auVar201._0_8_ = DAT_1804e7a20;
                                  auVar178 = vpor_avx(auVar178,auVar201);
                                  auVar267 = vsubpd_avx(auVar178,auVar201);
                                  auVar169._0_4_ = auVar236._0_4_ + auVar213._0_4_ * fVar64;
                                  auVar169._4_4_ = auVar236._4_4_ + auVar213._4_4_ * fVar64;
                                  auVar169._8_4_ = auVar236._8_4_ + auVar213._8_4_ * fVar64;
                                  auVar169._12_4_ = auVar236._12_4_ + auVar213._12_4_ * fVar64;
                                  dVar161 = dVar163 * DAT_1805173f0;
                                  auVar212 = ZEXT1664(CONCAT88(dVar161,dVar161));
                                  auVar178 = vcvtps2pd_avx(auVar169);
                                  auVar149._0_8_ =
                                       auVar178._0_8_ * dVar163 + dVar161 + auVar267._0_8_;
                                  auVar149._8_8_ =
                                       auVar178._8_8_ * dVar163 + dVar161 + auVar267._8_8_;
                                  auVar170._8_8_ = DAT_1804e7bd0;
                                  auVar170._0_8_ = DAT_1804e7bd0;
                                  auVar178 = vcmppd_avx(auVar170,auVar149,1);
                                  auVar267 = vmaxpd_avx(auVar225._0_16_,auVar149);
                                  auVar150._0_8_ = auVar267._0_8_ * _DAT_180517400;
                                  auVar150._8_8_ = auVar267._8_8_ * _UNK_180517408;
                                  auVar178 = vblendvpd_avx(auVar150,auVar211,auVar178);
                                  uVar91 = (ulonglong)auVar104._0_8_;
                                  uVar42 = (ulonglong)auVar178._0_8_;
                                  auVar267 = vshufpd_avx(auVar178,auVar178,1);
                                  uVar39 = (ulonglong)auVar267._0_8_;
                                  auVar131._8_8_ = 0;
                                  auVar131._0_8_ =
                                       (longlong)(auVar267._0_8_ - DAT_1804e1a50) &
                                       (longlong)uVar39 >> 0x3f | uVar39;
                                  auVar151._8_8_ = 0;
                                  auVar151._0_8_ =
                                       (longlong)(auVar178._0_8_ - DAT_1804e1a50) &
                                       (longlong)uVar42 >> 0x3f | uVar42;
                                  local_848 = vpunpcklqdq_avx(auVar151,auVar131);
                                  local_430 = (longlong)(auVar104._0_8_ - DAT_1804e1a50) &
                                              (longlong)uVar91 >> 0x3f | uVar91;
                                  local_268 = CONCAT71((int7)(uVar91 >> 8),1);
                                  local_858._8_8_ = 0;
                                  local_858 = CONCAT88(local_858._8_8_,uVar40);
                                }
                                break;
                              }
                            }
LAB_1804a12d8:
                            auVar226 = ZEXT1664(auVar10);
                            local_4c8._0_4_ = auVar10._0_4_;
                            local_4c8._4_4_ = auVar10._4_4_;
                            auVar269 = ZEXT1664(auVar11);
                            uStack_4c0 = auVar11._0_4_;
                            uStack_4bc = auVar11._4_4_;
                            auVar262 = ZEXT1664(auVar212._0_16_);
                            local_4b8 = auVar212._0_8_;
                            auStack_4bd0._0_8_ = 0x1804a1312;
                            pdVar45 = (double *)FUN_1804d6050(&local_4c8,&local_4b0,0);
                            plVar43 = auVar285._0_8_;
                            dVar161 = *pdVar45;
                            if ((0x7fefffffffffffff < (ulonglong)ABS(dVar161)) ||
                               (local_260 < dVar161)) break;
                            iVar36 = 0;
                            iVar37 = 0;
                            if (auVar226._0_8_ <= dVar161) {
                              iVar37 = (uint)(fVar242 < auVar210._0_4_) -
                                       (uint)(auVar210._0_4_ < fVar242);
                            }
                            iVar54 = 0;
                            auVar104 = auVar262._0_16_;
                            auVar212 = ZEXT1664(auVar104);
                            if (auVar269._0_8_ <= dVar161) {
                              iVar54 = (int)local_338;
                            }
                            if (auVar262._0_8_ <= dVar161) {
                              iVar36 = (int)local_330;
                            }
                            if (0xfffe < uVar80) break;
                            auVar268 = ZEXT1664(local_cb8);
                            auVar261 = ZEXT1664(local_ca8);
                            iVar62 = iVar37 + iVar62;
                            auVar103._8_8_ = 0;
                            auVar103._0_8_ = dVar161;
                            auVar178 = vcmpsd_avx(auVar226._0_16_,auVar103,6);
                            auVar126._8_8_ = 0;
                            auVar126._0_8_ = auVar226._0_8_ + (double)local_798;
                            auVar10 = vblendvpd_avx(auVar126,auVar226._0_16_,auVar178);
                            auVar178 = vcmpsd_avx(auVar269._0_16_,auVar103,6);
                            auVar127._8_8_ = 0;
                            auVar127._0_8_ = auVar269._0_8_ + (double)local_918;
                            auVar11 = vblendvpd_avx(auVar127,auVar269._0_16_,auVar178);
                            iVar69 = iVar54 + iVar69;
                            iVar88 = iVar88 + iVar36;
                            auVar178 = vcmpsd_avx(auVar104,auVar103,6);
                            auVar128._8_8_ = 0;
                            auVar128._0_8_ = auVar262._0_8_ + (double)local_908._0_8_;
                            auVar104 = vblendvpd_avx(auVar128,auVar104,auVar178);
                            auVar212 = ZEXT1664(auVar104);
                            auVar129._8_8_ = 0;
                            auVar129._0_8_ = local_1c0;
                            auVar104 = vmaxsd_avx(auVar103,auVar129);
                            uVar80 = uVar80 + 1;
                            local_1c0 = auVar104._0_8_;
                            if (local_260 < local_1c0) break;
                          } while( true );
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    auVar81 = local_1a8;
  }
  pfVar61 = local_f8;
  if ((((param_13 != 0) && (*(char *)(local_f8 + 0x22dd1c0) != '\0')) ||
      ((uint)local_fc < 0x11 && (uint)local_270 < 0x11)) &&
     ((*(longlong *)((longlong)local_128 + 0x51f00) != 0 && (local_d58 < 0x31)))) {
    local_1068[local_d58 * 2] = (longlong *)local_128;
    lVar41 = local_d58 * 2;
    local_d58 = local_d58 + 1;
    local_1068[lVar41 + 1] = plVar43;
  }
LAB_18049f9d0:
  auVar81 = (undefined1  [8])(ulonglong)(SUB84(auVar81,0) + 1);
  goto LAB_18049f9d3;
}

 (GhidraScript)