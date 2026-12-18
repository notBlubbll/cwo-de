// FUN_180400400 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature part painter, decompiled 2026-12-04
INFO  DecompCreate.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180400400(undefined8 *param_1,uint param_2,uint param_3,float *param_4,byte param_5,
                  char param_6)

{
  longlong lVar1;
  undefined8 *_Dst;
  byte bVar2;
  longlong lVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 *_Dst_00;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined1 uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  undefined1 uVar29;
  uint uVar30;
  undefined8 *puVar31;
  undefined1 uVar32;
  undefined4 uVar33;
  undefined1 *puVar34;
  undefined1 uVar35;
  uint uVar36;
  int iVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  longlong lVar42;
  undefined1 uVar43;
  longlong lVar44;
  ulonglong uVar45;
  int iVar46;
  int iVar47;
  longlong lVar48;
  int iVar49;
  ulonglong uVar50;
  longlong lVar51;
  ulonglong uVar52;
  undefined1 uVar53;
  uint uVar54;
  int iVar55;
  longlong lVar56;
  uint uVar57;
  longlong lVar58;
  bool bVar59;
  bool bVar60;
  float fVar61;
  float fVar62;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  float fVar65;
  float fVar66;
  float fVar67;
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  float fVar71;
  float fVar72;
  float fVar73;
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  undefined8 in_stack_fffffffffffffca8;
  undefined8 uVar86;
  undefined8 uVar87;
  undefined8 in_stack_fffffffffffffcb0;
  undefined4 uVar88;
  undefined8 in_stack_fffffffffffffcb8;
  undefined4 uVar89;
  undefined8 in_stack_fffffffffffffcc0;
  undefined4 uVar90;
  uint local_310;
  int local_300;
  uint local_2f0;
  uint local_2c0;
  uint local_294;
  ulonglong local_280;
  uint local_278;
  ulonglong local_258;
  ulonglong local_250;
  uint local_220;
  int local_20c;
  undefined8 local_208;
  float local_200;
  int local_1fc;
  undefined8 local_1f8;
  float local_1f0;
  int local_1ec;
  ulonglong local_1e8;
  ulonglong local_1e0;
  uint local_1d8;
  float fStack_1d4;
  float local_1d0;
  float local_1cc;
  int local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  undefined4 local_1b8;
  ulonglong local_1b0;
  longlong local_1a8;
  ulonglong local_1a0;
  ulonglong local_198;
  ulonglong local_190;
  ulonglong local_188;
  ulonglong local_180;
  ulonglong local_178;
  ulonglong local_170;
  ulonglong local_168;
  ulonglong local_160;
  ulonglong local_158;
  ulonglong local_150;
  undefined8 local_148;
  float local_140;
  undefined1 local_138 [16];
  ulonglong local_120;
  ulonglong local_118;
  ulonglong local_110;
  ulonglong local_108;
  ulonglong local_100;
  undefined8 local_f8;
  float local_f0;
  
  uVar87 = _UNK_18052ee78;
  fVar78 = DAT_1804fb6e8;
  uVar88 = (undefined4)((ulonglong)in_stack_fffffffffffffcb0 >> 0x20);
  uVar89 = (undefined4)((ulonglong)in_stack_fffffffffffffcb8 >> 0x20);
  uVar33 = (undefined4)((ulonglong)in_stack_fffffffffffffca8 >> 0x20);
  uVar90 = (undefined4)((ulonglong)in_stack_fffffffffffffcc0 >> 0x20);
  local_140 = DAT_1804fb6e8 * param_4[2];
  auVar68._0_4_ = (float)*(undefined8 *)param_4 * _DAT_18052ee60;
  auVar68._4_4_ = (float)((ulonglong)*(undefined8 *)param_4 >> 0x20) * _UNK_18052ee64;
  auVar68._8_4_ = _UNK_18052ee68 * 0.0;
  auVar68._12_4_ = _UNK_18052ee6c * 0.0;
  local_148 = vmovlps_avx(auVar68);
  *param_1 = _DAT_18052ee70;
  param_1[1] = uVar87;
  _Dst = param_1 + 0xc002;
  _Dst_00 = param_1 + 2;
  memset(_Dst_00,0,0x5b20);
  memset(_Dst,0,0x4000);
  local_20c = 0;
  uVar87 = *(undefined8 *)param_4;
  local_200 = param_4[2];
  local_1fc = 0;
  local_1f8 = *(undefined8 *)param_4;
  local_1f0 = param_4[2];
  local_1ec = 0;
  uVar6 = (param_2 >> 0x10 ^ param_2 ^ 0x3d) * 9;
  uVar5 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
  uVar5 = uVar5 >> 0xf ^ uVar5;
  uVar30 = uVar5 & 1;
  uVar6 = (param_3 + 2 >> 0x10 ^ param_3 + 2 ^ 0x3d) * 9;
  uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
  local_f0 = (float)((uVar6 >> 0xf ^ uVar6) % 0xf0 + 10);
  uVar12 = uVar30 ^ 7;
  uVar10 = (ulonglong)uVar12;
  auVar68 = vpsrld_avx(ZEXT416(param_3),0x10);
  auVar68 = vpinsrd_avx(auVar68,param_3 + 1,1);
  auVar69 = vpinsrd_avx(ZEXT416(param_3),param_3 + 1 >> 0x10,1);
  auVar70._4_4_ = DAT_1805019e0;
  auVar70._0_4_ = DAT_1805019e0;
  auVar70._8_4_ = DAT_1805019e0;
  auVar70._12_4_ = DAT_1805019e0;
  auVar70 = auVar69 ^ auVar68 ^ auVar70;
  auVar68 = vpslld_avx(auVar70,3);
  auVar68 = vpaddd_avx(auVar70,auVar68);
  auVar69 = vpsrld_avx(auVar68,4);
  auVar74._4_4_ = DAT_1805019e4;
  auVar74._0_4_ = DAT_1805019e4;
  auVar74._8_4_ = DAT_1805019e4;
  auVar74._12_4_ = DAT_1805019e4;
  auVar68 = vpmulld_avx(auVar69 ^ auVar68,auVar74);
  auVar70 = vpsrld_avx(auVar68,0xf);
  auVar70 = auVar70 ^ auVar68;
  auVar68 = vpshufd_avx(auVar70,0xf5);
  auVar75._4_4_ = DAT_180501a70;
  auVar75._0_4_ = DAT_180501a70;
  auVar75._8_4_ = DAT_180501a70;
  auVar75._12_4_ = DAT_180501a70;
  auVar68 = vpmuludq_avx(auVar68,auVar75);
  auVar69 = vpmuludq_avx(auVar70,auVar75);
  auVar69 = vpshufd_avx(auVar69,0xf5);
  auVar68 = vpblendd_avx2(auVar69,auVar68,10);
  auVar68 = vpsrld_avx(auVar68,7);
  auVar76._4_4_ = DAT_180501ba0;
  auVar76._0_4_ = DAT_180501ba0;
  auVar76._8_4_ = DAT_180501ba0;
  auVar76._12_4_ = DAT_180501ba0;
  auVar68 = vpmulld_avx(auVar68,auVar76);
  auVar68 = vpsubd_avx(auVar70,auVar68);
  auVar69._4_4_ = DAT_180501b14;
  auVar69._0_4_ = DAT_180501b14;
  auVar69._8_4_ = DAT_180501b14;
  auVar69._12_4_ = DAT_180501b14;
  auVar68 = vpaddd_avx(auVar68,auVar69);
  local_138 = vcvtdq2ps_avx(auVar68);
  local_f8 = vmovlps_avx(local_138);
  local_1e8 = CONCAT44(local_1e8._4_4_,local_f0);
  uVar6 = (param_3 + 5 >> 0x10 ^ param_3 + 5 ^ 0x3d) * 9;
  uVar13 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
  uVar13 = uVar13 >> 0xf ^ uVar13;
  uVar6 = (param_3 + 4 >> 0x10 ^ param_3 + 4 ^ 0x3d) * 9;
  uVar21 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
  uVar21 = uVar21 >> 0xf ^ uVar21;
  uVar6 = (param_3 + 3 >> 0x10 ^ param_3 + 3 ^ 0x3d) * 9;
  uVar36 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
  uVar36 = uVar36 >> 0xf ^ uVar36;
  uVar6 = (param_3 + 8 >> 0x10 ^ param_3 + 8 ^ 0x3d) * 9;
  uVar39 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
  uVar39 = uVar39 >> 0xf ^ uVar39;
  uVar6 = (param_3 + 7 >> 0x10 ^ param_3 + 7 ^ 0x3d) * 9;
  uVar40 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
  uVar40 = uVar40 >> 0xf ^ uVar40;
  uVar6 = (param_3 + 6 >> 0x10 ^ param_3 + 6 ^ 0x3d) * 9;
  uVar41 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
  uVar41 = uVar41 >> 0xf ^ uVar41;
  local_294 = param_3 + 9;
  uVar6 = (local_294 >> 0x10 ^ local_294 ^ 0x3d) * 9;
  uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
  uVar6 = uVar6 >> 0xf ^ uVar6;
  local_1a0 = (ulonglong)uVar6;
  fVar61 = (float)(uVar6 % 1000) / DAT_18050ae90;
  fVar85 = fVar61 * (float)(int)(uVar21 % 0xf0 - uVar40 % 0xf0) + (float)(uVar40 % 0xf0 + 10);
  local_208._0_4_ = (float)uVar87;
  local_208._4_4_ = (float)((ulonglong)uVar87 >> 0x20);
  uVar40 = 8 - uVar30;
  uVar15 = (ulonglong)uVar40;
  uVar27 = uVar30 * -2 + 0xd;
  uVar54 = uVar30 ^ 9;
  uVar57 = 10 - uVar30;
  local_2f0 = uVar5 & 1 ^ 0xb;
  uVar6 = 0xc - uVar30;
  lVar48 = uVar15 * 0x144;
  lVar58 = lVar48 + 0x144;
  lVar44 = lVar48 + 0x288;
  lVar42 = lVar48 + 0x3cc;
  lVar56 = lVar48 + 0x510;
  lVar51 = 5;
  do {
    uVar16 = lVar48 + lVar51 + 0x5a;
    lVar1 = uVar16 * 3;
    uVar20 = (undefined1)(int)(fVar78 * (float)local_208);
    *(undefined1 *)((longlong)_Dst_00 + lVar1) = uVar20;
    uVar35 = (undefined1)(int)(fVar78 * local_208._4_4_);
    *(undefined1 *)((longlong)param_1 + lVar1 + 0x11) = uVar35;
    uVar43 = (undefined1)(int)(fVar78 * local_200);
    *(undefined1 *)((longlong)param_1 + lVar1 + 0x12) = uVar43;
    bVar11 = (byte)uVar16 & 0x3f;
    _Dst[uVar16 >> 6] = _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
    if (uVar27 != uVar54) {
      lVar1 = lVar51 + 0x5a;
      uVar16 = lVar58 + lVar1;
      lVar3 = uVar16 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
      *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
      *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
      bVar11 = (byte)uVar16 & 0x3f;
      _Dst[uVar16 >> 6] = _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11)
      ;
      if (uVar27 != uVar57) {
        uVar16 = lVar44 + lVar1;
        lVar3 = uVar16 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
        *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
        *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
        bVar11 = (byte)uVar16 & 0x3f;
        _Dst[uVar16 >> 6] =
             _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        if (uVar27 != local_2f0) {
          uVar16 = lVar42 + lVar1;
          lVar3 = uVar16 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
          *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
          bVar11 = (byte)uVar16 & 0x3f;
          _Dst[uVar16 >> 6] =
               _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          if (uVar27 != uVar6) {
            uVar16 = lVar1 + lVar56;
            lVar1 = uVar16 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar1) = uVar20;
            *(undefined1 *)((longlong)param_1 + lVar1 + 0x11) = uVar35;
            *(undefined1 *)((longlong)param_1 + lVar1 + 0x12) = uVar43;
            bVar11 = (byte)uVar16 & 0x3f;
            _Dst[uVar16 >> 6] =
                 _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
        }
      }
    }
    uVar16 = lVar48 + lVar51 + 0x6c;
    lVar1 = uVar16 * 3;
    *(undefined1 *)((longlong)_Dst_00 + lVar1) = uVar20;
    *(undefined1 *)((longlong)param_1 + lVar1 + 0x11) = uVar35;
    *(undefined1 *)((longlong)param_1 + lVar1 + 0x12) = uVar43;
    bVar11 = (byte)uVar16 & 0x3f;
    _Dst[uVar16 >> 6] = _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
    if (uVar27 != uVar54) {
      lVar1 = lVar51 + 0x6c;
      uVar16 = lVar58 + lVar1;
      lVar3 = uVar16 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
      *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
      *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
      bVar11 = (byte)uVar16 & 0x3f;
      _Dst[uVar16 >> 6] = _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11)
      ;
      if (uVar27 != uVar57) {
        uVar16 = lVar44 + lVar1;
        lVar3 = uVar16 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
        *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
        *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
        bVar11 = (byte)uVar16 & 0x3f;
        _Dst[uVar16 >> 6] =
             _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        if (uVar27 != local_2f0) {
          uVar16 = lVar42 + lVar1;
          lVar3 = uVar16 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
          *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
          bVar11 = (byte)uVar16 & 0x3f;
          _Dst[uVar16 >> 6] =
               _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          if (uVar27 != uVar6) {
            uVar16 = lVar1 + lVar56;
            lVar1 = uVar16 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar1) = uVar20;
            *(undefined1 *)((longlong)param_1 + lVar1 + 0x11) = uVar35;
            *(undefined1 *)((longlong)param_1 + lVar1 + 0x12) = uVar43;
            bVar11 = (byte)uVar16 & 0x3f;
            _Dst[uVar16 >> 6] =
                 _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
        }
      }
    }
    uVar16 = lVar48 + lVar51 + 0x7e;
    lVar1 = uVar16 * 3;
    *(undefined1 *)((longlong)_Dst_00 + lVar1) = uVar20;
    *(undefined1 *)((longlong)param_1 + lVar1 + 0x11) = uVar35;
    *(undefined1 *)((longlong)param_1 + lVar1 + 0x12) = uVar43;
    bVar11 = (byte)uVar16 & 0x3f;
    _Dst[uVar16 >> 6] = _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
    if (uVar27 != uVar54) {
      lVar1 = lVar51 + 0x7e;
      uVar16 = lVar58 + lVar1;
      lVar3 = uVar16 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
      *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
      *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
      bVar11 = (byte)uVar16 & 0x3f;
      _Dst[uVar16 >> 6] = _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11)
      ;
      if (uVar27 != uVar57) {
        uVar16 = lVar44 + lVar1;
        lVar3 = uVar16 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
        *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
        *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
        bVar11 = (byte)uVar16 & 0x3f;
        _Dst[uVar16 >> 6] =
             _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        if (uVar27 != local_2f0) {
          uVar16 = lVar42 + lVar1;
          lVar3 = uVar16 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
          *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
          bVar11 = (byte)uVar16 & 0x3f;
          _Dst[uVar16 >> 6] =
               _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          if (uVar27 != uVar6) {
            uVar16 = lVar1 + lVar56;
            lVar1 = uVar16 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar1) = uVar20;
            *(undefined1 *)((longlong)param_1 + lVar1 + 0x11) = uVar35;
            *(undefined1 *)((longlong)param_1 + lVar1 + 0x12) = uVar43;
            bVar11 = (byte)uVar16 & 0x3f;
            _Dst[uVar16 >> 6] =
                 _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
        }
      }
    }
    uVar16 = lVar48 + lVar51 + 0x90;
    lVar1 = uVar16 * 3;
    *(undefined1 *)((longlong)_Dst_00 + lVar1) = uVar20;
    *(undefined1 *)((longlong)param_1 + lVar1 + 0x11) = uVar35;
    *(undefined1 *)((longlong)param_1 + lVar1 + 0x12) = uVar43;
    bVar11 = (byte)uVar16 & 0x3f;
    _Dst[uVar16 >> 6] = _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
    if (uVar27 != uVar54) {
      lVar1 = lVar51 + 0x90;
      uVar16 = lVar58 + lVar1;
      lVar3 = uVar16 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
      *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
      *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
      bVar11 = (byte)uVar16 & 0x3f;
      _Dst[uVar16 >> 6] = _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11)
      ;
      if (uVar27 != uVar57) {
        uVar16 = lVar44 + lVar1;
        lVar3 = uVar16 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
        *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
        *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
        bVar11 = (byte)uVar16 & 0x3f;
        _Dst[uVar16 >> 6] =
             _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        if (uVar27 != local_2f0) {
          uVar16 = lVar42 + lVar1;
          lVar3 = uVar16 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
          *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
          bVar11 = (byte)uVar16 & 0x3f;
          _Dst[uVar16 >> 6] =
               _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          if (uVar27 != uVar6) {
            uVar16 = lVar1 + lVar56;
            lVar1 = uVar16 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar1) = uVar20;
            *(undefined1 *)((longlong)param_1 + lVar1 + 0x11) = uVar35;
            *(undefined1 *)((longlong)param_1 + lVar1 + 0x12) = uVar43;
            bVar11 = (byte)uVar16 & 0x3f;
            _Dst[uVar16 >> 6] =
                 _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
        }
      }
    }
    uVar16 = lVar48 + lVar51 + 0xa2;
    lVar1 = uVar16 * 3;
    *(undefined1 *)((longlong)_Dst_00 + lVar1) = uVar20;
    *(undefined1 *)((longlong)param_1 + lVar1 + 0x11) = uVar35;
    *(undefined1 *)((longlong)param_1 + lVar1 + 0x12) = uVar43;
    bVar11 = (byte)uVar16 & 0x3f;
    _Dst[uVar16 >> 6] = _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
    if (uVar27 != uVar54) {
      lVar1 = lVar51 + 0xa2;
      uVar16 = lVar58 + lVar1;
      lVar3 = uVar16 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
      *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
      *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
      bVar11 = (byte)uVar16 & 0x3f;
      _Dst[uVar16 >> 6] = _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11)
      ;
      if (uVar27 != uVar57) {
        uVar16 = lVar44 + lVar1;
        lVar3 = uVar16 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
        *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
        *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
        bVar11 = (byte)uVar16 & 0x3f;
        _Dst[uVar16 >> 6] =
             _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        if (uVar27 != local_2f0) {
          uVar16 = lVar42 + lVar1;
          lVar3 = uVar16 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
          *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
          bVar11 = (byte)uVar16 & 0x3f;
          _Dst[uVar16 >> 6] =
               _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          if (uVar27 != uVar6) {
            uVar16 = lVar1 + lVar56;
            lVar1 = uVar16 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar1) = uVar20;
            *(undefined1 *)((longlong)param_1 + lVar1 + 0x11) = uVar35;
            *(undefined1 *)((longlong)param_1 + lVar1 + 0x12) = uVar43;
            bVar11 = (byte)uVar16 & 0x3f;
            _Dst[uVar16 >> 6] =
                 _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
        }
      }
    }
    uVar16 = lVar48 + lVar51 + 0xb4;
    lVar1 = uVar16 * 3;
    *(undefined1 *)((longlong)_Dst_00 + lVar1) = uVar20;
    *(undefined1 *)((longlong)param_1 + lVar1 + 0x11) = uVar35;
    *(undefined1 *)((longlong)param_1 + lVar1 + 0x12) = uVar43;
    bVar11 = (byte)uVar16 & 0x3f;
    _Dst[uVar16 >> 6] = _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
    if (uVar27 != uVar54) {
      lVar1 = lVar51 + 0xb4;
      uVar16 = lVar58 + lVar1;
      lVar3 = uVar16 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
      *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
      *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
      bVar11 = (byte)uVar16 & 0x3f;
      _Dst[uVar16 >> 6] = _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11)
      ;
      if (uVar27 != uVar57) {
        uVar16 = lVar44 + lVar1;
        lVar3 = uVar16 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
        *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
        *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
        bVar11 = (byte)uVar16 & 0x3f;
        _Dst[uVar16 >> 6] =
             _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        if (uVar27 != local_2f0) {
          uVar16 = lVar42 + lVar1;
          lVar3 = uVar16 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
          *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
          bVar11 = (byte)uVar16 & 0x3f;
          _Dst[uVar16 >> 6] =
               _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          if (uVar27 != uVar6) {
            uVar16 = lVar1 + lVar56;
            lVar1 = uVar16 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar1) = uVar20;
            *(undefined1 *)((longlong)param_1 + lVar1 + 0x11) = uVar35;
            *(undefined1 *)((longlong)param_1 + lVar1 + 0x12) = uVar43;
            bVar11 = (byte)uVar16 & 0x3f;
            _Dst[uVar16 >> 6] =
                 _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
        }
      }
    }
    uVar16 = lVar48 + lVar51 + 0xc6;
    lVar1 = uVar16 * 3;
    *(undefined1 *)((longlong)_Dst_00 + lVar1) = uVar20;
    *(undefined1 *)((longlong)param_1 + lVar1 + 0x11) = uVar35;
    *(undefined1 *)((longlong)param_1 + lVar1 + 0x12) = uVar43;
    bVar11 = (byte)uVar16 & 0x3f;
    _Dst[uVar16 >> 6] = _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
    if (uVar27 != uVar54) {
      lVar1 = lVar51 + 0xc6;
      uVar16 = lVar58 + lVar1;
      lVar3 = uVar16 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
      *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
      *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
      bVar11 = (byte)uVar16 & 0x3f;
      _Dst[uVar16 >> 6] = _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11)
      ;
      if (uVar27 != uVar57) {
        uVar16 = lVar44 + lVar1;
        lVar3 = uVar16 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
        *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
        *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
        bVar11 = (byte)uVar16 & 0x3f;
        _Dst[uVar16 >> 6] =
             _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        if (uVar27 != local_2f0) {
          uVar16 = lVar42 + lVar1;
          lVar3 = uVar16 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
          *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
          bVar11 = (byte)uVar16 & 0x3f;
          _Dst[uVar16 >> 6] =
               _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          if (uVar27 != uVar6) {
            uVar16 = lVar1 + lVar56;
            lVar1 = uVar16 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar1) = uVar20;
            *(undefined1 *)((longlong)param_1 + lVar1 + 0x11) = uVar35;
            *(undefined1 *)((longlong)param_1 + lVar1 + 0x12) = uVar43;
            bVar11 = (byte)uVar16 & 0x3f;
            _Dst[uVar16 >> 6] =
                 _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
        }
      }
    }
    uVar16 = lVar48 + lVar51 + 0xd8;
    lVar1 = uVar16 * 3;
    *(undefined1 *)((longlong)_Dst_00 + lVar1) = uVar20;
    *(undefined1 *)((longlong)param_1 + lVar1 + 0x11) = uVar35;
    *(undefined1 *)((longlong)param_1 + lVar1 + 0x12) = uVar43;
    bVar11 = (byte)uVar16 & 0x3f;
    _Dst[uVar16 >> 6] = _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
    if (uVar27 != uVar54) {
      lVar1 = lVar51 + 0xd8;
      uVar16 = lVar58 + lVar1;
      lVar3 = uVar16 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
      *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
      *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
      bVar11 = (byte)uVar16 & 0x3f;
      _Dst[uVar16 >> 6] = _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11)
      ;
      if (uVar27 != uVar57) {
        uVar16 = lVar44 + lVar1;
        lVar3 = uVar16 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
        *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
        *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
        bVar11 = (byte)uVar16 & 0x3f;
        _Dst[uVar16 >> 6] =
             _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        if (uVar27 != local_2f0) {
          uVar16 = lVar42 + lVar1;
          lVar3 = uVar16 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
          *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
          bVar11 = (byte)uVar16 & 0x3f;
          _Dst[uVar16 >> 6] =
               _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          if (uVar27 != uVar6) {
            uVar16 = lVar1 + lVar56;
            lVar1 = uVar16 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar1) = uVar20;
            *(undefined1 *)((longlong)param_1 + lVar1 + 0x11) = uVar35;
            *(undefined1 *)((longlong)param_1 + lVar1 + 0x12) = uVar43;
            bVar11 = (byte)uVar16 & 0x3f;
            _Dst[uVar16 >> 6] =
                 _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
        }
      }
    }
    uVar16 = lVar48 + lVar51 + 0xea;
    lVar1 = uVar16 * 3;
    *(undefined1 *)((longlong)_Dst_00 + lVar1) = uVar20;
    *(undefined1 *)((longlong)param_1 + lVar1 + 0x11) = uVar35;
    *(undefined1 *)((longlong)param_1 + lVar1 + 0x12) = uVar43;
    bVar11 = (byte)uVar16 & 0x3f;
    _Dst[uVar16 >> 6] = _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
    if (uVar27 != uVar54) {
      lVar1 = lVar51 + 0xea;
      uVar16 = lVar58 + lVar1;
      lVar3 = uVar16 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
      *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
      *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
      bVar11 = (byte)uVar16 & 0x3f;
      _Dst[uVar16 >> 6] = _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11)
      ;
      if (uVar27 != uVar57) {
        uVar16 = lVar44 + lVar1;
        lVar3 = uVar16 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
        *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
        *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
        bVar11 = (byte)uVar16 & 0x3f;
        _Dst[uVar16 >> 6] =
             _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        if (uVar27 != local_2f0) {
          uVar16 = lVar42 + lVar1;
          lVar3 = uVar16 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
          *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
          bVar11 = (byte)uVar16 & 0x3f;
          _Dst[uVar16 >> 6] =
               _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          if (uVar27 != uVar6) {
            uVar16 = lVar1 + lVar56;
            lVar1 = uVar16 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar1) = uVar20;
            *(undefined1 *)((longlong)param_1 + lVar1 + 0x11) = uVar35;
            *(undefined1 *)((longlong)param_1 + lVar1 + 0x12) = uVar43;
            bVar11 = (byte)uVar16 & 0x3f;
            _Dst[uVar16 >> 6] =
                 _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
        }
      }
    }
    uVar16 = lVar48 + lVar51 + 0xfc;
    lVar1 = uVar16 * 3;
    *(undefined1 *)((longlong)_Dst_00 + lVar1) = uVar20;
    *(undefined1 *)((longlong)param_1 + lVar1 + 0x11) = uVar35;
    *(undefined1 *)((longlong)param_1 + lVar1 + 0x12) = uVar43;
    bVar11 = (byte)uVar16 & 0x3f;
    _Dst[uVar16 >> 6] = _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
    if (uVar27 != uVar54) {
      lVar1 = lVar51 + 0xfc;
      uVar16 = lVar58 + lVar1;
      lVar3 = uVar16 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
      *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
      *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
      bVar11 = (byte)uVar16 & 0x3f;
      _Dst[uVar16 >> 6] = _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11)
      ;
      if (uVar27 != uVar57) {
        uVar16 = lVar44 + lVar1;
        lVar3 = uVar16 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
        *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
        *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
        bVar11 = (byte)uVar16 & 0x3f;
        _Dst[uVar16 >> 6] =
             _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        if (uVar27 != local_2f0) {
          uVar16 = lVar42 + lVar1;
          lVar3 = uVar16 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar3) = uVar20;
          *(undefined1 *)((longlong)param_1 + lVar3 + 0x11) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar3 + 0x12) = uVar43;
          bVar11 = (byte)uVar16 & 0x3f;
          _Dst[uVar16 >> 6] =
               _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          if (uVar27 != uVar6) {
            uVar16 = lVar1 + lVar56;
            lVar1 = uVar16 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar1) = uVar20;
            *(undefined1 *)((longlong)param_1 + lVar1 + 0x11) = uVar35;
            *(undefined1 *)((longlong)param_1 + lVar1 + 0x12) = uVar43;
            bVar11 = (byte)uVar16 & 0x3f;
            _Dst[uVar16 >> 6] =
                 _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
        }
      }
    }
    lVar51 = lVar51 + 1;
  } while (lVar51 != 0xd);
  fVar71 = (float)(uVar13 % 0xf0 + 10);
  fVar72 = (float)(uVar21 % 0xf0 + 10);
  fVar73 = (float)(uVar36 % 0xf0 + 10);
  uVar24 = (ulonglong)(10 - uVar30);
  fVar65 = fVar61 * (float)(int)(uVar13 % 0xf0 - uVar39 % 0xf0) + (float)(uVar39 % 0xf0 + 10);
  fVar61 = fVar61 * (float)(int)(uVar36 % 0xf0 - uVar41 % 0xf0) + (float)(uVar41 % 0xf0 + 10);
  uVar21 = 6 - uVar30;
  uVar86 = CONCAT44(uVar33,uVar40);
  local_208 = uVar87;
  local_198 = (ulonglong)param_3;
  FUN_1804825a0(param_1,&local_20c,6,4,uVar86,CONCAT44(uVar88,6),CONCAT44(uVar89,1),
                CONCAT44(uVar90,uVar21));
  uVar25 = CONCAT44((int)((ulonglong)uVar86 >> 0x20),uVar5) & 0xffffffff00000001 ^ 7;
  FUN_1804825a0(param_1,&local_20c,5,5,uVar25,8,9,1);
  iVar7 = uVar12 + (10 - uVar30);
  iVar37 = iVar7 + -4;
  iVar26 = *(int *)((longlong)param_1 + 4);
  uVar6 = *(uint *)(param_1 + 1);
  iVar22 = uVar6 * iVar37;
  uVar13 = (iVar22 + 5) * iVar26;
  uVar16 = (ulonglong)uVar13;
  local_188 = (ulonglong)(uint)((iVar22 + 7) * iVar26);
  local_1b0 = (ulonglong)(uint)((iVar22 + 8) * iVar26);
  local_158 = (ulonglong)(uint)((iVar22 + 9) * iVar26);
  local_168 = (ulonglong)(uint)((iVar22 + 10) * iVar26);
  local_178 = (ulonglong)(uint)((iVar22 + 0xb) * iVar26);
  local_108 = (ulonglong)(uint)(iVar26 * 8);
  local_110 = (ulonglong)(uint)(iVar26 * 7);
  local_118 = (ulonglong)(uint)((iVar22 + 0xc) * iVar26);
  iVar23 = *(int *)((longlong)param_1 + 0xc);
  fVar81 = local_1f8._4_4_ - local_208._4_4_;
  fVar79 = (float)(iVar37 - local_20c) / (float)(local_1fc - local_20c);
  local_1e0 = CONCAT44(local_1e0._4_4_,fVar81);
  fVar77 = ((float)local_1f8 - (float)local_208) * fVar79 + (float)local_208;
  fVar80 = fVar81 * fVar79 + local_208._4_4_;
  fVar79 = (local_1f0 - local_200) * fVar79 + local_200;
  local_120 = (ulonglong)(uint)((iVar22 + 0xd) * iVar26);
  local_1a8 = CONCAT44(local_1a8._4_4_,uVar30 * 0x26254a26);
  iVar8 = uVar12 * 0x26254a26 + uVar30 * -0x26254a26;
  uVar13 = uVar13 + 5;
  local_190 = (ulonglong)(uint)(iVar26 * 2);
  local_150 = (ulonglong)(uint)(iVar26 * 3);
  local_160 = (ulonglong)(uint)(iVar26 * 4);
  local_170 = (ulonglong)(uint)(iVar26 * 5);
  local_100 = (ulonglong)(uint)(iVar26 * 6);
  uVar27 = iVar8 + 0x1bb85b44;
  lVar58 = 5;
  do {
    bVar59 = lVar58 < iVar26;
    uVar43 = (undefined1)(int)((float)local_208 * fVar78);
    uVar35 = (undefined1)(int)(local_208._4_4_ * fVar78);
    uVar20 = (undefined1)(int)(local_200 * fVar78);
    local_180 = uVar24;
    if (local_1fc == local_20c) {
      if (local_1ec == 1) {
        if (bVar59) {
          lVar44 = 5;
          uVar52 = uVar16;
          uVar36 = uVar27;
          do {
            if ((lVar44 < (int)uVar6) && (iVar37 < iVar23)) {
              uVar41 = (uVar36 >> 0xd ^ uVar36) * 0x4bf19f61;
              fVar83 = (float)((uVar41 >> 0x10 ^ uVar41) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       DAT_180502304;
              uVar17 = uVar52 + lVar58;
              lVar42 = uVar17 * 3;
              *(char *)((longlong)_Dst_00 + lVar42) =
                   (char)(int)(fVar83 * (float)local_208 * fVar78);
              *(char *)((longlong)param_1 + lVar42 + 0x11) =
                   (char)(int)(fVar83 * local_208._4_4_ * fVar78);
              *(char *)((longlong)param_1 + lVar42 + 0x12) =
                   (char)(int)(fVar83 * local_200 * fVar78);
              if (0x1ffff < (uint)((int)lVar58 + (int)uVar52)) goto LAB_18040b1e6;
              bVar11 = (byte)uVar17 & 0x3f;
              _Dst[uVar17 >> 6] =
                   _Dst[uVar17 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
            lVar44 = lVar44 + 1;
            uVar36 = uVar36 + 0x27d4eb2f;
            uVar52 = (ulonglong)(uint)((int)uVar52 + iVar26);
          } while (lVar44 != 0xe);
        }
      }
      else if (bVar59 && 5 < (int)uVar6) {
        if (iVar37 < iVar23) {
          uVar52 = lVar58 + uVar16;
          lVar44 = uVar52 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar43;
          *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar20;
          if (0x1ffff < uVar13) goto LAB_18040b1e6;
          bVar11 = (byte)uVar52 & 0x3f;
          _Dst[uVar52 >> 6] =
               _Dst[uVar52 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
        if (6 < uVar6) {
          if (iVar37 < iVar23) {
            uVar52 = lVar58 + (ulonglong)(uint)((iVar22 + 6) * iVar26);
            lVar44 = uVar52 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar43;
            *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar35;
            *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar20;
            if (0x1ffff < uVar13 + iVar26) goto LAB_18040b1e6;
            bVar11 = (byte)uVar52 & 0x3f;
            _Dst[uVar52 >> 6] =
                 _Dst[uVar52 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
          if (7 < uVar6) {
            if (iVar37 < iVar23) {
              uVar52 = lVar58 + local_188;
              lVar44 = uVar52 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar43;
              *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar35;
              *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar20;
              if (0x1ffff < uVar13 + iVar26 * 2) goto LAB_18040b1e6;
              bVar11 = (byte)uVar52 & 0x3f;
              _Dst[uVar52 >> 6] =
                   _Dst[uVar52 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
            if (8 < uVar6) {
              if (iVar37 < iVar23) {
                uVar52 = lVar58 + local_1b0;
                lVar44 = uVar52 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar43;
                *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar35;
                *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar20;
                if (0x1ffff < uVar13 + iVar26 * 3) goto LAB_18040b1e6;
                bVar11 = (byte)uVar52 & 0x3f;
                _Dst[uVar52 >> 6] =
                     _Dst[uVar52 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              if (9 < uVar6) {
                if (iVar37 < iVar23) {
                  uVar52 = lVar58 + local_158;
                  lVar44 = uVar52 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar43;
                  *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar35;
                  *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar20;
                  if (0x1ffff < uVar13 + iVar26 * 4) goto LAB_18040b1e6;
                  bVar11 = (byte)uVar52 & 0x3f;
                  _Dst[uVar52 >> 6] =
                       _Dst[uVar52 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
                }
                if (10 < uVar6) {
                  if (iVar37 < iVar23) {
                    uVar52 = lVar58 + local_168;
                    lVar44 = uVar52 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar43;
                    *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar35;
                    *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar20;
                    if (0x1ffff < uVar13 + iVar26 * 5) goto LAB_18040b1e6;
                    bVar11 = (byte)uVar52 & 0x3f;
                    _Dst[uVar52 >> 6] =
                         _Dst[uVar52 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
                  }
                  if (0xb < uVar6) {
                    if (iVar37 < iVar23) {
                      uVar52 = lVar58 + local_178;
                      lVar44 = uVar52 * 3;
                      *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar43;
                      *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar35;
                      *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar20;
                      if (0x1ffff < uVar13 + iVar26 * 6) goto LAB_18040b1e6;
                      bVar11 = (byte)uVar52 & 0x3f;
                      _Dst[uVar52 >> 6] =
                           _Dst[uVar52 >> 6] &
                           (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
                    }
                    if (0xc < uVar6) {
                      if (iVar37 < iVar23) {
                        uVar52 = lVar58 + local_118;
                        lVar44 = uVar52 * 3;
                        *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar43;
                        *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar35;
                        *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar20;
                        if (0x1ffff < uVar13 + iVar26 * 7) goto LAB_18040b1e6;
                        bVar11 = (byte)uVar52 & 0x3f;
                        _Dst[uVar52 >> 6] =
                             _Dst[uVar52 >> 6] &
                             (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
                      }
                      if (iVar37 < iVar23 && 0xd < uVar6) {
                        uVar52 = lVar58 + local_120;
                        lVar44 = uVar52 * 3;
                        *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar43;
                        *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar35;
                        *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar20;
                        if (0x1ffff < uVar13 + iVar26 * 8) goto LAB_18040b1e6;
                        bVar11 = (byte)uVar52 & 0x3f;
                        _Dst[uVar52 >> 6] =
                             _Dst[uVar52 >> 6] &
                             (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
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
      lVar44 = 5;
      uVar52 = uVar16;
      uVar36 = uVar27;
      do {
        if (local_20c < iVar37) {
          if (iVar37 < local_1fc) {
            fVar67 = fVar77;
            fVar62 = fVar80;
            fVar83 = fVar79;
            if (local_1ec == 1) {
              uVar41 = (uVar36 >> 0xd ^ uVar36) * 0x4bf19f61;
              fVar83 = (float)((uVar41 >> 0x10 ^ uVar41) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       DAT_180502304;
              fVar67 = fVar83 * fVar77;
              fVar62 = fVar83 * fVar80;
              fVar83 = fVar83 * fVar79;
            }
          }
          else {
            fVar67 = (float)local_1f8;
            fVar62 = local_1f8._4_4_;
            fVar83 = local_1f0;
            if (local_1ec == 1) {
              uVar41 = (uVar36 >> 0xd ^ uVar36) * 0x4bf19f61;
              fVar83 = (float)((uVar41 >> 0x10 ^ uVar41) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       DAT_180502304;
              fVar67 = fVar83 * (float)local_1f8;
              fVar62 = fVar83 * local_1f8._4_4_;
              fVar83 = fVar83 * local_1f0;
            }
          }
        }
        else {
          fVar67 = (float)local_208;
          fVar62 = local_208._4_4_;
          fVar83 = local_200;
          if (local_1ec == 1) {
            uVar41 = (uVar36 >> 0xd ^ uVar36) * 0x4bf19f61;
            fVar83 = (float)((uVar41 >> 0x10 ^ uVar41) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                     DAT_180502304;
            fVar67 = fVar83 * (float)local_208;
            fVar62 = fVar83 * local_208._4_4_;
            fVar83 = fVar83 * local_200;
          }
        }
        if ((bVar59 && lVar44 < (int)uVar6) && (iVar37 < iVar23)) {
          uVar17 = uVar52 + lVar58;
          lVar42 = uVar17 * 3;
          *(char *)((longlong)_Dst_00 + lVar42) = (char)(int)(fVar67 * fVar78);
          *(char *)((longlong)param_1 + lVar42 + 0x11) = (char)(int)(fVar62 * fVar78);
          *(char *)((longlong)param_1 + lVar42 + 0x12) = (char)(int)(fVar83 * fVar78);
          if (0x1ffff < (uint)((int)lVar58 + (int)uVar52)) goto LAB_18040b1e6;
          bVar11 = (byte)uVar17 & 0x3f;
          _Dst[uVar17 >> 6] =
               _Dst[uVar17 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
        lVar44 = lVar44 + 1;
        uVar36 = uVar36 + 0x27d4eb2f;
        uVar52 = (ulonglong)(uint)((int)uVar52 + iVar26);
      } while (lVar44 != 0xe);
    }
    lVar58 = lVar58 + 1;
    uVar13 = uVar13 + 1;
    uVar27 = uVar27 + 0x165667b1;
  } while (lVar58 != 0xd);
  uVar24 = (ulonglong)(uint)((iVar22 + 0xe) * iVar26);
  fVar79 = (float)(iVar37 - local_20c) / (float)(local_1fc - local_20c);
  fVar77 = fVar79 * ((float)local_1f8 - (float)local_208) + (float)local_208;
  fVar80 = fVar79 * fVar81 + local_208._4_4_;
  fVar79 = (local_1f0 - local_200) * fVar79 + local_200;
  uVar13 = iVar8 + 0x988b079c;
  uVar16 = uVar24 + 6;
  puVar34 = (undefined1 *)((longlong)param_1 + uVar24 * 3 + 0x24);
  lVar58 = 6;
  do {
    bVar59 = lVar58 < iVar26;
    uVar27 = (uint)uVar16;
    if (local_1fc == local_20c) {
      if (local_1ec == 1) {
        if ((0xe < (int)uVar6 && bVar59) && (iVar37 < iVar23)) {
          uVar36 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
          fVar81 = (float)((uVar36 >> 0x10 ^ uVar36) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                   DAT_180502304;
          puVar34[-2] = (char)(int)(fVar81 * (float)local_208 * fVar78);
          puVar34[-1] = (char)(int)(fVar81 * local_208._4_4_ * fVar78);
          *puVar34 = (char)(int)(fVar81 * local_200 * fVar78);
          uVar52 = uVar16;
          if (uVar27 < 0x20000) goto LAB_1804021a4;
          goto LAB_18040b1e6;
        }
      }
      else if ((0xe < (int)uVar6 && bVar59) && (iVar37 < iVar23)) {
        puVar34[-2] = uVar43;
        puVar34[-1] = uVar35;
        *puVar34 = uVar20;
        if (uVar27 < 0x20000) goto LAB_1804021a0;
        goto LAB_18040b1e6;
      }
    }
    else {
      if (local_20c < iVar37) {
        if (iVar37 < local_1fc) {
          fVar83 = fVar77;
          fVar67 = fVar80;
          fVar81 = fVar79;
          if (local_1ec == 1) {
            uVar36 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
            fVar81 = (float)((uVar36 >> 0x10 ^ uVar36) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                     DAT_180502304;
            fVar83 = fVar81 * fVar77;
            fVar67 = fVar81 * fVar80;
            fVar81 = fVar81 * fVar79;
          }
        }
        else {
          fVar83 = (float)local_1f8;
          fVar67 = local_1f8._4_4_;
          fVar81 = local_1f0;
          if (local_1ec == 1) {
            uVar36 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
            fVar81 = (float)((uVar36 >> 0x10 ^ uVar36) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                     DAT_180502304;
            fVar83 = fVar81 * (float)local_1f8;
            fVar67 = fVar81 * local_1f8._4_4_;
            fVar81 = fVar81 * local_1f0;
          }
        }
      }
      else {
        fVar83 = (float)local_208;
        fVar67 = local_208._4_4_;
        fVar81 = local_200;
        if (local_1ec == 1) {
          uVar36 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
          fVar81 = (float)((uVar36 >> 0x10 ^ uVar36) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                   DAT_180502304;
          fVar83 = fVar81 * (float)local_208;
          fVar67 = fVar81 * local_208._4_4_;
          fVar81 = fVar81 * local_200;
        }
      }
      if ((bVar59 && 0xe < (int)uVar6) && (iVar37 < iVar23)) {
        puVar34[-2] = (char)(int)(fVar83 * fVar78);
        puVar34[-1] = (char)(int)(fVar67 * fVar78);
        *puVar34 = (char)(int)(fVar81 * fVar78);
        if (0x1ffff < uVar27) goto LAB_18040b1e6;
LAB_1804021a0:
        uVar52 = lVar58 + uVar24;
LAB_1804021a4:
        bVar11 = (byte)uVar52 & 0x3f;
        _Dst[uVar52 >> 6] =
             _Dst[uVar52 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
      }
    }
    lVar58 = lVar58 + 1;
    uVar13 = uVar13 + 0x165667b1;
    uVar16 = uVar16 + 1;
    puVar34 = puVar34 + 3;
  } while (lVar58 != 0xc);
  uVar87 = CONCAT44((int)(uVar25 >> 0x20),iVar7 + -3);
  fVar79 = fVar72;
  FUN_1804825a0(param_1,&local_20c,5,5,uVar87,8,9,1);
  uVar87 = CONCAT44((int)((ulonglong)uVar87 >> 0x20),iVar7 + -2);
  FUN_1804825a0(param_1,&local_20c,5,6,uVar87,8,7,1);
  uVar87 = CONCAT44((int)((ulonglong)uVar87 >> 0x20),iVar7 + -1);
  FUN_1804825a0(param_1,&local_20c,6,7,uVar87,6,5,1);
  uVar6 = (param_2 + 1 >> 0x10 ^ param_2 + 1 ^ 0x3d) * 9;
  uVar13 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
  uVar13 = uVar13 >> 0xf ^ uVar13;
  uVar27 = param_2 + 3;
  uVar6 = (param_2 + 2 >> 0x10 ^ param_2 + 2 ^ 0x3d) * 9;
  uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
  iVar26 = ((uVar6 >> 0xf ^ uVar6) & 1) + 5;
  puVar31 = &local_148;
  uVar16 = CONCAT44((int)((ulonglong)uVar87 >> 0x20),uVar13) & 0xffffffff00000001 | 2;
  FUN_18040bea0(param_1,4,8,uVar15,uVar16,iVar26,param_4,puVar31,0);
  uVar16 = CONCAT44((int)(uVar16 >> 0x20),uVar13) & 0xffffffff00000001 | 2;
  FUN_18040bea0(param_1,0xd,8,uVar15,uVar16,iVar26,param_4,puVar31,1);
  uVar88 = (undefined4)((ulonglong)puVar31 >> 0x20);
  uVar33 = (undefined4)(uVar16 >> 0x20);
  fVar77 = fVar73;
  fVar80 = fVar71;
  if (param_5 == 0) {
    iVar26 = (int)local_198;
    local_294 = iVar26 + 10;
    if ((local_1a0 & 3) == 0) goto LAB_18040273c;
    local_258 = (ulonglong)(iVar26 + 0xbU);
    uVar6 = (local_294 >> 0x10 ^ local_294 ^ 0x3d) * 9;
    uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
    if (((uVar6 >> 0xf ^ uVar6) & 1) != 0) {
      local_1c8 = iVar7 + 4;
      local_1d8 = uVar30 ^ 3;
      local_1b8 = 0;
      uVar87 = CONCAT44(uVar88,(int)local_180);
      fStack_1d4 = fVar73;
      local_1d0 = fVar79;
      local_1cc = fVar71;
      local_1c4 = fVar61;
      local_1c0 = fVar85;
      local_1bc = fVar65;
      FUN_1803d91a0(param_1,&local_1d8,5,4,CONCAT44(uVar33,uVar5) & 0xffffffff00000001 ^ 7,8,0xb,
                    uVar87,iVar26 + 0xbU);
      uVar88 = (undefined4)((ulonglong)uVar87 >> 0x20);
      local_258 = (ulonglong)(iVar26 + 0xc);
    }
LAB_180402918:
    uVar6 = (uVar27 >> 0x10 ^ uVar27 ^ 0x3d) * 9;
    uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
    uVar6 = ((uVar6 >> 0xf ^ uVar6) % 3) * 2 + 6;
    iVar23 = iVar7 + -6;
    iVar26 = iVar23;
    local_300 = iVar23;
    switch(param_6) {
    case '\x01':
    case '\x04':
      iVar26 = iVar7 + -5;
      local_300 = iVar7 + -5;
      break;
    case '\x02':
      iVar26 = iVar7 + -5;
      break;
    case '\x03':
      local_300 = iVar7 + -5;
    }
    uVar36 = uVar6 / 3;
    uVar27 = uVar6 >> 1;
    uVar5 = (9 - uVar27) + uVar36;
    uVar13 = *(uint *)((longlong)param_1 + 4);
    iVar8 = *(int *)(param_1 + 1);
    iVar22 = *(int *)((longlong)param_1 + 0xc);
    lVar58 = (longlong)iVar22;
    uVar16 = (ulonglong)uVar5;
    iVar37 = uVar6 + uVar36 * -2;
    uVar5 = iVar37 + uVar5;
    uVar43 = (undefined1)(int)(fVar80 * fVar78 * fVar78);
    uVar35 = (undefined1)(int)(fVar77 * fVar78 * fVar78);
    uVar20 = (undefined1)(int)(fVar79 * fVar78 * fVar78);
    if (iVar37 != 0) {
      uVar41 = (local_300 * iVar8 + 0xf) * uVar13;
      puVar34 = (undefined1 *)((longlong)param_1 + (uVar16 + uVar41) * 3 + 0x12);
      iVar37 = (uVar36 - uVar27) + 9;
      uVar24 = uVar16;
      do {
        if ((((int)uVar24 < (int)uVar13) && (0xf < iVar8)) && (local_300 < iVar22)) {
          puVar34[-2] = uVar35;
          puVar34[-1] = uVar20;
          *puVar34 = uVar43;
          if (0x1ffff < uVar41 + iVar37) goto LAB_18040b1e6;
          uVar25 = uVar41 + uVar24;
          bVar11 = (byte)uVar25 & 0x3f;
          _Dst[uVar25 >> 6] =
               _Dst[uVar25 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
        uVar24 = uVar24 + 1;
        puVar34 = puVar34 + 3;
        iVar37 = iVar37 + 1;
      } while (uVar24 < uVar5);
    }
    local_250 = (ulonglong)(param_2 + 4);
    uVar41 = (iVar26 * iVar8 + 0xf) * uVar13;
    uVar52 = (ulonglong)(9 - uVar27);
    uVar24 = uVar41 + uVar52;
    puVar34 = (undefined1 *)((longlong)param_1 + uVar24 * 3 + 0x12);
    uVar25 = uVar52;
    do {
      if ((((int)uVar25 < (int)uVar13) && (0xf < iVar8)) && (iVar26 < iVar22)) {
        puVar34[-2] = uVar35;
        puVar34[-1] = uVar20;
        *puVar34 = uVar43;
        if (0x1ffff < uVar41 + (int)uVar25) goto LAB_18040b1e6;
        bVar11 = (byte)uVar24 & 0x3f;
        _Dst[uVar24 >> 6] =
             _Dst[uVar24 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
      }
      uVar25 = uVar25 + 1;
      puVar34 = puVar34 + 3;
      uVar24 = uVar24 + 1;
    } while (uVar25 < uVar16);
    uVar39 = uVar27 + 9;
    uVar17 = (ulonglong)(uVar39 - uVar36);
    puVar34 = (undefined1 *)((longlong)param_1 + (uVar17 + uVar41) * 3 + 0x12);
    uVar24 = uVar17;
    uVar25 = uVar17;
    do {
      if ((((int)uVar25 < (int)uVar13) && (0xf < iVar8)) && (iVar26 < iVar22)) {
        puVar34[-2] = uVar35;
        puVar34[-1] = uVar20;
        *puVar34 = uVar43;
        if (0x1ffff < uVar41 + (int)uVar24) goto LAB_18040b1e6;
        uVar45 = uVar41 + uVar25;
        bVar11 = (byte)uVar45 & 0x3f;
        _Dst[uVar45 >> 6] =
             _Dst[uVar45 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
      }
      uVar25 = uVar25 + 1;
      puVar34 = puVar34 + 3;
      uVar24 = uVar24 + 1;
    } while (uVar25 < uVar39);
    uVar54 = (uint)local_258;
    uVar41 = ((uint)(local_258 >> 0x10) ^ uVar54 ^ 0x3d) * 9;
    uVar41 = (uVar41 >> 4 ^ uVar41) * 0x27d4eb2d;
    if ((uVar41 >> 0xf ^ uVar41) * -0x55555555 < 0x55555556) {
      iVar37 = iVar26 + 1;
      uVar24 = ((iVar26 + 1) * iVar8 + 0xf) * uVar13 + uVar52;
      puVar34 = (undefined1 *)((longlong)param_1 + uVar24 * 3 + 0x12);
      do {
        if ((((int)uVar52 < (int)uVar13) && (0xf < iVar8)) && (iVar37 < iVar22)) {
          puVar34[-2] = uVar35;
          puVar34[-1] = uVar20;
          *puVar34 = uVar43;
          if (0x1ffff < (iVar8 * iVar37 + 0xf) * uVar13 + (int)uVar52) goto LAB_18040b1e6;
          bVar11 = (byte)uVar24 & 0x3f;
          _Dst[uVar24 >> 6] =
               _Dst[uVar24 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
        uVar52 = uVar52 + 1;
        puVar34 = puVar34 + 3;
        uVar24 = uVar24 + 1;
      } while (uVar52 < uVar16);
      uVar41 = ((iVar26 + 1) * iVar8 + 0xf) * uVar13;
      puVar34 = (undefined1 *)((longlong)param_1 + (uVar17 + uVar41) * 3 + 0x12);
      iVar26 = (uVar27 - uVar36) + 9;
      do {
        if ((((int)uVar17 < (int)uVar13) && (0xf < iVar8)) && (iVar37 < iVar22)) {
          puVar34[-2] = uVar35;
          puVar34[-1] = uVar20;
          *puVar34 = uVar43;
          if (0x1ffff < uVar41 + iVar26) goto LAB_18040b1e6;
          uVar24 = uVar41 + uVar17;
          bVar11 = (byte)uVar24 & 0x3f;
          _Dst[uVar24 >> 6] =
               _Dst[uVar24 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
        uVar17 = uVar17 + 1;
        puVar34 = puVar34 + 3;
        iVar26 = iVar26 + 1;
      } while (uVar17 < uVar39);
    }
    if ((uVar6 != uVar36 * 2) &&
       (uVar6 = (uVar54 + 1 >> 0x10 ^ uVar54 + 1 ^ 0x3d) * 9,
       uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d, (uVar6 >> 0xf ^ uVar6) % 3 == 0)) {
      uVar6 = (iVar8 * (local_300 + 1) + 0xf) * uVar13;
      puVar34 = (undefined1 *)((longlong)param_1 + (uVar16 + uVar6) * 3 + 0x12);
      iVar26 = (uVar36 - uVar27) + 9;
      do {
        if ((((int)uVar16 < (int)uVar13) && (0xf < iVar8)) && (local_300 + 1 < iVar22)) {
          puVar34[-2] = uVar35;
          puVar34[-1] = uVar20;
          *puVar34 = uVar43;
          if (0x1ffff < uVar6 + iVar26) goto LAB_18040b1e6;
          uVar24 = uVar6 + uVar16;
          bVar11 = (byte)uVar24 & 0x3f;
          _Dst[uVar24 >> 6] =
               _Dst[uVar24 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
        uVar16 = uVar16 + 1;
        puVar34 = puVar34 + 3;
        iVar26 = iVar26 + 1;
      } while (uVar16 < uVar5);
    }
    local_258 = (ulonglong)(uVar54 + 2);
    if (param_5 != 0) goto LAB_180402dda;
    if (param_6 == '\x05') {
      if ((int)uVar13 < 6) goto LAB_180403d11;
      iVar26 = iVar7 + -7;
      uVar6 = (iVar8 * iVar26 + 0xe) * uVar13;
      uVar16 = (ulonglong)uVar6;
      if ((0xe < iVar8) && (iVar26 < iVar22)) {
        uVar24 = uVar16 + 5;
        *(undefined2 *)((longlong)_Dst_00 + uVar24 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar24 * 3 + 0x12) = 1;
        if (0xfffdffff < uVar6 - 0x1fffb) {
          bVar11 = (byte)uVar24 & 0x3f;
          _Dst[uVar24 >> 6] =
               _Dst[uVar24 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          goto LAB_1804037b7;
        }
        goto LAB_18040b1e6;
      }
LAB_1804037b7:
      if (uVar13 == 6) goto LAB_180403d11;
      if ((0xe < iVar8) && (iVar26 < iVar22)) {
        uVar24 = uVar16 + 6;
        *(undefined2 *)((longlong)_Dst_00 + uVar24 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar24 * 3 + 0x12) = 1;
        if (uVar6 - 0x1fffa < 0xfffe0000) goto LAB_18040b1e6;
        bVar11 = (byte)uVar24 & 0x3f;
        _Dst[uVar24 >> 6] =
             _Dst[uVar24 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
      }
      if (uVar13 < 8) goto LAB_180403d11;
      if ((0xe < iVar8) && (iVar26 < iVar22)) {
        uVar24 = uVar16 + 7;
        *(undefined2 *)((longlong)_Dst_00 + uVar24 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar24 * 3 + 0x12) = 1;
        if (uVar6 - 0x1fff9 < 0xfffe0000) goto LAB_18040b1e6;
        bVar11 = (byte)uVar24 & 0x3f;
        _Dst[uVar24 >> 6] =
             _Dst[uVar24 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
      }
      if (uVar13 == 8) goto LAB_180403d11;
      if ((0xe < iVar8) && (iVar26 < iVar22)) {
        uVar24 = uVar16 + 8;
        *(undefined2 *)((longlong)_Dst_00 + uVar24 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar24 * 3 + 0x12) = 1;
        if (uVar6 - 0x1fff8 < 0xfffe0000) goto LAB_18040b1e6;
        bVar11 = (byte)uVar24 & 0x3f;
        _Dst[uVar24 >> 6] =
             _Dst[uVar24 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
      }
      if (uVar13 < 10) goto LAB_180403d11;
      if ((0xe < iVar8) && (iVar26 < iVar22)) {
        uVar24 = uVar16 + 9;
        *(undefined2 *)((longlong)_Dst_00 + uVar24 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar24 * 3 + 0x12) = 1;
        if (uVar6 - 0x1fff7 < 0xfffe0000) goto LAB_18040b1e6;
        bVar11 = (byte)uVar24 & 0x3f;
        _Dst[uVar24 >> 6] =
             _Dst[uVar24 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
      }
      if (uVar13 == 10) goto LAB_180403d11;
      if ((0xe < iVar8) && (iVar26 < iVar22)) {
        uVar24 = uVar16 + 10;
        *(undefined2 *)((longlong)_Dst_00 + uVar24 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar24 * 3 + 0x12) = 1;
        if (uVar6 - 0x1fff6 < 0xfffe0000) goto LAB_18040b1e6;
        bVar11 = (byte)uVar24 & 0x3f;
        _Dst[uVar24 >> 6] =
             _Dst[uVar24 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
      }
      if (uVar13 < 0xc) goto LAB_180403d11;
      if ((0xe < iVar8) && (iVar26 < iVar22)) {
        uVar24 = uVar16 + 0xb;
        *(undefined2 *)((longlong)_Dst_00 + uVar24 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar24 * 3 + 0x12) = 1;
        if (uVar6 - 0x1fff5 < 0xfffe0000) goto LAB_18040b1e6;
        bVar11 = (byte)uVar24 & 0x3f;
        _Dst[uVar24 >> 6] =
             _Dst[uVar24 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
      }
      if (((uVar13 != 0xc) && (0xe < iVar8)) && (iVar26 < iVar22)) {
        uVar16 = uVar16 + 0xc;
        *(undefined2 *)((longlong)_Dst_00 + uVar16 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar16 * 3 + 0x12) = 1;
        if (uVar6 - 0x1fff4 < 0xfffe0000) goto LAB_18040b1e6;
        bVar11 = (byte)uVar16 & 0x3f;
        _Dst[uVar16 >> 6] =
             _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
      }
      goto LAB_180403d11;
    }
    if (param_6 == '\x01') {
      if (5 < (int)uVar13) {
        uVar6 = (iVar8 * iVar23 + 0xe) * uVar13;
        uVar16 = (ulonglong)uVar6;
        if ((0xe < iVar8) && (iVar23 < iVar22)) {
          uVar24 = uVar16 + 5;
          *(undefined2 *)((longlong)_Dst_00 + uVar24 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + uVar24 * 3 + 0x12) = 1;
          if (uVar6 - 0x1fffb < 0xfffe0000) goto LAB_18040b1e6;
          bVar11 = (byte)uVar24 & 0x3f;
          _Dst[uVar24 >> 6] =
               _Dst[uVar24 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
        if (uVar13 != 6) {
          if ((0xe < iVar8) && (iVar23 < iVar22)) {
            uVar24 = uVar16 + 6;
            *(undefined2 *)((longlong)_Dst_00 + uVar24 * 3) = 0x101;
            *(undefined1 *)((longlong)param_1 + uVar24 * 3 + 0x12) = 1;
            if (uVar6 - 0x1fffa < 0xfffe0000) goto LAB_18040b1e6;
            bVar11 = (byte)uVar24 & 0x3f;
            _Dst[uVar24 >> 6] =
                 _Dst[uVar24 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
          if (((7 < uVar13) && (0xe < iVar8)) && (iVar23 < iVar22)) {
            uVar24 = uVar16 + 7;
            *(undefined2 *)((longlong)_Dst_00 + uVar24 * 3) = 0x101;
            *(undefined1 *)((longlong)param_1 + uVar24 * 3 + 0x12) = 1;
            if (uVar6 - 0x1fff9 < 0xfffe0000) goto LAB_18040b1e6;
            bVar11 = (byte)uVar24 & 0x3f;
            _Dst[uVar24 >> 6] =
                 _Dst[uVar24 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
        }
        iVar26 = iVar7 + -7;
        if ((0xe < iVar8) && (iVar26 < iVar22)) {
          uVar27 = (iVar8 * iVar26 + 0xe) * uVar13;
          uVar5 = uVar27 + 5;
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 1;
          if (0x1fffa < uVar27) goto LAB_18040b1e6;
          bVar11 = (byte)uVar5 & 0x3f;
          _Dst[uVar5 >> 6] =
               _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
        if (7 < uVar13) {
          if ((0xe < iVar8) && (iVar26 < iVar22)) {
            uVar27 = (iVar8 * iVar26 + 0xe) * uVar13;
            uVar5 = uVar27 + 7;
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x101;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 1;
            if (0x1fff8 < uVar27) goto LAB_18040b1e6;
            bVar11 = (byte)uVar5 & 0x3f;
            _Dst[uVar5 >> 6] =
                 _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
          if (10 < uVar13) {
            if ((0xe < iVar8) && (iVar23 < iVar22)) {
              uVar24 = uVar16 + 10;
              *(undefined2 *)((longlong)_Dst_00 + uVar24 * 3) = 0x101;
              *(undefined1 *)((longlong)param_1 + uVar24 * 3 + 0x12) = 1;
              if (uVar6 - 0x1fff6 < 0xfffe0000) goto LAB_18040b1e6;
              bVar11 = (byte)uVar24 & 0x3f;
              _Dst[uVar24 >> 6] =
                   _Dst[uVar24 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
            if (uVar13 != 0xb) {
              if ((0xe < iVar8) && (iVar23 < iVar22)) {
                uVar24 = uVar16 + 0xb;
                *(undefined2 *)((longlong)_Dst_00 + uVar24 * 3) = 0x101;
                *(undefined1 *)((longlong)param_1 + uVar24 * 3 + 0x12) = 1;
                if (uVar6 - 0x1fff5 < 0xfffe0000) goto LAB_18040b1e6;
                bVar11 = (byte)uVar24 & 0x3f;
                _Dst[uVar24 >> 6] =
                     _Dst[uVar24 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              if (0xc < uVar13) {
                if (iVar8 < 0xf) goto LAB_180403d11;
                if (iVar23 < iVar22) {
                  uVar16 = uVar16 + 0xc;
                  *(undefined2 *)((longlong)_Dst_00 + uVar16 * 3) = 0x101;
                  *(undefined1 *)((longlong)param_1 + uVar16 * 3 + 0x12) = 1;
                  if (uVar6 - 0x1fff4 < 0xfffe0000) goto LAB_18040b1e6;
                  bVar11 = (byte)uVar16 & 0x3f;
                  _Dst[uVar16 >> 6] =
                       _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
                }
              }
            }
            if ((0xe < iVar8) && (iVar26 < iVar22)) {
              uVar5 = (iVar8 * iVar26 + 0xe) * uVar13;
              uVar6 = uVar5 + 10;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar6 * 3) = 0x101;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar6 * 3 + 0x12) = 1;
              if (0x1fff5 < uVar5) goto LAB_18040b1e6;
              bVar11 = (byte)uVar6 & 0x3f;
              _Dst[uVar6 >> 6] =
                   _Dst[uVar6 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
            if (((0xc < uVar13) && (0xe < iVar8)) && (iVar26 < iVar22)) {
              uVar13 = (iVar8 * iVar26 + 0xe) * uVar13;
              uVar6 = uVar13 + 0xc;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar6 * 3) = 0x101;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar6 * 3 + 0x12) = 1;
              if (0x1fff3 < uVar13) goto LAB_18040b1e6;
              bVar11 = (byte)uVar6 & 0x3f;
              _Dst[uVar6 >> 6] =
                   _Dst[uVar6 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
          }
        }
      }
      goto LAB_180403d11;
    }
    uVar6 = iVar7 - 7;
    uVar16 = (ulonglong)uVar6;
    fVar77 = local_138._0_4_;
    if ((int)uVar13 < 7) {
LAB_180403c0d:
      bVar59 = false;
LAB_180403c10:
      auVar68 = vmovshdup_avx(local_138);
      uVar43 = (undefined1)(int)(fVar77 * fVar78);
      uVar20 = (undefined1)(int)(auVar68._0_4_ * fVar78);
      uVar35 = (undefined1)(int)(fVar78 * (float)local_1e8);
      bVar60 = false;
      bVar4 = false;
      if (bVar59) goto LAB_180403c4a;
    }
    else {
      uVar24 = (ulonglong)((iVar7 + (uint)((byte)(param_6 - 2U) < 3)) - 6);
      if (0xe < iVar8) {
        if ((int)uVar6 < iVar22) {
          uVar27 = (iVar8 * uVar6 + 0xe) * uVar13;
          uVar5 = uVar27 + 6;
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
          if (0x1fff9 < uVar27) goto LAB_18040b1e6;
          bVar11 = (byte)uVar5 & 0x3f;
          _Dst[uVar5 >> 6] =
               _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
        uVar25 = uVar16 + 1;
        if (uVar25 < uVar24) {
          if ((longlong)uVar25 < lVar58) {
            uVar27 = ((int)uVar25 * iVar8 + 0xe) * uVar13;
            uVar5 = uVar27 + 6;
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
            if (0x1fff9 < uVar27) goto LAB_18040b1e6;
            bVar11 = (byte)uVar5 & 0x3f;
            _Dst[uVar5 >> 6] =
                 _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
          uVar25 = uVar16 + 2;
          if (uVar25 < uVar24) {
            if ((longlong)uVar25 < lVar58) {
              uVar27 = ((int)uVar25 * iVar8 + 0xe) * uVar13;
              uVar5 = uVar27 + 6;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
              if (0x1fff9 < uVar27) goto LAB_18040b1e6;
              bVar11 = (byte)uVar5 & 0x3f;
              _Dst[uVar5 >> 6] =
                   _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
            uVar25 = uVar16 + 3;
            if (uVar25 < uVar24) {
              if ((longlong)uVar25 < lVar58) {
                uVar27 = ((int)uVar25 * iVar8 + 0xe) * uVar13;
                uVar5 = uVar27 + 6;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
                if (0x1fff9 < uVar27) goto LAB_18040b1e6;
                bVar11 = (byte)uVar5 & 0x3f;
                _Dst[uVar5 >> 6] =
                     _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              uVar25 = uVar16 + 4;
              if ((longlong)uVar25 < lVar58 && uVar25 < uVar24) {
                uVar27 = ((int)uVar25 * iVar8 + 0xe) * uVar13;
                uVar5 = uVar27 + 6;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
                if (0x1fff9 < uVar27) goto LAB_18040b1e6;
                bVar11 = (byte)uVar5 & 0x3f;
                _Dst[uVar5 >> 6] =
                     _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
            }
          }
        }
      }
      if (uVar13 == 7) goto LAB_180403c0d;
      if (0xe < iVar8) {
        if ((int)uVar6 < iVar22) {
          uVar27 = (iVar8 * uVar6 + 0xe) * uVar13;
          uVar5 = uVar27 + 7;
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
          if (0x1fff8 < uVar27) goto LAB_18040b1e6;
          bVar11 = (byte)uVar5 & 0x3f;
          _Dst[uVar5 >> 6] =
               _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
        uVar25 = uVar16 + 1;
        if (uVar25 < uVar24) {
          if ((longlong)uVar25 < lVar58) {
            uVar27 = ((int)uVar25 * iVar8 + 0xe) * uVar13;
            uVar5 = uVar27 + 7;
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
            if (0x1fff8 < uVar27) goto LAB_18040b1e6;
            bVar11 = (byte)uVar5 & 0x3f;
            _Dst[uVar5 >> 6] =
                 _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
          uVar25 = uVar16 + 2;
          if (uVar25 < uVar24) {
            if ((longlong)uVar25 < lVar58) {
              uVar27 = ((int)uVar25 * iVar8 + 0xe) * uVar13;
              uVar5 = uVar27 + 7;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
              if (0x1fff8 < uVar27) goto LAB_18040b1e6;
              bVar11 = (byte)uVar5 & 0x3f;
              _Dst[uVar5 >> 6] =
                   _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
            uVar25 = uVar16 + 3;
            if (uVar25 < uVar24) {
              if ((longlong)uVar25 < lVar58) {
                uVar27 = ((int)uVar25 * iVar8 + 0xe) * uVar13;
                uVar5 = uVar27 + 7;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
                if (0x1fff8 < uVar27) goto LAB_18040b1e6;
                bVar11 = (byte)uVar5 & 0x3f;
                _Dst[uVar5 >> 6] =
                     _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              uVar25 = uVar16 + 4;
              if ((longlong)uVar25 < lVar58 && uVar25 < uVar24) {
                uVar27 = ((int)uVar25 * iVar8 + 0xe) * uVar13;
                uVar5 = uVar27 + 7;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
                if (0x1fff8 < uVar27) goto LAB_18040b1e6;
                bVar11 = (byte)uVar5 & 0x3f;
                _Dst[uVar5 >> 6] =
                     _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
            }
          }
        }
      }
      bVar59 = true;
      if ((int)uVar13 < 9) goto LAB_180403c10;
      if (0xe < iVar8) {
        if ((int)uVar6 < iVar22) {
          uVar27 = (iVar8 * uVar6 + 0xe) * uVar13;
          uVar5 = uVar27 + 8;
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
          if (0x1fff7 < uVar27) goto LAB_18040b1e6;
          bVar11 = (byte)uVar5 & 0x3f;
          _Dst[uVar5 >> 6] =
               _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
        uVar25 = uVar16 + 1;
        if (uVar25 < uVar24) {
          if ((longlong)uVar25 < lVar58) {
            uVar27 = ((int)uVar25 * iVar8 + 0xe) * uVar13;
            uVar5 = uVar27 + 8;
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
            if (0x1fff7 < uVar27) goto LAB_18040b1e6;
            bVar11 = (byte)uVar5 & 0x3f;
            _Dst[uVar5 >> 6] =
                 _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
          uVar25 = uVar16 + 2;
          if (uVar25 < uVar24) {
            if ((longlong)uVar25 < lVar58) {
              uVar27 = ((int)uVar25 * iVar8 + 0xe) * uVar13;
              uVar5 = uVar27 + 8;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
              if (0x1fff7 < uVar27) goto LAB_18040b1e6;
              bVar11 = (byte)uVar5 & 0x3f;
              _Dst[uVar5 >> 6] =
                   _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
            uVar25 = uVar16 + 3;
            if (uVar25 < uVar24) {
              if ((longlong)uVar25 < lVar58) {
                uVar27 = ((int)uVar25 * iVar8 + 0xe) * uVar13;
                uVar5 = uVar27 + 8;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
                if (0x1fff7 < uVar27) goto LAB_18040b1e6;
                bVar11 = (byte)uVar5 & 0x3f;
                _Dst[uVar5 >> 6] =
                     _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              uVar25 = uVar16 + 4;
              if ((longlong)uVar25 < lVar58 && uVar25 < uVar24) {
                uVar27 = ((int)uVar25 * iVar8 + 0xe) * uVar13;
                uVar5 = uVar27 + 8;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
                if (0x1fff7 < uVar27) goto LAB_18040b1e6;
                bVar11 = (byte)uVar5 & 0x3f;
                _Dst[uVar5 >> 6] =
                     _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
            }
          }
        }
      }
      if (uVar13 == 9) goto LAB_180403c10;
      if (0xe < iVar8) {
        if ((int)uVar6 < iVar22) {
          uVar27 = (iVar8 * uVar6 + 0xe) * uVar13;
          uVar5 = uVar27 + 9;
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
          if (0x1fff6 < uVar27) goto LAB_18040b1e6;
          bVar11 = (byte)uVar5 & 0x3f;
          _Dst[uVar5 >> 6] =
               _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
        uVar25 = uVar16 + 1;
        if (uVar25 < uVar24) {
          if ((longlong)uVar25 < lVar58) {
            uVar27 = ((int)uVar25 * iVar8 + 0xe) * uVar13;
            uVar5 = uVar27 + 9;
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
            if (0x1fff6 < uVar27) goto LAB_18040b1e6;
            bVar11 = (byte)uVar5 & 0x3f;
            _Dst[uVar5 >> 6] =
                 _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
          uVar25 = uVar16 + 2;
          if (uVar25 < uVar24) {
            if ((longlong)uVar25 < lVar58) {
              uVar27 = ((int)uVar25 * iVar8 + 0xe) * uVar13;
              uVar5 = uVar27 + 9;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
              if (0x1fff6 < uVar27) goto LAB_18040b1e6;
              bVar11 = (byte)uVar5 & 0x3f;
              _Dst[uVar5 >> 6] =
                   _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
            uVar25 = uVar16 + 3;
            if (uVar25 < uVar24) {
              if ((longlong)uVar25 < lVar58) {
                uVar27 = ((int)uVar25 * iVar8 + 0xe) * uVar13;
                uVar5 = uVar27 + 9;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
                if (0x1fff6 < uVar27) goto LAB_18040b1e6;
                bVar11 = (byte)uVar5 & 0x3f;
                _Dst[uVar5 >> 6] =
                     _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              uVar25 = uVar16 + 4;
              if ((longlong)uVar25 < lVar58 && uVar25 < uVar24) {
                uVar27 = ((int)uVar25 * iVar8 + 0xe) * uVar13;
                uVar5 = uVar27 + 9;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
                if (0x1fff6 < uVar27) goto LAB_18040b1e6;
                bVar11 = (byte)uVar5 & 0x3f;
                _Dst[uVar5 >> 6] =
                     _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
            }
          }
        }
      }
      if ((int)uVar13 < 0xb) {
        auVar68 = vmovshdup_avx(local_138);
        uVar43 = (undefined1)(int)(fVar77 * fVar78);
        uVar20 = (undefined1)(int)(auVar68._0_4_ * fVar78);
        uVar35 = (undefined1)(int)(fVar78 * (float)local_1e8);
        bVar60 = false;
      }
      else {
        if (0xe < iVar8) {
          if ((int)uVar6 < iVar22) {
            uVar27 = (iVar8 * uVar6 + 0xe) * uVar13;
            uVar5 = uVar27 + 10;
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
            if (0x1fff5 < uVar27) goto LAB_18040b1e6;
            bVar11 = (byte)uVar5 & 0x3f;
            _Dst[uVar5 >> 6] =
                 _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
          uVar25 = uVar16 + 1;
          if (uVar25 < uVar24) {
            if ((longlong)uVar25 < lVar58) {
              uVar27 = ((int)uVar25 * iVar8 + 0xe) * uVar13;
              uVar5 = uVar27 + 10;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
              if (0x1fff5 < uVar27) goto LAB_18040b1e6;
              bVar11 = (byte)uVar5 & 0x3f;
              _Dst[uVar5 >> 6] =
                   _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
            uVar25 = uVar16 + 2;
            if (uVar25 < uVar24) {
              if ((longlong)uVar25 < lVar58) {
                uVar27 = ((int)uVar25 * iVar8 + 0xe) * uVar13;
                uVar5 = uVar27 + 10;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
                if (0x1fff5 < uVar27) goto LAB_18040b1e6;
                bVar11 = (byte)uVar5 & 0x3f;
                _Dst[uVar5 >> 6] =
                     _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              uVar25 = uVar16 + 3;
              if (uVar25 < uVar24) {
                if ((longlong)uVar25 < lVar58) {
                  uVar27 = ((int)uVar25 * iVar8 + 0xe) * uVar13;
                  uVar5 = uVar27 + 10;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
                  if (0x1fff5 < uVar27) goto LAB_18040b1e6;
                  bVar11 = (byte)uVar5 & 0x3f;
                  _Dst[uVar5 >> 6] =
                       _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
                }
                uVar25 = uVar16 + 4;
                if ((longlong)uVar25 < lVar58 && uVar25 < uVar24) {
                  uVar27 = ((int)uVar25 * iVar8 + 0xe) * uVar13;
                  uVar5 = uVar27 + 10;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
                  if (0x1fff5 < uVar27) goto LAB_18040b1e6;
                  bVar11 = (byte)uVar5 & 0x3f;
                  _Dst[uVar5 >> 6] =
                       _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
                }
              }
            }
          }
        }
        if (0xe < iVar8 && uVar13 != 0xb) {
          if ((int)uVar6 < iVar22) {
            uVar27 = (iVar8 * uVar6 + 0xe) * uVar13;
            uVar5 = uVar27 + 0xb;
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
            if (0x1fff4 < uVar27) goto LAB_18040b1e6;
            bVar11 = (byte)uVar5 & 0x3f;
            _Dst[uVar5 >> 6] =
                 _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
          uVar25 = uVar16 + 1;
          if (uVar25 < uVar24) {
            if ((longlong)uVar25 < lVar58) {
              uVar27 = ((int)uVar25 * iVar8 + 0xe) * uVar13;
              uVar5 = uVar27 + 0xb;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
              if (0x1fff4 < uVar27) goto LAB_18040b1e6;
              bVar11 = (byte)uVar5 & 0x3f;
              _Dst[uVar5 >> 6] =
                   _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
            uVar25 = uVar16 + 2;
            if (uVar25 < uVar24) {
              if ((longlong)uVar25 < lVar58) {
                uVar27 = ((int)uVar25 * iVar8 + 0xe) * uVar13;
                uVar5 = uVar27 + 0xb;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
                if (0x1fff4 < uVar27) goto LAB_18040b1e6;
                bVar11 = (byte)uVar5 & 0x3f;
                _Dst[uVar5 >> 6] =
                     _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              uVar25 = uVar16 + 3;
              if (uVar25 < uVar24) {
                if ((longlong)uVar25 < lVar58) {
                  uVar27 = ((int)uVar25 * iVar8 + 0xe) * uVar13;
                  uVar5 = uVar27 + 0xb;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
                  if (0x1fff4 < uVar27) goto LAB_18040b1e6;
                  bVar11 = (byte)uVar5 & 0x3f;
                  _Dst[uVar5 >> 6] =
                       _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
                }
                uVar16 = uVar16 + 4;
                if ((longlong)uVar16 < lVar58 && uVar16 < uVar24) {
                  uVar27 = ((int)uVar16 * iVar8 + 0xe) * uVar13;
                  uVar5 = uVar27 + 0xb;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar5 * 3) = 0x7f7f;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar5 * 3 + 0x12) = 0x7f;
                  if (0x1fff4 < uVar27) goto LAB_18040b1e6;
                  bVar11 = (byte)uVar5 & 0x3f;
                  _Dst[uVar5 >> 6] =
                       _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
                }
              }
            }
          }
        }
        auVar68 = vmovshdup_avx(local_138);
        uVar43 = (undefined1)(int)(fVar77 * fVar78);
        uVar20 = (undefined1)(int)(auVar68._0_4_ * fVar78);
        uVar35 = (undefined1)(int)(fVar78 * (float)local_1e8);
        bVar60 = true;
      }
LAB_180403c4a:
      bVar4 = bVar60;
      if ((0xe < iVar8) && ((int)uVar6 < iVar22)) {
        uVar27 = (iVar8 * uVar6 + 0xe) * uVar13;
        uVar5 = uVar27 + 7;
        lVar58 = (ulonglong)uVar5 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar43;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar20;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar35;
        if (0x1fff8 < uVar27) goto LAB_18040b1e6;
        bVar11 = (byte)uVar5 & 0x3f;
        _Dst[uVar5 >> 6] = _Dst[uVar5 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11)
        ;
      }
    }
    if (((!bVar4) || (iVar8 < 0xf)) || (iVar22 <= (int)uVar6)) goto LAB_180403d11;
    uVar13 = (iVar8 * uVar6 + 0xe) * uVar13;
    uVar6 = uVar13 + 10;
    lVar58 = (ulonglong)uVar6 * 3;
    *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar43;
    *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar20;
    *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar35;
    if (uVar13 < 0x1fff6) {
      bVar11 = (byte)uVar6 & 0x3f;
      _Dst[uVar6 >> 6] = _Dst[uVar6 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
      goto LAB_180403d11;
    }
LAB_18040b1e6:
    FUN_18013ae60();
  }
  else {
LAB_18040273c:
    local_1c8 = iVar7 + 4;
    local_1d8 = uVar30 ^ 3;
    local_1b8 = 0;
    local_258 = (ulonglong)(local_294 + 1);
    uVar16 = CONCAT44(uVar88,uVar5) & 0xffffffff00000001 ^ 3;
    fStack_1d4 = fVar73;
    local_1d0 = fVar79;
    local_1cc = fVar71;
    local_1c4 = fVar61;
    local_1c0 = fVar85;
    local_1bc = fVar65;
    FUN_1803c4670(param_1,&local_1d8,5,5,
                  CONCAT44(uVar33,(((uint)(local_180 >> 1) & 0x7fffffff) - uVar30) + 9),8,10,uVar16,
                  7,local_294,param_5);
    uVar88 = (undefined4)(uVar16 >> 0x20);
    if (param_5 == 0) goto LAB_180402918;
    local_250 = (ulonglong)uVar27;
LAB_180402dda:
    auVar63._4_4_ = DAT_1804fef74;
    auVar63._0_4_ = DAT_1804fef74;
    auVar63._8_4_ = DAT_1804fef74;
    auVar63._12_4_ = DAT_1804fef74;
    uVar87 = vmovlps_avx(auVar63);
    local_1d8 = (uint)uVar87;
    fStack_1d4 = (float)((ulonglong)uVar87 >> 0x20);
    local_1d0 = 255.0;
    if (param_6 == '\x02') {
      auVar64._4_4_ = DAT_1804fe78c;
      auVar64._0_4_ = DAT_1804fe78c;
      auVar64._8_4_ = DAT_1804fe78c;
      auVar64._12_4_ = DAT_1804fe78c;
      uVar87 = vmovlps_avx(auVar64);
      fStack_1d4 = (float)uVar87;
      local_1d0 = (float)((ulonglong)uVar87 >> 0x20);
      uVar33 = 0;
      iVar26 = 1;
    }
    else if (param_6 == '\x04') {
      uVar33 = 2;
      iVar26 = 3;
    }
    else {
      uVar33 = 1;
      iVar26 = 2;
    }
    FUN_1803cb370(param_1,6,0xe,iVar7 + -7,&local_f8,&local_1d8,param_6,CONCAT44(uVar88,uVar33));
    FUN_1803cb370(param_1,0xb,0xe,iVar7 + -7,&local_f8,&local_1d8,param_6,uVar33);
    iVar26 = iVar26 + iVar7;
    iVar23 = *(int *)((longlong)param_1 + 4);
    if (param_6 == '\x05') {
      if (4 < iVar23) {
        iVar26 = iVar26 + -9;
        if ((0xe < *(int *)(param_1 + 1)) && (iVar26 < *(int *)((longlong)param_1 + 0xc))) {
          uVar5 = (*(int *)(param_1 + 1) * iVar26 + 0xe) * iVar23;
          uVar6 = uVar5 + 4;
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar6 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar6 * 3 + 0x12) = 1;
          if (0x1fffb < uVar5) goto LAB_18040b1e6;
          bVar11 = (byte)uVar6 & 0x3f;
          _Dst[uVar6 >> 6] =
               _Dst[uVar6 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
LAB_1804036e0:
        if (((0xd < *(int *)((longlong)param_1 + 4)) && (0xe < *(int *)(param_1 + 1))) &&
           (iVar26 < *(int *)((longlong)param_1 + 0xc))) {
          uVar5 = (*(int *)(param_1 + 1) * iVar26 + 0xe) * *(int *)((longlong)param_1 + 4);
          uVar6 = uVar5 + 0xd;
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar6 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar6 * 3 + 0x12) = 1;
          if (0x1fff2 < uVar5) goto LAB_18040b1e6;
          bVar11 = (byte)uVar6 & 0x3f;
          _Dst[uVar6 >> 6] =
               _Dst[uVar6 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
      }
    }
    else {
      iVar8 = iVar26 + -7;
      if (((5 < iVar23) && (0xe < *(int *)(param_1 + 1))) &&
         (iVar8 < *(int *)((longlong)param_1 + 0xc))) {
        uVar5 = (*(int *)(param_1 + 1) * iVar8 + 0xe) * iVar23;
        uVar6 = uVar5 + 5;
        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar6 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar6 * 3 + 0x12) = 1;
        if (0x1fffa < uVar5) goto LAB_18040b1e6;
        bVar11 = (byte)uVar6 & 0x3f;
        _Dst[uVar6 >> 6] = _Dst[uVar6 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11)
        ;
      }
      fVar77 = DAT_1804fbfd0;
      iVar23 = *(int *)((longlong)param_1 + 4);
      if (6 < iVar23) {
        if ((0xe < *(int *)(param_1 + 1)) && (iVar8 < *(int *)((longlong)param_1 + 0xc))) {
          fVar80 = DAT_1804fbfd0 * param_4[1];
          fVar79 = DAT_1804fbfd0 * param_4[2];
          uVar5 = (*(int *)(param_1 + 1) * iVar8 + 0xe) * iVar23;
          uVar6 = uVar5 + 6;
          lVar58 = (ulonglong)uVar6 * 3;
          *(char *)((longlong)_Dst_00 + lVar58) = (char)(int)(DAT_1804fbfd0 * *param_4 * fVar78);
          *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar80 * fVar78);
          *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar79 * fVar78);
          if (0x1fff9 < uVar5) goto LAB_18040b1e6;
          bVar11 = (byte)uVar6 & 0x3f;
          _Dst[uVar6 >> 6] =
               _Dst[uVar6 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
        iVar23 = *(int *)((longlong)param_1 + 4);
      }
      iVar26 = iVar26 + -8;
      if (((4 < iVar23) && (0xe < *(int *)(param_1 + 1))) &&
         (iVar26 < *(int *)((longlong)param_1 + 0xc))) {
        uVar5 = (*(int *)(param_1 + 1) * iVar26 + 0xe) * iVar23;
        uVar6 = uVar5 + 4;
        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar6 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar6 * 3 + 0x12) = 1;
        if (0x1fffb < uVar5) goto LAB_18040b1e6;
        bVar11 = (byte)uVar6 & 0x3f;
        _Dst[uVar6 >> 6] = _Dst[uVar6 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11)
        ;
      }
      if (((0xc < *(int *)((longlong)param_1 + 4)) && (0xe < *(int *)(param_1 + 1))) &&
         (iVar8 < *(int *)((longlong)param_1 + 0xc))) {
        uVar5 = (*(int *)(param_1 + 1) * iVar8 + 0xe) * *(int *)((longlong)param_1 + 4);
        uVar6 = uVar5 + 0xc;
        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar6 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar6 * 3 + 0x12) = 1;
        if (0x1fff3 < uVar5) goto LAB_18040b1e6;
        bVar11 = (byte)uVar6 & 0x3f;
        _Dst[uVar6 >> 6] = _Dst[uVar6 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11)
        ;
      }
      if (0xb < *(int *)((longlong)param_1 + 4)) {
        if ((0xe < *(int *)(param_1 + 1)) && (iVar8 < *(int *)((longlong)param_1 + 0xc))) {
          fVar80 = param_4[1];
          fVar79 = param_4[2];
          uVar5 = (*(int *)(param_1 + 1) * iVar8 + 0xe) * *(int *)((longlong)param_1 + 4);
          uVar6 = uVar5 + 0xb;
          lVar58 = (ulonglong)uVar6 * 3;
          *(char *)((longlong)_Dst_00 + lVar58) = (char)(int)(fVar77 * *param_4 * fVar78);
          *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar77 * fVar80 * fVar78);
          *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar77 * fVar79 * fVar78);
          if (0x1fff4 < uVar5) goto LAB_18040b1e6;
          bVar11 = (byte)uVar6 & 0x3f;
          _Dst[uVar6 >> 6] =
               _Dst[uVar6 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
        goto LAB_1804036e0;
      }
    }
LAB_180403d11:
    iVar23 = iVar7 + -8;
    fVar79 = (float)local_148 * DAT_1804fe530;
    fVar77 = local_148._4_4_ * DAT_1804fe530;
    fVar80 = local_140 * DAT_1804fe530;
    uVar6 = *(uint *)((longlong)param_1 + 4);
    uVar5 = *(uint *)(param_1 + 1);
    iVar26 = *(int *)((longlong)param_1 + 0xc);
    lVar58 = (longlong)iVar26;
    if ((int)uVar6 < 6) {
      bVar59 = false;
      bVar60 = false;
    }
    else {
      uVar13 = (uVar5 * iVar23 + 0xe) * uVar6;
      uVar20 = (undefined1)(int)((DAT_1804fe5a0 * *param_4 + fVar79) * fVar78);
      uVar43 = (undefined1)(int)((DAT_1804fe5a0 * param_4[1] + fVar77) * fVar78);
      uVar35 = (undefined1)(int)((fVar80 + DAT_1804fe5a0 * param_4[2]) * fVar78);
      if ((0xe < (int)uVar5) && (iVar23 < iVar26)) {
        uVar16 = (ulonglong)uVar13 + 5;
        lVar44 = uVar16 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar20;
        *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar43;
        *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar35;
        if (uVar13 - 0x1fffb < 0xfffe0000) goto LAB_18040b1e6;
        bVar11 = (byte)uVar16 & 0x3f;
        _Dst[uVar16 >> 6] =
             _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
      }
      if (uVar6 == 6) {
LAB_180403edd:
        bVar59 = false;
      }
      else {
        if ((0xe < (int)uVar5) && (iVar23 < iVar26)) {
          uVar16 = (ulonglong)uVar13 + 6;
          lVar44 = uVar16 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar20;
          *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar43;
          *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar35;
          if (uVar13 - 0x1fffa < 0xfffe0000) goto LAB_18040b1e6;
          bVar11 = (byte)uVar16 & 0x3f;
          _Dst[uVar16 >> 6] =
               _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
        if (uVar6 < 8) goto LAB_180403edd;
        if ((0xe < (int)uVar5) && (iVar23 < iVar26)) {
          uVar16 = (ulonglong)uVar13 + 7;
          lVar44 = uVar16 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar20;
          *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar43;
          *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar35;
          if (uVar13 - 0x1fff9 < 0xfffe0000) goto LAB_18040b1e6;
          bVar11 = (byte)uVar16 & 0x3f;
          _Dst[uVar16 >> 6] =
               _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
        if (uVar6 == 8) goto LAB_180403edd;
        if ((0xe < (int)uVar5) && (iVar23 < iVar26)) {
          uVar16 = (ulonglong)uVar13 + 8;
          lVar44 = uVar16 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar20;
          *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar43;
          *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar35;
          if (uVar13 - 0x1fff8 < 0xfffe0000) goto LAB_18040b1e6;
          bVar11 = (byte)uVar16 & 0x3f;
          _Dst[uVar16 >> 6] =
               _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
        if (9 < uVar6) {
          if ((0xe < (int)uVar5) && (iVar23 < iVar26)) {
            uVar16 = (ulonglong)uVar13 + 9;
            lVar44 = uVar16 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar20;
            *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar43;
            *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar35;
            if (uVar13 - 0x1fff7 < 0xfffe0000) goto LAB_18040b1e6;
            bVar11 = (byte)uVar16 & 0x3f;
            _Dst[uVar16 >> 6] =
                 _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
          bVar59 = true;
          if (uVar6 != 10) {
            if ((0xe < (int)uVar5) && (iVar23 < iVar26)) {
              uVar16 = (ulonglong)uVar13 + 10;
              lVar44 = uVar16 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar20;
              *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar43;
              *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar35;
              if (uVar13 - 0x1fff6 < 0xfffe0000) goto LAB_18040b1e6;
              bVar11 = (byte)uVar16 & 0x3f;
              _Dst[uVar16 >> 6] =
                   _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
            if (0xb < uVar6) {
              if ((0xe < (int)uVar5) && (iVar23 < iVar26)) {
                uVar16 = (ulonglong)uVar13 + 0xb;
                lVar44 = uVar16 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar20;
                *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar43;
                *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar35;
                if (uVar13 - 0x1fff5 < 0xfffe0000) goto LAB_18040b1e6;
                bVar11 = (byte)uVar16 & 0x3f;
                _Dst[uVar16 >> 6] =
                     _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              if (((uVar6 != 0xc) && (0xe < (int)uVar5)) && (iVar23 < iVar26)) {
                uVar16 = (ulonglong)uVar13 + 0xc;
                lVar44 = uVar16 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar20;
                *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar43;
                *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar35;
                if (uVar13 - 0x1fff4 < 0xfffe0000) goto LAB_18040b1e6;
                bVar11 = (byte)uVar16 & 0x3f;
                _Dst[uVar16 >> 6] =
                     _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
            }
          }
          bVar60 = true;
          goto LAB_180403efb;
        }
        bVar59 = true;
      }
      bVar60 = false;
    }
LAB_180403efb:
    iVar8 = (param_5 - 7) + iVar7;
    uVar13 = (uVar5 * iVar8 + 0xf) * uVar6;
    uVar20 = (undefined1)(int)(((float)local_148 * fVar78 + fVar78 * *param_4) * fVar78);
    uVar35 = (undefined1)(int)((fVar78 * param_4[1] + local_148._4_4_ * fVar78) * fVar78);
    uVar43 = (undefined1)(int)((fVar78 * param_4[2] + local_140 * fVar78) * fVar78);
    if (((bVar59) && (0xf < (int)uVar5)) && (iVar8 < iVar26)) {
      uVar16 = (ulonglong)uVar13 + 8;
      lVar44 = uVar16 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar20;
      *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar35;
      *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar43;
      if (uVar13 - 0x1fff8 < 0xfffe0000) goto LAB_18040b1e6;
      bVar11 = (byte)uVar16 & 0x3f;
      _Dst[uVar16 >> 6] = _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11)
      ;
    }
    if ((bVar60 && 0xf < (int)uVar5) && (iVar8 < iVar26)) {
      uVar16 = (ulonglong)uVar13 + 9;
      lVar44 = uVar16 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar20;
      *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar35;
      *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar43;
      if (uVar13 - 0x1fff7 < 0xfffe0000) goto LAB_18040b1e6;
      bVar11 = (byte)uVar16 & 0x3f;
      _Dst[uVar16 >> 6] = _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11)
      ;
    }
    lVar44 = (longlong)(int)uVar6;
    uVar27 = (uint)local_250 + 1;
    uVar13 = ((uint)(local_250 >> 0x10) ^ (uint)local_250 ^ 0x3d) * 9;
    uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
    uVar36 = (uVar13 >> 0xf ^ uVar13) & 1;
    uVar13 = uVar36 * 2 + 2;
    uVar27 = (uVar27 >> 0x10 ^ uVar27 ^ 0x3d) * 9;
    uVar27 = (uVar27 >> 4 ^ uVar27) * 0x27d4eb2d;
    uVar41 = ((uVar27 >> 0xf ^ uVar27) * 2 & 2) + uVar36 * 2 + 2;
    iVar22 = iVar7 + (uint)param_5;
    iVar37 = iVar22 + -9;
    uVar39 = 9 - (uVar41 >> 1);
    uVar41 = uVar41 + uVar39;
    uVar27 = (iVar7 + (uint)param_5) - 7;
    iVar8 = uVar5 * iVar37;
    uVar36 = ((uint)param_5 + iVar7) - 8;
    do {
      if ((int)uVar39 < (int)uVar6 && 0xf < (int)uVar5) {
        if (iVar37 < iVar26 && -1 < iVar37) {
          uVar54 = (iVar8 + 0xf) * uVar6 + uVar39;
          lVar42 = (ulonglong)uVar54 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar42) = uVar20;
          *(undefined1 *)((longlong)param_1 + lVar42 + 0x11) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar42 + 0x12) = uVar43;
          if (0x1ffff < uVar54) goto LAB_18040b1e6;
          bVar11 = (byte)uVar54 & 0x3f;
          _Dst[uVar54 >> 6] =
               _Dst[uVar54 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
        if ((uVar36 < uVar27) && ((int)uVar36 < iVar26 && -2 < iVar37)) {
          uVar54 = (uVar5 * uVar36 + 0xf) * uVar6 + uVar39;
          lVar42 = (ulonglong)uVar54 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar42) = uVar20;
          *(undefined1 *)((longlong)param_1 + lVar42 + 0x11) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar42 + 0x12) = uVar43;
          if (0x1ffff < uVar54) goto LAB_18040b1e6;
          bVar11 = (byte)uVar54 & 0x3f;
          _Dst[uVar54 >> 6] =
               _Dst[uVar54 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
      }
      uVar39 = uVar39 + 1;
    } while (uVar39 < uVar41);
    uVar36 = uVar13 >> 1;
    iVar7 = 9 - uVar36;
    uVar35 = (undefined1)(int)((float)local_148 * fVar78);
    uVar43 = (undefined1)(int)(local_148._4_4_ * fVar78);
    uVar20 = (undefined1)(int)(local_140 * fVar78);
    if (iVar7 < (int)uVar6 && 0x10 < (int)uVar5) {
      if (iVar37 < iVar26 && -1 < iVar37) {
        uVar41 = (iVar8 + 0x10) * uVar6 + iVar7;
        lVar42 = (ulonglong)uVar41 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar42) = uVar35;
        *(undefined1 *)((longlong)param_1 + lVar42 + 0x11) = uVar43;
        *(undefined1 *)((longlong)param_1 + lVar42 + 0x12) = uVar20;
        if (0x1ffff < uVar41) goto LAB_18040b1e6;
        bVar11 = (byte)uVar41 & 0x3f;
        _Dst[uVar41 >> 6] =
             _Dst[uVar41 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
      }
      uVar41 = iVar22 - 8;
      if ((uVar41 < uVar27) && ((int)uVar41 < iVar26 && -2 < iVar37)) {
        uVar41 = (uVar41 * uVar5 + 0x10) * uVar6 + iVar7;
        lVar42 = (ulonglong)uVar41 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar42) = uVar35;
        *(undefined1 *)((longlong)param_1 + lVar42 + 0x11) = uVar43;
        *(undefined1 *)((longlong)param_1 + lVar42 + 0x12) = uVar20;
        if (0x1ffff < uVar41) goto LAB_18040b1e6;
        bVar11 = (byte)uVar41 & 0x3f;
        _Dst[uVar41 >> 6] =
             _Dst[uVar41 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
      }
    }
    iVar9 = 10 - uVar36;
    if (iVar9 < (int)uVar6 && 0x10 < (int)uVar5) {
      if (iVar37 < iVar26 && -1 < iVar37) {
        uVar41 = (iVar8 + 0x10) * uVar6 + iVar9;
        lVar42 = (ulonglong)uVar41 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar42) = uVar35;
        *(undefined1 *)((longlong)param_1 + lVar42 + 0x11) = uVar43;
        *(undefined1 *)((longlong)param_1 + lVar42 + 0x12) = uVar20;
        if (0x1ffff < uVar41) goto LAB_18040b1e6;
        bVar11 = (byte)uVar41 & 0x3f;
        _Dst[uVar41 >> 6] =
             _Dst[uVar41 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
      }
      uVar41 = iVar22 - 8;
      if ((uVar41 < uVar27) && ((int)uVar41 < iVar26 && -2 < iVar37)) {
        uVar41 = (uVar41 * uVar5 + 0x10) * uVar6 + iVar9;
        lVar42 = (ulonglong)uVar41 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar42) = uVar35;
        *(undefined1 *)((longlong)param_1 + lVar42 + 0x11) = uVar43;
        *(undefined1 *)((longlong)param_1 + lVar42 + 0x12) = uVar20;
        if (0x1ffff < uVar41) goto LAB_18040b1e6;
        bVar11 = (byte)uVar41 & 0x3f;
        _Dst[uVar41 >> 6] =
             _Dst[uVar41 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
      }
    }
    uVar41 = uVar36 ^ 0xb;
    if (uVar41 != iVar7 + uVar13) {
      if ((int)uVar41 < (int)uVar6 && 0x10 < (int)uVar5) {
        if (iVar37 < iVar26 && -1 < iVar37) {
          uVar13 = (iVar8 + 0x10) * uVar6 + uVar41;
          lVar42 = (ulonglong)uVar13 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar42) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar42 + 0x11) = uVar43;
          *(undefined1 *)((longlong)param_1 + lVar42 + 0x12) = uVar20;
          if (0x1ffff < uVar13) goto LAB_18040b1e6;
          bVar11 = (byte)uVar13 & 0x3f;
          _Dst[uVar13 >> 6] =
               _Dst[uVar13 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
        uVar13 = iVar22 - 8;
        if ((uVar13 < uVar27) && ((int)uVar13 < iVar26 && -2 < iVar37)) {
          uVar41 = (uVar13 * uVar5 + 0x10) * uVar6 + uVar41;
          lVar42 = (ulonglong)uVar41 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar42) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar42 + 0x11) = uVar43;
          *(undefined1 *)((longlong)param_1 + lVar42 + 0x12) = uVar20;
          if (0x1ffff < uVar41) goto LAB_18040b1e6;
          bVar11 = (byte)uVar41 & 0x3f;
          _Dst[uVar41 >> 6] =
               _Dst[uVar41 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
      }
      iVar7 = 0xc - uVar36;
      if (iVar7 < (int)uVar6 && 0x10 < (int)uVar5) {
        if (iVar37 < iVar26 && -1 < iVar37) {
          uVar13 = (iVar8 + 0x10) * uVar6 + iVar7;
          lVar42 = (ulonglong)uVar13 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar42) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar42 + 0x11) = uVar43;
          *(undefined1 *)((longlong)param_1 + lVar42 + 0x12) = uVar20;
          if (0x1ffff < uVar13) goto LAB_18040b1e6;
          bVar11 = (byte)uVar13 & 0x3f;
          _Dst[uVar13 >> 6] =
               _Dst[uVar13 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
        uVar13 = iVar22 - 8;
        if ((uVar13 < uVar27) && ((int)uVar13 < iVar26 && -2 < iVar37)) {
          uVar13 = (uVar13 * uVar5 + 0x10) * uVar6 + iVar7;
          lVar42 = (ulonglong)uVar13 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar42) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar42 + 0x11) = uVar43;
          *(undefined1 *)((longlong)param_1 + lVar42 + 0x12) = uVar20;
          if (0x1ffff < uVar13) goto LAB_18040b1e6;
          bVar11 = (byte)uVar13 & 0x3f;
          _Dst[uVar13 >> 6] =
               _Dst[uVar13 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
      }
    }
    uVar27 = (uint)local_258;
    uVar13 = ((uint)(local_258 >> 0x10) ^ uVar27 ^ 0x3d) * 9;
    uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
    uVar13 = (uVar13 >> 0xf ^ uVar13) & 1 | 8;
    if (((int)uVar13 < (int)uVar6) && (0x10 < (int)uVar5)) {
      local_310 = (uint)param_5;
      if ((int)(iVar23 + local_310) < iVar26) {
        fVar77 = fVar77 + DAT_18052ee80;
        fVar80 = fVar80 + DAT_18052ee80;
        uVar13 = ((iVar23 + local_310) * uVar5 + 0x10) * uVar6 + uVar13;
        lVar42 = (ulonglong)uVar13 * 3;
        *(char *)((longlong)_Dst_00 + lVar42) = (char)(int)((fVar79 + DAT_18052ee80) * fVar78);
        *(char *)((longlong)param_1 + lVar42 + 0x11) = (char)(int)(fVar77 * fVar78);
        *(char *)((longlong)param_1 + lVar42 + 0x12) = (char)(int)(fVar80 * fVar78);
        if (0x1ffff < uVar13) goto LAB_18040b1e6;
        bVar11 = (byte)uVar13 & 0x3f;
        _Dst[uVar13 >> 6] =
             _Dst[uVar13 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
      }
    }
    bVar59 = (param_6 - 2U & 0xfd) == 0;
    if (param_5 != 0) {
      fVar81 = (float)local_1f8 - (float)local_208;
      fVar73 = (float)(local_1fc - local_20c);
      fVar71 = local_1f8._4_4_ - local_208._4_4_;
      fVar72 = local_1f0 - local_200;
      fVar65 = (float)(int)(uVar21 - local_20c) / fVar73;
      fVar85 = fVar65 * fVar81 + (float)local_208;
      fVar61 = local_208._4_4_ + fVar71 * fVar65;
      fVar65 = local_200 + fVar72 * fVar65;
      iVar8 = uVar5 * uVar21;
      lVar42 = (ulonglong)uVar21 + 1;
      iVar7 = (int)lVar42;
      fVar79 = (float)(iVar7 - local_20c) / fVar73;
      fVar77 = (float)local_208 + fVar79 * fVar81;
      fVar80 = local_208._4_4_ + fVar71 * fVar79;
      fVar79 = local_200 + fVar72 * fVar79;
      iVar23 = uVar5 * iVar7;
      uVar16 = (ulonglong)((iVar8 + 0xc) * uVar6);
      uVar24 = (ulonglong)((iVar23 + 0xc) * uVar6);
      uVar25 = (ulonglong)((iVar8 + 0xd) * uVar6);
      uVar52 = (ulonglong)((iVar23 + 0xd) * uVar6);
      uVar45 = (ulonglong)((iVar8 + 0xe) * uVar6);
      uVar17 = (ulonglong)((iVar23 + 0xe) * uVar6);
      uVar13 = 0x48e1313e - (int)local_1a8;
      uVar27 = uVar21 * 0x1a67fca8 + 0x2da4dc92;
      local_1e0 = (ulonglong)uVar27;
      iVar7 = iVar7 * 0x1a67fca8;
      iVar23 = uVar21 * 0x2de + 0x2de;
      lVar56 = 6;
      do {
        uVar20 = (undefined1)(int)((float)local_208 * fVar78);
        uVar43 = (undefined1)(int)(local_208._4_4_ * fVar78);
        uVar35 = (undefined1)(int)(local_200 * fVar78);
        if (local_20c == local_1fc) {
          if (local_1ec == 1) {
            if (0xc < (int)uVar5 && lVar56 < lVar44) {
              iVar8 = (int)lVar56;
              if ((int)uVar21 < iVar26) {
                uVar30 = uVar21 * 0x26254a26 + iVar8 * 0x165667b1 + 0xddfb0634;
                uVar30 = (uVar30 >> 0xd ^ uVar30) * 0x4bf19f61;
                fVar83 = (float)((uVar30 >> 0x10 ^ uVar30) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         DAT_180502304;
                uVar18 = uVar16 + lVar56;
                lVar48 = uVar18 * 3;
                *(char *)((longlong)_Dst_00 + lVar48) =
                     (char)(int)(fVar83 * (float)local_208 * fVar78);
                *(char *)((longlong)param_1 + lVar48 + 0x11) =
                     (char)(int)(local_208._4_4_ * fVar83 * fVar78);
                *(char *)((longlong)param_1 + lVar48 + 0x12) =
                     (char)(int)(local_200 * fVar83 * fVar78);
                if (0x1ffff < uVar18) goto LAB_18040b1e6;
                bVar11 = (byte)uVar18 & 0x3f;
                _Dst[uVar18 >> 6] =
                     _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              if (lVar42 < lVar58) {
                uVar30 = (iVar23 + iVar8) * 0x165667b1 + iVar7 + -0x2204f9cc;
                uVar30 = (uVar30 >> 0xd ^ uVar30) * 0x4bf19f61;
                fVar83 = (float)((uVar30 >> 0x10 ^ uVar30) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         DAT_180502304;
                uVar18 = uVar24 + lVar56;
                lVar48 = uVar18 * 3;
                *(char *)((longlong)_Dst_00 + lVar48) =
                     (char)(int)(fVar83 * (float)local_208 * fVar78);
                *(char *)((longlong)param_1 + lVar48 + 0x11) =
                     (char)(int)(local_208._4_4_ * fVar83 * fVar78);
                *(char *)((longlong)param_1 + lVar48 + 0x12) =
                     (char)(int)(local_200 * fVar83 * fVar78);
                if (0x1ffff < uVar18) goto LAB_18040b1e6;
                bVar11 = (byte)uVar18 & 0x3f;
                _Dst[uVar18 >> 6] =
                     _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              if (0xd < uVar5) {
                if ((int)uVar21 < iVar26) {
                  uVar30 = uVar21 * 0x26254a26 + iVar8 * 0x165667b1 + 0x5cff163;
                  uVar30 = (uVar30 >> 0xd ^ uVar30) * 0x4bf19f61;
                  fVar83 = (float)((uVar30 >> 0x10 ^ uVar30) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + DAT_180502304;
                  uVar18 = uVar25 + lVar56;
                  lVar48 = uVar18 * 3;
                  *(char *)((longlong)_Dst_00 + lVar48) =
                       (char)(int)(fVar83 * (float)local_208 * fVar78);
                  *(char *)((longlong)param_1 + lVar48 + 0x11) =
                       (char)(int)(local_208._4_4_ * fVar83 * fVar78);
                  *(char *)((longlong)param_1 + lVar48 + 0x12) =
                       (char)(int)(local_200 * fVar83 * fVar78);
                  if (0x1ffff < uVar18) goto LAB_18040b1e6;
                  bVar11 = (byte)uVar18 & 0x3f;
                  _Dst[uVar18 >> 6] =
                       _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
                }
                if (lVar42 < lVar58) {
                  uVar30 = (iVar23 + iVar8) * 0x165667b1 + iVar7 + 0x5cff163;
                  uVar30 = (uVar30 >> 0xd ^ uVar30) * 0x4bf19f61;
                  fVar83 = (float)((uVar30 >> 0x10 ^ uVar30) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + DAT_180502304;
                  uVar18 = uVar52 + lVar56;
                  lVar48 = uVar18 * 3;
                  *(char *)((longlong)_Dst_00 + lVar48) =
                       (char)(int)(fVar83 * (float)local_208 * fVar78);
                  *(char *)((longlong)param_1 + lVar48 + 0x11) =
                       (char)(int)(local_208._4_4_ * fVar83 * fVar78);
                  *(char *)((longlong)param_1 + lVar48 + 0x12) =
                       (char)(int)(local_200 * fVar83 * fVar78);
                  if (0x1ffff < uVar18) goto LAB_18040b1e6;
                  bVar11 = (byte)uVar18 & 0x3f;
                  _Dst[uVar18 >> 6] =
                       _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
                }
                if (0xe < uVar5) {
                  if ((int)uVar21 < iVar26) {
                    uVar30 = (uVar21 * 0x2de + iVar8) * 0x165667b1 + uVar27;
                    uVar30 = (uVar30 >> 0xd ^ uVar30) * 0x4bf19f61;
                    fVar83 = (float)((uVar30 >> 0x10 ^ uVar30) % 999) * DAT_1804fb6e0 *
                             DAT_1804fe518 + DAT_180502304;
                    uVar18 = uVar45 + lVar56;
                    lVar48 = uVar18 * 3;
                    *(char *)((longlong)_Dst_00 + lVar48) =
                         (char)(int)(fVar83 * (float)local_208 * fVar78);
                    *(char *)((longlong)param_1 + lVar48 + 0x11) =
                         (char)(int)(local_208._4_4_ * fVar83 * fVar78);
                    *(char *)((longlong)param_1 + lVar48 + 0x12) =
                         (char)(int)(local_200 * fVar83 * fVar78);
                    if (0x1ffff < uVar18) goto LAB_18040b1e6;
                    bVar11 = (byte)uVar18 & 0x3f;
                    _Dst[uVar18 >> 6] =
                         _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
                  }
                  if (lVar42 < lVar58) {
                    uVar30 = (iVar23 + iVar8) * 0x165667b1 + iVar7 + 0x2da4dc92;
                    uVar30 = (uVar30 >> 0xd ^ uVar30) * 0x4bf19f61;
                    fVar83 = (float)((uVar30 >> 0x10 ^ uVar30) % 999) * DAT_1804fb6e0 *
                             DAT_1804fe518 + DAT_180502304;
                    lVar48 = (uVar17 + lVar56) * 3;
                    *(char *)((longlong)_Dst_00 + lVar48) =
                         (char)(int)(fVar83 * (float)local_208 * fVar78);
                    *(char *)((longlong)param_1 + lVar48 + 0x11) =
                         (char)(int)(local_208._4_4_ * fVar83 * fVar78);
                    *(char *)((longlong)param_1 + lVar48 + 0x12) =
                         (char)(int)(local_200 * fVar83 * fVar78);
LAB_18040565d:
                    uVar18 = uVar17 + lVar56;
                    if (0x1ffff < uVar18) goto LAB_18040b1e6;
                    bVar11 = (byte)uVar18 & 0x3f;
                    _Dst[uVar18 >> 6] =
                         _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
                  }
                }
              }
            }
          }
          else if (0xc < (int)uVar5 && lVar56 < lVar44) {
            if ((int)uVar21 < iVar26) {
              uVar18 = uVar16 + lVar56;
              lVar48 = uVar18 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar20;
              *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar43;
              *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar35;
              if (0x1ffff < uVar18) goto LAB_18040b1e6;
              bVar11 = (byte)uVar18 & 0x3f;
              _Dst[uVar18 >> 6] =
                   _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
            if (lVar42 < lVar58) {
              uVar18 = uVar24 + lVar56;
              lVar48 = uVar18 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar20;
              *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar43;
              *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar35;
              if (0x1ffff < uVar18) goto LAB_18040b1e6;
              bVar11 = (byte)uVar18 & 0x3f;
              _Dst[uVar18 >> 6] =
                   _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
            if (0xd < uVar5) {
              if ((int)uVar21 < iVar26) {
                uVar18 = uVar25 + lVar56;
                lVar48 = uVar18 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar20;
                *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar43;
                *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar35;
                if (0x1ffff < uVar18) goto LAB_18040b1e6;
                bVar11 = (byte)uVar18 & 0x3f;
                _Dst[uVar18 >> 6] =
                     _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              if (lVar42 < lVar58) {
                uVar18 = uVar52 + lVar56;
                lVar48 = uVar18 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar20;
                *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar43;
                *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar35;
                if (0x1ffff < uVar18) goto LAB_18040b1e6;
                bVar11 = (byte)uVar18 & 0x3f;
                _Dst[uVar18 >> 6] =
                     _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              if (0xe < uVar5) {
                if ((int)uVar21 < iVar26) {
                  uVar18 = uVar45 + lVar56;
                  lVar48 = uVar18 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar20;
                  *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar43;
                  *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar35;
                  if (0x1ffff < uVar18) goto LAB_18040b1e6;
                  bVar11 = (byte)uVar18 & 0x3f;
                  _Dst[uVar18 >> 6] =
                       _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
                }
                if (lVar42 < lVar58) {
                  lVar48 = (uVar17 + lVar56) * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar20;
                  *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar43;
                  *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar35;
                  goto LAB_18040565d;
                }
              }
            }
          }
        }
        else {
          lVar48 = 0xc;
          uVar18 = uVar24;
          uVar50 = uVar16;
          uVar30 = uVar13;
          do {
            if (local_20c < (int)uVar21) {
              if ((int)uVar21 < local_1fc) {
                fVar83 = fVar65;
                fVar62 = fVar61;
                fVar67 = fVar85;
                if (local_1ec == 1) {
                  uVar36 = (uVar30 >> 0xd ^ uVar30) * 0x4bf19f61;
                  fVar67 = (float)((uVar36 >> 0x10 ^ uVar36) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + DAT_180502304;
                  fVar83 = fVar65 * fVar67;
                  fVar62 = fVar61 * fVar67;
                  fVar67 = fVar67 * fVar85;
                }
              }
              else {
                fVar83 = local_1f0;
                fVar62 = local_1f8._4_4_;
                fVar67 = (float)local_1f8;
                if (local_1ec == 1) {
                  uVar36 = (uVar30 >> 0xd ^ uVar30) * 0x4bf19f61;
                  fVar83 = (float)((uVar36 >> 0x10 ^ uVar36) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + DAT_180502304;
                  fVar67 = fVar83 * (float)local_1f8;
                  fVar62 = fVar83 * local_1f8._4_4_;
                  fVar83 = fVar83 * local_1f0;
                }
              }
            }
            else {
              fVar83 = local_200;
              fVar62 = local_208._4_4_;
              fVar67 = (float)local_208;
              if (local_1ec == 1) {
                uVar36 = (uVar30 >> 0xd ^ uVar30) * 0x4bf19f61;
                fVar83 = (float)((uVar36 >> 0x10 ^ uVar36) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         DAT_180502304;
                fVar67 = fVar83 * (float)local_208;
                fVar62 = local_208._4_4_ * fVar83;
                fVar83 = local_200 * fVar83;
              }
            }
            if ((lVar56 < lVar44 && lVar48 < (int)uVar5) && ((int)uVar21 < iVar26)) {
              uVar19 = uVar50 + lVar56;
              lVar51 = uVar19 * 3;
              *(char *)((longlong)_Dst_00 + lVar51) = (char)(int)(fVar67 * fVar78);
              *(char *)((longlong)param_1 + lVar51 + 0x11) = (char)(int)(fVar62 * fVar78);
              *(char *)((longlong)param_1 + lVar51 + 0x12) = (char)(int)(fVar83 * fVar78);
              if (0x1ffff < uVar19) goto LAB_18040b1e6;
              bVar11 = (byte)uVar19 & 0x3f;
              _Dst[uVar19 >> 6] =
                   _Dst[uVar19 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
            if ((int)uVar21 < local_20c) {
              fVar83 = local_200;
              fVar62 = local_208._4_4_;
              fVar67 = (float)local_208;
              if (local_1ec == 1) {
                uVar36 = (uVar30 + 0x26254a26 >> 0xd ^ uVar30 + 0x26254a26) * 0x4bf19f61;
                fVar67 = (float)((uVar36 >> 0x10 ^ uVar36) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         DAT_180502304;
                fVar83 = local_200 * fVar67;
                fVar62 = local_208._4_4_ * fVar67;
                fVar67 = fVar67 * (float)local_208;
              }
            }
            else if (lVar42 < local_1fc) {
              fVar83 = fVar79;
              fVar62 = fVar80;
              fVar67 = fVar77;
              if (local_1ec == 1) {
                uVar36 = (uVar30 + 0x26254a26 >> 0xd ^ uVar30 + 0x26254a26) * 0x4bf19f61;
                fVar83 = (float)((uVar36 >> 0x10 ^ uVar36) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         DAT_180502304;
                fVar67 = fVar77 * fVar83;
                fVar62 = fVar80 * fVar83;
                fVar83 = fVar79 * fVar83;
              }
            }
            else {
              fVar83 = local_1f0;
              fVar62 = local_1f8._4_4_;
              fVar67 = (float)local_1f8;
              if (local_1ec == 1) {
                uVar36 = (uVar30 + 0x26254a26 >> 0xd ^ uVar30 + 0x26254a26) * 0x4bf19f61;
                fVar83 = (float)((uVar36 >> 0x10 ^ uVar36) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         DAT_180502304;
                fVar67 = fVar83 * (float)local_1f8;
                fVar62 = fVar83 * local_1f8._4_4_;
                fVar83 = fVar83 * local_1f0;
              }
            }
            if ((lVar56 < lVar44 && lVar48 < (int)uVar5) && lVar42 < lVar58) {
              uVar19 = uVar18 + lVar56;
              lVar51 = uVar19 * 3;
              *(char *)((longlong)_Dst_00 + lVar51) = (char)(int)(fVar67 * fVar78);
              *(char *)((longlong)param_1 + lVar51 + 0x11) = (char)(int)(fVar62 * fVar78);
              *(char *)((longlong)param_1 + lVar51 + 0x12) = (char)(int)(fVar83 * fVar78);
              if (0x1ffff < uVar19) goto LAB_18040b1e6;
              bVar11 = (byte)uVar19 & 0x3f;
              _Dst[uVar19 >> 6] =
                   _Dst[uVar19 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
            lVar48 = lVar48 + 1;
            uVar18 = (ulonglong)((int)uVar18 + uVar6);
            uVar30 = uVar30 + 0x27d4eb2f;
            uVar50 = (ulonglong)((int)uVar50 + uVar6);
          } while (lVar48 != 0xf);
        }
        lVar56 = lVar56 + 1;
        uVar13 = uVar13 + 0x165667b1;
      } while (lVar56 != 0xc);
      iVar26 = *(int *)((longlong)param_1 + 4);
      lVar44 = (longlong)iVar26;
      iVar23 = *(int *)(param_1 + 1);
      fVar65 = (float)(int)(uVar12 - local_20c) / fVar73;
      fVar85 = (float)local_208 + fVar81 * fVar65;
      fVar61 = local_208._4_4_ + fVar71 * fVar65;
      fVar65 = local_200 + fVar72 * fVar65;
      uVar10 = uVar10 + 1;
      uVar6 = (uint)uVar10;
      iVar7 = iVar23 * uVar12;
      fVar73 = (float)(int)(uVar6 - local_20c) / fVar73;
      fVar77 = (float)local_208 + fVar81 * fVar73;
      fVar80 = local_208._4_4_ + fVar71 * fVar73;
      fVar79 = local_200 + fVar72 * fVar73;
      iVar8 = iVar23 * uVar6;
      uVar24 = (ulonglong)(uint)((iVar7 + 0xc) * iVar26);
      uVar25 = (ulonglong)(uint)((iVar8 + 0xc) * iVar26);
      uVar52 = (ulonglong)(uint)((iVar7 + 0xd) * iVar26);
      uVar17 = (ulonglong)(uint)((iVar8 + 0xd) * iVar26);
      uVar16 = (ulonglong)(uint)((iVar7 + 0xe) * iVar26);
      uVar45 = (ulonglong)(uint)((iVar8 + 0xe) * iVar26);
      iVar22 = uVar6 * 0x1a67fca8;
      local_220 = uVar12 * 0x26254a26 + 0x73d056cf;
      iVar7 = *(int *)((longlong)param_1 + 0xc);
      lVar58 = (longlong)iVar7;
      iVar8 = uVar12 * 0x2de + 0x2de;
      lVar42 = 5;
      do {
        if (local_1fc == local_20c) {
          if (local_1ec == 1) {
            if (0xc < iVar23 && lVar42 < lVar44) {
              iVar37 = (int)lVar42;
              if ((int)uVar12 < iVar7) {
                uVar5 = uVar12 * 0x26254a26 + iVar37 * 0x165667b1 + 0xddfb0634;
                uVar5 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
                fVar81 = (float)((uVar5 >> 0x10 ^ uVar5) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         DAT_180502304;
                uVar18 = uVar24 + lVar42;
                lVar56 = uVar18 * 3;
                *(char *)((longlong)_Dst_00 + lVar56) =
                     (char)(int)(fVar81 * (float)local_208 * fVar78);
                *(char *)((longlong)param_1 + lVar56 + 0x11) =
                     (char)(int)(local_208._4_4_ * fVar81 * fVar78);
                *(char *)((longlong)param_1 + lVar56 + 0x12) =
                     (char)(int)(local_200 * fVar81 * fVar78);
                if (0x1ffff < uVar18) goto LAB_18040b1e6;
                bVar11 = (byte)uVar18 & 0x3f;
                _Dst[uVar18 >> 6] =
                     _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              if (uVar10 < uVar15 && (longlong)uVar10 < lVar58) {
                uVar5 = (iVar8 + iVar37) * 0x165667b1 + iVar22 + -0x2204f9cc;
                uVar5 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
                fVar81 = (float)((uVar5 >> 0x10 ^ uVar5) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         DAT_180502304;
                uVar18 = uVar25 + lVar42;
                lVar56 = uVar18 * 3;
                *(char *)((longlong)_Dst_00 + lVar56) =
                     (char)(int)(fVar81 * (float)local_208 * fVar78);
                *(char *)((longlong)param_1 + lVar56 + 0x11) =
                     (char)(int)(local_208._4_4_ * fVar81 * fVar78);
                *(char *)((longlong)param_1 + lVar56 + 0x12) =
                     (char)(int)(local_200 * fVar81 * fVar78);
                if (0x1ffff < uVar18) goto LAB_18040b1e6;
                bVar11 = (byte)uVar18 & 0x3f;
                _Dst[uVar18 >> 6] =
                     _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              if (0xd < iVar23) {
                if ((int)uVar12 < iVar7) {
                  uVar5 = uVar12 * 0x26254a26 + iVar37 * 0x165667b1 + 0x5cff163;
                  uVar5 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
                  fVar81 = (float)((uVar5 >> 0x10 ^ uVar5) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                           DAT_180502304;
                  uVar18 = uVar52 + lVar42;
                  lVar56 = uVar18 * 3;
                  *(char *)((longlong)_Dst_00 + lVar56) =
                       (char)(int)(fVar81 * (float)local_208 * fVar78);
                  *(char *)((longlong)param_1 + lVar56 + 0x11) =
                       (char)(int)(local_208._4_4_ * fVar81 * fVar78);
                  *(char *)((longlong)param_1 + lVar56 + 0x12) =
                       (char)(int)(local_200 * fVar81 * fVar78);
                  if (0x1ffff < uVar18) goto LAB_18040b1e6;
                  bVar11 = (byte)uVar18 & 0x3f;
                  _Dst[uVar18 >> 6] =
                       _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
                }
                if (uVar10 < uVar15 && (longlong)uVar10 < lVar58) {
                  uVar5 = (iVar8 + iVar37) * 0x165667b1 + iVar22 + 0x5cff163;
                  uVar5 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
                  fVar81 = (float)((uVar5 >> 0x10 ^ uVar5) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                           DAT_180502304;
                  uVar18 = uVar17 + lVar42;
                  lVar56 = uVar18 * 3;
                  *(char *)((longlong)_Dst_00 + lVar56) =
                       (char)(int)(fVar81 * (float)local_208 * fVar78);
                  *(char *)((longlong)param_1 + lVar56 + 0x11) =
                       (char)(int)(local_208._4_4_ * fVar81 * fVar78);
                  *(char *)((longlong)param_1 + lVar56 + 0x12) =
                       (char)(int)(local_200 * fVar81 * fVar78);
                  if (0x1ffff < uVar18) goto LAB_18040b1e6;
                  bVar11 = (byte)uVar18 & 0x3f;
                  _Dst[uVar18 >> 6] =
                       _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
                }
                if (0xe < iVar23) {
                  if ((int)uVar12 < iVar7) {
                    uVar5 = uVar12 * 0x26254a26 + iVar37 * 0x165667b1 + 0x2da4dc92;
                    uVar5 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
                    fVar81 = (float)((uVar5 >> 0x10 ^ uVar5) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                             + DAT_180502304;
                    uVar18 = uVar16 + lVar42;
                    lVar56 = uVar18 * 3;
                    *(char *)((longlong)_Dst_00 + lVar56) =
                         (char)(int)(fVar81 * (float)local_208 * fVar78);
                    *(char *)((longlong)param_1 + lVar56 + 0x11) =
                         (char)(int)(local_208._4_4_ * fVar81 * fVar78);
                    *(char *)((longlong)param_1 + lVar56 + 0x12) =
                         (char)(int)(local_200 * fVar81 * fVar78);
                    if (0x1ffff < uVar18) goto LAB_18040b1e6;
                    bVar11 = (byte)uVar18 & 0x3f;
                    _Dst[uVar18 >> 6] =
                         _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
                  }
                  if (uVar10 < uVar15 && (longlong)uVar10 < lVar58) {
                    uVar5 = (iVar8 + iVar37) * 0x165667b1 + iVar22 + 0x2da4dc92;
                    uVar5 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
                    fVar81 = (float)((uVar5 >> 0x10 ^ uVar5) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                             + DAT_180502304;
                    lVar56 = (uVar45 + lVar42) * 3;
                    *(char *)((longlong)_Dst_00 + lVar56) =
                         (char)(int)(fVar81 * (float)local_208 * fVar78);
                    *(char *)((longlong)param_1 + lVar56 + 0x11) =
                         (char)(int)(local_208._4_4_ * fVar81 * fVar78);
                    *(char *)((longlong)param_1 + lVar56 + 0x12) =
                         (char)(int)(local_200 * fVar81 * fVar78);
LAB_180407d96:
                    uVar18 = uVar45 + lVar42;
                    if (0x1ffff < uVar18) goto LAB_18040b1e6;
                    bVar11 = (byte)uVar18 & 0x3f;
                    _Dst[uVar18 >> 6] =
                         _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
                  }
                }
              }
            }
          }
          else if (0xc < iVar23 && lVar42 < lVar44) {
            if ((int)uVar12 < iVar7) {
              uVar18 = uVar24 + lVar42;
              lVar56 = uVar18 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar56) = uVar20;
              *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar43;
              *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar35;
              if (0x1ffff < uVar18) goto LAB_18040b1e6;
              bVar11 = (byte)uVar18 & 0x3f;
              _Dst[uVar18 >> 6] =
                   _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
            if (uVar10 < uVar15 && (longlong)uVar10 < lVar58) {
              uVar18 = uVar25 + lVar42;
              lVar56 = uVar18 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar56) = uVar20;
              *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar43;
              *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar35;
              if (0x1ffff < uVar18) goto LAB_18040b1e6;
              bVar11 = (byte)uVar18 & 0x3f;
              _Dst[uVar18 >> 6] =
                   _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
            if (0xd < iVar23) {
              if ((int)uVar12 < iVar7) {
                uVar18 = uVar52 + lVar42;
                lVar56 = uVar18 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar56) = uVar20;
                *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar43;
                *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar35;
                if (0x1ffff < uVar18) goto LAB_18040b1e6;
                bVar11 = (byte)uVar18 & 0x3f;
                _Dst[uVar18 >> 6] =
                     _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              if (uVar10 < uVar15 && (longlong)uVar10 < lVar58) {
                uVar18 = uVar17 + lVar42;
                lVar56 = uVar18 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar56) = uVar20;
                *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar43;
                *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar35;
                if (0x1ffff < uVar18) goto LAB_18040b1e6;
                bVar11 = (byte)uVar18 & 0x3f;
                _Dst[uVar18 >> 6] =
                     _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              if (0xe < iVar23) {
                if ((int)uVar12 < iVar7) {
                  uVar18 = uVar16 + lVar42;
                  lVar56 = uVar18 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar56) = uVar20;
                  *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar43;
                  *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar35;
                  if (0x1ffff < uVar18) goto LAB_18040b1e6;
                  bVar11 = (byte)uVar18 & 0x3f;
                  _Dst[uVar18 >> 6] =
                       _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
                }
                if (uVar10 < uVar15 && (longlong)uVar10 < lVar58) {
                  lVar56 = (uVar45 + lVar42) * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar56) = uVar20;
                  *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar43;
                  *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar35;
                  goto LAB_180407d96;
                }
              }
            }
          }
        }
        else {
          lVar56 = 0xc;
          uVar18 = uVar25;
          uVar50 = uVar24;
          uVar5 = local_220;
          do {
            if (local_20c < (int)uVar12) {
              if ((int)uVar12 < local_1fc) {
                fVar81 = fVar65;
                fVar72 = fVar61;
                fVar71 = fVar85;
                if (local_1ec == 1) {
                  uVar13 = (uVar5 + 0xd9dab5da >> 0xd ^ uVar5 + 0xd9dab5da) * 0x4bf19f61;
                  fVar71 = (float)((uVar13 >> 0x10 ^ uVar13) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + DAT_180502304;
                  fVar81 = fVar71 * fVar65;
                  fVar72 = fVar61 * fVar71;
                  fVar71 = fVar85 * fVar71;
                }
              }
              else {
                fVar81 = local_1f0;
                fVar72 = local_1f8._4_4_;
                fVar71 = (float)local_1f8;
                if (local_1ec == 1) {
                  uVar13 = (uVar5 + 0xd9dab5da >> 0xd ^ uVar5 + 0xd9dab5da) * 0x4bf19f61;
                  fVar81 = (float)((uVar13 >> 0x10 ^ uVar13) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + DAT_180502304;
                  fVar71 = fVar81 * (float)local_1f8;
                  fVar72 = fVar81 * local_1f8._4_4_;
                  fVar81 = fVar81 * local_1f0;
                }
              }
            }
            else {
              fVar81 = local_200;
              fVar72 = local_208._4_4_;
              fVar71 = (float)local_208;
              if (local_1ec == 1) {
                uVar13 = (uVar5 + 0xd9dab5da >> 0xd ^ uVar5 + 0xd9dab5da) * 0x4bf19f61;
                fVar81 = (float)((uVar13 >> 0x10 ^ uVar13) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         DAT_180502304;
                fVar71 = fVar81 * (float)local_208;
                fVar72 = local_208._4_4_ * fVar81;
                fVar81 = local_200 * fVar81;
              }
            }
            if ((int)uVar12 < iVar7 && (lVar42 < lVar44 && lVar56 < iVar23)) {
              uVar19 = uVar50 + lVar42;
              lVar48 = uVar19 * 3;
              *(char *)((longlong)_Dst_00 + lVar48) = (char)(int)(fVar71 * fVar78);
              *(char *)((longlong)param_1 + lVar48 + 0x11) = (char)(int)(fVar72 * fVar78);
              *(char *)((longlong)param_1 + lVar48 + 0x12) = (char)(int)(fVar81 * fVar78);
              if (0x1ffff < uVar19) goto LAB_18040b1e6;
              bVar11 = (byte)uVar19 & 0x3f;
              _Dst[uVar19 >> 6] =
                   _Dst[uVar19 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
            if (uVar6 < uVar40) {
              if ((int)uVar12 < local_20c) {
                fVar81 = local_200;
                fVar72 = local_208._4_4_;
                fVar71 = (float)local_208;
                if (local_1ec == 1) {
                  uVar13 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
                  fVar71 = (float)((uVar13 >> 0x10 ^ uVar13) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + DAT_180502304;
                  fVar81 = local_200 * fVar71;
                  fVar72 = local_208._4_4_ * fVar71;
                  fVar71 = fVar71 * (float)local_208;
                }
              }
              else if ((longlong)uVar10 < (longlong)local_1fc) {
                fVar81 = fVar79;
                fVar72 = fVar80;
                fVar71 = fVar77;
                if (local_1ec == 1) {
                  uVar13 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
                  fVar81 = (float)((uVar13 >> 0x10 ^ uVar13) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + DAT_180502304;
                  fVar71 = fVar77 * fVar81;
                  fVar72 = fVar80 * fVar81;
                  fVar81 = fVar79 * fVar81;
                }
              }
              else {
                fVar81 = local_1f0;
                fVar72 = local_1f8._4_4_;
                fVar71 = (float)local_1f8;
                if (local_1ec == 1) {
                  uVar13 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
                  fVar81 = (float)((uVar13 >> 0x10 ^ uVar13) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + DAT_180502304;
                  fVar71 = fVar81 * (float)local_1f8;
                  fVar72 = fVar81 * local_1f8._4_4_;
                  fVar81 = fVar81 * local_1f0;
                }
              }
              if ((lVar42 < lVar44 && lVar56 < iVar23) && (longlong)uVar10 < lVar58) {
                uVar19 = uVar18 + lVar42;
                lVar48 = uVar19 * 3;
                *(char *)((longlong)_Dst_00 + lVar48) = (char)(int)(fVar71 * fVar78);
                *(char *)((longlong)param_1 + lVar48 + 0x11) = (char)(int)(fVar72 * fVar78);
                *(char *)((longlong)param_1 + lVar48 + 0x12) = (char)(int)(fVar81 * fVar78);
                if (0x1ffff < uVar19) goto LAB_18040b1e6;
                bVar11 = (byte)uVar19 & 0x3f;
                _Dst[uVar19 >> 6] =
                     _Dst[uVar19 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
            }
            lVar56 = lVar56 + 1;
            uVar5 = uVar5 + 0x27d4eb2f;
            uVar18 = (ulonglong)(uint)((int)uVar18 + iVar26);
            uVar50 = (ulonglong)(uint)((int)uVar50 + iVar26);
          } while (lVar56 != 0xf);
        }
        lVar42 = lVar42 + 1;
        local_220 = local_220 + 0x165667b1;
      } while (lVar42 != 0xd);
      goto LAB_18040b1eb;
    }
    local_1a0 = (ulonglong)bVar59;
    iVar46 = ((param_6 - 2U & 0xfd) == 0) + 2;
    uVar36 = uVar21 - bVar59;
    uVar52 = (ulonglong)uVar36;
    fVar77 = (float)local_1f8 - (float)local_208;
    fVar80 = local_1f8._4_4_ - local_208._4_4_;
    fVar81 = (float)(local_1fc - local_20c);
    fVar79 = local_1f0 - local_200;
    uVar25 = (ulonglong)((uVar5 * uVar36 + 0xc) * uVar6);
    uVar16 = uVar52 + 1;
    iVar55 = (int)uVar16;
    local_188 = (ulonglong)((uVar5 * iVar55 + 0xc) * uVar6);
    uVar24 = uVar52 + 2;
    iVar22 = (int)uVar24;
    local_190 = (ulonglong)((uVar5 * iVar22 + 0xc) * uVar6);
    uVar17 = (ulonglong)((uVar5 * uVar36 + 0xd) * uVar6);
    local_1e8 = (ulonglong)((uVar5 * iVar55 + 0xd) * uVar6);
    uVar45 = CONCAT44(0,(uVar5 * iVar22 + 0xd) * uVar6);
    local_138._0_8_ = uVar45;
    iVar23 = uVar36 * 0x1a67fca8 + -0x2204f9cc;
    local_180 = CONCAT44(local_180._4_4_,iVar23);
    uVar41 = uVar36 * 0x1a67fca8 + 0x5cff163;
    local_158 = (ulonglong)uVar41;
    iVar7 = iVar55 * 0x1a67fca8 + -0x2204f9cc;
    local_150 = CONCAT44(local_150._4_4_,iVar7);
    uVar39 = iVar55 * 0x1a67fca8 + 0x5cff163;
    local_170 = (ulonglong)uVar39;
    iVar8 = iVar22 * 0x1a67fca8 + -0x2204f9cc;
    local_160 = CONCAT44(local_160._4_4_,iVar8);
    uVar13 = iVar22 * 0x1a67fca8 + 0x5cff163;
    local_178 = (ulonglong)uVar13;
    iVar37 = uVar30 + bVar59;
    local_168 = CONCAT44(local_168._4_4_,iVar37);
    uVar54 = iVar37 * -0x26254a26 + 0x48e1313e;
    local_198 = CONCAT44(local_198._4_4_,iVar37 * 0x26254a26);
    local_278 = iVar37 * -0x26254a26 + 0x70b61c6d;
    iVar9 = iVar46 + uVar36;
    local_1e0 = uVar52 * 0x2de;
    local_1a8 = local_1e0 + 0x2de;
    local_1b0 = local_1e0 + 0x5bc;
    lVar42 = 6;
    do {
      uVar29 = (undefined1)(int)((float)local_208 * fVar78);
      uVar32 = (undefined1)(int)(local_208._4_4_ * fVar78);
      uVar53 = (undefined1)(int)(local_200 * fVar78);
      if (local_20c == local_1fc) {
        if (local_1ec == 1) {
          if (0xc < (int)uVar5 && lVar42 < lVar44) {
            iVar49 = (int)lVar42;
            if ((int)uVar36 < iVar26) {
              uVar57 = ((int)local_1e0 + iVar49) * 0x165667b1 + iVar23;
              uVar57 = (uVar57 >> 0xd ^ uVar57) * 0x4bf19f61;
              fVar83 = (float)((uVar57 >> 0x10 ^ uVar57) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       DAT_180502304;
              uVar18 = uVar25 + lVar42;
              lVar56 = uVar18 * 3;
              *(char *)((longlong)_Dst_00 + lVar56) =
                   (char)(int)((float)local_208 * fVar83 * fVar78);
              *(char *)((longlong)param_1 + lVar56 + 0x11) =
                   (char)(int)(local_208._4_4_ * fVar83 * fVar78);
              *(char *)((longlong)param_1 + lVar56 + 0x12) =
                   (char)(int)(local_200 * fVar83 * fVar78);
              if (0x1ffff < uVar18) goto LAB_18040b1e6;
              bVar11 = (byte)uVar18 & 0x3f;
              _Dst[uVar18 >> 6] =
                   _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
            if (iVar9 != iVar55) {
              if ((longlong)uVar16 < lVar58) {
                uVar57 = ((int)local_1a8 + iVar49) * 0x165667b1 + iVar7;
                uVar57 = (uVar57 >> 0xd ^ uVar57) * 0x4bf19f61;
                fVar83 = (float)((uVar57 >> 0x10 ^ uVar57) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         DAT_180502304;
                uVar18 = local_188 + lVar42;
                lVar56 = uVar18 * 3;
                *(char *)((longlong)_Dst_00 + lVar56) =
                     (char)(int)((float)local_208 * fVar83 * fVar78);
                *(char *)((longlong)param_1 + lVar56 + 0x11) =
                     (char)(int)(local_208._4_4_ * fVar83 * fVar78);
                *(char *)((longlong)param_1 + lVar56 + 0x12) =
                     (char)(int)(local_200 * fVar83 * fVar78);
                if (0x1ffff < uVar18) goto LAB_18040b1e6;
                bVar11 = (byte)uVar18 & 0x3f;
                _Dst[uVar18 >> 6] =
                     _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              if ((iVar9 != iVar22) && ((longlong)uVar24 < lVar58)) {
                uVar57 = ((int)local_1b0 + iVar49) * 0x165667b1 + iVar8;
                uVar57 = (uVar57 >> 0xd ^ uVar57) * 0x4bf19f61;
                fVar83 = (float)((uVar57 >> 0x10 ^ uVar57) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         DAT_180502304;
                uVar18 = local_190 + lVar42;
                lVar56 = uVar18 * 3;
                *(char *)((longlong)_Dst_00 + lVar56) =
                     (char)(int)((float)local_208 * fVar83 * fVar78);
                *(char *)((longlong)param_1 + lVar56 + 0x11) =
                     (char)(int)(local_208._4_4_ * fVar83 * fVar78);
                *(char *)((longlong)param_1 + lVar56 + 0x12) =
                     (char)(int)(local_200 * fVar83 * fVar78);
                if (0x1ffff < uVar18) goto LAB_18040b1e6;
                bVar11 = (byte)uVar18 & 0x3f;
                _Dst[uVar18 >> 6] =
                     _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
            }
            if (0xd < (int)uVar5) {
              if ((int)uVar36 < iVar26) {
                uVar57 = ((int)local_1e0 + iVar49) * 0x165667b1 + uVar41;
                uVar57 = (uVar57 >> 0xd ^ uVar57) * 0x4bf19f61;
                fVar83 = (float)((uVar57 >> 0x10 ^ uVar57) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         DAT_180502304;
                uVar18 = uVar17 + lVar42;
                lVar56 = uVar18 * 3;
                *(char *)((longlong)_Dst_00 + lVar56) =
                     (char)(int)((float)local_208 * fVar83 * fVar78);
                *(char *)((longlong)param_1 + lVar56 + 0x11) =
                     (char)(int)(local_208._4_4_ * fVar83 * fVar78);
                *(char *)((longlong)param_1 + lVar56 + 0x12) =
                     (char)(int)(local_200 * fVar83 * fVar78);
                if (0x1ffff < uVar18) goto LAB_18040b1e6;
                bVar11 = (byte)uVar18 & 0x3f;
                _Dst[uVar18 >> 6] =
                     _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              if (iVar9 != iVar55) {
                if ((longlong)uVar16 < lVar58) {
                  uVar57 = ((int)local_1a8 + iVar49) * 0x165667b1 + uVar39;
                  uVar57 = (uVar57 >> 0xd ^ uVar57) * 0x4bf19f61;
                  fVar83 = (float)((uVar57 >> 0x10 ^ uVar57) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + DAT_180502304;
                  uVar18 = local_1e8 + lVar42;
                  lVar56 = uVar18 * 3;
                  *(char *)((longlong)_Dst_00 + lVar56) =
                       (char)(int)((float)local_208 * fVar83 * fVar78);
                  *(char *)((longlong)param_1 + lVar56 + 0x11) =
                       (char)(int)(local_208._4_4_ * fVar83 * fVar78);
                  *(char *)((longlong)param_1 + lVar56 + 0x12) =
                       (char)(int)(local_200 * fVar83 * fVar78);
                  if (0x1ffff < uVar18) goto LAB_18040b1e6;
                  bVar11 = (byte)uVar18 & 0x3f;
                  _Dst[uVar18 >> 6] =
                       _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
                }
                if ((iVar9 != iVar22) && ((longlong)uVar24 < lVar58)) {
                  uVar57 = ((int)local_1b0 + iVar49) * 0x165667b1 + uVar13;
                  uVar57 = (uVar57 >> 0xd ^ uVar57) * 0x4bf19f61;
                  fVar83 = (float)((uVar57 >> 0x10 ^ uVar57) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + DAT_180502304;
                  lVar56 = (uVar45 + lVar42) * 3;
                  *(char *)((longlong)_Dst_00 + lVar56) =
                       (char)(int)((float)local_208 * fVar83 * fVar78);
                  *(char *)((longlong)param_1 + lVar56 + 0x11) =
                       (char)(int)(local_208._4_4_ * fVar83 * fVar78);
                  *(char *)((longlong)param_1 + lVar56 + 0x12) =
                       (char)(int)(local_200 * fVar83 * fVar78);
LAB_180406724:
                  uVar18 = uVar45 + lVar42;
                  if (0x1ffff < uVar18) goto LAB_18040b1e6;
                  bVar11 = (byte)uVar18 & 0x3f;
                  _Dst[uVar18 >> 6] =
                       _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
                }
              }
            }
          }
        }
        else if (0xc < (int)uVar5 && lVar42 < lVar44) {
          if ((int)uVar36 < iVar26) {
            uVar18 = uVar25 + lVar42;
            lVar56 = uVar18 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar56) = uVar29;
            *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar32;
            *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar53;
            if (0x1ffff < uVar18) goto LAB_18040b1e6;
            bVar11 = (byte)uVar18 & 0x3f;
            _Dst[uVar18 >> 6] =
                 _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
          if (iVar9 != iVar55) {
            if ((longlong)uVar16 < lVar58) {
              uVar18 = local_188 + lVar42;
              lVar56 = uVar18 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar56) = uVar29;
              *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar32;
              *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar53;
              if (0x1ffff < uVar18) goto LAB_18040b1e6;
              bVar11 = (byte)uVar18 & 0x3f;
              _Dst[uVar18 >> 6] =
                   _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
            if ((iVar9 != iVar22) && ((longlong)uVar24 < lVar58)) {
              uVar18 = local_190 + lVar42;
              lVar56 = uVar18 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar56) = uVar29;
              *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar32;
              *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar53;
              if (0x1ffff < uVar18) goto LAB_18040b1e6;
              bVar11 = (byte)uVar18 & 0x3f;
              _Dst[uVar18 >> 6] =
                   _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
          }
          if (0xd < (int)uVar5) {
            if ((int)uVar36 < iVar26) {
              uVar18 = uVar17 + lVar42;
              lVar56 = uVar18 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar56) = uVar29;
              *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar32;
              *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar53;
              if (0x1ffff < uVar18) goto LAB_18040b1e6;
              bVar11 = (byte)uVar18 & 0x3f;
              _Dst[uVar18 >> 6] =
                   _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
            if (iVar9 != iVar55) {
              if ((longlong)uVar16 < lVar58) {
                uVar18 = local_1e8 + lVar42;
                lVar56 = uVar18 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar56) = uVar29;
                *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar32;
                *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar53;
                if (0x1ffff < uVar18) goto LAB_18040b1e6;
                bVar11 = (byte)uVar18 & 0x3f;
                _Dst[uVar18 >> 6] =
                     _Dst[uVar18 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              if ((iVar9 != iVar22) && ((longlong)uVar24 < lVar58)) {
                lVar56 = (uVar45 + lVar42) * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar56) = uVar29;
                *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar32;
                *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar53;
                goto LAB_180406724;
              }
            }
          }
        }
      }
      else {
        uVar18 = uVar25;
        uVar50 = uVar52;
        uVar57 = uVar54;
        iVar49 = iVar46;
        do {
          if ((longlong)local_20c < (longlong)uVar50) {
            if ((longlong)uVar50 < (longlong)local_1fc) {
              fVar62 = (float)(-local_20c + (int)uVar50) / fVar81;
              fVar83 = (float)local_208 + fVar62 * fVar77;
              fVar67 = local_208._4_4_ + fVar80 * fVar62;
              fVar62 = local_200 + fVar79 * fVar62;
              if (local_1ec == 1) {
                uVar38 = (uVar57 >> 0xd ^ uVar57) * 0x4bf19f61;
                fVar84 = (float)((uVar38 >> 0x10 ^ uVar38) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         DAT_180502304;
                fVar62 = fVar84 * fVar62;
                fVar67 = fVar84 * fVar67;
                fVar83 = fVar84 * fVar83;
              }
            }
            else {
              fVar62 = local_1f0;
              fVar67 = local_1f8._4_4_;
              fVar83 = (float)local_1f8;
              if (local_1ec == 1) {
                uVar38 = (uVar57 >> 0xd ^ uVar57) * 0x4bf19f61;
                fVar62 = (float)((uVar38 >> 0x10 ^ uVar38) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         DAT_180502304;
                fVar83 = fVar62 * (float)local_1f8;
                fVar67 = fVar62 * local_1f8._4_4_;
                fVar62 = fVar62 * local_1f0;
              }
            }
          }
          else {
            fVar62 = local_200;
            fVar67 = local_208._4_4_;
            fVar83 = (float)local_208;
            if (local_1ec == 1) {
              uVar38 = (uVar57 >> 0xd ^ uVar57) * 0x4bf19f61;
              fVar62 = (float)((uVar38 >> 0x10 ^ uVar38) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       DAT_180502304;
              fVar83 = (float)local_208 * fVar62;
              fVar67 = local_208._4_4_ * fVar62;
              fVar62 = local_200 * fVar62;
            }
          }
          if ((longlong)uVar50 < lVar58 && (0xc < (int)uVar5 && lVar42 < lVar44)) {
            uVar19 = uVar18 + lVar42;
            lVar56 = uVar19 * 3;
            *(char *)((longlong)_Dst_00 + lVar56) = (char)(int)(fVar83 * fVar78);
            *(char *)((longlong)param_1 + lVar56 + 0x11) = (char)(int)(fVar67 * fVar78);
            *(char *)((longlong)param_1 + lVar56 + 0x12) = (char)(int)(fVar62 * fVar78);
            if (0x1ffff < uVar19) goto LAB_18040b1e6;
            bVar11 = (byte)uVar19 & 0x3f;
            _Dst[uVar19 >> 6] =
                 _Dst[uVar19 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
          uVar50 = uVar50 + 1;
          uVar57 = uVar57 + 0x26254a26;
          uVar18 = (ulonglong)((int)uVar18 + uVar5 * uVar6);
          iVar49 = iVar49 + -1;
        } while (iVar49 != 0);
        iVar49 = 0;
        uVar18 = uVar17;
        uVar50 = uVar52;
        uVar57 = local_278;
        do {
          if ((longlong)local_20c < (longlong)uVar50) {
            if ((longlong)uVar50 < (longlong)local_1fc) {
              fVar62 = (float)(-local_20c + (int)uVar50) / fVar81;
              fVar83 = (float)local_208 + fVar62 * fVar77;
              fVar67 = local_208._4_4_ + fVar80 * fVar62;
              fVar62 = local_200 + fVar79 * fVar62;
              if (local_1ec == 1) {
                uVar38 = (uVar57 >> 0xd ^ uVar57) * 0x4bf19f61;
                fVar84 = (float)((uVar38 >> 0x10 ^ uVar38) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         DAT_180502304;
                fVar62 = fVar84 * fVar62;
                fVar67 = fVar84 * fVar67;
                fVar83 = fVar84 * fVar83;
              }
            }
            else {
              fVar62 = local_1f0;
              fVar67 = local_1f8._4_4_;
              fVar83 = (float)local_1f8;
              if (local_1ec == 1) {
                uVar38 = (uVar57 >> 0xd ^ uVar57) * 0x4bf19f61;
                fVar62 = (float)((uVar38 >> 0x10 ^ uVar38) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         DAT_180502304;
                fVar83 = fVar62 * (float)local_1f8;
                fVar67 = fVar62 * local_1f8._4_4_;
                fVar62 = fVar62 * local_1f0;
              }
            }
          }
          else {
            fVar62 = local_200;
            fVar67 = local_208._4_4_;
            fVar83 = (float)local_208;
            if (local_1ec == 1) {
              uVar38 = (uVar57 >> 0xd ^ uVar57) * 0x4bf19f61;
              fVar62 = (float)((uVar38 >> 0x10 ^ uVar38) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       DAT_180502304;
              fVar83 = (float)local_208 * fVar62;
              fVar67 = local_208._4_4_ * fVar62;
              fVar62 = local_200 * fVar62;
            }
          }
          if ((longlong)uVar50 < lVar58 && (0xd < (int)uVar5 && lVar42 < lVar44)) {
            uVar19 = uVar18 + lVar42;
            lVar56 = uVar19 * 3;
            *(char *)((longlong)_Dst_00 + lVar56) = (char)(int)(fVar83 * fVar78);
            *(char *)((longlong)param_1 + lVar56 + 0x11) = (char)(int)(fVar67 * fVar78);
            *(char *)((longlong)param_1 + lVar56 + 0x12) = (char)(int)(fVar62 * fVar78);
            if (0x1ffff < uVar19) goto LAB_18040b1e6;
            bVar11 = (byte)uVar19 & 0x3f;
            _Dst[uVar19 >> 6] =
                 _Dst[uVar19 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
          uVar50 = uVar50 + 1;
          uVar57 = uVar57 + 0x26254a26;
          iVar49 = iVar49 + 0xbbd4d7e;
          uVar18 = (ulonglong)((int)uVar18 + uVar5 * uVar6);
        } while (iVar46 * 0xbbd4d7e != iVar49);
      }
      lVar42 = lVar42 + 1;
      uVar54 = uVar54 + 0x165667b1;
      local_278 = local_278 + 0x165667b1;
    } while (lVar42 != 0xc);
    uVar25 = (ulonglong)((uVar5 * uVar36 + 10) * uVar6);
    fVar62 = (float)(int)(uVar36 - local_20c) / fVar81;
    fVar83 = (float)local_208 + fVar62 * fVar77;
    fVar67 = local_208._4_4_ + fVar80 * fVar62;
    fVar62 = local_200 + fVar79 * fVar62;
    uVar6 = (uVar5 * uVar36 + 0xb) * uVar6;
    lVar58 = (ulonglong)uVar6 * 3;
    uVar13 = iVar37 * -0x26254a26 + 0x3762adc0;
    lVar42 = uVar25 * 3;
    lVar56 = 7;
    puVar31 = param_1;
    do {
      uVar52 = uVar25 + lVar56;
      bVar11 = (byte)uVar52;
      uVar41 = (uint)uVar52;
      if (local_1fc == local_20c) {
        if (local_1ec == 1) {
          if (10 < (int)uVar5 && lVar56 < lVar44) {
            if ((int)uVar36 < iVar26) {
              uVar39 = (uVar13 + 0xd82b14d1 >> 0xd ^ uVar13 + 0xd82b14d1) * 0x4bf19f61;
              fVar84 = (float)((uVar39 >> 0x10 ^ uVar39) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       DAT_180502304;
              *(char *)((longlong)puVar31 + lVar42 + 0x25) =
                   (char)(int)((float)local_208 * fVar84 * fVar78);
              *(char *)((longlong)puVar31 + lVar42 + 0x26) =
                   (char)(int)(local_208._4_4_ * fVar84 * fVar78);
              *(char *)((longlong)puVar31 + lVar42 + 0x27) =
                   (char)(int)(local_200 * fVar84 * fVar78);
              if (0x1ffff < uVar41) goto LAB_18040b1e6;
              _Dst[uVar52 >> 6] =
                   _Dst[uVar52 >> 6] &
                   (-2L << (bVar11 & 0x3f) | 0xfffffffffffffffeU >> 0x40 - (bVar11 & 0x3f));
            }
            if ((int)uVar36 < iVar26 && 0xb < uVar5) {
              uVar41 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
              fVar84 = (float)((uVar41 >> 0x10 ^ uVar41) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       DAT_180502304;
              fVar82 = local_200 * fVar84;
              fVar66 = local_208._4_4_ * fVar84;
              fVar84 = (float)local_208 * fVar84;
              goto LAB_180406800;
            }
          }
        }
        else if (10 < (int)uVar5 && lVar56 < lVar44) {
          if ((int)uVar36 < iVar26) {
            *(undefined1 *)((longlong)puVar31 + lVar42 + 0x25) = uVar29;
            *(undefined1 *)((longlong)puVar31 + lVar42 + 0x26) = uVar32;
            *(undefined1 *)((longlong)puVar31 + lVar42 + 0x27) = uVar53;
            if (0x1ffff < uVar41) goto LAB_18040b1e6;
            _Dst[uVar52 >> 6] =
                 _Dst[uVar52 >> 6] &
                 (-2L << (bVar11 & 0x3f) | 0xfffffffffffffffeU >> 0x40 - (bVar11 & 0x3f));
          }
          if ((int)uVar36 < iVar26 && 0xb < uVar5) {
            *(undefined1 *)((longlong)puVar31 + lVar58 + 0x25) = uVar29;
            *(undefined1 *)((longlong)puVar31 + lVar58 + 0x26) = uVar32;
            *(undefined1 *)((longlong)puVar31 + lVar58 + 0x27) = uVar53;
            if (uVar6 + (int)lVar56 < 0x20000) goto LAB_18040682b;
            goto LAB_18040b1e6;
          }
        }
      }
      else {
        if (local_20c < (int)uVar36) {
          if ((int)uVar36 < local_1fc) {
            fVar84 = fVar62;
            fVar66 = fVar67;
            fVar82 = fVar83;
            if (local_1ec == 1) {
              uVar39 = (uVar13 + 0xd82b14d1 >> 0xd ^ uVar13 + 0xd82b14d1) * 0x4bf19f61;
              fVar82 = (float)((uVar39 >> 0x10 ^ uVar39) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       DAT_180502304;
              fVar84 = fVar82 * fVar62;
              fVar66 = fVar82 * fVar67;
              fVar82 = fVar83 * fVar82;
            }
          }
          else {
            fVar84 = local_1f0;
            fVar66 = local_1f8._4_4_;
            fVar82 = (float)local_1f8;
            if (local_1ec == 1) {
              uVar39 = (uVar13 + 0xd82b14d1 >> 0xd ^ uVar13 + 0xd82b14d1) * 0x4bf19f61;
              fVar84 = (float)((uVar39 >> 0x10 ^ uVar39) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       DAT_180502304;
              fVar82 = fVar84 * (float)local_1f8;
              fVar66 = fVar84 * local_1f8._4_4_;
              fVar84 = fVar84 * local_1f0;
            }
          }
        }
        else {
          fVar84 = local_200;
          fVar66 = local_208._4_4_;
          fVar82 = (float)local_208;
          if (local_1ec == 1) {
            uVar39 = (uVar13 + 0xd82b14d1 >> 0xd ^ uVar13 + 0xd82b14d1) * 0x4bf19f61;
            fVar84 = (float)((uVar39 >> 0x10 ^ uVar39) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                     DAT_180502304;
            fVar82 = (float)local_208 * fVar84;
            fVar66 = local_208._4_4_ * fVar84;
            fVar84 = local_200 * fVar84;
          }
        }
        if (((lVar56 < lVar44) && (10 < (int)uVar5)) && ((int)uVar36 < iVar26)) {
          *(char *)((longlong)puVar31 + lVar42 + 0x25) = (char)(int)(fVar82 * fVar78);
          *(char *)((longlong)puVar31 + lVar42 + 0x26) = (char)(int)(fVar66 * fVar78);
          *(char *)((longlong)puVar31 + lVar42 + 0x27) = (char)(int)(fVar84 * fVar78);
          if (0x1ffff < uVar41) goto LAB_18040b1e6;
          _Dst[uVar52 >> 6] =
               _Dst[uVar52 >> 6] &
               (-2L << (bVar11 & 0x3f) | 0xfffffffffffffffeU >> 0x40 - (bVar11 & 0x3f));
        }
        if (local_20c < (int)uVar36) {
          if ((int)uVar36 < local_1fc) {
            fVar82 = fVar62;
            fVar84 = fVar83;
            fVar66 = fVar67;
            if (local_1ec == 1) {
              uVar41 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
              fVar66 = (float)((uVar41 >> 0x10 ^ uVar41) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       DAT_180502304;
              fVar82 = fVar66 * fVar62;
              fVar84 = fVar83 * fVar66;
              fVar66 = fVar66 * fVar67;
            }
          }
          else {
            fVar82 = local_1f0;
            fVar84 = (float)local_1f8;
            fVar66 = local_1f8._4_4_;
            if (local_1ec == 1) {
              uVar41 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
              fVar82 = (float)((uVar41 >> 0x10 ^ uVar41) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       DAT_180502304;
              fVar84 = fVar82 * (float)local_1f8;
              fVar66 = fVar82 * local_1f8._4_4_;
              fVar82 = fVar82 * local_1f0;
            }
          }
        }
        else {
          fVar82 = local_200;
          fVar84 = (float)local_208;
          fVar66 = local_208._4_4_;
          if (local_1ec == 1) {
            uVar41 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
            fVar82 = (float)((uVar41 >> 0x10 ^ uVar41) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                     DAT_180502304;
            fVar84 = (float)local_208 * fVar82;
            fVar66 = local_208._4_4_ * fVar82;
            fVar82 = local_200 * fVar82;
          }
        }
        if (((lVar56 < lVar44) && (0xb < (int)uVar5)) && ((int)uVar36 < iVar26)) {
LAB_180406800:
          *(char *)((longlong)puVar31 + lVar58 + 0x25) = (char)(int)(fVar84 * fVar78);
          *(char *)((longlong)puVar31 + lVar58 + 0x26) = (char)(int)(fVar66 * fVar78);
          *(char *)((longlong)puVar31 + lVar58 + 0x27) = (char)(int)(fVar82 * fVar78);
          if (0x1ffff < uVar6 + (int)lVar56) goto LAB_18040b1e6;
LAB_18040682b:
          uVar52 = (ulonglong)uVar6 + lVar56;
          bVar11 = (byte)uVar52 & 0x3f;
          _Dst[uVar52 >> 6] =
               _Dst[uVar52 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
      }
      lVar56 = lVar56 + 1;
      puVar31 = (undefined8 *)((longlong)puVar31 + 3);
      uVar13 = uVar13 + 0x165667b1;
    } while (lVar56 != 0xb);
    local_1a0._0_4_ = (uint)bVar59;
    iVar23 = (uVar30 ^ 5) - (uint)local_1a0;
    uVar5 = *(uint *)((longlong)param_1 + 4);
    uVar6 = *(uint *)(param_1 + 1);
    iVar26 = *(int *)((longlong)param_1 + 0xc);
    lVar51 = (longlong)iVar26;
    iVar7 = uVar6 * iVar23;
    uVar25 = (ulonglong)((iVar7 + 0xc) * uVar5);
    lVar48 = (longlong)(int)uVar5;
    fVar81 = (float)(iVar23 - local_20c) / fVar81;
    fVar77 = (float)local_208 + fVar81 * fVar77;
    fVar80 = local_208._4_4_ + fVar80 * fVar81;
    fVar79 = local_200 + fVar79 * fVar81;
    uVar13 = (iVar7 + 0xe) * uVar5;
    uVar52 = (ulonglong)((iVar7 + 0xd) * uVar5);
    lVar58 = (ulonglong)uVar13 * 3;
    uVar41 = iVar37 * -0x26254a26 + 0x60e739f8;
    lVar44 = uVar52 * 3;
    lVar42 = uVar25 * 3;
    lVar56 = 7;
    puVar31 = param_1;
    do {
      uVar17 = uVar25 + lVar56;
      bVar11 = (byte)uVar17;
      uVar39 = (uint)uVar17;
      if (local_1fc == local_20c) {
        if (local_1ec == 1) {
          if (0xc < (int)uVar6 && lVar56 < lVar48) {
            if (iVar23 < iVar26) {
              uVar54 = (uVar41 + 0xd82b14d1 >> 0xd ^ uVar41 + 0xd82b14d1) * 0x4bf19f61;
              fVar81 = (float)((uVar54 >> 0x10 ^ uVar54) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       DAT_180502304;
              *(char *)((longlong)puVar31 + lVar42 + 0x25) =
                   (char)(int)((float)local_208 * fVar81 * fVar78);
              *(char *)((longlong)puVar31 + lVar42 + 0x26) =
                   (char)(int)(local_208._4_4_ * fVar81 * fVar78);
              *(char *)((longlong)puVar31 + lVar42 + 0x27) =
                   (char)(int)(local_200 * fVar81 * fVar78);
              if (0x1ffff < uVar39) goto LAB_18040b1e6;
              _Dst[uVar17 >> 6] =
                   _Dst[uVar17 >> 6] &
                   (-2L << (bVar11 & 0x3f) | 0xfffffffffffffffeU >> 0x40 - (bVar11 & 0x3f));
            }
            if (0xd < uVar6) {
              if (iVar23 < iVar26) {
                uVar39 = (uVar41 >> 0xd ^ uVar41) * 0x4bf19f61;
                uVar17 = uVar52 + lVar56;
                fVar81 = (float)((uVar39 >> 0x10 ^ uVar39) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         DAT_180502304;
                *(char *)((longlong)puVar31 + lVar44 + 0x25) =
                     (char)(int)((float)local_208 * fVar81 * fVar78);
                *(char *)((longlong)puVar31 + lVar44 + 0x26) =
                     (char)(int)(local_208._4_4_ * fVar81 * fVar78);
                *(char *)((longlong)puVar31 + lVar44 + 0x27) =
                     (char)(int)(local_200 * fVar81 * fVar78);
                if (0x1ffff < (uint)uVar17) goto LAB_18040b1e6;
                bVar11 = (byte)uVar17 & 0x3f;
                _Dst[uVar17 >> 6] =
                     _Dst[uVar17 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              if (iVar23 < iVar26 && 0xe < uVar6) {
                uVar39 = (uVar41 + 0x27d4eb2f >> 0xd ^ uVar41 + 0x27d4eb2f) * 0x4bf19f61;
                fVar81 = (float)((uVar39 >> 0x10 ^ uVar39) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         DAT_180502304;
                fVar83 = local_200 * fVar81;
                fVar67 = local_208._4_4_ * fVar81;
                fVar81 = (float)local_208 * fVar81;
                goto LAB_180407170;
              }
            }
          }
        }
        else if (0xc < (int)uVar6 && lVar56 < lVar48) {
          if (iVar23 < iVar26) {
            *(undefined1 *)((longlong)puVar31 + lVar42 + 0x25) = uVar29;
            *(undefined1 *)((longlong)puVar31 + lVar42 + 0x26) = uVar32;
            *(undefined1 *)((longlong)puVar31 + lVar42 + 0x27) = uVar53;
            if (0x1ffff < uVar39) goto LAB_18040b1e6;
            _Dst[uVar17 >> 6] =
                 _Dst[uVar17 >> 6] &
                 (-2L << (bVar11 & 0x3f) | 0xfffffffffffffffeU >> 0x40 - (bVar11 & 0x3f));
          }
          if (0xd < uVar6) {
            if (iVar23 < iVar26) {
              uVar17 = uVar52 + lVar56;
              *(undefined1 *)((longlong)puVar31 + lVar44 + 0x25) = uVar29;
              *(undefined1 *)((longlong)puVar31 + lVar44 + 0x26) = uVar32;
              *(undefined1 *)((longlong)puVar31 + lVar44 + 0x27) = uVar53;
              if (0x1ffff < (uint)uVar17) goto LAB_18040b1e6;
              bVar11 = (byte)uVar17 & 0x3f;
              _Dst[uVar17 >> 6] =
                   _Dst[uVar17 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
            if (iVar23 < iVar26 && 0xe < uVar6) {
              *(undefined1 *)((longlong)puVar31 + lVar58 + 0x25) = uVar29;
              *(undefined1 *)((longlong)puVar31 + lVar58 + 0x26) = uVar32;
              *(undefined1 *)((longlong)puVar31 + lVar58 + 0x27) = uVar53;
              if (uVar13 + (int)lVar56 < 0x20000) goto LAB_18040719b;
              goto LAB_18040b1e6;
            }
          }
        }
      }
      else {
        if (local_20c < iVar23) {
          if (iVar23 < local_1fc) {
            fVar81 = fVar79;
            fVar67 = fVar80;
            fVar83 = fVar77;
            if (local_1ec == 1) {
              uVar54 = (uVar41 + 0xd82b14d1 >> 0xd ^ uVar41 + 0xd82b14d1) * 0x4bf19f61;
              fVar83 = (float)((uVar54 >> 0x10 ^ uVar54) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       DAT_180502304;
              fVar81 = fVar79 * fVar83;
              fVar67 = fVar80 * fVar83;
              fVar83 = fVar83 * fVar77;
            }
          }
          else {
            fVar81 = local_1f0;
            fVar67 = local_1f8._4_4_;
            fVar83 = (float)local_1f8;
            if (local_1ec == 1) {
              uVar54 = (uVar41 + 0xd82b14d1 >> 0xd ^ uVar41 + 0xd82b14d1) * 0x4bf19f61;
              fVar81 = (float)((uVar54 >> 0x10 ^ uVar54) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       DAT_180502304;
              fVar83 = fVar81 * (float)local_1f8;
              fVar67 = fVar81 * local_1f8._4_4_;
              fVar81 = fVar81 * local_1f0;
            }
          }
        }
        else {
          fVar81 = local_200;
          fVar67 = local_208._4_4_;
          fVar83 = (float)local_208;
          if (local_1ec == 1) {
            uVar54 = (uVar41 + 0xd82b14d1 >> 0xd ^ uVar41 + 0xd82b14d1) * 0x4bf19f61;
            fVar81 = (float)((uVar54 >> 0x10 ^ uVar54) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                     DAT_180502304;
            fVar83 = (float)local_208 * fVar81;
            fVar67 = local_208._4_4_ * fVar81;
            fVar81 = local_200 * fVar81;
          }
        }
        if (((lVar56 < lVar48) && (0xc < (int)uVar6)) && (iVar23 < iVar26)) {
          *(char *)((longlong)puVar31 + lVar42 + 0x25) = (char)(int)(fVar83 * fVar78);
          *(char *)((longlong)puVar31 + lVar42 + 0x26) = (char)(int)(fVar67 * fVar78);
          *(char *)((longlong)puVar31 + lVar42 + 0x27) = (char)(int)(fVar81 * fVar78);
          if (0x1ffff < uVar39) goto LAB_18040b1e6;
          _Dst[uVar17 >> 6] =
               _Dst[uVar17 >> 6] &
               (-2L << (bVar11 & 0x3f) | 0xfffffffffffffffeU >> 0x40 - (bVar11 & 0x3f));
        }
        if (local_20c < iVar23) {
          if (iVar23 < local_1fc) {
            fVar81 = fVar79;
            fVar67 = fVar80;
            fVar83 = fVar77;
            if (local_1ec == 1) {
              uVar39 = (uVar41 >> 0xd ^ uVar41) * 0x4bf19f61;
              fVar83 = (float)((uVar39 >> 0x10 ^ uVar39) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       DAT_180502304;
              fVar81 = fVar79 * fVar83;
              fVar67 = fVar80 * fVar83;
              fVar83 = fVar83 * fVar77;
            }
          }
          else {
            fVar81 = local_1f0;
            fVar67 = local_1f8._4_4_;
            fVar83 = (float)local_1f8;
            if (local_1ec == 1) {
              uVar39 = (uVar41 >> 0xd ^ uVar41) * 0x4bf19f61;
              fVar81 = (float)((uVar39 >> 0x10 ^ uVar39) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       DAT_180502304;
              fVar83 = fVar81 * (float)local_1f8;
              fVar67 = fVar81 * local_1f8._4_4_;
              fVar81 = fVar81 * local_1f0;
            }
          }
        }
        else {
          fVar81 = local_200;
          fVar67 = local_208._4_4_;
          fVar83 = (float)local_208;
          if (local_1ec == 1) {
            uVar39 = (uVar41 >> 0xd ^ uVar41) * 0x4bf19f61;
            fVar81 = (float)((uVar39 >> 0x10 ^ uVar39) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                     DAT_180502304;
            fVar83 = (float)local_208 * fVar81;
            fVar67 = local_208._4_4_ * fVar81;
            fVar81 = local_200 * fVar81;
          }
        }
        if (((lVar56 < lVar48) && (0xd < (int)uVar6)) && (iVar23 < iVar26)) {
          uVar17 = uVar52 + lVar56;
          *(char *)((longlong)puVar31 + lVar44 + 0x25) = (char)(int)(fVar83 * fVar78);
          *(char *)((longlong)puVar31 + lVar44 + 0x26) = (char)(int)(fVar67 * fVar78);
          *(char *)((longlong)puVar31 + lVar44 + 0x27) = (char)(int)(fVar81 * fVar78);
          if (0x1ffff < (uint)uVar17) goto LAB_18040b1e6;
          bVar11 = (byte)uVar17 & 0x3f;
          _Dst[uVar17 >> 6] =
               _Dst[uVar17 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
        if (local_20c < iVar23) {
          if (iVar23 < local_1fc) {
            fVar83 = fVar79;
            fVar81 = fVar77;
            fVar67 = fVar80;
            if (local_1ec == 1) {
              uVar39 = (uVar41 + 0x27d4eb2f >> 0xd ^ uVar41 + 0x27d4eb2f) * 0x4bf19f61;
              fVar67 = (float)((uVar39 >> 0x10 ^ uVar39) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       DAT_180502304;
              fVar83 = fVar79 * fVar67;
              fVar81 = fVar67 * fVar77;
              fVar67 = fVar80 * fVar67;
            }
          }
          else {
            fVar83 = local_1f0;
            fVar81 = (float)local_1f8;
            fVar67 = local_1f8._4_4_;
            if (local_1ec == 1) {
              uVar39 = (uVar41 + 0x27d4eb2f >> 0xd ^ uVar41 + 0x27d4eb2f) * 0x4bf19f61;
              fVar83 = (float)((uVar39 >> 0x10 ^ uVar39) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       DAT_180502304;
              fVar81 = fVar83 * (float)local_1f8;
              fVar67 = fVar83 * local_1f8._4_4_;
              fVar83 = fVar83 * local_1f0;
            }
          }
        }
        else {
          fVar83 = local_200;
          fVar81 = (float)local_208;
          fVar67 = local_208._4_4_;
          if (local_1ec == 1) {
            uVar39 = (uVar41 + 0x27d4eb2f >> 0xd ^ uVar41 + 0x27d4eb2f) * 0x4bf19f61;
            fVar83 = (float)((uVar39 >> 0x10 ^ uVar39) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                     DAT_180502304;
            fVar81 = (float)local_208 * fVar83;
            fVar67 = local_208._4_4_ * fVar83;
            fVar83 = local_200 * fVar83;
          }
        }
        if (((lVar56 < lVar48) && (0xe < (int)uVar6)) && (iVar23 < iVar26)) {
LAB_180407170:
          *(char *)((longlong)puVar31 + lVar58 + 0x25) = (char)(int)(fVar81 * fVar78);
          *(char *)((longlong)puVar31 + lVar58 + 0x26) = (char)(int)(fVar67 * fVar78);
          *(char *)((longlong)puVar31 + lVar58 + 0x27) = (char)(int)(fVar83 * fVar78);
          if (0x1ffff < uVar13 + (int)lVar56) goto LAB_18040b1e6;
LAB_18040719b:
          uVar17 = (ulonglong)uVar13 + lVar56;
          bVar11 = (byte)uVar17 & 0x3f;
          _Dst[uVar17 >> 6] =
               _Dst[uVar17 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
      }
      lVar56 = lVar56 + 1;
      puVar31 = (undefined8 *)((longlong)puVar31 + 3);
      uVar41 = uVar41 + 0x165667b1;
    } while (lVar56 != 0xb);
    if ((int)uVar5 < 8) {
      bVar4 = false;
      bVar60 = false;
      bVar11 = 0;
    }
    else {
      if (0xd < (int)uVar6) {
        if ((int)uVar36 < iVar26) {
          uVar41 = (uVar6 * uVar36 + 0xd) * uVar5;
          uVar13 = uVar41 + 7;
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar13 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar13 * 3 + 0x12) = 1;
          if (0x1fff8 < uVar41) goto LAB_18040b1e6;
          bVar11 = (byte)uVar13 & 0x3f;
          _Dst[uVar13 >> 6] =
               _Dst[uVar13 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
        if (uVar16 < uVar10) {
          if ((longlong)uVar16 < lVar51) {
            uVar41 = (uVar6 * iVar55 + 0xd) * uVar5;
            uVar13 = uVar41 + 7;
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar13 * 3) = 0x101;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar13 * 3 + 0x12) = 1;
            if (0x1fff8 < uVar41) goto LAB_18040b1e6;
            bVar11 = (byte)uVar13 & 0x3f;
            _Dst[uVar13 >> 6] =
                 _Dst[uVar13 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
          if ((longlong)uVar24 < lVar51 && uVar24 < uVar10) {
            uVar41 = (uVar6 * iVar22 + 0xd) * uVar5;
            uVar13 = uVar41 + 7;
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar13 * 3) = 0x101;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar13 * 3 + 0x12) = 1;
            if (0x1fff8 < uVar41) goto LAB_18040b1e6;
            bVar11 = (byte)uVar13 & 0x3f;
            _Dst[uVar13 >> 6] =
                 _Dst[uVar13 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
        }
      }
      if (uVar5 == 8) {
        bVar4 = false;
        bVar60 = false;
        bVar11 = 0;
      }
      else {
        if (0xd < (int)uVar6) {
          if ((int)uVar36 < iVar26) {
            uVar41 = (uVar6 * uVar36 + 0xd) * uVar5;
            uVar13 = uVar41 + 8;
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar13 * 3) = 0x101;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar13 * 3 + 0x12) = 1;
            if (0x1fff7 < uVar41) goto LAB_18040b1e6;
            bVar11 = (byte)uVar13 & 0x3f;
            _Dst[uVar13 >> 6] =
                 _Dst[uVar13 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
          if (uVar16 < uVar10) {
            if ((longlong)uVar16 < lVar51) {
              uVar41 = (uVar6 * iVar55 + 0xd) * uVar5;
              uVar13 = uVar41 + 8;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar13 * 3) = 0x101;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar13 * 3 + 0x12) = 1;
              if (0x1fff7 < uVar41) goto LAB_18040b1e6;
              bVar11 = (byte)uVar13 & 0x3f;
              _Dst[uVar13 >> 6] =
                   _Dst[uVar13 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
            if ((longlong)uVar24 < lVar51 && uVar24 < uVar10) {
              uVar41 = (uVar6 * iVar22 + 0xd) * uVar5;
              uVar13 = uVar41 + 8;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar13 * 3) = 0x101;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar13 * 3 + 0x12) = 1;
              if (0x1fff7 < uVar41) goto LAB_18040b1e6;
              bVar11 = (byte)uVar13 & 0x3f;
              _Dst[uVar13 >> 6] =
                   _Dst[uVar13 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
          }
        }
        if ((int)uVar5 < 10) {
          bVar60 = true;
          bVar4 = false;
          bVar11 = 0;
        }
        else {
          if (0xd < (int)uVar6) {
            if ((int)uVar36 < iVar26) {
              uVar41 = (uVar6 * uVar36 + 0xd) * uVar5;
              uVar13 = uVar41 + 9;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar13 * 3) = 0x101;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar13 * 3 + 0x12) = 1;
              if (0x1fff6 < uVar41) goto LAB_18040b1e6;
              bVar11 = (byte)uVar13 & 0x3f;
              _Dst[uVar13 >> 6] =
                   _Dst[uVar13 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
            if (uVar16 < uVar10) {
              if ((longlong)uVar16 < lVar51) {
                uVar41 = (uVar6 * iVar55 + 0xd) * uVar5;
                uVar13 = uVar41 + 9;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar13 * 3) = 0x101;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar13 * 3 + 0x12) = 1;
                if (0x1fff6 < uVar41) goto LAB_18040b1e6;
                bVar11 = (byte)uVar13 & 0x3f;
                _Dst[uVar13 >> 6] =
                     _Dst[uVar13 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              if ((longlong)uVar24 < lVar51 && uVar24 < uVar10) {
                uVar41 = (uVar6 * iVar22 + 0xd) * uVar5;
                uVar13 = uVar41 + 9;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar13 * 3) = 0x101;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar13 * 3 + 0x12) = 1;
                if (0x1fff6 < uVar41) goto LAB_18040b1e6;
                bVar11 = (byte)uVar13 & 0x3f;
                _Dst[uVar13 >> 6] =
                     _Dst[uVar13 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
            }
          }
          if (uVar5 == 10) {
            bVar4 = false;
          }
          else {
            bVar4 = true;
            if (0xd < (int)uVar6) {
              if ((int)uVar36 < iVar26) {
                uVar41 = (uVar6 * uVar36 + 0xd) * uVar5;
                uVar13 = uVar41 + 10;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar13 * 3) = 0x101;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar13 * 3 + 0x12) = 1;
                if (0x1fff5 < uVar41) goto LAB_18040b1e6;
                bVar11 = (byte)uVar13 & 0x3f;
                _Dst[uVar13 >> 6] =
                     _Dst[uVar13 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              if (uVar16 < uVar10) {
                if ((longlong)uVar16 < lVar51) {
                  uVar41 = (iVar55 * uVar6 + 0xd) * uVar5;
                  uVar13 = uVar41 + 10;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar13 * 3) = 0x101;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar13 * 3 + 0x12) = 1;
                  if (0x1fff5 < uVar41) goto LAB_18040b1e6;
                  bVar11 = (byte)uVar13 & 0x3f;
                  _Dst[uVar13 >> 6] =
                       _Dst[uVar13 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
                }
                if ((longlong)uVar24 < lVar51 && uVar24 < uVar10) {
                  uVar41 = (iVar22 * uVar6 + 0xd) * uVar5;
                  uVar13 = uVar41 + 10;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar13 * 3) = 0x101;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar13 * 3 + 0x12) = 1;
                  if (0x1fff5 < uVar41) goto LAB_18040b1e6;
                  bVar11 = (byte)uVar13 & 0x3f;
                  _Dst[uVar13 >> 6] =
                       _Dst[uVar13 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
                }
              }
            }
          }
          bVar60 = true;
          bVar11 = 1;
        }
      }
    }
    uVar39 = (uVar6 * uVar21 + 0xe) * uVar5;
    uVar13 = uVar39 + 7;
    uVar16 = (ulonglong)uVar13;
    uVar41 = (uVar27 + 1 >> 0x10 ^ uVar27 + 1 ^ 0x3d) * 9;
    uVar41 = (uVar41 >> 4 ^ uVar41) * 0x27d4eb2d;
    if (((((uVar41 >> 0xf ^ uVar41) & 1) != 0) && (7 < (int)uVar5)) &&
       ((0xe < (int)uVar6 && ((int)uVar21 < iVar26)))) {
      *(undefined2 *)((longlong)_Dst_00 + uVar16 * 3) = 0x7070;
      *(undefined1 *)((longlong)param_1 + uVar16 * 3 + 0x12) = 0x70;
      if (0x1fff8 < uVar39) goto LAB_18040b1e6;
      bVar2 = (byte)uVar13 & 0x3f;
      _Dst[uVar13 >> 6] = _Dst[uVar13 >> 6] & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
    }
    uVar13 = (uVar27 + 2 >> 0x10 ^ uVar27 + 2 ^ 0x3d) * 9;
    uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
    if ((((((uVar13 >> 0xf ^ uVar13) & 1) != 0) && (8 < (int)uVar5)) && (0xe < (int)uVar6)) &&
       ((int)uVar21 < iVar26)) {
      uVar24 = uVar16 + 1;
      *(undefined2 *)((longlong)_Dst_00 + uVar24 * 3) = 0x7d7d;
      *(undefined1 *)((longlong)param_1 + uVar24 * 3 + 0x12) = 0x7d;
      if (0x1fff7 < uVar39) goto LAB_18040b1e6;
      bVar2 = (byte)uVar24 & 0x3f;
      _Dst[uVar24 >> 6] = _Dst[uVar24 >> 6] & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
    }
    uVar13 = (uVar27 + 3 >> 0x10 ^ uVar27 + 3 ^ 0x3d) * 9;
    uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
    if (((((uVar13 >> 0xf ^ uVar13) & 1) != 0) && (9 < (int)uVar5)) &&
       ((0xe < (int)uVar6 && ((int)uVar21 < iVar26)))) {
      uVar24 = uVar16 + 2;
      *(undefined2 *)((longlong)_Dst_00 + uVar24 * 3) = 0x7070;
      *(undefined1 *)((longlong)param_1 + uVar24 * 3 + 0x12) = 0x70;
      if (0x1fff6 < uVar39) goto LAB_18040b1e6;
      bVar2 = (byte)uVar24 & 0x3f;
      _Dst[uVar24 >> 6] = _Dst[uVar24 >> 6] & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
    }
    uVar13 = (uVar27 + 4 >> 0x10 ^ uVar27 + 4 ^ 0x3d) * 9;
    uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
    if (((((uVar13 >> 0xf ^ uVar13) & 1) == 0) || ((int)uVar5 < 0xb)) ||
       (((int)uVar6 < 0xf || (iVar26 <= (int)uVar21)))) {
      if (7 < (int)uVar5 && 0xe < (int)uVar6) goto joined_r0x000180408d82;
    }
    else {
      uVar16 = uVar16 + 3;
      *(undefined2 *)((longlong)_Dst_00 + uVar16 * 3) = 0x7d7d;
      *(undefined1 *)((longlong)param_1 + uVar16 * 3 + 0x12) = 0x7d;
      if (0x1fff5 < uVar39) goto LAB_18040b1e6;
      bVar2 = (byte)uVar16 & 0x3f;
      _Dst[uVar16 >> 6] = _Dst[uVar16 >> 6] & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
joined_r0x000180408d82:
      if ((int)uVar12 < iVar26) {
        uVar21 = (uVar6 * uVar12 + 0xe) * uVar5;
        uVar13 = uVar21 + 7;
        lVar58 = (ulonglong)uVar13 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar35;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar43;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar20;
        if (0x1fff8 < uVar21) goto LAB_18040b1e6;
        bVar2 = (byte)uVar13 & 0x3f;
        _Dst[uVar13 >> 6] = _Dst[uVar13 >> 6] & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2)
        ;
      }
      uVar16 = uVar10 + 1;
      if ((longlong)uVar16 < lVar51 && uVar16 < uVar15) {
        uVar21 = ((int)uVar16 * uVar6 + 0xe) * uVar5;
        uVar13 = uVar21 + 7;
        lVar58 = (ulonglong)uVar13 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar35;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar43;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar20;
        if (0x1fff8 < uVar21) goto LAB_18040b1e6;
        bVar2 = (byte)uVar13 & 0x3f;
        _Dst[uVar13 >> 6] = _Dst[uVar13 >> 6] & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2)
        ;
      }
    }
    if (bVar60 && 0xe < (int)uVar6) {
      if ((int)uVar12 < iVar26) {
        uVar21 = (uVar6 * uVar12 + 0xe) * uVar5;
        uVar13 = uVar21 + 8;
        lVar58 = (ulonglong)uVar13 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar35;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar43;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar20;
        if (0x1fff7 < uVar21) goto LAB_18040b1e6;
        bVar2 = (byte)uVar13 & 0x3f;
        _Dst[uVar13 >> 6] = _Dst[uVar13 >> 6] & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2)
        ;
      }
      uVar16 = uVar10 + 1;
      if ((longlong)uVar16 < lVar51 && uVar16 < uVar15) {
        uVar21 = ((int)uVar16 * uVar6 + 0xe) * uVar5;
        uVar13 = uVar21 + 8;
        lVar58 = (ulonglong)uVar13 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar35;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar43;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar20;
        if (0x1fff7 < uVar21) goto LAB_18040b1e6;
        bVar2 = (byte)uVar13 & 0x3f;
        _Dst[uVar13 >> 6] = _Dst[uVar13 >> 6] & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2)
        ;
      }
    }
    if (!(bool)(bVar11 ^ 1) && 0xe < (int)uVar6) {
      if ((int)uVar12 < iVar26) {
        uVar21 = (uVar6 * uVar12 + 0xe) * uVar5;
        uVar13 = uVar21 + 9;
        lVar58 = (ulonglong)uVar13 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar35;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar43;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar20;
        if (0x1fff6 < uVar21) goto LAB_18040b1e6;
        bVar11 = (byte)uVar13 & 0x3f;
        _Dst[uVar13 >> 6] =
             _Dst[uVar13 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
      }
      uVar16 = uVar10 + 1;
      if ((longlong)uVar16 < lVar51 && uVar16 < uVar15) {
        uVar21 = ((int)uVar16 * uVar6 + 0xe) * uVar5;
        uVar13 = uVar21 + 9;
        lVar58 = (ulonglong)uVar13 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar35;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar43;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar20;
        if (0x1fff6 < uVar21) goto LAB_18040b1e6;
        bVar11 = (byte)uVar13 & 0x3f;
        _Dst[uVar13 >> 6] =
             _Dst[uVar13 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
      }
    }
    if (bVar4 && 0xe < (int)uVar6) {
      if ((int)uVar12 < iVar26) {
        uVar21 = (uVar6 * uVar12 + 0xe) * uVar5;
        uVar13 = uVar21 + 10;
        lVar58 = (ulonglong)uVar13 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar35;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar43;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar20;
        if (0x1fff5 < uVar21) goto LAB_18040b1e6;
        bVar11 = (byte)uVar13 & 0x3f;
        _Dst[uVar13 >> 6] =
             _Dst[uVar13 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
      }
      uVar16 = uVar10 + 1;
      if ((longlong)uVar16 < lVar51 && uVar16 < uVar15) {
        uVar21 = ((int)uVar16 * uVar6 + 0xe) * uVar5;
        uVar13 = uVar21 + 10;
        lVar58 = (ulonglong)uVar13 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar35;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar43;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar20;
        if (0x1fff5 < uVar21) goto LAB_18040b1e6;
        bVar11 = (byte)uVar13 & 0x3f;
        _Dst[uVar13 >> 6] =
             _Dst[uVar13 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
      }
    }
    if (7 < (int)uVar5) {
      uVar13 = (iVar7 + 0xf) * uVar5;
      if ((0xf < (int)uVar6) && (iVar23 < iVar26)) {
        uVar16 = (ulonglong)uVar13 + 7;
        lVar58 = uVar16 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar35;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar43;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar20;
        if (uVar13 - 0x1fff9 < 0xfffe0000) goto LAB_18040b1e6;
        bVar11 = (byte)uVar16 & 0x3f;
        _Dst[uVar16 >> 6] =
             _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
      }
      if (uVar5 != 8) {
        if ((0xf < (int)uVar6) && (iVar23 < iVar26)) {
          uVar16 = (ulonglong)uVar13 + 8;
          lVar58 = uVar16 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar43;
          *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar20;
          if (uVar13 - 0x1fff8 < 0xfffe0000) goto LAB_18040b1e6;
          bVar11 = (byte)uVar16 & 0x3f;
          _Dst[uVar16 >> 6] =
               _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
        if (9 < uVar5) {
          if ((0xf < (int)uVar6) && (iVar23 < iVar26)) {
            uVar16 = (ulonglong)uVar13 + 9;
            lVar58 = uVar16 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar35;
            *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar43;
            *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar20;
            if (uVar13 - 0x1fff7 < 0xfffe0000) goto LAB_18040b1e6;
            bVar11 = (byte)uVar16 & 0x3f;
            _Dst[uVar16 >> 6] =
                 _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
          if (((uVar5 != 10) && (0xf < (int)uVar6)) && (iVar23 < iVar26)) {
            uVar16 = (ulonglong)uVar13 + 10;
            lVar58 = uVar16 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar35;
            *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar43;
            *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar20;
            if (uVar13 - 0x1fff6 < 0xfffe0000) goto LAB_18040b1e6;
            bVar11 = (byte)uVar16 & 0x3f;
            _Dst[uVar16 >> 6] =
                 _Dst[uVar16 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
        }
      }
    }
    uVar13 = (uVar27 + 5 >> 0x10 ^ uVar27 + 5 ^ 0x3d) * 9;
    uVar21 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
    uVar21 = uVar21 >> 0xf ^ uVar21;
    uVar41 = uVar21 % 3 + 2;
    uVar39 = (uVar30 ^ 5) - uVar41;
    uVar13 = (uVar27 + 6 >> 0x10 ^ uVar27 + 6 ^ 0x3d) * 9;
    uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
    if (((uVar13 >> 0xf ^ uVar13) & 1) != 0) {
      uVar16 = uVar10 + 1;
      fVar77 = fVar65;
      fVar80 = fVar61;
      fVar79 = fVar85;
      if (uVar39 > uVar12 || uVar12 == uVar39) {
        fVar77 = fVar71;
        fVar80 = fVar73;
        fVar79 = fVar72;
      }
      fVar81 = fVar71;
      fVar83 = fVar73;
      fVar67 = fVar72;
      if (uVar39 <= uVar12) {
        fVar81 = fVar65;
        fVar83 = fVar61;
        fVar67 = fVar85;
      }
      iVar8 = uVar6 * (int)uVar16;
      iVar7 = 7;
      do {
        if (iVar7 < (int)uVar5 && 0xe < (int)uVar6) {
          uVar43 = (undefined1)(int)(fVar80 * fVar78);
          uVar35 = (undefined1)(int)(fVar79 * fVar78);
          uVar20 = (undefined1)(int)(fVar77 * fVar78);
          if ((int)uVar12 < iVar26) {
            uVar13 = (uVar6 * uVar12 + 0xe) * uVar5 + iVar7;
            lVar58 = (ulonglong)uVar13 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar43;
            *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar35;
            *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar20;
            if (0x1ffff < uVar13) goto LAB_18040b1e6;
            bVar11 = (byte)uVar13 & 0x3f;
            _Dst[uVar13 >> 6] =
                 _Dst[uVar13 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
          uVar53 = (undefined1)(int)(fVar83 * fVar78);
          uVar32 = (undefined1)(int)(fVar67 * fVar78);
          uVar29 = (undefined1)(int)(fVar81 * fVar78);
          if (uVar16 < uVar15 && (longlong)uVar16 < lVar51) {
            uVar13 = iVar7 + (iVar8 + 0xe) * uVar5;
            lVar58 = (ulonglong)uVar13 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar53;
            *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar32;
            *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar29;
            if (0x1ffff < uVar13) goto LAB_18040b1e6;
            bVar11 = (byte)uVar13 & 0x3f;
            _Dst[uVar13 >> 6] =
                 _Dst[uVar13 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
          if (0xf < (int)uVar6) {
            if ((int)uVar12 < iVar26) {
              uVar13 = (uVar6 * uVar12 + 0xf) * uVar5 + iVar7;
              lVar58 = (ulonglong)uVar13 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar43;
              *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar35;
              *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar20;
              if (0x1ffff < uVar13) goto LAB_18040b1e6;
              bVar11 = (byte)uVar13 & 0x3f;
              _Dst[uVar13 >> 6] =
                   _Dst[uVar13 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
            if (uVar16 < uVar15 && (longlong)uVar16 < lVar51) {
              uVar13 = (iVar8 + 0xf) * uVar5 + iVar7;
              lVar58 = (ulonglong)uVar13 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar53;
              *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar32;
              *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar29;
              if (0x1ffff < uVar13) goto LAB_18040b1e6;
              bVar11 = (byte)uVar13 & 0x3f;
              _Dst[uVar13 >> 6] =
                   _Dst[uVar13 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != 0xb);
      uVar5 = *(uint *)((longlong)param_1 + 4);
      uVar6 = *(uint *)(param_1 + 1);
      iVar26 = *(int *)((longlong)param_1 + 0xc);
    }
    uVar57 = uVar27 + 8;
    uVar13 = (uVar27 + 7 >> 0x10 ^ uVar27 + 7 ^ 0x3d) * 9;
    uVar54 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
    uVar13 = uVar57;
    if ((((uVar54 >> 0xf ^ uVar54) & 1) != 0) && (uVar13 = uVar27 + 9, 6 < (int)uVar5)) {
      uVar27 = (uVar57 >> 0x10 ^ uVar57 ^ 0x3d) * 9;
      uVar27 = (uVar27 >> 4 ^ uVar27) * 0x27d4eb2d;
      uVar27 = uVar27 >> 0xf ^ uVar27;
      uVar54 = 5 - (uVar27 % 5 + uVar30);
      if (0xe < (int)uVar6) {
        uVar38 = (uVar6 * uVar54 + 0xe) * uVar5;
        iVar7 = (((uVar27 / 5) * 5 + uVar21) - uVar27) + (uVar21 / 3) * -3 + 2;
        uVar57 = uVar54;
        do {
          fVar79 = fVar71;
          fVar77 = fVar73;
          fVar80 = fVar72;
          if ((uVar39 < uVar57) &&
             (fVar79 = fVar65, fVar77 = fVar61, fVar80 = fVar85, uVar57 < uVar12)) {
            fVar79 = (float)iVar7 / (float)(int)(uVar12 - uVar39);
            fVar77 = fVar73 + (fVar61 - fVar73) * fVar79;
            fVar80 = fVar72 + (fVar85 - fVar72) * fVar79;
            fVar79 = (fVar65 - fVar71) * fVar79 + fVar71;
          }
          if ((int)uVar57 < iVar26) {
            uVar14 = uVar38 + 6;
            lVar58 = (ulonglong)uVar14 * 3;
            *(char *)((longlong)_Dst_00 + lVar58) = (char)(int)(fVar77 * fVar78);
            *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar80 * fVar78);
            *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar79 * fVar78);
            if (0x1fff9 < uVar38) goto LAB_18040b1e6;
            bVar11 = (byte)uVar14 & 0x3f;
            _Dst[uVar14 >> 6] =
                 _Dst[uVar14 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
          uVar57 = uVar57 + 1;
          uVar38 = uVar38 + uVar5 * uVar6;
          iVar7 = iVar7 + 1;
        } while (uVar57 < uVar40);
      }
      if (0xe < (int)uVar6 && 0xb < (int)uVar5) {
        uVar57 = (uVar6 * uVar54 + 0xe) * uVar5;
        iVar7 = (((uVar27 / 5) * 5 + uVar21) - uVar27) + (uVar21 / 3) * -3 + 2;
        do {
          fVar79 = fVar71;
          fVar77 = fVar73;
          fVar80 = fVar72;
          if ((uVar39 < uVar54) &&
             (fVar79 = fVar65, fVar77 = fVar61, fVar80 = fVar85, uVar54 < uVar12)) {
            fVar79 = (float)iVar7 / (float)(int)(uVar12 - uVar39);
            fVar77 = fVar73 + (fVar61 - fVar73) * fVar79;
            fVar80 = fVar72 + (fVar85 - fVar72) * fVar79;
            fVar79 = (fVar65 - fVar71) * fVar79 + fVar71;
          }
          if ((int)uVar54 < iVar26) {
            uVar27 = uVar57 + 0xb;
            lVar58 = (ulonglong)uVar27 * 3;
            *(char *)((longlong)_Dst_00 + lVar58) = (char)(int)(fVar77 * fVar78);
            *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar80 * fVar78);
            *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar79 * fVar78);
            if (0x1fff4 < uVar57) goto LAB_18040b1e6;
            bVar11 = (byte)uVar27 & 0x3f;
            _Dst[uVar27 >> 6] =
                 _Dst[uVar27 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
          uVar54 = uVar54 + 1;
          uVar57 = uVar57 + uVar5 * uVar6;
          iVar7 = iVar7 + 1;
        } while (uVar54 < uVar40);
      }
    }
    uVar54 = uVar13 + 1;
    uVar27 = (uVar13 >> 0x10 ^ uVar13 ^ 0x3d) * 9;
    uVar27 = (uVar27 >> 4 ^ uVar27) * 0x27d4eb2d;
    if (((uVar27 >> 0xf ^ uVar27) & 1) != 0) {
      uVar27 = (uVar54 >> 0x10 ^ uVar54 ^ 0x3d) * 9;
      uVar27 = (uVar27 >> 4 ^ uVar27) * 0x27d4eb2d;
      uVar27 = uVar27 >> 0xf ^ uVar27;
      uVar14 = uVar27 % 3 + 3;
      uVar54 = uVar13 + 3;
      uVar13 = (uVar13 + 2 >> 0x10 ^ uVar13 + 2 ^ 0x3d) * 9;
      uVar38 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
      iVar9 = uVar40 - uVar14;
      fVar77 = fVar61 - fVar73;
      fVar81 = (float)(int)(uVar12 - uVar39);
      fVar80 = fVar85 - fVar72;
      fVar79 = fVar65 - fVar71;
      iVar8 = uVar6 * iVar9;
      iVar7 = (iVar8 + 0xc) * uVar5;
      local_278 = iVar7 + 6;
      iVar22 = uVar5 * uVar6;
      iVar55 = (((uVar27 / 3) * 3 + uVar21) - uVar27) + (uVar21 / 3) * -3 + 2;
      iVar8 = (iVar8 + 0xd) * uVar5;
      local_2c0 = iVar8 + 6;
      uVar13 = iVar7 + 0xb;
      uVar27 = iVar8 + 0xb;
      iVar7 = 6;
      iVar8 = 0xb;
      uVar57 = 0;
      do {
        if (uVar57 < uVar14) {
          iVar47 = uVar57 + iVar9;
          uVar28 = local_278;
          iVar49 = iVar47;
          iVar46 = iVar55;
          if (iVar7 < (int)uVar5 && 0xc < (int)uVar6) {
            do {
              fVar62 = fVar71;
              fVar83 = fVar73;
              fVar67 = fVar72;
              if (((int)uVar39 < iVar49) &&
                 (fVar62 = fVar65, fVar83 = fVar61, fVar67 = fVar85, iVar49 < (int)uVar12)) {
                fVar62 = (float)iVar46 / fVar81;
                fVar83 = fVar73 + fVar77 * fVar62;
                fVar67 = fVar72 + fVar80 * fVar62;
                fVar62 = fVar79 * fVar62 + fVar71;
              }
              if (iVar49 < iVar26 && -1 < iVar49) {
                lVar58 = (ulonglong)uVar28 * 3;
                *(char *)((longlong)_Dst_00 + lVar58) = (char)(int)(fVar83 * fVar78);
                *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar67 * fVar78);
                *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar62 * fVar78);
                if (0x1ffff < uVar28) goto LAB_18040b1e6;
                bVar11 = (byte)uVar28 & 0x3f;
                _Dst[uVar28 >> 6] =
                     _Dst[uVar28 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              iVar49 = iVar49 + 1;
              uVar28 = uVar28 + iVar22;
              iVar46 = iVar46 + 1;
            } while (iVar49 < (int)uVar40);
            uVar28 = local_2c0;
            iVar49 = iVar47;
            iVar46 = iVar55;
            if (0xd < (int)uVar6) {
              do {
                fVar62 = fVar71;
                fVar83 = fVar73;
                fVar67 = fVar72;
                if (((int)uVar39 < iVar49) &&
                   (fVar62 = fVar65, fVar83 = fVar61, fVar67 = fVar85, iVar49 < (int)uVar12)) {
                  fVar62 = (float)iVar46 / fVar81;
                  fVar83 = fVar73 + fVar77 * fVar62;
                  fVar67 = fVar72 + fVar80 * fVar62;
                  fVar62 = fVar79 * fVar62 + fVar71;
                }
                if (iVar49 < iVar26 && -1 < iVar49) {
                  lVar58 = (ulonglong)uVar28 * 3;
                  *(char *)((longlong)_Dst_00 + lVar58) = (char)(int)(fVar83 * fVar78);
                  *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar67 * fVar78);
                  *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar62 * fVar78);
                  if (0x1ffff < uVar28) goto LAB_18040b1e6;
                  bVar11 = (byte)uVar28 & 0x3f;
                  _Dst[uVar28 >> 6] =
                       _Dst[uVar28 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
                }
                iVar49 = iVar49 + 1;
                uVar28 = uVar28 + iVar22;
                iVar46 = iVar46 + 1;
              } while (iVar49 < (int)uVar40);
            }
          }
          iVar49 = iVar47;
          iVar46 = iVar55;
          uVar28 = uVar13;
          if (iVar8 < (int)uVar5 && 0xc < (int)uVar6) {
            do {
              fVar62 = fVar71;
              fVar83 = fVar73;
              fVar67 = fVar72;
              if (((int)uVar39 < iVar49) &&
                 (fVar62 = fVar65, fVar83 = fVar61, fVar67 = fVar85, iVar49 < (int)uVar12)) {
                fVar62 = (float)iVar46 / fVar81;
                fVar83 = fVar73 + fVar77 * fVar62;
                fVar67 = fVar72 + fVar80 * fVar62;
                fVar62 = fVar79 * fVar62 + fVar71;
              }
              if (iVar49 < iVar26 && -1 < iVar49) {
                lVar58 = (ulonglong)uVar28 * 3;
                *(char *)((longlong)_Dst_00 + lVar58) = (char)(int)(fVar83 * fVar78);
                *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar67 * fVar78);
                *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar62 * fVar78);
                if (0x1ffff < uVar28) goto LAB_18040b1e6;
                bVar11 = (byte)uVar28 & 0x3f;
                _Dst[uVar28 >> 6] =
                     _Dst[uVar28 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              iVar49 = iVar49 + 1;
              uVar28 = uVar28 + iVar22;
              iVar46 = iVar46 + 1;
            } while (iVar49 < (int)uVar40);
            iVar46 = iVar55;
            uVar28 = uVar27;
            if (0xd < (int)uVar6) {
              do {
                fVar62 = fVar71;
                fVar83 = fVar73;
                fVar67 = fVar72;
                if (((int)uVar39 < iVar47) &&
                   (fVar62 = fVar65, fVar83 = fVar61, fVar67 = fVar85, iVar47 < (int)uVar12)) {
                  fVar62 = (float)iVar46 / fVar81;
                  fVar83 = fVar73 + fVar77 * fVar62;
                  fVar67 = fVar72 + fVar80 * fVar62;
                  fVar62 = fVar79 * fVar62 + fVar71;
                }
                if (iVar47 < iVar26 && -1 < iVar47) {
                  lVar58 = (ulonglong)uVar28 * 3;
                  *(char *)((longlong)_Dst_00 + lVar58) = (char)(int)(fVar83 * fVar78);
                  *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar67 * fVar78);
                  *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar62 * fVar78);
                  if (0x1ffff < uVar28) goto LAB_18040b1e6;
                  bVar11 = (byte)uVar28 & 0x3f;
                  _Dst[uVar28 >> 6] =
                       _Dst[uVar28 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
                }
                iVar47 = iVar47 + 1;
                iVar46 = iVar46 + 1;
                uVar28 = uVar28 + iVar22;
              } while (iVar47 < (int)uVar40);
            }
          }
        }
        iVar7 = iVar7 + -1;
        iVar8 = iVar8 + 1;
        local_278 = local_278 + iVar22 + -1;
        iVar55 = iVar55 + 1;
        local_2c0 = local_2c0 + iVar22 + -1;
        uVar13 = uVar13 + iVar22 + 1;
        uVar27 = uVar27 + iVar22 + 1;
        bVar60 = uVar57 != (uVar38 >> 0xf ^ uVar38) % 3;
        uVar57 = uVar57 + 1;
      } while (bVar60);
    }
    uVar40 = uVar54 + 1;
    local_280 = (ulonglong)uVar40;
    uVar13 = (uVar54 >> 0x10 ^ uVar54 ^ 0x3d) * 9;
    uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
    if (((uVar13 >> 0xf ^ uVar13) & 1) == 0) {
      fVar77 = (float)(int)(uVar12 - uVar39);
    }
    else {
      local_280 = (ulonglong)(uVar54 + 2);
      uVar13 = (uVar40 >> 0x10 ^ uVar40 ^ 0x3d) * 9;
      uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
      fVar77 = (float)(int)(uVar12 - uVar39);
      iVar8 = uVar30 + uVar12 + uVar21 + (uVar21 / 3) * -3 + -3;
      iVar22 = 10;
      iVar7 = 0;
      do {
        iVar9 = (int)local_280;
        if (4 < (int)uVar5) {
          uVar40 = (iVar9 + 0xdU >> 0x10 ^ iVar9 + 0xdU ^ 0x3d) * 9;
          uVar27 = (uVar40 >> 4 ^ uVar40) * 0x27d4eb2d;
          uVar27 = uVar27 >> 0xf ^ uVar27;
          uVar40 = (iVar9 + 0x57U >> 0x10 ^ iVar9 + 0x57U ^ 0x3d) * 9;
          uVar40 = (uVar40 >> 4 ^ uVar40) * 0x27d4eb2d;
          uVar30 = uVar12 - uVar27 % 3;
          uVar16 = (ulonglong)uVar30;
          uVar15 = (ulonglong)(uVar30 + ((uVar40 >> 0xf ^ uVar40) & 1) + uVar27 % 3 + 4);
          if (iVar22 < (int)uVar6) {
            uVar40 = (uVar6 * uVar30 + iVar22) * uVar5 + 4;
            iVar55 = ((uVar27 / 3) * 3 + iVar8) - uVar27;
            uVar24 = uVar16;
            do {
              fVar81 = fVar71;
              fVar80 = fVar73;
              fVar79 = fVar72;
              if (((int)uVar39 < (int)uVar24) &&
                 (fVar81 = fVar65, fVar80 = fVar61, fVar79 = fVar85, uVar24 < uVar10)) {
                fVar81 = (float)iVar55 / fVar77;
                fVar80 = fVar73 + (fVar61 - fVar73) * fVar81;
                fVar79 = fVar72 + (fVar85 - fVar72) * fVar81;
                fVar81 = (fVar65 - fVar71) * fVar81 + fVar71;
              }
              if ((int)uVar24 < iVar26) {
                lVar58 = (ulonglong)uVar40 * 3;
                *(char *)((longlong)_Dst_00 + lVar58) = (char)(int)(fVar80 * fVar78);
                *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar79 * fVar78);
                *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar81 * fVar78);
                if (0x1fffb < uVar40 - 4) goto LAB_18040b1e6;
                bVar11 = (byte)uVar40 & 0x3f;
                _Dst[uVar40 >> 6] =
                     _Dst[uVar40 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              uVar24 = uVar24 + 1;
              uVar40 = uVar40 + uVar5 * uVar6;
              iVar55 = iVar55 + 1;
            } while (uVar24 < uVar15);
          }
          if ((0xd < (int)uVar5) && (iVar22 < (int)uVar6)) {
            uVar40 = (uVar6 * uVar30 + iVar22) * uVar5 + 0xd;
            iVar55 = ((uVar27 / 3) * 3 + iVar8) - uVar27;
            do {
              fVar81 = fVar71;
              fVar80 = fVar73;
              fVar79 = fVar72;
              if (((int)uVar39 < (int)uVar16) &&
                 (fVar81 = fVar65, fVar80 = fVar61, fVar79 = fVar85, uVar16 < uVar10)) {
                fVar81 = (float)iVar55 / fVar77;
                fVar80 = fVar73 + (fVar61 - fVar73) * fVar81;
                fVar79 = fVar72 + (fVar85 - fVar72) * fVar81;
                fVar81 = (fVar65 - fVar71) * fVar81 + fVar71;
              }
              if ((int)uVar16 < iVar26) {
                lVar58 = (ulonglong)uVar40 * 3;
                *(char *)((longlong)_Dst_00 + lVar58) = (char)(int)(fVar80 * fVar78);
                *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar79 * fVar78);
                *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar81 * fVar78);
                if (0x1fff2 < uVar40 - 0xd) goto LAB_18040b1e6;
                bVar11 = (byte)uVar40 & 0x3f;
                _Dst[uVar40 >> 6] =
                     _Dst[uVar40 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              uVar16 = uVar16 + 1;
              uVar40 = uVar40 + uVar5 * uVar6;
              iVar55 = iVar55 + 1;
            } while (uVar16 < uVar15);
          }
        }
        local_280 = (ulonglong)(iVar9 + 0x58);
        iVar22 = iVar22 + 1;
        bVar60 = iVar7 != ((uVar13 >> 0xf ^ uVar13) & 3) + 1;
        iVar7 = iVar7 + 1;
      } while (bVar60);
    }
    fVar62 = fVar65 - fVar71;
    fVar67 = fVar85 - fVar72;
    fVar83 = fVar61 - fVar73;
    uVar13 = (uVar6 * uVar36 + 0xb) * uVar5;
    uVar10 = (ulonglong)uVar13;
    fVar81 = (float)(int)(uVar36 - uVar39) / fVar77;
    fVar80 = fVar73 + fVar83 * fVar81;
    fVar79 = fVar72 + fVar67 * fVar81;
    fVar81 = fVar62 * fVar81 + fVar71;
    if (((6 < (int)uVar5) && (0xb < (int)uVar6)) && ((int)uVar36 < iVar26)) {
      fVar84 = fVar81;
      fVar82 = fVar80;
      fVar66 = fVar79;
      if (uVar12 <= uVar36) {
        fVar84 = fVar65;
        fVar82 = fVar61;
        fVar66 = fVar85;
      }
      uVar15 = uVar10 + 6;
      lVar58 = uVar15 * 3;
      *(char *)((longlong)_Dst_00 + lVar58) = (char)(int)(fVar82 * fVar78);
      *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar66 * fVar78);
      *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar84 * fVar78);
      if (uVar13 - 0x1fffa < 0xfffe0000) goto LAB_18040b1e6;
      bVar11 = (byte)uVar15 & 0x3f;
      _Dst[uVar15 >> 6] = _Dst[uVar15 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11)
      ;
    }
    if (((7 < (int)uVar5) && (0xb < (int)uVar6)) && ((int)uVar36 < iVar26)) {
      fVar84 = fVar81;
      fVar82 = fVar80;
      fVar66 = fVar79;
      if (uVar12 <= uVar36) {
        fVar84 = fVar65;
        fVar82 = fVar61;
        fVar66 = fVar85;
      }
      uVar15 = uVar10 + 7;
      lVar58 = uVar15 * 3;
      *(char *)((longlong)_Dst_00 + lVar58) = (char)(int)(fVar82 * fVar78);
      *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar66 * fVar78);
      *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar84 * fVar78);
      if (uVar13 - 0x1fff9 < 0xfffe0000) goto LAB_18040b1e6;
      bVar11 = (byte)uVar15 & 0x3f;
      _Dst[uVar15 >> 6] = _Dst[uVar15 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11)
      ;
    }
    if (((8 < (int)uVar5) && (0xb < (int)uVar6)) && ((int)uVar36 < iVar26)) {
      fVar84 = fVar81;
      fVar82 = fVar80;
      fVar66 = fVar79;
      if (uVar12 <= uVar36) {
        fVar84 = fVar65;
        fVar82 = fVar61;
        fVar66 = fVar85;
      }
      uVar15 = uVar10 + 8;
      lVar58 = uVar15 * 3;
      *(char *)((longlong)_Dst_00 + lVar58) = (char)(int)(fVar82 * fVar78);
      *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar66 * fVar78);
      *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar84 * fVar78);
      if (uVar13 - 0x1fff8 < 0xfffe0000) goto LAB_18040b1e6;
      bVar11 = (byte)uVar15 & 0x3f;
      _Dst[uVar15 >> 6] = _Dst[uVar15 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11)
      ;
    }
    if (((9 < (int)uVar5) && (0xb < (int)uVar6)) && ((int)uVar36 < iVar26)) {
      fVar84 = fVar81;
      fVar82 = fVar80;
      fVar66 = fVar79;
      if (uVar12 <= uVar36) {
        fVar84 = fVar65;
        fVar82 = fVar61;
        fVar66 = fVar85;
      }
      uVar15 = uVar10 + 9;
      lVar58 = uVar15 * 3;
      *(char *)((longlong)_Dst_00 + lVar58) = (char)(int)(fVar82 * fVar78);
      *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar66 * fVar78);
      *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar84 * fVar78);
      if (uVar13 - 0x1fff7 < 0xfffe0000) goto LAB_18040b1e6;
      bVar11 = (byte)uVar15 & 0x3f;
      _Dst[uVar15 >> 6] = _Dst[uVar15 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11)
      ;
    }
    if (((10 < (int)uVar5) && (0xb < (int)uVar6)) && ((int)uVar36 < iVar26)) {
      fVar84 = fVar81;
      fVar82 = fVar80;
      fVar66 = fVar79;
      if (uVar12 <= uVar36) {
        fVar84 = fVar65;
        fVar82 = fVar61;
        fVar66 = fVar85;
      }
      uVar15 = uVar10 + 10;
      lVar58 = uVar15 * 3;
      *(char *)((longlong)_Dst_00 + lVar58) = (char)(int)(fVar82 * fVar78);
      *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar66 * fVar78);
      *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar84 * fVar78);
      if (uVar13 - 0x1fff6 < 0xfffe0000) goto LAB_18040b1e6;
      bVar11 = (byte)uVar15 & 0x3f;
      _Dst[uVar15 >> 6] = _Dst[uVar15 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11)
      ;
    }
    if (((0xb < (int)uVar5) && (0xb < (int)uVar6)) && ((int)uVar36 < iVar26)) {
      if (uVar12 <= uVar36) {
        fVar81 = fVar65;
        fVar79 = fVar85;
        fVar80 = fVar61;
      }
      uVar10 = uVar10 + 0xb;
      lVar58 = uVar10 * 3;
      *(char *)((longlong)_Dst_00 + lVar58) = (char)(int)(fVar80 * fVar78);
      *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar79 * fVar78);
      *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar81 * fVar78);
      if (uVar13 - 0x1fff5 < 0xfffe0000) goto LAB_18040b1e6;
      bVar11 = (byte)uVar10 & 0x3f;
      _Dst[uVar10 >> 6] = _Dst[uVar10 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11)
      ;
    }
    if (7 < (int)uVar5) {
      uVar13 = (uVar6 * iVar23 + 0xb) * uVar5;
      uVar40 = (uint)bVar59;
      if (0xb < (int)uVar6) {
        fVar81 = fVar71;
        fVar80 = fVar73;
        fVar79 = fVar72;
        if (uVar40 < uVar41) {
          fVar81 = (float)(int)(iVar23 - uVar39) / fVar77;
          fVar80 = fVar73 + fVar83 * fVar81;
          fVar79 = fVar72 + fVar67 * fVar81;
          fVar81 = fVar62 * fVar81 + fVar71;
        }
        if (iVar23 < iVar26) {
          uVar10 = (ulonglong)uVar13 + 7;
          lVar58 = uVar10 * 3;
          *(char *)((longlong)_Dst_00 + lVar58) = (char)(int)(fVar80 * fVar78);
          *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar79 * fVar78);
          *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar81 * fVar78);
          if (uVar13 - 0x1fff9 < 0xfffe0000) goto LAB_18040b1e6;
          bVar11 = (byte)uVar10 & 0x3f;
          _Dst[uVar10 >> 6] =
               _Dst[uVar10 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
        }
      }
      if (uVar5 != 8) {
        if (0xb < (int)uVar6) {
          fVar81 = fVar71;
          fVar80 = fVar73;
          fVar79 = fVar72;
          if (uVar40 < uVar41) {
            fVar81 = (float)(int)(iVar23 - uVar39) / fVar77;
            fVar80 = fVar73 + fVar83 * fVar81;
            fVar79 = fVar72 + fVar67 * fVar81;
            fVar81 = fVar62 * fVar81 + fVar71;
          }
          if (iVar23 < iVar26) {
            uVar10 = (ulonglong)uVar13 + 8;
            lVar58 = uVar10 * 3;
            *(char *)((longlong)_Dst_00 + lVar58) = (char)(int)(fVar80 * fVar78);
            *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar79 * fVar78);
            *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar81 * fVar78);
            if (uVar13 - 0x1fff8 < 0xfffe0000) goto LAB_18040b1e6;
            bVar11 = (byte)uVar10 & 0x3f;
            _Dst[uVar10 >> 6] =
                 _Dst[uVar10 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
        }
        if (9 < uVar5) {
          if (0xb < (int)uVar6) {
            fVar81 = fVar71;
            fVar80 = fVar73;
            fVar79 = fVar72;
            if (uVar40 < uVar41) {
              fVar81 = (float)(int)(iVar23 - uVar39) / fVar77;
              fVar80 = fVar73 + fVar83 * fVar81;
              fVar79 = fVar72 + fVar67 * fVar81;
              fVar81 = fVar62 * fVar81 + fVar71;
            }
            if (iVar23 < iVar26) {
              uVar10 = (ulonglong)uVar13 + 9;
              lVar58 = uVar10 * 3;
              *(char *)((longlong)_Dst_00 + lVar58) = (char)(int)(fVar80 * fVar78);
              *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar79 * fVar78);
              *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar81 * fVar78);
              if (uVar13 - 0x1fff7 < 0xfffe0000) goto LAB_18040b1e6;
              bVar11 = (byte)uVar10 & 0x3f;
              _Dst[uVar10 >> 6] =
                   _Dst[uVar10 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
          }
          if (0xb < (int)uVar6 && uVar5 != 10) {
            fVar81 = fVar71;
            fVar80 = fVar73;
            fVar79 = fVar72;
            if (uVar40 < uVar41) {
              fVar81 = (float)(int)(iVar23 - uVar39) / fVar77;
              fVar80 = fVar73 + fVar83 * fVar81;
              fVar79 = fVar72 + fVar67 * fVar81;
              fVar81 = fVar62 * fVar81 + fVar71;
            }
            if (iVar23 < iVar26) {
              uVar10 = (ulonglong)uVar13 + 10;
              lVar58 = uVar10 * 3;
              *(char *)((longlong)_Dst_00 + lVar58) = (char)(int)(fVar80 * fVar78);
              *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar79 * fVar78);
              *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar81 * fVar78);
              if (uVar13 - 0x1fff6 < 0xfffe0000) goto LAB_18040b1e6;
              bVar11 = (byte)uVar10 & 0x3f;
              _Dst[uVar10 >> 6] =
                   _Dst[uVar10 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
          }
        }
      }
    }
    uVar40 = (uint)local_280 + 1;
    uVar13 = ((uint)(local_280 >> 0x10) ^ (uint)local_280 ^ 0x3d) * 9;
    uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
    uVar10 = (ulonglong)(((uVar13 >> 0xf ^ uVar13) % 3) * 2 + 2);
    uVar13 = (uVar40 >> 0x10 ^ uVar40 ^ 0x3d) * 9;
    uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
    uVar40 = 4 - iVar37;
    iVar7 = uVar6 * uVar40;
    iVar8 = (iVar7 + 0xf) * uVar5;
    iVar23 = uVar5 * uVar6;
    iVar22 = (iVar7 + 0xe) * uVar5;
    iVar37 = (iVar7 + 0xd) * uVar5;
    iVar7 = (iVar7 + 0xc) * uVar5;
    uVar27 = 0;
    do {
      iVar9 = (int)uVar10;
      if (uVar27 == uVar21 % 3 + 1) {
        uVar10 = (ulonglong)(iVar9 - 2);
      }
      else if ((((uVar13 >> 0xf ^ uVar13) & 1) != 0) && (2 < iVar9)) {
        fVar80 = fVar61;
        fVar79 = fVar85;
        fVar81 = fVar65;
        if ((int)uVar40 < (int)uVar12) {
          fVar81 = (float)(int)(uVar40 - uVar39) / fVar77;
          fVar80 = fVar73 + fVar83 * fVar81;
          fVar79 = fVar72 + fVar67 * fVar81;
          fVar81 = fVar62 * fVar81 + fVar71;
        }
        if ((int)uVar40 <= (int)uVar39) {
          fVar81 = fVar71;
          fVar80 = fVar73;
          fVar79 = fVar72;
        }
        iVar55 = (int)(uVar10 >> 0x1f) + iVar9 >> 1;
        uVar30 = 10 - iVar55;
        do {
          if (((int)uVar30 < (int)uVar5 && 0xf < (int)uVar6) &&
             (-1 < (int)(uVar40 | uVar30) && (int)uVar40 < iVar26)) {
            uVar36 = iVar8 + uVar30;
            lVar58 = (ulonglong)uVar36 * 3;
            *(char *)((longlong)_Dst_00 + lVar58) = (char)(int)(fVar80 * fVar78);
            *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar79 * fVar78);
            *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar81 * fVar78);
            if (0x1ffff < uVar36) goto LAB_18040b1e6;
            bVar11 = (byte)uVar36 & 0x3f;
            _Dst[uVar36 >> 6] =
                 _Dst[uVar36 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
          }
          uVar30 = uVar30 + 1;
        } while ((int)uVar30 < (iVar9 - iVar55) + 8);
      }
      iVar9 = (int)uVar10;
      if (0 < iVar9) {
        fVar80 = fVar61;
        fVar79 = fVar85;
        fVar81 = fVar65;
        if ((int)uVar40 < (int)uVar12) {
          fVar81 = (float)(int)(uVar40 - uVar39) / fVar77;
          fVar80 = fVar73 + fVar83 * fVar81;
          fVar79 = fVar72 + fVar67 * fVar81;
          fVar81 = fVar62 * fVar81 + fVar71;
        }
        if ((int)uVar40 <= (int)uVar39) {
          fVar81 = fVar71;
          fVar80 = fVar73;
          fVar79 = fVar72;
        }
        uVar30 = 9 - ((int)(uVar10 >> 0x1f) + iVar9 >> 1);
        iVar9 = uVar30 + iVar9;
        do {
          if ((int)uVar30 < (int)uVar5 && 0xc < (int)uVar6) {
            uVar35 = (undefined1)(int)(fVar80 * fVar78);
            uVar20 = (undefined1)(int)(fVar79 * fVar78);
            uVar43 = (undefined1)(int)(fVar81 * fVar78);
            if (-1 < (int)(uVar40 | uVar30) && (int)uVar40 < iVar26) {
              uVar36 = iVar7 + uVar30;
              lVar58 = (ulonglong)uVar36 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar35;
              *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar20;
              *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar43;
              if (0x1ffff < uVar36) goto LAB_18040b1e6;
              bVar11 = (byte)uVar36 & 0x3f;
              _Dst[uVar36 >> 6] =
                   _Dst[uVar36 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
            }
            if (0xd < uVar6) {
              if (-1 < (int)(uVar40 | uVar30) && (int)uVar40 < iVar26) {
                uVar36 = iVar37 + uVar30;
                lVar58 = (ulonglong)uVar36 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar35;
                *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar20;
                *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar43;
                if (0x1ffff < uVar36) goto LAB_18040b1e6;
                bVar11 = (byte)uVar36 & 0x3f;
                _Dst[uVar36 >> 6] =
                     _Dst[uVar36 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
              if ((0xe < uVar6) && (-1 < (int)(uVar40 | uVar30) && (int)uVar40 < iVar26)) {
                uVar36 = iVar22 + uVar30;
                lVar58 = (ulonglong)uVar36 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar35;
                *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar20;
                *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar43;
                if (0x1ffff < uVar36) goto LAB_18040b1e6;
                bVar11 = (byte)uVar36 & 0x3f;
                _Dst[uVar36 >> 6] =
                     _Dst[uVar36 >> 6] & (-2L << bVar11 | 0xfffffffffffffffeU >> 0x40 - bVar11);
              }
            }
          }
          uVar30 = uVar30 + 1;
        } while ((int)uVar30 < iVar9);
      }
      uVar27 = uVar27 + 1;
      uVar40 = uVar40 - 1;
      iVar8 = iVar8 - iVar23;
      iVar22 = iVar22 - iVar23;
      iVar37 = iVar37 - iVar23;
      iVar7 = iVar7 - iVar23;
    } while (uVar27 != uVar41);
  }
LAB_18040b1eb:
  FUN_1803a62b0(param_1,1);
  return;
}
