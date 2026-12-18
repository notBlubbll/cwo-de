// FUN_180448700 @ 180448700 size 29794
// decompiled 2026-12-03 from Ghidra project re\ghidra-proj\cwo025 (program execHash 574fe21b... = the c5c08b24 0.2.5 build)
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180448700(undefined8 *param_1,uint param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *_Dst;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined8 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  undefined8 *_Dst_00;
  ulonglong uVar19;
  longlong lVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  longlong lVar23;
  ulonglong uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  undefined8 *puVar33;
  undefined1 uVar34;
  uint uVar35;
  undefined8 *puVar36;
  int iVar37;
  int iVar38;
  uint uVar39;
  uint uVar40;
  undefined8 *puVar41;
  uint uVar42;
  ulonglong uVar43;
  longlong lVar44;
  undefined8 *puVar45;
  undefined1 uVar46;
  bool bVar47;
  int iVar48;
  uint uVar49;
  undefined8 *puVar50;
  undefined1 uVar51;
  uint uVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  longlong lVar57;
  uint uVar58;
  int iVar59;
  int iVar60;
  uint uVar61;
  undefined8 *puVar62;
  undefined8 *puVar63;
  undefined1 *puVar64;
  longlong lVar65;
  undefined8 *puVar66;
  uint uVar67;
  int iVar68;
  undefined8 *puVar69;
  undefined1 uVar70;
  int iVar71;
  uint uVar72;
  undefined8 *puVar73;
  uint uVar74;
  int iVar75;
  int iVar76;
  undefined8 *puVar77;
  undefined8 *puVar78;
  uint uVar79;
  undefined8 *puVar80;
  uint uVar81;
  uint uVar82;
  undefined8 *puVar83;
  bool bVar84;
  bool bVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  undefined1 in_ZMM1 [64];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 in_ZMM2 [64];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 in_ZMM3 [64];
  undefined1 auVar97 [16];
  float fVar98;
  float fVar99;
  float fVar100;
  undefined1 in_ZMM6 [64];
  float fVar101;
  float fVar102;
  float fVar103;
  undefined1 in_ZMM8 [64];
  float unaff_XMM9_Da;
  float fVar104;
  undefined1 auVar105 [16];
  undefined1 in_ZMM10 [64];
  undefined1 auVar106 [16];
  undefined1 in_ZMM11 [64];
  float fVar107;
  float fVar108;
  float fVar109;
  undefined8 in_stack_fffffffffffffc68;
  undefined4 uVar111;
  undefined8 uVar110;
  undefined8 in_stack_fffffffffffffc70;
  undefined4 uVar112;
  undefined8 *local_370;
  undefined8 *local_368;
  undefined8 *local_358;
  longlong local_350;
  ulonglong local_348;
  undefined8 *local_338;
  undefined8 *local_318;
  undefined8 *local_310;
  ulonglong local_308;
  undefined8 *local_2e0;
  ulonglong local_2c8;
  uint local_2a8;
  ulonglong local_290;
  ulonglong local_280;
  uint local_260;
  uint local_254;
  ulonglong local_238;
  undefined8 *local_220;
  undefined8 *local_200;
  undefined8 *local_1f8;
  uint local_1f0;
  uint local_1e4;
  int local_1d8;
  int local_1c8;
  undefined8 *local_1c0;
  uint local_1b0;
  int local_1a4;
  undefined8 local_1a0;
  float local_198;
  int local_194;
  undefined8 local_190;
  float local_188;
  uint local_184;
  undefined8 *local_180;
  ulonglong local_178;
  ulonglong local_170;
  ulonglong local_168;
  int local_160;
  int local_15c;
  float local_158;
  float local_154;
  int local_150;
  uint local_14c;
  int local_148;
  uint local_144;
  float local_140;
  float fStack_13c;
  float local_138;
  uint local_134;
  float local_130;
  float fStack_12c;
  float local_128;
  uint local_124;
  longlong local_120;
  undefined8 *local_118;
  ulonglong local_110;
  undefined8 local_108;
  float local_100;
  undefined1 local_f8 [16];
  undefined1 local_e8 [16];
  undefined1 local_c8 [16];
  undefined1 local_a8 [16];
  undefined1 local_98 [16];

  uVar110 = _UNK_18052ef18;
  uVar111 = (undefined4)((ulonglong)in_stack_fffffffffffffc68 >> 0x20);
  uVar112 = (undefined4)((ulonglong)in_stack_fffffffffffffc70 >> 0x20);
  local_98 = in_ZMM11._0_16_;
  local_a8 = in_ZMM10._0_16_;
  local_c8 = in_ZMM8._0_16_;
  local_e8 = in_ZMM6._0_16_;
  *param_1 = _DAT_18052ef10;
  param_1[1] = uVar110;
  _Dst = param_1 + 0xc002;
  _Dst_00 = param_1 + 2;
  memset(_Dst_00,0,0x4380);
  uVar6 = (param_2 >> 0x10 ^ param_2 ^ 0x3d) * 9;
  uVar12 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
  uVar12 = uVar12 >> 0xf ^ uVar12;
  local_308 = (ulonglong)uVar12;
  uVar79 = uVar12 * 2 & 2;
  local_178 = (ulonglong)(uVar79 + 10);
  uVar6 = (param_2 + 1 >> 0x10 ^ param_2 + 1 ^ 0x3d) * 9;
  uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
  uVar74 = (uVar6 >> 0xf ^ uVar6) & 1;
  local_1e4 = uVar74 + 0xb;
  uVar6 = (param_2 + 2 >> 0x10 ^ param_2 + 2 ^ 0x3d) * 9;
  uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
  uVar13 = (uVar6 >> 0xf ^ uVar6) & 1;
  local_110 = (ulonglong)uVar13;
  uVar13 = uVar13 + 0xb;
  uVar6 = uVar79 + 10 >> 1;
  uVar81 = local_1e4 >> 1;
  local_1f8 = (undefined8 *)(ulonglong)(6 - uVar81);
  uVar7 = uVar13 >> 1;
  uVar42 = 10 - uVar7;
  puVar77 = (undefined8 *)(ulonglong)uVar42;
  memset(_Dst,0,0x4000);
  local_1a4 = 0;
  local_1a0 = *param_3;
  local_198 = *(float *)(param_3 + 1);
  local_194 = 0;
  local_190 = *param_3;
  local_188 = *(float *)(param_3 + 1);
  local_184 = 0;
  uVar25 = 5 - uVar81;
  local_280 = (ulonglong)uVar6;
  iVar31 = 8 - uVar6;
  uVar110 = CONCAT44(uVar111,uVar74 + 0xc);
  local_118 = param_3;
  FUN_1804828e0(param_1,&local_1a4,iVar31,uVar25,uVar42,uVar79 + 0xc,uVar110,
                CONCAT44(uVar112,uVar13));
  iVar8 = (6 - uVar81) + uVar74;
  uVar9 = iVar8 + 0xb;
  iVar30 = *(int *)((longlong)param_1 + 4);
  iVar16 = *(int *)(param_1 + 1);
  iVar68 = *(int *)((longlong)param_1 + 0xc);
  puVar50 = (undefined8 *)(longlong)iVar68;
  puVar36 = (undefined8 *)(ulonglong)uVar25;
  puVar80 = _Dst_00;
  puVar45 = local_358;
  local_148 = iVar31;
  if (iVar31 < iVar30) {
    uVar52 = (((iVar16 * uVar42 - uVar81) + 6) * iVar30 - (uVar12 & 1)) + 3;
    puVar63 = local_1f8;
    do {
      puVar73 = puVar77;
      uVar82 = uVar13;
      uVar58 = uVar52;
      if ((int)puVar63 < iVar16) {
        do {
          if ((longlong)puVar73 < (longlong)puVar50) {
            puVar83 = (undefined8 *)((ulonglong)uVar58 * 3);
            *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar83) = 0;
            *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)puVar83) = 0;
            puVar41 = (undefined8 *)(ulonglong)uVar82;
            if (0x1ffff < uVar58) goto LAB_18044a52d;
            bVar5 = (byte)uVar58 & 0x3f;
            _Dst[uVar58 >> 6] =
                 _Dst[uVar58 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
          }
          uVar82 = uVar82 - 1;
          puVar73 = (undefined8 *)((longlong)puVar73 + 1);
          uVar58 = uVar58 + iVar16 * iVar30;
        } while (uVar82 != 0);
      }
      uVar82 = (int)puVar63 + 1;
      puVar63 = (undefined8 *)(ulonglong)uVar82;
      uVar52 = uVar52 + iVar30;
    } while (uVar82 < uVar9);
  }
  local_200 = (undefined8 *)(ulonglong)(9 - uVar6);
  local_260 = (int)local_178 + (9 - uVar6);
  if ((int)local_260 < iVar30) {
    uVar52 = ((iVar16 * uVar42 - uVar81) + 6) * iVar30 + local_260;
    puVar63 = local_1f8;
    do {
      puVar73 = puVar77;
      uVar82 = uVar13;
      uVar58 = uVar52;
      if ((int)puVar63 < iVar16) {
        do {
          if ((longlong)puVar73 < (longlong)puVar50) {
            puVar83 = (undefined8 *)((ulonglong)uVar58 * 3);
            *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar83) = 0;
            *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)puVar83) = 0;
            puVar41 = (undefined8 *)(ulonglong)uVar82;
            if (0x1ffff < uVar58) goto LAB_18044a52d;
            bVar5 = (byte)uVar58 & 0x3f;
            _Dst[uVar58 >> 6] =
                 _Dst[uVar58 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
          }
          uVar82 = uVar82 - 1;
          puVar73 = (undefined8 *)((longlong)puVar73 + 1);
          uVar58 = uVar58 + iVar16 * iVar30;
        } while (uVar82 != 0);
      }
      uVar82 = (int)puVar63 + 1;
      puVar63 = (undefined8 *)(ulonglong)uVar82;
      uVar52 = uVar52 + iVar30;
    } while (uVar82 < uVar9);
  }
  iVar31 = (int)local_110 + uVar42;
  local_1c8 = iVar31 + 0xb;
  iVar26 = iVar16 * iVar30;
  uVar12 = uVar12 & 1;
  local_308 = (ulonglong)uVar12;
  uVar52 = (iVar26 * uVar42 - uVar12) + 4;
  puVar41 = local_200;
  do {
    puVar73 = puVar77;
    uVar58 = uVar13;
    uVar82 = uVar52;
    local_14c = local_260;
    if ((int)puVar41 < iVar30 && ((char)uVar74 == '\0' && (int)uVar25 < iVar16)) {
      do {
        if ((longlong)puVar73 < (longlong)puVar50) {
          puVar83 = (undefined8 *)((longlong)(ulonglong)uVar82 * 3);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar83) = 0;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)puVar83) = 0;
          puVar36 = (undefined8 *)(ulonglong)uVar82;
          if (0x1ffff < uVar82) goto LAB_18044a52d;
          bVar5 = (byte)uVar82 & 0x3f;
          _Dst[uVar82 >> 6] =
               _Dst[uVar82 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
        }
        puVar73 = (undefined8 *)((longlong)puVar73 + 1);
        uVar82 = uVar82 + iVar26;
        uVar58 = uVar58 - 1;
      } while (uVar58 != 0);
    }
    uVar82 = (int)puVar41 + 1;
    puVar41 = (undefined8 *)(ulonglong)uVar82;
    uVar52 = uVar52 + 1;
  } while (uVar82 != local_260);
  local_2a8 = iVar8 + 9;
  puVar80 = (undefined8 *)
            CONCAT71((int7)((ulonglong)_Dst_00 >> 8),(int)local_2a8 < iVar16 && -1 < (int)local_2a8)
  ;
  local_1f0 = iVar8 + 10;
  uVar52 = ((uVar9 + uVar42 * iVar16 + -2) * iVar30 - uVar12) + 4;
  uVar25 = ((uVar9 + uVar42 * iVar16 + -1) * iVar30 - uVar12) + 4;
  local_310 = (undefined8 *)CONCAT71(local_310._1_7_,iVar16 <= (int)local_1f0 || (int)local_1f0 < 0)
  ;
  puVar36 = local_200;
  do {
    puVar41 = (undefined8 *)(ulonglong)uVar52;
    if ((int)puVar36 < iVar30) {
      if ((int)local_2a8 < iVar16 && -1 < (int)local_2a8) {
        puVar73 = (undefined8 *)(ulonglong)uVar13;
        puVar63 = puVar41;
        puVar83 = puVar77;
        do {
          if ((longlong)puVar83 < (longlong)puVar50) {
            *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar63 * 3) = 0;
            *(undefined1 *)((longlong)param_1 + (longlong)puVar63 * 3 + 0x12) = 0;
            if (0x1ffff < (uint)puVar63) goto LAB_18044a52d;
            bVar5 = (byte)puVar63 & 0x3f;
            _Dst[(ulonglong)puVar63 >> 6] =
                 _Dst[(ulonglong)puVar63 >> 6] &
                 (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
          }
          puVar83 = (undefined8 *)((longlong)puVar83 + 1);
          puVar63 = (undefined8 *)(ulonglong)((uint)puVar63 + iVar26);
          uVar42 = (int)puVar73 - 1;
          puVar73 = (undefined8 *)(ulonglong)uVar42;
        } while (uVar42 != 0);
      }
      if (iVar16 > (int)local_1f0 && (int)local_1f0 >= 0) {
        puVar73 = (undefined8 *)(ulonglong)uVar25;
        puVar83 = puVar77;
        uVar42 = uVar13;
        do {
          uVar82 = (uint)puVar73;
          if ((longlong)puVar83 < (longlong)puVar50) {
            *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar73 * 3) = 0;
            *(undefined1 *)((longlong)param_1 + (longlong)puVar73 * 3 + 0x12) = 0;
            if (0x1ffff < uVar82) goto LAB_18044a52d;
            bVar5 = (byte)puVar73 & 0x3f;
            _Dst[uVar82 >> 6] =
                 _Dst[uVar82 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
          }
          puVar83 = (undefined8 *)((longlong)puVar83 + 1);
          puVar73 = (undefined8 *)(ulonglong)(uVar82 + iVar26);
          uVar42 = uVar42 - 1;
        } while (uVar42 != 0);
      }
    }
    uVar42 = (int)puVar36 + 1;
    puVar36 = (undefined8 *)(ulonglong)uVar42;
    uVar52 = uVar52 + 1;
    uVar25 = uVar25 + 1;
  } while (uVar42 != local_260);
  local_254 = iVar31 + 10;
  uVar13 = (((iVar16 * local_254 - uVar81) + 6) * iVar30 - uVar12) + 4;
  puVar41 = local_200;
  do {
    puVar77 = local_1f8;
    uVar25 = uVar13;
    if ((int)puVar41 < iVar30) {
      do {
        if (((longlong)puVar77 < (longlong)iVar16) && (local_1c8 <= iVar68)) {
          puVar83 = (undefined8 *)((ulonglong)uVar25 * 3);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar83) = 0;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)puVar83) = 0;
          puVar80 = _Dst_00;
          if (0x1ffff < uVar25) goto LAB_18044a52d;
          bVar5 = (byte)uVar25 & 0x3f;
          puVar73 = (undefined8 *)(-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
          _Dst[uVar25 >> 6] = _Dst[uVar25 >> 6] & (ulonglong)puVar73;
        }
        puVar77 = (undefined8 *)((longlong)puVar77 + 1);
        uVar25 = uVar25 + iVar30;
      } while (puVar77 < (undefined8 *)(ulonglong)uVar9);
    }
    uVar25 = (int)puVar41 + 1;
    puVar41 = (undefined8 *)(ulonglong)uVar25;
    uVar13 = uVar13 + 1;
  } while (uVar25 != local_260);
  uVar13 = (param_2 + 0x15 >> 0x10 ^ param_2 + 0x15 ^ 0x3d) * 9;
  uVar58 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
  uVar58 = uVar58 >> 0xf ^ uVar58;
  uVar28 = uVar58 % 3;
  local_220 = (undefined8 *)(ulonglong)uVar28;
  uVar13 = (param_2 + 0x16 >> 0x10 ^ param_2 + 0x16 ^ 0x3d) * 9;
  uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
  uVar25 = (uVar13 >> 0xf ^ uVar13) & 1;
  uVar13 = (param_2 + 0x17 >> 0x10 ^ param_2 + 0x17 ^ 0x3d) * 9;
  uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
  uVar13 = uVar13 >> 0xf ^ uVar13;
  local_180 = (undefined8 *)(ulonglong)(uVar13 & 1 | 8);
  local_238 = (ulonglong)(uVar79 + 8);
  uVar18 = 0xb - uVar81;
  local_348 = (ulonglong)uVar18;
  local_1b0 = 10 - uVar6;
  FUN_180482ba0(param_1,&local_1a4,local_1b0,local_348,9 - (uVar25 + uVar7 + uVar28),uVar79 + 8,
                CONCAT44((int)((ulonglong)uVar110 >> 0x20),uVar13) & 0xffffffff00000001 | 8,
                uVar25 + 4);
  unaff_XMM9_Da = DAT_180502304;
  fVar99 = DAT_1804fb6e8;
  uVar61 = 0xb - (uVar7 + uVar28);
  puVar63 = (undefined8 *)(ulonglong)uVar61;
  puVar77 = (undefined8 *)(ulonglong)(0x10 - (uVar7 + uVar28));
  local_310 = (undefined8 *)(longlong)local_1a4;
  local_2c8 = (ulonglong)local_194;
  uVar52 = *(uint *)(param_1 + 1);
  in_ZMM1 = ZEXT464((uint)(float)local_1a0);
  in_ZMM2 = ZEXT464((uint)local_1a0._4_4_);
  fVar86 = (float)(local_194 - local_1a4);
  in_ZMM6 = ZEXT464((uint)DAT_1804fb6e8);
  fVar88 = (float)local_1a0 * DAT_1804fb6e8;
  fVar98 = local_1a0._4_4_ * DAT_1804fb6e8;
  fVar100 = local_198 * DAT_1804fb6e8;
  local_370 = (undefined8 *)(ulonglong)uVar52;
  lVar20 = (longlong)(int)uVar52;
  uVar82 = (uVar74 - uVar81) + 0xf;
  local_1d8 = uVar12 * 0x165667b1;
  local_150 = uVar81 * 0x27d4eb2f;
  iVar30 = (uVar58 / 3) * 0x726fde72 + uVar12 * -0x165667b1 + (uVar58 + uVar7) * -0x26254a26 +
           uVar81 * -0x27d4eb2f;
  iVar16 = uVar61 * uVar52 - uVar81;
  uVar74 = *(uint *)((longlong)param_1 + 4);
  local_358 = (undefined8 *)(ulonglong)uVar74;
  local_350 = (longlong)(int)uVar74;
  uVar39 = (iVar16 + 0xb) * uVar74;
  uVar67 = uVar52 * uVar74;
  puVar50 = (undefined8 *)(ulonglong)uVar67;
  local_2e0 = (undefined8 *)(ulonglong)(uint)-local_1a4;
  uVar40 = (iVar16 + 0xc) * uVar74;
  uVar49 = (iVar16 + 0xd) * uVar74;
  uVar72 = (iVar16 + 0xe) * uVar74;
  uVar6 = iVar30 + 0xb319e96b;
  uVar13 = iVar30 + 0xdaeed49a;
  uVar25 = iVar30 + 0x2c3bfc9;
  uVar42 = iVar30 + 0x2a98aaf8;
  uVar35 = iVar30 + 0x526d9627;
  local_168 = (ulonglong)((iVar16 + 0xf) * uVar74);
  iVar30 = *(int *)((longlong)param_1 + 0xc);
  local_338 = (undefined8 *)(longlong)iVar30;
  local_290 = local_348 + 4;
  puVar73 = param_1;
  local_368 = local_200;
  do {
    puVar83 = (undefined8 *)(ulonglong)uVar39;
    local_318 = (undefined8 *)(ulonglong)uVar6;
    uVar34 = (undefined1)(int)fVar88;
    uVar46 = (undefined1)(int)fVar98;
    uVar70 = (undefined1)(int)fVar100;
    uVar21 = local_348;
    uVar32 = uVar6;
    puVar36 = local_310;
    puVar80 = local_338;
    puVar45 = local_358;
    local_1c0 = local_200;
    if (local_194 == local_1a4) {
      if (local_184 == 1) {
        if ((longlong)local_368 < local_350) {
          puVar41 = puVar63;
          uVar32 = uVar39;
          uVar15 = uVar6;
          if ((int)uVar18 < (int)uVar52) {
            do {
              if ((int)puVar41 < iVar30) {
                uVar14 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
                fVar107 = unaff_XMM9_Da +
                          (float)((uVar14 >> 0x10 ^ uVar14) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                fVar87 = fVar107 * (float)local_1a0 * fVar99;
                in_ZMM3 = ZEXT464((uint)fVar87);
                uVar14 = (uint)fVar87;
                uVar21 = (ulonglong)uVar32 + (longlong)local_368;
                puVar73 = (undefined8 *)(uVar21 * 3);
                *(char *)((longlong)_Dst_00 + (longlong)puVar73) = (char)uVar14;
                *(char *)((longlong)param_1 + 0x11U + (longlong)puVar73) =
                     (char)(int)(fVar107 * local_1a0._4_4_ * fVar99);
                *(char *)((longlong)param_1 + 0x12U + (longlong)puVar73) =
                     (char)(int)(fVar107 * local_198 * fVar99);
                puVar83 = (undefined8 *)(ulonglong)uVar14;
                if (0x1ffff < uVar21) goto LAB_18044a52d;
                bVar5 = (byte)uVar21 & 0x3f;
                _Dst[uVar21 >> 6] =
                     _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              }
              puVar41 = (undefined8 *)((longlong)puVar41 + 1);
              uVar32 = uVar32 + uVar67;
              uVar15 = uVar15 + 0x26254a26;
            } while (puVar41 < puVar77);
          }
          if (uVar82 != (uint)(local_348 + 1)) {
            puVar41 = puVar63;
            uVar32 = uVar40;
            uVar15 = uVar13;
            if ((longlong)(local_348 + 1) < lVar20) {
              do {
                if ((int)puVar41 < iVar30) {
                  uVar14 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
                  fVar107 = unaff_XMM9_Da +
                            (float)((uVar14 >> 0x10 ^ uVar14) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                  ;
                  fVar87 = fVar107 * (float)local_1a0 * fVar99;
                  in_ZMM3 = ZEXT464((uint)fVar87);
                  uVar14 = (uint)fVar87;
                  uVar21 = (ulonglong)uVar32 + (longlong)local_368;
                  puVar73 = (undefined8 *)(uVar21 * 3);
                  *(char *)((longlong)_Dst_00 + (longlong)puVar73) = (char)uVar14;
                  *(char *)((longlong)param_1 + 0x11U + (longlong)puVar73) =
                       (char)(int)(fVar107 * local_1a0._4_4_ * fVar99);
                  *(char *)((longlong)param_1 + 0x12U + (longlong)puVar73) =
                       (char)(int)(fVar107 * local_198 * fVar99);
                  puVar83 = (undefined8 *)(ulonglong)uVar14;
                  if (0x1ffff < uVar21) goto LAB_18044a52d;
                  bVar5 = (byte)uVar21 & 0x3f;
                  _Dst[uVar21 >> 6] =
                       _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                }
                puVar41 = (undefined8 *)((longlong)puVar41 + 1);
                uVar32 = uVar32 + uVar67;
                uVar15 = uVar15 + 0x26254a26;
              } while (puVar41 < puVar77);
            }
            if (uVar82 != (uint)(local_348 + 2)) {
              puVar41 = puVar63;
              uVar32 = uVar49;
              uVar15 = uVar25;
              if ((longlong)(local_348 + 2) < lVar20) {
                do {
                  if ((int)puVar41 < iVar30) {
                    uVar14 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
                    fVar107 = unaff_XMM9_Da +
                              (float)((uVar14 >> 0x10 ^ uVar14) % 999) * DAT_1804fb6e0 *
                              DAT_1804fe518;
                    fVar87 = fVar107 * (float)local_1a0 * fVar99;
                    in_ZMM3 = ZEXT464((uint)fVar87);
                    uVar14 = (uint)fVar87;
                    uVar21 = (ulonglong)uVar32 + (longlong)local_368;
                    puVar73 = (undefined8 *)(uVar21 * 3);
                    *(char *)((longlong)_Dst_00 + (longlong)puVar73) = (char)uVar14;
                    *(char *)((longlong)param_1 + 0x11U + (longlong)puVar73) =
                         (char)(int)(fVar107 * local_1a0._4_4_ * fVar99);
                    *(char *)((longlong)param_1 + 0x12U + (longlong)puVar73) =
                         (char)(int)(fVar107 * local_198 * fVar99);
                    puVar83 = (undefined8 *)(ulonglong)uVar14;
                    if (0x1ffff < uVar21) goto LAB_18044a52d;
                    bVar5 = (byte)uVar21 & 0x3f;
                    _Dst[uVar21 >> 6] =
                         _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                  }
                  puVar41 = (undefined8 *)((longlong)puVar41 + 1);
                  uVar32 = uVar32 + uVar67;
                  uVar15 = uVar15 + 0x26254a26;
                } while (puVar41 < puVar77);
              }
              if (uVar82 != (uint)(local_348 + 3)) {
                puVar41 = puVar63;
                uVar32 = uVar72;
                uVar15 = uVar42;
                if ((longlong)(local_348 + 3) < lVar20) {
                  do {
                    if ((int)puVar41 < iVar30) {
                      uVar14 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
                      fVar107 = unaff_XMM9_Da +
                                (float)((uVar14 >> 0x10 ^ uVar14) % 999) * DAT_1804fb6e0 *
                                DAT_1804fe518;
                      fVar87 = fVar107 * (float)local_1a0 * fVar99;
                      in_ZMM3 = ZEXT464((uint)fVar87);
                      uVar14 = (uint)fVar87;
                      uVar21 = (ulonglong)uVar32 + (longlong)local_368;
                      puVar73 = (undefined8 *)(uVar21 * 3);
                      *(char *)((longlong)_Dst_00 + (longlong)puVar73) = (char)uVar14;
                      *(char *)((longlong)param_1 + 0x11U + (longlong)puVar73) =
                           (char)(int)(fVar107 * local_1a0._4_4_ * fVar99);
                      *(char *)((longlong)param_1 + 0x12U + (longlong)puVar73) =
                           (char)(int)(fVar107 * local_198 * fVar99);
                      puVar83 = (undefined8 *)(ulonglong)uVar14;
                      if (0x1ffff < uVar21) goto LAB_18044a52d;
                      bVar5 = (byte)uVar21 & 0x3f;
                      _Dst[uVar21 >> 6] =
                           _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                    }
                    puVar41 = (undefined8 *)((longlong)puVar41 + 1);
                    uVar32 = uVar32 + uVar67;
                    uVar15 = uVar15 + 0x26254a26;
                  } while (puVar41 < puVar77);
                }
                if ((uVar82 != (uint)local_290) &&
                   (uVar21 = local_168, puVar41 = puVar63, uVar32 = uVar35,
                   (longlong)local_290 < lVar20)) {
                  do {
                    if ((int)puVar41 < iVar30) {
                      uVar15 = (uVar32 >> 0xd ^ uVar32) * 0x4bf19f61;
                      fVar107 = unaff_XMM9_Da +
                                (float)((uVar15 >> 0x10 ^ uVar15) % 999) * DAT_1804fb6e0 *
                                DAT_1804fe518;
                      fVar87 = fVar107 * (float)local_1a0 * fVar99;
                      in_ZMM3 = ZEXT464((uint)fVar87);
                      uVar15 = (uint)fVar87;
                      uVar22 = uVar21 + (longlong)local_368;
                      puVar73 = (undefined8 *)(uVar22 * 3);
                      *(char *)((longlong)_Dst_00 + (longlong)puVar73) = (char)uVar15;
                      *(char *)((longlong)param_1 + 0x11U + (longlong)puVar73) =
                           (char)(int)(fVar107 * local_1a0._4_4_ * fVar99);
                      *(char *)((longlong)param_1 + 0x12U + (longlong)puVar73) =
                           (char)(int)(fVar107 * local_198 * fVar99);
                      puVar83 = (undefined8 *)(ulonglong)uVar15;
                      if (0x1ffff < uVar22) goto LAB_18044a52d;
                      bVar5 = (byte)uVar22 & 0x3f;
                      _Dst[uVar22 >> 6] =
                           _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                    }
                    puVar41 = (undefined8 *)((longlong)puVar41 + 1);
                    uVar21 = (ulonglong)((int)uVar21 + uVar67);
                    uVar32 = uVar32 + 0x26254a26;
                  } while (puVar41 < puVar77);
                }
              }
            }
          }
        }
      }
      else if ((longlong)local_368 < local_350) {
        puVar62 = puVar63;
        uVar32 = uVar39;
        if ((int)uVar18 < (int)uVar52) {
          do {
            if ((int)puVar62 < iVar30) {
              uVar21 = (ulonglong)uVar32 + (longlong)local_368;
              puVar41 = (undefined8 *)(uVar21 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar41) = uVar34;
              *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)puVar41) = uVar46;
              *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)puVar41) = uVar70;
              if (0x1ffff < uVar21) goto LAB_18044a52d;
              bVar5 = (byte)uVar21 & 0x3f;
              _Dst[uVar21 >> 6] =
                   _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            puVar62 = (undefined8 *)((longlong)puVar62 + 1);
            uVar32 = uVar32 + uVar67;
          } while (puVar62 < puVar77);
        }
        puVar62 = puVar63;
        uVar32 = uVar40;
        if ((int)(0xc - uVar81) < (int)uVar52) {
          do {
            if ((int)puVar62 < iVar30) {
              uVar21 = (ulonglong)uVar32 + (longlong)local_368;
              puVar41 = (undefined8 *)(uVar21 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar41) = uVar34;
              *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)puVar41) = uVar46;
              *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)puVar41) = uVar70;
              if (0x1ffff < uVar21) goto LAB_18044a52d;
              bVar5 = (byte)uVar21 & 0x3f;
              _Dst[uVar21 >> 6] =
                   _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            puVar62 = (undefined8 *)((longlong)puVar62 + 1);
            uVar32 = uVar32 + uVar67;
          } while (puVar62 < puVar77);
        }
        puVar62 = puVar63;
        uVar32 = uVar49;
        if ((int)(0xd - uVar81) < (int)uVar52) {
          do {
            if ((int)puVar62 < iVar30) {
              uVar21 = (ulonglong)uVar32 + (longlong)local_368;
              puVar41 = (undefined8 *)(uVar21 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar41) = uVar34;
              *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)puVar41) = uVar46;
              *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)puVar41) = uVar70;
              if (0x1ffff < uVar21) goto LAB_18044a52d;
              bVar5 = (byte)uVar21 & 0x3f;
              _Dst[uVar21 >> 6] =
                   _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            puVar62 = (undefined8 *)((longlong)puVar62 + 1);
            uVar32 = uVar32 + uVar67;
          } while (puVar62 < puVar77);
        }
        puVar62 = puVar63;
        uVar32 = uVar72;
        if ((int)(0xe - uVar81) < (int)uVar52) {
          do {
            if ((int)puVar62 < iVar30) {
              uVar21 = (ulonglong)uVar32 + (longlong)local_368;
              puVar41 = (undefined8 *)(uVar21 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar41) = uVar34;
              *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)puVar41) = uVar46;
              *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)puVar41) = uVar70;
              if (0x1ffff < uVar21) goto LAB_18044a52d;
              bVar5 = (byte)uVar21 & 0x3f;
              _Dst[uVar21 >> 6] =
                   _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            puVar62 = (undefined8 *)((longlong)puVar62 + 1);
            uVar32 = uVar32 + uVar67;
          } while (puVar62 < puVar77);
        }
        if (((uVar81 ^ 0xf) != uVar82) &&
           (puVar62 = puVar63, uVar32 = (uVar61 * uVar52 + (uVar81 ^ 0xf)) * uVar74,
           (int)(uVar81 ^ 0xf) < (int)uVar52)) {
          do {
            if ((int)puVar62 < iVar30) {
              uVar21 = (ulonglong)uVar32 + (longlong)local_368;
              puVar41 = (undefined8 *)(uVar21 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar41) = uVar34;
              *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)puVar41) = uVar46;
              *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)puVar41) = uVar70;
              if (0x1ffff < uVar21) goto LAB_18044a52d;
              bVar5 = (byte)uVar21 & 0x3f;
              _Dst[uVar21 >> 6] =
                   _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            puVar62 = (undefined8 *)((longlong)puVar62 + 1);
            uVar32 = uVar32 + uVar67;
          } while (puVar62 < puVar77);
        }
      }
    }
    else {
      do {
        puVar73 = (undefined8 *)
                  (ulonglong)((longlong)uVar21 < lVar20 && (longlong)local_368 < local_350);
        puVar62 = puVar63;
        puVar78 = puVar83;
        uVar15 = uVar32;
        do {
          iVar16 = (int)puVar62;
          if (local_1a4 < iVar16) {
            if (iVar16 < local_194) {
              fVar103 = (float)(-local_1a4 + iVar16) / fVar86;
              fVar107 = ((float)local_190 - (float)local_1a0) * fVar103 + (float)local_1a0;
              fVar87 = (local_190._4_4_ - local_1a0._4_4_) * fVar103 + local_1a0._4_4_;
              fVar103 = local_198 + (local_188 - local_198) * fVar103;
              in_ZMM3 = ZEXT464((uint)fVar103);
              if (local_184 == 1) {
                uVar14 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
                fVar104 = (float)((uVar14 >> 0x10 ^ uVar14) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                          unaff_XMM9_Da;
                in_ZMM3 = ZEXT464((uint)(fVar104 * fVar103));
                fVar87 = fVar104 * fVar87;
                fVar107 = fVar104 * fVar107;
              }
            }
            else {
              in_ZMM3 = ZEXT464((uint)local_188);
              fVar87 = local_190._4_4_;
              fVar107 = (float)local_190;
              if (local_184 == 1) {
                uVar14 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
                fVar103 = unaff_XMM9_Da +
                          (float)((uVar14 >> 0x10 ^ uVar14) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                fVar107 = fVar103 * (float)local_190;
                fVar87 = fVar103 * local_190._4_4_;
                in_ZMM3 = ZEXT464((uint)(local_188 * fVar103));
              }
            }
          }
          else {
            in_ZMM3 = ZEXT464((uint)local_198);
            fVar87 = local_1a0._4_4_;
            fVar107 = (float)local_1a0;
            if (local_184 == 1) {
              uVar14 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
              fVar103 = unaff_XMM9_Da +
                        (float)((uVar14 >> 0x10 ^ uVar14) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
              fVar107 = fVar103 * (float)local_1a0;
              fVar87 = fVar103 * local_1a0._4_4_;
              in_ZMM3 = ZEXT464((uint)(fVar103 * local_198));
            }
          }
          if (iVar16 < iVar30 && ((longlong)uVar21 < lVar20 && (longlong)local_368 < local_350)) {
            fVar103 = in_ZMM3._0_4_;
            in_ZMM3 = ZEXT464((uint)(fVar107 * fVar99));
            iVar16 = (int)(fVar107 * fVar99);
            uVar22 = (longlong)puVar78 + (longlong)local_368;
            lVar57 = uVar22 * 3;
            *(char *)((longlong)_Dst_00 + lVar57) = (char)iVar16;
            *(char *)((longlong)param_1 + lVar57 + 0x11) = (char)(int)(fVar87 * fVar99);
            *(char *)((longlong)param_1 + lVar57 + 0x12) = (char)(int)(fVar103 * fVar99);
            puVar41 = (undefined8 *)(ulonglong)uVar15;
            puVar80 = (undefined8 *)CONCAT44(iVar30 >> 0x1f,iVar16);
            if (0x1ffff < uVar22) goto LAB_18044a52d;
            bVar5 = (byte)uVar22 & 0x3f;
            _Dst[uVar22 >> 6] =
                 _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
          }
          puVar62 = (undefined8 *)((longlong)puVar62 + 1);
          uVar15 = uVar15 + 0x26254a26;
          puVar78 = (undefined8 *)(ulonglong)((int)puVar78 + uVar67);
        } while (puVar62 < puVar77);
        uVar21 = uVar21 + 1;
        uVar32 = uVar32 + 0x27d4eb2f;
        puVar83 = (undefined8 *)(ulonglong)((int)puVar83 + uVar74);
      } while (uVar82 != (uint)uVar21);
    }
    local_368 = (undefined8 *)((longlong)local_368 + 1);
    uVar6 = uVar6 + 0x165667b1;
    uVar13 = uVar13 + 0x165667b1;
    uVar25 = uVar25 + 0x165667b1;
    uVar42 = uVar42 + 0x165667b1;
    uVar35 = uVar35 + 0x165667b1;
  } while (local_260 != (uint)local_368);
  iVar16 = (int)local_180;
  uVar25 = (uVar18 + iVar16) - 1;
  puVar41 = (undefined8 *)(ulonglong)uVar25;
  uVar13 = uVar25 - local_2a8;
  local_290 = (ulonglong)uVar13;
  uVar6 = iVar8 + 8;
  local_318 = (undefined8 *)(ulonglong)uVar6;
  uVar42 = (uVar13 + uVar9) - 3;
  puVar73 = (undefined8 *)(ulonglong)uVar42;
  puVar83 = local_180;
  if (0 < (int)uVar13) {
    fVar98 = (float)(int)(uVar61 - local_1a4) / fVar86;
    fVar100 = (local_188 - local_198) * fVar98;
    in_ZMM3 = ZEXT464((uint)fVar100);
    fVar88 = ((float)local_190 - (float)local_1a0) * fVar98 + (float)local_1a0;
    fVar98 = (local_190._4_4_ - local_1a0._4_4_) * fVar98 + local_1a0._4_4_;
    fVar100 = local_198 + fVar100;
    uVar82 = uVar9 * 0x27d4eb2f + (uVar58 / 3) * 0x726fde72 + uVar12 * -0x165667b1 +
             (uVar58 + uVar7) * -0x26254a26 + 0x85750cd9;
    uVar58 = (uVar9 + uVar52 * uVar61 + -3) * uVar74;
    puVar50 = (undefined8 *)(ulonglong)uVar58;
    puVar77 = local_200;
    do {
      puVar63 = puVar50;
      uVar39 = uVar6;
      uVar35 = uVar82;
      if (local_194 == local_1a4) {
        if (local_184 == 1) {
          do {
            if ((((int)uVar39 < (int)uVar52) && (-1 < (int)uVar39)) &&
               (((longlong)puVar77 < local_350 && ((int)uVar61 < iVar30)))) {
              uVar67 = (uVar35 >> 0xd ^ uVar35) * 0x4bf19f61;
              fVar107 = unaff_XMM9_Da +
                        (float)((uVar67 >> 0x10 ^ uVar67) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
              fVar87 = fVar107 * (float)local_1a0 * fVar99;
              in_ZMM3 = ZEXT464((uint)fVar87);
              uVar21 = (longlong)puVar63 + (longlong)puVar77;
              lVar20 = uVar21 * 3;
              *(char *)((longlong)_Dst_00 + lVar20) = (char)(int)fVar87;
              *(char *)((longlong)param_1 + lVar20 + 0x11) =
                   (char)(int)(fVar107 * local_1a0._4_4_ * fVar99);
              *(char *)((longlong)param_1 + lVar20 + 0x12) =
                   (char)(int)(fVar107 * local_198 * fVar99);
              puVar80 = local_338;
              if (0x1ffff < uVar21) goto LAB_18044a52d;
              bVar5 = (byte)uVar21 & 0x3f;
              _Dst[uVar21 >> 6] =
                   _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            uVar39 = uVar39 + 1;
            puVar63 = (undefined8 *)(ulonglong)((int)puVar63 + uVar74);
            uVar35 = uVar35 + 0x27d4eb2f;
          } while ((int)uVar39 < (int)uVar42);
        }
        else {
          uVar35 = uVar58;
          if ((longlong)puVar77 < local_350) {
            do {
              if (((-1 < (int)uVar39) && ((int)uVar39 < (int)uVar52)) && ((int)uVar61 < iVar30)) {
                uVar21 = (ulonglong)uVar35 + (longlong)puVar77;
                lVar20 = uVar21 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar34;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar46;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar70;
                puVar80 = local_338;
                if (0x1ffff < uVar21) goto LAB_18044a52d;
                bVar5 = (byte)uVar21 & 0x3f;
                _Dst[uVar21 >> 6] =
                     _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              }
              uVar39 = uVar39 + 1;
              uVar35 = uVar35 + uVar74;
            } while ((int)uVar39 < (int)uVar42);
          }
        }
      }
      else {
        do {
          if (local_1a4 < (int)uVar61) {
            if ((int)uVar61 < local_194) {
              in_ZMM3 = ZEXT464((uint)fVar88);
              fVar87 = fVar98;
              fVar107 = fVar100;
              if (local_184 == 1) {
                uVar67 = (uVar35 >> 0xd ^ uVar35) * 0x4bf19f61;
                fVar107 = unaff_XMM9_Da +
                          (float)((uVar67 >> 0x10 ^ uVar67) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                in_ZMM3 = ZEXT464((uint)(fVar107 * fVar88));
                fVar87 = fVar107 * fVar98;
                fVar107 = fVar107 * fVar100;
              }
            }
            else {
              in_ZMM3 = ZEXT464((uint)(float)local_190);
              fVar87 = local_190._4_4_;
              fVar107 = local_188;
              if (local_184 == 1) {
                uVar67 = (uVar35 >> 0xd ^ uVar35) * 0x4bf19f61;
                fVar107 = unaff_XMM9_Da +
                          (float)((uVar67 >> 0x10 ^ uVar67) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                in_ZMM3 = ZEXT464((uint)(fVar107 * (float)local_190));
                fVar87 = fVar107 * local_190._4_4_;
                fVar107 = fVar107 * local_188;
              }
            }
          }
          else {
            in_ZMM3 = ZEXT464((uint)(float)local_1a0);
            fVar87 = local_1a0._4_4_;
            fVar107 = local_198;
            if (local_184 == 1) {
              uVar67 = (uVar35 >> 0xd ^ uVar35) * 0x4bf19f61;
              fVar107 = unaff_XMM9_Da +
                        (float)((uVar67 >> 0x10 ^ uVar67) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
              in_ZMM3 = ZEXT464((uint)(fVar107 * (float)local_1a0));
              fVar87 = fVar107 * local_1a0._4_4_;
              fVar107 = fVar107 * local_198;
            }
          }
          if ((((-1 < (int)uVar39) && ((int)uVar39 < (int)uVar52)) &&
              ((longlong)puVar77 < local_350)) && ((int)uVar61 < iVar30)) {
            fVar103 = in_ZMM3._0_4_ * fVar99;
            in_ZMM3 = ZEXT464((uint)fVar103);
            uVar21 = (longlong)puVar63 + (longlong)puVar77;
            lVar20 = uVar21 * 3;
            *(char *)((longlong)_Dst_00 + lVar20) = (char)(int)fVar103;
            *(char *)((longlong)param_1 + lVar20 + 0x11) = (char)(int)(fVar87 * fVar99);
            *(char *)((longlong)param_1 + lVar20 + 0x12) = (char)(int)(fVar107 * fVar99);
            puVar80 = local_338;
            if (0x1ffff < uVar21) goto LAB_18044a52d;
            bVar5 = (byte)uVar21 & 0x3f;
            _Dst[uVar21 >> 6] =
                 _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
          }
          uVar39 = uVar39 + 1;
          uVar35 = uVar35 + 0x27d4eb2f;
          puVar63 = (undefined8 *)(ulonglong)((int)puVar63 + uVar74);
        } while ((int)uVar39 < (int)uVar42);
      }
      puVar77 = (undefined8 *)((longlong)puVar77 + 1);
      uVar82 = uVar82 + 0x165667b1;
    } while (local_260 != (uint)puVar77);
  }
  local_2e0 = (undefined8 *)(ulonglong)uVar42;
  local_168 = (ulonglong)(0xc - uVar7);
  uVar28 = (0xc - uVar7) - uVar28;
  local_368 = (undefined8 *)(ulonglong)uVar28;
  local_100 = (*(float *)(local_118 + 1) + DAT_1804fe704) * fVar99;
  in_ZMM1 = ZEXT464((uint)local_100);
  auVar93._0_4_ = ((float)*local_118 + (float)DAT_18052ee00) * DAT_1804fb6e8;
  auVar93._4_4_ = ((float)((ulonglong)*local_118 >> 0x20) + DAT_18052ee00._4_4_) * DAT_1804fb6e8;
  auVar93._8_4_ = (_UNK_18052ee08 + 0.0) * DAT_1804fb6e8;
  auVar93._12_4_ = (_UNK_18052ee0c + 0.0) * DAT_1804fb6e8;
  in_ZMM2 = ZEXT1664(auVar93);
  local_108 = vmovlps_avx(auVar93);
  auVar89 = vmovshdup_avx(auVar93);
  in_ZMM3 = ZEXT1664(auVar89);
  puVar50 = (undefined8 *)(ulonglong)(uint)(int)(auVar93._0_4_ * fVar99);
  uVar6 = (uint)(auVar89._0_4_ * fVar99);
  puVar36 = (undefined8 *)(ulonglong)uVar6;
  puVar73 = (undefined8 *)(ulonglong)(uint)(int)(local_100 * fVar99);
  puVar80 = local_338;
  if (0 < (int)uVar13) {
    uVar12 = ((uVar52 * uVar28 + uVar9 + -2) * uVar74 - uVar12) + 4;
    puVar77 = local_200;
    do {
      uVar13 = uVar12;
      uVar42 = local_2a8;
      if ((int)puVar77 < (int)uVar74) {
        do {
          if (((-1 < (int)uVar42) && ((int)uVar42 < (int)uVar52)) && ((int)uVar28 < iVar30)) {
            lVar20 = (ulonglong)uVar13 * 3;
            *(char *)((longlong)_Dst_00 + lVar20) = (char)(int)(auVar93._0_4_ * fVar99);
            *(char *)((longlong)param_1 + lVar20 + 0x11) = (char)uVar6;
            *(char *)((longlong)param_1 + lVar20 + 0x12) = (char)(int)(local_100 * fVar99);
            if (0x1ffff < uVar13) goto LAB_18044a52d;
            bVar5 = (byte)uVar13 & 0x3f;
            _Dst[uVar13 >> 6] =
                 _Dst[uVar13 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
          }
          uVar42 = uVar42 + 1;
          uVar13 = uVar13 + uVar74;
        } while ((int)uVar42 < (int)uVar25);
      }
      uVar13 = (int)puVar77 + 1;
      puVar77 = (undefined8 *)(ulonglong)uVar13;
      uVar12 = uVar12 + 1;
    } while (uVar13 != local_260);
  }
  do {
    puVar77 = local_118;
    uVar6 = (int)local_348 + iVar16;
    local_348 = (ulonglong)uVar6;
    iVar30 = (int)local_368;
    uVar13 = iVar30 + 1;
    puVar78 = (undefined8 *)(ulonglong)uVar13;
    uVar12 = (int)local_238 + local_1b0;
    puVar62 = (undefined8 *)(ulonglong)local_1b0;
    iVar16 = (int)local_370 * iVar30;
    puVar41 = (undefined8 *)(ulonglong)((uVar25 + iVar16) * (int)local_358);
    lVar20 = (longlong)puVar41 + (longlong)puVar62;
    iVar68 = (int)local_308;
    lVar57 = 0;
    puVar63 = puVar62;
    do {
      uVar46 = SUB81(puVar50,0);
      uVar34 = SUB81(puVar36,0);
      uVar70 = SUB81(puVar73,0);
      iVar31 = (int)puVar80;
      puVar83 = puVar78;
      puVar45 = local_358;
      if ((((longlong)puVar63 < local_350) && ((int)uVar6 <= (int)local_370)) && (iVar30 < iVar31))
      {
        uVar21 = (longlong)puVar41 + (longlong)puVar63;
        *(undefined1 *)((longlong)param_1 + lVar57 + lVar20 * 3 + 0x10) = uVar46;
        *(undefined1 *)((longlong)param_1 + lVar57 + lVar20 * 3 + 0x11) = uVar34;
        *(undefined1 *)((longlong)param_1 + lVar57 + lVar20 * 3 + 0x12) = uVar70;
        if (0x1ffff < uVar21) goto LAB_18044a52d;
        bVar5 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5)
        ;
      }
      puVar63 = (undefined8 *)((longlong)puVar63 + 1);
      lVar57 = lVar57 + 3;
    } while (iVar68 * 6 + 0x18 != (int)lVar57);
    uVar25 = 0xb - (int)local_280;
    uVar22 = (ulonglong)uVar25;
    uVar21 = (ulonglong)((uVar6 + iVar16) * (int)local_358);
    if ((((int)uVar25 < (int)local_358) && ((int)uVar6 < (int)local_370)) && (iVar30 < iVar31)) {
      uVar19 = uVar22 + uVar21;
      lVar20 = uVar19 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar46;
      *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar34;
      *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar70;
      if (uVar19 < 0x20000) {
        bVar5 = (byte)uVar19 & 0x3f;
        _Dst[uVar19 >> 6] = _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5)
        ;
        goto LAB_18044a6b1;
      }
    }
    else {
LAB_18044a6b1:
      iVar26 = (uVar79 - (int)local_280) + 0x11;
      lVar20 = uVar22 + 1;
      if (iVar26 != (int)lVar20) {
        if (((lVar20 < local_350) && ((int)uVar6 < (int)local_370)) && (iVar30 < iVar31)) {
          uVar19 = lVar20 + uVar21;
          lVar57 = uVar19 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar57) = uVar46;
          *(undefined1 *)((longlong)param_1 + lVar57 + 0x11) = uVar34;
          *(undefined1 *)((longlong)param_1 + lVar57 + 0x12) = uVar70;
          if (0x1ffff < uVar19) goto LAB_18044a52d;
          bVar5 = (byte)uVar19 & 0x3f;
          _Dst[uVar19 >> 6] =
               _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
        }
        lVar57 = uVar22 + 2;
        if (iVar26 != (int)lVar57) {
          if (((lVar57 < local_350) && ((int)uVar6 < (int)local_370)) && (iVar30 < iVar31)) {
            uVar19 = lVar57 + uVar21;
            lVar57 = uVar19 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar57) = uVar46;
            *(undefined1 *)((longlong)param_1 + lVar57 + 0x11) = uVar34;
            *(undefined1 *)((longlong)param_1 + lVar57 + 0x12) = uVar70;
            if (0x1ffff < uVar19) goto LAB_18044a52d;
            bVar5 = (byte)uVar19 & 0x3f;
            _Dst[uVar19 >> 6] =
                 _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
          }
          lVar57 = uVar22 + 3;
          if (iVar26 != (int)lVar57) {
            if (((lVar57 < local_350) && ((int)uVar6 < (int)local_370)) && (iVar30 < iVar31)) {
              uVar19 = lVar57 + uVar21;
              lVar57 = uVar19 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar57) = uVar46;
              *(undefined1 *)((longlong)param_1 + lVar57 + 0x11) = uVar34;
              *(undefined1 *)((longlong)param_1 + lVar57 + 0x12) = uVar70;
              if (0x1ffff < uVar19) goto LAB_18044a52d;
              bVar5 = (byte)uVar19 & 0x3f;
              _Dst[uVar19 >> 6] =
                   _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            lVar57 = uVar22 + 4;
            if (iVar26 != (int)lVar57) {
              if (((lVar57 < local_350) && ((int)uVar6 < (int)local_370)) && (iVar30 < iVar31)) {
                uVar19 = lVar57 + uVar21;
                lVar57 = uVar19 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar57) = uVar46;
                *(undefined1 *)((longlong)param_1 + lVar57 + 0x11) = uVar34;
                *(undefined1 *)((longlong)param_1 + lVar57 + 0x12) = uVar70;
                if (0x1ffff < uVar19) goto LAB_18044a52d;
                bVar5 = (byte)uVar19 & 0x3f;
                _Dst[uVar19 >> 6] =
                     _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              }
              lVar57 = uVar22 + 5;
              if (iVar26 != (int)lVar57) {
                if (((lVar57 < local_350) && ((int)uVar6 < (int)local_370)) && (iVar30 < iVar31)) {
                  uVar19 = lVar57 + uVar21;
                  lVar57 = uVar19 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar57) = uVar46;
                  *(undefined1 *)((longlong)param_1 + lVar57 + 0x11) = uVar34;
                  *(undefined1 *)((longlong)param_1 + lVar57 + 0x12) = uVar70;
                  if (0x1ffff < uVar19) goto LAB_18044a52d;
                  bVar5 = (byte)uVar19 & 0x3f;
                  _Dst[uVar19 >> 6] =
                       _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                }
                lVar57 = uVar22 + 6;
                if (iVar26 != (int)lVar57) {
                  if (((lVar57 < local_350) && ((int)uVar6 < (int)local_370)) && (iVar30 < iVar31))
                  {
                    uVar19 = lVar57 + uVar21;
                    lVar57 = uVar19 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar57) = uVar46;
                    *(undefined1 *)((longlong)param_1 + lVar57 + 0x11) = uVar34;
                    *(undefined1 *)((longlong)param_1 + lVar57 + 0x12) = uVar70;
                    if (0x1ffff < uVar19) goto LAB_18044a52d;
                    bVar5 = (byte)uVar19 & 0x3f;
                    _Dst[uVar19 >> 6] =
                         _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                  }
                  lVar57 = uVar22 + 7;
                  if ((((iVar26 != (int)lVar57) && (lVar57 < local_350)) &&
                      ((int)uVar6 < (int)local_370)) && (iVar30 < iVar31)) {
                    uVar21 = lVar57 + uVar21;
                    lVar57 = uVar21 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar57) = uVar46;
                    *(undefined1 *)((longlong)param_1 + lVar57 + 0x11) = uVar34;
                    *(undefined1 *)((longlong)param_1 + lVar57 + 0x12) = uVar70;
                    if (0x1ffff < uVar21) goto LAB_18044a52d;
                    bVar5 = (byte)uVar21 & 0x3f;
                    _Dst[uVar21 >> 6] =
                         _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                  }
                }
              }
            }
          }
        }
      }
      uVar42 = (int)local_220 + uVar13 + 1;
      uVar21 = (ulonglong)uVar42;
      uVar74 = (int)local_370 * uVar13;
      local_170 = (ulonglong)uVar74;
      uVar52 = ((uVar74 + uVar9 + -2) * (int)local_358 - iVar68) + 4;
      uVar82 = (int)local_370 * (int)local_358;
      puVar83 = (undefined8 *)(ulonglong)uVar82;
      uVar19 = (ulonglong)local_200 & 0xffffffff;
      do {
        uVar43 = (ulonglong)uVar13;
        uVar58 = uVar52;
        local_220 = puVar78;
        if ((int)uVar19 < (int)local_358 && ((int)local_2a8 < (int)local_370 && -1 < (int)local_2a8)
           ) {
          do {
            if ((int)uVar43 < iVar31) {
              lVar57 = (longlong)(ulonglong)uVar58 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar57) = uVar46;
              *(undefined1 *)((longlong)param_1 + lVar57 + 0x11) = uVar34;
              *(undefined1 *)((longlong)param_1 + lVar57 + 0x12) = uVar70;
              puVar41 = (undefined8 *)(ulonglong)uVar58;
              if (0x1ffff < uVar58) goto LAB_18044a52d;
              bVar5 = (byte)uVar58 & 0x3f;
              _Dst[uVar58 >> 6] =
                   _Dst[uVar58 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            uVar43 = uVar43 + 1;
            uVar58 = uVar58 + uVar82;
          } while (uVar43 < uVar21);
        }
        uVar58 = (int)uVar19 + 1;
        uVar19 = (ulonglong)uVar58;
        uVar52 = uVar52 + 1;
      } while (uVar58 != local_260);
      uVar52 = 0xd - uVar7;
      uVar19 = (ulonglong)(((int)local_370 * uVar52 + local_1f0) * (int)local_358);
      puVar64 = (undefined1 *)((longlong)param_1 + (uVar19 + (longlong)local_1c0) * 3 + 0x12);
      uVar58 = (local_260 + iVar68) - 4;
      puVar63 = local_1c0;
      do {
        if (((longlong)puVar63 < local_350 &&
             ((int)local_1f0 < (int)local_370 && -1 < (int)local_1f0)) && ((int)uVar52 < iVar31)) {
          uVar43 = uVar19 + (longlong)puVar63;
          puVar64[-2] = uVar46;
          puVar64[-1] = uVar34;
          *puVar64 = uVar70;
          puVar41 = (undefined8 *)(ulonglong)uVar58;
          if (0x1ffff < uVar43) goto LAB_18044a52d;
          bVar5 = (byte)uVar43 & 0x3f;
          _Dst[uVar43 >> 6] =
               _Dst[uVar43 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
        }
        puVar63 = (undefined8 *)((longlong)puVar63 + 1);
        puVar64 = puVar64 + 3;
        uVar58 = uVar58 - 1;
      } while (uVar58 != 0);
      uVar19 = (ulonglong)local_368 & 0xffffffff;
      puVar63 = (undefined8 *)(ulonglong)uVar52;
      if (0 < (int)local_290) {
        iVar17 = (int)(undefined8 *)(uVar19 + 1);
        iVar27 = (int)(undefined8 *)(uVar19 + 2);
        iVar56 = (int)(undefined8 *)(uVar19 + 3);
        iVar53 = (int)(undefined8 *)(uVar19 + 4);
        iVar59 = (int)(undefined8 *)(uVar19 + 5);
        iVar71 = (int)(undefined8 *)(uVar19 + 6);
        iVar37 = (int)(undefined8 *)(uVar19 + 7);
        iVar38 = -iVar68;
        uVar58 = (uVar9 + (int)local_370 * iVar37 + -3) * (int)local_358 + 5;
        iVar60 = ((int)local_370 * iVar71 + uVar9 + -3) * (int)local_358 + 5;
        iVar54 = ((int)local_370 * iVar59 + uVar9 + -3) * (int)local_358 + 5;
        iVar48 = ((int)local_370 * iVar53 + uVar9 + -3) * (int)local_358 + 5;
        uVar28 = ((int)local_370 * iVar56 + uVar9 + -3) * (int)local_358 + 5;
        iVar75 = (uVar9 + (int)local_370 * iVar27 + -3) * (int)local_358 + 5;
        uVar35 = (uVar9 + (int)local_370 * iVar17 + -3) * (int)local_358 + 5;
        uVar39 = (uVar9 + iVar16 + -3) * (int)local_358 + 5;
        uVar52 = local_1b0;
        do {
          iVar76 = iVar75;
          iVar10 = iVar54;
          uVar61 = (uint)local_318;
          iVar29 = iVar60;
          uVar67 = uVar28;
          uVar40 = uVar35;
          uVar49 = uVar58;
          iVar55 = iVar48;
          uVar72 = uVar39;
          if ((int)uVar52 < (int)local_358) {
            do {
              puVar73 = (undefined8 *)(ulonglong)uVar72;
              puVar50 = (undefined8 *)(ulonglong)uVar49;
              puVar41 = (undefined8 *)(ulonglong)uVar40;
              puVar36 = (undefined8 *)(ulonglong)uVar67;
              if (-1 < (int)uVar61 && (int)uVar61 < (int)local_370) {
                if (iVar30 < iVar31) {
                  uVar18 = iVar38 + uVar72;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar18 * 3) = 0;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar18 * 3 + 0x12) = 0;
                  if (0x1ffff < uVar18) goto LAB_18044a52d;
                  bVar5 = (byte)uVar18 & 0x3f;
                  _Dst[uVar18 >> 6] =
                       _Dst[uVar18 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                }
                if ((undefined8 *)(uVar19 + 1) < puVar63) {
                  if (iVar17 < iVar31) {
                    uVar18 = iVar38 + uVar40;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar18 * 3) = 0;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar18 * 3 + 0x12) = 0;
                    if (0x1ffff < uVar18) goto LAB_18044a52d;
                    bVar5 = (byte)uVar18 & 0x3f;
                    _Dst[uVar18 >> 6] =
                         _Dst[uVar18 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                  }
                  if ((undefined8 *)(uVar19 + 2) < puVar63) {
                    if (iVar27 < iVar31) {
                      uVar18 = iVar38 + iVar76;
                      *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar18 * 3) = 0;
                      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar18 * 3 + 0x12) = 0;
                      if (0x1ffff < uVar18) goto LAB_18044a52d;
                      bVar5 = (byte)uVar18 & 0x3f;
                      _Dst[uVar18 >> 6] =
                           _Dst[uVar18 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                    }
                    if ((undefined8 *)(uVar19 + 3) < puVar63) {
                      if (iVar56 < iVar31) {
                        uVar18 = iVar38 + uVar67;
                        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar18 * 3) = 0;
                        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar18 * 3 + 0x12) = 0;
                        if (0x1ffff < uVar18) goto LAB_18044a52d;
                        bVar5 = (byte)uVar18 & 0x3f;
                        _Dst[uVar18 >> 6] =
                             _Dst[uVar18 >> 6] &
                             (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                      }
                      if ((undefined8 *)(uVar19 + 4) < puVar63) {
                        if (iVar53 < iVar31) {
                          uVar18 = iVar38 + iVar55;
                          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar18 * 3) = 0;
                          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar18 * 3 + 0x12) = 0;
                          if (0x1ffff < uVar18) goto LAB_18044a52d;
                          bVar5 = (byte)uVar18 & 0x3f;
                          _Dst[uVar18 >> 6] =
                               _Dst[uVar18 >> 6] &
                               (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                        }
                        if ((undefined8 *)(uVar19 + 5) < puVar63) {
                          if (iVar59 < iVar31) {
                            uVar18 = iVar38 + iVar10;
                            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar18 * 3) = 0;
                            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar18 * 3 + 0x12) = 0;
                            if (0x1ffff < uVar18) goto LAB_18044a52d;
                            bVar5 = (byte)uVar18 & 0x3f;
                            _Dst[uVar18 >> 6] =
                                 _Dst[uVar18 >> 6] &
                                 (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                          }
                          if ((undefined8 *)(uVar19 + 6) < puVar63) {
                            if (iVar71 < iVar31) {
                              uVar18 = iVar38 + iVar29;
                              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar18 * 3) = 0;
                              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar18 * 3 + 0x12) = 0;
                              if (0x1ffff < uVar18) goto LAB_18044a52d;
                              bVar5 = (byte)uVar18 & 0x3f;
                              _Dst[uVar18 >> 6] =
                                   _Dst[uVar18 >> 6] &
                                   (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                            }
                            if (((undefined8 *)(uVar19 + 7) < puVar63) && (iVar37 < iVar31)) {
                              uVar18 = iVar38 + uVar49;
                              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar18 * 3) = 0;
                              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar18 * 3 + 0x12) = 0;
                              if (0x1ffff < uVar18) goto LAB_18044a52d;
                              bVar5 = (byte)uVar18 & 0x3f;
                              _Dst[uVar18 >> 6] =
                                   _Dst[uVar18 >> 6] &
                                   (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              uVar61 = uVar61 + 1;
              uVar49 = uVar49 + (int)local_358;
              iVar29 = iVar29 + (int)local_358;
              iVar10 = iVar10 + (int)local_358;
              iVar55 = iVar55 + (int)local_358;
              uVar67 = uVar67 + (int)local_358;
              iVar76 = iVar76 + (int)local_358;
              uVar40 = uVar40 + (int)local_358;
              uVar72 = uVar72 + (int)local_358;
            } while ((int)uVar61 < (int)(uint)local_2e0);
          }
          uVar52 = uVar52 + 1;
          uVar58 = uVar58 + 1;
          iVar60 = iVar60 + 1;
          iVar54 = iVar54 + 1;
          iVar48 = iVar48 + 1;
          uVar28 = uVar28 + 1;
          iVar75 = iVar75 + 1;
          uVar35 = uVar35 + 1;
          uVar39 = uVar39 + 1;
        } while (uVar52 != uVar12);
      }
      puVar73 = (undefined8 *)(uVar19 + 1);
      iVar38 = (int)puVar73;
      puVar78 = (undefined8 *)(uVar19 + 2);
      iVar37 = (int)puVar78;
      puVar11 = (undefined8 *)(uVar19 + 3);
      iVar53 = (int)puVar11;
      puVar66 = (undefined8 *)(uVar19 + 4);
      iVar54 = (int)puVar66;
      puVar33 = (undefined8 *)(uVar19 + 5);
      iVar17 = (int)puVar33;
      puVar1 = (undefined8 *)(uVar19 + 6);
      iVar27 = (int)puVar1;
      puVar69 = (undefined8 *)(uVar19 + 7);
      iVar48 = (int)puVar69;
      uVar58 = (((int)local_370 * iVar27 + uVar6 + -2) * (int)local_358 - iVar68) + 6;
      puVar36 = (undefined8 *)(ulonglong)uVar58;
      uVar52 = (((int)local_370 * iVar17 + uVar6 + -2) * (int)local_358 - iVar68) + 6;
      local_348 = (ulonglong)uVar52;
      uVar28 = (((int)local_370 * iVar37 + uVar6 + -2) * (int)local_358 - iVar68) + 6;
      puVar41 = (undefined8 *)(ulonglong)uVar28;
      uVar35 = (((int)local_370 * iVar38 + uVar6 + -2) * (int)local_358 - iVar68) + 6;
      puVar50 = (undefined8 *)(ulonglong)uVar35;
      iVar56 = 0;
      do {
        if (((int)(uVar25 + iVar56) < (int)local_358) && ((int)(uint)local_2e0 < (int)local_370)) {
          if (iVar30 < iVar31) {
            uVar39 = ((iVar16 + uVar6 + -2) * (int)local_358 - iVar68) + 6 + iVar56;
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar39 * 3) = 0;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar39 * 3 + 0x12) = 0;
            if (0x1ffff < uVar39) goto LAB_18044a52d;
            bVar5 = (byte)uVar39 & 0x3f;
            _Dst[uVar39 >> 6] =
                 _Dst[uVar39 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
          }
          if (puVar73 < puVar63) {
            if (iVar38 < iVar31) {
              uVar39 = uVar35 + iVar56;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar39 * 3) = 0;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar39 * 3 + 0x12) = 0;
              if (0x1ffff < uVar39) goto LAB_18044a52d;
              bVar5 = (byte)uVar39 & 0x3f;
              _Dst[uVar39 >> 6] =
                   _Dst[uVar39 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            if (puVar78 < puVar63) {
              if (iVar37 < iVar31) {
                uVar39 = uVar28 + iVar56;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar39 * 3) = 0;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar39 * 3 + 0x12) = 0;
                if (0x1ffff < uVar39) goto LAB_18044a52d;
                bVar5 = (byte)uVar39 & 0x3f;
                _Dst[uVar39 >> 6] =
                     _Dst[uVar39 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              }
              if (puVar11 < puVar63) {
                if (iVar53 < iVar31) {
                  uVar39 = iVar56 + (((int)local_370 * iVar53 + uVar6 + -2) * (int)local_358 -
                                    iVar68) + 6;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar39 * 3) = 0;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar39 * 3 + 0x12) = 0;
                  if (0x1ffff < uVar39) goto LAB_18044a52d;
                  bVar5 = (byte)uVar39 & 0x3f;
                  _Dst[uVar39 >> 6] =
                       _Dst[uVar39 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                }
                if (puVar66 < puVar63) {
                  if (iVar54 < iVar31) {
                    uVar39 = (((int)local_370 * iVar54 + uVar6 + -2) * (int)local_358 - iVar68) + 6
                             + iVar56;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar39 * 3) = 0;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar39 * 3 + 0x12) = 0;
                    if (0x1ffff < uVar39) goto LAB_18044a52d;
                    bVar5 = (byte)uVar39 & 0x3f;
                    _Dst[uVar39 >> 6] =
                         _Dst[uVar39 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                  }
                  if (puVar33 < puVar63) {
                    if (iVar17 < iVar31) {
                      uVar39 = uVar52 + iVar56;
                      *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar39 * 3) = 0;
                      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar39 * 3 + 0x12) = 0;
                      if (0x1ffff < uVar39) goto LAB_18044a52d;
                      bVar5 = (byte)uVar39 & 0x3f;
                      _Dst[uVar39 >> 6] =
                           _Dst[uVar39 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                    }
                    if (puVar1 < puVar63) {
                      if (iVar27 < iVar31) {
                        uVar39 = uVar58 + iVar56;
                        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar39 * 3) = 0;
                        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar39 * 3 + 0x12) = 0;
                        if (0x1ffff < uVar39) goto LAB_18044a52d;
                        bVar5 = (byte)uVar39 & 0x3f;
                        _Dst[uVar39 >> 6] =
                             _Dst[uVar39 >> 6] &
                             (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                      }
                      if ((puVar69 < puVar63) && (iVar48 < iVar31)) {
                        uVar39 = (((int)local_370 * iVar48 + uVar6 + -2) * (int)local_358 - iVar68)
                                 + 6 + iVar56;
                        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar39 * 3) = 0;
                        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar39 * 3 + 0x12) = 0;
                        if (0x1ffff < uVar39) goto LAB_18044a52d;
                        bVar5 = (byte)uVar39 & 0x3f;
                        _Dst[uVar39 >> 6] =
                             _Dst[uVar39 >> 6] &
                             (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar56 = iVar56 + 1;
      } while (uVar79 + 6 != iVar56);
      uVar52 = iVar30 - 1;
      puVar50 = (undefined8 *)(ulonglong)uVar52;
      fVar99 = in_ZMM6._0_4_;
      fVar88 = in_ZMM2._0_4_ * DAT_1804fbfd0 * fVar99;
      in_ZMM2 = ZEXT464((uint)fVar88);
      fVar98 = in_ZMM3._0_4_ * DAT_1804fbfd0 * fVar99;
      in_ZMM3 = ZEXT464((uint)fVar98);
      fVar100 = in_ZMM1._0_4_ * DAT_1804fbfd0 * fVar99;
      in_ZMM1 = ZEXT464((uint)fVar100);
      uVar6 = (uint)fVar100;
      puVar36 = (undefined8 *)(ulonglong)uVar6;
      uVar34 = (undefined1)(int)fVar88;
      uVar70 = (undefined1)(int)fVar98;
      uVar46 = (undefined1)uVar6;
      if (0 < (int)local_290) {
        uVar58 = ((uVar52 * (int)local_370 + uVar9 + -3) * (int)local_358 - iVar68) + 5;
        uVar6 = local_1b0;
        do {
          uVar35 = (uint)local_318;
          uVar28 = uVar58;
          if ((int)uVar6 < (int)local_358) {
            do {
              if (((int)uVar35 < (int)local_370) &&
                 (-1 < (int)(uVar52 | uVar35) && iVar30 <= iVar31)) {
                lVar57 = (ulonglong)uVar28 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar57) = uVar34;
                *(undefined1 *)((longlong)param_1 + lVar57 + 0x11) = uVar70;
                *(undefined1 *)((longlong)param_1 + lVar57 + 0x12) = uVar46;
                puVar41 = _Dst_00;
                if (0x1ffff < uVar28) goto LAB_18044a52d;
                bVar5 = (byte)uVar28 & 0x3f;
                puVar41 = (undefined8 *)(-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                _Dst[uVar28 >> 6] = _Dst[uVar28 >> 6] & (ulonglong)puVar41;
              }
              uVar35 = uVar35 + 1;
              uVar28 = uVar28 + (int)local_358;
            } while ((int)uVar35 < (int)(uint)local_2e0);
          }
          uVar6 = uVar6 + 1;
          uVar58 = uVar58 + 1;
        } while (uVar6 != uVar12);
      }
      uVar6 = uVar52 | (uint)local_2e0;
      puVar50 = (undefined8 *)
                (ulonglong)((uVar52 * (int)local_370 + (uint)local_2e0) * (int)local_358);
      if (((((int)uVar25 < (int)local_358) && ((int)(uint)local_2e0 < (int)local_370)) &&
          (-1 < (int)uVar6)) && (iVar30 <= iVar31)) {
        uVar19 = uVar22 + (longlong)puVar50;
        lVar57 = uVar19 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar57) = uVar34;
        *(undefined1 *)((longlong)param_1 + lVar57 + 0x11) = uVar70;
        *(undefined1 *)((longlong)param_1 + lVar57 + 0x12) = uVar46;
        if (0x1ffff < uVar19) goto LAB_18044a52d;
        bVar5 = (byte)uVar19 & 0x3f;
        _Dst[uVar19 >> 6] = _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5)
        ;
      }
      if (iVar26 != (int)lVar20) {
        if (((lVar20 < local_350) && ((int)(uint)local_2e0 < (int)local_370)) &&
           ((-1 < (int)uVar6 && (iVar30 <= iVar31)))) {
          uVar19 = lVar20 + (longlong)puVar50;
          lVar20 = uVar19 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar34;
          *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar70;
          *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar46;
          if (0x1ffff < uVar19) goto LAB_18044a52d;
          bVar5 = (byte)uVar19 & 0x3f;
          _Dst[uVar19 >> 6] =
               _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
        }
        lVar20 = uVar22 + 2;
        if (iVar26 != (int)lVar20) {
          if (((lVar20 < local_350) && ((int)(uint)local_2e0 < (int)local_370)) &&
             ((-1 < (int)uVar6 && (iVar30 <= iVar31)))) {
            uVar19 = lVar20 + (longlong)puVar50;
            lVar20 = uVar19 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar34;
            *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar70;
            *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar46;
            if (0x1ffff < uVar19) goto LAB_18044a52d;
            bVar5 = (byte)uVar19 & 0x3f;
            _Dst[uVar19 >> 6] =
                 _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
          }
          lVar20 = uVar22 + 3;
          if (iVar26 != (int)lVar20) {
            if ((((lVar20 < local_350) && ((int)(uint)local_2e0 < (int)local_370)) &&
                (-1 < (int)uVar6)) && (iVar30 <= iVar31)) {
              uVar19 = lVar20 + (longlong)puVar50;
              lVar20 = uVar19 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar34;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar70;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar46;
              if (0x1ffff < uVar19) goto LAB_18044a52d;
              bVar5 = (byte)uVar19 & 0x3f;
              _Dst[uVar19 >> 6] =
                   _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            lVar20 = uVar22 + 4;
            if (iVar26 != (int)lVar20) {
              if (((lVar20 < local_350) && ((int)(uint)local_2e0 < (int)local_370)) &&
                 ((-1 < (int)uVar6 && (iVar30 <= iVar31)))) {
                uVar19 = lVar20 + (longlong)puVar50;
                lVar20 = uVar19 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar34;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar70;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar46;
                if (0x1ffff < uVar19) goto LAB_18044a52d;
                bVar5 = (byte)uVar19 & 0x3f;
                _Dst[uVar19 >> 6] =
                     _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              }
              lVar20 = uVar22 + 5;
              if (iVar26 != (int)lVar20) {
                if (((lVar20 < local_350) && ((int)(uint)local_2e0 < (int)local_370)) &&
                   ((-1 < (int)uVar6 && (iVar30 <= iVar31)))) {
                  uVar19 = lVar20 + (longlong)puVar50;
                  lVar20 = uVar19 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar34;
                  *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar70;
                  *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar46;
                  if (0x1ffff < uVar19) goto LAB_18044a52d;
                  bVar5 = (byte)uVar19 & 0x3f;
                  _Dst[uVar19 >> 6] =
                       _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                }
                lVar20 = uVar22 + 6;
                if (iVar26 != (int)lVar20) {
                  if ((((lVar20 < local_350) && ((int)(uint)local_2e0 < (int)local_370)) &&
                      (-1 < (int)uVar6)) && (iVar30 <= iVar31)) {
                    uVar19 = lVar20 + (longlong)puVar50;
                    lVar20 = uVar19 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar34;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar70;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar46;
                    if (0x1ffff < uVar19) goto LAB_18044a52d;
                    bVar5 = (byte)uVar19 & 0x3f;
                    _Dst[uVar19 >> 6] =
                         _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                  }
                  lVar20 = uVar22 + 7;
                  if (((iVar26 != (int)lVar20) && (lVar20 < local_350)) &&
                     (((int)(uint)local_2e0 < (int)local_370 &&
                      ((-1 < (int)uVar6 && (iVar30 <= iVar31)))))) {
                    uVar22 = lVar20 + (longlong)puVar50;
                    lVar20 = uVar22 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar34;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar70;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar46;
                    if (0x1ffff < uVar22) goto LAB_18044a52d;
                    bVar5 = (byte)uVar22 & 0x3f;
                    _Dst[uVar22 >> 6] =
                         _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                  }
                }
              }
            }
          }
        }
      }
      uVar58 = (((int)local_370 * iVar27 + uVar9 + -4) * (int)local_358 - iVar68) + 5;
      local_348 = (ulonglong)uVar58;
      uVar52 = (((int)local_370 * iVar17 + uVar9 + -4) * (int)local_358 - iVar68) + 5;
      local_2e0 = (undefined8 *)(ulonglong)uVar52;
      uVar6 = (((int)local_370 * iVar37 + uVar9 + -4) * (int)local_358 - iVar68) + 5;
      puVar36 = (undefined8 *)(ulonglong)uVar6;
      uVar28 = (((int)local_370 * iVar38 + uVar9 + -4) * (int)local_358 - iVar68) + 5;
      puVar50 = (undefined8 *)(ulonglong)uVar28;
      iVar26 = 0;
      puVar41 = local_2e0;
      do {
        if ((int)(local_1b0 + iVar26) < (int)local_358 &&
            (iVar8 + 7 < (int)local_370 && -1 < iVar8 + 7)) {
          if (iVar30 < iVar31) {
            uVar35 = ((iVar16 + uVar9 + -4) * (int)local_358 - iVar68) + 5 + iVar26;
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar35 * 3) = 0x101;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar35 * 3 + 0x12) = 1;
            puVar41 = _Dst_00;
            if (0x1ffff < uVar35) goto LAB_18044a52d;
            bVar5 = (byte)uVar35 & 0x3f;
            puVar41 = (undefined8 *)(-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            _Dst[uVar35 >> 6] = _Dst[uVar35 >> 6] & (ulonglong)puVar41;
          }
          if (puVar73 < puVar63) {
            if (iVar38 < iVar31) {
              uVar35 = uVar28 + iVar26;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar35 * 3) = 0x101;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar35 * 3 + 0x12) = 1;
              puVar41 = _Dst_00;
              if (0x1ffff < uVar35) goto LAB_18044a52d;
              bVar5 = (byte)uVar35 & 0x3f;
              puVar41 = (undefined8 *)(-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              _Dst[uVar35 >> 6] = _Dst[uVar35 >> 6] & (ulonglong)puVar41;
            }
            if (puVar78 < puVar63) {
              if (iVar37 < iVar31) {
                uVar35 = iVar26 + uVar6;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar35 * 3) = 0x101;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar35 * 3 + 0x12) = 1;
                puVar41 = _Dst_00;
                if (0x1ffff < uVar35) goto LAB_18044a52d;
                bVar5 = (byte)uVar35 & 0x3f;
                puVar41 = (undefined8 *)(-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                _Dst[uVar35 >> 6] = _Dst[uVar35 >> 6] & (ulonglong)puVar41;
              }
              if (puVar11 < puVar63) {
                if (iVar53 < iVar31) {
                  uVar35 = iVar26 + (((int)local_370 * iVar53 + uVar9 + -4) * (int)local_358 -
                                    iVar68) + 5;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar35 * 3) = 0x101;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar35 * 3 + 0x12) = 1;
                  puVar41 = _Dst_00;
                  if (0x1ffff < uVar35) goto LAB_18044a52d;
                  bVar5 = (byte)uVar35 & 0x3f;
                  puVar41 = (undefined8 *)(-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                  _Dst[uVar35 >> 6] = _Dst[uVar35 >> 6] & (ulonglong)puVar41;
                }
                if (puVar66 < puVar63) {
                  if (iVar54 < iVar31) {
                    uVar35 = (((int)local_370 * iVar54 + uVar9 + -4) * (int)local_358 - iVar68) + 5
                             + iVar26;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar35 * 3) = 0x101;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar35 * 3 + 0x12) = 1;
                    puVar41 = _Dst_00;
                    if (0x1ffff < uVar35) goto LAB_18044a52d;
                    bVar5 = (byte)uVar35 & 0x3f;
                    puVar41 = (undefined8 *)(-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                    _Dst[uVar35 >> 6] = _Dst[uVar35 >> 6] & (ulonglong)puVar41;
                  }
                  if (puVar33 < puVar63) {
                    if (iVar17 < iVar31) {
                      uVar35 = uVar52 + iVar26;
                      *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar35 * 3) = 0x101;
                      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar35 * 3 + 0x12) = 1;
                      puVar41 = _Dst_00;
                      if (0x1ffff < uVar35) goto LAB_18044a52d;
                      bVar5 = (byte)uVar35 & 0x3f;
                      puVar41 = (undefined8 *)(-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                      _Dst[uVar35 >> 6] = _Dst[uVar35 >> 6] & (ulonglong)puVar41;
                    }
                    if (puVar1 < puVar63) {
                      if (iVar27 < iVar31) {
                        uVar35 = uVar58 + iVar26;
                        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar35 * 3) = 0x101;
                        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar35 * 3 + 0x12) = 1;
                        puVar41 = _Dst_00;
                        if (0x1ffff < uVar35) goto LAB_18044a52d;
                        bVar5 = (byte)uVar35 & 0x3f;
                        puVar41 = (undefined8 *)(-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5)
                        ;
                        _Dst[uVar35 >> 6] = _Dst[uVar35 >> 6] & (ulonglong)puVar41;
                      }
                      if ((puVar69 < puVar63) && (iVar48 < iVar31)) {
                        uVar35 = ((uVar9 + (int)local_370 * iVar48 + -4) * (int)local_358 - iVar68)
                                 + 5 + iVar26;
                        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar35 * 3) = 0x101;
                        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar35 * 3 + 0x12) = 1;
                        puVar41 = _Dst_00;
                        if (0x1ffff < uVar35) goto LAB_18044a52d;
                        bVar5 = (byte)uVar35 & 0x3f;
                        puVar41 = (undefined8 *)(-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5)
                        ;
                        _Dst[uVar35 >> 6] = _Dst[uVar35 >> 6] & (ulonglong)puVar41;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar26 = iVar26 + 1;
      } while ((int)local_238 != iVar26);
      uVar6 = (param_2 + 0x36 >> 0x10 ^ param_2 + 0x36 ^ 0x3d) * 9;
      uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
      iVar30 = ((uVar6 >> 0xf ^ uVar6) % (uVar79 | 5) - (int)local_280) + 0xc;
      if (((iVar30 < (int)local_358) &&
          (iVar16 = ((int)local_180 - uVar81) + 10, iVar16 < (int)local_370)) &&
         ((int)uVar13 < iVar31)) {
        uVar6 = iVar30 + (uVar74 + iVar16) * (int)local_358;
        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar6 * 3) = 0x7878;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar6 * 3 + 0x12) = 0x6e;
        if (0x1ffff < uVar6) goto LAB_18044a52d;
        bVar5 = (byte)uVar6 & 0x3f;
        _Dst[uVar6 >> 6] = _Dst[uVar6 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
      }
      uVar6 = (param_2 + 0x39 >> 0x10 ^ param_2 + 0x39 ^ 0x3d) * 9;
      uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
      fVar87 = (float)((uVar6 >> 0xf ^ uVar6) % 0xf0 + 10);
      local_180 = (undefined8 *)CONCAT44(local_180._4_4_,fVar87);
      uVar6 = (param_2 + 0x38 >> 0x10 ^ param_2 + 0x38 ^ 0x3d) * 9;
      uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
      fVar88 = (float)((uVar6 >> 0xf ^ uVar6) % 0xf0 + 10);
      local_170 = (ulonglong)(uint)fVar88;
      uVar6 = (param_2 + 0x37 >> 0x10 ^ param_2 + 0x37 ^ 0x3d) * 9;
      uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
      local_154 = (float)((uVar6 >> 0xf ^ uVar6) % 0xf0 + 10);
      uVar6 = (param_2 + 0x3c >> 0x10 ^ param_2 + 0x3c ^ 0x3d) * 9;
      uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
      local_158 = (float)((uVar6 >> 0xf ^ uVar6) % 0xf0 + 10);
      uVar6 = 0x12 - uVar7;
      bVar84 = -1 < (int)local_2a8;
      bVar85 = (int)local_2a8 < (int)local_370;
      local_318 = (undefined8 *)(ulonglong)((uVar42 * (int)local_370 + local_2a8) * (int)local_358);
      lVar20 = uVar21 + 1;
      uVar19 = (ulonglong)(((int)local_370 * (int)lVar20 + local_2a8) * (int)local_358);
      lVar57 = uVar21 + 2;
      uVar22 = (ulonglong)(((int)local_370 * (int)lVar57 + local_2a8) * (int)local_358);
      puVar63 = (undefined8 *)(uVar21 + 3);
      local_238 = (ulonglong)(((int)local_370 * (int)puVar63 + local_2a8) * (int)local_358);
      lVar44 = uVar21 * 0x2de;
      bVar2 = lVar20 < (longlong)puVar80;
      bVar3 = lVar57 < (longlong)puVar80;
      uVar58 = ((int)lVar57 * 0x3d8 + local_2a8) * 0x27d4eb2f;
      local_290 = (ulonglong)uVar58;
      bVar4 = (longlong)puVar63 < (longlong)puVar80;
      iVar30 = (int)local_310;
      uVar28 = 0xe - (iVar30 + uVar7);
      puVar36 = (undefined8 *)(ulonglong)uVar28;
      auVar89._4_4_ = param_2;
      auVar89._0_4_ = param_2;
      auVar89._8_4_ = param_2;
      auVar89._12_4_ = param_2;
      auVar89 = vpaddd_avx(auVar89,_DAT_18052f050);
      auVar90._4_4_ = DAT_1805019e0;
      auVar90._0_4_ = DAT_1805019e0;
      auVar90._8_4_ = DAT_1805019e0;
      auVar90._12_4_ = DAT_1805019e0;
      auVar93 = vpsrld_avx(auVar89,0x10);
      auVar93 = auVar89 ^ auVar90 ^ auVar93;
      auVar89 = vpslld_avx(auVar93,3);
      auVar89 = vpaddd_avx(auVar93,auVar89);
      auVar93 = vpsrld_avx(auVar89,4);
      auVar94._4_4_ = DAT_1805019e4;
      auVar94._0_4_ = DAT_1805019e4;
      auVar94._8_4_ = DAT_1805019e4;
      auVar94._12_4_ = DAT_1805019e4;
      auVar89 = vpmulld_avx(auVar93 ^ auVar89,auVar94);
      auVar90 = vpsrld_avx(auVar89,0xf);
      auVar90 = auVar90 ^ auVar89;
      auVar89 = vpshufd_avx(auVar90,0xf5);
      auVar95._4_4_ = DAT_180501a70;
      auVar95._0_4_ = DAT_180501a70;
      auVar95._8_4_ = DAT_180501a70;
      auVar95._12_4_ = DAT_180501a70;
      auVar89 = vpmuludq_avx(auVar89,auVar95);
      auVar93 = vpmuludq_avx(auVar90,auVar95);
      auVar93 = vpshufd_avx(auVar93,0xf5);
      auVar89 = vpblendd_avx2(auVar93,auVar89,10);
      auVar89 = vpsrld_avx(auVar89,7);
      auVar96._4_4_ = DAT_180501ba0;
      auVar96._0_4_ = DAT_180501ba0;
      auVar96._8_4_ = DAT_180501ba0;
      auVar96._12_4_ = DAT_180501ba0;
      auVar89 = vpmulld_avx(auVar89,auVar96);
      auVar89 = vpsubd_avx(auVar90,auVar89);
      auVar91._4_4_ = DAT_180501b14;
      auVar91._0_4_ = DAT_180501b14;
      auVar91._8_4_ = DAT_180501b14;
      auVar91._12_4_ = DAT_180501b14;
      auVar89 = vpaddd_avx(auVar89,auVar91);
      local_f8 = vcvtdq2ps_avx(auVar89);
      in_ZMM1 = ZEXT464((uint)local_190._4_4_);
      in_ZMM2 = ZEXT464((uint)local_188);
      fVar98 = (float)local_190 - (float)local_1a0;
      fVar100 = local_190._4_4_ - local_1a0._4_4_;
      fVar107 = local_188 - local_198;
      in_ZMM3 = ZEXT464((uint)fVar107);
      uVar74 = ((int)puVar63 * 0x3d8 + local_2a8) * 0x27d4eb2f;
      local_220 = (undefined8 *)(ulonglong)uVar74;
      iVar16 = uVar9 * 0x27d4eb2f;
      local_1c0 = (undefined8 *)CONCAT44(local_1c0._4_4_,uVar7 * 0x26254a26);
      uVar35 = (iVar16 - local_1d8) + uVar7 * -0x26254a26;
      puVar50 = (undefined8 *)(ulonglong)uVar35;
      local_2e0 = (undefined8 *)(ulonglong)CONCAT31((int3)(uVar52 >> 8),bVar84 && bVar85);
      local_348 = (ulonglong)(uint)(int)(local_198 * fVar99);
      puVar73 = (undefined8 *)(ulonglong)local_184;
      uVar13 = uVar35 + 0x36103e2b;
      local_368 = (undefined8 *)(ulonglong)uVar82;
      puVar41 = puVar63;
      puVar78 = puVar62;
      do {
        puVar83 = (undefined8 *)(ulonglong)uVar82;
        iVar26 = (int)local_2c8;
        uVar34 = (undefined1)(int)(local_198 * fVar99);
        uVar46 = (undefined1)(int)((float)local_1a0 * fVar99);
        uVar70 = (undefined1)(int)(local_1a0._4_4_ * fVar99);
        if (iVar26 == iVar30) {
          if (local_184 == 1) {
            if ((-1 < (int)local_2a8) && ((longlong)puVar78 < local_350)) {
              iVar54 = (int)puVar78;
              if ((int)uVar42 < iVar31 && bVar85) {
                uVar52 = ((int)lVar44 + iVar54) * 0x165667b1 +
                         (uVar42 * 0x3d8 + local_2a8) * 0x27d4eb2f;
                uVar52 = (uVar52 >> 0xd ^ uVar52) * 0x4bf19f61;
                fVar103 = unaff_XMM9_Da +
                          (float)((uVar52 >> 0x10 ^ uVar52) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                uVar43 = (longlong)local_318 + (longlong)puVar78;
                lVar65 = uVar43 * 3;
                *(char *)((longlong)_Dst_00 + lVar65) =
                     (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                *(char *)((longlong)param_1 + lVar65 + 0x11) =
                     (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                *(char *)((longlong)param_1 + lVar65 + 0x12) =
                     (char)(int)(local_198 * fVar103 * fVar99);
                puVar41 = _Dst_00;
                if (0x1ffff < uVar43) goto LAB_18044a52d;
                bVar5 = (byte)uVar43 & 0x3f;
                _Dst[uVar43 >> 6] =
                     _Dst[uVar43 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              }
              if (bVar2 && bVar85) {
                uVar52 = ((int)(lVar44 + 0x2de) + iVar54) * 0x165667b1 +
                         ((int)lVar20 * 0x3d8 + local_2a8) * 0x27d4eb2f;
                uVar52 = (uVar52 >> 0xd ^ uVar52) * 0x4bf19f61;
                fVar103 = unaff_XMM9_Da +
                          (float)((uVar52 >> 0x10 ^ uVar52) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                uVar43 = uVar19 + (longlong)puVar78;
                lVar65 = uVar43 * 3;
                *(char *)((longlong)_Dst_00 + lVar65) =
                     (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                *(char *)((longlong)param_1 + lVar65 + 0x11) =
                     (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                *(char *)((longlong)param_1 + lVar65 + 0x12) =
                     (char)(int)(local_198 * fVar103 * fVar99);
                puVar41 = _Dst_00;
                if (0x1ffff < uVar43) goto LAB_18044a52d;
                bVar5 = (byte)uVar43 & 0x3f;
                _Dst[uVar43 >> 6] =
                     _Dst[uVar43 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              }
              if (bVar3 && bVar85) {
                uVar52 = ((int)(lVar44 + 0x5bc) + iVar54) * 0x165667b1 + uVar58;
                uVar52 = (uVar52 >> 0xd ^ uVar52) * 0x4bf19f61;
                fVar103 = unaff_XMM9_Da +
                          (float)((uVar52 >> 0x10 ^ uVar52) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                uVar43 = uVar22 + (longlong)puVar78;
                lVar65 = uVar43 * 3;
                *(char *)((longlong)_Dst_00 + lVar65) =
                     (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                *(char *)((longlong)param_1 + lVar65 + 0x11) =
                     (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                *(char *)((longlong)param_1 + lVar65 + 0x12) =
                     (char)(int)(local_198 * fVar103 * fVar99);
                puVar41 = _Dst_00;
                if (0x1ffff < uVar43) goto LAB_18044a52d;
                bVar5 = (byte)uVar43 & 0x3f;
                _Dst[uVar43 >> 6] =
                     _Dst[uVar43 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              }
              if (bVar4 && bVar85) {
                uVar52 = ((int)lVar44 + 0x89a + iVar54) * 0x165667b1 + uVar74;
                uVar52 = (uVar52 >> 0xd ^ uVar52) * 0x4bf19f61;
                fVar103 = unaff_XMM9_Da +
                          (float)((uVar52 >> 0x10 ^ uVar52) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                lVar65 = (local_238 + (longlong)puVar78) * 3;
                *(char *)((longlong)_Dst_00 + lVar65) =
                     (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                *(char *)((longlong)param_1 + lVar65 + 0x11) =
                     (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                *(char *)((longlong)param_1 + lVar65 + 0x12) =
                     (char)(int)(local_198 * fVar103 * fVar99);
                puVar41 = _Dst_00;
LAB_18044c37a:
                uVar43 = local_238 + (longlong)puVar78;
                if (0x1ffff < uVar43) goto LAB_18044a52d;
                bVar5 = (byte)uVar43 & 0x3f;
                _Dst[uVar43 >> 6] =
                     _Dst[uVar43 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              }
            }
          }
          else if ((longlong)puVar78 < local_350 && (bVar84 && bVar85)) {
            if ((int)uVar42 < (int)puVar80) {
              uVar43 = (longlong)local_318 + (longlong)puVar78;
              lVar65 = uVar43 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar65) = uVar46;
              *(undefined1 *)((longlong)param_1 + lVar65 + 0x11) = uVar70;
              *(undefined1 *)((longlong)param_1 + lVar65 + 0x12) = uVar34;
              if (0x1ffff < uVar43) goto LAB_18044a52d;
              bVar5 = (byte)uVar43 & 0x3f;
              _Dst[uVar43 >> 6] =
                   _Dst[uVar43 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            if (lVar20 < (longlong)puVar80) {
              uVar43 = uVar19 + (longlong)puVar78;
              lVar65 = uVar43 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar65) = uVar46;
              *(undefined1 *)((longlong)param_1 + lVar65 + 0x11) = uVar70;
              *(undefined1 *)((longlong)param_1 + lVar65 + 0x12) = uVar34;
              if (0x1ffff < uVar43) goto LAB_18044a52d;
              bVar5 = (byte)uVar43 & 0x3f;
              _Dst[uVar43 >> 6] =
                   _Dst[uVar43 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            if (lVar57 < (longlong)puVar80) {
              uVar43 = uVar22 + (longlong)puVar78;
              lVar65 = uVar43 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar65) = uVar46;
              *(undefined1 *)((longlong)param_1 + lVar65 + 0x11) = uVar70;
              *(undefined1 *)((longlong)param_1 + lVar65 + 0x12) = uVar34;
              if (0x1ffff < uVar43) goto LAB_18044a52d;
              bVar5 = (byte)uVar43 & 0x3f;
              _Dst[uVar43 >> 6] =
                   _Dst[uVar43 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            if ((longlong)puVar63 < (longlong)puVar80) {
              lVar65 = (local_238 + (longlong)puVar78) * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar65) = uVar46;
              *(undefined1 *)((longlong)param_1 + lVar65 + 0x11) = uVar70;
              *(undefined1 *)((longlong)param_1 + lVar65 + 0x12) = uVar34;
              goto LAB_18044c37a;
            }
          }
        }
        else {
          lVar65 = 0;
          puVar41 = (undefined8 *)(ulonglong)uVar13;
          uVar52 = (uVar42 * (int)local_370 + uVar9 + -2) * (int)local_358;
          do {
            lVar23 = uVar21 + lVar65;
            uVar39 = (uint)puVar41;
            if ((longlong)local_310 < lVar23) {
              if (lVar23 < (longlong)local_2c8) {
                fVar101 = (float)(int)((int)lVar65 + uVar28) / fVar86;
                fVar103 = fVar98 * fVar101 + (float)local_1a0;
                fVar104 = fVar100 * fVar101 + local_1a0._4_4_;
                fVar101 = local_198 + fVar101 * fVar107;
                if (local_184 == 1) {
                  uVar67 = ((uint)((ulonglong)puVar41 >> 0xd) ^ uVar39) * 0x4bf19f61;
                  fVar109 = (float)((uVar67 >> 0x10 ^ uVar67) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                            + unaff_XMM9_Da;
                  fVar103 = fVar109 * fVar103;
                  fVar104 = fVar109 * fVar104;
                  fVar101 = fVar109 * fVar101;
                }
              }
              else {
                fVar103 = (float)local_190;
                fVar104 = local_190._4_4_;
                fVar101 = local_188;
                if (local_184 == 1) {
                  uVar67 = ((uint)((ulonglong)puVar41 >> 0xd) ^ uVar39) * 0x4bf19f61;
                  fVar101 = unaff_XMM9_Da +
                            (float)((uVar67 >> 0x10 ^ uVar67) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                  ;
                  fVar103 = (float)local_190 * fVar101;
                  fVar104 = fVar101 * local_190._4_4_;
                  fVar101 = fVar101 * local_188;
                }
              }
            }
            else {
              fVar103 = (float)local_1a0;
              fVar104 = local_1a0._4_4_;
              fVar101 = local_198;
              if (local_184 == 1) {
                uVar67 = ((uint)((ulonglong)puVar41 >> 0xd) ^ uVar39) * 0x4bf19f61;
                fVar101 = unaff_XMM9_Da +
                          (float)((uVar67 >> 0x10 ^ uVar67) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                fVar103 = fVar101 * (float)local_1a0;
                fVar104 = fVar101 * local_1a0._4_4_;
                fVar101 = local_198 * fVar101;
              }
            }
            if (lVar23 < (longlong)puVar80 && ((longlong)puVar78 < local_350 && (bVar84 && bVar85)))
            {
              uVar43 = (ulonglong)uVar52 + (longlong)puVar78;
              lVar23 = uVar43 * 3;
              *(char *)((longlong)_Dst_00 + lVar23) = (char)(int)(fVar103 * fVar99);
              *(char *)((longlong)param_1 + lVar23 + 0x11) = (char)(int)(fVar104 * fVar99);
              *(char *)((longlong)param_1 + lVar23 + 0x12) = (char)(int)(fVar101 * fVar99);
              puVar83 = (undefined8 *)(ulonglong)uVar82;
              puVar80 = local_338;
              if (0x1ffff < uVar43) goto LAB_18044a52d;
              bVar5 = (byte)uVar43 & 0x3f;
              _Dst[uVar43 >> 6] =
                   _Dst[uVar43 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            puVar41 = (undefined8 *)(ulonglong)(uVar39 + 0x26254a26);
            lVar65 = lVar65 + 1;
            uVar52 = uVar52 + uVar82;
          } while ((int)lVar65 != 4);
        }
        puVar83 = (undefined8 *)(ulonglong)uVar82;
        puVar78 = (undefined8 *)((longlong)puVar78 + 1);
        uVar13 = uVar13 + 0x165667b1;
      } while (uVar12 != (uint)puVar78);
      iVar31 = 0xd - (int)local_280;
      puVar41 = (undefined8 *)(ulonglong)uVar6;
      bVar85 = (int)local_2a8 < 0;
      fVar101 = (float)(int)(uVar6 - iVar30) / fVar86;
      fVar103 = fVar98 * fVar101 + (float)local_1a0;
      local_2e0 = (undefined8 *)(ulonglong)(uint)fVar103;
      fVar104 = fVar100 * fVar101 + local_1a0._4_4_;
      fVar101 = local_198 + fVar101 * fVar107;
      local_318 = (undefined8 *)(ulonglong)(uint)fVar101;
      uVar21 = (ulonglong)((uVar6 * (int)local_370 + local_2a8) * (int)local_358);
      uVar35 = uVar35 + 0xcea566c3;
      lVar20 = uVar21 + (longlong)puVar62;
      lVar57 = lVar20 * 3 + 0x12;
      lVar44 = 0;
      puVar36 = (undefined8 *)(ulonglong)(bVar85 || (int)local_370 <= (int)local_2a8);
      puVar63 = puVar62;
      do {
        puVar50 = (undefined8 *)(ulonglong)uVar35;
        iVar54 = (int)puVar80;
        if (iVar26 == iVar30) {
          if (local_184 == 1) {
            if (((longlong)puVar63 < local_350 && (!bVar85 && (int)local_2a8 < (int)local_370)) &&
               ((int)uVar6 < iVar54)) {
              uVar13 = (uVar35 >> 0xd ^ uVar35) * 0x4bf19f61;
              fVar109 = unaff_XMM9_Da +
                        (float)((uVar13 >> 0x10 ^ uVar13) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
              *(char *)((longlong)param_1 + lVar44 + lVar20 * 3 + 0x10) =
                   (char)(int)(fVar109 * (float)local_1a0 * fVar99);
              *(char *)((longlong)param_1 + lVar44 + lVar20 * 3 + 0x11) =
                   (char)(int)(fVar109 * local_1a0._4_4_ * fVar99);
              *(char *)((longlong)param_1 + lVar44 + lVar57) =
                   (char)(int)(local_198 * fVar109 * fVar99);
              if (uVar21 + (longlong)puVar63 < 0x20000) goto LAB_18044cc74;
              goto LAB_18044a52d;
            }
          }
          else if (((longlong)puVar63 < local_350 && (!bVar85 && (int)local_2a8 < (int)local_370))
                  && ((int)uVar6 < iVar54)) {
            *(undefined1 *)((longlong)param_1 + lVar44 + lVar20 * 3 + 0x10) = uVar46;
            *(undefined1 *)((longlong)param_1 + lVar44 + lVar20 * 3 + 0x11) = uVar70;
            *(undefined1 *)((longlong)param_1 + lVar44 + lVar57) = uVar34;
            goto joined_r0x00018044cfec;
          }
        }
        else {
          if (iVar30 < (int)uVar6) {
            if ((int)uVar6 < iVar26) {
              fVar102 = fVar103;
              fVar108 = fVar104;
              fVar109 = fVar101;
              if (local_184 == 1) {
                uVar13 = (uVar35 >> 0xd ^ uVar35) * 0x4bf19f61;
                fVar109 = unaff_XMM9_Da +
                          (float)((uVar13 >> 0x10 ^ uVar13) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                fVar102 = fVar109 * fVar103;
                fVar108 = fVar109 * fVar104;
                fVar109 = fVar109 * fVar101;
              }
            }
            else {
              fVar102 = (float)local_190;
              fVar108 = local_190._4_4_;
              fVar109 = local_188;
              if (local_184 == 1) {
                uVar13 = (uVar35 >> 0xd ^ uVar35) * 0x4bf19f61;
                fVar109 = unaff_XMM9_Da +
                          (float)((uVar13 >> 0x10 ^ uVar13) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                fVar102 = fVar109 * (float)local_190;
                fVar108 = fVar109 * local_190._4_4_;
                fVar109 = fVar109 * local_188;
              }
            }
          }
          else {
            fVar102 = (float)local_1a0;
            fVar108 = local_1a0._4_4_;
            fVar109 = local_198;
            if (local_184 == 1) {
              uVar13 = (uVar35 >> 0xd ^ uVar35) * 0x4bf19f61;
              fVar109 = unaff_XMM9_Da +
                        (float)((uVar13 >> 0x10 ^ uVar13) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
              fVar102 = fVar109 * (float)local_1a0;
              fVar108 = fVar109 * local_1a0._4_4_;
              fVar109 = fVar109 * local_198;
            }
          }
          if (((longlong)puVar63 < local_350 && (!bVar85 && (int)local_370 > (int)local_2a8)) &&
             ((int)uVar6 < iVar54)) {
            *(char *)((longlong)param_1 + lVar44 + lVar20 * 3 + 0x10) =
                 (char)(int)(fVar102 * fVar99);
            *(char *)((longlong)param_1 + lVar44 + lVar20 * 3 + 0x11) =
                 (char)(int)(fVar108 * fVar99);
            *(char *)((longlong)param_1 + lVar44 + lVar57) = (char)(int)(fVar109 * fVar99);
joined_r0x00018044cfec:
            if (0x1ffff < uVar21 + (longlong)puVar63) goto LAB_18044a52d;
LAB_18044cc74:
            bVar5 = (byte)(uVar21 + (longlong)puVar63) & 0x3f;
            _Dst[uVar21 + (longlong)puVar63 >> 6] =
                 _Dst[uVar21 + (longlong)puVar63 >> 6] &
                 (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
          }
        }
        puVar63 = (undefined8 *)((longlong)puVar63 + 1);
        uVar35 = uVar35 + 0x165667b1;
        lVar44 = lVar44 + 3;
      } while ((int)lVar44 != 9);
      uVar42 = (uVar6 * (int)local_370 + uVar9 + -2) * (int)local_358 + iVar68 + 10;
      puVar50 = (undefined8 *)(ulonglong)uVar42;
      local_2e0 = (undefined8 *)(local_308 + 10);
      fVar101 = (float)(int)(uVar6 - iVar30) / fVar86;
      fVar103 = fVar98 * fVar101 + (float)local_1a0;
      fVar104 = fVar100 * fVar101 + local_1a0._4_4_;
      local_318 = (undefined8 *)(ulonglong)(uint)fVar104;
      fVar101 = local_198 + fVar101 * fVar107;
      uVar13 = iVar16 + local_1d8 + uVar7 * -0x26254a26 + 0x3e556d38;
      puVar64 = (undefined1 *)((longlong)param_1 + (uVar21 + local_308) * 3 + 0x30);
      lVar20 = 0;
      puVar63 = local_2e0;
      do {
        lVar57 = (longlong)local_2e0 + lVar20;
        uVar74 = uVar42 + (int)lVar20;
        uVar52 = local_2a8 | (uint)lVar57;
        puVar36 = (undefined8 *)(ulonglong)uVar13;
        if (iVar26 == iVar30) {
          if (local_184 == 1) {
            if (((int)local_2a8 < (int)local_370 && (lVar57 < local_350 && -1 < (int)uVar52)) &&
               ((int)uVar6 < iVar54)) {
              uVar52 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
              fVar109 = unaff_XMM9_Da +
                        (float)((uVar52 >> 0x10 ^ uVar52) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
              puVar64[-2] = (char)(int)(fVar109 * (float)local_1a0 * fVar99);
              puVar64[-1] = (char)(int)(fVar109 * local_1a0._4_4_ * fVar99);
              *puVar64 = (char)(int)(local_198 * fVar109 * fVar99);
              if (uVar74 < 0x20000) {
                uVar22 = local_308 + uVar21 + 10 + lVar20;
                goto LAB_18044d0e4;
              }
              goto LAB_18044a52d;
            }
          }
          else if (((int)local_2a8 < (int)local_370 && (lVar57 < local_350 && -1 < (int)uVar52)) &&
                  ((int)uVar6 < iVar54)) {
            puVar64[-2] = uVar46;
            puVar64[-1] = uVar70;
            uVar51 = uVar34;
            goto LAB_18044d0d0;
          }
        }
        else {
          if (iVar30 < (int)uVar6) {
            if ((int)uVar6 < iVar26) {
              fVar102 = fVar103;
              fVar108 = fVar104;
              fVar109 = fVar101;
              if (local_184 == 1) {
                uVar58 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
                fVar109 = unaff_XMM9_Da +
                          (float)((uVar58 >> 0x10 ^ uVar58) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                fVar102 = fVar109 * fVar103;
                fVar108 = fVar109 * fVar104;
                fVar109 = fVar109 * fVar101;
              }
            }
            else {
              fVar102 = (float)local_190;
              fVar108 = local_190._4_4_;
              fVar109 = local_188;
              if (local_184 == 1) {
                uVar58 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
                fVar109 = unaff_XMM9_Da +
                          (float)((uVar58 >> 0x10 ^ uVar58) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                fVar102 = fVar109 * (float)local_190;
                fVar108 = fVar109 * local_190._4_4_;
                fVar109 = fVar109 * local_188;
              }
            }
          }
          else {
            fVar102 = (float)local_1a0;
            fVar108 = local_1a0._4_4_;
            fVar109 = local_198;
            if (local_184 == 1) {
              uVar58 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
              fVar109 = unaff_XMM9_Da +
                        (float)((uVar58 >> 0x10 ^ uVar58) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
              fVar102 = fVar109 * (float)local_1a0;
              fVar108 = fVar109 * local_1a0._4_4_;
              fVar109 = fVar109 * local_198;
            }
          }
          if ((((-1 < (int)uVar52) && ((int)local_2a8 < (int)local_370)) && (lVar57 < local_350)) &&
             ((int)uVar6 < iVar54)) {
            uVar51 = (undefined1)(int)(fVar109 * fVar99);
            puVar64[-2] = (char)(int)(fVar102 * fVar99);
            puVar64[-1] = (char)(int)(fVar108 * fVar99);
LAB_18044d0d0:
            *puVar64 = uVar51;
            if (0x1ffff < uVar74) goto LAB_18044a52d;
            uVar22 = (longlong)puVar63 + uVar21;
LAB_18044d0e4:
            bVar5 = (byte)uVar22 & 0x3f;
            _Dst[uVar22 >> 6] =
                 _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
          }
        }
        puVar63 = (undefined8 *)((longlong)puVar63 + 1);
        lVar20 = lVar20 + 1;
        uVar13 = uVar13 + 0x165667b1;
        puVar64 = puVar64 + 3;
      } while (lVar20 != 3);
      uVar74 = uVar7 ^ 0xf;
      puVar66 = (undefined8 *)(ulonglong)uVar74;
      bVar85 = (int)local_1f0 < (int)local_370;
      uVar21 = (ulonglong)(((int)local_370 * uVar74 + local_1f0) * (int)local_358);
      puVar63 = (undefined8 *)((longlong)puVar66 + 1);
      iVar38 = (int)puVar63;
      uVar13 = ((int)local_370 * iVar38 + local_1f0) * (int)local_358;
      local_238 = (ulonglong)uVar13;
      local_318 = (undefined8 *)((longlong)puVar66 + 2);
      iVar37 = (int)local_318;
      local_280 = (ulonglong)(((int)local_370 * iVar37 + local_1f0) * (int)local_358);
      puVar78 = (undefined8 *)((longlong)puVar66 + 3);
      iVar27 = (int)puVar78;
      local_290 = (ulonglong)(((int)local_370 * iVar27 + local_1f0) * (int)local_358);
      puVar11 = (undefined8 *)((ulonglong)puVar66 | 4);
      uVar42 = (uint)puVar11;
      local_220 = (undefined8 *)(ulonglong)(((int)local_370 * uVar42 + local_1f0) * (int)local_358);
      iVar17 = uVar74 * 0x2de;
      bVar2 = (longlong)puVar63 < (longlong)puVar80;
      bVar3 = (longlong)local_318 < (longlong)puVar80;
      bVar4 = (longlong)puVar78 < (longlong)puVar80;
      local_15c = (iVar27 * 0x3d8 + local_1f0) * 0x27d4eb2f;
      bVar84 = (longlong)puVar11 < (longlong)puVar80;
      local_160 = (uVar42 * 0x3d8 + local_1f0) * 0x27d4eb2f;
      uVar52 = ((uVar74 * 0x26254a26 + iVar16) - local_1d8) + 0x47db1b46;
      puVar36 = (undefined8 *)(ulonglong)(uint)-iVar30;
      local_2a8 = (uVar9 + (int)local_370 * uVar74 + -1) * (int)local_358;
      local_120 = (longlong)puVar11 * 0x2de;
      puVar50 = puVar62;
      do {
        puVar83 = (undefined8 *)(ulonglong)uVar82;
        if (iVar26 == iVar30) {
          if (local_184 == 1) {
            if ((-1 < (int)local_1f0) && ((longlong)puVar50 < local_350)) {
              iVar56 = (int)puVar50;
              if ((int)uVar74 < iVar54 && bVar85) {
                uVar58 = uVar74 * 0x26254a26 + iVar56 * 0x165667b1 + local_1f0 * 0x27d4eb2f;
                uVar58 = (uVar58 >> 0xd ^ uVar58) * 0x4bf19f61;
                fVar103 = unaff_XMM9_Da +
                          (float)((uVar58 >> 0x10 ^ uVar58) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                uVar22 = (longlong)puVar50 + uVar21;
                lVar20 = uVar22 * 3;
                *(char *)((longlong)_Dst_00 + lVar20) =
                     (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                *(char *)((longlong)param_1 + lVar20 + 0x11) =
                     (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                *(char *)((longlong)param_1 + lVar20 + 0x12) =
                     (char)(int)(local_198 * fVar103 * fVar99);
                if (0x1ffff < uVar22) goto LAB_18044a52d;
                bVar5 = (byte)uVar22 & 0x3f;
                _Dst[uVar22 >> 6] =
                     _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              }
              if (puVar63 != puVar41) {
                if (bVar2 && bVar85) {
                  uVar58 = (iVar17 + 0x2de + iVar56) * 0x165667b1 +
                           (iVar38 * 0x3d8 + local_1f0) * 0x27d4eb2f;
                  uVar58 = (uVar58 >> 0xd ^ uVar58) * 0x4bf19f61;
                  fVar103 = unaff_XMM9_Da +
                            (float)((uVar58 >> 0x10 ^ uVar58) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                  ;
                  uVar22 = (longlong)puVar50 + local_238;
                  lVar20 = uVar22 * 3;
                  *(char *)((longlong)_Dst_00 + lVar20) =
                       (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                  *(char *)((longlong)param_1 + lVar20 + 0x11) =
                       (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                  *(char *)((longlong)param_1 + lVar20 + 0x12) =
                       (char)(int)(local_198 * fVar103 * fVar99);
                  if (0x1ffff < uVar22) goto LAB_18044a52d;
                  bVar5 = (byte)uVar22 & 0x3f;
                  _Dst[uVar22 >> 6] =
                       _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                }
                if (local_318 != puVar41) {
                  if (bVar3 && bVar85) {
                    uVar58 = (iVar17 + 0x5bc + iVar56) * 0x165667b1 +
                             (iVar37 * 0x3d8 + local_1f0) * 0x27d4eb2f;
                    uVar58 = (uVar58 >> 0xd ^ uVar58) * 0x4bf19f61;
                    fVar103 = unaff_XMM9_Da +
                              (float)((uVar58 >> 0x10 ^ uVar58) % 999) * DAT_1804fb6e0 *
                              DAT_1804fe518;
                    uVar22 = (longlong)puVar50 + local_280;
                    lVar20 = uVar22 * 3;
                    *(char *)((longlong)_Dst_00 + lVar20) =
                         (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                    *(char *)((longlong)param_1 + lVar20 + 0x11) =
                         (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                    *(char *)((longlong)param_1 + lVar20 + 0x12) =
                         (char)(int)(local_198 * fVar103 * fVar99);
                    if (0x1ffff < uVar22) goto LAB_18044a52d;
                    bVar5 = (byte)uVar22 & 0x3f;
                    _Dst[uVar22 >> 6] =
                         _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                  }
                  if (puVar78 != puVar41) {
                    if (bVar4 && bVar85) {
                      uVar58 = (iVar17 + 0x89a + iVar56) * 0x165667b1 + local_15c;
                      uVar58 = (uVar58 >> 0xd ^ uVar58) * 0x4bf19f61;
                      fVar103 = unaff_XMM9_Da +
                                (float)((uVar58 >> 0x10 ^ uVar58) % 999) * DAT_1804fb6e0 *
                                DAT_1804fe518;
                      uVar22 = (longlong)puVar50 + local_290;
                      lVar20 = uVar22 * 3;
                      *(char *)((longlong)_Dst_00 + lVar20) =
                           (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                      *(char *)((longlong)param_1 + lVar20 + 0x11) =
                           (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                      *(char *)((longlong)param_1 + lVar20 + 0x12) =
                           (char)(int)(local_198 * fVar103 * fVar99);
                      if (0x1ffff < uVar22) goto LAB_18044a52d;
                      bVar5 = (byte)uVar22 & 0x3f;
                      _Dst[uVar22 >> 6] =
                           _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                    }
                    if ((uVar42 != uVar6) && (bVar84 && bVar85)) {
                      uVar58 = ((int)local_120 + iVar56) * 0x165667b1 + local_160;
                      uVar58 = (uVar58 >> 0xd ^ uVar58) * 0x4bf19f61;
                      fVar103 = unaff_XMM9_Da +
                                (float)((uVar58 >> 0x10 ^ uVar58) % 999) * DAT_1804fb6e0 *
                                DAT_1804fe518;
                      lVar20 = ((longlong)puVar50 + (longlong)local_220) * 3;
                      *(char *)((longlong)_Dst_00 + lVar20) =
                           (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                      *(char *)((longlong)param_1 + lVar20 + 0x11) =
                           (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                      *(char *)((longlong)param_1 + lVar20 + 0x12) =
                           (char)(int)(local_198 * fVar103 * fVar99);
                      if (0x1ffff < (ulonglong)((longlong)puVar50 + (longlong)local_220))
                      goto LAB_18044a52d;
LAB_18044e10c:
                      bVar5 = (byte)((longlong)puVar50 + (longlong)local_220) & 0x3f;
                      _Dst[(ulonglong)((longlong)puVar50 + (longlong)local_220) >> 6] =
                           _Dst[(ulonglong)((longlong)puVar50 + (longlong)local_220) >> 6] &
                           (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                    }
                  }
                }
              }
            }
          }
          else if ((longlong)puVar50 < local_350 && (-1 < (int)local_1f0 && bVar85)) {
            if ((int)uVar74 < (int)puVar80) {
              uVar22 = (longlong)puVar50 + uVar21;
              lVar20 = uVar22 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar46;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar70;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar34;
              if (0x1ffff < uVar22) goto LAB_18044a52d;
              bVar5 = (byte)uVar22 & 0x3f;
              _Dst[uVar22 >> 6] =
                   _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            if (puVar63 != puVar41) {
              if ((longlong)puVar63 < (longlong)puVar80) {
                uVar22 = (longlong)puVar50 + local_238;
                lVar20 = uVar22 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar46;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar70;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar34;
                if (0x1ffff < uVar22) goto LAB_18044a52d;
                bVar5 = (byte)uVar22 & 0x3f;
                _Dst[uVar22 >> 6] =
                     _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              }
              if (local_318 != puVar41) {
                if ((longlong)local_318 < (longlong)puVar80) {
                  uVar22 = (longlong)puVar50 + local_280;
                  lVar20 = uVar22 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar46;
                  *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar70;
                  *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar34;
                  if (0x1ffff < uVar22) goto LAB_18044a52d;
                  bVar5 = (byte)uVar22 & 0x3f;
                  _Dst[uVar22 >> 6] =
                       _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                }
                if (puVar78 != puVar41) {
                  if ((longlong)puVar78 < (longlong)puVar80) {
                    uVar22 = (longlong)puVar50 + local_290;
                    lVar20 = uVar22 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar46;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar70;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar34;
                    if (0x1ffff < uVar22) goto LAB_18044a52d;
                    bVar5 = (byte)uVar22 & 0x3f;
                    _Dst[uVar22 >> 6] =
                         _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                  }
                  if (puVar11 != puVar41 && (longlong)puVar11 < (longlong)puVar80) {
                    lVar20 = ((longlong)puVar50 + (longlong)local_220) * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar46;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar70;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar34;
                    if ((ulonglong)((longlong)puVar50 + (longlong)local_220) < 0x20000)
                    goto LAB_18044e10c;
                    goto LAB_18044a52d;
                  }
                }
              }
            }
          }
        }
        else {
          puVar33 = puVar66;
          uVar28 = local_2a8;
          uVar58 = uVar52;
          do {
            if ((longlong)local_310 < (longlong)puVar33) {
              if ((longlong)puVar33 < (longlong)local_2c8) {
                fVar101 = (float)((int)puVar33 + -iVar30) / fVar86;
                fVar103 = fVar98 * fVar101 + (float)local_1a0;
                fVar104 = fVar100 * fVar101 + local_1a0._4_4_;
                fVar101 = local_198 + fVar101 * fVar107;
                if (local_184 == 1) {
                  uVar35 = (uVar58 >> 0xd ^ uVar58) * 0x4bf19f61;
                  fVar109 = (float)((uVar35 >> 0x10 ^ uVar35) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                            + unaff_XMM9_Da;
                  puVar80 = local_338;
                  fVar103 = fVar109 * fVar103;
                  fVar104 = fVar109 * fVar104;
                  fVar101 = fVar109 * fVar101;
                }
              }
              else {
                fVar103 = (float)local_190;
                fVar104 = local_190._4_4_;
                fVar101 = local_188;
                if (local_184 == 1) {
                  uVar35 = (uVar58 >> 0xd ^ uVar58) * 0x4bf19f61;
                  fVar101 = unaff_XMM9_Da +
                            (float)((uVar35 >> 0x10 ^ uVar35) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                  ;
                  fVar103 = (float)local_190 * fVar101;
                  fVar104 = fVar101 * local_190._4_4_;
                  fVar101 = fVar101 * local_188;
                  puVar80 = local_338;
                }
              }
            }
            else {
              fVar103 = (float)local_1a0;
              fVar104 = local_1a0._4_4_;
              fVar101 = local_198;
              if (local_184 == 1) {
                uVar35 = (uVar58 >> 0xd ^ uVar58) * 0x4bf19f61;
                fVar101 = unaff_XMM9_Da +
                          (float)((uVar35 >> 0x10 ^ uVar35) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                fVar103 = fVar101 * (float)local_1a0;
                fVar104 = fVar101 * local_1a0._4_4_;
                fVar101 = local_198 * fVar101;
                puVar80 = local_338;
              }
            }
            if ((longlong)puVar33 < (longlong)puVar80 &&
                ((longlong)puVar50 < local_350 && (-1 < (int)local_1f0 && bVar85))) {
              uVar22 = (ulonglong)uVar28 + (longlong)puVar50;
              lVar20 = uVar22 * 3;
              *(char *)((longlong)_Dst_00 + lVar20) = (char)(int)(fVar103 * fVar99);
              puVar83 = (undefined8 *)(ulonglong)uVar82;
              *(char *)((longlong)param_1 + lVar20 + 0x11) = (char)(int)(fVar104 * fVar99);
              *(char *)((longlong)param_1 + lVar20 + 0x12) = (char)(int)(fVar101 * fVar99);
              puVar80 = local_338;
              if (0x1ffff < uVar22) goto LAB_18044a52d;
              bVar5 = (byte)uVar22 & 0x3f;
              _Dst[uVar22 >> 6] =
                   _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            puVar33 = (undefined8 *)((longlong)puVar33 + 1);
            uVar58 = uVar58 + 0x26254a26;
            uVar28 = uVar28 + uVar82;
          } while (puVar41 != puVar33);
        }
        puVar50 = (undefined8 *)((longlong)puVar50 + 1);
        uVar52 = uVar52 + 0x165667b1;
      } while (iVar31 != (int)puVar50);
      bVar85 = (int)local_1f0 < (int)local_370;
      uVar43 = (ulonglong)(((int)local_370 * uVar74 + local_1f0) * (int)local_358);
      uVar22 = (ulonglong)(((int)local_370 * iVar38 + local_1f0) * (int)local_358);
      uVar21 = (ulonglong)(((int)local_370 * iVar37 + local_1f0) * (int)local_358);
      local_280 = (ulonglong)(((int)local_370 * iVar27 + local_1f0) * (int)local_358);
      uVar19 = (ulonglong)(((int)local_370 * uVar42 + local_1f0) * (int)local_358);
      bVar84 = (int)uVar74 < (int)puVar80 && bVar85;
      local_2a8 = CONCAT31((int3)(local_2a8 >> 8),bVar84);
      bVar2 = (longlong)puVar63 < (longlong)puVar80;
      bVar47 = (longlong)local_318 < (longlong)puVar80 && bVar85;
      local_238 = (ulonglong)CONCAT31((int3)(uVar13 >> 8),bVar47);
      bVar3 = (longlong)puVar78 < (longlong)puVar80;
      uVar6 = (iVar27 * 0x3d8 + local_1f0) * 0x27d4eb2f;
      local_290 = (ulonglong)uVar6;
      bVar4 = (longlong)puVar11 < (longlong)puVar80;
      puVar36 = (undefined8 *)(ulonglong)(local_1d8 + iVar16 + uVar74 * 0x26254a26 + 0xb78b21bb);
      puVar50 = local_2e0;
      do {
        puVar83 = (undefined8 *)(ulonglong)uVar82;
        uVar52 = (uint)puVar50;
        uVar13 = local_1f0 | uVar52;
        if (iVar26 == iVar30) {
          if (local_184 == 1) {
            if ((longlong)puVar50 < local_350 && -1 < (int)uVar13) {
              if (bVar84) {
                uVar13 = uVar74 * 0x26254a26 + uVar52 * 0x165667b1 + local_1f0 * 0x27d4eb2f;
                uVar13 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
                fVar103 = unaff_XMM9_Da +
                          (float)((uVar13 >> 0x10 ^ uVar13) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                uVar24 = uVar43 + (longlong)puVar50;
                lVar20 = uVar24 * 3;
                *(char *)((longlong)_Dst_00 + lVar20) =
                     (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                *(char *)((longlong)param_1 + lVar20 + 0x11) =
                     (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                *(char *)((longlong)param_1 + lVar20 + 0x12) =
                     (char)(int)(local_198 * fVar103 * fVar99);
                if (0x1ffff < uVar24) goto LAB_18044a52d;
                bVar5 = (byte)uVar24 & 0x3f;
                _Dst[uVar24 >> 6] =
                     _Dst[uVar24 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                puVar80 = local_338;
              }
              if (puVar63 != puVar41) {
                if (bVar2 && bVar85) {
                  uVar13 = (iVar17 + 0x2de + uVar52) * 0x165667b1 +
                           (iVar38 * 0x3d8 + local_1f0) * 0x27d4eb2f;
                  uVar13 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
                  fVar103 = unaff_XMM9_Da +
                            (float)((uVar13 >> 0x10 ^ uVar13) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                  ;
                  uVar24 = uVar22 + (longlong)puVar50;
                  lVar20 = uVar24 * 3;
                  *(char *)((longlong)_Dst_00 + lVar20) =
                       (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                  *(char *)((longlong)param_1 + lVar20 + 0x11) =
                       (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                  *(char *)((longlong)param_1 + lVar20 + 0x12) =
                       (char)(int)(local_198 * fVar103 * fVar99);
                  if (0x1ffff < uVar24) goto LAB_18044a52d;
                  bVar5 = (byte)uVar24 & 0x3f;
                  _Dst[uVar24 >> 6] =
                       _Dst[uVar24 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                  puVar80 = local_338;
                }
                if (local_318 != puVar41) {
                  if (bVar47) {
                    uVar13 = (iVar17 + 0x5bc + uVar52) * 0x165667b1 +
                             (iVar37 * 0x3d8 + local_1f0) * 0x27d4eb2f;
                    uVar13 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
                    fVar103 = unaff_XMM9_Da +
                              (float)((uVar13 >> 0x10 ^ uVar13) % 999) * DAT_1804fb6e0 *
                              DAT_1804fe518;
                    uVar24 = uVar21 + (longlong)puVar50;
                    lVar20 = uVar24 * 3;
                    *(char *)((longlong)_Dst_00 + lVar20) =
                         (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                    *(char *)((longlong)param_1 + lVar20 + 0x11) =
                         (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                    *(char *)((longlong)param_1 + lVar20 + 0x12) =
                         (char)(int)(local_198 * fVar103 * fVar99);
                    if (0x1ffff < uVar24) goto LAB_18044a52d;
                    bVar5 = (byte)uVar24 & 0x3f;
                    _Dst[uVar24 >> 6] =
                         _Dst[uVar24 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                    puVar80 = local_338;
                  }
                  if (puVar78 != puVar41) {
                    if (bVar3 && bVar85) {
                      uVar13 = (iVar17 + 0x89a + uVar52) * 0x165667b1 + uVar6;
                      uVar13 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
                      fVar103 = unaff_XMM9_Da +
                                (float)((uVar13 >> 0x10 ^ uVar13) % 999) * DAT_1804fb6e0 *
                                DAT_1804fe518;
                      uVar24 = local_280 + (longlong)puVar50;
                      lVar20 = uVar24 * 3;
                      *(char *)((longlong)_Dst_00 + lVar20) =
                           (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                      *(char *)((longlong)param_1 + lVar20 + 0x11) =
                           (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                      *(char *)((longlong)param_1 + lVar20 + 0x12) =
                           (char)(int)(local_198 * fVar103 * fVar99);
                      if (0x1ffff < uVar24) goto LAB_18044a52d;
                      bVar5 = (byte)uVar24 & 0x3f;
                      _Dst[uVar24 >> 6] =
                           _Dst[uVar24 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                      puVar80 = local_338;
                    }
                    if ((puVar11 != puVar41) && (bVar4 && bVar85)) {
                      uVar13 = ((int)local_120 + uVar52) * 0x165667b1 +
                               (uVar42 * 0x3d8 + local_1f0) * 0x27d4eb2f;
                      uVar13 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
                      fVar103 = unaff_XMM9_Da +
                                (float)((uVar13 >> 0x10 ^ uVar13) % 999) * DAT_1804fb6e0 *
                                DAT_1804fe518;
                      lVar20 = (uVar19 + (longlong)puVar50) * 3;
                      *(char *)((longlong)_Dst_00 + lVar20) =
                           (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                      *(char *)((longlong)param_1 + lVar20 + 0x11) =
                           (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                      *(char *)((longlong)param_1 + lVar20 + 0x12) =
                           (char)(int)(local_198 * fVar103 * fVar99);
LAB_18044ed63:
                      uVar24 = uVar19 + (longlong)puVar50;
                      if (0x1ffff < uVar24) goto LAB_18044a52d;
                      bVar5 = (byte)uVar24 & 0x3f;
                      _Dst[uVar24 >> 6] =
                           _Dst[uVar24 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                      puVar80 = local_338;
                    }
                  }
                }
              }
            }
          }
          else if (((longlong)puVar50 < local_350 && -1 < (int)uVar13) &&
                   (int)local_1f0 < (int)local_370) {
            if ((int)uVar74 < (int)puVar80) {
              uVar24 = uVar43 + (longlong)puVar50;
              lVar20 = uVar24 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar46;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar70;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar34;
              if (0x1ffff < uVar24) goto LAB_18044a52d;
              bVar5 = (byte)uVar24 & 0x3f;
              _Dst[uVar24 >> 6] =
                   _Dst[uVar24 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              puVar80 = local_338;
            }
            if (puVar63 != puVar41) {
              if ((longlong)puVar63 < (longlong)puVar80) {
                uVar24 = uVar22 + (longlong)puVar50;
                lVar20 = uVar24 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar46;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar70;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar34;
                if (0x1ffff < uVar24) goto LAB_18044a52d;
                bVar5 = (byte)uVar24 & 0x3f;
                _Dst[uVar24 >> 6] =
                     _Dst[uVar24 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                puVar80 = local_338;
              }
              if (local_318 != puVar41) {
                if ((longlong)local_318 < (longlong)puVar80) {
                  uVar24 = uVar21 + (longlong)puVar50;
                  lVar20 = uVar24 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar46;
                  *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar70;
                  *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar34;
                  if (0x1ffff < uVar24) goto LAB_18044a52d;
                  bVar5 = (byte)uVar24 & 0x3f;
                  _Dst[uVar24 >> 6] =
                       _Dst[uVar24 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                  puVar80 = local_338;
                }
                if (puVar78 != puVar41) {
                  if ((longlong)puVar78 < (longlong)puVar80) {
                    uVar24 = local_280 + (longlong)puVar50;
                    lVar20 = uVar24 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar46;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar70;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar34;
                    if (0x1ffff < uVar24) goto LAB_18044a52d;
                    bVar5 = (byte)uVar24 & 0x3f;
                    _Dst[uVar24 >> 6] =
                         _Dst[uVar24 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                    puVar80 = local_338;
                  }
                  if (puVar11 != puVar41 && (longlong)puVar11 < (longlong)puVar80) {
                    lVar20 = (uVar19 + (longlong)puVar50) * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar46;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar70;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar34;
                    goto LAB_18044ed63;
                  }
                }
              }
            }
          }
        }
        else {
          puVar33 = puVar66;
          puVar83 = puVar36;
          uVar52 = ((int)local_370 * uVar74 + uVar9 + -1) * (int)local_358;
          do {
            uVar58 = (uint)puVar83;
            if ((longlong)local_310 < (longlong)puVar33) {
              if ((longlong)puVar33 < (longlong)local_2c8) {
                fVar101 = (float)((int)puVar33 - iVar30) / fVar86;
                fVar103 = fVar98 * fVar101 + (float)local_1a0;
                fVar104 = fVar100 * fVar101 + local_1a0._4_4_;
                fVar101 = local_198 + fVar101 * fVar107;
                if (local_184 == 1) {
                  uVar28 = ((uint)((ulonglong)puVar83 >> 0xd) ^ uVar58) * 0x4bf19f61;
                  fVar109 = (float)((uVar28 >> 0x10 ^ uVar28) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                            + unaff_XMM9_Da;
                  puVar80 = local_338;
                  fVar103 = fVar109 * fVar103;
                  fVar104 = fVar109 * fVar104;
                  fVar101 = fVar109 * fVar101;
                }
              }
              else {
                fVar103 = (float)local_190;
                fVar104 = local_190._4_4_;
                fVar101 = local_188;
                if (local_184 == 1) {
                  uVar28 = ((uint)((ulonglong)puVar83 >> 0xd) ^ uVar58) * 0x4bf19f61;
                  fVar101 = unaff_XMM9_Da +
                            (float)((uVar28 >> 0x10 ^ uVar28) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                  ;
                  fVar103 = (float)local_190 * fVar101;
                  fVar104 = fVar101 * local_190._4_4_;
                  fVar101 = fVar101 * local_188;
                  puVar80 = local_338;
                }
              }
            }
            else {
              fVar103 = (float)local_1a0;
              fVar104 = local_1a0._4_4_;
              fVar101 = local_198;
              if (local_184 == 1) {
                uVar28 = ((uint)((ulonglong)puVar83 >> 0xd) ^ uVar58) * 0x4bf19f61;
                fVar101 = unaff_XMM9_Da +
                          (float)((uVar28 >> 0x10 ^ uVar28) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                fVar103 = fVar101 * (float)local_1a0;
                fVar104 = fVar101 * local_1a0._4_4_;
                fVar101 = local_198 * fVar101;
                puVar80 = local_338;
              }
            }
            if ((longlong)puVar33 < (longlong)puVar80 &&
                (((int)local_1f0 < (int)local_370 && (longlong)puVar50 < local_350) &&
                -1 < (int)uVar13)) {
              puVar80 = (undefined8 *)
                        CONCAT44((int)((ulonglong)puVar80 >> 0x20),(int)(fVar104 * fVar99));
              uVar24 = (ulonglong)uVar52 + (longlong)puVar50;
              lVar20 = uVar24 * 3;
              *(char *)((longlong)_Dst_00 + lVar20) = (char)(int)(fVar103 * fVar99);
              puVar83 = (undefined8 *)(ulonglong)uVar82;
              *(char *)((longlong)param_1 + lVar20 + 0x11) = (char)(int)(fVar104 * fVar99);
              *(char *)((longlong)param_1 + lVar20 + 0x12) = (char)(int)(fVar101 * fVar99);
              if (0x1ffff < uVar24) goto LAB_18044a52d;
              bVar5 = (byte)uVar24 & 0x3f;
              _Dst[uVar24 >> 6] =
                   _Dst[uVar24 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              puVar80 = local_338;
            }
            puVar33 = (undefined8 *)((longlong)puVar33 + 1);
            puVar83 = (undefined8 *)(ulonglong)(uVar58 + 0x26254a26);
            uVar52 = uVar52 + uVar82;
          } while (puVar41 != puVar33);
        }
        puVar83 = (undefined8 *)(ulonglong)uVar82;
        puVar50 = (undefined8 *)((longlong)puVar50 + 1);
        puVar36 = (undefined8 *)(ulonglong)((int)puVar36 + 0x165667b1);
      } while (puVar50 != (undefined8 *)(ulonglong)uVar12);
      iVar30 = 0x10 - uVar7;
      iVar16 = (int)local_370 * iVar30;
      uVar12 = (uVar9 + iVar16 + -1) * (int)local_358;
      puVar50 = (undefined8 *)(ulonglong)uVar12;
      uVar6 = -iVar68;
      iVar31 = uVar12 + uVar6;
      iVar26 = (int)puVar80;
      puVar41 = puVar62;
      if (((((int)local_1b0 < (int)local_358) && (-1 < (int)local_1f0)) &&
          ((int)local_1f0 < (int)local_370)) && (iVar30 < iVar26)) {
        uVar21 = (ulonglong)((iVar16 + local_1f0) * (int)local_358) + (longlong)puVar62;
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x7878;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 100;
        if (0x1ffff < iVar31 + 5U) goto LAB_18044a52d;
        bVar5 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5)
        ;
      }
      if ((((longlong)puVar62 + 1 < local_350) && (-1 < (int)local_1f0)) &&
         (((int)local_1f0 < (int)local_370 && (iVar30 < iVar26)))) {
        uVar21 = (longlong)puVar62 + 1 + (ulonglong)((iVar16 + local_1f0) * (int)local_358);
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x7878;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 100;
        if (iVar31 - 0x1fffaU < 0xfffe0000) goto LAB_18044a52d;
        bVar5 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5)
        ;
      }
      puVar41 = (undefined8 *)((longlong)puVar62 + 2);
      if ((((longlong)puVar41 < local_350) && (-1 < (int)local_1f0)) &&
         (((int)local_1f0 < (int)local_370 && (iVar30 < iVar26)))) {
        puVar41 = (undefined8 *)
                  ((longlong)puVar41 + (ulonglong)((iVar16 + local_1f0) * (int)local_358));
        *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar41 * 3) = 0x7878;
        *(undefined1 *)((longlong)param_1 + (longlong)puVar41 * 3 + 0x12) = 100;
        if (iVar31 - 0x1fff9U < 0xfffe0000) goto LAB_18044a52d;
        bVar5 = (byte)puVar41 & 0x3f;
        _Dst[(ulonglong)puVar41 >> 6] =
             _Dst[(ulonglong)puVar41 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
      }
      uVar12 = uVar12 + iVar68;
      puVar50 = (undefined8 *)(ulonglong)uVar12;
      if (((((longlong)local_2e0 < local_350) && (-1 < (int)local_1f0)) &&
          ((int)local_1f0 < (int)local_370)) && (iVar30 < iVar26)) {
        uVar21 = (longlong)local_2e0 + (ulonglong)((iVar16 + local_1f0) * (int)local_358);
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x7878;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 100;
        if (uVar12 - 0x1fff6 < 0xfffe0000) goto LAB_18044a52d;
        bVar5 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5)
        ;
      }
      if ((((longlong)(local_308 + 0xb) < local_350) && (-1 < (int)local_1f0)) &&
         (((int)local_1f0 < (int)local_370 && (iVar30 < iVar26)))) {
        uVar21 = local_308 + 0xb + (ulonglong)((iVar16 + local_1f0) * (int)local_358);
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x7878;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 100;
        if (uVar12 - 0x1fff5 < 0xfffe0000) goto LAB_18044a52d;
        bVar5 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5)
        ;
      }
      if ((((longlong)(local_308 + 0xc) < local_350) && (-1 < (int)local_1f0)) &&
         (((int)local_1f0 < (int)local_370 && (iVar30 < iVar26)))) {
        uVar21 = local_308 + 0xc + (ulonglong)((iVar16 + local_1f0) * (int)local_358);
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x7878;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 100;
        puVar50 = (undefined8 *)(ulonglong)(uVar12 - 0x1fff4);
        if (uVar12 - 0x1fff4 < 0xfffe0000) goto LAB_18044a52d;
        bVar5 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5)
        ;
      }
      fVar88 = fVar99 * fVar88;
      in_ZMM1 = ZEXT464((uint)fVar88);
      puVar50 = (undefined8 *)(ulonglong)(uint)(int)(fVar99 * local_154);
      uVar34 = (undefined1)(int)(fVar99 * local_154);
      uVar46 = (undefined1)(int)fVar88;
      uVar70 = (undefined1)(int)(fVar99 * fVar87);
      if ((((int)uVar25 < (int)local_358) && ((int)uVar9 <= (int)local_370)) && (iVar30 < iVar26)) {
        uVar25 = (iVar16 + local_1f0) * (int)local_358 + uVar25;
        lVar20 = (ulonglong)uVar25 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar34;
        *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar46;
        *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar70;
        puVar41 = _Dst_00;
        if (0x1ffff < uVar25) goto LAB_18044a52d;
        bVar5 = (byte)uVar25 & 0x3f;
        _Dst[uVar25 >> 6] = _Dst[uVar25 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5)
        ;
      }
      uVar12 = local_260 - 3;
      if ((((int)(local_1f0 | uVar12) < 0) || ((int)local_358 <= (int)uVar12)) ||
         (((int)local_370 < (int)uVar9 || (iVar26 <= iVar30)))) {
LAB_18044f181:
        uVar12 = (param_2 + 0x4e >> 0x10 ^ param_2 + 0x4e ^ 0x3d) * 9;
        uVar12 = (uVar12 >> 4 ^ uVar12) * 0x27d4eb2d;
        iVar30 = (int)local_168 + ((uVar12 >> 0xf ^ uVar12) & 1);
        uVar12 = (param_2 + 0x6a >> 0x10 ^ param_2 + 0x6a ^ 0x3d) * 9;
        uVar12 = (uVar12 >> 4 ^ uVar12) * 0x27d4eb2d;
        uVar13 = (uVar12 >> 0xf ^ uVar12) & 1 | 2;
        uVar12 = (param_2 + 0x78 >> 0x10 ^ param_2 + 0x78 ^ 0x3d) * 9;
        uVar12 = (uVar12 >> 4 ^ uVar12) * 0x27d4eb2d;
        uVar12 = (uVar12 >> 0xf ^ uVar12) & 1 | 4;
        FUN_18040bea0(param_1,local_148,5,iVar30,uVar13,uVar12,local_118,&local_108,0);
        FUN_18040bea0(param_1,local_14c,5,iVar30,uVar13,uVar12,puVar77,&local_108,1);
        uVar12 = (param_2 + 0x9a >> 0x10 ^ param_2 + 0x9a ^ 0x3d) * 9;
        uVar12 = (uVar12 >> 4 ^ uVar12) * 0x27d4eb2d;
        uVar52 = (uVar12 >> 0xf ^ uVar12) * 2 & 2;
        local_2c8 = (ulonglong)uVar52;
        uVar25 = param_2 + 0x9c;
        local_368 = (undefined8 *)(ulonglong)uVar25;
        uVar12 = (param_2 + 0x9b >> 0x10 ^ param_2 + 0x9b ^ 0x3d) * 9;
        uVar12 = (uVar12 >> 4 ^ uVar12) * 0x27d4eb2d;
        uVar12 = uVar12 >> 0xf ^ uVar12;
        uVar74 = uVar12 % 3;
        local_338 = (undefined8 *)(ulonglong)uVar74;
        uVar28 = uVar12 % 3 + 3;
        local_2e0 = (undefined8 *)(ulonglong)uVar28;
        local_144 = 0;
        uVar110 = vmovlps_avx(local_f8);
        local_140 = (float)uVar110;
        fStack_13c = (float)((ulonglong)uVar110 >> 0x20);
        local_138 = local_158;
        local_134 = 0;
        auVar89 = vmovshdup_avx(local_f8);
        uVar110 = vmovlps_avx(local_f8);
        local_130 = (float)uVar110;
        fStack_12c = (float)((ulonglong)uVar110 >> 0x20);
        local_128 = local_158;
        local_124 = 0;
        local_1e4 = local_1e4 - uVar28 >> 1;
        uVar42 = (int)local_1f8 + local_1e4;
        local_1f8 = (undefined8 *)(ulonglong)uVar42;
        uVar12 = (int)local_178 - (uVar52 + 4);
        local_178 = (ulonglong)uVar12;
        uVar82 = (uVar12 >> 1) + (int)local_200;
        puVar45 = (undefined8 *)(ulonglong)uVar82;
        fVar98 = in_ZMM6._0_4_;
        fVar88 = local_f8._0_4_ * fVar98;
        in_ZMM1 = ZEXT464((uint)fVar88);
        in_ZMM2 = ZEXT464((uint)(local_158 * fVar98));
        uVar58 = (uint)fVar88;
        puVar50 = (undefined8 *)(ulonglong)uVar58;
        iVar30 = *(int *)((longlong)param_1 + 4);
        iVar16 = *(int *)(param_1 + 1);
        uVar79 = (uVar79 - uVar52) + 6 >> 1;
        uVar35 = (iVar16 * local_254 + local_1e4) - uVar81;
        puVar83 = (undefined8 *)(ulonglong)uVar35;
        puVar73 = (undefined8 *)(ulonglong)((((uVar35 + 6) * iVar30 + uVar79) - iVar68) + 4);
        uVar12 = *(uint *)((longlong)param_1 + 0xc);
        puVar36 = (undefined8 *)(ulonglong)uVar12;
        puVar80 = param_1;
        uVar13 = uVar82;
        do {
          uVar34 = (undefined1)uVar58;
          uVar46 = (undefined1)(int)(auVar89._0_4_ * fVar98);
          uVar70 = (undefined1)(int)(local_158 * fVar98);
          puVar77 = puVar73;
          puVar41 = local_1f8;
          local_310 = (undefined8 *)(ulonglong)uVar6;
          if ((int)uVar13 < iVar30) {
            do {
              if (((int)puVar41 < iVar16) && (local_1c8 <= (int)uVar12)) {
                puVar80 = (undefined8 *)((longlong)puVar77 * 3);
                *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar80) = uVar34;
                *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)puVar80) = uVar46;
                *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)puVar80) = uVar70;
                if (0x1ffff < (uint)puVar77) goto LAB_18044a52d;
                bVar5 = (byte)puVar77 & 0x3f;
                puVar80 = (undefined8 *)((ulonglong)puVar77 >> 6);
                _Dst[(longlong)puVar80] =
                     _Dst[(longlong)puVar80] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              }
              puVar41 = (undefined8 *)((longlong)puVar41 + 1);
              puVar77 = (undefined8 *)(ulonglong)((uint)puVar77 + iVar30);
            } while (puVar41 < (undefined8 *)(ulonglong)(uVar42 + uVar28));
          }
          uVar13 = uVar13 + 1;
          puVar73 = (undefined8 *)(ulonglong)((int)puVar73 + 1);
        } while (uVar13 < uVar52 + uVar82 + 4);
        local_370 = (undefined8 *)(ulonglong)(uVar42 + 1);
        puVar77 = (undefined8 *)(ulonglong)(uVar74 + uVar42 + 2);
        if ((int)(uVar79 + uVar6 + 3) < iVar30) {
          puVar83 = (undefined8 *)(ulonglong)((((uVar35 + 7) * iVar30 + uVar79) - iVar68) + 3);
          puVar63 = local_370;
          do {
            uVar6 = (uint)puVar83;
            if (((int)puVar63 < iVar16) && (local_1c8 <= (int)uVar12)) {
              lVar20 = (longlong)puVar83 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar34;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar46;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar70;
              puVar41 = _Dst_00;
              if (0x1ffff < uVar6) goto LAB_18044a52d;
              bVar5 = (byte)puVar83 & 0x3f;
              _Dst[uVar6 >> 6] =
                   _Dst[uVar6 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            puVar63 = (undefined8 *)((longlong)puVar63 + 1);
            puVar83 = (undefined8 *)(ulonglong)(uVar6 + iVar30);
          } while (puVar63 < puVar77);
        }
        uVar6 = (uVar25 >> 0x10 ^ uVar25 ^ 0x3d) * 9;
        uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
        FUN_1804825a0(param_1,&local_144,puVar45,local_1f8,local_1c8,
                      uVar52 + (uVar6 >> 0xf ^ uVar6) % 3 + 5,uVar28,1);
        iVar26 = local_1c8 + 1;
        iVar30 = *(int *)((longlong)param_1 + 4);
        lVar20 = (longlong)iVar30;
        local_338 = (undefined8 *)(ulonglong)local_134;
        local_310 = (undefined8 *)(ulonglong)local_124;
        in_ZMM1 = ZEXT464((uint)local_130);
        iVar16 = *(int *)(param_1 + 1);
        iVar31 = *(int *)((longlong)param_1 + 0xc);
        puVar50 = (undefined8 *)(longlong)iVar31;
        fVar100 = in_ZMM6._0_4_;
        local_368 = (undefined8 *)(ulonglong)(uint)(int)(local_140 * fVar100);
        puVar73 = (undefined8 *)(ulonglong)((uVar79 - iVar68) + 5);
        fVar98 = (float)(int)(iVar26 - local_144) / (float)(int)(local_134 - local_144);
        auVar92._4_4_ = local_138;
        auVar92._0_4_ = fStack_13c;
        auVar92._8_8_ = 0;
        in_ZMM2 = ZEXT1664(auVar92);
        auVar89 = vmovshdup_avx(auVar92);
        in_ZMM3 = ZEXT1664(auVar89);
        auVar97._4_4_ = local_128;
        auVar97._0_4_ = fStack_12c;
        auVar97._8_8_ = 0;
        local_2e0 = (undefined8 *)(ulonglong)(uint)(int)(fStack_13c * fVar100);
        uVar13 = (uint)(auVar89._0_4_ * fVar100);
        local_358 = (undefined8 *)(ulonglong)uVar13;
        auVar93 = vsubps_avx(auVar97,auVar92);
        fVar88 = local_140 + fVar98 * (local_130 - local_140);
        auVar105._0_4_ = auVar93._0_4_ * fVar98 + fStack_13c;
        auVar105._4_4_ = auVar93._4_4_ * fVar98 + local_138;
        auVar105._8_4_ = auVar93._8_4_ * fVar98 + 0.0;
        auVar105._12_4_ = auVar93._12_4_ * fVar98 + 0.0;
        uVar12 = ((((uVar79 * 0x165667b1 + (int)local_110 * 0x26254a26 + local_1e4 * 0x27d4eb2f) -
                   local_1d8) + uVar7 * -0x26254a26) - local_150) + 0xcdb6d402;
        uVar6 = (((iVar16 * iVar26 + local_1e4) - uVar81) + 7) * iVar30;
        local_350 = CONCAT44(local_350._4_4_,uVar6);
        puVar80 = puVar45;
        do {
          local_2c8 = (ulonglong)uVar12;
          puVar63 = local_370;
          uVar25 = uVar6;
          uVar42 = uVar12;
          puVar45 = local_358;
          if (local_134 == local_144) {
            if (local_124 == 1) {
              uVar42 = uVar6;
              uVar25 = uVar12;
              if ((longlong)puVar73 < lVar20) {
                do {
                  if (((int)puVar63 < iVar16) && (iVar26 < iVar31)) {
                    uVar74 = (uVar25 >> 0xd ^ uVar25) * 0x4bf19f61;
                    fVar98 = unaff_XMM9_Da +
                             (float)((uVar74 >> 0x10 ^ uVar74) % 999) * DAT_1804fb6e0 *
                             DAT_1804fe518;
                    uVar74 = (uint)(fVar98 * auVar89._0_4_ * fVar100);
                    puVar80 = (undefined8 *)(ulonglong)uVar74;
                    uVar58 = (uint)(fVar98 * fStack_13c * fVar100);
                    puVar83 = (undefined8 *)(ulonglong)uVar58;
                    uVar21 = (ulonglong)uVar42 + (longlong)puVar73;
                    lVar57 = uVar21 * 3;
                    *(char *)((longlong)_Dst_00 + lVar57) =
                         (char)(int)(fVar98 * local_140 * fVar100);
                    *(char *)((longlong)param_1 + lVar57 + 0x11) = (char)uVar58;
                    *(char *)((longlong)param_1 + lVar57 + 0x12) = (char)uVar74;
                    puVar36 = _Dst_00;
                    puVar41 = (undefined8 *)(ulonglong)uVar25;
                    if (0x1ffff < uVar21) goto LAB_18044a52d;
                    bVar5 = (byte)uVar21 & 0x3f;
                    _Dst[uVar21 >> 6] =
                         _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                  }
                  puVar63 = (undefined8 *)((longlong)puVar63 + 1);
                  uVar42 = uVar42 + iVar30;
                  uVar25 = uVar25 + 0x27d4eb2f;
                } while (puVar63 < puVar77);
              }
            }
            else {
              puVar41 = local_370;
              if ((longlong)puVar73 < lVar20) {
                do {
                  if (((int)puVar41 < iVar16) && (iVar26 < iVar31)) {
                    uVar21 = (ulonglong)uVar25 + (longlong)puVar73;
                    lVar57 = uVar21 * 3;
                    *(char *)((longlong)_Dst_00 + lVar57) = (char)(int)(local_140 * fVar100);
                    *(char *)((longlong)param_1 + lVar57 + 0x11) = (char)(int)(fStack_13c * fVar100)
                    ;
                    *(char *)((longlong)param_1 + lVar57 + 0x12) = (char)uVar13;
                    if (0x1ffff < uVar21) goto LAB_18044a52d;
                    bVar5 = (byte)uVar21 & 0x3f;
                    _Dst[uVar21 >> 6] =
                         _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                  }
                  puVar41 = (undefined8 *)((longlong)puVar41 + 1);
                  uVar25 = uVar25 + iVar30;
                } while (puVar41 < puVar77);
              }
            }
          }
          else {
            do {
              puVar41 = (undefined8 *)(ulonglong)uVar42;
              if (local_1c8 < (int)local_144) {
                fVar98 = local_140;
                auVar106 = auVar92;
                if (local_124 == 1) {
                  uVar74 = (uVar42 >> 0xd ^ uVar42) * 0x4bf19f61;
                  fVar98 = unaff_XMM9_Da +
                           (float)((uVar74 >> 0x10 ^ uVar74) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                  auVar106._0_4_ = fVar98 * fStack_13c;
                  auVar106._4_4_ = fVar98 * local_138;
                  auVar106._8_4_ = fVar98 * 0.0;
                  auVar106._12_4_ = fVar98 * 0.0;
                  fVar98 = fVar98 * local_140;
                }
              }
              else if (iVar26 < (int)local_134) {
                fVar98 = fVar88;
                auVar106 = auVar105;
                if (local_124 == 1) {
                  uVar74 = (uVar42 >> 0xd ^ uVar42) * 0x4bf19f61;
                  fVar99 = unaff_XMM9_Da +
                           (float)((uVar74 >> 0x10 ^ uVar74) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                  fVar98 = fVar99 * fVar88;
                  auVar106._0_4_ = fVar99 * auVar105._0_4_;
                  auVar106._4_4_ = fVar99 * auVar105._4_4_;
                  auVar106._8_4_ = fVar99 * auVar105._8_4_;
                  auVar106._12_4_ = fVar99 * auVar105._12_4_;
                }
              }
              else {
                fVar98 = local_130;
                auVar106 = auVar97;
                if (local_124 == 1) {
                  uVar74 = (uVar42 >> 0xd ^ uVar42) * 0x4bf19f61;
                  fVar99 = unaff_XMM9_Da +
                           (float)((uVar74 >> 0x10 ^ uVar74) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                  fVar98 = fVar99 * local_130;
                  auVar106._0_4_ = fVar99 * fStack_12c;
                  auVar106._4_4_ = fVar99 * local_128;
                  auVar106._8_4_ = fVar99 * 0.0;
                  auVar106._12_4_ = fVar99 * 0.0;
                }
              }
              if ((((longlong)puVar73 < lVar20) && ((int)puVar63 < iVar16)) && (iVar26 < iVar31)) {
                auVar93 = vmovshdup_avx(auVar106);
                puVar80 = (undefined8 *)(ulonglong)(uint)(int)(fVar98 * fVar100);
                uVar21 = (ulonglong)uVar25 + (longlong)puVar73;
                puVar83 = (undefined8 *)(uVar21 * 3);
                *(char *)((longlong)_Dst_00 + (longlong)puVar83) = (char)(int)(fVar98 * fVar100);
                *(char *)((longlong)param_1 + 0x11U + (longlong)puVar83) =
                     (char)(int)(auVar106._0_4_ * fVar100);
                *(char *)((longlong)param_1 + 0x12U + (longlong)puVar83) =
                     (char)(int)(auVar93._0_4_ * fVar100);
                puVar36 = _Dst_00;
                if (0x1ffff < uVar21) goto LAB_18044a52d;
                bVar5 = (byte)uVar21 & 0x3f;
                _Dst[uVar21 >> 6] =
                     _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              }
              puVar63 = (undefined8 *)((longlong)puVar63 + 1);
              uVar42 = uVar42 + 0x27d4eb2f;
              uVar25 = uVar25 + iVar30;
            } while (puVar63 < puVar77);
          }
          fVar99 = DAT_1804fe5a0;
          fVar98 = DAT_1804fe530;
          puVar73 = (undefined8 *)((longlong)puVar73 + 1);
          uVar12 = uVar12 + 0x165667b1;
          if ((undefined8 *)(ulonglong)(uVar52 + uVar82 + 4) <= puVar73) {
            fVar88 = (float)(int)local_178 * DAT_1804fb6e8 + (float)(int)local_200 + DAT_1804fb3c0;
            fVar86 = (float)(uVar52 + 4);
            in_ZMM1 = ZEXT1664(CONCAT124(in_ZMM6._4_12_,fVar86));
            puVar77 = (undefined8 *)(ulonglong)local_254;
            local_254 = local_254 * iVar16 * iVar30;
            iVar68 = 0;
            in_ZMM2 = ZEXT464((uint)DAT_1804fe530);
            in_ZMM3 = ZEXT464((uint)DAT_1804fe5a0);
            do {
              fVar107 = (((float)iVar68 - fVar88) / fVar86) * fVar98 + fVar99;
              if (iVar68 < iVar30) {
                puVar41 = (undefined8 *)0x0;
                uVar6 = local_254;
                do {
                  puVar83 = puVar77;
                  uVar12 = uVar6;
                  if ((int)puVar41 < iVar16) {
                    do {
                      if ((longlong)puVar83 < (longlong)puVar50) {
                        lVar20 = (ulonglong)uVar12 * 3;
                        fVar103 = (float)*(byte *)((longlong)param_1 + lVar20 + 0x11);
                        fVar104 = (float)*(byte *)((longlong)param_1 + lVar20 + 0x12);
                        fVar87 = (float)*(byte *)((longlong)_Dst_00 + lVar20) +
                                 (float)*(byte *)((longlong)_Dst_00 + lVar20);
                        fVar103 = fVar103 + fVar103;
                        fVar104 = fVar104 + fVar104;
                        if (((((fVar87 != 0.0) || (NAN(fVar87))) || (fVar103 != 0.0)) ||
                            ((NAN(fVar103) || (fVar104 != 0.0)))) || (NAN(fVar104))) {
                          puVar73 = (undefined8 *)(lVar20 + (longlong)_Dst_00);
                          unaff_XMM9_Da = fVar104 * fVar107 * fVar100;
                          uVar13 = (uint)(fVar103 * fVar107 * fVar100);
                          *(char *)puVar73 = (char)(int)(fVar107 * fVar87 * fVar100);
                          *(char *)((longlong)puVar73 + 1) = (char)uVar13;
                          *(char *)((longlong)puVar73 + 2) = (char)(int)unaff_XMM9_Da;
                          puVar36 = (undefined8 *)(ulonglong)(uint)(int)unaff_XMM9_Da;
                          puVar80 = (undefined8 *)(ulonglong)uVar13;
                          if (0x1ffff < uVar12) goto LAB_18044a52d;
                          bVar5 = (byte)uVar12 & 0x3f;
                          _Dst[uVar12 >> 6] =
                               _Dst[uVar12 >> 6] &
                               (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                        }
                      }
                      puVar83 = (undefined8 *)((longlong)puVar83 + 1);
                      uVar12 = uVar12 + iVar16 * iVar30;
                    } while ((int)puVar83 != 0x14);
                  }
                  uVar12 = (int)puVar41 + 1;
                  puVar41 = (undefined8 *)(ulonglong)uVar12;
                  uVar6 = uVar6 + iVar30;
                } while (uVar12 != 0x10);
              }
              iVar68 = iVar68 + 1;
              local_254 = local_254 + 1;
              if (iVar68 == 0x12) {
                uVar6 = (param_2 + 0xae >> 0x10 ^ param_2 + 0xae ^ 0x3d) * 9;
                uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
                if (((uVar6 >> 0xf ^ uVar6) & 1) != 0) {
                  FUN_1803a8660(param_1);
                }
                FUN_1803a62b0(param_1,1);
                return;
              }
            } while( true );
          }
        } while( true );
      }
      uVar13 = (iVar16 + local_1f0) * (int)local_358 + uVar12;
      lVar20 = (ulonglong)uVar13 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar34;
      *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar46;
      *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar70;
      puVar41 = (undefined8 *)(ulonglong)uVar12;
      if (uVar13 < 0x20000) {
        bVar5 = (byte)uVar13 & 0x3f;
        _Dst[uVar13 >> 6] = _Dst[uVar13 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5)
        ;
        goto LAB_18044f181;
      }
    }
LAB_18044a52d:
    local_358 = puVar45;
    uVar25 = (uint)puVar41;
    iVar16 = (int)puVar83;
    fVar86 = (float)FUN_18013ae60();
  } while( true );
}

 (GhidraScript)
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)
