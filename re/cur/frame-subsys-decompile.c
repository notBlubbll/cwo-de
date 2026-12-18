// plasma::controller_ui::collect lambda bodies - decompiled Sun Nov 01 04:22:13 CET 2026

// ===== FUN_180207bf0 @ 180207bf0 =====

uint FUN_180207bf0(uint *param_1,ulonglong param_2,undefined8 *param_3,int *param_4,int param_5,
                  int param_6,float *param_7)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  float fVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  char cVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  
  if (*param_1 <= (uint)param_2) {
    return 0;
  }
  uVar15 = param_2 & 0xffffffff;
  uVar16 = param_2 >> 6 & 0x3ffffff;
  uVar17 = 1L << ((byte)param_2 & 0x3f);
  if ((*(ulonglong *)(*(longlong *)(param_1 + 0x13c4) + uVar16 * 8) >> (param_2 & 0x3f) & 1) == 0) {
    lVar14 = *(longlong *)(param_1 + 0x1324);
    lVar13 = uVar15 * 0x50;
    if (((*param_4 == *(int *)(lVar14 + 0x40 + lVar13)) &&
        (param_4[1] == *(int *)(lVar14 + lVar13 + 0x44))) &&
       (param_4[2] == *(int *)(lVar14 + lVar13 + 0x48))) {
      cVar12 = FUN_1800df5a0(param_3,lVar14 + lVar13);
      if (cVar12 != '\0') goto LAB_180207cd1;
      lVar14 = *(longlong *)(param_1 + 0x1324);
    }
    lVar13 = uVar15 * 0x50;
    *(int *)(lVar14 + 0x48 + lVar13) = param_4[2];
    *(undefined8 *)(lVar14 + 0x40 + lVar13) = *(undefined8 *)param_4;
    lVar14 = *(longlong *)(param_1 + 0x1324);
    uVar5 = *param_3;
    uVar6 = param_3[1];
    uVar7 = param_3[2];
    uVar8 = param_3[3];
    uVar9 = param_3[5];
    uVar10 = param_3[6];
    uVar11 = param_3[7];
    puVar2 = (undefined8 *)(lVar14 + 0x20 + lVar13);
    *puVar2 = param_3[4];
    puVar2[1] = uVar9;
    puVar2[2] = uVar10;
    puVar2[3] = uVar11;
    puVar2 = (undefined8 *)(lVar14 + lVar13);
    *puVar2 = uVar5;
    puVar2[1] = uVar6;
    puVar2[2] = uVar7;
    puVar2[3] = uVar8;
    LOCK();
    puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x13c4) + uVar16 * 8);
    *puVar1 = *puVar1 | uVar17;
    UNLOCK();
  }
LAB_180207cd1:
  if (((*(ulonglong *)(*(longlong *)(param_1 + 0x13d0) + uVar16 * 8) & uVar17) == 0) &&
     (param_5 != *(int *)(*(longlong *)(param_1 + 0x12f8) + uVar15 * 4))) {
    *(int *)(*(longlong *)(param_1 + 0x12f8) + uVar15 * 4) = param_5;
    LOCK();
    puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x13d0) + uVar16 * 8);
    *puVar1 = *puVar1 | uVar17;
    UNLOCK();
  }
  if (((*(ulonglong *)(*(longlong *)(param_1 + 0x13d6) + uVar16 * 8) & uVar17) == 0) &&
     (param_6 != *(int *)(*(longlong *)(param_1 + 0x130e) + uVar15 * 4))) {
    *(int *)(*(longlong *)(param_1 + 0x130e) + uVar15 * 4) = param_6;
    LOCK();
    puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x13d6) + uVar16 * 8);
    *puVar1 = *puVar1 | uVar17;
    UNLOCK();
  }
  if ((*(ulonglong *)(*(longlong *)(param_1 + 0x13ca) + uVar16 * 8) & uVar17) == 0) {
    puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x1350) + uVar15 * 0x30);
    fVar3 = *(float *)(*(longlong *)(param_1 + 0x1350) + uVar15 * 0x30);
    if ((*param_7 == fVar3) && (!NAN(*param_7) && !NAN(fVar3))) {
      if ((param_7[1] == *(float *)((longlong)puVar2 + 4)) &&
         (!NAN(param_7[1]) && !NAN(*(float *)((longlong)puVar2 + 4)))) {
        if ((param_7[2] == *(float *)(puVar2 + 1)) &&
           (!NAN(param_7[2]) && !NAN(*(float *)(puVar2 + 1)))) {
          if ((param_7[3] == *(float *)((longlong)puVar2 + 0xc)) &&
             (!NAN(param_7[3]) && !NAN(*(float *)((longlong)puVar2 + 0xc)))) {
            if ((param_7[4] == *(float *)(puVar2 + 2)) &&
               (!NAN(param_7[4]) && !NAN(*(float *)(puVar2 + 2)))) {
              if ((param_7[5] == *(float *)((longlong)puVar2 + 0x14)) &&
                 (!NAN(param_7[5]) && !NAN(*(float *)((longlong)puVar2 + 0x14)))) {
                if ((param_7[6] == *(float *)(puVar2 + 3)) &&
                   (!NAN(param_7[6]) && !NAN(*(float *)(puVar2 + 3)))) {
                  if ((param_7[7] == *(float *)((longlong)puVar2 + 0x1c)) &&
                     (!NAN(param_7[7]) && !NAN(*(float *)((longlong)puVar2 + 0x1c)))) {
                    if ((param_7[8] == *(float *)(puVar2 + 4)) &&
                       (!NAN(param_7[8]) && !NAN(*(float *)(puVar2 + 4)))) goto LAB_180207e13;
                  }
                }
              }
            }
          }
        }
      }
    }
    *(float *)(puVar2 + 4) = param_7[8];
    uVar5 = *(undefined8 *)(param_7 + 2);
    uVar6 = *(undefined8 *)(param_7 + 4);
    uVar7 = *(undefined8 *)(param_7 + 6);
    *puVar2 = *(undefined8 *)param_7;
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = uVar7;
    LOCK();
    puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x13ca) + uVar16 * 8);
    *puVar1 = *puVar1 | uVar17;
    UNLOCK();
  }
LAB_180207e13:
  lVar14 = *(longlong *)(param_1 + 0x1324);
  lVar13 = uVar15 * 0x50;
  if (((((*param_4 == *(int *)(lVar14 + 0x40 + lVar13)) &&
        (param_4[1] == *(int *)(lVar14 + lVar13 + 0x44))) &&
       (param_4[2] == *(int *)(lVar14 + lVar13 + 0x48))) &&
      ((cVar12 = FUN_1800df5a0(param_3,lVar14 + lVar13), cVar12 != '\0' &&
       (param_5 == *(int *)(*(longlong *)(param_1 + 0x12f8) + uVar15 * 4))))) &&
     (param_6 == *(int *)(*(longlong *)(param_1 + 0x130e) + uVar15 * 4))) {
    fVar3 = *(float *)(*(longlong *)(param_1 + 0x1350) + uVar15 * 0x30);
    if ((*param_7 == fVar3) && (!NAN(*param_7) && !NAN(fVar3))) {
      lVar14 = *(longlong *)(param_1 + 0x1350) + uVar15 * 0x30;
      if ((param_7[1] == *(float *)(lVar14 + 4)) &&
         (!NAN(param_7[1]) && !NAN(*(float *)(lVar14 + 4)))) {
        if ((param_7[2] == *(float *)(lVar14 + 8)) &&
           (!NAN(param_7[2]) && !NAN(*(float *)(lVar14 + 8)))) {
          if ((param_7[3] == *(float *)(lVar14 + 0xc)) &&
             (!NAN(param_7[3]) && !NAN(*(float *)(lVar14 + 0xc)))) {
            if ((param_7[4] == *(float *)(lVar14 + 0x10)) &&
               (!NAN(param_7[4]) && !NAN(*(float *)(lVar14 + 0x10)))) {
              if ((param_7[5] == *(float *)(lVar14 + 0x14)) &&
                 (!NAN(param_7[5]) && !NAN(*(float *)(lVar14 + 0x14)))) {
                if ((param_7[6] == *(float *)(lVar14 + 0x18)) &&
                   (!NAN(param_7[6]) && !NAN(*(float *)(lVar14 + 0x18)))) {
                  if ((param_7[7] == *(float *)(lVar14 + 0x1c)) &&
                     (!NAN(param_7[7]) && !NAN(*(float *)(lVar14 + 0x1c)))) {
                    auVar4 = vcmpss_avx(ZEXT416(*(uint *)(lVar14 + 0x20)),ZEXT416((uint)param_7[8]),
                                        0);
                    return auVar4._0_4_ & 1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}



// ===== FUN_18031d040 @ 18031d040 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18031d040(byte *param_1,longlong param_2,longlong param_3,undefined4 param_4,
                  ulonglong *param_5,char param_6)

{
  PSRWLOCK pRVar1;
  int *piVar2;
  uint *puVar3;
  undefined8 *puVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [32];
  int *piVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  PVOID pvVar10;
  PVOID pvVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined *puVar22;
  code *pcVar23;
  undefined8 uVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  void *pvVar29;
  char cVar30;
  ushort uVar31;
  int iVar32;
  int iVar33;
  longlong lVar34;
  ulonglong uVar35;
  void *pvVar36;
  basic_ostream<char,std::char_traits<char>_> *pbVar37;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar38;
  PSRWLOCK pRVar39;
  PSRWLOCK pRVar40;
  ulonglong uVar41;
  byte *pbVar42;
  uint uVar43;
  ulonglong uVar44;
  PVOID pvVar45;
  longlong *plVar46;
  int iVar47;
  undefined4 uVar48;
  PVOID pvVar49;
  char *pcVar50;
  undefined8 *puVar51;
  ulonglong *puVar52;
  PSRWLOCK pRVar53;
  ulonglong uVar54;
  float *pfVar55;
  uint uVar56;
  undefined4 uVar57;
  ulonglong uVar58;
  undefined1 (*pauVar59) [16];
  PSRWLOCK pRVar60;
  uint uVar61;
  PVOID pvVar62;
  uint uVar63;
  uint uVar64;
  byte *pbVar65;
  longlong lVar66;
  PSRWLOCK pRVar67;
  ulonglong uVar68;
  ulonglong uVar69;
  uint uVar70;
  uint uVar71;
  longlong lVar72;
  byte bVar73;
  byte *pbVar74;
  bool bVar75;
  float fVar76;
  float fVar77;
  undefined8 extraout_XMM0_Qa;
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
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
  float fVar98;
  float fVar99;
  float fVar101;
  float fVar102;
  float fVar103;
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  float fVar100;
  undefined1 auVar95 [32];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  undefined1 extraout_var_03 [56];
  undefined1 extraout_var_04 [56];
  undefined1 extraout_var_05 [56];
  undefined1 extraout_var_06 [56];
  undefined1 extraout_var [60];
  undefined1 auVar96 [64];
  undefined1 auVar97 [64];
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
  undefined1 auVar122 [32];
  float fVar129;
  float fVar130;
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  float fVar131;
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [32];
  float fVar132;
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  double dVar136;
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 in_ZMM7 [64];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [32];
  undefined1 auVar147 [64];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  float fVar148;
  float fVar156;
  undefined1 auVar152 [32];
  float fVar154;
  float fVar155;
  undefined1 auVar153 [64];
  float fVar181;
  undefined1 auVar172 [16];
  undefined1 auVar157 [16];
  undefined1 auVar158 [16];
  undefined1 auVar159 [16];
  undefined1 in_ZMM10 [64];
  undefined1 auVar160 [16];
  undefined1 auVar161 [16];
  undefined1 in_ZMM11 [64];
  float fVar162;
  undefined1 auVar163 [16];
  undefined1 auVar164 [16];
  float fVar167;
  float fVar168;
  undefined1 in_ZMM12 [64];
  undefined1 auVar165 [64];
  float fVar169;
  undefined1 auVar166 [64];
  float fVar170;
  float fVar177;
  float fVar179;
  undefined1 in_ZMM13 [64];
  undefined1 auVar175 [64];
  undefined1 auVar173 [16];
  float fVar171;
  float fVar178;
  float fVar180;
  float fVar182;
  undefined1 auVar174 [16];
  undefined1 auVar176 [64];
  undefined1 auVar183 [16];
  undefined1 auVar184 [16];
  float fVar185;
  float fVar186;
  undefined1 in_ZMM14 [64];
  float fVar187;
  float fVar190;
  float fVar191;
  float fVar192;
  undefined1 in_ZMM15 [64];
  undefined1 auVar188 [64];
  undefined1 auVar189 [64];
  undefined8 uStack_2ce0;
  undefined4 uStack_2cd8;
  undefined1 auStack_2cd4 [4];
  undefined1 auStack_2cd0 [20];
  undefined1 auStack_2cbc [36];
  undefined8 uStack_2c98;
  undefined4 uStack_2c90;
  undefined1 auStack_2c8c [4];
  undefined1 auStack_2c88 [20];
  undefined1 auStack_2c74 [36];
  undefined8 uStack_2c50;
  undefined4 uStack_2c48;
  undefined1 auStack_2c44 [4];
  undefined *apuStack_2c40 [2];
  undefined1 auStack_2c2c [12];
  undefined1 auStack_2c20 [8];
  undefined1 *local_2c18;
  code *local_2c10;
  undefined ***local_2c08;
  undefined8 uStack_2c00;
  undefined8 local_2bf8;
  undefined8 uStack_2bf0;
  float fStack_2be8;
  float afStack_2be4 [3];
  undefined4 local_2bd8;
  undefined8 uStack_2bd4;
  float afStack_2bcc [5];
  undefined8 uStack_2bb8;
  undefined4 uStack_2bb0;
  undefined4 uStack_2bac;
  float fStack_2ba8;
  undefined8 uStack_2ba4;
  undefined4 uStack_2b9c;
  undefined4 local_2b98;
  undefined8 uStack_2b94;
  undefined8 uStack_2b8c;
  undefined8 uStack_2b84;
  undefined4 uStack_2b7c;
  undefined8 local_2b78;
  undefined4 local_2b70;
  undefined4 uStack_2b6c;
  undefined4 uStack_2b68;
  undefined8 local_2b64;
  undefined2 local_2b5c;
  undefined4 local_2b58;
  ulonglong local_3c0;
  float local_3b8;
  float fStack_3b4;
  float fStack_3b0;
  float fStack_3ac;
  float local_3a8;
  float fStack_3a4;
  float fStack_3a0;
  float fStack_39c;
  longlong local_398;
  undefined8 uStack_390;
  longlong local_380;
  longlong local_378 [2];
  float local_368;
  undefined4 uStack_364;
  longlong lStack_360;
  undefined1 local_358 [4];
  float fStack_354;
  undefined1 auStack_350 [8];
  undefined1 auStack_348 [8];
  float fStack_340;
  float fStack_33c;
  undefined1 local_338 [8];
  float fStack_330;
  float fStack_32c;
  undefined1 auStack_328 [8];
  float fStack_320;
  float fStack_31c;
  undefined1 local_318 [32];
  undefined1 local_2f8 [32];
  PSRWLOCK local_2d8;
  PSRWLOCK local_2d0;
  byte *local_2c0;
  undefined1 local_2b8 [16];
  undefined **local_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  byte *local_288;
  uint local_280;
  uint local_27c;
  undefined ***local_270;
  int local_264;
  float local_260;
  float local_25c;
  float local_258;
  int local_254;
  int local_250;
  uint local_24c;
  longlong local_248;
  ulonglong local_240;
  undefined8 local_238;
  uint *local_230;
  uint *local_228;
  longlong local_220;
  uint *local_218;
  ulonglong local_210;
  undefined1 local_208 [20];
  uint local_1f4;
  ulonglong local_1f0;
  undefined1 local_1e8 [16];
  undefined1 local_1d8 [16];
  ulonglong local_1c8;
  ulonglong local_1c0;
  undefined1 local_1b8 [16];
  uint local_1a4;
  PSRWLOCK local_1a0;
  undefined1 local_198 [16];
  undefined1 local_188 [16];
  uint local_170;
  uint local_16c;
  undefined1 local_168 [24];
  ulonglong local_150;
  undefined1 local_148 [16];
  uint local_138;
  float local_134;
  longlong local_130;
  byte *local_128;
  uint local_120;
  uint local_11c;
  PSRWLOCK local_118;
  byte *local_110;
  byte *local_108;
  PSRWLOCK local_100;
  byte *local_f8;
  undefined8 local_f0;
  undefined1 local_d8 [16];
  undefined1 local_a8 [16];
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined8 uStack_48;
  undefined1 extraout_var_00 [60];
  undefined1 extraout_var_07 [56];
  
  uStack_48 = 0x18031d056;
  local_58 = in_ZMM15._0_16_;
  local_68 = in_ZMM14._0_16_;
  local_78 = in_ZMM13._0_16_;
  local_88 = in_ZMM12._0_16_;
  local_98 = in_ZMM11._0_16_;
  local_a8 = in_ZMM10._0_16_;
  local_d8 = in_ZMM7._0_16_;
  local_f0 = 0xfffffffffffffffe;
  if ((*param_1 & 1) != 0) {
                    /* WARNING: Read-only address (ram,0x0001804e4540) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7890) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7a10) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7df0) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7eb0) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7ec0) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7f40) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7f50) is written */
    return;
  }
  local_110 = param_1 + 0x198;
  apuStack_2c40[0] = (undefined *)0x18031d153;
  local_248 = param_2;
  local_130 = param_3;
  iVar32 = _Mtx_lock(local_110);
  if (iVar32 == 0) {
    if (*(int *)(param_1 + 0x1e4) == 0x7fffffff) {
LAB_1803239b5:
      param_1[0x1e4] = 0xfe;
      param_1[0x1e5] = 0xff;
      param_1[0x1e6] = 0xff;
      param_1[0x1e7] = 0x7f;
                    /* WARNING: Subroutine does not return */
      apuStack_2c40[0] = (undefined *)0x1803239c9;
      std::_Throw_Cpp_error(6);
    }
    uVar64 = 0x7ffffff - *(int *)(param_1 + 4);
    uVar70 = *(uint *)(param_1 + 400);
    if (uVar64 < *(uint *)(param_1 + 400)) {
      uVar70 = uVar64;
    }
    if (*(uint *)(param_1 + 0x194) <= uVar64) {
      uVar64 = *(uint *)(param_1 + 0x194);
    }
    if (0x7fffffe < *(int *)(param_1 + 4) - 1U) {
      uVar64 = 0;
      uVar70 = 0;
    }
    pbVar65 = (byte *)(ulonglong)uVar64;
    apuStack_2c40[0] = (undefined *)0x18031d1af;
    _Mtx_unlock(local_110);
    uVar43 = *(uint *)(param_1 + 0x188);
    uVar56 = *(uint *)(param_1 + 0x18c);
    local_f8 = param_1;
    if (uVar64 != uVar56 || uVar70 != uVar43) {
      uVar35 = (ulonglong)*(uint *)(param_1 + 4);
      uVar61 = *(uint *)(param_1 + 4) + uVar43;
      uVar63 = uVar56;
      uVar71 = uVar43;
      if (uVar43 < uVar61) {
        do {
          uVar71 = uVar56;
          if (uVar56 < uVar56 + (int)uVar35) {
            if (uVar70 < uVar43) {
              do {
                if (((uVar56 <= uVar64) || ((uVar70 - 1) + (int)uVar35 <= uVar43)) ||
                   ((uVar64 - 1) + (int)uVar35 <= uVar56)) {
                  lVar34 = ((ulonglong)uVar43 % uVar35) * 0x90d20;
                  if ((*(byte *)(*(longlong *)(param_1 + 0xb8) * ((ulonglong)uVar56 % uVar35) *
                                 0x90d20 + 2 + *(longlong *)(param_1 + 0xb0) + lVar34) & 1) != 0) {
                    return;
                  }
                  if ((*(byte *)(((ulonglong)uVar56 % uVar35) * *(longlong *)(param_1 + 0xb8) *
                                 0x90d20 + 3 + lVar34 + *(longlong *)(param_1 + 0xb0)) & 1) != 0) {
                    return;
                  }
                  uVar35 = (ulonglong)*(uint *)(param_1 + 4);
                  uVar63 = *(uint *)(param_1 + 0x18c);
                }
                uVar56 = uVar56 + 1;
                uVar71 = uVar63;
              } while (uVar56 < uVar63 + (int)uVar35);
            }
            else {
              do {
                lVar34 = ((ulonglong)uVar43 % uVar35) * 0x90d20;
                if ((*(byte *)(*(longlong *)(param_1 + 0xb8) * ((ulonglong)uVar56 % uVar35) *
                               0x90d20 + 2 + *(longlong *)(param_1 + 0xb0) + lVar34) & 1) != 0) {
                  return;
                }
                if ((*(byte *)(((ulonglong)uVar56 % uVar35) * *(longlong *)(param_1 + 0xb8) *
                               0x90d20 + 3 + lVar34 + *(longlong *)(param_1 + 0xb0)) & 1) != 0) {
                  return;
                }
                uVar56 = uVar56 + 1;
                uVar35 = (ulonglong)*(uint *)(param_1 + 4);
                uVar63 = *(uint *)(param_1 + 0x18c);
                uVar71 = uVar63;
              } while (uVar56 < *(uint *)(param_1 + 4) + uVar63);
            }
          }
          uVar56 = uVar71;
          uVar43 = uVar43 + 1;
          uVar71 = *(uint *)(param_1 + 0x188);
          uVar61 = uVar71 + (int)uVar35;
        } while (uVar43 < uVar61);
      }
      uVar44 = (ulonglong)uVar71;
      uVar58 = uVar44;
      uVar43 = uVar63;
      pbVar42 = pbVar65;
      if (uVar71 < uVar61) {
        do {
          local_108 = pbVar42;
          uVar56 = (uint)uVar58;
          if (uVar63 < uVar63 + (int)uVar35) {
            do {
              if ((((int)uVar35 + (uint)pbVar65 <= uVar63) || ((int)uVar35 + uVar70 <= uVar56)) ||
                 ((uVar56 < uVar70 || (uVar63 < (uint)pbVar65)))) {
                uVar44 = (ulonglong)uVar63 % uVar35;
                local_100 = (PSRWLOCK)
                            ((uVar58 % uVar35) * 8 + *(longlong *)(param_1 + 200) +
                            *(longlong *)(param_1 + 0xd0) * uVar44 * 8);
                apuStack_2c40[0] = (undefined *)0x18031d431;
                AcquireSRWLockExclusive(local_100);
                lVar34 = (uVar58 % uVar35) * 0x90d20;
                *(undefined1 *)
                 (*(longlong *)(param_1 + 0xb8) * uVar44 * 0x90d20 +
                 *(longlong *)(param_1 + 0xb0) + lVar34) = 0;
                LOCK();
                *(longlong *)(param_1 + 0x1e8) = *(longlong *)(param_1 + 0x1e8) + 1;
                UNLOCK();
                if ((*(byte *)(*(longlong *)(param_1 + 0xb8) * uVar44 * 0x90d20 + 2 +
                              *(longlong *)(param_1 + 0xb0) + lVar34) & 1) != 0) {
                  apuStack_2c40[0] = (undefined *)0x18031d496;
                  pbVar37 = (basic_ostream<char,std::char_traits<char>_> *)
                            FUN_1800a4660(cout_exref,"WHAT? generating_meshes");
                  apuStack_2c40[0] = (undefined *)0x18031d4ab;
                  cVar30 = std::basic_ios<char,std::char_traits<char>_>::widen
                                     ((basic_ios<char,std::char_traits<char>_> *)
                                      (pbVar37 + *(int *)(*(longlong *)pbVar37 + 4)),'\n');
                  apuStack_2c40[0] = (undefined *)0x18031d4b6;
                  std::basic_ostream<char,std::char_traits<char>_>::put(pbVar37,cVar30);
                  apuStack_2c40[0] = (undefined *)0x18031d4bf;
                  std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar37);
                }
                if ((*(byte *)(uVar44 * *(longlong *)(local_f8 + 0xb8) * 0x90d20 + 3 +
                              lVar34 + *(longlong *)(local_f8 + 0xb0)) & 1) != 0) {
                  apuStack_2c40[0] = (undefined *)0x18031d4f7;
                  pbVar37 = (basic_ostream<char,std::char_traits<char>_> *)
                            FUN_1800a4660(cout_exref,"WHAT? generating_zone");
                  apuStack_2c40[0] = (undefined *)0x18031d50c;
                  cVar30 = std::basic_ios<char,std::char_traits<char>_>::widen
                                     ((basic_ios<char,std::char_traits<char>_> *)
                                      (pbVar37 + *(int *)(*(longlong *)pbVar37 + 4)),'\n');
                  apuStack_2c40[0] = (undefined *)0x18031d517;
                  std::basic_ostream<char,std::char_traits<char>_>::put(pbVar37,cVar30);
                  apuStack_2c40[0] = (undefined *)0x18031d520;
                  std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar37);
                }
                apuStack_2c40[0] = (undefined *)0x18031d532;
                FUN_1803241a0(local_f8,uVar58,uVar63);
                apuStack_2c40[0] = (undefined *)0x18031d53e;
                ReleaseSRWLockExclusive(local_100);
                uVar35 = (ulonglong)*(uint *)(local_f8 + 4);
                uVar43 = *(uint *)(local_f8 + 0x18c);
                pbVar65 = local_108;
              }
              uVar63 = uVar63 + 1;
            } while (uVar63 < uVar43 + (int)uVar35);
            uVar44 = (ulonglong)*(uint *)(local_f8 + 0x188);
            uVar63 = uVar43;
          }
          uVar64 = (uint)pbVar65;
          uVar58 = (ulonglong)(uVar56 + 1);
          pbVar42 = local_108;
        } while (uVar56 + 1 < (uint)((int)uVar44 + (int)uVar35));
      }
      apuStack_2c40[0] = (undefined *)0x18031d56a;
      iVar32 = _Mtx_lock(local_110);
      param_1 = local_f8;
      if (iVar32 != 0) goto LAB_180323406;
      if (*(int *)(local_f8 + 0x1e4) == 0x7fffffff) goto LAB_1803239b5;
      *(uint *)(local_f8 + 0x188) = uVar70;
      *(uint *)(local_f8 + 0x18c) = uVar64;
      apuStack_2c40[0] = (undefined *)0x18031d5a3;
      _Mtx_unlock(local_110);
      uVar70 = *(uint *)(param_1 + 0x188);
      uVar64 = *(uint *)(param_1 + 0x18c);
    }
    uVar43 = *(uint *)(param_1 + 4) >> 1;
    uVar70 = uVar70 + uVar43;
    uVar43 = uVar43 + uVar64;
    uVar35 = *param_5;
    uVar44 = (ulonglong)*(uint *)(param_1 + 4) << 4;
    uVar58 = 0x3e1;
    if (0x3e1 < uVar44) {
      uVar58 = uVar44;
    }
    uVar44 = 0x7fffffd0;
    if (uVar58 < 0x7fffffd0) {
      uVar44 = uVar58;
    }
    uVar58 = -(uVar44 << 0x20) - 0x4000000000;
    local_1c0 = (uVar44 << 0x20) + 0x2000000000;
    local_1c8 = local_1c0;
    if (local_1c0 < uVar35) {
      local_1c8 = uVar35;
    }
    uVar44 = param_5[1];
    if (uVar58 < uVar35) {
      local_1c8 = uVar58;
    }
    if (local_1c0 < uVar44) {
      local_1c0 = uVar44;
    }
    if (uVar58 < uVar44) {
      local_1c0 = uVar58;
    }
    local_210 = 0xfffff00000000;
    if (param_5[2] < 0xfffff00000000) {
      local_210 = param_5[2];
    }
    apuStack_2c40[0] = (undefined *)0x18031d671;
    local_120 = uVar70;
    local_11c = uVar43;
    uVar58 = _Query_perf_frequency();
    apuStack_2c40[0] = (undefined *)0x18031d679;
    uVar35 = _Query_perf_counter();
    pbVar65 = local_f8;
    if (uVar58 == 10000000) {
      lVar34 = uVar35 * 100;
    }
    else if (uVar58 == 24000000) {
      lVar34 = (((longlong)uVar35 % 24000000) * 1000000000) / 24000000 +
               ((longlong)uVar35 / 24000000) * 1000000000;
    }
    else {
      if ((uVar35 | uVar58) >> 0x20 == 0) {
        uVar44 = (uVar35 & 0xffffffff) / (uVar58 & 0xffffffff);
        uVar35 = (uVar35 & 0xffffffff) % (uVar58 & 0xffffffff);
      }
      else {
        uVar44 = (longlong)uVar35 / (longlong)uVar58;
        uVar35 = (longlong)uVar35 % (longlong)uVar58;
      }
      uVar35 = uVar35 * 1000000000;
      if ((uVar58 | uVar35) >> 0x20 == 0) {
        uVar35 = (uVar35 & 0xffffffff) / (uVar58 & 0xffffffff);
      }
      else {
        uVar35 = (longlong)uVar35 / (longlong)uVar58;
      }
      lVar34 = uVar35 + uVar44 * 1000000000;
    }
    puVar22 = (undefined *)(lVar34 / 1000000);
    apuStack_2c40[0] = (undefined *)0x18031d6c0;
    auVar153._0_8_ = FUN_1803254e0(local_f8,uVar70,uVar43,puVar22);
    auVar153._8_56_ = extraout_var_01;
    auVar153 = ZEXT1664(auVar153._0_16_);
    if (param_6 == '\0') {
      local_2c10 = FUN_1803241a0;
      apuStack_2c40[0] = (undefined *)0x18031d98f;
      local_2c18 = puVar22;
      FUN_180325ad0(pbVar65,uVar70,uVar43);
      fVar132 = auVar153._0_4_;
      fVar77 = 0.0;
      goto LAB_180321872;
    }
    apuStack_2c40[0] = (undefined *)0x18031d6d1;
    uVar58 = _Query_perf_frequency();
    apuStack_2c40[0] = (undefined *)0x18031d6d9;
    uVar35 = _Query_perf_counter();
    local_1e8._0_4_ = param_4;
    if (uVar58 == 10000000) {
      lVar34 = uVar35 * 100;
    }
    else if (uVar58 == 24000000) {
      lVar34 = (((longlong)uVar35 % 24000000) * 1000000000) / 24000000 +
               ((longlong)uVar35 / 24000000) * 1000000000;
    }
    else {
      if ((uVar35 | uVar58) >> 0x20 == 0) {
        uVar44 = (uVar35 & 0xffffffff) / (uVar58 & 0xffffffff);
        uVar35 = (uVar35 & 0xffffffff) % (uVar58 & 0xffffffff);
      }
      else {
        uVar44 = (longlong)uVar35 / (longlong)uVar58;
        uVar35 = (longlong)uVar35 % (longlong)uVar58;
      }
      uVar35 = uVar35 * 1000000000;
      if ((uVar58 | uVar35) >> 0x20 == 0) {
        uVar35 = (uVar35 & 0xffffffff) / (uVar58 & 0xffffffff);
      }
      else {
        uVar35 = (longlong)uVar35 / (longlong)uVar58;
      }
      lVar34 = uVar35 + uVar44 * 1000000000;
    }
    local_2c18 = (undefined1 *)(lVar34 / 1000000);
    apuStack_2c40[0] = (undefined *)0x18031d72b;
    auVar147._0_8_ = FUN_180325f00(local_f8,uVar70,uVar43,&DAT_1807021b0);
    auVar147._8_56_ = extraout_var_02;
    auVar147 = ZEXT1664(auVar147._0_16_);
    apuStack_2c40[0] = (undefined *)0x18031d734;
    uVar58 = _Query_perf_frequency();
    apuStack_2c40[0] = (undefined *)0x18031d73c;
    uVar35 = _Query_perf_counter();
    if (uVar58 == 10000000) {
      lVar34 = uVar35 * 100;
    }
    else if (uVar58 == 24000000) {
      lVar34 = (((longlong)uVar35 % 24000000) * 1000000000) / 24000000 +
               ((longlong)uVar35 / 24000000) * 1000000000;
    }
    else {
      if ((uVar35 | uVar58) >> 0x20 == 0) {
        uVar44 = (uVar35 & 0xffffffff) / (uVar58 & 0xffffffff);
        uVar35 = (uVar35 & 0xffffffff) % (uVar58 & 0xffffffff);
      }
      else {
        uVar44 = (longlong)uVar35 / (longlong)uVar58;
        uVar35 = (longlong)uVar35 % (longlong)uVar58;
      }
      uVar35 = uVar35 * 1000000000;
      if ((uVar58 | uVar35) >> 0x20 == 0) {
        uVar35 = (uVar35 & 0xffffffff) / (uVar58 & 0xffffffff);
      }
      else {
        uVar35 = (longlong)uVar35 / (longlong)uVar58;
      }
      lVar34 = uVar35 + uVar44 * 1000000000;
    }
    auVar86 = vminss_avx(auVar147._0_16_,auVar153._0_16_);
    auVar153 = ZEXT1664(auVar86);
    if ((*(longlong *)(local_f8 + 0x218) == 0) ||
       (0xf9 < (ulonglong)(lVar34 / 1000000 - *(longlong *)(local_f8 + 0x218)))) {
      *(longlong *)(local_f8 + 0x218) = lVar34 / 1000000;
      uVar64 = *(uint *)(local_f8 + 4);
      iVar32 = *(int *)(local_f8 + 0x188);
      if (iVar32 + 1U < (iVar32 + uVar64) - 1) {
        fVar132 = auVar86._0_4_ + 1.0;
        fVar132 = fVar132 * fVar132;
        uVar44 = (ulonglong)uVar70;
        uVar58 = (ulonglong)uVar43;
        uVar35 = (ulonglong)(iVar32 + 1U);
        iVar33 = *(int *)(local_f8 + 0x18c);
        uVar56 = 0;
        do {
          if (iVar33 + 1U < (uVar64 + iVar33) - 1) {
            uVar68 = (ulonglong)(iVar33 + 1U);
            in_ZMM7 = ZEXT464((uint)((float)(longlong)(uVar35 - uVar44) *
                                    (float)(longlong)(uVar35 - uVar44)));
            do {
              if (fVar132 < in_ZMM7._0_4_ +
                            (float)(longlong)(uVar68 - uVar58) * (float)(longlong)(uVar68 - uVar58))
              {
                lVar66 = ((uVar35 & 0xffffffff) % (ulonglong)uVar64) * 0x90d20 +
                         *(longlong *)(local_f8 + 0xb0);
                lVar34 = ((uVar68 & 0xffffffff) % (ulonglong)uVar64) *
                         *(longlong *)(local_f8 + 0xb8) * 0x90d20;
                if (((*(byte *)(lVar34 + 1 + lVar66) & 1) != 0) &&
                   (lVar66 = lVar66 + lVar34, (*(byte *)(lVar66 + 2) & 1) == 0)) {
                  local_100 = (PSRWLOCK)
                              (((uVar35 & 0xffffffff) % (ulonglong)*(uint *)(local_f8 + 4)) * 8 +
                               *(longlong *)(local_f8 + 200) +
                              ((uVar68 & 0xffffffff) % (ulonglong)*(uint *)(local_f8 + 4)) *
                              *(longlong *)(local_f8 + 0xd0) * 8);
                  apuStack_2c40[0] = (undefined *)0x18031d8fa;
                  iVar32 = FUN_1804d5a14();
                  if (iVar32 != 0) {
                    if (((*(byte *)(lVar66 + 1) & 1) != 0) && ((*(byte *)(lVar66 + 2) & 1) == 0)) {
                      apuStack_2c40[0] = (undefined *)0x18031d929;
                      FUN_18030d200(local_f8,uVar35 & 0xffffffff,uVar68 & 0xffffffff);
                      uVar56 = uVar56 + 1;
                      if (0xf < uVar56) {
                        apuStack_2c40[0] = (undefined *)0x18031d942;
                        ReleaseSRWLockExclusive(local_100);
                        uVar70 = local_120;
                        uVar43 = local_11c;
                        goto LAB_18031d9c3;
                      }
                    }
                    apuStack_2c40[0] = (undefined *)0x18031d83d;
                    ReleaseSRWLockExclusive(local_100);
                  }
                }
              }
              uVar68 = uVar68 + 1;
              uVar64 = *(uint *)(local_f8 + 4);
              iVar33 = *(int *)(local_f8 + 0x18c);
            } while (uVar68 < (iVar33 + uVar64) - 1);
            iVar32 = *(int *)(local_f8 + 0x188);
          }
          uVar35 = uVar35 + 1;
          uVar70 = local_120;
          uVar43 = local_11c;
        } while (uVar35 < (uVar64 - 1) + iVar32);
      }
    }
LAB_18031d9c3:
    pbVar65 = local_f8;
    local_2c10 = FUN_1803241a0;
    apuStack_2c40[0] = (undefined *)0x18031d9cc;
    local_2c18 = puVar22;
    FUN_180325ad0(local_f8,uVar70,uVar43);
    uVar70 = *(uint *)(pbVar65 + 600);
    local_1a0 = (PSRWLOCK)(ulonglong)((uint)(*(int *)(pbVar65 + 0x188) << 5) / uVar70 - 1);
    if ((uint)(*(int *)(pbVar65 + 0x188) << 5) < uVar70) {
      local_1a0 = (PSRWLOCK)0x0;
    }
    pRVar67 = (PSRWLOCK)(ulonglong)((uint)(*(int *)(pbVar65 + 0x18c) << 5) / uVar70 - 1);
    if ((uint)(*(int *)(pbVar65 + 0x18c) << 5) < uVar70) {
      pRVar67 = (PSRWLOCK)0x0;
    }
    local_1d8._0_8_ = pRVar67;
    apuStack_2c40[0] = (undefined *)0x18031da22;
    uVar58 = _Query_perf_frequency();
    apuStack_2c40[0] = (undefined *)0x18031da2a;
    uVar35 = _Query_perf_counter();
    local_134 = auVar153._0_4_;
    if (uVar58 == 10000000) {
      lVar34 = uVar35 * 100;
    }
    else if (uVar58 == 24000000) {
      lVar34 = (((longlong)uVar35 % 24000000) * 1000000000) / 24000000 +
               ((longlong)uVar35 / 24000000) * 1000000000;
    }
    else {
      if ((uVar35 | uVar58) >> 0x20 == 0) {
        uVar44 = (uVar35 & 0xffffffff) / (uVar58 & 0xffffffff);
        uVar35 = (uVar35 & 0xffffffff) % (uVar58 & 0xffffffff);
      }
      else {
        uVar44 = (longlong)uVar35 / (longlong)uVar58;
        uVar35 = (longlong)uVar35 % (longlong)uVar58;
      }
      uVar35 = uVar35 * 1000000000;
      if ((uVar58 | uVar35) >> 0x20 == 0) {
        uVar35 = (uVar35 & 0xffffffff) / (uVar58 & 0xffffffff);
      }
      else {
        uVar35 = (longlong)uVar35 / (longlong)uVar58;
      }
      lVar34 = uVar35 + uVar44 * 1000000000;
      pbVar65 = local_f8;
    }
    apuStack_2c40[0] = (undefined *)0x18031da58;
    uVar58 = _Query_perf_frequency();
    apuStack_2c40[0] = (undefined *)0x18031da60;
    uVar35 = _Query_perf_counter();
    if (uVar58 == 10000000) {
      lVar66 = uVar35 * 100;
    }
    else if (uVar58 == 24000000) {
      lVar66 = (((longlong)uVar35 % 24000000) * 1000000000) / 24000000 +
               ((longlong)uVar35 / 24000000) * 1000000000;
    }
    else {
      if ((uVar35 | uVar58) >> 0x20 == 0) {
        uVar44 = (uVar35 & 0xffffffff) / (uVar58 & 0xffffffff);
        uVar35 = (uVar35 & 0xffffffff) % (uVar58 & 0xffffffff);
      }
      else {
        uVar44 = (longlong)uVar35 / (longlong)uVar58;
        uVar35 = (longlong)uVar35 % (longlong)uVar58;
      }
      uVar35 = uVar35 * 1000000000;
      if ((uVar58 | uVar35) >> 0x20 == 0) {
        uVar35 = (uVar35 & 0xffffffff) / (uVar58 & 0xffffffff);
      }
      else {
        uVar35 = (longlong)uVar35 / (longlong)uVar58;
      }
      lVar66 = uVar35 + uVar44 * 1000000000;
      pbVar65 = local_f8;
    }
    uVar35 = (ulonglong)*(uint *)(pbVar65 + 0x25c);
    if (*(uint *)(pbVar65 + 0x25c) != 0) {
      fVar132 = (float)((lVar66 / 1000000) % 40000) / 40000.0;
      uVar70 = ((int)(SUB168(SEXT816(lVar34) * SEXT816(-0x36f9bfb3af7b757),8) >> 0x1d) -
               (SUB164(SEXT816(lVar34) * SEXT816(-0x36f9bfb3af7b757),0xc) >> 0x1f)) + (int)local_1a0
      ;
      local_1f0 = (ulonglong)uVar70;
      local_128 = pbVar65 + 0x29cf90;
      local_150 = (ulonglong)(longlong)(fVar132 * 0.0 * 4.2949673e+09) >> 0x20;
      uVar70 = local_1d8._0_4_ * 0x27d4eb2f + uVar70 * 0x165667b1 + 0xd771d2c8;
      uVar58 = 0;
      auVar153 = ZEXT464(0x2f800000);
      auVar147 = ZEXT464(0x4f800000);
      auVar165 = ZEXT464(0xbd4ccccd);
      auVar175 = ZEXT464(0x3f400000);
      in_ZMM14 = ZEXT464(0x3d4ccccd);
      auVar188 = ZEXT464(0x461c4000);
      in_ZMM7 = ZEXT464(0x3f800000);
      in_ZMM10 = ZEXT1664(CONCAT412(0x461c4000,CONCAT48(0x461c4000,0x461c4000461c4000)));
      do {
        local_198._0_4_ = (int)local_1a0 + (int)uVar58;
        uVar64 = (int)local_1f0 + (int)uVar58;
        pRVar67 = (PSRWLOCK)0x0;
        local_1b8._0_4_ = uVar70;
        local_168._0_8_ = uVar58;
        do {
          local_108 = (byte *)(ulonglong)uVar70;
          uVar63 = local_1d8._0_4_ + (int)pRVar67;
          uVar43 = *(uint *)(pbVar65 + 600);
          uVar56 = (uVar70 + 0x606cbaf6 >> 0xd ^ uVar70 + 0x606cbaf6) * 0x4bf19f61;
          uVar70 = (uVar70 + 0x47fd5b4a >> 0xd ^ uVar70 + 0x47fd5b4a) * 0x4bf19f61;
          in_ZMM11 = ZEXT464((uint)(auVar147._0_4_ *
                                   fVar132 * auVar153._0_4_ *
                                             (float)(longlong)((ulonglong)uVar43 << 0x20)));
          local_100 = (PSRWLOCK)CONCAT44(local_100._4_4_,uVar63);
          lVar34 = (ulonglong)
                   (uint)((int)((ulonglong)uVar63 % uVar35) * (int)uVar35 +
                         (int)((ulonglong)uVar64 % uVar35)) * 0x10;
          puVar3 = (uint *)(local_128 + lVar34);
          bVar75 = true;
          if (((local_128[lVar34 + 0xc] & 1) != 0) && (*puVar3 == uVar64)) {
            bVar75 = uVar63 != puVar3[1];
          }
          local_188[0] = bVar75;
          local_148._0_8_ = puVar3;
          apuStack_2c40[0] = (undefined *)0x18031dcf7;
          local_118 = pRVar67;
          iVar32 = _Mtx_lock(local_110);
          if (iVar32 != 0) goto LAB_180323406;
          if (*(int *)(pbVar65 + 0x1e4) == 0x7fffffff) goto LAB_18032348f;
          uVar63 = uVar43 * local_198._0_4_ + (uVar43 >> 2) +
                   (uVar56 >> 0x10 ^ uVar56) % (uVar43 >> 1);
          uVar71 = (int)((ulonglong)(longlong)in_ZMM11._0_4_ >> 0x20) + uVar63;
          uVar56 = uVar71 >> 5;
          if (uVar56 < *(uint *)(pbVar65 + 0x188)) {
LAB_18031dd73:
            apuStack_2c40[0] = (undefined *)0x18031dd7f;
            _Mtx_unlock();
LAB_18031dd7f:
            iVar32 = local_168._0_4_;
            uVar70 = (uint)local_108;
            if (local_188[0] != '\0') {
              in_ZMM11 = ZEXT1264(ZEXT812(0));
              bVar75 = false;
              goto LAB_18031ddba;
            }
            *(undefined1 *)(local_148._0_8_ + 0xd) = 0;
            *(undefined1 *)(local_148._0_8_ + 0xe) = 0;
LAB_18031dbf5:
            iVar47 = (int)local_118;
            iVar33 = local_1b8._0_4_;
          }
          else {
            uVar43 = (uVar43 >> 2) + uVar43 * (uint)local_100 +
                     (uVar70 >> 0x10 ^ uVar70) % (uVar43 >> 1);
            uVar70 = uVar43 + (int)local_150;
            uVar61 = uVar70 >> 5;
            if (((uVar61 < *(uint *)(pbVar65 + 0x18c)) ||
                (*(uint *)(pbVar65 + 0x188) + *(int *)(pbVar65 + 4) <= uVar56)) ||
               (*(int *)(pbVar65 + 4) + *(uint *)(pbVar65 + 0x18c) <= uVar61)) goto LAB_18031dd73;
            apuStack_2c40[0] = (undefined *)0x18031de1f;
            local_138 = uVar70;
            _Mtx_unlock(local_110);
            uVar35 = (ulonglong)uVar56 % (ulonglong)*(uint *)(pbVar65 + 4);
            uVar58 = (ulonglong)uVar61 % (ulonglong)*(uint *)(pbVar65 + 4);
            pRVar67 = (PSRWLOCK)
                      (uVar35 * 8 + *(longlong *)(pbVar65 + 200) +
                      *(longlong *)(pbVar65 + 0xd0) * uVar58 * 8);
            apuStack_2c40[0] = (undefined *)0x18031de5a;
            iVar32 = FUN_1804d5a28();
            if (iVar32 == 0) goto LAB_18031dd7f;
            if ((*(byte *)(uVar58 * *(longlong *)(local_f8 + 0xb8) * 0x90d20 +
                          uVar35 * 0x90d20 + *(longlong *)(local_f8 + 0xb0)) & 1) == 0) {
              apuStack_2c40[0] = (undefined *)0x18031dfa0;
              ReleaseSRWLockShared(pRVar67);
              goto LAB_18031dd7f;
            }
            uVar70 = *(uint *)(((ulonglong)uVar71 % (ulonglong)(uint)(*(int *)(local_f8 + 4) << 5))
                               * 4 + *(longlong *)(local_f8 + 0xe0) +
                              ((ulonglong)local_138 % (ulonglong)(uint)(*(int *)(local_f8 + 4) << 5)
                              ) * *(longlong *)(local_f8 + 0xe8) * 4);
            apuStack_2c40[0] = (undefined *)0x18031decb;
            ReleaseSRWLockShared(pRVar67);
            if (uVar70 < 0x1f5) {
              uVar70 = 500;
            }
            in_ZMM11 = ZEXT464((uint)((float)uVar70 + 160.0));
            uVar70 = (uint)local_108;
            uVar56 = ((uint)((ulonglong)local_108 >> 0xd) & 0x7ffff ^ uVar70) * 0x4bf19f61;
            uVar56 = (uVar56 >> 0x10 ^ uVar56) % 10000;
            uStack_2bf0._4_4_ = 0;
            fStack_2be8 = 0.0;
            afStack_2be4[0] = 0.0;
            afStack_2be4[1] = 0.0;
            afStack_2be4[2] = 0.0;
            apuStack_2c40[0] = (undefined *)0x18031df43;
            FUN_1801122c0(uVar63 >> 10,uVar43 >> 10,&local_2bf8);
            auVar86._0_4_ = (auVar165._0_4_ + afStack_2be4[0]) / auVar175._0_4_;
            auVar86._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar120 = vmaxss_avx(in_ZMM14._0_16_,auVar86);
            auVar86 = vcmpss_avx(in_ZMM7._0_16_,auVar86,1);
            auVar86 = vblendvps_avx(ZEXT416((uint)(auVar188._0_4_ * auVar120._0_4_)),in_ZMM10._0_16_
                                    ,auVar86);
            uVar43 = (uint)(longlong)auVar86._0_4_;
            bVar75 = uVar56 < uVar43;
            iVar32 = local_168._0_4_;
            if (local_188[0] == '\0') {
              *(uint *)(local_148._0_8_ + 8) = in_ZMM11._0_4_;
              if (((*(byte *)(local_148._0_8_ + 0xd) & 1) == 0) && (uVar56 < uVar43)) {
                *(undefined1 *)(local_148._0_8_ + 0xe) = 1;
              }
              *(bool *)(local_148._0_8_ + 0xd) = uVar56 < uVar43;
              goto LAB_18031dbf5;
            }
LAB_18031ddba:
            iVar47 = (int)local_118;
            *(undefined1 *)(local_148._0_8_ + 0xc) = 0;
            *(uint *)local_148._0_8_ = uVar64;
            *(uint *)(local_148._0_8_ + 4) = (uint)local_100;
            *(uint *)(local_148._0_8_ + 8) = in_ZMM11._0_4_;
            *(bool *)(local_148._0_8_ + 0xe) = bVar75;
            *(bool *)(local_148._0_8_ + 0xd) = bVar75;
            *(undefined1 *)(local_148._0_8_ + 0xc) = 1;
            iVar33 = local_1b8._0_4_;
          }
          pRVar67 = (PSRWLOCK)(ulonglong)(iVar47 + 1U);
          uVar43 = *(uint *)(local_f8 + 0x25c);
          uVar35 = (ulonglong)uVar43;
          uVar70 = uVar70 + 0x27d4eb2f;
          pbVar65 = local_f8;
        } while (iVar47 + 1U < uVar43);
        uVar58 = (ulonglong)(iVar32 + 1U);
        uVar70 = iVar33 + 0x165667b1;
      } while (iVar32 + 1U < uVar43);
    }
    apuStack_2c40[0] = (undefined *)0x18031dfe5;
    iVar32 = _Mtx_lock(local_110);
    if (iVar32 == 0) {
      auVar153 = ZEXT464((uint)local_1e8._0_4_);
      if (*(int *)(pbVar65 + 0x1e4) == 0x7fffffff) {
LAB_18032348f:
        pbVar65[0x1e4] = 0xfe;
        pbVar65[0x1e5] = 0xff;
        pbVar65[0x1e6] = 0xff;
        pbVar65[0x1e7] = 0x7f;
                    /* WARNING: Subroutine does not return */
        apuStack_2c40[0] = (undefined *)0x1803234a3;
        std::_Throw_Cpp_error(6);
      }
      uVar70 = *(uint *)(pbVar65 + 0x188);
      uVar64 = *(uint *)(pbVar65 + 0x18c);
      pbVar42 = (byte *)(ulonglong)uVar64;
      apuStack_2c40[0] = (undefined *)0x18031e01e;
      _Mtx_unlock(local_110);
      uVar43 = *(uint *)(pbVar65 + 4);
      uVar35 = (ulonglong)uVar43;
      uVar56 = uVar43 >> 1;
      lVar34 = 0xe8;
      auVar120._0_12_ = ZEXT812(0);
      auVar120._12_4_ = 0;
      while( true ) {
        *(undefined8 *)((longlong)&uStack_2ce0 + lVar34) = 0;
        *(undefined4 *)((longlong)&uStack_2cd8 + lVar34) = 0;
        auStack_2cd4[lVar34] = 0;
        *(undefined1 (*) [32])(auStack_2cd0 + lVar34) = ZEXT1632(auVar120);
        *(undefined1 (*) [32])(auStack_2cbc + lVar34) = ZEXT1632(auVar120);
        *(undefined8 *)((longlong)&uStack_2c98 + lVar34) = 0;
        *(undefined4 *)((longlong)&uStack_2c90 + lVar34) = 0;
        auStack_2c8c[lVar34] = 0;
        auVar95 = ZEXT1632(auVar120);
        *(undefined1 (*) [32])(auStack_2c88 + lVar34) = auVar95;
        *(undefined1 (*) [32])(auStack_2c74 + lVar34) = auVar95;
        *(undefined8 *)((longlong)&uStack_2c50 + lVar34) = 0;
        *(undefined4 *)((longlong)&uStack_2c48 + lVar34) = 0;
        auStack_2c44[lVar34] = 0;
        *(undefined1 (*) [32])((longlong)apuStack_2c40 + lVar34) = auVar95;
        *(undefined1 (*) [32])(auStack_2c2c + lVar34) = auVar95;
        if (lVar34 == 0x2848) break;
        *(undefined8 *)((longlong)&local_2c08 + lVar34) = 0;
        *(undefined4 *)((longlong)&uStack_2c00 + lVar34) = 0;
        *(undefined1 *)((longlong)&uStack_2c00 + lVar34 + 4) = 0;
        *(undefined1 (*) [32])((longlong)&local_2bf8 + lVar34) = ZEXT1632(auVar120);
        *(undefined1 (*) [32])((longlong)afStack_2be4 + lVar34) = ZEXT1632(auVar120);
        lVar34 = lVar34 + 0x120;
      }
      local_3c0 = 0;
      auVar121._0_8_ = (double)auVar153._0_4_;
      auVar121._8_8_ = auVar153._8_8_;
      auVar86 = vroundsd_avx(auVar121,auVar121,9);
      dVar136 = auVar121._0_8_ - auVar86._0_8_;
      auVar78._8_8_ = 0;
      auVar78._0_8_ = dVar136;
      auVar86 = vcmpsd_avx(auVar78,ZEXT816(0),1);
      auVar104._8_8_ = 0;
      auVar104._0_8_ = dVar136 + 1.0;
      auVar86 = vblendvpd_avx(auVar78,auVar104,auVar86);
      auVar79._0_4_ = (float)auVar86._0_8_;
      auVar79._4_12_ = auVar86._4_12_;
      auVar86 = vcmpps_avx(auVar79,SUB6416(ZEXT464(0x3daaaaab),0),1);
      auVar153 = ZEXT464(0x3f6aaaab);
      auVar120 = vcmpps_avx(auVar153._0_16_,auVar79,2);
      local_170 = auVar120._0_4_ | auVar86._0_4_;
      uVar63 = uVar56 * uVar56;
      uVar43 = uVar43 + uVar70;
      local_240 = (ulonglong)uVar70;
      local_108 = pbVar42;
      if (uVar70 < uVar43) {
        uVar64 = uVar56 + uVar64;
        local_1f0 = (ulonglong)uVar64;
        local_2c0 = (byte *)(ulonglong)uVar64;
        local_24c = uVar56 + uVar70;
        local_378[1] = (ulonglong)(uVar56 + uVar70);
        auVar147 = ZEXT464(0x3f800000);
        auVar165 = ZEXT1264(ZEXT812(0));
        local_150 = (ulonglong)uVar70;
        do {
          if ((uint)pbVar42 < (int)uVar35 + (uint)pbVar42) {
            iVar33 = (int)local_150;
            iVar47 = local_24c - iVar33;
            iVar32 = iVar33 - local_24c;
            if (local_150 < (ulonglong)local_378[1]) {
              iVar32 = iVar47;
            }
            local_1f4 = iVar32 << 5;
            local_138 = iVar33 << 5;
            local_398 = local_150 << 0x25;
            local_250 = iVar33 * 0x165667b1 + 0x3cd4b747;
            local_264 = iVar47 * iVar47;
            uStack_390 = 0;
            pbVar74 = pbVar42;
            local_380 = local_398;
            do {
              iVar32 = (int)pbVar74;
              lVar66 = ((local_150 & 0xffffffff) % uVar35) * 0x90d20 + *(longlong *)(pbVar65 + 0xb0)
              ;
              lVar34 = (((ulonglong)pbVar74 & 0xffffffff) % uVar35) * *(longlong *)(pbVar65 + 0xb8)
                       * 0x90d20;
              if (((*(byte *)(lVar34 + lVar66) & 1) == 0) ||
                 (pRVar67 = (PSRWLOCK)(lVar66 + lVar34), ((ulonglong)pRVar67->Ptr & 0x1000000) != 0)
                 ) {
LAB_18031e250:
                iVar32 = (int)local_1f0 - iVar32;
                uVar70 = iVar32 * iVar32 + local_264;
                if (uVar70 <= uVar63) {
                  uVar63 = uVar70;
                }
              }
              else {
                auVar153 = ZEXT1664(auVar153._0_16_);
                in_ZMM7 = ZEXT1664(in_ZMM7._0_16_);
                in_ZMM10 = ZEXT1664(in_ZMM10._0_16_);
                in_ZMM11 = ZEXT1664(in_ZMM11._0_16_);
                auVar147 = ZEXT1664(auVar147._0_16_);
                auVar165 = ZEXT1664(auVar165._0_16_);
                in_ZMM14 = ZEXT1664(in_ZMM14._0_16_);
                apuStack_2c40[0] = (undefined *)0x18031e2d5;
                cVar30 = FUN_18030d060(pbVar65);
                if (cVar30 == '\0') goto LAB_18031e250;
                local_1b8[0] = ~(byte)local_170;
                local_16c = uVar63;
                local_128 = pbVar74;
                local_100 = pRVar67;
                if (local_1f4 < 0x81) {
                  iVar33 = iVar32 - (int)local_1f0;
                  if (pbVar74 < local_2c0) {
                    iVar33 = (int)local_1f0 - iVar32;
                  }
                  if (0x80 < (uint)(iVar33 << 5)) goto LAB_18031e37d;
                  pvVar49 = pRVar67[0x11fd8].Ptr;
                  if (pvVar49 != pRVar67[0x11f56].Ptr) {
                    apuStack_2c40[0] = (undefined *)0x18031e34d;
                    auVar175._0_8_ = FUN_180324ab0(pRVar67);
                    auVar175._8_56_ = extraout_var_03;
                    pvVar49 = pRVar67[0x11f56].Ptr;
                    pvVar62 = pRVar67[0x11fd8].Ptr;
                    uVar35 = (longlong)pvVar49 - (longlong)pvVar62;
                    if (pvVar49 < pvVar62 || uVar35 == 0) {
                      pvVar45 = pvVar49;
                      if (pvVar49 < pvVar62) {
                        do {
                          *(undefined4 *)((longlong)&pRVar67[0x11f98].Ptr + (longlong)pvVar45 * 4) =
                               0;
                          pvVar45 = (PVOID)((longlong)pvVar45 + 1);
                        } while (pvVar45 < pRVar67[0x11fd8].Ptr);
                      }
                    }
                    else {
                      auVar95 = vpcmpeqd_avx2(auVar175._0_32_,auVar175._0_32_);
                      if (7 < uVar35) {
                        if (uVar35 < 0x20) {
                          uVar44 = 0;
                        }
                        else {
                          uVar44 = uVar35 & 0xffffffffffffffe0;
                          lVar34 = 0;
                          uVar58 = uVar44;
                          do {
                            lVar66 = (longlong)pvVar62 + lVar34;
                            *(undefined1 (*) [32])((longlong)&pRVar67[0x11f98].Ptr + lVar66 * 4) =
                                 auVar95;
                            *(undefined1 (*) [32])((longlong)&pRVar67[0x11f9c].Ptr + lVar66 * 4) =
                                 auVar95;
                            *(undefined1 (*) [32])((longlong)&pRVar67[0x11fa0].Ptr + lVar66 * 4) =
                                 auVar95;
                            *(undefined1 (*) [32])((longlong)&pRVar67[0x11fa4].Ptr + lVar66 * 4) =
                                 auVar95;
                            lVar34 = lVar34 + 0x20;
                            uVar58 = uVar58 - 0x20;
                          } while (uVar58 != 0);
                          if (uVar35 == uVar44) goto LAB_180320004;
                          if ((uVar35 & 0x18) == 0) {
                            pvVar62 = (PVOID)((longlong)pvVar62 + uVar44);
                            goto LAB_18031ffdd;
                          }
                        }
                        uVar58 = uVar35 & 0xfffffffffffffff8;
                        lVar34 = uVar44 - uVar58;
                        do {
                          *(undefined1 (*) [32])
                           ((longlong)&pRVar67[0x11f98].Ptr + ((longlong)pvVar62 + uVar44) * 4) =
                               auVar95;
                          uVar44 = uVar44 + 8;
                          lVar34 = lVar34 + 8;
                        } while (lVar34 != 0);
                        pvVar62 = (PVOID)((longlong)pvVar62 + uVar58);
                        if (uVar35 == uVar58) goto LAB_180320004;
                      }
LAB_18031ffdd:
                      lVar34 = (longlong)pvVar49 - (longlong)pvVar62;
                      do {
                        *(undefined4 *)((longlong)&pRVar67[0x11f98].Ptr + (longlong)pvVar62 * 4) =
                             0xffffffff;
                        pvVar62 = (PVOID)((longlong)pvVar62 + 1);
                        lVar34 = lVar34 + -1;
                      } while (lVar34 != 0);
                    }
LAB_180320004:
                    pRVar67[0x11fd8].Ptr = pvVar49;
                  }
                  auVar92 = in_ZMM14._0_16_;
                  auVar104 = auVar165._0_16_;
                  auVar79 = auVar147._0_16_;
                  auVar78 = in_ZMM11._0_16_;
                  auVar121 = in_ZMM10._0_16_;
                  auVar120 = in_ZMM7._0_16_;
                  if ((pRVar67[0x1100a].Ptr == (PVOID)0x0) && (pRVar67[0x10009].Ptr != (PVOID)0x0))
                  {
                    local_118 = pRVar67 + (longlong)pRVar67[0x10009].Ptr * 8 + 9;
                    pRVar40 = pRVar67 + 9;
                    local_1a0 = (PSRWLOCK)CONCAT44(local_1a0._4_4_,iVar32 << 5);
                    local_1e8._8_8_ = (longlong)pbVar74 << 0x25;
                    local_1e8._0_8_ = local_398;
                    do {
                      uVar70 = *(uint *)(local_248 + (ulonglong)*(ushort *)&pRVar40->Ptr * 4);
                      if (uVar70 == 0xffffffff) {
                        uVar70 = *(uint *)(local_248 + 0xc0);
                      }
                      lVar34 = *(longlong *)(local_248 + 0x443820);
                      lVar66 = lVar34 + (ulonglong)uVar70 * 0x640c0 + 0x64068;
                      auVar153 = ZEXT1664(auVar153._0_16_);
                      in_ZMM7 = ZEXT1664(in_ZMM7._0_16_);
                      in_ZMM10 = ZEXT1664(in_ZMM10._0_16_);
                      in_ZMM11 = ZEXT1664(in_ZMM11._0_16_);
                      auVar147 = ZEXT1664(auVar147._0_16_);
                      auVar165 = ZEXT1664(auVar165._0_16_);
                      in_ZMM14 = ZEXT1664(in_ZMM14._0_16_);
                      apuStack_2c40[0] = (undefined *)0x1803205d4;
                      iVar32 = _Mtx_lock(lVar66);
                      if (iVar32 != 0) goto LAB_180323406;
                      lVar34 = lVar34 + (ulonglong)uVar70 * 0x640c0;
                      if (*(int *)(lVar34 + 0x640b4) == 0x7fffffff) {
LAB_1803239a1:
                        *(undefined4 *)(lVar34 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
                        apuStack_2c40[0] = (undefined *)0x1803239b5;
                        std::_Throw_Cpp_error(6);
                      }
                      lVar72 = *(longlong *)(lVar34 + 0x64030);
                      iVar32 = *(int *)(lVar34 + 0x64010);
                      apuStack_2c40[0] = (undefined *)0x180320604;
                      _Mtx_unlock();
                      if ((lVar72 != 0) && (iVar32 != -1)) {
                        local_2c10 = (code *)&DAT_180717518;
                        local_2c18 = &DAT_180717500;
                        apuStack_2c40[0] = (undefined *)0x18032064a;
                        uVar70 = FUN_1800deaf0(&DAT_180717668,0,&DAT_180717530,&DAT_180717548);
                        auVar86 = auVar147._0_16_;
                        if (DAT_1807176c8 <= uVar70) {
                          apuStack_2c40[0] = (undefined *)0x18032066a;
                          pbVar37 = (basic_ostream<char,std::char_traits<char>_> *)
                                    FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
                          apuStack_2c40[0] = (undefined *)0x180320675;
                          pbVar38 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                                              (pbVar37,uVar70);
                          apuStack_2c40[0] = (undefined *)0x18032068a;
                          cVar30 = std::basic_ios<char,std::char_traits<char>_>::widen
                                             ((basic_ios<char,std::char_traits<char>_> *)
                                              (pbVar38 + *(int *)(*(longlong *)pbVar38 + 4)),'\n');
                          apuStack_2c40[0] = (undefined *)0x180320695;
                          std::basic_ostream<char,std::char_traits<char>_>::put
                                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar38,cVar30);
                          apuStack_2c40[0] = (undefined *)0x18032069e;
                          std::basic_ostream<char,std::char_traits<char>_>::flush
                                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar38);
                          auVar86 = auVar147._0_16_;
                        }
                        if (uVar70 == 0xffffffff) {
                          pcVar50 = "too many details";
                          goto LAB_180321689;
                        }
                        pvVar49 = pRVar67[0x1100a].Ptr;
                        if (pvVar49 == (PVOID)0x2000) {
                          apuStack_2c40[0] = (undefined *)0x1803233ad;
                          pbVar37 = (basic_ostream<char,std::char_traits<char>_> *)
                                    FUN_1800a4660(cout_exref,"too many detail_instances in zone");
                          apuStack_2c40[0] = (undefined *)0x1803233c2;
                          cVar30 = std::basic_ios<char,std::char_traits<char>_>::widen
                                             ((basic_ios<char,std::char_traits<char>_> *)
                                              (pbVar37 + *(int *)(*(longlong *)pbVar37 + 4)),'\n');
                          apuStack_2c40[0] = (undefined *)0x1803233cd;
                          std::basic_ostream<char,std::char_traits<char>_>::put(pbVar37,cVar30);
                          apuStack_2c40[0] = (undefined *)0x1803233d6;
                          std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar37);
                          if (uVar70 < DAT_180713b28) {
                            apuStack_2c40[0] = (undefined *)0x1803233f0;
                            FUN_1800df010(&DAT_180717668);
                          }
                          goto LAB_1803216b7;
                        }
                        pRVar67[0x1100a].Ptr = (PVOID)((longlong)pvVar49 + 1);
                        *(uint *)((longlong)&pRVar67[0x1000a].Ptr + (longlong)pvVar49 * 4) = uVar70;
                        iVar32 = (uint)(((ulonglong)pRVar40[7].Ptr & 4) == 0) * 8 + 2;
                        if (((ulonglong)pRVar40[7].Ptr & 0x40) != 0) {
                          iVar32 = 3;
                        }
                        local_2a8 = (undefined **)0x3f8000003f800000;
                        uStack_2a0 = (byte *)0x3f8000003f800000;
                        uStack_298 = (byte *)0x0;
                        uStack_290 = (byte *)0x3f80000000000000;
                        local_288 = (byte *)CONCAT44(local_288._4_4_,0x3f800000);
                        local_358 = (undefined1  [4])0x3f800000;
                        auVar153 = ZEXT1664(auVar86);
                        auVar147 = ZEXT1664(in_ZMM14._0_16_);
                        apuStack_2c40[0] = (undefined *)0x18032073a;
                        local_2c18 = local_358;
                        FUN_1800e01c0(local_f8,*(undefined4 *)((longlong)&pRVar40[1].Ptr + 4),
                                      *(undefined4 *)((longlong)&pRVar40[2].Ptr + 4),
                                      (longlong)pRVar40[3].Ptr + 0x199999a0U >> 0x20);
                        uStack_2a0 = (byte *)CONCAT44(local_358,(undefined4)uStack_2a0);
                        uVar48 = 0;
                        if (((ulonglong)pRVar40[7].Ptr & 1) != 0) {
                          if ((local_1b8[0] & *(short *)&pRVar40->Ptr == 0x52) == 0) {
                            uVar48 = *(undefined4 *)
                                      (&DAT_18050afe8 +
                                      (ulonglong)(*(short *)&pRVar40->Ptr == 0x53) * 4);
                          }
                        }
                        uStack_298 = (byte *)CONCAT44(uVar48,(undefined4)uStack_298);
                        apuStack_2c40[0] = (undefined *)0x18032078d;
                        iVar33 = _Mtx_lock(lVar66);
                        if (iVar33 != 0) goto LAB_180323406;
                        if (*(int *)(lVar34 + 0x640b4) == 0x7fffffff) goto LAB_1803239a1;
                        lVar72 = *(longlong *)(lVar34 + 0x64030);
                        uVar64 = *(uint *)(lVar34 + 0x64010);
                        apuStack_2c40[0] = (undefined *)0x1803207c5;
                        _Mtx_unlock(lVar66);
                        local_148 = ZEXT416((uint)((float)*(int *)(lVar34 + 4) * -0.5));
                        local_188 = ZEXT416((uint)((float)*(int *)(lVar34 + 8) * -0.5));
                        fVar132 = *(float *)((longlong)&pRVar40[4].Ptr + 4) * 0.017453292;
                        uVar48 = *(undefined4 *)&pRVar40[4].Ptr;
                        auVar165 = ZEXT1664(CONCAT412(uVar48,CONCAT48(uVar48,CONCAT44(uVar48,uVar48)
                                                                     )));
                        apuStack_2c40[0] = (undefined *)0x18032080d;
                        fVar98 = cosf(fVar132);
                        apuStack_2c40[0] = (undefined *)0x18032081b;
                        fVar99 = sinf(fVar132);
                        fVar103 = (float)(longlong)pRVar40[3].Ptr * 2.3283064e-10;
                        fVar77 = fVar98 * 0.0;
                        auVar86 = vinsertps_avx(ZEXT416((uint)(fVar98 + fVar99 * 0.0)),
                                                ZEXT416((uint)(fVar77 + fVar99)),0x10);
                        auVar120 = vinsertps_avx(ZEXT416((uint)(fVar77 - fVar99)),
                                                 ZEXT416((uint)(fVar98 + fVar99 * -0.0)),0x10);
                        fVar132 = fVar77 + fVar99 * 0.0 + 0.0;
                        local_168._0_16_ = ZEXT416((uint)fVar132);
                        fVar101 = fVar103 * 0.0;
                        fVar77 = fVar99 * -0.0 + fVar77 + 0.0;
                        fVar98 = auVar153._0_4_ + fVar101;
                        fVar100 = (fVar101 + fVar77) * 0.0;
                        fVar148 = auVar165._0_4_;
                        fVar102 = fVar98 * 0.0;
                        fVar99 = fVar102 + fVar100 + fVar148 * (fVar101 + fVar132);
                        local_198._0_4_ = fVar99;
                        fVar76 = (fVar101 + fVar132) * 0.0;
                        fVar100 = fVar76 + fVar100;
                        auVar121 = vpsubq_avx(*(undefined1 (*) [16])(pRVar40 + 1),local_1e8);
                        auVar173._0_4_ = (float)auVar121._8_8_;
                        auVar184._4_12_ = auVar147._4_12_;
                        auVar173._4_12_ = auVar184._4_12_;
                        auVar184._0_4_ = (float)auVar121._0_8_;
                        auVar121 = vinsertps_avx(auVar184,auVar173,0x1c);
                        auVar144._0_4_ = auVar121._0_4_ * 2.3283064e-10;
                        auVar144._4_4_ = auVar121._4_4_ * 2.3283064e-10;
                        auVar144._8_4_ = auVar121._8_4_ * 2.3283064e-10;
                        auVar144._12_4_ = auVar121._12_4_ * 2.3283064e-10;
                        fVar162 = auVar144._0_4_ * 0.0;
                        fVar167 = auVar144._4_4_ * 0.0;
                        fVar168 = auVar144._8_4_ * 0.0;
                        fVar169 = auVar144._12_4_ * 0.0;
                        fVar171 = fVar162 + auVar86._0_4_ + 0.0;
                        fVar178 = fVar167 + auVar86._4_4_ + 0.0;
                        fVar180 = fVar168 + auVar86._8_4_ + 0.0;
                        fVar182 = fVar169 + auVar86._12_4_ + 0.0;
                        fVar179 = fVar162 + auVar120._0_4_ + 0.0;
                        fVar181 = fVar167 + auVar120._4_4_ + 0.0;
                        fVar187 = fVar168 + auVar120._8_4_ + 0.0;
                        fVar190 = fVar169 + auVar120._12_4_ + 0.0;
                        fVar191 = fVar171 * 0.0;
                        fVar192 = fVar178 * 0.0;
                        fVar185 = fVar180 * 0.0;
                        fVar186 = fVar182 * 0.0;
                        fVar154 = auVar165._4_4_;
                        fVar155 = auVar165._8_4_;
                        fVar156 = auVar165._12_4_;
                        fVar129 = (fVar162 + 0.0) * 0.0;
                        fVar130 = (fVar167 + 0.0) * 0.0;
                        fVar131 = (fVar168 + 0.0) * 0.0;
                        fVar170 = (fVar169 + 0.0) * 0.0;
                        auVar126._0_4_ = fVar129 + fVar191 + fVar148 * fVar179;
                        auVar126._4_4_ = fVar130 + fVar192 + fVar154 * fVar181;
                        auVar126._8_4_ = fVar131 + fVar185 + fVar155 * fVar187;
                        auVar126._12_4_ = fVar170 + fVar186 + fVar156 * fVar190;
                        local_1d8 = vinsertps_avx(auVar126,ZEXT416((uint)(fVar102 +
                                                                         fVar76 + fVar148 * (fVar101
                                                                                            + fVar77
                                                  ))),0x20);
                        fVar179 = fVar179 * 0.0;
                        fVar181 = fVar181 * 0.0;
                        fVar187 = fVar187 * 0.0;
                        fVar190 = fVar190 * 0.0;
                        fVar191 = fVar191 + fVar179;
                        fVar192 = fVar192 + fVar181;
                        fVar185 = fVar185 + fVar187;
                        fVar186 = fVar186 + fVar190;
                        auVar140._0_4_ = fVar129 + fVar191;
                        auVar140._4_4_ = fVar130 + fVar192;
                        auVar140._8_4_ = fVar131 + fVar185;
                        auVar140._12_4_ = fVar170 + fVar186;
                        auVar86 = vinsertps_avx(auVar140,ZEXT416((uint)(fVar102 + fVar100)),0x20);
                        fVar101 = fVar132 * 0.0 + fVar77 * 0.0;
                        fVar102 = fVar148 * 0.0 + fVar101;
                        auVar120 = vinsertps_avx(auVar144,ZEXT416((uint)fVar103),0x20);
                        auVar120 = vinsertps_avx(auVar120,ZEXT416((uint)fVar101),0x30);
                        auVar174._0_4_ = auVar120._0_4_ + 0.0;
                        auVar174._4_4_ = auVar120._4_4_ + 0.0;
                        auVar174._8_4_ = auVar120._8_4_ + 0.0;
                        auVar174._12_4_ = auVar120._12_4_ + 0.0;
                        auVar120 = vmovshdup_avx(auVar144);
                        auVar120 = vinsertps_avx(auVar174,ZEXT416((uint)(auVar120._0_4_ + 0.0)),0x10
                                                );
                        fVar101 = auVar120._0_4_ * 0.0;
                        fVar103 = auVar120._4_4_ * 0.0;
                        fVar76 = auVar120._8_4_ * 0.0;
                        fVar177 = auVar120._12_4_ * 0.0;
                        auVar119._0_4_ = fVar101 + fVar129 + fVar148 * fVar171 + fVar179;
                        auVar119._4_4_ = fVar103 + fVar130 + fVar154 * fVar178 + fVar181;
                        auVar119._8_4_ = fVar76 + fVar131 + fVar155 * fVar180 + fVar187;
                        auVar119._12_4_ = fVar177 + fVar170 + fVar156 * fVar182 + fVar190;
                        auVar92._0_4_ = fVar148 * (fVar162 + 0.0) + fVar191 + fVar101;
                        auVar92._4_4_ = fVar154 * (fVar167 + 0.0) + fVar192 + fVar103;
                        auVar92._8_4_ = fVar155 * (fVar168 + 0.0) + fVar185 + fVar76;
                        auVar92._12_4_ = fVar156 * (fVar169 + 0.0) + fVar186 + fVar177;
                        auVar121 = vshufpd_avx(auVar174,auVar174,1);
                        fVar101 = auVar121._0_4_ * 0.0;
                        auVar121 = vinsertps_avx(auVar92,ZEXT416((uint)(fVar101 +
                                                                       fVar148 * fVar98 + fVar100)),
                                                 0x20);
                        auVar121 = vinsertps_avx(auVar121,ZEXT416((uint)(fVar102 + 0.0)),0x30);
                        fVar132 = fVar132 * 0.0 + fVar148 * fVar77 + 0.0;
                        auVar86 = vinsertps_avx(auVar86,SUB6416(ZEXT464(0x3f800000),0),0x30);
                        fVar98 = auVar174._0_4_ + auVar86._0_4_;
                        fVar100 = auVar174._4_4_ + auVar86._4_4_;
                        fVar103 = auVar174._8_4_ + auVar86._8_4_;
                        fVar76 = auVar174._12_4_ + auVar86._12_4_;
                        auVar86 = vblendps_avx(auVar120,auVar165._0_16_,8);
                        auVar120 = vinsertps_avx(ZEXT416((uint)fVar132),local_168._0_16_,0x37);
                        auVar78 = vinsertps_avx(local_1d8,ZEXT416((uint)(fVar77 * 0.0)),0x30);
                        auVar127._0_4_ = auVar86._0_4_ * auVar120._0_4_ + auVar78._0_4_;
                        auVar127._4_4_ = auVar86._4_4_ * auVar120._4_4_ + auVar78._4_4_;
                        auVar127._8_4_ = auVar86._8_4_ * auVar120._8_4_ + auVar78._8_4_;
                        auVar127._12_4_ = auVar86._12_4_ * auVar120._12_4_ + auVar78._12_4_;
                        auVar141._0_4_ = auVar127._0_4_ * 0.0;
                        auVar141._4_4_ = auVar127._4_4_ * 0.0;
                        auVar141._8_4_ = auVar127._8_4_ * 0.0;
                        auVar141._12_4_ = auVar127._12_4_ * 0.0;
                        auVar145._0_4_ = auVar127._0_4_ + 0.0;
                        auVar145._4_4_ = auVar127._4_4_ + 0.0;
                        auVar145._8_4_ = auVar127._8_4_ + 0.0;
                        auVar145._12_4_ = auVar127._12_4_ + 0.0;
                        auVar86 = vblendps_avx(auVar141,auVar145,8);
                        auVar104 = ZEXT416((uint)(fVar101 + fVar99));
                        auVar78 = vinsertps_avx(auVar119,auVar104,0x20);
                        auVar120 = vblendps_avx(auVar78,auVar145,8);
                        auVar78 = vinsertps_avx(auVar78,ZEXT416((uint)(fVar132 * 0.0)),0x30);
                        auVar79 = vinsertps_avx(auVar127,ZEXT416((uint)fVar132),0x30);
                        auVar95 = vpermpd_avx2(ZEXT1632(auVar121),0x44);
                        local_358 = (undefined1  [4])
                                    (fVar98 * 0.0 +
                                    auVar95._0_4_ * 0.0 + auVar86._0_4_ + auVar78._0_4_);
                        fStack_354 = fVar100 * 0.0 +
                                     auVar95._4_4_ * 0.0 + auVar86._4_4_ + auVar78._4_4_;
                        auStack_350._0_4_ =
                             fVar103 * 0.0 + auVar95._8_4_ * 0.0 + auVar86._8_4_ + auVar78._8_4_;
                        auStack_350._4_4_ =
                             fVar76 * 0.0 + auVar95._12_4_ * 0.0 + auVar86._12_4_ + auVar78._12_4_;
                        auStack_348._0_4_ =
                             fVar98 * 0.0 +
                             auVar95._16_4_ * 0.0 + auVar120._0_4_ * 0.0 + auVar79._0_4_;
                        auStack_348._4_4_ =
                             fVar100 * 0.0 +
                             auVar95._20_4_ * 0.0 + auVar120._4_4_ * 0.0 + auVar79._4_4_;
                        fStack_340 = fVar103 * 0.0 +
                                     auVar95._24_4_ * 0.0 + auVar120._8_4_ * 0.0 + auVar79._8_4_;
                        fStack_33c = fVar76 * 0.0 +
                                     auVar95._28_4_ * 0.0 + auVar120._12_4_ * 0.0 + auVar79._12_4_;
                        auVar86 = vblendps_avx(auVar86,auVar119,3);
                        auVar86 = vinsertps_avx(auVar86,auVar104,0x20);
                        auVar78 = vinsertps_avx(auVar141,ZEXT416((uint)(fVar132 * 0.0)),0x30);
                        local_338._4_4_ =
                             fVar100 * 0.0 + auVar121._4_4_ + auVar86._4_4_ * 0.0 + auVar78._4_4_;
                        local_338._0_4_ =
                             fVar98 * 0.0 + auVar121._0_4_ + auVar86._0_4_ * 0.0 + auVar78._0_4_;
                        fStack_330 = fVar103 * 0.0 +
                                     auVar121._8_4_ + auVar86._8_4_ * 0.0 + auVar78._8_4_;
                        fStack_32c = fVar76 * 0.0 +
                                     auVar121._12_4_ + auVar86._12_4_ * 0.0 + auVar78._12_4_;
                        auStack_328._0_4_ =
                             fVar98 + auVar121._0_4_ * -0.0 +
                                      auVar120._0_4_ * (float)local_148._0_4_ +
                                      (float)local_188._0_4_ * auVar79._0_4_;
                        auStack_328._4_4_ =
                             fVar100 + auVar121._4_4_ * -0.0 +
                                       auVar120._4_4_ * (float)local_148._0_4_ +
                                       (float)local_188._0_4_ * auVar79._4_4_;
                        fStack_320 = fVar103 + auVar121._8_4_ * -0.0 +
                                               auVar120._8_4_ * (float)local_148._0_4_ +
                                               (float)local_188._0_4_ * auVar79._8_4_;
                        fStack_31c = fVar76 + auVar121._12_4_ * -0.0 +
                                              auVar120._12_4_ * (float)local_148._0_4_ +
                                              (float)local_188._0_4_ * auVar79._12_4_;
                        local_238 = (byte *)CONCAT44((int)local_1a0,local_138);
                        local_230 = (uint *)((ulonglong)local_230 & 0xffffffff00000000);
                        local_2c08 = &local_2a8;
                        local_2c10 = (code *)CONCAT44(local_2c10._4_4_,iVar32);
                        local_2c18 = (undefined1 *)
                                     CONCAT44(local_2c18._4_4_,-(uint)(lVar72 == 0) | uVar64);
                        auVar153 = ZEXT1664(CONCAT412(fVar76,CONCAT48(fVar103,CONCAT44(fVar100,
                                                  fVar98))));
                        in_ZMM7 = ZEXT1664(auVar141);
                        in_ZMM10 = ZEXT1664(CONCAT412(fVar76 * 0.0,
                                                      CONCAT48(fVar103 * 0.0,
                                                               CONCAT44(fVar100 * 0.0,fVar98 * 0.0))
                                                     ));
                        in_ZMM11 = ZEXT464(0) << 0x20;
                        auVar147 = ZEXT1664(SUB6416(ZEXT464(0x3f800000),0));
                        auVar165 = ZEXT464(0) << 0x20;
                        in_ZMM14 = ZEXT464((uint)fVar102);
                        apuStack_2c40[0] = (undefined *)0x180320b3f;
                        FUN_1800df240(&DAT_180713b28,uVar70,local_358,&local_238);
                        pRVar67 = local_100;
                      }
                      auVar92 = in_ZMM14._0_16_;
                      auVar104 = auVar165._0_16_;
                      auVar79 = auVar147._0_16_;
                      auVar78 = in_ZMM11._0_16_;
                      auVar121 = in_ZMM10._0_16_;
                      auVar120 = in_ZMM7._0_16_;
                      pRVar40 = pRVar40 + 8;
                    } while (pRVar40 != local_118);
                    pvVar49 = pRVar67[0x11f56].Ptr;
                    pbVar65 = local_f8;
                    pbVar42 = local_108;
                    pbVar74 = local_128;
                  }
                  auVar86 = auVar153._0_16_;
                  if (pvVar49 != (PVOID)0x0) {
                    pvVar49 = (PVOID)0x0;
                    do {
                      if (((((ulonglong)pRVar67[(longlong)pvVar49 * 8 + 0x11b5d].Ptr & 1) != 0) &&
                          (pvVar49 < pRVar67[0x11f97].Ptr)) &&
                         (pvVar62 = (PVOID)(ulonglong)
                                           *(uint *)((longlong)&pRVar67[0x11f57].Ptr +
                                                    (longlong)pvVar49 * 4),
                         pvVar62 < pRVar67[0x1100a].Ptr)) {
                        uVar70 = *(uint *)((longlong)&pRVar67[0x1000a].Ptr + (longlong)pvVar62 * 4);
                        uVar35 = (ulonglong)uVar70;
                        if (uVar35 != 0xffffffff) {
                          fVar132 = *(float *)(&DAT_18050afe8 +
                                              (ulonglong)
                                              (*(short *)&pRVar67[(longlong)pvVar49 * 8 + 0x11b56].
                                                          Ptr == 0x53) * 4);
                          if (*(short *)&pRVar67[(longlong)pvVar49 * 8 + 0x11b56].Ptr == 0x52) {
                            fVar132 = 0.0;
                          }
                          fVar77 = *(float *)(&DAT_18050afe8 +
                                             (ulonglong)
                                             (*(short *)&pRVar67[(longlong)pvVar49 * 8 + 0x11b56].
                                                         Ptr == 0x53) * 4);
                          if ((local_170 & 1) == 0) {
                            fVar77 = fVar132;
                          }
                          lVar34 = uVar35 * 0x30;
                          pauVar59 = (undefined1 (*) [16])(DAT_180717330 + lVar34);
                          if (uVar70 < DAT_180713b28) {
                            auVar86 = *pauVar59;
                            fVar132 = *(float *)pauVar59[1];
                            auVar115._8_8_ = 0;
                            auVar115._0_8_ = *(ulonglong *)(pauVar59[1] + 8);
                            auVar153 = ZEXT1664(auVar115);
                            fVar98 = *(float *)pauVar59[2];
                            if ((*(ulonglong *)(DAT_180717518 + (ulonglong)(uVar70 >> 6) * 8) >>
                                 (uVar35 & 0x3f) & 1) == 0) {
                              pauVar5 = (undefined1 (*) [16])(DAT_180717330 + lVar34);
                              if ((auVar86._0_4_ == *(float *)(DAT_180717330 + lVar34)) &&
                                 (!NAN(auVar86._0_4_) && !NAN(*(float *)(DAT_180717330 + lVar34))))
                              {
                                auVar119 = vmovshdup_avx(auVar86);
                                if ((auVar119._0_4_ == *(float *)(*pauVar5 + 4)) &&
                                   (!NAN(auVar119._0_4_) && !NAN(*(float *)(*pauVar5 + 4)))) {
                                  auVar119 = vshufpd_avx(auVar86,auVar86,1);
                                  if ((auVar119._0_4_ == *(float *)(*pauVar5 + 8)) &&
                                     (!NAN(auVar119._0_4_) && !NAN(*(float *)(*pauVar5 + 8)))) {
                                    auVar119 = vshufps_avx(auVar86,auVar86,0xff);
                                    if ((auVar119._0_4_ == *(float *)(*pauVar5 + 0xc)) &&
                                       (!NAN(auVar119._0_4_) && !NAN(*(float *)(*pauVar5 + 0xc)))) {
                                      if ((fVar132 == *(float *)pauVar5[1]) &&
                                         (!NAN(fVar132) && !NAN(*(float *)pauVar5[1]))) {
                                        if ((fVar77 == *(float *)(pauVar5[1] + 4)) &&
                                           (!NAN(fVar77) && !NAN(*(float *)(pauVar5[1] + 4)))) {
                                          fVar99 = (float)*(ulonglong *)(pauVar59[1] + 8);
                                          if ((fVar99 == *(float *)(pauVar5[1] + 8)) &&
                                             (!NAN(fVar99) && !NAN(*(float *)(pauVar5[1] + 8)))) {
                                            auVar119 = vmovshdup_avx(auVar115);
                                            if ((auVar119._0_4_ == *(float *)(pauVar5[1] + 0xc)) &&
                                               (!NAN(auVar119._0_4_) &&
                                                !NAN(*(float *)(pauVar5[1] + 0xc)))) {
                                              if ((fVar98 == *(float *)pauVar5[2]) &&
                                                 (!NAN(fVar98) && !NAN(*(float *)pauVar5[2])))
                                              goto LAB_180320060;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              *pauVar5 = auVar86;
                              *(float *)pauVar5[1] = fVar132;
                              *(float *)(pauVar5[1] + 4) = fVar77;
                              uVar8 = vmovlps_avx(auVar115);
                              *(undefined8 *)(pauVar5[1] + 8) = uVar8;
                              *(float *)pauVar5[2] = fVar98;
                              LOCK();
                              puVar52 = (ulonglong *)(DAT_180717518 + (ulonglong)(uVar70 >> 6) * 8);
                              *puVar52 = *puVar52 | 1L << ((byte)uVar70 & 0x3f);
                              UNLOCK();
                            }
                          }
                        }
                      }
LAB_180320060:
                      auVar86 = auVar153._0_16_;
                      pvVar49 = (PVOID)((longlong)pvVar49 + 1);
                      pvVar62 = pRVar67[0x11f56].Ptr;
                    } while (pvVar49 < pvVar62);
                    if (pvVar62 != (PVOID)0x0) {
                      pvVar49 = (PVOID)0x0;
                      do {
                        uVar35 = local_3c0;
                        if ((*(short *)&pRVar67[(longlong)pvVar49 * 8 + 0x11b56].Ptr != 0x53) &&
                           ((*(short *)&pRVar67[(longlong)pvVar49 * 8 + 0x11b56].Ptr != 0x52 ||
                            ((local_170 & 1) != 0)))) {
                          pvVar45 = pRVar67[(longlong)pvVar49 * 8 + 0x11b57].Ptr;
                          pvVar10 = pRVar67[(longlong)pvVar49 * 8 + 0x11b58].Ptr;
                          pvVar11 = pRVar67[(longlong)pvVar49 * 8 + 0x11b59].Ptr;
                          fVar132 = *(float *)((longlong)
                                               &pRVar67[(longlong)pvVar49 * 8 + 0x11b5c].Ptr + 4);
                          auStack_350._0_4_ = fVar132;
                          uVar8 = *(undefined8 *)
                                   ((longlong)&pRVar67[(longlong)pvVar49 * 8 + 0x11b5b].Ptr + 4);
                          _local_358 = uVar8;
                          fVar98 = (float)((ulonglong)pvVar45 & 0xffffffff) * 2.3283064e-10;
                          fVar99 = (float)((ulonglong)pvVar10 & 0xffffffff) * 2.3283064e-10;
                          fVar100 = (float)((ulonglong)pvVar11 & 0xffffffff) * 2.3283064e-10;
                          auVar153 = ZEXT464((uint)fVar100);
                          fVar77 = (float)(longlong)((longlong)pvVar45 - local_1c8) * 2.3283064e-10;
                          fVar101 = (float)(longlong)((longlong)pvVar10 - local_1c0) * 2.3283064e-10
                          ;
                          fVar102 = (float)(longlong)((longlong)pvVar11 - local_210) * 2.3283064e-10
                          ;
                          fVar77 = fVar102 * fVar102 + fVar77 * fVar77 + fVar101 * fVar101;
                          uVar48 = (undefined4)((ulonglong)pvVar45 >> 0x20);
                          uVar57 = (undefined4)((ulonglong)pvVar10 >> 0x20);
                          fVar101 = (float)((ulonglong)pvVar11 >> 0x20);
                          pbVar42 = local_108;
                          if (local_3c0 == 0) {
                            uVar58 = 0;
LAB_180320361:
                            (&local_2bf8)[local_3c0 * 9] = pRVar67;
                            *(int *)(&uStack_2bf0 + local_3c0 * 9) = (int)pvVar49;
                            *(undefined1 *)((longlong)&uStack_2bf0 + local_3c0 * 0x48 + 4) = 0;
                            (&fStack_2be8)[local_3c0 * 0x12] = fVar77;
                            *(undefined8 *)(afStack_2be4 + local_3c0 * 0x12) = uVar8;
                            afStack_2be4[local_3c0 * 0x12 + 2] = fVar132;
                            (&local_2bd8)[local_3c0 * 0x12] = 0x41200000;
                            *(undefined4 *)(&uStack_2bd4 + local_3c0 * 9) = uVar48;
                            *(undefined4 *)((longlong)&uStack_2bd4 + local_3c0 * 0x48 + 4) = uVar57;
                            afStack_2bcc[local_3c0 * 0x12] = fVar101;
                            afStack_2bcc[local_3c0 * 0x12 + 1] = 0.0;
                            afStack_2bcc[local_3c0 * 0x12 + 2] = fVar98;
                            afStack_2bcc[local_3c0 * 0x12 + 3] = fVar99;
                            afStack_2bcc[local_3c0 * 0x12 + 4] = fVar100;
                            *(undefined4 *)(&uStack_2bb8 + local_3c0 * 9) = 0;
                            local_3c0 = local_3c0 + 1;
                          }
                          else {
                            pfVar55 = &fStack_2be8;
                            uVar44 = 0;
                            do {
                              uVar58 = uVar44;
                              if (fVar77 < *pfVar55) break;
                              uVar44 = uVar44 + 1;
                              pfVar55 = pfVar55 + 0x12;
                              uVar58 = local_3c0;
                            } while (local_3c0 != uVar44);
                            if (0x8e < uVar58) goto LAB_180320227;
                            if (local_3c0 < 0x8f) goto LAB_180320361;
                          }
                          if (0x8d < uVar35) {
                            uVar35 = 0x8e;
                          }
                          if (uVar58 < uVar35) {
                            uVar44 = uVar35;
                            if (((int)uVar35 - (int)uVar58 & 1U) != 0) {
                              uVar44 = uVar35 - 1;
                              (&uStack_2bb8)[uVar35 * 9] = (&uStack_2c00)[uVar35 * 9];
                              auVar95 = *(undefined1 (*) [32])(apuStack_2c40 + uVar35 * 9);
                              *(undefined1 (*) [32])(&local_2bd8 + uVar35 * 0x12) =
                                   *(undefined1 (*) [32])(auStack_2c20 + uVar35 * 0x48);
                              *(undefined1 (*) [32])(&local_2bf8 + uVar35 * 9) = auVar95;
                            }
                            if (uVar35 != uVar58 + 1) {
                              puVar51 = &local_2bf8 + uVar44 * 9;
                              do {
                                puVar51[8] = puVar51[-1];
                                puVar51[4] = puVar51[-5];
                                puVar51[5] = puVar51[-4];
                                puVar51[6] = puVar51[-3];
                                puVar51[7] = puVar51[-2];
                                *puVar51 = puVar51[-9];
                                puVar51[1] = puVar51[-8];
                                puVar51[2] = puVar51[-7];
                                puVar51[3] = puVar51[-6];
                                uVar44 = uVar44 - 2;
                                *(undefined1 (*) [32])(puVar51 + -9) =
                                     *(undefined1 (*) [32])(puVar51 + -0x12);
                                *(undefined1 (*) [32])(puVar51 + -5) =
                                     *(undefined1 (*) [32])(puVar51 + -0xe);
                                puVar51[-1] = puVar51[-10];
                                puVar51 = puVar51 + -0x12;
                              } while (uVar58 < uVar44);
                            }
                          }
                          (&local_2bf8)[uVar58 * 9] = pRVar67;
                          *(int *)(&uStack_2bf0 + uVar58 * 9) = (int)pvVar49;
                          *(undefined1 *)((longlong)&uStack_2bf0 + uVar58 * 0x48 + 4) = 0;
                          (&fStack_2be8)[uVar58 * 0x12] = fVar77;
                          *(undefined8 *)(afStack_2be4 + uVar58 * 0x12) = uVar8;
                          afStack_2be4[uVar58 * 0x12 + 2] = fVar132;
                          (&local_2bd8)[uVar58 * 0x12] = 0x41200000;
                          *(undefined4 *)(&uStack_2bd4 + uVar58 * 9) = uVar48;
                          *(undefined4 *)((longlong)&uStack_2bd4 + uVar58 * 0x48 + 4) = uVar57;
                          afStack_2bcc[uVar58 * 0x12] = fVar101;
                          afStack_2bcc[uVar58 * 0x12 + 1] = 0.0;
                          afStack_2bcc[uVar58 * 0x12 + 2] = fVar98;
                          afStack_2bcc[uVar58 * 0x12 + 3] = fVar99;
                          afStack_2bcc[uVar58 * 0x12 + 4] = fVar100;
                          *(undefined4 *)(&uStack_2bb8 + uVar58 * 9) = 0;
                          pvVar62 = pRVar67[0x11f56].Ptr;
                        }
LAB_180320227:
                        auVar86 = auVar153._0_16_;
                        pvVar49 = (PVOID)((longlong)pvVar49 + 1);
                        pbVar65 = local_f8;
                      } while (pvVar49 < pvVar62);
                    }
                  }
                }
                else {
LAB_18031e37d:
                  pvVar49 = pRVar67[0x1100a].Ptr;
                  if (pvVar49 != (PVOID)0x0) {
                    pRVar40 = pRVar67 + 0x1000a;
                    pRVar39 = pRVar67 + 0x1000a;
                    uVar70 = DAT_180713b28;
                    do {
                      uVar64 = *(uint *)&pRVar40->Ptr;
                      uVar35 = (ulonglong)uVar64;
                      if ((uVar64 < uVar70) && (*(int *)(DAT_1807171d0 + uVar35 * 4) != -1)) {
                        uVar69 = 1L << ((byte)uVar64 & 0x3f);
                        uVar68 = (ulonglong)(uVar64 >> 6);
                        uVar58 = *(ulonglong *)(DAT_180717530 + uVar68 * 8);
                        uVar44 = uVar58 >> (uVar35 & 0x3f) & 1;
                        pRVar67 = local_100;
                        while (local_100 = pRVar67, uVar44 != 0) {
                    /* WARNING: Read-only address (ram,0x0001804e4540) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7890) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7a10) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7df0) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7eb0) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7ec0) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7f40) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7f50) is written */
                          _local_358 = uVar58;
                          if (uVar58 == *(ulonglong *)(DAT_180717530 + uVar68 * 8)) {
                            plVar46 = (longlong *)(DAT_180717530 + uVar68 * 8);
                            do {
                              apuStack_2c40[0] = (undefined *)0x18031e577;
                              __std_atomic_wait_direct(plVar46,local_358,8,0xffffffff);
                            } while (_local_358 == *plVar46);
                          }
                          uVar58 = *(ulonglong *)(DAT_180717530 + uVar68 * 8);
                          pRVar67 = local_100;
                          uVar44 = uVar58 & uVar69;
                        }
                    /* WARNING: Read-only address (ram,0x0001804e4540) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7890) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7a10) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7df0) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7eb0) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7ec0) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7f40) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7f50) is written */
                        *(undefined4 *)(DAT_1807171d0 + uVar35 * 4) = 0xffffffff;
                        LOCK();
                        puVar52 = (ulonglong *)(DAT_180717530 + uVar68 * 8);
                        *puVar52 = *puVar52 | uVar69;
                        UNLOCK();
                        uVar70 = DAT_180713b28;
                      }
                      if (uVar64 < uVar70) {
                        apuStack_2c40[0] = (undefined *)0x18031e478;
                        iVar32 = _Mtx_lock(&DAT_180717668);
                        uVar35 = DAT_1807176c0;
                        if (iVar32 != 0) goto LAB_180323406;
                        if (DAT_1807176b4 == 0x7fffffff) goto LAB_180323979;
                        if (DAT_1807176c8 <= DAT_1807176c0) {
                          uVar58 = DAT_1807176c8 * 2;
                          if (DAT_1807176c8 == 0) {
                            uVar58 = 4;
                          }
                          pRVar67 = local_100;
                          if (DAT_1807176c8 < uVar58) {
                            apuStack_2c40[0] = (undefined *)0x18031e4e2;
                            pvVar36 = (void *)thunk_FUN_1804d5294(-(ulonglong)(uVar58 >> 0x3e != 0)
                                                                  | uVar58 * 4);
                            pvVar29 = DAT_1807176b8;
                            auVar86 = auVar153._0_16_;
                            if (uVar35 == 0) {
                              if (DAT_1807176b8 == (void *)0x0) {
                                DAT_1807176c0 = 0;
                                pRVar67 = local_100;
                                DAT_1807176b8 = pvVar36;
                                DAT_1807176c8 = uVar58;
                                goto LAB_18031e3d4;
                              }
                            }
                            else {
                              if (uVar35 < 4) {
                                uVar44 = 0;
                              }
                              else {
                                uVar44 = 0;
                                if (0x7f < (ulonglong)((longlong)pvVar36 - (longlong)DAT_1807176b8))
                                {
                                  if (uVar35 < 0x20) {
                                    uVar68 = 0;
                                  }
                                  else {
                                    uVar44 = uVar35 & 0xffffffffffffffe0;
                                    uVar68 = 0;
                                    do {
                                      puVar51 = (undefined8 *)((longlong)pvVar29 + uVar68 * 4);
                                      uVar8 = puVar51[1];
                                      uVar9 = puVar51[2];
                                      uVar24 = puVar51[3];
                                      auVar95 = *(undefined1 (*) [32])
                                                 ((longlong)pvVar29 + uVar68 * 4 + 0x20);
                                      auVar21 = *(undefined1 (*) [32])
                                                 ((longlong)pvVar29 + uVar68 * 4 + 0x40);
                                      auVar86 = auVar21._0_16_;
                                      auVar18 = *(undefined1 (*) [32])
                                                 ((longlong)pvVar29 + uVar68 * 4 + 0x60);
                                      puVar4 = (undefined8 *)((longlong)pvVar36 + uVar68 * 4);
                                      *puVar4 = *puVar51;
                                      puVar4[1] = uVar8;
                                      puVar4[2] = uVar9;
                                      puVar4[3] = uVar24;
                                      *(undefined1 (*) [32])((longlong)pvVar36 + uVar68 * 4 + 0x20)
                                           = auVar95;
                                      *(undefined1 (*) [32])((longlong)pvVar36 + uVar68 * 4 + 0x40)
                                           = auVar21;
                                      *(undefined1 (*) [32])((longlong)pvVar36 + uVar68 * 4 + 0x60)
                                           = auVar18;
                                      uVar68 = uVar68 + 0x20;
                                    } while (uVar44 != uVar68);
                                    if (uVar35 == uVar44) goto LAB_18031e3b0;
                                    uVar68 = uVar44;
                                    if ((uVar35 & 0x1c) == 0) goto LAB_18031e60c;
                                  }
                                  uVar44 = uVar35 & 0xfffffffffffffffc;
                                  do {
                                    puVar51 = (undefined8 *)((longlong)pvVar29 + uVar68 * 4);
                                    uVar8 = puVar51[1];
                                    puVar4 = (undefined8 *)((longlong)pvVar36 + uVar68 * 4);
                                    *puVar4 = *puVar51;
                                    puVar4[1] = uVar8;
                                    uVar68 = uVar68 + 4;
                                  } while (uVar44 != uVar68);
                                  if (uVar35 == uVar44) goto LAB_18031e3b0;
                                }
                              }
LAB_18031e60c:
                              uVar69 = uVar44;
                              for (uVar68 = uVar35 & 3; uVar68 != 0; uVar68 = uVar68 - 1) {
                                *(undefined4 *)((longlong)pvVar36 + uVar69 * 4) =
                                     *(undefined4 *)((longlong)pvVar29 + uVar69 * 4);
                                uVar69 = uVar69 + 1;
                              }
                              if (uVar44 - uVar35 < 0xfffffffffffffffd) {
                                do {
                                  *(undefined4 *)((longlong)pvVar36 + uVar69 * 4) =
                                       *(undefined4 *)((longlong)pvVar29 + uVar69 * 4);
                                  *(undefined4 *)((longlong)pvVar36 + uVar69 * 4 + 4) =
                                       *(undefined4 *)((longlong)pvVar29 + uVar69 * 4 + 4);
                                  *(undefined4 *)((longlong)pvVar36 + uVar69 * 4 + 8) =
                                       *(undefined4 *)((longlong)pvVar29 + uVar69 * 4 + 8);
                                  *(undefined4 *)((longlong)pvVar36 + uVar69 * 4 + 0xc) =
                                       *(undefined4 *)((longlong)pvVar29 + uVar69 * 4 + 0xc);
                                  uVar69 = uVar69 + 4;
                                } while (uVar35 != uVar69);
                              }
                            }
LAB_18031e3b0:
                            auVar153 = ZEXT1664(auVar86);
                            in_ZMM7 = ZEXT1664(in_ZMM7._0_16_);
                            in_ZMM10 = ZEXT1664(in_ZMM10._0_16_);
                            in_ZMM11 = ZEXT1664(in_ZMM11._0_16_);
                            auVar147 = ZEXT1664(auVar147._0_16_);
                            auVar165 = ZEXT1664(auVar165._0_16_);
                            in_ZMM14 = ZEXT1664(in_ZMM14._0_16_);
                            apuStack_2c40[0] = (undefined *)0x18031e3b8;
                            free(pvVar29);
                            pRVar67 = local_100;
                            DAT_1807176b8 = pvVar36;
                            DAT_1807176c8 = uVar58;
                          }
                        }
LAB_18031e3d4:
                        lVar34 = DAT_1807176c0 * 4;
                        DAT_1807176c0 = DAT_1807176c0 + 1;
                        *(uint *)((longlong)DAT_1807176b8 + lVar34) = uVar64;
                        apuStack_2c40[0] = (undefined *)0x18031e3f5;
                        _Mtx_unlock(&DAT_180717668);
                        uVar70 = DAT_180713b28;
                      }
                      pRVar40 = (PSRWLOCK)((longlong)&pRVar40->Ptr + 4);
                    } while (pRVar40 != (PSRWLOCK)((longlong)&pRVar39->Ptr + (longlong)pvVar49 * 4))
                    ;
                    if (pRVar67[0x1100a].Ptr != (PVOID)0x0) {
                      pvVar49 = (PVOID)0x0;
                      do {
                        *(undefined4 *)((longlong)&pRVar67[0x1000a].Ptr + (longlong)pvVar49 * 4) = 0
                        ;
                        pvVar49 = (PVOID)((longlong)pvVar49 + 1);
                      } while (pvVar49 < pRVar67[0x1100a].Ptr);
                    }
                    pRVar67[0x1100a].Ptr = (PVOID)0x0;
                    pbVar65 = local_f8;
                    pbVar42 = local_108;
                  }
                  pbVar74 = local_128;
                  apuStack_2c40[0] = (undefined *)0x18031e6c0;
                  FUN_180324ab0(pRVar67);
                  auVar92 = in_ZMM14._0_16_;
                  auVar104 = auVar165._0_16_;
                  auVar79 = auVar147._0_16_;
                  auVar78 = in_ZMM11._0_16_;
                  auVar121 = in_ZMM10._0_16_;
                  auVar120 = in_ZMM7._0_16_;
                  auVar86 = auVar153._0_16_;
                }
                auVar153 = ZEXT1664(auVar86);
                in_ZMM7 = ZEXT1664(auVar120);
                in_ZMM10 = ZEXT1664(auVar121);
                in_ZMM11 = ZEXT1664(auVar78);
                auVar147 = ZEXT1664(auVar79);
                auVar165 = ZEXT1664(auVar104);
                in_ZMM14 = ZEXT1664(auVar92);
                apuStack_2c40[0] = (undefined *)0x18031e6c8;
                uVar35 = _Query_perf_frequency();
                apuStack_2c40[0] = (undefined *)0x18031e6d0;
                uVar58 = _Query_perf_counter();
                auVar92 = in_ZMM14._0_16_;
                auVar104 = auVar165._0_16_;
                auVar79 = auVar147._0_16_;
                auVar78 = in_ZMM11._0_16_;
                auVar121 = in_ZMM10._0_16_;
                auVar120 = in_ZMM7._0_16_;
                auVar86 = auVar153._0_16_;
                auVar188._8_56_ = extraout_var_04;
                auVar188._0_8_ = extraout_XMM0_Qa;
                auVar95 = auVar188._0_32_;
                if (uVar35 == 10000000) {
                  lVar34 = uVar58 * 100;
                  auVar95 = vpcmpeqd_avx2(auVar95,auVar95);
                }
                else {
                  auVar95 = vpcmpeqd_avx2(auVar95,auVar95);
                  if (uVar35 == 24000000) {
                    uVar35 = ((longlong)uVar58 / 24000000) * 1000000000;
                    lVar34 = (((longlong)uVar58 % 24000000) * 1000000000) / 24000000;
                  }
                  else {
                    if ((uVar58 | uVar35) >> 0x20 == 0) {
                      uVar44 = (uVar58 & 0xffffffff) / (uVar35 & 0xffffffff);
                      uVar58 = (uVar58 & 0xffffffff) % (uVar35 & 0xffffffff);
                    }
                    else {
                      uVar44 = (longlong)uVar58 / (longlong)uVar35;
                      uVar58 = (longlong)uVar58 % (longlong)uVar35;
                    }
                    uVar58 = uVar58 * 1000000000;
                    if ((uVar35 | uVar58) >> 0x20 == 0) {
                      uVar35 = (uVar58 & 0xffffffff) / (uVar35 & 0xffffffff);
                    }
                    else {
                      uVar35 = (longlong)uVar58 / (longlong)uVar35;
                    }
                    lVar34 = uVar44 * 1000000000;
                  }
                  lVar34 = lVar34 + uVar35;
                }
                auVar175 = ZEXT3264(auVar95);
                local_168._0_8_ = lVar34 / 1000000;
                if (local_1f4 < 0x81) {
                  iVar32 = (int)pbVar74 - (int)local_1f0;
                  if (pbVar74 < local_2c0) {
                    iVar32 = (int)local_1f0 - (int)pbVar74;
                  }
                  if (0x80 < (uint)(iVar32 << 5)) goto LAB_18031e893;
                  pRVar40 = pRVar67 + 0x1160c;
                  pvVar49 = pRVar67[0x1164c].Ptr;
                  local_198._0_8_ = pRVar40;
                  if (pvVar49 != pRVar67[0x1160b].Ptr) {
                    if (pvVar49 != (PVOID)0x0) {
                      pRVar39 = pRVar67 + 0x1160c;
                      do {
                        uVar70 = *(uint *)&pRVar40->Ptr;
                        uVar35 = (ulonglong)uVar70;
                        if (uVar35 != 0xffffffff) {
                          if ((uVar70 < DAT_180713b28) &&
                             (*(int *)(DAT_1807171d0 + uVar35 * 4) != -1)) {
                            uVar68 = 1L << ((byte)uVar70 & 0x3f);
                            uVar69 = (ulonglong)(uVar70 >> 6);
                            uVar58 = *(ulonglong *)(DAT_180717530 + uVar69 * 8);
                            uVar44 = uVar58 >> (uVar35 & 0x3f) & 1;
                            pbVar74 = local_128;
                            pRVar67 = local_100;
                            while (local_128 = pbVar74, local_100 = pRVar67, uVar44 != 0) {
                    /* WARNING: Read-only address (ram,0x0001804e4540) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7890) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7a10) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7df0) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7eb0) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7ec0) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7f40) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7f50) is written */
                              _local_358 = uVar58;
                              if (uVar58 == *(ulonglong *)(DAT_180717530 + uVar69 * 8)) {
                                plVar46 = (longlong *)(DAT_180717530 + uVar69 * 8);
                                do {
                                  auVar153 = ZEXT1664(auVar153._0_16_);
                                  in_ZMM7 = ZEXT1664(in_ZMM7._0_16_);
                                  in_ZMM10 = ZEXT1664(in_ZMM10._0_16_);
                                  in_ZMM11 = ZEXT1664(in_ZMM11._0_16_);
                                  auVar147 = ZEXT1664(auVar147._0_16_);
                                  auVar165 = ZEXT1664(auVar165._0_16_);
                                  in_ZMM14 = ZEXT1664(in_ZMM14._0_16_);
                                  apuStack_2c40[0] = (undefined *)0x18031e87a;
                                  auVar166._0_8_ =
                                       __std_atomic_wait_direct(plVar46,local_358,8,0xffffffff);
                                  auVar166._8_56_ = extraout_var_06;
                                } while (_local_358 == *plVar46);
                                auVar95 = vpcmpeqd_avx2(auVar166._0_32_,auVar166._0_32_);
                                auVar175 = ZEXT3264(auVar95);
                              }
                              uVar58 = *(ulonglong *)(DAT_180717530 + uVar69 * 8);
                              pbVar74 = local_128;
                              pRVar67 = local_100;
                              uVar44 = uVar58 & uVar68;
                            }
                    /* WARNING: Read-only address (ram,0x0001804e4540) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7890) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7a10) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7df0) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7eb0) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7ec0) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7f40) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7f50) is written */
                            *(undefined4 *)(DAT_1807171d0 + uVar35 * 4) = 0xffffffff;
                            LOCK();
                            puVar52 = (ulonglong *)(DAT_180717530 + uVar69 * 8);
                            *puVar52 = *puVar52 | uVar68;
                            UNLOCK();
                          }
                          if (uVar70 < DAT_180713b28) {
                            auVar153 = ZEXT1664(auVar153._0_16_);
                            in_ZMM7 = ZEXT1664(in_ZMM7._0_16_);
                            in_ZMM10 = ZEXT1664(in_ZMM10._0_16_);
                            in_ZMM11 = ZEXT1664(in_ZMM11._0_16_);
                            auVar147 = ZEXT1664(auVar147._0_16_);
                            auVar165 = ZEXT1664(auVar165._0_16_);
                            in_ZMM14 = ZEXT1664(in_ZMM14._0_16_);
                            apuStack_2c40[0] = (undefined *)0x18031e81b;
                            auVar176._0_8_ = FUN_1800df010();
                            auVar176._8_56_ = extraout_var_05;
                            auVar95 = vpcmpeqd_avx2(auVar176._0_32_,auVar176._0_32_);
                            auVar175 = ZEXT3264(auVar95);
                          }
                        }
                        auVar95 = auVar175._0_32_;
                        pRVar40 = (PSRWLOCK)((longlong)&pRVar40->Ptr + 4);
                      } while (pRVar40 !=
                               (PSRWLOCK)((longlong)&pRVar39->Ptr + (longlong)pvVar49 * 4));
                      pbVar65 = local_f8;
                      pRVar40 = (PSRWLOCK)local_198._0_8_;
                      pbVar42 = local_108;
                      if (pRVar67[0x1164c].Ptr != (PVOID)0x0) {
                        pvVar49 = (PVOID)0x0;
                        do {
                          *(undefined4 *)((longlong)&pRVar67[0x1160c].Ptr + (longlong)pvVar49 * 4) =
                               0;
                          pvVar49 = (PVOID)((longlong)pvVar49 + 1);
                        } while (pvVar49 < pRVar67[0x1164c].Ptr);
                      }
                    }
                    pRVar67[0x1164c].Ptr = (PVOID)0x0;
                    pvVar49 = pRVar67[0x1160b].Ptr;
                    if (pvVar49 != (PVOID)0x0) {
                      if (pvVar49 < (PVOID)0x8) {
                        pvVar45 = (PVOID)0x0;
                      }
                      else {
                        if (pvVar49 < (PVOID)0x20) {
                          pvVar62 = (PVOID)0x0;
                        }
                        else {
                          pvVar45 = (PVOID)((ulonglong)pvVar49 & 0xffffffffffffffe0);
                          lVar34 = 0;
                          pvVar62 = pvVar45;
                          do {
                            *(undefined1 (*) [32])((longlong)&pRVar40->Ptr + lVar34 * 4) = auVar95;
                            *(undefined1 (*) [32])((longlong)&pRVar40[4].Ptr + lVar34 * 4) = auVar95
                            ;
                            *(undefined1 (*) [32])((longlong)&pRVar40[8].Ptr + lVar34 * 4) = auVar95
                            ;
                            *(undefined1 (*) [32])((longlong)&pRVar40[0xc].Ptr + lVar34 * 4) =
                                 auVar95;
                            lVar34 = lVar34 + 0x20;
                            pvVar62 = (PVOID)((longlong)pvVar62 - 0x20);
                          } while (pvVar62 != (PVOID)0x0);
                          if (pvVar49 == pvVar45) goto LAB_18031f3e0;
                          pvVar62 = pvVar45;
                          if (((ulonglong)pvVar49 & 0x18) == 0) goto LAB_18031f3c5;
                        }
                        pvVar45 = (PVOID)((ulonglong)pvVar49 & 0xfffffffffffffff8);
                        lVar34 = (longlong)pvVar62 - (longlong)pvVar45;
                        do {
                          *(undefined1 (*) [32])((longlong)&pRVar40->Ptr + (longlong)pvVar62 * 4) =
                               auVar95;
                          pvVar62 = (PVOID)((longlong)pvVar62 + 8);
                          lVar34 = lVar34 + 8;
                        } while (lVar34 != 0);
                        if (pvVar49 == pvVar45) goto LAB_18031f3e0;
                      }
LAB_18031f3c5:
                      lVar34 = (longlong)pvVar49 - (longlong)pvVar45;
                      do {
                        *(undefined4 *)((longlong)&pRVar40->Ptr + (longlong)pvVar45 * 4) =
                             0xffffffff;
                        pvVar45 = (PVOID)((longlong)pvVar45 + 1);
                        lVar34 = lVar34 + -1;
                      } while (lVar34 != 0);
                    }
LAB_18031f3e0:
                    pRVar67[0x1164c].Ptr = pvVar49;
                  }
                  if (pvVar49 != (PVOID)0x0) {
                    local_1d8._0_8_ = pRVar67 + 0x1100b;
                    local_254 = (int)pbVar74 << 5;
                    local_378[0] = (longlong)pbVar74 << 0x25;
                    pvVar49 = (PVOID)0x0;
LAB_18031f592:
                    auVar92 = in_ZMM14._0_16_;
                    auVar104 = auVar165._0_16_;
                    auVar79 = auVar147._0_16_;
                    auVar78 = in_ZMM11._0_16_;
                    auVar121 = in_ZMM10._0_16_;
                    auVar120 = in_ZMM7._0_16_;
                    auVar86 = auVar153._0_16_;
                    local_148._0_8_ = pvVar49;
                    local_118 = (PSRWLOCK)(local_1d8._0_8_ + (longlong)pvVar49 * 0x60);
                    uVar70 = (uint)*(byte *)(local_1d8._0_8_ + (longlong)pvVar49 * 0x60);
                    if (((uVar70 < 0x1f) && ((0x5000000eU >> (uVar70 & 0x1f) & 1) != 0)) &&
                       (*(char *)((longlong)&local_118[5].Ptr + 4) == '\x01')) {
                      uVar70 = *(uint *)((longlong)&local_118[0xb].Ptr + 4);
                      if (uVar70 == 0) {
                        uVar70 = 0x2904;
                      }
                      if (uVar70 <= (uint)(local_168._0_4_ - *(int *)&local_118[0xb].Ptr)) {
                        *(undefined1 *)((longlong)&local_118[5].Ptr + 4) = 0;
                        *(int *)&local_118[0xb].Ptr = local_168._0_4_;
                        *(undefined4 *)((longlong)&local_118[0xb].Ptr + 4) = 0;
                        auVar153 = ZEXT1664(auVar86);
                        auVar147 = ZEXT1664(auVar120);
                        auVar165 = ZEXT1664(auVar121);
                        auVar175 = ZEXT1664(auVar78);
                        auVar188 = ZEXT1664(auVar79);
                        auVar166 = ZEXT1664(auVar104);
                        auVar176 = ZEXT1664(auVar92);
                        apuStack_2c40[0] = (undefined *)0x18031f614;
                        FUN_1804c4750(pbVar65,pRVar67,local_150,(ulonglong)pbVar74 & 0xffffffff);
                        auVar92 = auVar176._0_16_;
                        auVar104 = auVar166._0_16_;
                        auVar79 = auVar188._0_16_;
                        auVar78 = auVar175._0_16_;
                        auVar121 = auVar165._0_16_;
                        auVar120 = auVar147._0_16_;
                        auVar86 = auVar153._0_16_;
                      }
                    }
                    auVar153 = ZEXT1664(auVar86);
                    in_ZMM7 = ZEXT1664(auVar120);
                    in_ZMM10 = ZEXT1664(auVar121);
                    in_ZMM11 = ZEXT1664(auVar78);
                    auVar147 = ZEXT1664(auVar79);
                    auVar165 = ZEXT1664(auVar104);
                    in_ZMM14 = ZEXT1664(auVar92);
                    apuStack_2c40[0] = (undefined *)0x18031f626;
                    uVar31 = FUN_180326780(local_118);
                    uVar70 = *(uint *)(local_248 + (ulonglong)uVar31 * 4);
                    if (uVar70 == 0xffffffff) {
                      uVar70 = *(uint *)(local_248 + 0xc0);
                    }
                    lVar34 = *(longlong *)(local_248 + 0x443820);
                    local_188._0_8_ = lVar34 + (ulonglong)uVar70 * 0x640c0 + 0x64068;
                    apuStack_2c40[0] = (undefined *)0x18031f662;
                    iVar32 = _Mtx_lock();
                    if (iVar32 != 0) goto LAB_180323406;
                    lVar34 = lVar34 + (ulonglong)uVar70 * 0x640c0;
                    if (*(int *)(lVar34 + 0x640b4) == 0x7fffffff) goto LAB_180323965;
                    lVar66 = *(longlong *)(lVar34 + 0x64030);
                    iVar32 = *(int *)(lVar34 + 0x64010);
                    apuStack_2c40[0] = (undefined *)0x18031f696;
                    _Mtx_unlock(local_188._0_8_);
                    auVar78 = auVar165._0_16_;
                    auVar121 = auVar147._0_16_;
                    auVar120 = in_ZMM11._0_16_;
                    auVar86 = auVar153._0_16_;
                    lVar72 = local_198._0_8_;
                    if ((lVar66 == 0) || (iVar32 == -1)) goto LAB_18031f574;
                    if (*(int *)(local_198._0_8_ + local_148._0_8_ * 4) == -1) {
                      local_2c10 = (code *)&DAT_180717518;
                      local_2c18 = &DAT_180717500;
                      apuStack_2c40[0] = (undefined *)0x18031f6f4;
                      uVar70 = FUN_1800deaf0(&DAT_180717668,0,&DAT_180717530,&DAT_180717548);
                      auVar78 = auVar165._0_16_;
                      auVar121 = auVar147._0_16_;
                      auVar120 = in_ZMM11._0_16_;
                      auVar86 = auVar153._0_16_;
                      if (DAT_1807176c8 <= uVar70) {
                        apuStack_2c40[0] = (undefined *)0x18031f714;
                        pbVar37 = (basic_ostream<char,std::char_traits<char>_> *)
                                  FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
                        apuStack_2c40[0] = (undefined *)0x18031f71f;
                        pbVar38 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                                            (pbVar37,uVar70);
                        apuStack_2c40[0] = (undefined *)0x18031f734;
                        cVar30 = std::basic_ios<char,std::char_traits<char>_>::widen
                                           ((basic_ios<char,std::char_traits<char>_> *)
                                            (pbVar38 + *(int *)(*(longlong *)pbVar38 + 4)),'\n');
                        apuStack_2c40[0] = (undefined *)0x18031f73f;
                        std::basic_ostream<char,std::char_traits<char>_>::put
                                  ((basic_ostream<char,std::char_traits<char>_> *)pbVar38,cVar30);
                        lVar72 = local_198._0_8_;
                        apuStack_2c40[0] = (undefined *)0x18031f74f;
                        std::basic_ostream<char,std::char_traits<char>_>::flush
                                  ((basic_ostream<char,std::char_traits<char>_> *)pbVar38);
                        auVar78 = auVar165._0_16_;
                        auVar121 = auVar147._0_16_;
                        auVar120 = in_ZMM11._0_16_;
                        auVar86 = auVar153._0_16_;
                      }
                      *(uint *)(lVar72 + local_148._0_8_ * 4) = uVar70;
                      if (uVar70 != 0xffffffff) goto LAB_18031f762;
                      pcVar50 = "too many objects";
LAB_180321689:
                      apuStack_2c40[0] = (undefined *)0x18032168e;
                      pbVar37 = (basic_ostream<char,std::char_traits<char>_> *)
                                FUN_1800a4660(cout_exref,pcVar50);
                      apuStack_2c40[0] = (undefined *)0x1803216a3;
                      cVar30 = std::basic_ios<char,std::char_traits<char>_>::widen
                                         ((basic_ios<char,std::char_traits<char>_> *)
                                          (pbVar37 + *(int *)(*(longlong *)pbVar37 + 4)),'\n');
                      apuStack_2c40[0] = (undefined *)0x1803216ae;
                      std::basic_ostream<char,std::char_traits<char>_>::put(pbVar37,cVar30);
                      apuStack_2c40[0] = (undefined *)0x1803216b7;
                      std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar37);
                      goto LAB_1803216b7;
                    }
LAB_18031f762:
                    pRVar67 = local_118;
                    cVar30 = *(char *)&local_118->Ptr;
                    if (((cVar30 == '\x1c') || (cVar30 == '\x1e')) ||
                       ((uVar48 = 0xb, cVar30 == 'I' && (((ulonglong)local_118[6].Ptr & 1) == 0))))
                    {
                      uVar48 = 0xc;
                    }
                    local_1a0 = (PSRWLOCK)CONCAT44(local_1a0._4_4_,uVar48);
                    local_2a8 = (undefined **)0x3f8000003f800000;
                    uStack_2a0 = (byte *)0x3f8000003f800000;
                    uStack_298 = (byte *)0x0;
                    uStack_290 = (byte *)0x3f80000000000000;
                    local_288 = (byte *)CONCAT44(local_288._4_4_,0x3f800000);
                    auVar153 = ZEXT1664(auVar86);
                    auVar165 = ZEXT1664(auVar120);
                    auVar175 = ZEXT1664(auVar121);
                    auVar188 = ZEXT1664(auVar78);
                    apuStack_2c40[0] = (undefined *)0x18031f7c3;
                    FUN_180111000();
                    auVar84._8_8_ = 0;
                    auVar84._0_8_ = pRVar67[3].Ptr;
                    auVar86 = vunpcklps_avx(auVar84,_DAT_1804e7f40);
                    auVar120 = vsubpd_avx(auVar86,_DAT_1804e7f50);
                    auVar86 = vshufpd_avx(auVar120,auVar120,1);
                    dVar136 = (auVar86._0_8_ + auVar120._0_8_) * 2.3283064365386963e-10;
                    auVar85._8_8_ = 0;
                    auVar85._0_8_ = (double)(float)auStack_350._0_4_ * 0.5;
                    auVar86 = vmaxsd_avx(auVar85,ZEXT816(0x3ff0000000000000));
                    auVar147 = ZEXT1664(auVar86);
                    auVar86 = *(undefined1 (*) [16])(pRVar67 + 1);
                    auVar120 = vblendps_avx(auVar86,auVar188._0_16_,10);
                    auVar86 = vpsrlq_avx(auVar86,0x20);
                    auVar86 = vpor_avx(auVar86,_DAT_1804e7eb0);
                    auVar86 = vsubpd_avx(auVar86,_DAT_1804e7ec0);
                    auVar87._0_8_ =
                         (SUB168(auVar120 | _DAT_1804e7a10,0) + auVar86._0_8_) *
                         2.3283064365386963e-10;
                    auVar87._8_8_ =
                         (SUB168(auVar120 | _DAT_1804e7a10,8) + auVar86._8_8_) *
                         2.3283064365386963e-10;
                    auVar106._8_8_ = 0x41efffffffe00000;
                    auVar106._0_8_ = 0x41efffffffe00000;
                    auVar86 = vcmppd_avx(auVar106,auVar87,1);
                    uVar70 = vmovmskpd_avx(auVar86);
                    auVar86 = vshufpd_avx(auVar87,auVar87,1);
                    uVar35 = (longlong)auVar86._0_8_ & 0xffffffff;
                    if ((uVar70 & 2) != 0) {
                      uVar35 = 0xffffffff;
                    }
                    uVar70 = -(uint)((uVar70 & 1) != 0) | (uint)(longlong)auVar87._0_8_;
                    uVar58 = (ulonglong)(uVar70 >> 5) % (ulonglong)*(uint *)(local_f8 + 4);
                    local_2b8._0_8_ = uVar35;
                    uVar35 = (uVar35 >> 5) % (ulonglong)*(uint *)(local_f8 + 4);
                    lVar66 = *(longlong *)(local_f8 + 0xb0);
                    lVar72 = *(longlong *)(local_f8 + 0xb8);
                    local_1e8._0_8_ =
                         uVar58 * 8 + *(longlong *)(local_f8 + 200) +
                         *(longlong *)(local_f8 + 0xd0) * uVar35 * 8;
                    apuStack_2c40[0] = (undefined *)0x18031f8da;
                    iVar32 = FUN_1804d5a28();
                    fVar132 = auVar175._0_4_;
                    if (iVar32 != 0) {
                      if ((*(byte *)(lVar72 * uVar35 * 0x90d20 + lVar66 + uVar58 * 0x90d20) & 1) ==
                          0) {
                        apuStack_2c40[0] = (undefined *)0x18031f995;
                        ReleaseSRWLockShared((PSRWLOCK)local_1e8._0_8_);
                        uVar70 = 0xff;
                      }
                      else {
                        auVar88._8_8_ = 0;
                        auVar88._0_8_ = auVar147._0_8_ + dVar136;
                        auVar86 = vminsd_avx(ZEXT816(0x41efffffffe00000),auVar88);
                        local_2c18 = (undefined1 *)
                                     CONCAT44(local_2c18._4_4_,(int)(longlong)auVar86._0_8_);
                        apuStack_2c40[0] = (undefined *)0x18031f93c;
                        FUN_1800e0330(local_f8,&local_238,uVar70,local_2b8._0_8_);
                        uVar70 = (uint)local_238;
                        uVar64 = (uint)local_238 >> 0x18;
                        apuStack_2c40[0] = (undefined *)0x18031f953;
                        ReleaseSRWLockShared((PSRWLOCK)local_1e8._0_8_);
                        if ((uVar64 != 0x14) && (uVar70 >> 0x18 != 0)) {
                          fVar132 = (float)(uVar70 & 0xff) / 255.0;
                          if (uVar64 != 1 && uVar64 != 10) {
                            fVar132 = 0.19607843;
                          }
                          goto LAB_18031f9a8;
                        }
                      }
                      fVar132 = (float)(uVar70 & 0xff) / 255.0;
                    }
LAB_18031f9a8:
                    uStack_2a0 = (byte *)CONCAT44(fVar132,(undefined4)uStack_2a0);
                    apuStack_2c40[0] = (undefined *)0x18031f9bc;
                    iVar32 = _Mtx_lock(local_188._0_8_);
                    pRVar67 = local_100;
                    if (iVar32 == 0) {
                      if (*(int *)(lVar34 + 0x640b4) != 0x7fffffff) {
                        lVar66 = *(longlong *)(lVar34 + 0x64030);
                        uVar70 = *(uint *)(lVar34 + 0x64010);
                        apuStack_2c40[0] = (undefined *)0x18031f9fc;
                        _Mtx_unlock(local_188._0_8_);
                        fVar132 = 0.0;
                        if (*(char *)&local_118->Ptr == '\x1c') {
                          if (*(int *)&local_118[0xb].Ptr == 0) {
                            fVar132 = 5.5;
                            if (*(char *)((longlong)&local_118[5].Ptr + 4) != '\x01') {
                              fVar132 = 0.0;
                            }
                          }
                          else {
                            auVar89._0_4_ =
                                 (float)(uint)(local_168._0_4_ - *(int *)&local_118[0xb].Ptr) /
                                 500.0;
                            auVar89._4_12_ = auVar153._4_12_;
                            auVar86 = vminss_avx(auVar175._0_16_,auVar89);
                            fVar132 = auVar86._0_4_;
                            fVar132 = fVar132 * fVar132 * (3.0 - (fVar132 + fVar132));
                            if (*(char *)((longlong)&local_118[5].Ptr + 4) != '\x01') {
                              fVar132 = auVar175._0_4_ - fVar132;
                            }
                            fVar132 = fVar132 * 5.5;
                          }
                        }
                        pvVar49 = local_118[1].Ptr;
                        lVar72 = (longlong)local_118[2].Ptr - local_378[0];
                        pvVar62 = local_118[3].Ptr;
                        local_188 = ZEXT416((uint)((float)*(int *)(lVar34 + 4) * -0.5));
                        local_1e8 = ZEXT416((uint)((float)*(int *)(lVar34 + 8) * -0.5));
                        apuStack_2c40[0] = (undefined *)0x18031facf;
                        fVar76 = (float)FUN_180111580();
                        fVar77 = (float)*(byte *)((longlong)&local_118[4].Ptr + 4) * 90.0 *
                                 0.017453292;
                        apuStack_2c40[0] = (undefined *)0x18031fafc;
                        auVar189._0_4_ = cosf(fVar77);
                        auVar189._4_60_ = extraout_var;
                        auVar153 = ZEXT1664(auVar189._0_16_);
                        apuStack_2c40[0] = (undefined *)0x18031fb0a;
                        auVar96._0_4_ = sinf(fVar77);
                        pbVar42 = local_108;
                        pbVar74 = local_128;
                        auVar95 = _local_338;
                        auVar96._4_60_ = extraout_var_00;
                        fVar101 = (float)((longlong)pvVar49 - local_380) * 2.3283064e-10;
                        local_2b8 = ZEXT416((uint)fVar101);
                        fVar100 = auVar96._0_4_ * 0.0;
                        fVar101 = fVar101 * 0.0;
                        fVar77 = fVar101 + auVar153._0_4_ + fVar100 + 0.0;
                        fVar102 = auVar153._0_4_ * 0.0;
                        fVar98 = fVar101 + (fVar102 - auVar96._0_4_) + 0.0;
                        fVar99 = fVar98 * 0.0;
                        fVar103 = (fVar101 + 0.0) * 0.0;
                        local_368 = fVar103 + fVar76 * fVar77 + fVar99;
                        fVar77 = fVar77 * 0.0;
                        local_260 = fVar103 + fVar77 + fVar76 * fVar98;
                        fVar99 = fVar99 + fVar77;
                        auVar123._0_4_ = (float)lVar72;
                        auVar123._4_12_ = auVar165._4_12_;
                        local_25c = fVar76 * (fVar101 + 0.0) + fVar99;
                        auVar151._0_4_ =
                             (float)((longlong)(fVar132 * 4.2949673e+09) + (longlong)pvVar62);
                        auVar151._4_12_ = auVar165._4_12_;
                        auVar86 = vblendps_avx(ZEXT416((uint)(fVar103 + fVar99)),_DAT_1804e4540,0xc)
                        ;
                        auVar120 = vinsertps_avx(auVar123,auVar151,0x1c);
                        auVar124._0_4_ = auVar120._0_4_ * 2.3283064e-10;
                        auVar124._4_4_ = auVar120._4_4_ * 2.3283064e-10;
                        auVar124._8_4_ = auVar120._8_4_ * 2.3283064e-10;
                        auVar124._12_4_ = auVar120._12_4_ * 2.3283064e-10;
                        auVar107._4_4_ = fVar100;
                        auVar107._0_4_ = fVar100;
                        auVar107._8_4_ = fVar100;
                        auVar107._12_4_ = fVar100;
                        auVar120 = vblendps_avx(auVar96._0_16_,auVar107,2);
                        auVar135._4_4_ = fVar102;
                        auVar135._0_4_ = fVar102;
                        auVar135._8_4_ = fVar102;
                        auVar135._12_4_ = fVar102;
                        auVar161._0_12_ = ZEXT812(0);
                        auVar161._12_4_ = 0;
                        auVar164._0_4_ = fVar102 + auVar120._0_4_ + 0.0;
                        auVar164._4_4_ = fVar102 + auVar120._4_4_ + 0.0;
                        auVar164._8_4_ = fVar102 + auVar120._8_4_ + 0.0;
                        auVar164._12_4_ = fVar102 + auVar120._12_4_ + 0.0;
                        fVar77 = auVar124._0_4_ * 0.0;
                        fVar98 = auVar124._4_4_ * 0.0;
                        fVar100 = auVar124._8_4_ * 0.0;
                        fVar102 = auVar124._12_4_ * 0.0;
                        auVar120 = vblendps_avx(auVar153._0_16_,auVar135,2);
                        auVar120 = vsubps_avx(auVar120,auVar107);
                        auVar108._0_4_ = auVar120._0_4_ + 0.0;
                        auVar108._4_4_ = auVar120._4_4_ + 0.0;
                        auVar108._8_4_ = auVar120._8_4_ + 0.0;
                        auVar108._12_4_ = auVar120._12_4_ + 0.0;
                        local_3a8 = fVar77 + auVar108._0_4_;
                        fStack_3a4 = fVar98 + auVar108._4_4_;
                        fStack_3a0 = fVar100 + auVar108._8_4_;
                        fStack_39c = fVar102 + auVar108._12_4_;
                        fVar187 = (auVar164._0_4_ + fVar77) * 0.0;
                        fVar190 = (auVar164._4_4_ + fVar98) * 0.0;
                        fVar191 = (auVar164._8_4_ + fVar100) * 0.0;
                        fVar192 = (auVar164._12_4_ + fVar102) * 0.0;
                        fVar132 = fVar187 + local_3a8 * 0.0;
                        fVar99 = fVar190 + fStack_3a4 * 0.0;
                        fVar101 = fVar191 + fStack_3a0 * 0.0;
                        fVar103 = fVar192 + fStack_39c * 0.0;
                        auVar183._4_4_ = fVar76;
                        auVar183._0_4_ = fVar76;
                        auVar183._8_4_ = fVar76;
                        auVar183._12_4_ = fVar76;
                        local_3b8 = fVar76 * (fVar77 + 0.0) + fVar132;
                        fStack_3b4 = fVar76 * (fVar98 + 1.0) + fVar99;
                        fStack_3b0 = fVar76 * (fVar100 + 0.0) + fVar101;
                        fStack_3ac = fVar76 * (fVar102 + 0.0) + fVar103;
                        fVar170 = (fVar77 + 0.0) * 0.0;
                        fVar177 = (fVar98 + 1.0) * 0.0;
                        fVar179 = (fVar100 + 0.0) * 0.0;
                        fVar181 = (fVar102 + 0.0) * 0.0;
                        auVar90._0_4_ = fVar170 + fVar132;
                        auVar90._4_4_ = fVar177 + fVar99;
                        auVar90._8_4_ = fVar179 + fVar101;
                        auVar90._12_4_ = fVar181 + fVar103;
                        auVar121 = vshufps_avx(auVar86,auVar90,0x4c);
                        auVar86 = vmovshdup_avx(auVar108);
                        auVar120 = vmovshdup_avx(auVar164);
                        fVar99 = auVar86._0_4_ * 0.0;
                        fVar132 = auVar120._0_4_ * 0.0;
                        local_258 = fVar132 + fVar76 * auVar86._0_4_;
                        fVar132 = fVar132 + fVar99;
                        auVar86 = vmovlhps_avx(local_2b8,auVar124);
                        auVar86 = vshufps_avx(auVar86,auVar124,0xd8);
                        auVar86 = vinsertps_avx(auVar86,ZEXT416((uint)fVar132),0x30);
                        auVar91._0_4_ = auVar86._0_4_ + 0.0;
                        auVar91._4_4_ = auVar86._4_4_ + 0.0;
                        auVar91._8_4_ = auVar86._8_4_ + 0.0;
                        auVar91._12_4_ = auVar86._12_4_ + 0.0;
                        fVar101 = auVar91._0_4_ * 0.0;
                        auVar86 = vshufps_avx(auVar91,auVar91,0xaa);
                        auVar86 = vblendps_avx(auVar86,ZEXT416((uint)(auVar124._0_4_ + 0.0)),1);
                        fVar103 = auVar86._0_4_ * 0.0;
                        fVar129 = auVar86._4_4_ * 0.0;
                        fVar130 = auVar86._8_4_ * 0.0;
                        fVar131 = auVar86._12_4_ * 0.0;
                        auVar159._0_4_ =
                             fVar103 + fVar170 + fVar76 * (auVar164._0_4_ + fVar77) +
                                                 local_3a8 * 0.0;
                        auVar159._4_4_ =
                             fVar129 + fVar177 + fVar76 * (auVar164._4_4_ + fVar98) +
                                                 fStack_3a4 * 0.0;
                        auVar159._8_4_ =
                             fVar130 + fVar179 + fVar76 * (auVar164._8_4_ + fVar100) +
                                                 fStack_3a0 * 0.0;
                        auVar159._12_4_ =
                             fVar131 + fVar181 + fVar76 * (auVar164._12_4_ + fVar102) +
                                                 fStack_39c * 0.0;
                        auVar143._0_4_ = fVar170 + fVar187 + fVar76 * local_3a8 + fVar103;
                        auVar143._4_4_ = fVar177 + fVar190 + fVar76 * fStack_3a4 + fVar129;
                        auVar143._8_4_ = fVar179 + fVar191 + fVar76 * fStack_3a0 + fVar130;
                        auVar143._12_4_ = fVar181 + fVar192 + fVar76 * fStack_39c + fVar131;
                        auVar125._0_4_ = fVar103 + local_3b8;
                        auVar125._4_4_ = fVar129 + fStack_3b4;
                        auVar125._8_4_ = fVar130 + fStack_3b0;
                        auVar125._12_4_ = fVar131 + fStack_3ac;
                        auVar86 = vshufps_avx(auVar121,auVar121,0x78);
                        fVar129 = auVar91._0_4_ + auVar86._0_4_;
                        fVar130 = auVar91._4_4_ + auVar86._4_4_;
                        fVar131 = auVar91._8_4_ + auVar86._8_4_;
                        fVar170 = auVar91._12_4_ + auVar86._12_4_;
                        auVar86 = vmovlhps_avx(ZEXT416((uint)(fVar101 + local_260)),auVar143);
                        auVar86 = vshufps_avx(auVar86,auVar143,0xd8);
                        auVar153 = ZEXT464(0x3f800000);
                        auVar79 = auVar153._0_16_;
                        auVar86 = vinsertps_avx(auVar86,ZEXT416((uint)(local_258 + 0.0)),0x30);
                        fVar77 = auVar86._0_4_;
                        auVar109._0_4_ = fVar77 * 0.0;
                        fVar98 = auVar86._4_4_;
                        auVar109._4_4_ = fVar98 * 0.0;
                        fVar100 = auVar86._8_4_;
                        auVar109._8_4_ = fVar100 * 0.0;
                        fVar102 = auVar86._12_4_;
                        auVar109._12_4_ = fVar102 * 0.0;
                        auVar86 = vblendps_avx(auVar109,ZEXT416((uint)(fVar101 + local_368)),3);
                        auVar121 = vshufps_avx(auVar86,auVar159,0x4c);
                        auVar78 = ZEXT416((uint)(fVar76 * auVar120._0_4_ + fVar99 + 0.0));
                        auVar86 = vinsertps_avx(auVar109,auVar78,0x30);
                        auVar121 = vshufps_avx(auVar121,auVar121,0x78);
                        auVar120 = vmovlhps_avx(ZEXT416((uint)(fVar101 + local_25c)),auVar125);
                        auVar120 = vshufps_avx(auVar120,auVar125,0xd8);
                        auVar120 = vinsertps_avx(auVar120,ZEXT416((uint)(fVar76 * 0.0 + fVar132 +
                                                                        0.0)),0x30);
                        fVar132 = auVar120._0_4_;
                        fVar99 = auVar120._4_4_;
                        fVar101 = auVar120._8_4_;
                        fVar103 = auVar120._12_4_;
                        auVar139 = vinsertps_avx(auVar121,auVar78,0x30);
                        fVar187 = auVar139._0_4_ * 0.0;
                        fVar190 = auVar139._4_4_ * 0.0;
                        fVar191 = auVar139._8_4_ * 0.0;
                        fVar192 = auVar139._12_4_ * 0.0;
                        auVar172._12_4_ = 0;
                        auVar172._0_12_ = ZEXT412(0);
                        auVar172 = auVar172 << 0x20;
                        auVar147 = ZEXT1264(ZEXT412(0)) << 0x20;
                        fVar76 = fVar129 * 0.0;
                        fVar177 = fVar130 * 0.0;
                        fVar179 = fVar131 * 0.0;
                        fVar181 = fVar170 * 0.0;
                        auVar114._0_4_ = fVar76 + fVar132 * 0.0 + auVar86._0_4_ + auVar121._0_4_;
                        auVar114._4_4_ = fVar177 + fVar99 * 0.0 + auVar86._4_4_ + auVar121._4_4_;
                        auVar114._8_4_ = fVar179 + fVar101 * 0.0 + auVar86._8_4_ + auVar121._8_4_;
                        auVar114._12_4_ = fVar181 + fVar103 * 0.0 + auVar86._12_4_ + auVar121._12_4_
                        ;
                        auStack_348._0_4_ = fVar76 + fVar187 + fVar77 + fVar132 * 0.0;
                        auStack_348._4_4_ = fVar177 + fVar190 + fVar98 + fVar99 * 0.0;
                        fStack_340 = fVar179 + fVar191 + fVar100 + fVar101 * 0.0;
                        fStack_33c = fVar181 + fVar192 + fVar102 + fVar103 * 0.0;
                        fVar76 = fVar76 + fVar132 + fVar187 + auVar109._0_4_;
                        fVar177 = fVar177 + fVar99 + fVar190 + auVar109._4_4_;
                        local_338._4_4_ = fVar177;
                        local_338._0_4_ = fVar76;
                        fVar179 = fVar179 + fVar101 + fVar191 + auVar109._8_4_;
                        fStack_330 = fVar179;
                        fVar181 = fVar181 + fVar103 + fVar192 + auVar109._12_4_;
                        fStack_32c = fVar181;
                        auVar86 = _local_338;
                        fVar129 = fVar129 + fVar132 * -0.0 +
                                            (float)local_188._0_4_ * auVar139._0_4_ +
                                            (float)local_1e8._0_4_ * fVar77;
                        fVar130 = fVar130 + fVar99 * -0.0 +
                                            (float)local_188._0_4_ * auVar139._4_4_ +
                                            (float)local_1e8._0_4_ * fVar98;
                        fVar131 = fVar131 + fVar101 * -0.0 +
                                            (float)local_188._0_4_ * auVar139._8_4_ +
                                            (float)local_1e8._0_4_ * fVar100;
                        fVar170 = fVar170 + fVar103 * -0.0 +
                                            (float)local_188._0_4_ * auVar139._12_4_ +
                                            (float)local_1e8._0_4_ * fVar102;
                        _local_358 = auVar114;
                        _local_338 = auVar95._0_16_;
                        auStack_328._0_4_ = fVar129;
                        auStack_328._4_4_ = fVar130;
                        fStack_320 = fVar131;
                        fStack_31c = fVar170;
                        _local_338 = CONCAT1616(_auStack_328,auVar86);
                        bVar73 = *(byte *)&local_118->Ptr;
                        uVar8 = local_198._0_8_;
                        if ((bVar73 < 0x1f) && ((0x4000000eU >> (bVar73 & 0x1f) & 1) != 0)) {
                          fVar132 = fVar76 * 0.0 + auVar114._0_4_ * 0.0 + (float)auStack_348._0_4_;
                          fVar77 = fVar177 * 0.0 + auVar114._4_4_ * 0.0 + (float)auStack_348._4_4_;
                          fVar98 = fVar179 * 0.0 + auVar114._8_4_ * 0.0 + fStack_340;
                          fVar99 = fVar181 * 0.0 + auVar114._12_4_ * 0.0 + fStack_33c;
                          fVar100 = fVar129 * 0.0;
                          fVar101 = fVar130 * 0.0;
                          fVar102 = fVar131 * 0.0;
                          fVar103 = fVar170 * 0.0;
                          auVar165 = ZEXT1664(CONCAT412(fVar103 + fVar181 * 0.0 +
                                                                  auVar114._12_4_ + fStack_33c * 0.0
                                                        ,CONCAT48(fVar102 + fVar179 * 0.0 +
                                                                            auVar114._8_4_ +
                                                                            fStack_340 * 0.0,
                                                                  CONCAT44(fVar101 + fVar177 * 0.0 +
                                                                                     auVar114._4_4_
                                                                                     + (float)
                                                  auStack_348._4_4_ * 0.0,
                                                  fVar100 + fVar76 * 0.0 +
                                                            auVar114._0_4_ +
                                                            (float)auStack_348._0_4_ * 0.0))));
                          auVar175 = ZEXT1664(CONCAT412(fVar103 + fVar99,
                                                        CONCAT48(fVar102 + fVar98,
                                                                 CONCAT44(fVar101 + fVar77,
                                                                          fVar100 + fVar132))));
                          auVar188 = ZEXT1664(CONCAT412(fVar103 + fVar181 + auVar114._12_4_ * 0.0 +
                                                                            fStack_33c * 0.0,
                                                        CONCAT48(fVar102 + fVar179 + auVar114._8_4_
                                                                                     * 0.0 + 
                                                  fStack_340 * 0.0,
                                                  CONCAT44(fVar101 + fVar177 + auVar114._4_4_ * 0.0
                                                                               + (float)auStack_348.
                                                                                        _4_4_ * 0.0,
                                                           fVar100 + fVar76 + auVar114._0_4_ * 0.0 +
                                                                              (float)auStack_348.
                                                                                     _0_4_ * 0.0))))
                          ;
                          fVar129 = fVar129 + fVar132;
                          fVar130 = fVar130 + fVar77;
                          fVar131 = fVar131 + fVar98;
                          fVar170 = fVar170 + fVar99;
                          fVar132 = 0.0;
                          if ((bVar73 < 0x1f) && ((0x4000000eU >> (bVar73 & 0x1f) & 1) != 0)) {
                            if (*(int *)&local_118[0xb].Ptr == 0) {
                              fVar132 = 90.0;
                              if (*(char *)((longlong)&local_118[5].Ptr + 4) != '\x01') {
                                fVar132 = 0.0;
                              }
                            }
                            else {
                              auVar86 = vminss_avx(auVar79,ZEXT416((uint)((float)(uint)(local_168.
                                                                                        _0_4_ - *(
                                                  int *)&local_118[0xb].Ptr) / 500.0)));
                              fVar132 = auVar86._0_4_;
                              fVar132 = fVar132 * fVar132 * (3.0 - (fVar132 + fVar132));
                              if (*(char *)((longlong)&local_118[5].Ptr + 4) != '\x01') {
                                fVar132 = 1.0 - fVar132;
                              }
                              fVar132 = fVar132 * -90.0;
                            }
                          }
                          fVar132 = fVar132 * 0.017453292;
                          apuStack_2c40[0] = (undefined *)0x18031f439;
                          fVar77 = cosf(fVar132);
                          apuStack_2c40[0] = (undefined *)0x18031f447;
                          fVar132 = sinf(fVar132);
                          auVar183 = auVar175._0_16_;
                          auVar172 = auVar147._0_16_;
                          auVar79 = auVar153._0_16_;
                          auVar161 = auVar165._0_16_;
                          auVar159._0_12_ = ZEXT812(0);
                          auVar159._12_4_ = 0.0;
                          fVar148 = auVar175._0_4_;
                          fVar154 = auVar175._4_4_;
                          fVar155 = auVar175._8_4_;
                          fVar156 = auVar175._12_4_;
                          fVar98 = auVar165._0_4_;
                          fVar99 = auVar165._4_4_;
                          fVar185 = auVar165._8_4_;
                          fVar186 = auVar165._12_4_;
                          fVar187 = auVar188._0_4_ * 0.0;
                          fVar190 = auVar188._4_4_ * 0.0;
                          fVar191 = auVar188._8_4_ * 0.0;
                          fVar192 = auVar188._12_4_ * 0.0;
                          fVar76 = fVar129 * 0.0;
                          fVar177 = fVar130 * 0.0;
                          fVar179 = fVar131 * 0.0;
                          fVar181 = fVar170 * 0.0;
                          fVar100 = fVar76 + fVar187 + fVar98 * fVar77 + fVar148 * fVar132;
                          fVar101 = fVar177 + fVar190 + fVar99 * fVar77 + fVar154 * fVar132;
                          fVar102 = fVar179 + fVar191 + fVar185 * fVar77 + fVar155 * fVar132;
                          fVar103 = fVar181 + fVar192 + fVar186 * fVar77 + fVar156 * fVar132;
                          auVar118._0_4_ = fVar148 * fVar77;
                          auVar118._4_4_ = fVar154 * fVar77;
                          auVar118._8_4_ = fVar155 * fVar77;
                          auVar118._12_4_ = fVar156 * fVar77;
                          auVar82._0_4_ = fVar98 * fVar132;
                          auVar82._4_4_ = fVar99 * fVar132;
                          auVar82._8_4_ = fVar185 * fVar132;
                          auVar82._12_4_ = fVar186 * fVar132;
                          auVar86 = vsubps_avx(auVar118,auVar82);
                          auVar83._0_4_ = fVar76 + fVar187 + auVar86._0_4_;
                          auVar83._4_4_ = fVar177 + fVar190 + auVar86._4_4_;
                          auVar83._8_4_ = fVar179 + fVar191 + auVar86._8_4_;
                          auVar83._12_4_ = fVar181 + fVar192 + auVar86._12_4_;
                          fVar132 = fVar98 * 0.0 + fVar148 * 0.0;
                          fVar77 = fVar99 * 0.0 + fVar154 * 0.0;
                          fVar98 = fVar185 * 0.0 + fVar155 * 0.0;
                          fVar99 = fVar186 * 0.0 + fVar156 * 0.0;
                          fVar76 = fVar76 + auVar188._0_4_ + fVar132;
                          fVar177 = fVar177 + auVar188._4_4_ + fVar77;
                          fVar179 = fVar179 + auVar188._8_4_ + fVar98;
                          fVar181 = fVar181 + auVar188._12_4_ + fVar99;
                          fVar129 = fVar129 + fVar187 + fVar132;
                          fVar130 = fVar130 + fVar190 + fVar77;
                          fVar131 = fVar131 + fVar191 + fVar98;
                          fVar170 = fVar170 + fVar192 + fVar99;
                          auVar134._0_4_ = fVar100 * 0.0;
                          auVar134._4_4_ = fVar101 * 0.0;
                          auVar134._8_4_ = fVar102 * 0.0;
                          auVar134._12_4_ = fVar103 * 0.0;
                          auVar86 = vsubps_avx(auVar134,auVar83);
                          auVar139._0_4_ = fVar129 + fVar76 * 0.0 + auVar86._0_4_;
                          auVar139._4_4_ = fVar130 + fVar177 * 0.0 + auVar86._4_4_;
                          auVar139._8_4_ = fVar131 + fVar179 * 0.0 + auVar86._8_4_;
                          auVar139._12_4_ = fVar170 + fVar181 * 0.0 + auVar86._12_4_;
                          auVar114._0_4_ = fVar129 * 0.0;
                          auVar114._4_4_ = fVar130 * 0.0;
                          auVar114._8_4_ = fVar131 * 0.0;
                          auVar114._12_4_ = fVar170 * 0.0;
                          fStack_354 = auVar114._4_4_ +
                                       fVar177 * 0.0 + auVar83._4_4_ * 0.0 + fVar101;
                          local_358 = (undefined1  [4])
                                      (auVar114._0_4_ + fVar76 * 0.0 + auVar83._0_4_ * 0.0 + fVar100
                                      );
                          auStack_350._0_4_ =
                               auVar114._8_4_ + fVar179 * 0.0 + auVar83._8_4_ * 0.0 + fVar102;
                          auStack_350._4_4_ =
                               auVar114._12_4_ + fVar181 * 0.0 + auVar83._12_4_ * 0.0 + fVar103;
                          auStack_348._0_4_ =
                               fVar129 * 0.0 + fVar76 * 0.0 + auVar134._0_4_ + auVar83._0_4_;
                          auStack_348._4_4_ =
                               fVar130 * 0.0 + fVar177 * 0.0 + auVar134._4_4_ + auVar83._4_4_;
                          fStack_340 = fVar131 * 0.0 +
                                       fVar179 * 0.0 + auVar134._8_4_ + auVar83._8_4_;
                          fStack_33c = fVar170 * 0.0 +
                                       fVar181 * 0.0 + auVar134._12_4_ + auVar83._12_4_;
                          local_338._4_4_ =
                               fVar130 * 0.0 + fVar177 + auVar83._4_4_ * 0.0 + auVar134._4_4_;
                          local_338._0_4_ =
                               fVar129 * 0.0 + fVar76 + auVar83._0_4_ * 0.0 + auVar134._0_4_;
                          fStack_330 = fVar131 * 0.0 +
                                       fVar179 + auVar83._8_4_ * 0.0 + auVar134._8_4_;
                          fStack_32c = fVar170 * 0.0 +
                                       fVar181 + auVar83._12_4_ * 0.0 + auVar134._12_4_;
                          _auStack_328 = auVar139;
                        }
                        local_238 = (byte *)CONCAT44(local_254,local_138);
                        local_230 = (uint *)((ulonglong)local_230 & 0xffffffff00000000);
                        local_2c08 = &local_2a8;
                        local_2c10 = (code *)CONCAT44(local_2c10._4_4_,(int)local_1a0);
                        local_2c18 = (undefined1 *)
                                     CONCAT44(local_2c18._4_4_,-(uint)(lVar66 == 0) | uVar70);
                        auVar153 = ZEXT1664(auVar114);
                        in_ZMM7 = ZEXT1664(auVar139);
                        in_ZMM10 = ZEXT1664(auVar159);
                        in_ZMM11 = ZEXT1664(auVar161);
                        auVar147 = ZEXT1664(auVar79);
                        auVar165 = ZEXT1664(auVar172);
                        in_ZMM14 = ZEXT1664(auVar183);
                        apuStack_2c40[0] = (undefined *)0x18031f574;
                        FUN_1800df240(&DAT_180713b28,*(undefined4 *)(uVar8 + local_148._0_8_ * 4),
                                      local_358,&local_238);
                        goto LAB_18031f574;
                      }
                      goto LAB_180323965;
                    }
                    goto LAB_180323406;
                  }
LAB_18031fece:
                  pvVar49 = pRVar67[0x11b55].Ptr;
                  if (pvVar49 != pRVar67[0x11b4c].Ptr) {
                    auVar153 = ZEXT1664(auVar153._0_16_);
                    in_ZMM7 = ZEXT1664(in_ZMM7._0_16_);
                    in_ZMM10 = ZEXT1664(in_ZMM10._0_16_);
                    in_ZMM11 = ZEXT1664(in_ZMM11._0_16_);
                    auVar147 = ZEXT1664(auVar147._0_16_);
                    auVar165 = ZEXT1664(auVar165._0_16_);
                    in_ZMM14 = ZEXT1664(in_ZMM14._0_16_);
                    apuStack_2c40[0] = (undefined *)0x18031feed;
                    auVar97._0_8_ = FUN_180324cc0(pRVar67);
                    auVar97._8_56_ = extraout_var_07;
                    pvVar49 = pRVar67[0x11b4c].Ptr;
                    pvVar62 = pRVar67[0x11b55].Ptr;
                    uVar35 = (longlong)pvVar49 - (longlong)pvVar62;
                    if (pvVar49 < pvVar62 || uVar35 == 0) {
                      pvVar45 = pvVar49;
                      if (pvVar49 < pvVar62) {
                        do {
                          *(undefined4 *)((longlong)&pRVar67[0x11b4d].Ptr + (longlong)pvVar45 * 4) =
                               0;
                          pvVar45 = (PVOID)((longlong)pvVar45 + 1);
                        } while (pvVar45 < pRVar67[0x11b55].Ptr);
                      }
                    }
                    else {
                      auVar95 = vpcmpeqd_avx2(auVar97._0_32_,auVar97._0_32_);
                      if (7 < uVar35) {
                        if (uVar35 < 0x20) {
                          uVar44 = 0;
                        }
                        else {
                          uVar44 = uVar35 & 0xffffffffffffffe0;
                          lVar34 = 0;
                          uVar58 = uVar44;
                          do {
                            lVar66 = (longlong)pvVar62 + lVar34;
                            *(undefined1 (*) [32])((longlong)&pRVar67[0x11b4d].Ptr + lVar66 * 4) =
                                 auVar95;
                            *(undefined1 (*) [32])((longlong)&pRVar67[0x11b51].Ptr + lVar66 * 4) =
                                 auVar95;
                            *(undefined1 (*) [32])((longlong)&pRVar67[0x11b55].Ptr + lVar66 * 4) =
                                 auVar95;
                            *(undefined1 (*) [32])((longlong)&pRVar67[0x11b59].Ptr + lVar66 * 4) =
                                 auVar95;
                            lVar34 = lVar34 + 0x20;
                            uVar58 = uVar58 - 0x20;
                          } while (uVar58 != 0);
                          if (uVar35 == uVar44) goto LAB_180320c24;
                          if ((uVar35 & 0x18) == 0) {
                            pvVar62 = (PVOID)((longlong)pvVar62 + uVar44);
                            goto LAB_180320bfd;
                          }
                        }
                        uVar58 = uVar35 & 0xfffffffffffffff8;
                        lVar34 = uVar44 - uVar58;
                        do {
                          *(undefined1 (*) [32])
                           ((longlong)&pRVar67[0x11b4d].Ptr + ((longlong)pvVar62 + uVar44) * 4) =
                               auVar95;
                          uVar44 = uVar44 + 8;
                          lVar34 = lVar34 + 8;
                        } while (lVar34 != 0);
                        pvVar62 = (PVOID)((longlong)pvVar62 + uVar58);
                        if (uVar35 == uVar58) goto LAB_180320c24;
                      }
LAB_180320bfd:
                      lVar34 = (longlong)pvVar49 - (longlong)pvVar62;
                      do {
                        *(undefined4 *)((longlong)&pRVar67[0x11b4d].Ptr + (longlong)pvVar62 * 4) =
                             0xffffffff;
                        pvVar62 = (PVOID)((longlong)pvVar62 + 1);
                        lVar34 = lVar34 + -1;
                      } while (lVar34 != 0);
                    }
LAB_180320c24:
                    pRVar67[0x11b55].Ptr = pvVar49;
                  }
                  if (pvVar49 != (PVOID)0x0) {
                    pvVar62 = (PVOID)0x0;
                    do {
                      if (*(char *)&pRVar67[(longlong)pvVar62 * 0xc + 0x11a8c].Ptr != '\x1b' &&
                          (local_1b8[0] & 1) == 0) {
                        pRVar40 = pRVar67 + (longlong)pvVar62 * 0xc + 0x11a8c;
                        in_ZMM10 = ZEXT1664(in_ZMM10._0_16_);
                        auVar147 = ZEXT1664(auVar147._0_16_);
                        auVar165 = ZEXT1664(auVar165._0_16_);
                        in_ZMM14 = ZEXT1664(in_ZMM14._0_16_);
                        apuStack_2c40[0] = (undefined *)0x180320ce4;
                        FUN_180111000(pRVar40,local_358);
                        uVar35 = local_3c0;
                        cVar30 = *(char *)&pRVar40->Ptr;
                        fVar132 = 0.7;
                        auVar110._8_4_ = 0x3f800000;
                        auVar110._0_8_ = 0x3f8000003f800000;
                        auVar110._12_4_ = 0x3f800000;
                        if (cVar30 != '\0') {
                          if (cVar30 == '\x1b') {
                            fVar132 = 0.4;
                            auVar110 = ZEXT816(0x3f8000003fc00000);
                          }
                          else {
                            auVar110 = SUB6416(ZEXT864(0),0) << 0x20;
                            fVar132 = 0.0;
                          }
                        }
                        pvVar49 = pRVar40[1].Ptr;
                        pvVar45 = pRVar40[2].Ptr;
                        uVar58 = (longlong)((float)auStack_350._0_4_ * 4.2949673e+09) +
                                 (longlong)pRVar40[3].Ptr;
                        auVar86 = SUB6416(ZEXT464(0x42000000),0);
                        if (cVar30 != '\x1b') {
                          auVar86 = ZEXT816(0);
                        }
                        auVar153 = ZEXT464(0x41a00000);
                        if (cVar30 != '\0') {
                          auVar153 = ZEXT1664(auVar86);
                        }
                        in_ZMM11 = ZEXT464(0) << 0x20;
                        fVar98 = (float)((ulonglong)pvVar49 & 0xffffffff) * 2.3283064e-10;
                        fVar99 = (float)((ulonglong)pvVar45 & 0xffffffff) * 2.3283064e-10;
                        fVar100 = (float)(uVar58 & 0xffffffff) * 2.3283064e-10;
                        fVar77 = (float)(longlong)((longlong)pvVar49 - local_1c8) * 2.3283064e-10;
                        fVar101 = (float)(longlong)((longlong)pvVar45 - local_1c0) * 2.3283064e-10;
                        fVar102 = (float)(longlong)(uVar58 - local_210) * 2.3283064e-10;
                        fVar77 = fVar102 * fVar102 + fVar77 * fVar77 + fVar101 * fVar101;
                        in_ZMM7 = ZEXT464((uint)fVar77);
                        uVar48 = (undefined4)((ulonglong)pvVar49 >> 0x20);
                        uVar57 = (undefined4)((ulonglong)pvVar45 >> 0x20);
                        fVar101 = (float)(uVar58 >> 0x20);
                        if (local_3c0 == 0) {
                          uVar58 = 0;
LAB_180320e41:
                          (&local_2bf8)[local_3c0 * 9] = pRVar67;
                          *(int *)(&uStack_2bf0 + local_3c0 * 9) = (int)pvVar62;
                          *(undefined1 *)((longlong)&uStack_2bf0 + local_3c0 * 0x48 + 4) = 1;
                          (&fStack_2be8)[local_3c0 * 0x12] = fVar77;
                          uVar8 = vmovlps_avx(auVar110);
                          *(undefined8 *)(afStack_2be4 + local_3c0 * 0x12) = uVar8;
                          afStack_2be4[local_3c0 * 0x12 + 2] = fVar132;
                          (&local_2bd8)[local_3c0 * 0x12] = auVar153._0_4_;
                          *(undefined4 *)(&uStack_2bd4 + local_3c0 * 9) = uVar48;
                          *(undefined4 *)((longlong)&uStack_2bd4 + local_3c0 * 0x48 + 4) = uVar57;
                          afStack_2bcc[local_3c0 * 0x12] = fVar101;
                          afStack_2bcc[local_3c0 * 0x12 + 1] = 0.0;
                          afStack_2bcc[local_3c0 * 0x12 + 2] = fVar98;
                          afStack_2bcc[local_3c0 * 0x12 + 3] = fVar99;
                          afStack_2bcc[local_3c0 * 0x12 + 4] = fVar100;
                          *(undefined4 *)(&uStack_2bb8 + local_3c0 * 9) = 0;
                          local_3c0 = local_3c0 + 1;
LAB_180320eb2:
                          if (0x8d < uVar35) {
                            uVar35 = 0x8e;
                          }
                          if (uVar58 < uVar35) {
                            uVar44 = uVar35;
                            if (((int)uVar35 - (int)uVar58 & 1U) != 0) {
                              uVar44 = uVar35 - 1;
                              (&uStack_2bb8)[uVar35 * 9] = (&uStack_2c00)[uVar35 * 9];
                              auVar95 = *(undefined1 (*) [32])(apuStack_2c40 + uVar35 * 9);
                              *(undefined1 (*) [32])(&local_2bd8 + uVar35 * 0x12) =
                                   *(undefined1 (*) [32])(auStack_2c20 + uVar35 * 0x48);
                              *(undefined1 (*) [32])(&local_2bf8 + uVar35 * 9) = auVar95;
                            }
                            if (uVar35 != uVar58 + 1) {
                              puVar51 = &local_2bf8 + uVar44 * 9;
                              do {
                                puVar51[8] = puVar51[-1];
                                puVar51[4] = puVar51[-5];
                                puVar51[5] = puVar51[-4];
                                puVar51[6] = puVar51[-3];
                                puVar51[7] = puVar51[-2];
                                *puVar51 = puVar51[-9];
                                puVar51[1] = puVar51[-8];
                                puVar51[2] = puVar51[-7];
                                puVar51[3] = puVar51[-6];
                                uVar44 = uVar44 - 2;
                                *(undefined1 (*) [32])(puVar51 + -9) =
                                     *(undefined1 (*) [32])(puVar51 + -0x12);
                                *(undefined1 (*) [32])(puVar51 + -5) =
                                     *(undefined1 (*) [32])(puVar51 + -0xe);
                                puVar51[-1] = puVar51[-10];
                                puVar51 = puVar51 + -0x12;
                              } while (uVar58 < uVar44);
                            }
                          }
                          (&local_2bf8)[uVar58 * 9] = pRVar67;
                          *(int *)(&uStack_2bf0 + uVar58 * 9) = (int)pvVar62;
                          *(undefined1 *)((longlong)&uStack_2bf0 + uVar58 * 0x48 + 4) = 1;
                          (&fStack_2be8)[uVar58 * 0x12] = fVar77;
                          uVar8 = vmovlps_avx(auVar110);
                          *(undefined8 *)(afStack_2be4 + uVar58 * 0x12) = uVar8;
                          afStack_2be4[uVar58 * 0x12 + 2] = fVar132;
                          (&local_2bd8)[uVar58 * 0x12] = auVar153._0_4_;
                          *(undefined4 *)(&uStack_2bd4 + uVar58 * 9) = uVar48;
                          *(undefined4 *)((longlong)&uStack_2bd4 + uVar58 * 0x48 + 4) = uVar57;
                          afStack_2bcc[uVar58 * 0x12] = fVar101;
                          afStack_2bcc[uVar58 * 0x12 + 1] = 0.0;
                          afStack_2bcc[uVar58 * 0x12 + 2] = fVar98;
                          afStack_2bcc[uVar58 * 0x12 + 3] = fVar99;
                          afStack_2bcc[uVar58 * 0x12 + 4] = fVar100;
                          *(undefined4 *)(&uStack_2bb8 + uVar58 * 9) = 0;
                        }
                        else {
                          pfVar55 = &fStack_2be8;
                          uVar44 = 0;
                          do {
                            uVar58 = uVar44;
                            if (fVar77 < *pfVar55) break;
                            uVar44 = uVar44 + 1;
                            pfVar55 = pfVar55 + 0x12;
                            uVar58 = local_3c0;
                          } while (local_3c0 != uVar44);
                          if (uVar58 < 0x8f) {
                            if (local_3c0 < 0x8f) goto LAB_180320e41;
                            goto LAB_180320eb2;
                          }
                        }
                        pvVar49 = pRVar67[0x11b4c].Ptr;
                      }
                      pvVar62 = (PVOID)((longlong)pvVar62 + 1);
                    } while (pvVar62 < pvVar49);
                  }
                }
                else {
LAB_18031e893:
                  pvVar49 = pRVar67[0x1164c].Ptr;
                  if (pvVar49 != (PVOID)0x0) {
                    pRVar40 = pRVar67 + 0x1160c;
                    pRVar39 = pRVar67 + 0x1160c;
                    do {
                      uVar70 = *(uint *)&pRVar40->Ptr;
                      uVar35 = (ulonglong)uVar70;
                      if (uVar35 != 0xffffffff) {
                        if ((uVar70 < DAT_180713b28) && (*(int *)(DAT_1807171d0 + uVar35 * 4) != -1)
                           ) {
                          uVar69 = 1L << ((byte)uVar70 & 0x3f);
                          uVar68 = (ulonglong)(uVar70 >> 6);
                          uVar58 = *(ulonglong *)(DAT_180717530 + uVar68 * 8);
                          uVar44 = uVar58 >> (uVar35 & 0x3f) & 1;
                          pRVar67 = local_100;
                          while (local_100 = pRVar67, uVar44 != 0) {
                    /* WARNING: Read-only address (ram,0x0001804e4540) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7890) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7a10) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7df0) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7eb0) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7ec0) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7f40) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7f50) is written */
                            _local_358 = uVar58;
                            if (uVar58 == *(ulonglong *)(DAT_180717530 + uVar68 * 8)) {
                              plVar46 = (longlong *)(DAT_180717530 + uVar68 * 8);
                              do {
                                auVar153 = ZEXT1664(auVar153._0_16_);
                                in_ZMM7 = ZEXT1664(in_ZMM7._0_16_);
                                in_ZMM10 = ZEXT1664(in_ZMM10._0_16_);
                                in_ZMM11 = ZEXT1664(in_ZMM11._0_16_);
                                auVar147 = ZEXT1664(auVar147._0_16_);
                                auVar165 = ZEXT1664(auVar165._0_16_);
                                in_ZMM14 = ZEXT1664(in_ZMM14._0_16_);
                                apuStack_2c40[0] = (undefined *)0x18031ea9a;
                                __std_atomic_wait_direct(plVar46,local_358,8,0xffffffff);
                              } while (_local_358 == *plVar46);
                            }
                            uVar58 = *(ulonglong *)(DAT_180717530 + uVar68 * 8);
                            pRVar67 = local_100;
                            uVar44 = uVar58 & uVar69;
                          }
                    /* WARNING: Read-only address (ram,0x0001804e4540) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7890) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7a10) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7df0) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7eb0) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7ec0) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7f40) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7f50) is written */
                          *(undefined4 *)(DAT_1807171d0 + uVar35 * 4) = 0xffffffff;
                          LOCK();
                          puVar52 = (ulonglong *)(DAT_180717530 + uVar68 * 8);
                          *puVar52 = *puVar52 | uVar69;
                          UNLOCK();
                        }
                        if (uVar70 < DAT_180713b28) {
                          auVar153 = ZEXT1664(auVar153._0_16_);
                          in_ZMM7 = ZEXT1664(in_ZMM7._0_16_);
                          in_ZMM10 = ZEXT1664(in_ZMM10._0_16_);
                          in_ZMM11 = ZEXT1664(in_ZMM11._0_16_);
                          auVar147 = ZEXT1664(auVar147._0_16_);
                          auVar165 = ZEXT1664(auVar165._0_16_);
                          in_ZMM14 = ZEXT1664(in_ZMM14._0_16_);
                          apuStack_2c40[0] = (undefined *)0x18031e999;
                          iVar32 = _Mtx_lock(&DAT_180717668);
                          uVar35 = DAT_1807176c0;
                          if (iVar32 != 0) goto LAB_180323406;
                          if (DAT_1807176b4 == 0x7fffffff) {
LAB_180323979:
                            DAT_1807176b4 = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
                            apuStack_2c40[0] = (undefined *)0x18032398d;
                            std::_Throw_Cpp_error(6);
                          }
                          if (DAT_1807176c8 <= DAT_1807176c0) {
                            uVar58 = DAT_1807176c8 * 2;
                            if (DAT_1807176c8 == 0) {
                              uVar58 = 4;
                            }
                            pRVar67 = local_100;
                            if (DAT_1807176c8 < uVar58) {
                              apuStack_2c40[0] = (undefined *)0x18031ea03;
                              pvVar36 = (void *)thunk_FUN_1804d5294(-(ulonglong)
                                                                     (uVar58 >> 0x3e != 0) |
                                                                    uVar58 * 4);
                              pvVar29 = DAT_1807176b8;
                              auVar86 = auVar153._0_16_;
                              if (uVar35 == 0) {
                                if (DAT_1807176b8 == (void *)0x0) {
                                  DAT_1807176c0 = 0;
                                  pRVar67 = local_100;
                                  DAT_1807176b8 = pvVar36;
                                  DAT_1807176c8 = uVar58;
                                  goto LAB_18031e8e4;
                                }
                              }
                              else {
                                if (uVar35 < 4) {
                                  uVar44 = 0;
                                }
                                else {
                                  uVar44 = 0;
                                  if (0x7f < (ulonglong)
                                             ((longlong)pvVar36 - (longlong)DAT_1807176b8)) {
                                    if (uVar35 < 0x20) {
                                      uVar68 = 0;
                                    }
                                    else {
                                      uVar44 = uVar35 & 0xffffffffffffffe0;
                                      uVar68 = 0;
                                      do {
                                        puVar51 = (undefined8 *)((longlong)pvVar29 + uVar68 * 4);
                                        uVar8 = puVar51[1];
                                        uVar9 = puVar51[2];
                                        uVar24 = puVar51[3];
                                        auVar95 = *(undefined1 (*) [32])
                                                   ((longlong)pvVar29 + uVar68 * 4 + 0x20);
                                        auVar21 = *(undefined1 (*) [32])
                                                   ((longlong)pvVar29 + uVar68 * 4 + 0x40);
                                        auVar86 = auVar21._0_16_;
                                        auVar18 = *(undefined1 (*) [32])
                                                   ((longlong)pvVar29 + uVar68 * 4 + 0x60);
                                        puVar4 = (undefined8 *)((longlong)pvVar36 + uVar68 * 4);
                                        *puVar4 = *puVar51;
                                        puVar4[1] = uVar8;
                                        puVar4[2] = uVar9;
                                        puVar4[3] = uVar24;
                                        *(undefined1 (*) [32])
                                         ((longlong)pvVar36 + uVar68 * 4 + 0x20) = auVar95;
                                        *(undefined1 (*) [32])
                                         ((longlong)pvVar36 + uVar68 * 4 + 0x40) = auVar21;
                                        *(undefined1 (*) [32])
                                         ((longlong)pvVar36 + uVar68 * 4 + 0x60) = auVar18;
                                        uVar68 = uVar68 + 0x20;
                                      } while (uVar44 != uVar68);
                                      if (uVar35 == uVar44) goto LAB_18031e8c0;
                                      uVar68 = uVar44;
                                      if ((uVar35 & 0x1c) == 0) goto LAB_18031eb2c;
                                    }
                                    uVar44 = uVar35 & 0xfffffffffffffffc;
                                    do {
                                      puVar51 = (undefined8 *)((longlong)pvVar29 + uVar68 * 4);
                                      uVar8 = puVar51[1];
                                      puVar4 = (undefined8 *)((longlong)pvVar36 + uVar68 * 4);
                                      *puVar4 = *puVar51;
                                      puVar4[1] = uVar8;
                                      uVar68 = uVar68 + 4;
                                    } while (uVar44 != uVar68);
                                    if (uVar35 == uVar44) goto LAB_18031e8c0;
                                  }
                                }
LAB_18031eb2c:
                                uVar69 = uVar44;
                                for (uVar68 = uVar35 & 3; uVar68 != 0; uVar68 = uVar68 - 1) {
                                  *(undefined4 *)((longlong)pvVar36 + uVar69 * 4) =
                                       *(undefined4 *)((longlong)pvVar29 + uVar69 * 4);
                                  uVar69 = uVar69 + 1;
                                }
                                if (uVar44 - uVar35 < 0xfffffffffffffffd) {
                                  do {
                                    *(undefined4 *)((longlong)pvVar36 + uVar69 * 4) =
                                         *(undefined4 *)((longlong)pvVar29 + uVar69 * 4);
                                    *(undefined4 *)((longlong)pvVar36 + uVar69 * 4 + 4) =
                                         *(undefined4 *)((longlong)pvVar29 + uVar69 * 4 + 4);
                                    *(undefined4 *)((longlong)pvVar36 + uVar69 * 4 + 8) =
                                         *(undefined4 *)((longlong)pvVar29 + uVar69 * 4 + 8);
                                    *(undefined4 *)((longlong)pvVar36 + uVar69 * 4 + 0xc) =
                                         *(undefined4 *)((longlong)pvVar29 + uVar69 * 4 + 0xc);
                                    uVar69 = uVar69 + 4;
                                  } while (uVar35 != uVar69);
                                }
                              }
LAB_18031e8c0:
                              auVar153 = ZEXT1664(auVar86);
                              in_ZMM7 = ZEXT1664(in_ZMM7._0_16_);
                              in_ZMM10 = ZEXT1664(in_ZMM10._0_16_);
                              in_ZMM11 = ZEXT1664(in_ZMM11._0_16_);
                              auVar147 = ZEXT1664(auVar147._0_16_);
                              auVar165 = ZEXT1664(auVar165._0_16_);
                              in_ZMM14 = ZEXT1664(in_ZMM14._0_16_);
                              apuStack_2c40[0] = (undefined *)0x18031e8c8;
                              free(pvVar29);
                              pRVar67 = local_100;
                              DAT_1807176b8 = pvVar36;
                              DAT_1807176c8 = uVar58;
                            }
                          }
LAB_18031e8e4:
                          lVar34 = DAT_1807176c0 * 4;
                          DAT_1807176c0 = DAT_1807176c0 + 1;
                          *(uint *)((longlong)DAT_1807176b8 + lVar34) = uVar70;
                          apuStack_2c40[0] = (undefined *)0x18031e905;
                          _Mtx_unlock(&DAT_180717668);
                        }
                      }
                      auVar92 = in_ZMM14._0_16_;
                      auVar104 = auVar165._0_16_;
                      auVar79 = auVar147._0_16_;
                      auVar78 = in_ZMM11._0_16_;
                      auVar121 = in_ZMM10._0_16_;
                      auVar120 = in_ZMM7._0_16_;
                      auVar86 = auVar153._0_16_;
                      pRVar40 = (PSRWLOCK)((longlong)&pRVar40->Ptr + 4);
                    } while (pRVar40 != (PSRWLOCK)((longlong)&pRVar39->Ptr + (longlong)pvVar49 * 4))
                    ;
                    if (pRVar67[0x1164c].Ptr != (PVOID)0x0) {
                      pvVar49 = (PVOID)0x0;
                      do {
                        *(undefined4 *)((longlong)&pRVar67[0x1160c].Ptr + (longlong)pvVar49 * 4) = 0
                        ;
                        pvVar49 = (PVOID)((longlong)pvVar49 + 1);
                      } while (pvVar49 < pRVar67[0x1164c].Ptr);
                    }
                    pRVar67[0x1164c].Ptr = (PVOID)0x0;
                    pbVar42 = local_108;
                    pbVar74 = local_128;
                  }
                  auVar153 = ZEXT1664(auVar86);
                  in_ZMM7 = ZEXT1664(auVar120);
                  in_ZMM10 = ZEXT1664(auVar121);
                  in_ZMM11 = ZEXT1664(auVar78);
                  auVar147 = ZEXT1664(auVar79);
                  auVar165 = ZEXT1664(auVar104);
                  in_ZMM14 = ZEXT1664(auVar92);
                  apuStack_2c40[0] = (undefined *)0x18031ebdc;
                  FUN_180324cc0(pRVar67);
                }
                pbVar65 = local_f8;
                uVar63 = local_16c;
                if (pRVar67[0x1168d].Ptr != (PVOID)0x0) {
                  local_118 = pRVar67 + 0x1164d;
                  uVar70 = (int)pbVar74 * 0x27d4eb2f + local_250;
                  local_1a0 = pRVar67 + 0x1168e;
                  local_1e8._0_4_ = (int)pbVar74 << 5;
                  uVar70 = ((uVar70 >> 0xd ^ uVar70) * 0x4bf19f61 ^ 0x3d) * 9;
                  uVar70 = (uVar70 >> 4 ^ uVar70) * 0x27d4eb2d;
                  in_ZMM14 = ZEXT464(0) << 0x20;
                  auVar153 = ZEXT464(0x43b40000);
                  local_2b8._0_4_ =
                       (((float)((longlong)local_168._0_8_ % 20000) / -20000.0) * 360.0 +
                       ((float)((uVar70 >> 0xf ^ uVar70) % 1000) / 999.0) * 360.0) * 0.017453292;
                  local_368 = (float)local_398;
                  uStack_364 = (undefined4)((ulonglong)local_398 >> 0x20);
                  lStack_360 = (longlong)pbVar74 << 0x25;
                  pvVar49 = (PVOID)0x0;
                  do {
                    auVar120 = in_ZMM14._0_16_;
                    auVar86 = in_ZMM10._0_16_;
                    if (*(char *)&local_118[(longlong)pvVar49 * 4].Ptr == '\x01') {
                      pRVar67 = local_1a0 + (longlong)pvVar49 * 9;
                      if (local_1a0[(longlong)pvVar49 * 9 + 8].Ptr == (PVOID)0x0) {
                        *(undefined4 *)&pRVar67->Ptr = 0xffffffff;
                        pRVar67[8].Ptr = (PVOID)0x1;
LAB_18031edc6:
                        local_2c10 = (code *)&DAT_180717518;
                        local_2c18 = &DAT_180717500;
                        auVar153 = ZEXT1664(auVar153._0_16_);
                        in_ZMM7 = ZEXT1664(in_ZMM7._0_16_);
                        in_ZMM10 = ZEXT1664(auVar86);
                        in_ZMM11 = ZEXT1664(in_ZMM11._0_16_);
                        auVar147 = ZEXT1664(auVar147._0_16_);
                        auVar165 = ZEXT1664(auVar165._0_16_);
                        in_ZMM14 = ZEXT1664(auVar120);
                        apuStack_2c40[0] = (undefined *)0x18031edfd;
                        uVar70 = FUN_1800deaf0(&DAT_180717668,0,&DAT_180717530,&DAT_180717548);
                        if (DAT_1807176c8 <= uVar70) {
                          apuStack_2c40[0] = (undefined *)0x18031ee1d;
                          pbVar37 = (basic_ostream<char,std::char_traits<char>_> *)
                                    FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
                          apuStack_2c40[0] = (undefined *)0x18031ee28;
                          pbVar38 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                                              (pbVar37,uVar70);
                          apuStack_2c40[0] = (undefined *)0x18031ee3d;
                          cVar30 = std::basic_ios<char,std::char_traits<char>_>::widen
                                             ((basic_ios<char,std::char_traits<char>_> *)
                                              (pbVar38 + *(int *)(*(longlong *)pbVar38 + 4)),'\n');
                          apuStack_2c40[0] = (undefined *)0x18031ee48;
                          std::basic_ostream<char,std::char_traits<char>_>::put
                                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar38,cVar30);
                          apuStack_2c40[0] = (undefined *)0x18031ee51;
                          std::basic_ostream<char,std::char_traits<char>_>::flush
                                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar38);
                        }
                        auVar120 = in_ZMM14._0_16_;
                        auVar86 = in_ZMM10._0_16_;
                        *(uint *)&pRVar67->Ptr = uVar70;
                        if (uVar70 == 0xffffffff) {
                          apuStack_2c40[0] = (undefined *)0x18031ed0b;
                          pbVar37 = (basic_ostream<char,std::char_traits<char>_> *)
                                    FUN_1800a4660(cout_exref,
                                                  "could not allocate VISUAL_EFFECT_WINDMILL_WHEEL instance"
                                                 );
                          apuStack_2c40[0] = (undefined *)0x18031ed20;
                          cVar30 = std::basic_ios<char,std::char_traits<char>_>::widen
                                             ((basic_ios<char,std::char_traits<char>_> *)
                                              (pbVar37 + *(int *)(*(longlong *)pbVar37 + 4)),'\n');
                          apuStack_2c40[0] = (undefined *)0x18031ed2b;
                          std::basic_ostream<char,std::char_traits<char>_>::put(pbVar37,cVar30);
                          apuStack_2c40[0] = (undefined *)0x18031ed34;
                          std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar37);
                          pbVar74 = local_128;
                          goto LAB_18031ed3b;
                        }
                      }
                      else {
                        if (local_1a0[(longlong)pvVar49 * 9 + 8].Ptr != (PVOID)0x1) {
                          pvVar62 = (PVOID)0x1;
                          do {
                            *(undefined4 *)((longlong)&pRVar67->Ptr + (longlong)pvVar62 * 4) = 0;
                            pvVar62 = (PVOID)((longlong)pvVar62 + 1);
                          } while (pvVar62 < pRVar67[8].Ptr);
                        }
                        pRVar67[8].Ptr = (PVOID)0x1;
                        if (*(int *)&pRVar67->Ptr == -1) goto LAB_18031edc6;
                      }
                      uVar70 = *(uint *)(local_248 + 0xb8);
                      if (*(uint *)(local_248 + 0xb8) == 0xffffffff) {
                        uVar70 = *(uint *)(local_248 + 0xc0);
                      }
                      lVar34 = *(longlong *)(local_248 + 0x443820);
                      local_2a8 = (undefined **)0x3f8000003f800000;
                      uStack_2a0 = (byte *)0x3f8000003f800000;
                      uStack_298 = (byte *)0x0;
                      uStack_290 = (byte *)0x3f80000000000000;
                      local_288 = (byte *)CONCAT44(local_288._4_4_,0x3f800000);
                      lVar66 = lVar34 + (ulonglong)uVar70 * 0x640c0 + 0x64068;
                      auVar153 = ZEXT1664(auVar86);
                      auVar147 = ZEXT1664(auVar120);
                      apuStack_2c40[0] = (undefined *)0x18031eeb2;
                      iVar32 = _Mtx_lock(lVar66);
                      pRVar40 = local_118;
                      if (iVar32 != 0) goto LAB_180323406;
                      lVar34 = lVar34 + (ulonglong)uVar70 * 0x640c0;
                      if (*(int *)(lVar34 + 0x640b4) == 0x7fffffff) {
LAB_180323965:
                        *(undefined4 *)(lVar34 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
                        apuStack_2c40[0] = (undefined *)0x180323979;
                        std::_Throw_Cpp_error(6);
                      }
                      lVar72 = *(longlong *)(lVar34 + 0x64030);
                      uVar70 = *(uint *)(lVar34 + 0x64010);
                      apuStack_2c40[0] = (undefined *)0x18031eef1;
                      _Mtx_unlock(lVar66);
                      local_148 = ZEXT416((uint)((float)*(int *)(lVar34 + 0xc) * -0.5));
                      local_188 = ZEXT416((uint)((float)*(int *)(lVar34 + 4) * -0.5));
                      apuStack_2c40[0] = (undefined *)0x18031ef2d;
                      fVar132 = (float)local_2b8._0_4_;
                      fVar98 = cosf((float)local_2b8._0_4_);
                      apuStack_2c40[0] = (undefined *)0x18031ef3b;
                      fVar76 = sinf(fVar132);
                      auVar157._4_12_ = auVar153._4_12_;
                      fVar100 = (float)(longlong)pRVar40[(longlong)pvVar49 * 4 + 3].Ptr *
                                2.3283064e-10;
                      fVar102 = fVar98 * 0.0;
                      fVar101 = -fVar76 * 0.0 + fVar102 + 0.0;
                      local_168._0_16_ = ZEXT416((uint)fVar101);
                      fVar132 = fVar76 * 0.0 + 0.0;
                      auVar26._4_4_ = uStack_364;
                      auVar26._0_4_ = local_368;
                      auVar26._8_8_ = lStack_360;
                      auVar86 = vpsubq_avx(*(undefined1 (*) [16])
                                            (pRVar40 + (longlong)pvVar49 * 4 + 1),auVar26);
                      auVar157._0_4_ = (float)auVar86._8_8_;
                      auVar142._0_4_ = (float)auVar86._0_8_;
                      auVar142._4_12_ = auVar147._4_12_;
                      fVar77 = fVar100 * 0.0 + fVar98 + fVar132;
                      local_1d8 = ZEXT416((uint)fVar77);
                      auVar86 = vinsertps_avx(auVar142,auVar157,0x1c);
                      auVar149._0_4_ = auVar86._0_4_ * 2.3283064e-10;
                      auVar149._4_4_ = auVar86._4_4_ * 2.3283064e-10;
                      auVar149._8_4_ = auVar86._8_4_ * 2.3283064e-10;
                      auVar149._12_4_ = auVar86._12_4_ * 2.3283064e-10;
                      fVar98 = auVar149._0_4_ * 0.0 + -fVar76 * 0.0 + fVar98 + 0.0;
                      fVar99 = auVar149._0_4_ * 0.0 + 0.0;
                      auVar86 = vinsertps_avx(ZEXT416((uint)(fVar76 + 0.0)),ZEXT416((uint)fVar132),
                                              0x10);
                      auVar163._0_4_ = fVar102 + auVar86._0_4_;
                      auVar163._4_4_ = fVar102 + auVar86._4_4_;
                      auVar163._8_4_ = fVar102 + auVar86._8_4_;
                      auVar163._12_4_ = fVar102 + auVar86._12_4_;
                      auVar158._0_4_ = auVar163._0_4_ + auVar149._0_4_ * 0.0;
                      auVar158._4_4_ = auVar163._4_4_ + auVar149._4_4_ * 0.0;
                      auVar158._8_4_ = auVar163._8_4_ + auVar149._8_4_ * 0.0;
                      auVar158._12_4_ = auVar163._12_4_ + auVar149._12_4_ * 0.0;
                      auVar160._0_4_ = auVar149._0_4_ + 0.0;
                      auVar160._4_4_ = auVar149._4_4_ + 0.0;
                      auVar160._8_4_ = auVar149._8_4_ + 0.0;
                      auVar160._12_4_ = auVar149._12_4_ + 0.0;
                      fVar103 = fVar99 * 0.0;
                      local_1b8 = ZEXT416((uint)fVar103);
                      local_198 = ZEXT416((uint)(auVar160._0_4_ * 0.0 +
                                                auVar158._0_4_ * 0.0 + fVar98 + fVar103));
                      auVar86 = vmovshdup_avx(auVar149);
                      auVar86 = vinsertps_avx(auVar86,ZEXT416((uint)fVar100),0x10);
                      fVar132 = auVar86._0_4_ * 0.0;
                      fVar129 = auVar86._4_4_ * 0.0;
                      fVar130 = auVar86._8_4_ * 0.0;
                      fVar131 = auVar86._12_4_ * 0.0;
                      fVar170 = fVar132 + 1.0;
                      fVar177 = fVar129 + 0.0;
                      fVar179 = fVar130 + 0.0;
                      fVar187 = fVar131 + 0.0;
                      auVar86 = vinsertps_avx(local_168._0_16_,
                                              ZEXT416((uint)((fVar102 + 0.0) - fVar76)),0x10);
                      auVar80._0_4_ = fVar132 + auVar86._0_4_;
                      auVar80._4_4_ = fVar129 + auVar86._4_4_;
                      auVar80._8_4_ = fVar130 + auVar86._8_4_;
                      auVar80._12_4_ = fVar131 + auVar86._12_4_;
                      auVar137._0_4_ = fVar170 * 0.0;
                      auVar137._4_4_ = fVar177 * 0.0;
                      auVar137._8_4_ = fVar179 * 0.0;
                      auVar137._12_4_ = fVar187 * 0.0;
                      auVar86 = vmovshdup_avx(auVar158);
                      auVar86 = vinsertps_avx(auVar86,local_1d8,0x10);
                      fVar130 = auVar86._0_4_ * 0.0;
                      fVar131 = auVar86._4_4_ * 0.0;
                      fVar181 = auVar86._8_4_ * 0.0;
                      fVar190 = auVar86._12_4_ * 0.0;
                      fVar100 = fVar100 + 0.0;
                      auVar86 = vmovshdup_avx(auVar160);
                      auVar86 = vinsertps_avx(auVar86,ZEXT416((uint)fVar100),0x10);
                      fVar132 = auVar86._0_4_ * 0.0;
                      fVar102 = auVar86._4_4_ * 0.0;
                      fVar76 = auVar86._8_4_ * 0.0;
                      fVar129 = auVar86._12_4_ * 0.0;
                      auVar133._0_4_ = fVar132 + fVar130 + auVar80._0_4_ + auVar137._0_4_;
                      auVar133._4_4_ = fVar102 + fVar131 + auVar80._4_4_ + auVar137._4_4_;
                      auVar133._8_4_ = fVar76 + fVar181 + auVar80._8_4_ + auVar137._8_4_;
                      auVar133._12_4_ = fVar129 + fVar190 + auVar80._12_4_ + auVar137._12_4_;
                      auVar150._0_4_ = fVar130 + fVar170 + auVar80._0_4_ * 0.0 + fVar132;
                      auVar150._4_4_ = fVar131 + fVar177 + auVar80._4_4_ * 0.0 + fVar102;
                      auVar150._8_4_ = fVar181 + fVar179 + auVar80._8_4_ * 0.0 + fVar76;
                      auVar150._12_4_ = fVar190 + fVar187 + auVar80._12_4_ * 0.0 + fVar129;
                      fVar101 = fVar101 + 0.0;
                      auVar86 = vmovshdup_avx(auVar163);
                      fVar132 = auVar86._0_4_ + 0.0;
                      auVar86 = vmovlhps_avx(ZEXT416((uint)fVar98),auVar80);
                      auVar86 = vshufps_avx(auVar86,auVar80,0xd8);
                      auVar86 = vinsertps_avx(auVar86,ZEXT416((uint)fVar101),0x30);
                      auVar120 = vshufps_avx(ZEXT416((uint)fVar103),auVar137,0x4c);
                      auVar120 = vshufps_avx(auVar120,auVar120,0x78);
                      auVar81._0_4_ = auVar86._0_4_ * 0.0 + auVar120._0_4_;
                      auVar81._4_4_ = auVar86._4_4_ * 0.0 + auVar120._4_4_;
                      auVar81._8_4_ = auVar86._8_4_ * 0.0 + auVar120._8_4_;
                      auVar81._12_4_ = auVar86._12_4_ * 0.0 + auVar120._12_4_;
                      auVar138._0_4_ = auVar160._0_4_ * 0.0 + auVar158._0_4_ + auVar81._0_4_;
                      auVar138._4_4_ = auVar160._4_4_ * 0.0 + auVar158._4_4_ + auVar81._4_4_;
                      auVar138._8_4_ = auVar160._8_4_ * 0.0 + auVar158._8_4_ + auVar81._8_4_;
                      auVar138._12_4_ = auVar160._12_4_ * 0.0 + auVar158._12_4_ + auVar81._12_4_;
                      auVar86 = vshufpd_avx(auVar81,auVar81,1);
                      fVar77 = fVar100 * 0.0 + fVar77 + auVar86._0_4_;
                      auVar86 = vinsertps_avx(auVar158,local_1d8,0x20);
                      auVar86 = vinsertps_avx(auVar86,ZEXT416((uint)fVar132),0x30);
                      auVar105._0_4_ = auVar86._0_4_ * 0.0 + auVar81._0_4_;
                      auVar105._4_4_ = auVar86._4_4_ * 0.0 + auVar81._4_4_;
                      auVar105._8_4_ = auVar86._8_4_ * 0.0 + auVar81._8_4_;
                      auVar105._12_4_ = auVar86._12_4_ * 0.0 + auVar81._12_4_;
                      auVar121 = vshufps_avx(auVar81,auVar81,0xff);
                      auVar86 = vinsertps_avx(auVar160,ZEXT416((uint)fVar100),0x20);
                      auVar86 = vinsertps_avx(auVar86,ZEXT416(0x3f800000),0x30);
                      fVar100 = auVar105._0_4_ + auVar86._0_4_;
                      fVar102 = auVar105._4_4_ + auVar86._4_4_;
                      fVar103 = auVar105._8_4_ + auVar86._8_4_;
                      fVar76 = auVar105._12_4_ + auVar86._12_4_;
                      auVar120 = vshufps_avx(auVar105,auVar105,0xff);
                      auVar86 = vmovlhps_avx(ZEXT416((uint)(auVar160._0_4_ * 0.0 +
                                                           auVar158._0_4_ * 0.0 +
                                                           fVar98 * 0.0 + fVar99)),auVar150);
                      auVar86 = vshufps_avx(auVar86,auVar150,0xd8);
                      auVar86 = vinsertps_avx(auVar86,ZEXT416((uint)(auVar120._0_4_ + 0.0)),0x30);
                      fVar98 = auVar86._0_4_ * 0.0;
                      fVar99 = auVar86._4_4_ * 0.0;
                      fVar129 = auVar86._8_4_ * 0.0;
                      fVar130 = auVar86._12_4_ * 0.0;
                      auVar120 = vmovlhps_avx(local_198,auVar133);
                      auVar120 = vshufps_avx(auVar120,auVar133,0xd8);
                      auVar120 = vinsertps_avx(auVar120,ZEXT416((uint)(fVar132 * 0.0 + fVar101 + 0.0
                                                                      )),0x30);
                      fVar101 = auVar120._0_4_;
                      fVar131 = auVar120._4_4_;
                      fVar170 = auVar120._8_4_;
                      fVar179 = auVar120._12_4_;
                      auVar120 = vinsertps_avx(auVar138,ZEXT416((uint)fVar77),0x20);
                      auVar121 = ZEXT416((uint)(fVar132 + auVar121._0_4_));
                      auVar120 = vinsertps_avx(auVar120,auVar121,0x30);
                      auVar95 = vpermpd_avx2(ZEXT1632(auVar120),0x44);
                      fStack_354 = fVar102 * 0.0 + auVar95._4_4_ * 0.0 + fVar131 + fVar99;
                      local_358 = (undefined1  [4])
                                  (fVar100 * 0.0 + auVar95._0_4_ * 0.0 + fVar101 + fVar98);
                      auStack_350._0_4_ = fVar103 * 0.0 + auVar95._8_4_ * 0.0 + fVar170 + fVar129;
                      auStack_350._4_4_ = fVar76 * 0.0 + auVar95._12_4_ * 0.0 + fVar179 + fVar130;
                      auStack_348._0_4_ =
                           fVar100 * 0.0 + auVar95._16_4_ * 0.0 + auVar86._0_4_ + fVar101 * 0.0;
                      auStack_348._4_4_ =
                           fVar102 * 0.0 + auVar95._20_4_ * 0.0 + auVar86._4_4_ + fVar131 * 0.0;
                      fStack_340 = fVar103 * 0.0 +
                                   auVar95._24_4_ * 0.0 + auVar86._8_4_ + fVar170 * 0.0;
                      fStack_33c = fVar76 * 0.0 +
                                   auVar95._28_4_ * 0.0 + auVar86._12_4_ + fVar179 * 0.0;
                      auVar117._4_4_ = 0;
                      auVar117._0_4_ = fVar77;
                      auVar117._8_4_ = fVar77;
                      auVar117._12_4_ = 0;
                      auVar86 = vinsertps_avx(auVar117,auVar121,0x30);
                      auVar86 = vblendps_avx(auVar86,auVar138,3);
                      local_338._4_4_ = fVar102 * 0.0 + auVar86._4_4_ + fVar131 * 0.0 + fVar99;
                      local_338._0_4_ = fVar100 * 0.0 + auVar86._0_4_ + fVar101 * 0.0 + fVar98;
                      fStack_330 = fVar103 * 0.0 + auVar86._8_4_ + fVar170 * 0.0 + fVar129;
                      fStack_32c = fVar76 * 0.0 + auVar86._12_4_ + fVar179 * 0.0 + fVar130;
                      fVar132 = auVar120._0_4_ * (float)local_148._0_4_;
                      fVar77 = auVar120._4_4_ * (float)local_148._0_4_;
                      fVar177 = auVar120._8_4_ * (float)local_148._0_4_;
                      fVar181 = auVar120._12_4_ * (float)local_148._0_4_;
                      auStack_328._0_4_ =
                           fVar100 + fVar132 + (float)local_188._0_4_ * fVar101 + fVar98;
                      auStack_328._4_4_ =
                           fVar102 + fVar77 + (float)local_188._0_4_ * fVar131 + fVar99;
                      fStack_320 = fVar103 + fVar177 + (float)local_188._0_4_ * fVar170 + fVar129;
                      fStack_31c = fVar76 + fVar181 + (float)local_188._0_4_ * fVar179 + fVar130;
                      local_238 = (byte *)CONCAT44(local_1e8._0_4_,local_138);
                      local_230 = (uint *)((ulonglong)local_230 & 0xffffffff00000000);
                      local_2c08 = &local_2a8;
                      local_2c18 = (undefined1 *)
                                   CONCAT44(local_2c18._4_4_,-(uint)(lVar72 == 0) | uVar70);
                      local_2c10 = (code *)((ulonglong)local_2c10 & 0xffffffff00000000);
                      auVar153 = ZEXT1664(CONCAT412(fVar181,CONCAT48(fVar177,CONCAT44(fVar77,fVar132
                                                                                     ))));
                      in_ZMM7 = ZEXT1664(auVar138);
                      in_ZMM10 = ZEXT1664(auVar158);
                      in_ZMM11 = ZEXT464(0) << 0x20;
                      auVar165 = ZEXT864(0);
                      in_ZMM14 = ZEXT1264(ZEXT812(0));
                      apuStack_2c40[0] = (undefined *)0x18031f276;
                      FUN_1800df240(&DAT_180713b28,*(undefined4 *)&pRVar67->Ptr,local_358,&local_238
                                   );
                      auVar147 = ZEXT464(0x3f800000);
                      pbVar65 = local_f8;
                      pbVar74 = local_128;
                    }
LAB_18031ed3b:
                    pvVar49 = (PVOID)((longlong)pvVar49 + 1);
                    pbVar42 = local_108;
                    uVar63 = local_16c;
                  } while (pvVar49 < local_100[0x1168d].Ptr);
                }
              }
              pbVar74 = pbVar74 + 1;
              uVar35 = (ulonglong)*(uint *)(pbVar65 + 4);
            } while (pbVar74 < (byte *)(ulonglong)(*(uint *)(pbVar65 + 4) + (int)pbVar42));
          }
          local_150 = local_150 + 1;
          uVar43 = (int)local_240 + (int)uVar35;
        } while (local_150 < uVar43);
      }
      local_16c = uVar63;
      if ((uint)local_240 < uVar43) {
        auVar153 = ZEXT1264(ZEXT812(0));
        uVar58 = local_240 & 0xffffffff;
        do {
          uVar44 = (ulonglong)pbVar42 & 0xffffffff;
          if ((uint)pbVar42 < (int)uVar35 + (uint)pbVar42) {
            do {
              lVar66 = (uVar58 % uVar35) * 0x90d20 + *(longlong *)(local_f8 + 0xb0);
              lVar72 = (uVar44 % uVar35) * *(longlong *)(local_f8 + 0xb8) * 0x90d20;
              lVar34 = lVar66 + lVar72;
              uVar35 = *(ulonglong *)(lVar72 + 0x8fec0 + lVar66);
              if (uVar35 != 0) {
                uVar68 = 0;
                do {
                  uVar70 = *(uint *)(lVar34 + 0x8fcc0 + uVar68 * 4);
                  uVar69 = (ulonglong)uVar70;
                  if (uVar69 != 0xffffffff) {
                    if (local_3c0 != 0) {
                      lVar66 = 0;
                      do {
                        if (((*(longlong *)((longlong)&local_2bf8 + lVar66) == lVar34) &&
                            (*(char *)((longlong)&uStack_2bf0 + lVar66 + 4) == '\0')) &&
                           (*(int *)((longlong)&uStack_2bf0 + lVar66) == (int)uVar68)) {
                          if (uVar70 < 0x100) goto LAB_180321133;
                          break;
                        }
                        lVar66 = lVar66 + 0x48;
                      } while (local_3c0 * 0x48 != lVar66);
                    }
                    if ((*(ulonglong *)(DAT_180717560 + (ulonglong)(uVar70 >> 6) * 8) >>
                         (uVar69 & 0x3f) & 1) == 0) {
                      pauVar6 = (undefined1 (*) [32])(DAT_180717388 + uVar69 * 0x30);
                      fVar132 = auVar153._0_4_;
                      if (((*(float *)(DAT_180717388 + uVar69 * 0x30) == fVar132) &&
                          (*(float *)(*pauVar6 + 4) == fVar132)) &&
                         (*(float *)(*pauVar6 + 8) == fVar132)) {
                        if (((*(float *)(*pauVar6 + 0xc) == fVar132) &&
                            (!NAN(*(float *)(*pauVar6 + 0xc)) && !NAN(fVar132))) &&
                           ((*(int *)(*pauVar6 + 0x10) == 0 &&
                            ((((*(int *)(*pauVar6 + 0x14) == 0 && (*(int *)(*pauVar6 + 0x18) == 0))
                              && (*(float *)pauVar6[1] == fVar132)) &&
                             ((*(float *)(pauVar6[1] + 4) == fVar132 &&
                              (*(float *)(pauVar6[1] + 8) == fVar132)))))))) {
                          if ((*(float *)(pauVar6[1] + 0xc) == fVar132) &&
                             (!NAN(*(float *)(pauVar6[1] + 0xc)) && !NAN(fVar132)))
                          goto LAB_180321239;
                        }
                      }
                      *(undefined1 (*) [32])(*pauVar6 + 0x10) = ZEXT432(0) << 0x20;
                      *pauVar6 = ZEXT432(0) << 0x20;
                      LOCK();
                      puVar52 = (ulonglong *)(DAT_180717560 + (ulonglong)(uVar70 >> 6) * 8);
                      *puVar52 = *puVar52 | 1L << ((byte)uVar70 & 0x3f);
                      UNLOCK();
                    }
LAB_180321239:
                    iVar32 = *(int *)(lVar34 + 0x8fcc0 + uVar68 * 4);
                    if (iVar32 != -1) {
                      auVar153 = ZEXT1664(auVar153._0_16_);
                      in_ZMM7 = ZEXT1664(in_ZMM7._0_16_);
                      apuStack_2c40[0] = (undefined *)0x180321256;
                      iVar33 = _Mtx_lock(&DAT_180712be8);
                      if (iVar33 != 0) goto LAB_180323406;
                      if (DAT_180712c34 == 0x7fffffff) goto LAB_180323410;
                      lVar66 = DAT_180713038 * 4;
                      DAT_180713038 = DAT_180713038 + 1;
                      *(int *)(&DAT_180712c38 + lVar66) = iVar32;
                      apuStack_2c40[0] = (undefined *)0x180321297;
                      _Mtx_unlock(&DAT_180712be8);
                    }
                    *(undefined4 *)(lVar34 + 0x8fcc0 + uVar68 * 4) = 0xffffffff;
                    uVar35 = *(ulonglong *)(lVar34 + 0x8fec0);
                  }
LAB_180321133:
                  uVar68 = uVar68 + 1;
                } while (uVar68 < uVar35);
              }
              uVar35 = *(ulonglong *)(lVar34 + 0x8daa8);
              if (uVar35 != 0) {
                uVar68 = 0;
                do {
                  uVar70 = *(uint *)(lVar34 + 0x8da68 + uVar68 * 4);
                  uVar69 = (ulonglong)uVar70;
                  if (uVar69 != 0xffffffff) {
                    if (local_3c0 != 0) {
                      lVar66 = 0;
                      do {
                        if (((*(longlong *)((longlong)&local_2bf8 + lVar66) == lVar34) &&
                            (*(char *)((longlong)&uStack_2bf0 + lVar66 + 4) != '\0')) &&
                           (*(int *)((longlong)&uStack_2bf0 + lVar66) == (int)uVar68)) {
                          if (uVar70 < 0x100) goto LAB_180321333;
                          break;
                        }
                        lVar66 = lVar66 + 0x48;
                      } while (local_3c0 * 0x48 != lVar66);
                    }
                    if ((*(ulonglong *)(DAT_180717560 + (ulonglong)(uVar70 >> 6) * 8) >>
                         (uVar69 & 0x3f) & 1) == 0) {
                      pauVar6 = (undefined1 (*) [32])(DAT_180717388 + uVar69 * 0x30);
                      fVar132 = auVar153._0_4_;
                      if (((*(float *)(DAT_180717388 + uVar69 * 0x30) == fVar132) &&
                          (*(float *)(*pauVar6 + 4) == fVar132)) &&
                         (*(float *)(*pauVar6 + 8) == fVar132)) {
                        if (((((*(float *)(*pauVar6 + 0xc) == fVar132) &&
                              (!NAN(*(float *)(*pauVar6 + 0xc)) && !NAN(fVar132))) &&
                             ((*(int *)(*pauVar6 + 0x10) == 0 &&
                              ((*(int *)(*pauVar6 + 0x14) == 0 && (*(int *)(*pauVar6 + 0x18) == 0)))
                              ))) && (*(float *)pauVar6[1] == fVar132)) &&
                           ((*(float *)(pauVar6[1] + 4) == fVar132 &&
                            (*(float *)(pauVar6[1] + 8) == fVar132)))) {
                          if ((*(float *)(pauVar6[1] + 0xc) == fVar132) &&
                             (!NAN(*(float *)(pauVar6[1] + 0xc)) && !NAN(fVar132)))
                          goto LAB_180321439;
                        }
                      }
                      *(undefined1 (*) [32])(*pauVar6 + 0x10) = ZEXT432(0) << 0x20;
                      *pauVar6 = ZEXT432(0) << 0x20;
                      LOCK();
                      puVar52 = (ulonglong *)(DAT_180717560 + (ulonglong)(uVar70 >> 6) * 8);
                      *puVar52 = *puVar52 | 1L << ((byte)uVar70 & 0x3f);
                      UNLOCK();
                    }
LAB_180321439:
                    iVar32 = *(int *)(lVar34 + 0x8da68 + uVar68 * 4);
                    if (iVar32 != -1) {
                      auVar153 = ZEXT1664(auVar153._0_16_);
                      in_ZMM7 = ZEXT1664(in_ZMM7._0_16_);
                      apuStack_2c40[0] = (undefined *)0x180321456;
                      iVar33 = _Mtx_lock(&DAT_180712be8);
                      if (iVar33 != 0) goto LAB_180323406;
                      if (DAT_180712c34 == 0x7fffffff) goto LAB_180323410;
                      lVar66 = DAT_180713038 * 4;
                      DAT_180713038 = DAT_180713038 + 1;
                      *(int *)(&DAT_180712c38 + lVar66) = iVar32;
                      apuStack_2c40[0] = (undefined *)0x180321497;
                      _Mtx_unlock(&DAT_180712be8);
                    }
                    *(undefined4 *)(lVar34 + 0x8da68 + uVar68 * 4) = 0xffffffff;
                    uVar35 = *(ulonglong *)(lVar34 + 0x8daa8);
                  }
LAB_180321333:
                  uVar68 = uVar68 + 1;
                } while (uVar68 < uVar35);
              }
              uVar70 = (int)uVar44 + 1;
              uVar44 = (ulonglong)uVar70;
              uVar35 = (ulonglong)*(uint *)(local_f8 + 4);
              pbVar42 = local_108;
            } while (uVar70 < *(uint *)(local_f8 + 4) + (int)local_108);
          }
          uVar70 = (int)uVar58 + 1;
          uVar58 = (ulonglong)uVar70;
        } while (uVar70 < (uint)((int)local_240 + (int)uVar35));
      }
      auVar86 = in_ZMM7._0_16_;
      if (local_3c0 != 0) {
        lVar34 = local_3c0 * 0x48;
        pfVar55 = afStack_2be4;
        do {
          auVar86 = in_ZMM7._0_16_;
          lVar66 = 0x8da68;
          if (*(char *)(pfVar55 + -2) == '\0') {
            lVar66 = 0x8fcc0;
          }
          fVar132 = pfVar55[-3];
          lVar72 = *(longlong *)(pfVar55 + -5);
          iVar32 = *(int *)(lVar66 + lVar72 + (ulonglong)(uint)fVar132 * 4);
          if (iVar32 == -1) {
            in_ZMM7 = ZEXT1664(auVar86);
            apuStack_2c40[0] = (undefined *)0x18032157b;
            iVar32 = _Mtx_lock(&DAT_180712be8);
            if (iVar32 != 0) goto LAB_180323406;
            if (DAT_180712c34 == 0x7fffffff) {
LAB_180323410:
              DAT_180712c34 = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
              apuStack_2c40[0] = (undefined *)0x180323424;
              std::_Throw_Cpp_error(6);
            }
            piVar2 = (int *)(lVar66 + lVar72 + (ulonglong)(uint)fVar132 * 4);
            if (DAT_180713038 == 0) {
              apuStack_2c40[0] = (undefined *)0x1803215ed;
              _Mtx_unlock(&DAT_180712be8);
              *piVar2 = -1;
            }
            else {
              iVar32 = (&DAT_180712c34)[DAT_180713038];
              piVar7 = &DAT_180712c34 + DAT_180713038;
              DAT_180713038 = DAT_180713038 + -1;
              *piVar7 = 0;
              apuStack_2c40[0] = (undefined *)0x1803215d0;
              _Mtx_unlock(&DAT_180712be8);
              auVar86 = in_ZMM7._0_16_;
              *piVar2 = iVar32;
              if (iVar32 != -1) goto LAB_180321531;
            }
          }
          else {
LAB_180321531:
            in_ZMM7 = ZEXT1664(auVar86);
            apuStack_2c40[0] = (undefined *)0x180321543;
            FUN_180326670(&DAT_1807021b0,iVar32,pfVar55);
          }
          auVar86 = in_ZMM7._0_16_;
          pfVar55 = pfVar55 + 0x12;
          lVar34 = lVar34 + -0x48;
        } while (lVar34 != 0);
      }
      in_ZMM7 = ZEXT1664(auVar86);
      apuStack_2c40[0] = (undefined *)0x180321608;
      iVar32 = _Mtx_lock(local_110);
      if (iVar32 == 0) {
        if (*(int *)(local_f8 + 0x1e4) == 0x7fffffff) {
          local_f8[0x1e4] = 0xfe;
          local_f8[0x1e5] = 0xff;
          local_f8[0x1e6] = 0xff;
          local_f8[0x1e7] = 0x7f;
                    /* WARNING: Subroutine does not return */
          apuStack_2c40[0] = (undefined *)0x1803239f1;
          std::_Throw_Cpp_error(6);
        }
        in_ZMM14 = ZEXT1264(ZEXT812(0));
        auVar111._0_12_ = ZEXT812(0);
        auVar111._12_4_ = 0;
        auVar86 = vmaxss_avx(ZEXT416((uint)(SQRT((float)local_16c) * 32.0 + -16.0)),auVar111);
        *(int *)(local_f8 + 0x1f0) = auVar86._0_4_;
        apuStack_2c40[0] = (undefined *)0x180321669;
        _Mtx_unlock(local_110);
LAB_1803216b7:
        apuStack_2c40[0] = (undefined *)0x1803216bc;
        uVar58 = _Query_perf_frequency();
        apuStack_2c40[0] = (undefined *)0x1803216c4;
        uVar35 = _Query_perf_counter();
        pbVar65 = local_f8;
        if (uVar58 == 10000000) {
          lVar34 = uVar35 * 100;
        }
        else if (uVar58 == 24000000) {
          lVar34 = (((longlong)uVar35 % 24000000) * 1000000000) / 24000000 +
                   ((longlong)uVar35 / 24000000) * 1000000000;
        }
        else {
          if ((uVar35 | uVar58) >> 0x20 == 0) {
            uVar44 = (uVar35 & 0xffffffff) / (uVar58 & 0xffffffff);
            uVar35 = (uVar35 & 0xffffffff) % (uVar58 & 0xffffffff);
          }
          else {
            uVar44 = (longlong)uVar35 / (longlong)uVar58;
            uVar35 = (longlong)uVar35 % (longlong)uVar58;
          }
          uVar35 = uVar35 * 1000000000;
          if ((uVar58 | uVar35) >> 0x20 == 0) {
            uVar35 = (uVar35 & 0xffffffff) / (uVar58 & 0xffffffff);
          }
          else {
            uVar35 = (longlong)uVar35 / (longlong)uVar58;
          }
          lVar34 = uVar35 + uVar44 * 1000000000;
        }
        iVar32 = SUB164(SEXT816(lVar34) * SEXT816(0x112e0be826d694b3),0xb) -
                 (SUB164(SEXT816(lVar34) * SEXT816(0x112e0be826d694b3),0xc) >> 0x1f);
        if (DAT_18057c5f0 != iVar32) {
          apuStack_2c40[0] = (undefined *)0x180321717;
          DAT_18057c5f0 = iVar32;
          iVar33 = _Mtx_lock(local_110);
          if (iVar33 != 0) goto LAB_180323406;
          if (*(int *)(pbVar65 + 0x1e4) == 0x7fffffff) goto LAB_18032348f;
          local_188._0_4_ = *(undefined4 *)(pbVar65 + 0x188);
          uVar70 = *(uint *)(pbVar65 + 0x18c);
          apuStack_2c40[0] = (undefined *)0x18032174d;
          _Mtx_unlock(local_110);
          auVar86 = local_198;
          uVar64 = (uint)(local_1c8 >> 0x25);
          uVar35 = (ulonglong)(uVar64 - 5);
          if (uVar64 < 5) {
            uVar35 = 0;
          }
          local_198._4_4_ = 0;
          local_198._0_4_ = uVar64 + 5;
          local_198._8_8_ = auVar86._8_8_;
          if ((uint)uVar35 <= uVar64 + 5) {
            uVar43 = (uint)(local_1c0 >> 0x25);
            uVar64 = uVar43 - 5;
            if (uVar43 < 5) {
              uVar64 = 0;
            }
            uVar58 = CONCAT44(0,uVar43 + 5);
            local_168._0_4_ = uVar64;
            if (uVar64 <= uVar43 + 5) {
              local_100 = (PSRWLOCK)CONCAT44(local_100._4_4_,iVar32 * 0x27d4eb2f + 0xed3c12a);
              local_108 = pbVar65 + 0x26e718;
              local_1b8._0_8_ = pbVar65 + 0x26e768;
              local_118 = (PSRWLOCK)((ulonglong)local_118 & 0xffffffff00000000);
              fVar132 = 2.3283064e-10;
              in_ZMM7 = ZEXT464(0x46800000);
              fVar77 = 0.16;
              fVar98 = 999.0;
              fVar99 = 0.92;
              auVar153 = ZEXT464(0x3f800000);
              in_ZMM14 = ZEXT464(0x3e4ccccd);
              local_148._0_8_ = uVar58;
              do {
                uVar64 = (uint)uVar35;
                if (((uint)local_188._0_4_ <= uVar64) &&
                   (uVar64 < (uint)(*(int *)(pbVar65 + 4) + local_188._0_4_))) {
                  uVar43 = local_168._0_4_;
                  do {
                    if ((uVar70 <= uVar43) &&
                       (uVar56 = *(uint *)(pbVar65 + 4), uVar43 < uVar56 + uVar70)) {
                      lVar66 = (uVar35 % (ulonglong)uVar56) * 0x90d20 +
                               *(longlong *)(pbVar65 + 0xb0);
                      lVar34 = ((ulonglong)uVar43 % (ulonglong)uVar56) *
                               *(longlong *)(pbVar65 + 0xb8) * 0x90d20;
                      if (((*(byte *)(lVar34 + lVar66) & 1) != 0) &&
                         ((lVar66 = lVar66 + lVar34, (*(byte *)(lVar66 + 3) & 1) == 0 &&
                          (lVar34 = *(longlong *)(lVar66 + 0x8c8f8), lVar34 != 0)))) {
                        pbVar42 = (byte *)(lVar66 + 0x8b8f8);
                        do {
                          fVar100 = (float)(longlong)(*(longlong *)(pbVar42 + 8) - local_1c8) *
                                    fVar132;
                          fVar101 = (float)(longlong)(*(longlong *)(pbVar42 + 0x10) - local_1c0) *
                                    fVar132;
                          fVar102 = (float)(longlong)(*(longlong *)(pbVar42 + 0x18) - local_210) *
                                    fVar132;
                          if (fVar102 * fVar102 + fVar100 * fVar100 + fVar101 * fVar101 <=
                              in_ZMM7._0_4_) {
                            bVar73 = *pbVar42;
                            uVar44 = (ulonglong)bVar73;
                            uVar68 = 100;
                            if (uVar44 < 3) {
                              uVar68 = (ulonglong)*(uint *)(&DAT_18050bf7c + uVar44 * 4);
                            }
                            uVar63 = (int)((ulonglong)*(longlong *)(pbVar42 + 0x10) >> 0x20) *
                                     0x27d4eb2f +
                                     (int)((ulonglong)*(longlong *)(pbVar42 + 8) >> 0x20) *
                                     0x165667b1 + 0x8ceb769e;
                            uVar56 = (int)((ulonglong)*(longlong *)(pbVar42 + 0x18) >> 0x20) *
                                     0x165667b1 + (uint)local_100;
                            uVar56 = (uVar56 >> 0xd ^ uVar56) * 0x4bf19f61 ^
                                     (uVar63 >> 0xd ^ uVar63) * 0x4bf19f61;
                            uVar56 = uVar56 >> 0x10 ^ uVar56;
                            if ((int)((ulonglong)uVar56 % uVar68) == 0) {
                              uVar63 = (uVar56 + 1 >> 0x10 ^ uVar56 + 1 ^ 0x3d) * 9;
                              uVar63 = (uVar63 >> 4 ^ uVar63) * 0x27d4eb2d;
                              auVar147 = ZEXT464((uint)(fVar99 + (fVar77 * (float)((uVar63 >> 0xf ^
                                                                                   uVar63) % 1000))
                                                                 / fVar98));
                              fStack_2be8 = (float)*(undefined8 *)(pbVar42 + 0x18);
                              afStack_2be4[0] =
                                   (float)((ulonglong)*(undefined8 *)(pbVar42 + 0x18) >> 0x20);
                              local_2bf8._0_4_ = (undefined4)*(undefined8 *)(pbVar42 + 8);
                              local_2bf8._4_4_ =
                                   (undefined4)((ulonglong)*(undefined8 *)(pbVar42 + 8) >> 0x20);
                              uStack_2bf0._0_4_ = (undefined4)*(undefined8 *)(pbVar42 + 0x10);
                              uStack_2bf0._4_4_ =
                                   (undefined4)((ulonglong)*(undefined8 *)(pbVar42 + 0x10) >> 0x20);
                              if (bVar73 < 4) {
                                uVar31 = (ushort)(uVar56 >> 8);
                                switch(uVar44) {
                                case 0:
                                  if ((local_170 & 1) == 0) {
                                    uVar31 = uVar31 & 1 | 0x6e;
                                  }
                                  else {
                                    uVar31 = uVar31 & 1 | 0x72;
                                  }
                                  auVar165 = ZEXT464(0x3de66666);
                                  break;
                                case 1:
                                  uVar31 = uVar31 & 1 | 0x72;
                                  auVar165 = ZEXT464(0x3e666666);
                                  break;
                                case 2:
                                  uVar31 = uVar31 & 1 | 0x70;
                                  auVar165 = ZEXT464(0x3e19999a);
                                  break;
                                case 3:
                                  uVar31 = (ushort)((uVar56 >> 8) % 3) | 0x74;
                                  auVar165 = ZEXT1664(in_ZMM14._0_16_);
                                }
                              }
                              else {
                                uVar31 = 0x6e;
                                auVar165 = ZEXT464(0x3ecccccd);
                              }
                              auVar175 = ZEXT1664(auVar153._0_16_);
                              if (bVar73 != 3) {
                                auVar175 = ZEXT464(*(uint *)(pbVar65 + 0x270f70));
                              }
                              apuStack_2c40[0] = (undefined *)0x180323247;
                              iVar32 = _Mtx_lock(local_108);
                              if (iVar32 != 0) goto LAB_180323406;
                              if (*(int *)(pbVar65 + 0x26e764) == 0x7fffffff) {
                                pbVar65[0x26e764] = 0xfe;
                                pbVar65[0x26e765] = 0xff;
                                pbVar65[0x26e766] = 0xff;
                                pbVar65[0x26e767] = 0x7f;
                    /* WARNING: Subroutine does not return */
                                apuStack_2c40[0] = (undefined *)0x1803239dd;
                                std::_Throw_Cpp_error(6);
                              }
                              uVar58 = *(ulonglong *)(pbVar65 + 0x270f68);
                              if (uVar58 < 0x100) {
                                *(ulonglong *)(local_f8 + 0x270f68) = uVar58 + 1;
                                *(ulonglong *)(local_1b8._0_8_ + 0x10 + uVar58 * 0x28) =
                                     CONCAT44(afStack_2be4[0],fStack_2be8);
                                auVar25._4_4_ = local_2bf8._4_4_;
                                auVar25._0_4_ = (undefined4)local_2bf8;
                                auVar25._8_4_ = (undefined4)uStack_2bf0;
                                auVar25._12_4_ = uStack_2bf0._4_4_;
                                *(undefined1 (*) [16])(local_1b8._0_8_ + uVar58 * 0x28) = auVar25;
                                *(ushort *)(local_1b8._0_8_ + 0x18 + uVar58 * 0x28) = uVar31;
                                *(int *)(local_1b8._0_8_ + 0x1c + uVar58 * 0x28) = auVar147._0_4_;
                                *(float *)(local_1b8._0_8_ + 0x20 + uVar58 * 0x28) =
                                     auVar165._0_4_ * auVar175._0_4_;
                              }
                              apuStack_2c40[0] = (undefined *)0x1803232c2;
                              _Mtx_unlock(local_108);
                              pbVar65 = local_f8;
                              if (0xff < uVar58) goto LAB_18032179b;
                              uVar56 = (uint)local_118 + 1;
                              local_118 = (PSRWLOCK)CONCAT44(local_118._4_4_,uVar56);
                              uVar58 = local_148._0_8_;
                              if (3 < uVar56) goto LAB_18032179b;
                            }
                          }
                          pbVar42 = pbVar42 + 0x20;
                        } while (pbVar42 != (byte *)(lVar66 + lVar34 * 0x20 + 0x8b8f8));
                      }
                    }
                    bVar75 = uVar43 < (uint)uVar58;
                    uVar43 = uVar43 + 1;
                  } while (bVar75);
                }
                uVar35 = (ulonglong)(uVar64 + 1);
              } while (uVar64 != local_198._0_4_);
            }
          }
        }
LAB_18032179b:
        apuStack_2c40[0] = (undefined *)0x1803217a0;
        uVar58 = _Query_perf_frequency();
        apuStack_2c40[0] = (undefined *)0x1803217a8;
        uVar35 = _Query_perf_counter();
        if (uVar58 == 10000000) {
          lVar34 = uVar35 * 100;
        }
        else if (uVar58 == 24000000) {
          lVar34 = (((longlong)uVar35 % 24000000) * 1000000000) / 24000000 +
                   ((longlong)uVar35 / 24000000) * 1000000000;
        }
        else {
          if ((uVar35 | uVar58) >> 0x20 == 0) {
            uVar44 = (uVar35 & 0xffffffff) / (uVar58 & 0xffffffff);
            uVar35 = (uVar35 & 0xffffffff) % (uVar58 & 0xffffffff);
          }
          else {
            uVar44 = (longlong)uVar35 / (longlong)uVar58;
            uVar35 = (longlong)uVar35 % (longlong)uVar58;
          }
          uVar35 = uVar35 * 1000000000;
          if ((uVar58 | uVar35) >> 0x20 == 0) {
            uVar35 = (uVar35 & 0xffffffff) / (uVar58 & 0xffffffff);
          }
          else {
            uVar35 = (longlong)uVar35 / (longlong)uVar58;
          }
          lVar34 = uVar35 + uVar44 * 1000000000;
          pbVar65 = local_f8;
        }
        auVar153 = ZEXT464((uint)local_134);
        lVar34 = lVar34 / 1000000000;
        fVar132 = local_134;
        fVar77 = local_134;
        if (lVar34 != *(longlong *)(pbVar65 + 0x29cf88)) {
          *(longlong *)(pbVar65 + 0x29cf88) = lVar34;
          lVar66 = 0x270f88;
          uVar70 = 0;
          do {
            if (*(float *)(pbVar65 + lVar66 + 0xa0) <= *(float *)(pbVar65 + lVar66 + 4)) {
              if (*(float *)(pbVar65 + lVar66 + 0xac) < *(float *)(pbVar65 + lVar66 + 0x148))
              goto LAB_180321854;
            }
            else {
              uVar70 = uVar70 + (pbVar65[lVar66] == 4);
              if (*(float *)(pbVar65 + lVar66 + 0xac) < *(float *)(pbVar65 + lVar66 + 0x148)) {
LAB_180321854:
                uVar70 = uVar70 + (pbVar65[lVar66 + 0xa8] == 4);
              }
            }
            lVar66 = lVar66 + 0x150;
          } while (lVar66 != 0x29af88);
          if (uVar70 < 0x40) {
            apuStack_2c40[0] = (undefined *)0x180322a06;
            iVar32 = _Mtx_lock(local_110);
            if (iVar32 != 0) goto LAB_180323406;
            if (*(int *)(local_f8 + 0x1e4) == 0x7fffffff) {
              local_f8[0x1e4] = 0xfe;
              local_f8[0x1e5] = 0xff;
              local_f8[0x1e6] = 0xff;
              local_f8[0x1e7] = 0x7f;
                    /* WARNING: Subroutine does not return */
              apuStack_2c40[0] = &UNK_180323a05;
              std::_Throw_Cpp_error(6);
            }
            uVar64 = *(uint *)(local_f8 + 0x188);
            uVar43 = *(uint *)(local_f8 + 0x18c);
            apuStack_2c40[0] = (undefined *)0x180322a3f;
            _Mtx_unlock();
            uVar56 = (uint)(local_1c8 >> 0x25);
            uVar35 = (ulonglong)(uVar56 - 3);
            if (uVar56 < 3) {
              uVar35 = 0;
            }
            local_118 = (PSRWLOCK)(ulonglong)(uVar56 + 3);
            pbVar65 = local_f8;
            fVar132 = auVar153._0_4_;
            fVar77 = auVar153._0_4_;
            if ((uint)uVar35 <= uVar56 + 3) {
              uVar56 = (uint)(local_1c0 >> 0x25);
              iVar32 = uVar56 - 3;
              local_108 = (byte *)((ulonglong)local_108 & 0xffffffff00000000);
              if (uVar56 < 3) {
                iVar32 = 0;
              }
              local_188._0_4_ = iVar32;
              local_110 = (byte *)CONCAT44(local_110._4_4_,(int)lVar34 * 0x27d4eb2f + 0x5712af35);
              auVar153 = ZEXT464(0x2f800000);
              in_ZMM7 = ZEXT464(0x45800000);
              auVar188 = ZEXT1664(CONCAT412(0x3d,CONCAT48(0x3d,0x3d0000003d)));
              auVar166 = ZEXT1664(CONCAT412(0x27d4eb2d,CONCAT48(0x27d4eb2d,0x27d4eb2d27d4eb2d)));
              auVar176 = ZEXT1664(CONCAT412(0x431bde83,CONCAT48(0x431bde83,0x431bde83431bde83)));
              auVar189 = ZEXT1664(CONCAT412(1000000,CONCAT48(1000000,0xf4240000f4240)));
              auVar147 = ZEXT1664(CONCAT412(0x49742400,CONCAT48(0x49742400,0x4974240049742400)));
              auVar165 = ZEXT1664(CONCAT412(0xbf000000,CONCAT48(0xbf000000,0xbf000000bf000000)));
              auVar175 = ZEXT464(0x41200000);
              in_ZMM14 = ZEXT1664(CONCAT412(0x41200000,CONCAT48(0x41200000,0x4120000041200000)));
              local_148._0_4_ = uVar64;
              do {
                uVar63 = (uint)uVar35;
                if (((uVar64 <= uVar63) && (uVar63 < *(int *)(pbVar65 + 4) + uVar64)) &&
                   (uVar64 = local_188._0_4_, (uint)local_188._0_4_ <= uVar56 + 3)) {
                  do {
                    if ((uVar43 <= uVar64) &&
                       (uVar71 = *(uint *)(pbVar65 + 4), uVar64 < uVar71 + uVar43)) {
                      uVar58 = (ulonglong)uVar64 % (ulonglong)uVar71;
                      uVar44 = uVar35 % (ulonglong)uVar71;
                      lVar34 = *(longlong *)(pbVar65 + 0xb8);
                      lVar66 = *(longlong *)(pbVar65 + 0xb0);
                      local_100 = (PSRWLOCK)
                                  (uVar44 * 8 + *(longlong *)(pbVar65 + 200) +
                                  uVar58 * *(longlong *)(pbVar65 + 0xd0) * 8);
                      apuStack_2c40[0] = (undefined *)0x180322bc8;
                      iVar32 = FUN_1804d5a28();
                      pbVar65 = local_f8;
                      if (iVar32 != 0) {
                        pbVar65 = (byte *)(uVar44 * 0x90d20 + lVar66 + lVar34 * uVar58 * 0x90d20);
                        if ((((*pbVar65 & 1) != 0) && ((pbVar65[3] & 1) == 0)) &&
                           (lVar34 = *(longlong *)(pbVar65 + 0x8d300), lVar34 != 0)) {
                          pbVar42 = pbVar65 + 0x8c900;
                          do {
                            fVar98 = auVar153._0_4_;
                            fVar132 = (float)(longlong)(*(longlong *)pbVar42 - local_1c8) * fVar98;
                            fVar77 = (float)(longlong)(*(longlong *)(pbVar42 + 8) - local_1c0) *
                                     fVar98;
                            fVar98 = (float)(longlong)(*(longlong *)(pbVar42 + 0x10) - local_210) *
                                     fVar98;
                            if (fVar98 * fVar98 + fVar132 * fVar132 + fVar77 * fVar77 <=
                                in_ZMM7._0_4_) {
                              uVar61 = (int)((ulonglong)*(longlong *)(pbVar42 + 8) >> 0x20) *
                                       0x27d4eb2f +
                                       (int)((ulonglong)*(longlong *)pbVar42 >> 0x20) * 0x165667b1 +
                                       0x1074205a;
                              uVar71 = (int)((ulonglong)*(longlong *)(pbVar42 + 0x10) >> 0x20) *
                                       0x165667b1 + (int)local_110;
                              uVar61 = (uVar71 >> 0xd ^ uVar71) * 0x4bf19f61 ^
                                       (uVar61 >> 0xd ^ uVar61) * 0x4bf19f61;
                              uVar71 = uVar61 >> 0x10 ^ uVar61;
                              if ((uVar71 & 0xf) == 0) {
                                local_2bf8._4_4_ = 0;
                                local_2bd8 = 0;
                                uStack_2bd4 = 0;
                                uStack_2b84 = 0;
                                uStack_2b7c = 0x3f800000;
                                local_2b78._0_4_ = 0;
                                local_2b78._4_4_ = 0;
                                local_2b70 = 0;
                                uStack_2b6c = 0;
                                uStack_2b68 = 0x3f800000;
                                uStack_2ba4 = 0x3f800000;
                                uStack_2b9c = 0;
                                local_2b98 = 0;
                                uStack_2b94 = 0x3f80000000000000;
                                uStack_2b8c = 0;
                                uVar8 = vmovlps_avx(SUB6416(ZEXT464(0x3dcccccd),0));
                                local_2bf8._0_4_ = CONCAT31(local_2bf8._1_3_,4);
                                afStack_2be4[1] = (float)*(undefined8 *)(pbVar42 + 0x10);
                                afStack_2be4[2] =
                                     (float)((ulonglong)*(undefined8 *)(pbVar42 + 0x10) >> 0x20);
                                uStack_2bf0._0_4_ = (undefined4)*(undefined8 *)pbVar42;
                                uStack_2bf0._4_4_ =
                                     (undefined4)((ulonglong)*(undefined8 *)pbVar42 >> 0x20);
                                fStack_2be8 = (float)*(undefined8 *)(pbVar42 + 8);
                                afStack_2be4[0] =
                                     (float)((ulonglong)*(undefined8 *)(pbVar42 + 8) >> 0x20);
                                auVar93._4_4_ = uVar71;
                                auVar93._0_4_ = uVar71;
                                auVar93._8_4_ = uVar71;
                                auVar93._12_4_ = uVar71;
                                auVar86 = vpor_avx(auVar93,_DAT_1804e7890);
                                uVar61 = uVar61 >> 0x10;
                                auVar113._4_4_ = uVar61;
                                auVar113._0_4_ = uVar61;
                                auVar113._8_4_ = uVar61;
                                auVar113._12_4_ = uVar61;
                                auVar113 = auVar188._0_16_ ^ auVar113;
                                auVar86 = auVar113 ^ auVar86;
                                auVar120 = vpslld_avx(auVar86,3);
                                auVar16._0_4_ = auVar86._0_4_ + auVar120._0_4_;
                                auVar16._4_4_ = auVar86._4_4_ + auVar120._4_4_;
                                auVar16._8_4_ = auVar86._8_4_ + auVar120._8_4_;
                                auVar16._12_4_ = auVar86._12_4_ + auVar120._12_4_;
                                auVar86 = vpsrld_avx(auVar16,4);
                                auVar79 = auVar166._0_16_;
                                auVar86 = vpmulld_avx(auVar86 ^ auVar16,auVar79);
                                auVar121 = vpsrld_avx(auVar86,0xf);
                                auVar121 = auVar121 ^ auVar86;
                                auVar86 = vpshufd_avx(auVar121,0xf5);
                                auVar104 = auVar176._0_16_;
                                auVar86 = vpmuludq_avx(auVar104,auVar86);
                                auVar120 = vpmuludq_avx(auVar104,auVar121);
                                auVar120 = vpshufd_avx(auVar120,0xf5);
                                auVar86 = vpblendd_avx2(auVar120,auVar86,10);
                                auVar86 = vpsrld_avx(auVar86,0x12);
                                auVar92 = auVar189._0_16_;
                                auVar86 = vpmulld_avx(auVar86,auVar92);
                                auVar86 = vpsubd_avx(auVar121,auVar86);
                                auVar86 = vcvtdq2ps_avx(auVar86);
                                auVar78 = auVar147._0_16_;
                                auVar86 = vdivps_avx(auVar86,auVar78);
                                auVar116._0_4_ = (auVar165._0_4_ + auVar86._0_4_) * 4.0;
                                auVar116._4_4_ = (auVar165._4_4_ + auVar86._4_4_) * 4.0;
                                auVar116._8_4_ = (auVar165._8_4_ + auVar86._8_4_) * 4.0;
                                auVar116._12_4_ = (auVar165._12_4_ + auVar86._12_4_) * 4.0;
                                uVar9 = vmovlps_avx(auVar116);
                                afStack_2bcc[4] = (float)uVar9;
                                uStack_2bb8._0_4_ = (undefined4)((ulonglong)uVar9 >> 0x20);
                                auVar86 = vpor_avx(auVar93,_DAT_1804e7df0);
                                auVar113 = auVar113 ^ auVar86;
                                auVar86 = vpslld_avx(auVar113,3);
                                auVar17._0_4_ = auVar113._0_4_ + auVar86._0_4_;
                                auVar17._4_4_ = auVar113._4_4_ + auVar86._4_4_;
                                auVar17._8_4_ = auVar113._8_4_ + auVar86._8_4_;
                                auVar17._12_4_ = auVar113._12_4_ + auVar86._12_4_;
                                auVar86 = vpsrld_avx(auVar17,4);
                                auVar86 = vpmulld_avx(auVar86 ^ auVar17,auVar79);
                                auVar121 = vpsrld_avx(auVar86,0xf);
                                auVar121 = auVar121 ^ auVar86;
                                auVar86 = vpshufd_avx(auVar121,0xf5);
                                auVar86 = vpmuludq_avx(auVar104,auVar86);
                                auVar120 = vpmuludq_avx(auVar104,auVar121);
                                auVar120 = vpshufd_avx(auVar120,0xf5);
                                auVar86 = vpblendd_avx2(auVar120,auVar86,10);
                                uStack_2bb8._4_4_ = 0xc0000000;
                                uVar71 = ((uVar71 | 5) ^ uVar61 ^ 0x3d) * 9;
                                uVar71 = (uVar71 >> 4 ^ uVar71) * 0x27d4eb2d;
                                auVar86 = vpsrld_avx(auVar86,0x12);
                                auVar86 = vpmulld_avx(auVar86,auVar92);
                                auVar86 = vpsubd_avx(auVar121,auVar86);
                                fStack_2ba8 = auVar175._0_4_ *
                                              ((float)((uVar71 >> 0xf ^ uVar71) % 1000000) / 1e+06 +
                                              -0.5);
                                auVar86 = vcvtdq2ps_avx(auVar86);
                                auVar86 = vdivps_avx(auVar86,auVar78);
                                auVar94._0_4_ = in_ZMM14._0_4_ * (auVar165._0_4_ + auVar86._0_4_);
                                auVar94._4_4_ = in_ZMM14._4_4_ * (auVar165._4_4_ + auVar86._4_4_);
                                auVar94._8_4_ = in_ZMM14._8_4_ * (auVar165._8_4_ + auVar86._8_4_);
                                auVar94._12_4_ =
                                     in_ZMM14._12_4_ * (auVar165._12_4_ + auVar86._12_4_);
                                uVar9 = vmovlps_avx(auVar94);
                                uStack_2bb0 = (undefined4)uVar9;
                                uStack_2bac = (undefined4)((ulonglong)uVar9 >> 0x20);
                                afStack_2bcc[2] = *(float *)(pbVar42 + 0x20);
                                afStack_2bcc[0] = (float)*(undefined8 *)(pbVar42 + 0x18);
                                afStack_2bcc[1] =
                                     (float)((ulonglong)*(undefined8 *)(pbVar42 + 0x18) >> 0x20);
                                afStack_2bcc[3] = 1.0;
                                local_2b64 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),0x3f000000);
                                local_2b58 = 0x469c4000;
                                local_2b5c = 1;
                                auVar153 = ZEXT1664(auVar153._0_16_);
                                in_ZMM7 = ZEXT1664(in_ZMM7._0_16_);
                                auVar147 = ZEXT1664(auVar78);
                                auVar165 = ZEXT1664(auVar165._0_16_);
                                auVar175 = ZEXT1664(auVar175._0_16_);
                                auVar188 = ZEXT1664(auVar188._0_16_);
                                auVar166 = ZEXT1664(auVar79);
                                auVar176 = ZEXT1664(auVar104);
                                in_ZMM14 = ZEXT1664(in_ZMM14._0_16_);
                                auVar189 = ZEXT1664(auVar92);
                                apuStack_2c40[0] = (undefined *)0x180322eed;
                                FUN_180328390(local_f8);
                                uVar71 = (int)local_108 + 1;
                                local_108 = (byte *)CONCAT44(local_108._4_4_,uVar71);
                                if ((7 < uVar71) || (uVar70 = uVar70 + 1, 0x3f < uVar70)) {
                                  apuStack_2c40[0] = (undefined *)0x180322f17;
                                  ReleaseSRWLockShared(local_100);
                                  pbVar65 = local_f8;
                                  fVar132 = local_134;
                                  fVar77 = local_134;
                                  goto LAB_180321872;
                                }
                              }
                            }
                            pbVar42 = pbVar42 + 0x28;
                          } while (pbVar42 != pbVar65 + lVar34 * 0x28 + 0x8c900);
                        }
                        apuStack_2c40[0] = (undefined *)0x180322b53;
                        ReleaseSRWLockShared(local_100);
                        pbVar65 = local_f8;
                      }
                    }
                    bVar75 = uVar64 != uVar56 + 3;
                    uVar64 = uVar64 + 1;
                  } while (bVar75);
                }
                uVar35 = (ulonglong)(uVar63 + 1);
                fVar132 = local_134;
                fVar77 = local_134;
                uVar64 = local_148._0_4_;
              } while (uVar63 != (uint)local_118);
            }
          }
        }
LAB_180321872:
        auVar86 = in_ZMM7._0_16_;
        local_1a4 = 0;
        pRVar67 = (PSRWLOCK)
                  (*(longlong *)(local_130 + 0x1000) +
                  (ulonglong)(*(longlong *)(local_130 + 0x1000) == 0));
        local_2d0 = (PSRWLOCK)0x8;
        if (pRVar67 < (PSRWLOCK)0x8) {
          local_2d0 = pRVar67;
        }
        auVar112._0_12_ = ZEXT812(0);
        auVar112._12_4_ = 0;
        local_2b98 = auVar112._0_4_;
        local_2bf8._0_4_ = 0;
        uStack_2b94 = auVar112._4_8_;
        uStack_2b8c = 0;
        uStack_2b84 = 0;
        uStack_2b7c = 0;
        uStack_2bb8._4_4_ = auVar112._4_4_;
        local_2bf8._4_4_ = 0;
        uStack_2bb0 = 0;
        uStack_2bac = 0;
        fStack_2ba8 = 0.0;
        uStack_2ba4 = 0;
        uStack_2b9c = 0;
        afStack_2bcc[0] = 0.0;
        afStack_2bcc[1] = 0.0;
        afStack_2bcc[2] = 0.0;
        afStack_2bcc[3] = 0.0;
        afStack_2bcc[4] = 0.0;
        uStack_2bf0._4_4_ = 0;
        fStack_2be8 = 0.0;
        afStack_2be4[0] = 0.0;
        afStack_2be4[1] = 0.0;
        afStack_2be4[2] = 0.0;
        local_2b78._0_4_ = 0;
        local_2b78._4_4_ = 0;
        pRVar67 = (PSRWLOCK)0x0;
        local_2b70 = SUB84(local_2d0,0);
        uStack_2b6c = (undefined4)((ulonglong)local_2d0 >> 0x20);
        local_2f8 = ZEXT1632(auVar112);
        local_318 = ZEXT1632(auVar112);
        _local_338 = ZEXT1632(auVar112);
        _local_358 = ZEXT1632(auVar112);
        local_2d8 = (PSRWLOCK)0x0;
        uVar58 = (ulonglong)*(uint *)(pbVar65 + 4);
        uVar70 = *(uint *)(pbVar65 + 0x188);
        uVar35 = (ulonglong)uVar70;
        uStack_2bf0._0_4_ = uStack_2bb0;
        local_2bd8 = (undefined4)local_2bf8;
        uStack_2bd4 = uStack_2b94;
        uStack_2bb8._0_4_ = (undefined4)local_2bf8;
        uStack_2bb8._4_4_ = local_2bf8._4_4_;
        local_2b98 = (undefined4)local_2bf8;
        if (uVar70 < *(uint *)(pbVar65 + 4) + uVar70) {
          uVar68 = (ulonglong)*(uint *)(pbVar65 + 0x18c);
          uVar44 = uVar35;
          pRVar67 = (PSRWLOCK)0x0;
          do {
            if ((uint)uVar68 < (int)uVar58 + (uint)uVar68) {
              uVar35 = uVar68;
              do {
                iVar32 = (int)uVar44;
                uVar70 = local_120 - iVar32;
                if (local_120 <= uVar44) {
                  uVar70 = iVar32 - local_120;
                }
                iVar33 = (int)uVar35;
                uVar64 = local_11c - iVar33;
                if (local_11c <= uVar35) {
                  uVar64 = iVar33 - local_11c;
                }
                lVar34 = ((uVar44 & 0xffffffff) % uVar58) * 0x90d20 + *(longlong *)(pbVar65 + 0xb0);
                lVar66 = ((uVar35 & 0xffffffff) % uVar58) * *(longlong *)(pbVar65 + 0xb8) * 0x90d20;
                if (((*(byte *)(lVar66 + lVar34) & 1) == 0) &&
                   ((*(byte *)(lVar34 + lVar66 + 3) & 1) == 0)) {
                  uVar43 = *(uint *)(local_f8 + 0x188);
                  fVar98 = 1.8446744e+19;
                  if (uVar43 <= uVar44) {
                    uVar56 = *(uint *)(local_f8 + 0x18c);
                    fVar98 = 1.8446744e+19;
                    if (uVar56 <= uVar35) {
                      uVar63 = *(uint *)(local_f8 + 4);
                      uVar58 = (ulonglong)uVar63 + (ulonglong)uVar43;
                      fVar98 = 1.8446744e+19;
                      if (uVar44 < uVar58) {
                        uVar68 = (ulonglong)uVar63 + (ulonglong)uVar56;
                        fVar98 = 1.8446744e+19;
                        if ((uVar35 < uVar68) && (fVar98 = 0.0, 2 < uVar63)) {
                          uVar54 = (ulonglong)local_11c;
                          uVar41 = (ulonglong)local_120;
                          uVar58 = uVar58 - 2;
                          uVar69 = (ulonglong)(uVar43 + 1);
                          if ((longlong)(ulonglong)(uVar43 + 1) < (longlong)(uVar44 - 2)) {
                            uVar69 = uVar44 - 2;
                          }
                          if ((longlong)(uVar44 + 2) < (longlong)uVar58) {
                            uVar58 = uVar44 + 2;
                          }
                          if (uVar69 <= uVar41) {
                            uVar69 = uVar41;
                          }
                          if ((longlong)uVar58 < (longlong)uVar41) {
                            uVar69 = uVar58;
                          }
                          uVar68 = uVar68 - 2;
                          uVar58 = (ulonglong)(uVar56 + 1);
                          if ((longlong)(ulonglong)(uVar56 + 1) < (longlong)(uVar35 - 2)) {
                            uVar58 = uVar35 - 2;
                          }
                          if ((longlong)(uVar35 + 2) < (longlong)uVar68) {
                            uVar68 = uVar35 + 2;
                          }
                          if (uVar58 <= uVar54) {
                            uVar58 = uVar54;
                          }
                          if ((longlong)uVar68 < (longlong)uVar54) {
                            uVar58 = uVar68;
                          }
                          fVar98 = (float)(longlong)
                                          ((uVar58 - uVar54) * (uVar58 - uVar54) +
                                          (uVar69 - uVar41) * (uVar69 - uVar41));
                        }
                      }
                    }
                  }
                  if (fVar98 <= fVar132 * fVar132) {
                    uVar58 = (ulonglong)uVar64 * (ulonglong)uVar64 +
                             (ulonglong)uVar70 * (ulonglong)uVar70;
                    if (pRVar67 == (PSRWLOCK)0x0) {
                      pRVar40 = (PSRWLOCK)0x0;
                      if (CONCAT44(uStack_2b6c,local_2b70) != 0) goto LAB_180321b42;
                    }
                    else {
                      pRVar39 = (PSRWLOCK)0x0;
                      puVar52 = &uStack_2bf0;
                      do {
                        pRVar40 = pRVar39;
                        if (uVar58 < *puVar52) break;
                        pRVar39 = (PSRWLOCK)((longlong)&pRVar39->Ptr + 1);
                        puVar52 = puVar52 + 2;
                        pRVar40 = pRVar67;
                      } while (pRVar67 != pRVar39);
                      if (pRVar40 < (PSRWLOCK)CONCAT44(uStack_2b6c,local_2b70)) {
LAB_180321b42:
                        if (pRVar67 < (PSRWLOCK)CONCAT44(uStack_2b6c,local_2b70)) {
                          pRVar67 = (PSRWLOCK)((longlong)&pRVar67->Ptr + 1);
                          local_2b78._0_4_ = SUB84(pRVar67,0);
                          local_2b78._4_4_ = (undefined4)((ulonglong)pRVar67 >> 0x20);
                        }
                        pRVar39 = (PSRWLOCK)((longlong)&pRVar67[-1].Ptr + 7);
                        local_2b78 = pRVar67;
                        if (pRVar40 < pRVar39) {
                          pRVar1 = (PSRWLOCK)((longlong)&pRVar67[-1].Ptr + 6);
                          pRVar53 = pRVar39;
                          if (((int)pRVar40 - (int)pRVar67 & 1U) == 0) {
                            *(undefined1 (*) [16])(&local_2bf8 + (longlong)pRVar39 * 2) =
                                 *(undefined1 (*) [16])(&local_2bf8 + (longlong)pRVar1 * 2);
                            pRVar53 = pRVar1;
                            pRVar67 = pRVar39;
                          }
                          if (pRVar1 != pRVar40) {
                            puVar51 = &local_2bf8 + (longlong)pRVar53 * 2;
                            do {
                              pcVar23 = (&local_2c10)[(longlong)pRVar67 * 2];
                              *puVar51 = (&local_2c18)[(longlong)pRVar67 * 2];
                              puVar51[1] = pcVar23;
                              pRVar67 = (PSRWLOCK)((longlong)&pRVar53[-1].Ptr + 7);
                              *(undefined1 (*) [16])(puVar51 + -2) =
                                   *(undefined1 (*) [16])(puVar51 + -4);
                              puVar51 = puVar51 + -4;
                              pRVar53 = (PSRWLOCK)((longlong)&pRVar53[-1].Ptr + 6);
                            } while (pRVar40 < pRVar53);
                          }
                        }
                        *(int *)(&local_2bf8 + (longlong)pRVar40 * 2) = iVar32;
                        *(int *)((longlong)&local_2bf8 + (longlong)pRVar40 * 0x10 + 4) = iVar33;
                        (&uStack_2bf0)[(longlong)pRVar40 * 2] = uVar58;
                        pRVar67 = local_2b78;
                      }
                    }
                  }
                }
                uVar35 = uVar35 + 1;
                uVar58 = (ulonglong)*(uint *)(local_f8 + 4);
                uVar68 = (ulonglong)*(uint *)(local_f8 + 0x18c);
                pbVar65 = local_f8;
              } while (uVar35 < *(uint *)(local_f8 + 4) + *(uint *)(local_f8 + 0x18c));
              uVar35 = (ulonglong)*(uint *)(local_f8 + 0x188);
            }
            uVar44 = uVar44 + 1;
          } while (uVar44 < (uint)((int)uVar58 + (int)uVar35));
        }
        if ((param_6 != '\0') &&
           (uVar70 = (int)uVar35 + 1, uVar70 < ((int)uVar35 + (int)uVar58) - 1U)) {
          auVar153 = ZEXT464((uint)(fVar77 * fVar77));
          iVar32 = *(int *)(local_f8 + 0x18c);
          do {
            uVar64 = iVar32 + 1;
            if (uVar64 < (iVar32 + (int)uVar58) - 1U) {
              do {
                uVar43 = local_120 - uVar70;
                if (local_120 < uVar70) {
                  uVar43 = uVar70 - local_120;
                }
                uVar56 = local_11c - uVar64;
                if (local_11c < uVar64) {
                  uVar56 = uVar64 - local_11c;
                }
                uVar35 = (ulonglong)uVar56 * (ulonglong)uVar56 +
                         (ulonglong)uVar43 * (ulonglong)uVar43;
                if ((float)uVar35 <= auVar153._0_4_) {
                  auVar153 = ZEXT1664(auVar153._0_16_);
                  in_ZMM7 = ZEXT1664(in_ZMM7._0_16_);
                  in_ZMM14 = ZEXT1664(in_ZMM14._0_16_);
                  apuStack_2c40[0] = (undefined *)0x180321d12;
                  local_2b78 = pRVar67;
                  cVar30 = FUN_18030d100(local_f8,uVar70,uVar64);
                  pRVar67 = local_2b78;
                  if (cVar30 != '\0') {
                    if (local_2d8 == (PSRWLOCK)0x0) {
                      pRVar40 = (PSRWLOCK)0x0;
                      if (local_2d0 != (PSRWLOCK)0x0) goto LAB_180321d68;
                    }
                    else {
                      pRVar39 = (PSRWLOCK)0x0;
                      puVar52 = (ulonglong *)(local_358 + 8);
                      do {
                        pRVar40 = pRVar39;
                        if (uVar35 < *puVar52) break;
                        pRVar39 = (PSRWLOCK)((longlong)&pRVar39->Ptr + 1);
                        puVar52 = puVar52 + 2;
                        pRVar40 = local_2d8;
                      } while (local_2d8 != pRVar39);
                      if (pRVar40 < local_2d0) {
LAB_180321d68:
                        if (local_2d8 < local_2d0) {
                          local_2d8 = (PSRWLOCK)((longlong)&local_2d8->Ptr + 1);
                        }
                        pRVar39 = (PSRWLOCK)((longlong)&local_2d8[-1].Ptr + 7);
                        if (pRVar40 < pRVar39) {
                          pRVar1 = (PSRWLOCK)((longlong)&local_2d8[-1].Ptr + 6);
                          pRVar60 = pRVar39;
                          pRVar53 = local_2d8;
                          if (((int)pRVar40 - (int)local_2d8 & 1U) == 0) {
                            *(undefined1 (*) [16])(local_358 + (longlong)pRVar39 * 0x10) =
                                 *(undefined1 (*) [16])(local_358 + (longlong)pRVar1 * 0x10);
                            pRVar60 = pRVar1;
                            pRVar53 = pRVar39;
                          }
                          if (pRVar1 != pRVar40) {
                            plVar46 = (longlong *)(local_358 + (longlong)pRVar60 * 0x10);
                            do {
                              lVar34 = local_378[(longlong)pRVar53 * 2 + 1];
                              *plVar46 = local_378[(longlong)pRVar53 * 2];
                              plVar46[1] = lVar34;
                              pRVar53 = (PSRWLOCK)((longlong)&pRVar60[-1].Ptr + 7);
                              *(undefined1 (*) [16])(plVar46 + -2) =
                                   *(undefined1 (*) [16])(plVar46 + -4);
                              plVar46 = plVar46 + -4;
                              pRVar60 = (PSRWLOCK)((longlong)&pRVar60[-1].Ptr + 6);
                            } while (pRVar40 < pRVar60);
                          }
                        }
                        lVar34 = (longlong)pRVar40 * 0x10;
                        *(uint *)(local_358 + lVar34) = uVar70;
                        *(uint *)(local_358 + lVar34 + 4) = uVar64;
                        *(ulonglong *)(local_358 + lVar34 + 8) = uVar35;
                      }
                    }
                  }
                }
                uVar64 = uVar64 + 1;
                uVar58 = (ulonglong)*(uint *)(local_f8 + 4);
                iVar32 = *(int *)(local_f8 + 0x18c);
              } while (uVar64 < (iVar32 + *(uint *)(local_f8 + 4)) - 1);
              uVar35 = (ulonglong)*(uint *)(local_f8 + 0x188);
            }
            auVar86 = in_ZMM7._0_16_;
            uVar70 = uVar70 + 1;
          } while (uVar70 < ((int)uVar35 + (int)uVar58) - 1U);
        }
        if (local_1a4 == 0) {
          uVar70 = 0;
        }
        else {
          bVar73 = *(byte *)(local_130 + 0x1710) ^ 1;
          uVar70 = (uint)bVar73;
          *(byte *)(local_130 + 0x1710) = bVar73;
        }
        local_128 = local_f8 + 0x29d798;
        local_238 = local_f8;
        local_230 = &local_120;
        local_228 = &local_11c;
        local_220 = local_130;
        local_218 = &local_1a4;
        local_1b8._0_8_ = local_f8 + 0x38;
        uVar64 = 1;
        pRVar40 = (PSRWLOCK)0x0;
        auVar153 = ZEXT1264(ZEXT812(0));
        auVar86 = vpcmpeqd_avx(auVar86,auVar86);
        auVar147 = ZEXT1664(auVar86);
        bVar73 = 1;
        local_198._0_4_ = uVar70;
        pbVar65 = local_f8;
        do {
          pRVar39 = local_2d8;
          if (local_2d8 < pRVar67) {
            pRVar39 = pRVar67;
          }
          if (pRVar39 <= pRVar40) {
            return;
          }
          local_2b78 = pRVar67;
          if (((byte)uVar70 & bVar73 & pRVar40 < local_2d8) == 1) {
            auVar153 = ZEXT1664(auVar153._0_16_);
            auVar147 = ZEXT1664(auVar147._0_16_);
            in_ZMM14 = ZEXT1664(in_ZMM14._0_16_);
            apuStack_2c40[0] = (undefined *)0x180321f28;
            bVar73 = FUN_180324ed0(&local_238,*(undefined4 *)(local_358 + (longlong)pRVar40 * 0x10),
                                   *(undefined4 *)(local_358 + (longlong)pRVar40 * 0x10 + 4));
          }
          if ((pRVar40 < pRVar67) && ((uVar64 & 1) != 0)) {
            local_148[0] = bVar73;
            local_118 = pRVar40;
            uVar64 = *(uint *)(&local_2bf8 + (longlong)pRVar40 * 2);
            uVar69 = (ulonglong)uVar64;
            uVar43 = *(uint *)((longlong)&local_2bf8 + (longlong)pRVar40 * 0x10 + 4);
            uVar68 = CONCAT44(0,uVar43);
            uVar58 = uVar68 % (ulonglong)*(uint *)(pbVar65 + 4);
            uVar44 = uVar69 % (ulonglong)*(uint *)(pbVar65 + 4);
            lVar34 = uVar44 * 0x90d20 + *(longlong *)(pbVar65 + 0xb0);
            lVar66 = *(longlong *)(pbVar65 + 0xb8) * uVar58 * 0x90d20;
            uVar35 = lVar34 + lVar66;
            pRVar67 = (PSRWLOCK)
                      (uVar44 * 8 + *(longlong *)(pbVar65 + 200) +
                      uVar58 * *(longlong *)(pbVar65 + 0xd0) * 8);
            auVar153 = ZEXT1664(auVar153._0_16_);
            auVar147 = ZEXT1664(auVar147._0_16_);
            in_ZMM14 = ZEXT1664(in_ZMM14._0_16_);
            apuStack_2c40[0] = (undefined *)0x180321fb8;
            AcquireSRWLockShared(pRVar67);
            uVar58 = 1;
            if (*(uint *)(lVar66 + 0x40 + lVar34) == uVar64) {
              if (*(uint *)(uVar35 + 0x44) == uVar43) {
                uVar58 = (ulonglong)(*(int *)(uVar35 + 0x2c) + (uint)(*(int *)(uVar35 + 0x2c) == 0))
                ;
                uVar44 = *(ulonglong *)(uVar35 + 0x38);
              }
              else {
                uVar44 = 0;
              }
            }
            else {
              uVar44 = 0;
            }
            uVar70 = local_198._0_4_;
            apuStack_2c40[0] = (undefined *)0x180321ff8;
            ReleaseSRWLockShared(pRVar67);
            apuStack_2c40[0] = (undefined *)0x180321ffd;
            uVar41 = FUN_18012b510();
            pbVar65 = local_f8;
            if (uVar44 <= uVar41) {
              apuStack_2c40[0] = (undefined *)0x180322019;
              iVar32 = _Mtx_lock(local_1b8._0_8_);
              if (iVar32 != 0) break;
              if (*(int *)(pbVar65 + 0x84) == 0x7fffffff) {
                pbVar65[0x84] = 0xfe;
                pbVar65[0x85] = 0xff;
                pbVar65[0x86] = 0xff;
                pbVar65[0x87] = 0x7f;
                    /* WARNING: Subroutine does not return */
                apuStack_2c40[0] = (undefined *)0x1803239a1;
                std::_Throw_Cpp_error(6);
              }
              uVar44 = *(ulonglong *)(pbVar65 + 0x90);
              apuStack_2c40[0] = (undefined *)0x180322044;
              _Mtx_unlock(local_1b8._0_8_);
              if (uVar44 < uVar58) {
                uVar44 = (ulonglong)*(uint *)(pbVar65 + 4);
                uVar56 = *(uint *)(pbVar65 + 0x188);
                uVar58 = (ulonglong)uVar56;
                if (uVar56 < *(uint *)(pbVar65 + 4) + uVar56) {
                  local_108 = (byte *)(ulonglong)local_120;
                  lVar34 = uVar68 - local_11c;
                  uVar54 = (ulonglong)*(uint *)(pbVar65 + 0x18c);
                  local_100 = (PSRWLOCK)0x0;
                  auVar27._12_4_ = 0;
                  auVar27._0_12_ = local_1d8._4_12_;
                  local_1d8 = auVar27 << 0x20;
                  auVar28._12_4_ = 0;
                  auVar28._0_12_ = local_168._4_12_;
                  local_168._0_16_ = auVar28 << 0x20;
                  local_110 = (byte *)0x0;
                  local_188._0_8_ = uVar68;
                  uVar41 = uVar58;
                  do {
                    if ((uint)uVar54 < (uint)uVar54 + (int)uVar44) {
                      uVar58 = uVar54;
                      do {
                        if (((4 < (uVar41 - uVar69) + 2) || (4 < (uVar58 - uVar68) + 2)) &&
                           (lVar66 = uVar58 - local_11c,
                           pRVar67 = (PSRWLOCK)
                                     (lVar66 * lVar66 +
                                     (uVar41 - (longlong)local_108) * (uVar41 - (longlong)local_108)
                                     ),
                           (PSRWLOCK)
                           (lVar34 * lVar34 +
                           (uVar69 - (longlong)local_108) * (uVar69 - (longlong)local_108)) <
                           pRVar67)) {
                          lVar66 = ((uVar41 & 0xffffffff) % uVar44) * 0x90d20 +
                                   *(longlong *)(pbVar65 + 0xb0);
                          lVar72 = ((uVar58 & 0xffffffff) % uVar44) * *(longlong *)(pbVar65 + 0xb8)
                                   * 0x90d20;
                          if ((((*(byte *)(lVar72 + 3 + lVar66) & 1) == 0) &&
                              (pbVar42 = (byte *)(lVar66 + lVar72), (pbVar42[2] & 1) == 0)) &&
                             (((*pbVar42 & 1) != 0 &&
                              (((pRVar67 <= local_100 & (byte)local_110) == 0 &&
                               (uVar44 = (ulonglong)*(uint *)(pbVar65 + 8), uVar44 != 0)))))) {
                            puVar3 = (uint *)(pbVar65 + 4);
                            pbVar42 = pbVar65 + 0x10;
                            lVar66 = *(longlong *)pbVar42 * *(longlong *)(pbVar65 + 0x18);
                            pbVar74 = pbVar65 + 0x30;
                            lVar72 = 0;
                            do {
                              pbVar65 = local_f8;
                              if (*(int *)(((uVar41 & 0xffffffff) % (ulonglong)*puVar3) * 4 +
                                           *(longlong *)pbVar74 +
                                           ((uVar58 & 0xffffffff) % (ulonglong)*puVar3) *
                                           *(longlong *)pbVar42 * 4 + lVar66 * lVar72 * 4) != -1) {
                                local_110 = (byte *)CONCAT71((int7)((ulonglong)lVar66 >> 8),1);
                                local_168._0_4_ = (int)uVar58;
                                local_1d8._0_4_ = (int)uVar41;
                                local_100 = pRVar67;
                                break;
                              }
                              lVar72 = lVar72 + 1;
                              uVar44 = uVar44 - 1;
                            } while (uVar44 != 0);
                          }
                        }
                        uVar58 = uVar58 + 1;
                        uVar44 = (ulonglong)*(uint *)(pbVar65 + 4);
                        uVar54 = (ulonglong)*(uint *)(pbVar65 + 0x18c);
                      } while (uVar58 < *(uint *)(pbVar65 + 4) + *(uint *)(pbVar65 + 0x18c));
                      uVar58 = (ulonglong)*(uint *)(pbVar65 + 0x188);
                    }
                    uVar41 = uVar41 + 1;
                  } while (uVar41 < (uint)((int)uVar58 + (int)uVar44));
                  uVar70 = local_198._0_4_;
                  local_150 = uVar35;
                  if ((byte)local_110 != '\0') {
                    local_110 = (byte *)((ulonglong)(uint)local_1d8._0_4_ % uVar44);
                    local_108 = (byte *)((ulonglong)(uint)local_168._0_4_ % uVar44);
                    lVar66 = *(longlong *)(pbVar65 + 0xb8) * (longlong)local_108;
                    lVar72 = (longlong)local_110 * 0x90d20;
                    lVar34 = *(longlong *)(pbVar65 + 0xb0);
                    local_100 = (PSRWLOCK)
                                ((longlong)local_110 * 8 + *(longlong *)(pbVar65 + 200) +
                                *(longlong *)(pbVar65 + 0xd0) * (longlong)local_108 * 8);
                    apuStack_2c40[0] = (undefined *)0x1803222f2;
                    iVar32 = FUN_1804d5a14();
                    auVar86 = in_ZMM14._0_16_;
                    if (iVar32 != 0) {
                      pbVar42 = (byte *)(lVar72 + lVar34 + lVar66 * 0x90d20);
                      if ((((pbVar42[3] & 1) == 0) && ((pbVar42[2] & 1) == 0)) &&
                         ((*pbVar42 & 1) != 0)) {
                        uVar56 = *(uint *)(pbVar65 + 8);
                        auVar120 = auVar147._0_16_;
                        if ((ulonglong)uVar56 == 0) {
                          uVar63 = 0;
                        }
                        else {
                          lVar66 = *(longlong *)(pbVar65 + 0x10) * *(longlong *)(pbVar65 + 0x18);
                          lVar34 = (longlong)local_110 * 4 + *(longlong *)(pbVar65 + 0x30) +
                                   (longlong)local_108 * *(longlong *)(pbVar65 + 0x10) * 4;
                          if (uVar56 < 4) {
                            uVar44 = 0;
                            uVar63 = 0;
                          }
                          else {
                            if (uVar56 < 0x20) {
                              uVar63 = 0;
                              uVar58 = 0;
                            }
                            else {
                              uVar44 = (ulonglong)(uVar56 & 0xffffffe0);
                              auVar147 = ZEXT1264(ZEXT812(0));
                              uVar41 = 0;
                              auVar188 = ZEXT1264(ZEXT812(0));
                              auVar165 = ZEXT1664(ZEXT816(0));
                              auVar175 = ZEXT1664(ZEXT816(0));
                              auVar95 = vpcmpeqd_avx2(in_ZMM14._0_32_,in_ZMM14._0_32_);
                              auVar86 = auVar95._0_16_;
                              uVar58 = uVar44;
                              do {
                                auVar121 = ZEXT416(*(uint *)(lVar34 + (uVar41 | 4) * lVar66 * 4));
                                auVar78 = ZEXT416(*(uint *)(lVar34 + (uVar41 | 0xc) * lVar66 * 4));
                                auVar79 = ZEXT416(*(uint *)(lVar34 + (uVar41 | 0x14) * lVar66 * 4));
                                auVar104 = ZEXT416(*(uint *)(lVar34 + (uVar41 | 0x1c) * lVar66 * 4))
                                ;
                                auVar122._16_16_ = ZEXT116(1) * auVar121;
                                auVar122._0_16_ =
                                     ZEXT116(0) * auVar121 |
                                     ZEXT116(1) * ZEXT416(*(uint *)(lVar34 + lVar66 * uVar41 * 4));
                                auVar128._16_16_ = ZEXT116(1) * auVar78;
                                auVar128._0_16_ =
                                     ZEXT116(0) * auVar78 |
                                     ZEXT116(1) *
                                     ZEXT416(*(uint *)(lVar34 + (uVar41 | 8) * lVar66 * 4));
                                auVar146._16_16_ = ZEXT116(1) * auVar79;
                                auVar146._0_16_ =
                                     ZEXT116(0) * auVar79 |
                                     ZEXT116(1) *
                                     ZEXT416(*(uint *)(lVar34 + (uVar41 | 0x10) * lVar66 * 4));
                                auVar152._16_16_ = ZEXT116(1) * auVar104;
                                auVar152._0_16_ =
                                     ZEXT116(0) * auVar104 |
                                     ZEXT116(1) *
                                     ZEXT416(*(uint *)(lVar34 + (uVar41 | 0x18) * lVar66 * 4));
                                auVar18 = vpcmpeqd_avx2(auVar95,auVar122);
                                auVar21._0_4_ = auVar147._0_4_ + auVar18._0_4_;
                                auVar21._4_4_ = auVar147._4_4_ + auVar18._4_4_;
                                auVar21._8_4_ = auVar147._8_4_ + auVar18._8_4_;
                                auVar21._12_4_ = auVar147._12_4_ + auVar18._12_4_;
                                auVar21._16_4_ = auVar147._16_4_ + auVar18._16_4_;
                                auVar21._20_4_ = auVar147._20_4_ + auVar18._20_4_;
                                auVar21._24_4_ = auVar147._24_4_ + auVar18._24_4_;
                                auVar21._28_4_ = auVar147._28_4_ + auVar18._28_4_;
                                auVar19 = vpcmpeqd_avx2(auVar95,auVar128);
                                auVar18._0_4_ = auVar188._0_4_ + auVar19._0_4_;
                                auVar18._4_4_ = auVar188._4_4_ + auVar19._4_4_;
                                auVar18._8_4_ = auVar188._8_4_ + auVar19._8_4_;
                                auVar18._12_4_ = auVar188._12_4_ + auVar19._12_4_;
                                auVar18._16_4_ = auVar188._16_4_ + auVar19._16_4_;
                                auVar18._20_4_ = auVar188._20_4_ + auVar19._20_4_;
                                auVar18._24_4_ = auVar188._24_4_ + auVar19._24_4_;
                                auVar18._28_4_ = auVar188._28_4_ + auVar19._28_4_;
                                auVar20 = vpcmpeqd_avx2(auVar146,auVar95);
                                auVar19._0_4_ = auVar165._0_4_ + auVar20._0_4_;
                                auVar19._4_4_ = auVar165._4_4_ + auVar20._4_4_;
                                auVar19._8_4_ = auVar165._8_4_ + auVar20._8_4_;
                                auVar19._12_4_ = auVar165._12_4_ + auVar20._12_4_;
                                auVar19._16_4_ = auVar165._16_4_ + auVar20._16_4_;
                                auVar19._20_4_ = auVar165._20_4_ + auVar20._20_4_;
                                auVar19._24_4_ = auVar165._24_4_ + auVar20._24_4_;
                                auVar19._28_4_ = auVar165._28_4_ + auVar20._28_4_;
                                auVar122 = vpcmpeqd_avx2(auVar152,auVar95);
                                auVar20._0_4_ = auVar175._0_4_ + auVar122._0_4_;
                                auVar20._4_4_ = auVar175._4_4_ + auVar122._4_4_;
                                auVar20._8_4_ = auVar175._8_4_ + auVar122._8_4_;
                                auVar20._12_4_ = auVar175._12_4_ + auVar122._12_4_;
                                auVar20._16_4_ = auVar175._16_4_ + auVar122._16_4_;
                                auVar20._20_4_ = auVar175._20_4_ + auVar122._20_4_;
                                auVar20._24_4_ = auVar175._24_4_ + auVar122._24_4_;
                                auVar20._28_4_ = auVar175._28_4_ + auVar122._28_4_;
                                auVar21 = vpsubd_avx2(auVar21,auVar95);
                                auVar147 = ZEXT3264(auVar21);
                                auVar18 = vpsubd_avx2(auVar18,auVar95);
                                auVar188 = ZEXT3264(auVar18);
                                auVar19 = vpsubd_avx2(auVar19,auVar95);
                                auVar165 = ZEXT3264(auVar19);
                                auVar20 = vpsubd_avx2(auVar20,auVar95);
                                auVar175 = ZEXT3264(auVar20);
                                uVar41 = uVar41 + 0x20;
                                uVar58 = uVar58 - 0x20;
                              } while (uVar58 != 0);
                              auVar12._0_4_ =
                                   auVar20._0_4_ + auVar19._0_4_ + auVar18._0_4_ + auVar21._0_4_ +
                                   auVar20._16_4_ + auVar19._16_4_ + auVar18._16_4_ + auVar21._16_4_
                              ;
                              auVar12._4_4_ =
                                   auVar20._4_4_ + auVar19._4_4_ + auVar18._4_4_ + auVar21._4_4_ +
                                   auVar20._20_4_ + auVar19._20_4_ + auVar18._20_4_ + auVar21._20_4_
                              ;
                              auVar12._8_4_ =
                                   auVar20._8_4_ + auVar19._8_4_ + auVar18._8_4_ + auVar21._8_4_ +
                                   auVar20._24_4_ + auVar19._24_4_ + auVar18._24_4_ + auVar21._24_4_
                              ;
                              auVar12._12_4_ =
                                   auVar20._12_4_ + auVar19._12_4_ + auVar18._12_4_ + auVar21._12_4_
                                   + auVar20._28_4_ + auVar19._28_4_ +
                                     auVar18._28_4_ + auVar21._28_4_;
                              auVar121 = vpshufd_avx(auVar12,0xee);
                              auVar13._0_4_ = auVar12._0_4_ + auVar121._0_4_;
                              auVar13._4_4_ = auVar12._4_4_ + auVar121._4_4_;
                              auVar13._8_4_ = auVar12._8_4_ + auVar121._8_4_;
                              auVar13._12_4_ = auVar12._12_4_ + auVar121._12_4_;
                              auVar121 = vpshufd_avx(auVar13,0x55);
                              uVar63 = auVar13._0_4_ + auVar121._0_4_;
                              if ((uVar56 & 0xffffffe0) == uVar56) goto LAB_18032272e;
                              uVar58 = uVar44;
                              if ((uVar56 & 0x1c) == 0) goto LAB_180322700;
                            }
                            uVar44 = (ulonglong)(uVar56 & 0xfffffffc);
                            auVar147 = ZEXT464(uVar63);
                            lVar72 = uVar58 - uVar44;
                            do {
                              auVar121 = vpcmpeqd_avx(ZEXT416(*(uint *)(lVar34 + lVar66 * uVar58 * 4
                                                                       )),auVar120);
                              auVar14._0_4_ = auVar147._0_4_ + auVar121._0_4_;
                              auVar14._4_4_ = auVar147._4_4_ + auVar121._4_4_;
                              auVar14._8_4_ = auVar147._8_4_ + auVar121._8_4_;
                              auVar14._12_4_ = auVar147._12_4_ + auVar121._12_4_;
                              auVar121 = vpsubd_avx(auVar14,auVar120);
                              auVar147 = ZEXT1664(auVar121);
                              uVar58 = uVar58 + 4;
                              lVar72 = lVar72 + 4;
                            } while (lVar72 != 0);
                            auVar78 = vpshufd_avx(auVar121,0xee);
                            auVar15._0_4_ = auVar121._0_4_ + auVar78._0_4_;
                            auVar15._4_4_ = auVar121._4_4_ + auVar78._4_4_;
                            auVar15._8_4_ = auVar121._8_4_ + auVar78._8_4_;
                            auVar15._12_4_ = auVar121._12_4_ + auVar78._12_4_;
                            auVar121 = vpshufd_avx(auVar15,0x55);
                            uVar63 = auVar15._0_4_ + auVar121._0_4_;
                            pbVar65 = local_f8;
                            local_110 = pbVar42;
                            if ((uVar56 & 0xfffffffc) == uVar56) goto LAB_18032272e;
                          }
LAB_180322700:
                          lVar72 = uVar56 - uVar44;
                          do {
                            uVar63 = uVar63 + (*(int *)(lVar34 + lVar66 * uVar44 * 4) != -1);
                            uVar44 = uVar44 + 1;
                            lVar72 = lVar72 + -1;
                          } while (lVar72 != 0);
                        }
LAB_18032272e:
                        auVar153 = ZEXT1664(auVar153._0_16_);
                        auVar147 = ZEXT1664(auVar120);
                        in_ZMM14 = ZEXT1664(auVar86);
                        apuStack_2c40[0] = (undefined *)0x180322746;
                        FUN_1803241a0(pbVar65,local_1d8._0_4_,local_168._0_4_);
                        *(uint *)(pbVar42 + 0x2c) = uVar63;
                      }
                      apuStack_2c40[0] = (undefined *)0x180322755;
                      ReleaseSRWLockExclusive(local_100);
                    }
                  }
                }
              }
            }
            apuStack_2c40[0] = (undefined *)0x18032276e;
            cVar30 = FUN_1804bade0(pbVar65,uVar69,uVar68);
            pRVar40 = local_118;
            bVar73 = local_148[0];
            if (cVar30 == '\0') {
              uVar64 = 0;
              goto LAB_180322870;
            }
            cVar30 = (char)uVar70;
            if (local_1a4 == 0) {
              local_2a8 = std::
                          _Func_impl_no_alloc<`public:_<auto>___cdecl_`void___cdecl_plasma::scheduler::schedule(plasma::world&___ptr64,plasma::sprite_manager_const&___ptr64,plasma::scheduler::world_thread_pool&___ptr64,float,w::vec3<w::ufixed64>_const&___ptr64,bool)'::`1'::<lambda_0>::operator()(plasma::terrain_dispatch::column_const&___ptr64)const___ptr64'::`1'::<lambda_1>,void>
                          ::vftable;
              uStack_298 = local_128;
              uStack_290 = (byte *)CONCAT44(uVar43,uVar64);
              local_270 = &local_2a8;
              apuStack_2c40[0] = (undefined *)0x180322925;
              uStack_2a0 = pbVar65;
              uVar64 = FUN_180327250(local_130,1,local_270,uVar35 + 3);
            }
            else {
              uVar56 = **(uint **)(local_130 + 0x1700);
              do {
                if (local_1a4 <= uVar56) {
                  uVar64 = 0;
                  goto joined_r0x0001803228cb;
                }
                LOCK();
                uVar63 = **(uint **)(local_130 + 0x1700);
                bVar75 = uVar56 == uVar63;
                if (bVar75) {
                  **(uint **)(local_130 + 0x1700) = uVar56 + 1;
                  uVar63 = uVar56;
                }
                uVar56 = uVar63;
                UNLOCK();
              } while (!bVar75);
              local_208._0_16_ = auVar153._0_16_;
              apuStack_2c40[0] = (undefined *)0x1803227cc;
              pbVar42 = (byte *)FUN_1804d5294(0x20);
              lVar34 = local_130;
              pbVar42[8] = 1;
              pbVar42[9] = 0;
              pbVar42[10] = 0;
              pbVar42[0xb] = 0;
              pbVar42[0xc] = 1;
              pbVar42[0xd] = 0;
              pbVar42[0xe] = 0;
              pbVar42[0xf] = 0;
              *(undefined ***)pbVar42 = std::_Ref_count_obj2<w::work_limit::permit>::vftable;
              uVar8 = local_208._8_8_;
              if (*(longlong *)(local_130 + 0x1708) == 0) {
                local_208._0_8_ = pbVar42 + 0x10;
                *(undefined8 *)(pbVar42 + 0x10) = *(undefined8 *)(local_130 + 0x1700);
                pbVar42[0x18] = 0;
                pbVar42[0x19] = 0;
                pbVar42[0x1a] = 0;
                pbVar42[0x1b] = 0;
                pbVar42[0x1c] = 0;
                pbVar42[0x1d] = 0;
                pbVar42[0x1e] = 0;
                pbVar42[0x1f] = 0;
              }
              else {
                LOCK();
                piVar2 = (int *)(*(longlong *)(local_130 + 0x1708) + 8);
                *piVar2 = *piVar2 + 1;
                UNLOCK();
                local_208._0_8_ = pbVar42 + 0x10;
                uVar9 = *(undefined8 *)(local_130 + 0x1708);
                *(undefined8 *)(pbVar42 + 0x10) = *(undefined8 *)(local_130 + 0x1700);
                *(undefined8 *)(pbVar42 + 0x18) = uVar9;
                if ((longlong *)local_208._8_8_ != (longlong *)0x0) {
                  LOCK();
                  plVar46 = (longlong *)(local_208._8_8_ + 8);
                  *(int *)plVar46 = (int)*plVar46 + -1;
                  UNLOCK();
                  if ((int)*plVar46 == 0) {
                    puVar51 = *(undefined8 **)local_208._8_8_;
                    apuStack_2c40[0] = (undefined *)0x180322843;
                    local_208._8_8_ = pbVar42;
                    (*(code *)*puVar51)(uVar8);
                    LOCK();
                    piVar2 = (int *)(uVar8 + 0xc);
                    *piVar2 = *piVar2 + -1;
                    UNLOCK();
                    pbVar42 = (byte *)local_208._8_8_;
                    if (*piVar2 == 0) {
                      apuStack_2c40[0] = (undefined *)0x180322856;
                      (**(code **)(*(longlong *)uVar8 + 8))(uVar8);
                      pbVar42 = (byte *)local_208._8_8_;
                    }
                  }
                }
              }
              local_208._8_8_ = pbVar42;
              local_288 = local_128;
              local_2a8 = std::
                          _Func_impl_no_alloc<`public:_bool___cdecl_w::work_limit::submit<plasma::scheduler::world_thread_pool,`public:_<auto>___cdecl_`void___cdecl_plasma::scheduler::schedule(plasma::world&___ptr64,plasma::sprite_manager_const&___ptr64,plasma::scheduler::world_thread_pool&___ptr64,float,w::vec3<w::ufixed64>_const&___ptr64,bool)'::`1'::<lambda_0>::operator()(plasma::terrain_dispatch::column_const&___ptr64)const___ptr64'::`1'::<lambda_1>_>(plasma::scheduler::world_thread_pool&___ptr64,unsigned_int,unsigned___int64,`public:_<auto>___cdecl_`void___cdecl_plasma::scheduler::schedule(plasma::world&___ptr64,plasma::sprite_manager_const&___ptr64,plasma::scheduler::world_thread_pool&___ptr64,float,w::vec3<w::ufixed64>_const&___ptr64,bool)'::`1'::<lambda_0>::operator()(plasma::terrain_dispatch::column_const&___ptr64)const___ptr64'::`1'::<lambda_1>&&___ptr64,std::atomic<bool>&___ptr64)___ptr64'::`1'::<lambda_1>,void>
                          ::vftable;
              uStack_2a0 = (byte *)local_208._0_8_;
              uStack_298 = (byte *)local_208._8_8_;
              local_270 = &local_2a8;
              apuStack_2c40[0] = (undefined *)0x1803229c5;
              uStack_290 = pbVar65;
              local_280 = uVar64;
              local_27c = uVar43;
              local_208._0_16_ = auVar153._0_16_;
              uVar64 = FUN_180327250(lVar34,1,local_270,uVar35 + 3);
            }
            pRVar40 = local_118;
            bVar73 = local_148[0];
          }
          else {
LAB_180322870:
            cVar30 = (char)uVar70;
          }
joined_r0x0001803228cb:
          pRVar67 = local_2b78;
          if (((cVar30 == '\0') && ((bVar73 & 1) != 0)) && (pRVar40 < local_2d8)) {
            auVar153 = ZEXT1664(auVar153._0_16_);
            auVar147 = ZEXT1664(auVar147._0_16_);
            in_ZMM14 = ZEXT1664(in_ZMM14._0_16_);
            apuStack_2c40[0] = (undefined *)0x1803228b3;
            bVar73 = FUN_180324ed0(&local_238,*(undefined4 *)(local_358 + (longlong)pRVar40 * 0x10),
                                   *(undefined4 *)(local_358 + (longlong)pRVar40 * 0x10 + 4));
            pRVar67 = local_2b78;
          }
          if (((uVar64 & 1) == 0) && ((bVar73 & 1) == 0)) {
            return;
          }
          pRVar40 = (PSRWLOCK)((longlong)&pRVar40->Ptr + 1);
        } while( true );
      }
    }
  }
LAB_180323406:
                    /* WARNING: Subroutine does not return */
  apuStack_2c40[0] = (undefined *)0x180323410;
  std::_Throw_Cpp_error(5);
LAB_18031f574:
  pvVar49 = (PVOID)(local_148._0_8_ + 1);
  pbVar65 = local_f8;
  if (pRVar67[0x1160b].Ptr <= pvVar49) goto LAB_18031fece;
  goto LAB_18031f592;
}



// ===== FUN_18015ea20 @ 18015ea20 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_18015ea20(longlong param_1)

{
  undefined1 auVar1 [32];
  ushort uVar2;
  longlong lVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  int iVar20;
  longlong lVar21;
  longlong lVar22;
  ulonglong uVar23;
  ushort *puVar24;
  void *pvVar25;
  ulonglong uVar26;
  longlong lVar27;
  ulonglong *puVar28;
  ulonglong uVar29;
  float *pfVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  char *pcVar33;
  short *psVar34;
  uint uVar35;
  size_t sVar36;
  uint uVar37;
  longlong lVar38;
  void *pvVar39;
  ulonglong uVar40;
  short *psVar41;
  undefined1 auVar42 [16];
  float fVar43;
  undefined1 auVar44 [16];
  undefined1 auVar46 [64];
  undefined1 auVar47 [16];
  undefined1 auVar48 [64];
  undefined1 auVar49 [16];
  undefined1 auVar50 [64];
  undefined1 auVar51 [16];
  undefined1 auVar52 [64];
  undefined1 auVar53 [16];
  undefined1 auVar54 [64];
  undefined1 auVar55 [64];
  undefined1 auStack_1a08 [8];
  undefined1 auStack_1a00 [12];
  undefined1 auStack_19f4 [28];
  undefined1 auStack_19d8 [8];
  ulonglong uStack_19d0;
  undefined1 auStack_19c4 [4];
  ulonglong auStack_19c0 [3];
  ulonglong uStack_19a8;
  undefined *puStack_19a0;
  undefined1 auStack_1994 [28];
  undefined1 auStack_1978 [8];
  ulonglong local_1970;
  undefined1 auStack_1964 [4];
  longlong alStack_1960 [2];
  longlong lStack_1950;
  float local_1948 [1526];
  ulonglong local_170;
  longlong local_168;
  ulonglong local_160;
  ulonglong local_158;
  longlong local_150;
  ulonglong local_148;
  ulonglong local_140;
  undefined1 (*local_138) [16];
  ulonglong local_130;
  ulonglong local_128;
  PSRWLOCK local_120;
  ulonglong local_118;
  undefined7 uStack_10f;
  undefined8 local_108;
  undefined1 uStack_100;
  undefined7 uStack_ff;
  undefined8 local_f8;
  ulonglong local_f0;
  longlong local_e8;
  longlong local_e0;
  undefined1 local_d8 [16];
  ulonglong *local_c8;
  undefined8 local_c0;
  undefined8 uStack_48;
  undefined1 auVar45 [64];
  
  uStack_48 = 0x18015ea36;
  local_c0 = 0xfffffffffffffffe;
  local_150 = *(longlong *)(param_1 + 0x443a20);
  local_128 = *(ulonglong *)(param_1 + 0x443ad8);
  local_130 = *(ulonglong *)(param_1 + 0x443ae0);
  local_168 = *(longlong *)(param_1 + 0x443ae8);
  local_148 = local_130 >> 0x25;
  local_140 = local_128 >> 0x25;
  if (((*(longlong *)(param_1 + 0x100d2bf0) != local_150) ||
      (*(uint *)(param_1 + 0x100d2bf8) != (uint)(local_128 >> 0x25))) ||
     (*(uint *)(param_1 + 0x100d2bfc) != (uint)(local_130 >> 0x25))) {
    puStack_19a0 = (undefined *)0x18015eb02;
    iVar20 = _Mtx_lock(param_1 + 0x4439d0);
    if (iVar20 != 0) {
                    /* WARNING: Subroutine does not return */
      puStack_19a0 = (undefined *)0x18015f7ce;
      std::_Throw_Cpp_error(5);
    }
    if (*(int *)(param_1 + 0x443a1c) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x443a1c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      puStack_19a0 = (undefined *)0x18015f7e2;
      std::_Throw_Cpp_error(6);
    }
    local_118 = (ulonglong)*(uint *)(param_1 + 0x4439c0);
    uVar29 = (ulonglong)*(uint *)(param_1 + 0x4439c4);
    puStack_19a0 = (undefined *)0x18015eb35;
    _Mtx_unlock(param_1 + 0x4439d0);
    auVar44._0_12_ = ZEXT812(0);
    auVar44._12_4_ = 0;
    auVar45 = ZEXT1664(auVar44);
    local_c8 = (ulonglong *)0x0;
    local_1970 = (*(longlong *)(param_1 + 0x100d2be0) - *(longlong *)(param_1 + 0x100d2bd8) >> 3) *
                 -0x3333333333333333 + 8;
    local_d8 = auVar44;
    if (local_1970 != 0) {
      if (0x666666666666666 < local_1970) {
                    /* WARNING: Subroutine does not return */
        puStack_19a0 = (undefined *)0x18015f7e7;
        FUN_1801ea8a0();
      }
      puStack_19a0 = (undefined *)0x18015eb9f;
      FUN_1801ee610(local_d8);
      auVar44 = auVar45._0_16_;
    }
    local_138 = (undefined1 (*) [16])(param_1 + 0x100d2bd8);
    lVar21 = 0x98;
    do {
      auStack_1a08[lVar21] = 0;
      *(undefined1 (*) [16])(auStack_1a00 + lVar21) = auVar44;
      *(undefined1 (*) [16])(auStack_19f4 + lVar21) = auVar44;
      auStack_19d8[lVar21] = 0;
      *(undefined1 (*) [16])((longlong)&uStack_19d0 + lVar21) = auVar44;
      *(undefined1 (*) [16])(auStack_19c4 + lVar21) = auVar44;
      *(undefined1 *)((longlong)&uStack_19a8 + lVar21) = 0;
      *(undefined1 (*) [16])((longlong)&puStack_19a0 + lVar21) = auVar44;
      *(undefined1 (*) [16])(auStack_1994 + lVar21) = auVar44;
      auStack_1978[lVar21] = 0;
      *(undefined1 (*) [16])((longlong)&local_1970 + lVar21) = auVar44;
      *(undefined1 (*) [16])(auStack_1964 + lVar21) = auVar44;
      lVar21 = lVar21 + 0xc0;
    } while (lVar21 != 0x1898);
    local_170 = 0;
    uVar35 = *(uint *)(param_1 + 0x44383c);
    auVar45 = ZEXT464(0x2f800000);
    auVar46 = ZEXT464(0x47100000);
    auVar48 = ZEXT464(0x46c80000);
    auVar50 = ZEXT464(0x3eb33333);
    auVar52 = ZEXT464(0x4f800000);
    uVar32 = local_118 & 0xffffffff;
    local_158 = uVar29;
    local_e8 = param_1;
    if ((uint)local_118 < (uint)local_118 + uVar35) {
      do {
        fVar5 = (float)(longlong)((uVar32 << 0x25) - local_128) * auVar45._0_4_;
        auVar54 = ZEXT464((uint)(fVar5 * fVar5));
        uVar23 = uVar29 & 0xffffffff;
        local_f0 = uVar32;
LAB_18015ece6:
        if ((uint)uVar23 < uVar35 + (int)uVar29) {
          lVar27 = ((local_f0 & 0xffffffff) % (ulonglong)uVar35) * 0x90d20 +
                   *(longlong *)(param_1 + 0x4438e8);
          lVar21 = (uVar23 % (ulonglong)uVar35) * *(longlong *)(param_1 + 0x4438f0) * 0x90d20;
          if ((*(byte *)(lVar21 + lVar27) & 1) == 0) goto LAB_18015ecdd;
          local_e0 = lVar27 + lVar21;
          if ((*(byte *)(local_e0 + 3) & 1) == 0) {
            local_120 = (PSRWLOCK)
                        (((local_f0 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 0x44383c)) * 8 +
                         *(longlong *)(param_1 + 0x443900) +
                        (uVar23 % (ulonglong)*(uint *)(param_1 + 0x44383c)) *
                        *(longlong *)(param_1 + 0x443908) * 8);
            puStack_19a0 = (undefined *)0x18015ed7d;
            iVar20 = FUN_1804d5a28();
            if (iVar20 != 0) {
              fVar43 = auVar45._0_4_;
              fVar5 = (float)(longlong)((uVar23 << 0x25) - local_130) * fVar43;
              if ((auVar54._0_4_ + fVar5 * fVar5 < auVar46._0_4_) &&
                 (lVar21 = *(longlong *)(local_e0 + 0x80048), lVar21 != 0)) {
                puVar24 = (ushort *)(local_e0 + 0x48);
                uVar35 = *(uint *)(local_e8 + 0xc0);
                lVar27 = *(longlong *)(local_e8 + 0x443820);
                do {
                  uVar2 = *puVar24;
                  if ((uVar2 < 0x10) && ((0xc1f0U >> (uVar2 & 0x1f) & 1) != 0)) {
                    lVar22 = *(longlong *)(puVar24 + 4);
                    lVar3 = *(longlong *)(puVar24 + 8);
                    uVar37 = (int)((ulonglong)lVar3 >> 0x20) * 0x27d4eb2f +
                             (int)((ulonglong)lVar22 >> 0x20) * 0x165667b1;
                    uVar37 = (uVar37 >> 0xd ^ uVar37) * 0x4bf19f61;
                    uVar37 = (uVar37 >> 0x10 ^ uVar37) * -0x11111111;
                    if ((uVar37 >> 1 | (uint)((uVar37 & 1) != 0) << 0x1f) < 0x8888889) {
                      fVar5 = (float)(longlong)(lVar22 - local_128) * fVar43;
                      fVar6 = (float)(longlong)(lVar3 - local_130) * fVar43;
                      fVar7 = (float)(*(longlong *)(puVar24 + 0xc) - local_168) * fVar43;
                      fVar5 = fVar7 * fVar7 + fVar5 * fVar5 + fVar6 * fVar6;
                      if (fVar5 <= auVar48._0_4_) {
                        uVar37 = *(uint *)(local_e8 + (ulonglong)uVar2 * 4);
                        if (uVar37 == 0xffffffff) {
                          uVar37 = uVar35;
                        }
                        lVar38 = *(longlong *)(puVar24 + 0xc) +
                                 (longlong)
                                 (auVar52._0_4_ *
                                 (auVar50._0_4_ +
                                 (float)*(int *)(lVar27 + 0xc + (ulonglong)uVar37 * 0x640c0) *
                                 *(float *)(puVar24 + 0x10)));
                        if (local_170 == 0) {
                          uVar29 = 0;
LAB_18015ef76:
                          uVar26 = local_170 + 1;
                          *(undefined1 *)(&local_1970 + local_170 * 6) = 2;
                          *(longlong *)(&stack0xffffffffffffe698 + local_170 * 0x30) = lVar22;
                          alStack_1960[local_170 * 6] = lVar3;
                          (&lStack_1950)[local_170 * 6 + -1] = lVar38;
                          *(undefined4 *)(&lStack_1950 + local_170 * 6) = 0;
                          local_1948[local_170 * 0xc] = fVar5;
                          bVar4 = uVar29 < local_170;
                          uVar32 = local_170;
                          local_170 = uVar26;
                          if (bVar4) {
LAB_18015efbf:
                            uVar26 = local_170 - 2;
                            uVar40 = uVar32;
                            uVar31 = local_170;
                            if (((int)uVar29 - (int)local_170 & 1U) == 0) {
                              auVar1 = *(undefined1 (*) [32])(&local_1970 + uVar26 * 6);
                              *(undefined1 (*) [32])(alStack_1960 + uVar32 * 6) =
                                   *(undefined1 (*) [32])(alStack_1960 + uVar26 * 6);
                              *(undefined1 (*) [32])(&local_1970 + uVar32 * 6) = auVar1;
                              uVar40 = uVar26;
                              uVar31 = uVar32;
                            }
                            if (uVar26 != uVar29) {
                              puVar28 = &local_1970 + uVar40 * 6;
                              do {
                                uVar32 = (&uStack_19d0)[uVar31 * 6];
                                uVar26 = *(ulonglong *)(&stack0xffffffffffffe638 + uVar31 * 0x30);
                                uVar9 = auStack_19c0[uVar31 * 6];
                                uVar10 = auStack_19c0[uVar31 * 6 + 1];
                                uVar11 = auStack_19c0[uVar31 * 6 + 1];
                                uVar12 = auStack_19c0[uVar31 * 6 + 2];
                                uVar13 = (&uStack_19a8)[uVar31 * 6];
                                puVar28[2] = auStack_19c0[uVar31 * 6];
                                puVar28[3] = uVar11;
                                puVar28[4] = uVar12;
                                puVar28[5] = uVar13;
                                *puVar28 = uVar32;
                                puVar28[1] = uVar26;
                                puVar28[2] = uVar9;
                                puVar28[3] = uVar10;
                                uVar31 = uVar40 - 1;
                                *(undefined1 (*) [32])(puVar28 + -6) =
                                     *(undefined1 (*) [32])(puVar28 + -0xc);
                                *(undefined1 (*) [32])(puVar28 + -4) =
                                     *(undefined1 (*) [32])(puVar28 + -10);
                                puVar28 = puVar28 + -0xc;
                                uVar40 = uVar40 - 2;
                              } while (uVar29 < uVar40);
                            }
                          }
                        }
                        else {
                          pfVar30 = local_1948;
                          uVar32 = 0;
                          do {
                            uVar29 = uVar32;
                            if (fVar5 < *pfVar30) break;
                            uVar32 = uVar32 + 1;
                            pfVar30 = pfVar30 + 0xc;
                            uVar29 = local_170;
                          } while (local_170 != uVar32);
                          if (0x7f < uVar29) goto LAB_18015ee20;
                          if (local_170 < 0x80) goto LAB_18015ef76;
                          uVar32 = local_170 - 1;
                          if (uVar29 < uVar32) goto LAB_18015efbf;
                        }
                        *(undefined1 *)(&local_1970 + uVar29 * 6) = 2;
                        *(longlong *)(&stack0xffffffffffffe698 + uVar29 * 0x30) = lVar22;
                        alStack_1960[uVar29 * 6] = lVar3;
                        (&lStack_1950)[uVar29 * 6 + -1] = lVar38;
                        *(undefined4 *)(&lStack_1950 + uVar29 * 6) = 0;
                        local_1948[uVar29 * 0xc] = fVar5;
                      }
                    }
                  }
LAB_18015ee20:
                  puVar24 = puVar24 + 0x20;
                } while (puVar24 != (ushort *)(lVar21 * 0x40 + local_e0 + 0x48));
              }
              pcVar33 = (char *)(local_e0 + 0x8d460);
              lVar21 = local_e0 + *(longlong *)(local_e0 + 0x8da60) * 0x60;
              local_160 = uVar23;
              lVar27 = local_e0;
              do {
                auVar44 = auVar45._0_16_;
                auVar42 = auVar46._0_16_;
                auVar47 = auVar48._0_16_;
                auVar49 = auVar50._0_16_;
                auVar51 = auVar52._0_16_;
                auVar53 = auVar54._0_16_;
                while( true ) {
                  if (pcVar33 == (char *)(lVar21 + 0x8d460)) {
                    psVar34 = (short *)(lVar27 + 0x8dab0);
                    psVar41 = (short *)(lVar27 + *(longlong *)(lVar27 + 0x8fab0) * 0x40 + 0x8dab0);
                    param_1 = local_e8;
                    goto joined_r0x00018015f0d7;
                  }
                  if (*pcVar33 != '\x1b') goto LAB_18015f11a;
                  local_f8 = *(undefined8 *)(pcVar33 + 0x18);
                  local_108 = *(undefined8 *)(pcVar33 + 8);
                  uVar8 = *(undefined8 *)*(undefined1 (*) [16])(pcVar33 + 0x10);
                  auVar17 = *(undefined1 (*) [16])(pcVar33 + 0x10);
                  uStack_100 = (undefined1)uVar8;
                  uStack_ff = (undefined7)((ulonglong)uVar8 >> 8);
                  puVar28 = (ulonglong *)local_d8._8_8_;
                  if ((ulonglong *)local_d8._8_8_ == local_c8) break;
                  *(undefined1 *)local_d8._8_8_ = 0;
                  auVar14._7_8_ = local_108;
                  auVar14._0_7_ = uStack_10f;
                  auVar14[0xf] = uStack_100;
                  *(undefined1 (*) [16])(local_d8._8_8_ + 1) = auVar14;
                  *(undefined1 (*) [16])(local_d8._8_8_ + 0x10) = auVar17;
                  *(undefined4 *)(local_d8._8_8_ + 0x20) = 0;
                  local_d8._8_8_ = (ulonglong *)(local_d8._8_8_ + 0x28);
                  pcVar33 = pcVar33 + 0x60;
                }
                lVar27 = local_d8._8_8_ - local_d8._0_8_;
                uVar23 = (lVar27 >> 3) * -0x3333333333333333;
                uVar29 = uVar23 + 1;
                uVar26 = 0x666666666666666 - (uVar23 >> 1);
                uVar32 = (uVar23 >> 1) + uVar23;
                if (uVar32 <= uVar29) {
                  uVar32 = uVar29;
                }
                if (uVar26 <= uVar23 && uVar23 - uVar26 != 0) {
                  uVar32 = 0x666666666666666;
                }
                if (0x666666666666666 < uVar32) {
                    /* WARNING: Subroutine does not return */
                  puStack_19a0 = (undefined *)0x18015f7a0;
                  FUN_1800a56e0();
                }
                if (uVar32 == 0) {
                  pvVar39 = (void *)0x0;
                }
                else if (uVar32 < 0x67) {
                  auVar45 = ZEXT1664(auVar44);
                  auVar46 = ZEXT1664(auVar42);
                  auVar48 = ZEXT1664(auVar47);
                  auVar50 = ZEXT1664(auVar49);
                  auVar52 = ZEXT1664(auVar51);
                  auVar54 = ZEXT1664(auVar53);
                  puStack_19a0 = (undefined *)0x18015f23b;
                  pvVar39 = (void *)FUN_1804d5294(uVar32 * 0x28);
                  auVar53 = auVar54._0_16_;
                  auVar51 = auVar52._0_16_;
                  auVar49 = auVar50._0_16_;
                  auVar47 = auVar48._0_16_;
                  auVar42 = auVar46._0_16_;
                  auVar44 = auVar45._0_16_;
                }
                else {
                  if (uVar32 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
                    puStack_19a0 = (undefined *)0x18015f7b8;
                    FUN_1800a56e0();
                  }
                  auVar45 = ZEXT1664(auVar44);
                  auVar46 = ZEXT1664(auVar42);
                  auVar48 = ZEXT1664(auVar47);
                  auVar50 = ZEXT1664(auVar49);
                  auVar52 = ZEXT1664(auVar51);
                  auVar54 = ZEXT1664(auVar53);
                  puStack_19a0 = (undefined *)0x18015f21c;
                  lVar22 = FUN_1804d5294(uVar32 * 0x28 + 0x27);
                  auVar53 = auVar54._0_16_;
                  auVar51 = auVar52._0_16_;
                  auVar49 = auVar50._0_16_;
                  auVar47 = auVar48._0_16_;
                  auVar42 = auVar46._0_16_;
                  auVar44 = auVar45._0_16_;
                  pvVar39 = (void *)(lVar22 + 0x27U & 0xffffffffffffffe0);
                  *(longlong *)((longlong)pvVar39 - 8) = lVar22;
                }
                *(undefined1 *)((longlong)pvVar39 + lVar27) = 0;
                auVar15._7_8_ = local_108;
                auVar15._0_7_ = uStack_10f;
                auVar15[0xf] = uStack_100;
                auVar18._1_7_ = uStack_ff;
                auVar18[0] = uStack_100;
                auVar18._8_8_ = local_f8;
                *(undefined1 (*) [16])((longlong)pvVar39 + lVar27 + 1) = auVar15;
                *(undefined1 (*) [16])((longlong)pvVar39 + lVar27 + 0x10) = auVar18;
                *(undefined4 *)((longlong)pvVar39 + lVar27 + 0x20) = 0;
                if (puVar28 == (ulonglong *)local_d8._8_8_) {
                  sVar36 = (longlong)puVar28 - local_d8._0_8_;
                  pvVar25 = pvVar39;
                  puVar28 = (ulonglong *)local_d8._0_8_;
                }
                else {
                  auVar45 = ZEXT1664(auVar44);
                  auVar46 = ZEXT1664(auVar42);
                  auVar48 = ZEXT1664(auVar47);
                  auVar50 = ZEXT1664(auVar49);
                  auVar52 = ZEXT1664(auVar51);
                  auVar54 = ZEXT1664(auVar53);
                  puStack_19a0 = (undefined *)0x18015f292;
                  memmove(pvVar39,(void *)local_d8._0_8_,(longlong)puVar28 - local_d8._0_8_);
                  auVar53 = auVar54._0_16_;
                  auVar51 = auVar52._0_16_;
                  auVar49 = auVar50._0_16_;
                  auVar47 = auVar48._0_16_;
                  auVar42 = auVar46._0_16_;
                  auVar44 = auVar45._0_16_;
                  sVar36 = local_d8._8_8_ - (longlong)puVar28;
                  pvVar25 = (void *)((longlong)pvVar39 + lVar27 + 0x28);
                }
                auVar45 = ZEXT1664(auVar44);
                auVar46 = ZEXT1664(auVar42);
                auVar48 = ZEXT1664(auVar47);
                auVar50 = ZEXT1664(auVar49);
                auVar52 = ZEXT1664(auVar51);
                auVar54 = ZEXT1664(auVar53);
                puStack_19a0 = (undefined *)0x18015f2bc;
                memmove(pvVar25,puVar28,sVar36);
                if ((void *)local_d8._0_8_ != (void *)0x0) {
                  pvVar25 = (void *)local_d8._0_8_;
                  if ((0xfff < (ulonglong)((longlong)local_c8 - local_d8._0_8_)) &&
                     (pvVar25 = *(void **)(local_d8._0_8_ + -8),
                     0x1f < (ulonglong)(local_d8._0_8_ + (-8 - (longlong)pvVar25)))) {
                    /* WARNING: Subroutine does not return */
                    puStack_19a0 = (undefined *)0x18015f7c4;
                    _invalid_parameter_noinfo_noreturn();
                  }
                  puStack_19a0 = (undefined *)0x18015f0ee;
                  free(pvVar25);
                }
                local_d8._8_8_ = (void *)((longlong)pvVar39 + uVar29 * 0x28);
                local_d8._0_8_ = pvVar39;
                local_c8 = (ulonglong *)((longlong)pvVar39 + uVar32 * 0x28);
                lVar27 = local_e0;
LAB_18015f11a:
                pcVar33 = pcVar33 + 0x60;
              } while( true );
            }
          }
          goto LAB_18015f706;
        }
        uVar37 = (int)local_f0 + 1;
        uVar32 = (ulonglong)uVar37;
      } while (uVar37 < (int)local_118 + uVar35);
    }
    lVar21 = local_170 * 6;
    puVar28 = &local_1970;
    while( true ) {
      if (puVar28 == &local_1970 + lVar21) break;
      if ((ulonglong *)local_d8._8_8_ == local_c8) {
        puStack_19a0 = (undefined *)0x18015f5b9;
        FUN_1801ee740(local_d8);
      }
      else {
        *(ulonglong *)(local_d8._8_8_ + 0x20) = puVar28[4];
        uVar29 = puVar28[1];
        uVar32 = puVar28[2];
        uVar23 = puVar28[3];
        *(ulonglong *)local_d8._8_8_ = *puVar28;
        *(ulonglong *)(local_d8._8_8_ + 8) = uVar29;
        *(ulonglong *)(local_d8._8_8_ + 0x10) = uVar32;
        *(ulonglong *)(local_d8._8_8_ + 0x18) = uVar23;
        local_d8._8_8_ = (ulonglong *)(local_d8._8_8_ + 0x28);
      }
      puVar28 = puVar28 + 6;
    }
    *(ulonglong *)(param_1 + 0x100d2bf8) = (local_148 << 0x20) + local_140;
    *(longlong *)(param_1 + 0x100d2bf0) = local_150;
    pvVar39 = *(void **)(param_1 + 0x100d2bd8);
    if (local_d8._8_8_ - local_d8._0_8_ == *(longlong *)(param_1 + 0x100d2be0) - (longlong)pvVar39)
    {
      if (local_d8._0_8_ != local_d8._8_8_) {
        lVar21 = 0;
        do {
          if (((((*(char *)(local_d8._0_8_ + lVar21) != *(char *)((longlong)pvVar39 + lVar21)) ||
                (*(longlong *)(local_d8._0_8_ + lVar21 + 8) !=
                 *(longlong *)((longlong)pvVar39 + lVar21 + 8))) ||
               (*(longlong *)(local_d8._0_8_ + lVar21 + 0x10) !=
                *(longlong *)((longlong)pvVar39 + lVar21 + 0x10))) ||
              ((*(longlong *)(local_d8._0_8_ + lVar21 + 0x18) !=
                *(longlong *)((longlong)pvVar39 + lVar21 + 0x18) ||
               (fVar5 = *(float *)(local_d8._0_8_ + lVar21 + 0x20),
               fVar43 = *(float *)((longlong)pvVar39 + lVar21 + 0x20), fVar5 != fVar43)))) ||
             (NAN(fVar5) || NAN(fVar43))) goto LAB_18015f673;
          lVar27 = lVar21 + 0x28;
          lVar21 = lVar21 + 0x28;
        } while ((ulonglong *)(local_d8._0_8_ + lVar27) != (ulonglong *)local_d8._8_8_);
      }
    }
    else {
LAB_18015f673:
      if (pvVar39 != (void *)0x0) {
        pvVar25 = pvVar39;
        if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x100d2be8) - (longlong)pvVar39)) &&
           (pvVar25 = *(void **)((longlong)pvVar39 + -8),
           0x1f < (ulonglong)((longlong)pvVar39 + (-8 - (longlong)pvVar25)))) {
                    /* WARNING: Subroutine does not return */
          puStack_19a0 = &UNK_18015f7f9;
          _invalid_parameter_noinfo_noreturn();
        }
        puStack_19a0 = (undefined *)0x18015f6af;
        free(pvVar25);
        auVar42._0_12_ = ZEXT812(0);
        auVar42._12_4_ = 0;
        *local_138 = auVar42;
        *(undefined8 *)local_138[1] = 0;
      }
      *(undefined8 *)(param_1 + 0x100d2bd8) = local_d8._0_8_;
      *(undefined8 *)(param_1 + 0x100d2be0) = local_d8._8_8_;
      *(ulonglong **)(param_1 + 0x100d2be8) = local_c8;
      local_d8 = ZEXT816(0) << 0x20;
      local_c8 = (ulonglong *)0x0;
      puStack_19a0 = (undefined *)0x18015f706;
      FUN_18015e380(param_1);
    }
LAB_18015f706:
    if ((void *)local_d8._0_8_ != (void *)0x0) {
      pvVar39 = (void *)local_d8._0_8_;
      if ((0xfff < (ulonglong)((longlong)local_c8 - local_d8._0_8_)) &&
         (pvVar39 = *(void **)(local_d8._0_8_ + -8),
         0x1f < (ulonglong)(local_d8._0_8_ + (-8 - (longlong)pvVar39)))) {
                    /* WARNING: Subroutine does not return */
        puStack_19a0 = (undefined *)0x18015f7f0;
        _invalid_parameter_noinfo_noreturn();
      }
      puStack_19a0 = (undefined *)0x18015f749;
      free(pvVar39);
    }
  }
  return;
joined_r0x00018015f0d7:
  if (psVar34 != psVar41) {
    do {
      auVar53 = auVar54._0_16_;
      auVar51 = auVar52._0_16_;
      auVar49 = auVar50._0_16_;
      auVar47 = auVar48._0_16_;
      auVar42 = auVar46._0_16_;
      auVar44 = auVar45._0_16_;
      if (*psVar34 == 0x53) {
        local_f8 = *(undefined8 *)(psVar34 + 0xc);
        local_108 = *(undefined8 *)(psVar34 + 4);
        uVar8 = *(undefined8 *)*(undefined1 (*) [16])(psVar34 + 8);
        auVar17 = *(undefined1 (*) [16])(psVar34 + 8);
        uStack_100 = (undefined1)uVar8;
        uStack_ff = (undefined7)((ulonglong)uVar8 >> 8);
        uVar35 = *(uint *)(psVar34 + 0x12);
        puVar28 = (ulonglong *)local_d8._8_8_;
        if ((ulonglong *)local_d8._8_8_ != local_c8) goto code_r0x00018015f377;
        lVar21 = local_d8._8_8_ - local_d8._0_8_;
        uVar23 = (lVar21 >> 3) * -0x3333333333333333;
        uVar29 = uVar23 + 1;
        uVar26 = 0x666666666666666 - (uVar23 >> 1);
        uVar32 = (uVar23 >> 1) + uVar23;
        if (uVar32 <= uVar29) {
          uVar32 = uVar29;
        }
        if (uVar26 <= uVar23 && uVar23 - uVar26 != 0) {
          uVar32 = 0x666666666666666;
        }
        if (0x666666666666666 < uVar32) {
                    /* WARNING: Subroutine does not return */
          puStack_19a0 = (undefined *)0x18015f7a8;
          FUN_1800a56e0();
        }
        if (uVar32 == 0) {
          pvVar39 = (void *)0x0;
        }
        else if (uVar32 < 0x67) {
          auVar45 = ZEXT1664(auVar44);
          auVar46 = ZEXT1664(auVar42);
          auVar48 = ZEXT1664(auVar47);
          auVar50 = ZEXT1664(auVar49);
          auVar52 = ZEXT1664(auVar51);
          auVar54 = ZEXT1664(auVar53);
          auVar55 = ZEXT1664(ZEXT416(uVar35));
          puStack_19a0 = (undefined *)0x18015f465;
          pvVar39 = (void *)FUN_1804d5294(uVar32 * 0x28);
          auVar53 = auVar54._0_16_;
          auVar51 = auVar52._0_16_;
          auVar49 = auVar50._0_16_;
          auVar47 = auVar48._0_16_;
          auVar42 = auVar46._0_16_;
          auVar44 = auVar45._0_16_;
          uVar35 = auVar55._0_4_;
        }
        else {
          if (uVar32 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
            puStack_19a0 = (undefined *)0x18015f7b0;
            FUN_1800a56e0();
          }
          auVar45 = ZEXT1664(auVar44);
          auVar46 = ZEXT1664(auVar42);
          auVar48 = ZEXT1664(auVar47);
          auVar50 = ZEXT1664(auVar49);
          auVar52 = ZEXT1664(auVar51);
          auVar54 = ZEXT1664(auVar53);
          auVar55 = ZEXT1664(ZEXT416(uVar35));
          puStack_19a0 = (undefined *)0x18015f446;
          lVar27 = FUN_1804d5294(uVar32 * 0x28 + 0x27);
          auVar53 = auVar54._0_16_;
          auVar51 = auVar52._0_16_;
          auVar49 = auVar50._0_16_;
          auVar47 = auVar48._0_16_;
          auVar42 = auVar46._0_16_;
          auVar44 = auVar45._0_16_;
          uVar35 = auVar55._0_4_;
          pvVar39 = (void *)(lVar27 + 0x27U & 0xffffffffffffffe0);
          *(longlong *)((longlong)pvVar39 - 8) = lVar27;
        }
        *(undefined1 *)((longlong)pvVar39 + lVar21) = 1;
        auVar17._7_8_ = local_108;
        auVar17._0_7_ = uStack_10f;
        auVar17[0xf] = uStack_100;
        auVar19._1_7_ = uStack_ff;
        auVar19[0] = uStack_100;
        auVar19._8_8_ = local_f8;
        *(undefined1 (*) [16])((longlong)pvVar39 + lVar21 + 1) = auVar17;
        *(undefined1 (*) [16])((longlong)pvVar39 + lVar21 + 0x10) = auVar19;
        *(uint *)((longlong)pvVar39 + lVar21 + 0x20) = uVar35;
        if (puVar28 == (ulonglong *)local_d8._8_8_) {
          sVar36 = (longlong)puVar28 - local_d8._0_8_;
          pvVar25 = pvVar39;
          puVar28 = (ulonglong *)local_d8._0_8_;
        }
        else {
          auVar45 = ZEXT1664(auVar44);
          auVar46 = ZEXT1664(auVar42);
          auVar48 = ZEXT1664(auVar47);
          auVar50 = ZEXT1664(auVar49);
          auVar52 = ZEXT1664(auVar51);
          auVar54 = ZEXT1664(auVar53);
          puStack_19a0 = (undefined *)0x18015f4ba;
          memmove(pvVar39,(void *)local_d8._0_8_,(longlong)puVar28 - local_d8._0_8_);
          auVar53 = auVar54._0_16_;
          auVar51 = auVar52._0_16_;
          auVar49 = auVar50._0_16_;
          auVar47 = auVar48._0_16_;
          auVar42 = auVar46._0_16_;
          auVar44 = auVar45._0_16_;
          sVar36 = local_d8._8_8_ - (longlong)puVar28;
          pvVar25 = (void *)((longlong)pvVar39 + lVar21 + 0x28);
        }
        auVar45 = ZEXT1664(auVar44);
        auVar46 = ZEXT1664(auVar42);
        auVar48 = ZEXT1664(auVar47);
        auVar50 = ZEXT1664(auVar49);
        auVar52 = ZEXT1664(auVar51);
        auVar54 = ZEXT1664(auVar53);
        puStack_19a0 = (undefined *)0x18015f4e4;
        memmove(pvVar25,puVar28,sVar36);
        if ((void *)local_d8._0_8_ != (void *)0x0) {
          pvVar25 = (void *)local_d8._0_8_;
          if ((0xfff < (ulonglong)((longlong)local_c8 - local_d8._0_8_)) &&
             (pvVar25 = *(void **)(local_d8._0_8_ + -8),
             0x1f < (ulonglong)(local_d8._0_8_ + (-8 - (longlong)pvVar25)))) {
                    /* WARNING: Subroutine does not return */
            puStack_19a0 = (undefined *)0x18015f7be;
            _invalid_parameter_noinfo_noreturn();
          }
          puStack_19a0 = (undefined *)0x18015f310;
          free(pvVar25);
        }
        local_d8._8_8_ = (void *)((longlong)pvVar39 + uVar29 * 0x28);
        local_d8._0_8_ = pvVar39;
        local_c8 = (ulonglong *)((longlong)pvVar39 + uVar32 * 0x28);
        param_1 = local_e8;
      }
      auVar53 = auVar54._0_16_;
      auVar51 = auVar52._0_16_;
      auVar49 = auVar50._0_16_;
      auVar47 = auVar48._0_16_;
      auVar42 = auVar46._0_16_;
      auVar44 = auVar45._0_16_;
      psVar34 = psVar34 + 0x20;
      if (psVar34 == psVar41) break;
    } while( true );
  }
  goto LAB_18015ecc0;
code_r0x00018015f377:
  *(undefined1 *)local_d8._8_8_ = 1;
  auVar16._7_8_ = local_108;
  auVar16._0_7_ = uStack_10f;
  auVar16[0xf] = uStack_100;
  *(undefined1 (*) [16])(local_d8._8_8_ + 1) = auVar16;
  *(undefined1 (*) [16])(local_d8._8_8_ + 0x10) = auVar17;
  *(uint *)(local_d8._8_8_ + 0x20) = uVar35;
  local_d8._8_8_ = (ulonglong *)(local_d8._8_8_ + 0x28);
  psVar34 = psVar34 + 0x20;
  goto joined_r0x00018015f0d7;
LAB_18015ecc0:
  auVar45 = ZEXT1664(auVar44);
  auVar46 = ZEXT1664(auVar42);
  auVar48 = ZEXT1664(auVar47);
  auVar50 = ZEXT1664(auVar49);
  auVar52 = ZEXT1664(auVar51);
  auVar54 = ZEXT1664(auVar53);
  puStack_19a0 = (undefined *)0x18015eccf;
  ReleaseSRWLockShared(local_120);
  uVar23 = local_160;
  uVar29 = local_158;
LAB_18015ecdd:
  uVar23 = (ulonglong)((int)uVar23 + 1);
  uVar35 = *(uint *)(param_1 + 0x44383c);
  goto LAB_18015ece6;
}



// ===== FUN_1801597a0 @ 1801597a0 =====

void FUN_1801597a0(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  longlong lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char cVar11;
  undefined1 uVar12;
  char cVar13;
  byte bVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  ulonglong uVar19;
  longlong *plVar20;
  bool bVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [64];
  undefined8 local_310;
  undefined4 uStack_308;
  uint uStack_304;
  undefined4 uStack_300;
  uint uStack_2fc;
  undefined8 uStack_2f8;
  undefined4 local_2f0;
  uint uStack_2ec;
  undefined8 uStack_2e8;
  uint uStack_2e0;
  undefined4 uStack_2dc;
  uint uStack_2d8;
  uint uStack_2d4;
  undefined8 uStack_2d0;
  undefined4 uStack_2c8;
  uint uStack_2c4;
  uint uStack_2c0;
  uint uStack_2bc;
  uint uStack_2b8;
  undefined4 uStack_2b4;
  undefined8 local_2b0;
  uint uStack_2a8;
  uint uStack_2a4;
  undefined4 uStack_2a0;
  uint uStack_29c;
  undefined8 uStack_298;
  uint uStack_290;
  uint uStack_28c;
  undefined1 auStack_288 [16];
  undefined4 uStack_278;
  uint uStack_274;
  undefined8 uStack_270;
  uint uStack_268;
  undefined4 local_264;
  undefined1 local_260 [16];
  undefined4 local_250;
  uint uStack_24c;
  uint uStack_248;
  uint uStack_244;
  uint uStack_240;
  undefined4 uStack_23c;
  undefined8 uStack_238;
  uint local_230;
  undefined1 local_22c;
  undefined1 local_228 [16];
  undefined4 local_218;
  uint local_214;
  undefined8 uStack_210;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 local_200;
  uint local_1fc;
  undefined8 uStack_1f8;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 local_1e8;
  uint local_1e4;
  undefined8 uStack_1e0;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 local_1d0;
  uint local_1cc;
  undefined8 uStack_1c8;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  uint local_1b4;
  undefined8 uStack_1b0;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 local_1a0;
  undefined1 local_19c [16];
  undefined4 local_18c;
  undefined4 local_188;
  undefined1 local_184 [12];
  undefined4 uStack_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined1 local_16c [12];
  undefined4 uStack_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined1 local_154 [12];
  undefined4 uStack_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined1 local_13c [12];
  undefined4 uStack_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined1 local_124 [12];
  undefined4 uStack_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined1 local_10c [12];
  undefined4 uStack_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined1 local_f4 [12];
  undefined4 uStack_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined1 local_dc [12];
  undefined4 uStack_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined1 local_c4 [12];
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined8 local_b0;
  undefined1 local_a8;
  undefined2 local_a0;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  ulonglong local_78;
  longlong local_70;
  char local_61 [33];
  
  local_61[1] = -2;
  local_61[2] = -1;
  local_61[3] = -1;
  local_61[4] = -1;
  local_61[5] = -1;
  local_61[6] = -1;
  local_61[7] = -1;
  local_61[8] = -1;
  local_98 = param_1 + 0x9e28f0;
  lVar18 = -0x20;
  lVar17 = 0x4441d8;
  local_80 = 0x443ab8;
  auVar23 = ZEXT1264(ZEXT812(0));
  lVar16 = 0;
  lVar15 = 0;
  uVar19 = 0;
  do {
    lVar1 = param_1 + lVar16;
    plVar20 = (longlong *)(lVar1 + 0x10088338);
    auVar22 = auVar23._0_16_;
    if (*(char *)(param_1 + -0x740 + lVar17) == '\0') {
      if ((*(char *)(param_1 + 0x10088418 + lVar16) == '\0') &&
         (*(char *)(param_1 + 0x100885a8 + lVar16) == '\0')) goto LAB_18015a692;
      local_310 = 0;
      uStack_308 = 2;
      uStack_2f8 = 0;
      uStack_2fc = uStack_2fc & 0xffffff00;
      uStack_304 = 0;
      uStack_300 = 0;
      local_2f0 = 1;
      uStack_2ec = auVar23._0_4_;
      uStack_2e8 = auVar23._4_8_;
      uStack_2e0 = auVar23._12_4_;
      uStack_2dc = 1;
      uStack_2d4 = auVar23._4_4_;
      uStack_2d0 = auVar23._8_8_;
      uStack_2c8 = 1;
      uStack_2bc = auVar23._8_4_;
      uStack_2b4 = 1;
      local_2b0 = auVar23._0_8_;
      uStack_2a0 = 1;
      uStack_28c = 1;
      uStack_278 = 1;
      local_264 = 1;
      local_250 = 1;
      uStack_23c = 1;
      local_230 = local_230 & 0xffffff00;
      uStack_238 = 0;
      local_228._8_4_ = 0xffffffff;
      local_228._0_8_ = local_2b0;
      local_228._12_4_ = uStack_2e0;
      local_218 = 0xffffffff;
      uStack_204 = 0;
      uStack_208 = 0xffffffff;
      local_200 = 0xffffffff;
      uStack_1ec = 0;
      uStack_1f0 = 0xffffffff;
      local_1e8 = 0xffffffff;
      uStack_1d4 = 0;
      uStack_1d8 = 0xffffffff;
      local_1d0 = 0xffffffff;
      uStack_1bc = 0;
      uStack_1c0 = 0xffffffff;
      local_1b8 = 0xffffffff;
      uStack_1a4 = 0;
      uStack_1a8 = 0xffffffff;
      local_1a0 = 0xffffffff;
      local_18c = 0;
      local_19c._0_12_ = auVar23._0_12_;
      local_19c._12_4_ = 0xffffffff;
      local_188 = 0xffffffff;
      local_174 = 0;
      uStack_178 = 0xffffffff;
      local_184 = local_19c._0_12_;
      local_170 = 0xffffffff;
      local_15c = 0;
      uStack_160 = 0xffffffff;
      local_16c = local_19c._0_12_;
      local_158 = 0xffffffff;
      local_144 = 0;
      uStack_148 = 0xffffffff;
      local_154 = local_19c._0_12_;
      local_140 = 0xffffffff;
      local_12c = 0;
      uStack_130 = 0xffffffff;
      local_13c = local_19c._0_12_;
      local_128 = 0xffffffff;
      local_114 = 0;
      uStack_118 = 0xffffffff;
      local_124 = local_19c._0_12_;
      local_110 = 0xffffffff;
      local_fc = 0;
      uStack_100 = 0xffffffff;
      local_10c = local_19c._0_12_;
      local_f8 = 0xffffffff;
      local_e4 = 0;
      uStack_e8 = 0xffffffff;
      local_f4 = local_19c._0_12_;
      local_e0 = 0xffffffff;
      local_cc = 0;
      uStack_d0 = 0xffffffff;
      local_dc = local_19c._0_12_;
      local_c8 = 0xffffffff;
      local_b4 = 0;
      uStack_b8 = 0xffffffff;
      local_c4 = local_19c._0_12_;
      local_b0 = 0xffffffff;
      local_a8 = 0;
      local_a0 = 0;
      *(uint *)(lVar1 + 0x10088418) = local_230;
      *(ulonglong *)(lVar1 + 0x100883f8) = CONCAT44(uStack_2ec,1);
      *(undefined8 *)(lVar1 + 0x10088400) = uStack_2e8;
      *(ulonglong *)(lVar1 + 0x10088408) = CONCAT44(1,uStack_2e0);
      *(undefined8 *)(lVar1 + 0x10088410) = 0;
      *(undefined8 *)(lVar1 + 0x100883d8) = uStack_2e8;
      *(ulonglong *)(lVar1 + 0x100883e0) = CONCAT44(1,uStack_2e0);
      *(undefined8 *)(lVar1 + 0x100883e8) = local_2b0;
      *(undefined8 *)(lVar1 + 0x100883f0) = uStack_2d0;
      *(ulonglong *)(lVar1 + 0x100883b8) = CONCAT44(1,uStack_2e0);
      *(undefined8 *)(lVar1 + 0x100883c0) = local_2b0;
      *(undefined8 *)(lVar1 + 0x100883c8) = uStack_2d0;
      *(ulonglong *)(lVar1 + 0x100883d0) = CONCAT44(uStack_2ec,1);
      auVar4._4_4_ = uStack_2ec;
      auVar4._0_4_ = 1;
      auVar4._8_8_ = uStack_2e8;
      auVar4._16_4_ = uStack_2e0;
      auVar4._20_4_ = 1;
      auVar4._24_4_ = uStack_2ec;
      auVar4._28_4_ = uStack_2d4;
      auVar5._8_4_ = 1;
      auVar5._0_8_ = uStack_2d0;
      auVar5._12_4_ = uStack_2ec;
      auVar5._16_4_ = uStack_2d4;
      auVar5._20_4_ = uStack_2bc;
      auVar5._24_4_ = uStack_2e0;
      auVar5._28_4_ = 1;
      auVar6._16_4_ = 1;
      auVar6._0_16_ = auVar22;
      auVar6._20_4_ = uStack_2ec;
      auVar6._24_8_ = uStack_2e8;
      *(undefined1 (*) [32])(lVar1 + 0x10088398) = auVar6;
      *(undefined1 (*) [32])(lVar1 + 0x10088378) = auVar5;
      *(undefined1 (*) [32])(lVar1 + 0x10088358) = auVar4;
      *plVar20 = 0;
      *(undefined8 *)(lVar1 + 0x10088340) = 2;
      *(ulonglong *)(lVar1 + 0x10088348) = (ulonglong)uStack_2fc << 0x20;
      *(undefined8 *)(lVar1 + 0x10088350) = 0;
      auVar23 = ZEXT1664(auVar22);
      uStack_2d8 = uStack_2ec;
      uStack_2c4 = uStack_2ec;
      uStack_2c0 = uStack_2d4;
      uStack_2b8 = uStack_2e0;
      uStack_2a8 = uStack_2bc;
      uStack_2a4 = uStack_2e0;
      uStack_29c = uStack_2ec;
      uStack_298 = uStack_2e8;
      uStack_290 = uStack_2e0;
      auStack_288 = auVar22;
      uStack_274 = uStack_2ec;
      uStack_270 = uStack_2e8;
      uStack_268 = uStack_2e0;
      local_260 = auVar22;
      uStack_24c = uStack_2ec;
      uStack_248 = uStack_2d4;
      uStack_244 = uStack_2bc;
      uStack_240 = uStack_2e0;
      local_214 = uStack_2ec;
      uStack_210 = uStack_2e8;
      local_1fc = uStack_2ec;
      uStack_1f8 = uStack_2e8;
      local_1e4 = uStack_2ec;
      uStack_1e0 = uStack_2e8;
      local_1cc = uStack_2ec;
      uStack_1c8 = uStack_2e8;
      local_1b4 = uStack_2ec;
      uStack_1b0 = uStack_2e8;
      local_70 = lVar15;
      FUN_180144eb0(param_1 + lVar16 + 0x10088420,local_228);
      *(undefined2 *)(param_1 + 0x100885a8 + lVar16) = local_a0;
      FUN_180144fe0(local_228);
      if (lVar18 == 0) goto LAB_18015a6a5;
      uVar19 = CONCAT71((int7)((ulonglong)local_228 >> 8),1);
      lVar15 = local_70;
    }
    else {
      lVar7 = *(longlong *)(param_1 + 0x699978 + lVar18 * 8);
      local_90 = param_1 + lVar16 + 0x10088340;
      local_88 = lVar18;
      local_70 = lVar15;
      if (*plVar20 == lVar7) {
        auVar23 = ZEXT1664(auVar22);
        cVar11 = FUN_1801361c0(local_90,param_1 + local_80,param_1 + lVar17);
        auVar22 = auVar23._0_16_;
        if (cVar11 == '\0') goto LAB_180159897;
      }
      else {
LAB_180159897:
        local_310 = 0;
        uStack_308 = 2;
        uStack_2f8 = 0;
        uStack_2fc = uStack_2fc & 0xffffff00;
        uStack_304 = 0;
        uStack_300 = 0;
        local_2f0 = 1;
        uStack_2ec = auVar22._0_4_;
        uStack_2e8 = auVar22._4_8_;
        uStack_2e0 = auVar22._12_4_;
        uStack_2dc = 1;
        uStack_2d4 = auVar22._4_4_;
        uStack_2d0 = auVar22._8_8_;
        uStack_2c8 = 1;
        uStack_2bc = auVar22._8_4_;
        uStack_2b4 = 1;
        local_2b0 = auVar22._0_8_;
        uStack_2a0 = 1;
        uStack_28c = 1;
        uStack_278 = 1;
        local_264 = 1;
        local_250 = 1;
        uStack_23c = 1;
        local_230 = local_230 & 0xffffff00;
        uStack_238 = 0;
        local_228._8_4_ = 0xffffffff;
        local_228._0_8_ = local_2b0;
        local_228._12_4_ = uStack_2e0;
        local_218 = 0xffffffff;
        uStack_204 = 0;
        uStack_208 = 0xffffffff;
        local_200 = 0xffffffff;
        uStack_1ec = 0;
        uStack_1f0 = 0xffffffff;
        local_1e8 = 0xffffffff;
        uStack_1d4 = 0;
        uStack_1d8 = 0xffffffff;
        local_1d0 = 0xffffffff;
        uStack_1bc = 0;
        uStack_1c0 = 0xffffffff;
        local_1b8 = 0xffffffff;
        uStack_1a4 = 0;
        uStack_1a8 = 0xffffffff;
        local_1a0 = 0xffffffff;
        local_18c = 0;
        local_19c._0_12_ = auVar22._0_12_;
        local_19c._12_4_ = 0xffffffff;
        local_188 = 0xffffffff;
        local_174 = 0;
        uStack_178 = 0xffffffff;
        local_184 = local_19c._0_12_;
        local_170 = 0xffffffff;
        local_15c = 0;
        uStack_160 = 0xffffffff;
        local_16c = local_19c._0_12_;
        local_158 = 0xffffffff;
        local_144 = 0;
        uStack_148 = 0xffffffff;
        local_154 = local_19c._0_12_;
        local_140 = 0xffffffff;
        local_12c = 0;
        uStack_130 = 0xffffffff;
        local_13c = local_19c._0_12_;
        local_128 = 0xffffffff;
        local_114 = 0;
        uStack_118 = 0xffffffff;
        local_124 = local_19c._0_12_;
        local_110 = 0xffffffff;
        local_fc = 0;
        uStack_100 = 0xffffffff;
        local_10c = local_19c._0_12_;
        local_f8 = 0xffffffff;
        local_e4 = 0;
        uStack_e8 = 0xffffffff;
        local_f4 = local_19c._0_12_;
        local_e0 = 0xffffffff;
        local_cc = 0;
        uStack_d0 = 0xffffffff;
        local_dc = local_19c._0_12_;
        local_c8 = 0xffffffff;
        local_b4 = 0;
        uStack_b8 = 0xffffffff;
        local_c4 = local_19c._0_12_;
        local_b0 = 0xffffffff;
        local_a8 = 0;
        local_a0 = 0;
        *(uint *)(lVar1 + 0x10088418) = local_230;
        *(ulonglong *)(lVar1 + 0x100883f8) = CONCAT44(uStack_2ec,1);
        *(undefined8 *)(lVar1 + 0x10088400) = uStack_2e8;
        *(ulonglong *)(lVar1 + 0x10088408) = CONCAT44(1,uStack_2e0);
        *(undefined8 *)(lVar1 + 0x10088410) = 0;
        *(undefined8 *)(lVar1 + 0x100883d8) = uStack_2e8;
        *(ulonglong *)(lVar1 + 0x100883e0) = CONCAT44(1,uStack_2e0);
        *(undefined8 *)(lVar1 + 0x100883e8) = local_2b0;
        *(undefined8 *)(lVar1 + 0x100883f0) = uStack_2d0;
        *(ulonglong *)(lVar1 + 0x100883b8) = CONCAT44(1,uStack_2e0);
        *(undefined8 *)(lVar1 + 0x100883c0) = local_2b0;
        *(undefined8 *)(lVar1 + 0x100883c8) = uStack_2d0;
        *(ulonglong *)(lVar1 + 0x100883d0) = CONCAT44(uStack_2ec,1);
        *(undefined8 *)(lVar1 + 0x10088398) = local_2b0;
        *(undefined8 *)(lVar1 + 0x100883a0) = uStack_2d0;
        *(ulonglong *)(lVar1 + 0x100883a8) = CONCAT44(uStack_2ec,1);
        *(undefined8 *)(lVar1 + 0x100883b0) = uStack_2e8;
        *(undefined8 *)(lVar1 + 0x10088378) = uStack_2d0;
        *(ulonglong *)(lVar1 + 0x10088380) = CONCAT44(uStack_2ec,1);
        *(undefined8 *)(lVar1 + 0x10088388) = uStack_2e8;
        *(ulonglong *)(lVar1 + 0x10088390) = CONCAT44(1,uStack_2e0);
        *(ulonglong *)(lVar1 + 0x10088358) = CONCAT44(uStack_2ec,1);
        *(undefined8 *)(lVar1 + 0x10088360) = uStack_2e8;
        *(ulonglong *)(lVar1 + 0x10088368) = CONCAT44(1,uStack_2e0);
        *(undefined8 *)(lVar1 + 0x10088370) = local_2b0;
        *plVar20 = 0;
        *(undefined8 *)(lVar1 + 0x10088340) = 2;
        *(ulonglong *)(lVar1 + 0x10088348) = (ulonglong)uStack_2fc << 0x20;
        *(undefined8 *)(lVar1 + 0x10088350) = 0;
        auVar23 = ZEXT1664(auVar22);
        uStack_2d8 = uStack_2ec;
        uStack_2c4 = uStack_2ec;
        uStack_2c0 = uStack_2d4;
        uStack_2b8 = uStack_2e0;
        uStack_2a8 = uStack_2bc;
        uStack_2a4 = uStack_2e0;
        uStack_29c = uStack_2ec;
        uStack_298 = uStack_2e8;
        uStack_290 = uStack_2e0;
        auStack_288 = auVar22;
        uStack_274 = uStack_2ec;
        uStack_270 = uStack_2e8;
        uStack_268 = uStack_2e0;
        local_260 = auVar22;
        uStack_24c = uStack_2ec;
        uStack_248 = uStack_2d4;
        uStack_244 = uStack_2bc;
        uStack_240 = uStack_2e0;
        local_214 = uStack_2ec;
        uStack_210 = uStack_2e8;
        local_1fc = uStack_2ec;
        uStack_1f8 = uStack_2e8;
        local_1e4 = uStack_2ec;
        uStack_1e0 = uStack_2e8;
        local_1cc = uStack_2ec;
        uStack_1c8 = uStack_2e8;
        local_1b4 = uStack_2ec;
        uStack_1b0 = uStack_2e8;
        FUN_180144eb0(param_1 + lVar16 + 0x10088420,local_228);
        *(undefined2 *)(param_1 + 0x100885a8 + lVar16) = local_a0;
        FUN_180144fe0(local_228);
        *(longlong *)(param_1 + 0x10088338 + lVar16) = lVar7;
        *(undefined4 *)(param_1 + 0x10088340 + lVar16) = *(undefined4 *)(param_1 + -0x71c + lVar17);
        *(undefined8 *)(param_1 + 0x10088344 + lVar16) = *(undefined8 *)(param_1 + -0x714 + lVar17);
        uVar12 = 0;
        if (*(uint *)(param_1 + -0x71c + lVar17) < 0x10) {
          uVar12 = (undefined1)*(undefined4 *)(param_1 + -0x60c + lVar17);
        }
        *(undefined1 *)(param_1 + 0x1008834c + lVar16) = uVar12;
        puVar2 = (undefined8 *)(param_1 + lVar17);
        uVar8 = puVar2[1];
        uVar9 = puVar2[2];
        uVar10 = puVar2[3];
        auVar4 = *(undefined1 (*) [32])(param_1 + 0x20 + lVar17);
        auVar5 = *(undefined1 (*) [32])(param_1 + 0x40 + lVar17);
        auVar6 = *(undefined1 (*) [32])(param_1 + 0x60 + lVar17);
        puVar3 = (undefined8 *)(param_1 + 0x10088350 + lVar16);
        *puVar3 = *puVar2;
        puVar3[1] = uVar8;
        puVar3[2] = uVar9;
        puVar3[3] = uVar10;
        *(undefined1 (*) [32])(param_1 + 0x10088370 + lVar16) = auVar4;
        *(undefined1 (*) [32])(param_1 + 0x10088390 + lVar16) = auVar5;
        *(undefined1 (*) [32])(param_1 + 0x100883b0 + lVar16) = auVar6;
        puVar2 = (undefined8 *)(param_1 + 0x80 + lVar17);
        uVar8 = puVar2[1];
        uVar9 = puVar2[2];
        uVar10 = puVar2[3];
        puVar3 = (undefined8 *)(param_1 + 0x100883d0 + lVar16);
        *puVar3 = *puVar2;
        puVar3[1] = uVar8;
        puVar3[2] = uVar9;
        puVar3[3] = uVar10;
        puVar2 = (undefined8 *)(param_1 + 0xa0 + lVar17);
        uVar8 = puVar2[1];
        uVar9 = puVar2[2];
        uVar10 = puVar2[3];
        puVar3 = (undefined8 *)(param_1 + 0x100883f0 + lVar16);
        *puVar3 = *puVar2;
        puVar3[1] = uVar8;
        puVar3[2] = uVar9;
        puVar3[3] = uVar10;
        *(undefined8 *)(param_1 + 0x10088410 + lVar16) = *(undefined8 *)(param_1 + 0xc0 + lVar17);
        *(undefined1 *)(param_1 + 0x10088418 + lVar16) = 1;
        uVar19 = CONCAT71((int7)((ulonglong)local_228 >> 8),1);
      }
      bVar14 = *(byte *)(param_1 + 0x100885a8 + lVar16);
      local_78 = uVar19;
      if (bVar14 == 1) {
        cVar11 = '\0';
        if (*(uint *)(param_1 + -0x71c + lVar17) < 0x10) {
          cVar11 = (char)*(undefined4 *)(param_1 + -0x60c + lVar17);
        }
        puVar2 = (undefined8 *)(param_1 + lVar17);
        lVar18 = param_1 + local_80;
        auVar23 = ZEXT1664(auVar23._0_16_);
        cVar13 = FUN_1801361c0(local_90,lVar18,puVar2);
        if ((cVar13 == '\0') || (*(char *)(param_1 + 0x1008834c + lVar16) != cVar11)) {
          local_310 = 0;
          uStack_308 = 0xffffffff;
          uStack_304 = uStack_304 & 0xffffff00;
          uStack_300 = 0xffffffff;
          uStack_2fc = 0;
          cVar11 = FUN_1803a2eb0(param_1,&local_310,0,lVar18,local_98);
          uVar19 = local_78;
          lVar18 = local_88;
          auVar22 = auVar23._0_16_;
          if (cVar11 != '\0') {
            FUN_180393c90(param_1 + lVar16 + 0x10088420,&local_310);
            auVar22 = auVar23._0_16_;
            *(undefined4 *)(param_1 + 0x10088340 + lVar16) =
                 *(undefined4 *)(param_1 + -0x71c + lVar17);
            *(undefined8 *)(param_1 + 0x10088344 + lVar16) =
                 *(undefined8 *)(param_1 + -0x714 + lVar17);
            uVar12 = 0;
            if (*(uint *)(param_1 + -0x71c + lVar17) < 0x10) {
              uVar12 = (undefined1)*(undefined4 *)(param_1 + -0x60c + lVar17);
            }
            *(undefined1 *)(param_1 + 0x1008834c + lVar16) = uVar12;
            uVar8 = puVar2[1];
            uVar9 = puVar2[2];
            uVar10 = puVar2[3];
            auVar4 = *(undefined1 (*) [32])(puVar2 + 4);
            auVar5 = *(undefined1 (*) [32])(puVar2 + 8);
            auVar6 = *(undefined1 (*) [32])(puVar2 + 0xc);
            puVar3 = (undefined8 *)(param_1 + 0x10088350 + lVar16);
            *puVar3 = *puVar2;
            puVar3[1] = uVar8;
            puVar3[2] = uVar9;
            puVar3[3] = uVar10;
            *(undefined1 (*) [32])(param_1 + 0x10088370 + lVar16) = auVar4;
            *(undefined1 (*) [32])(param_1 + 0x10088390 + lVar16) = auVar5;
            *(undefined1 (*) [32])(param_1 + 0x100883b0 + lVar16) = auVar6;
            uVar8 = puVar2[0x11];
            uVar9 = puVar2[0x12];
            uVar10 = puVar2[0x13];
            puVar3 = (undefined8 *)(param_1 + 0x100883d0 + lVar16);
            *puVar3 = puVar2[0x10];
            puVar3[1] = uVar8;
            puVar3[2] = uVar9;
            puVar3[3] = uVar10;
            uVar8 = puVar2[0x15];
            uVar9 = puVar2[0x16];
            uVar10 = puVar2[0x17];
            puVar3 = (undefined8 *)(param_1 + 0x100883f0 + lVar16);
            *puVar3 = puVar2[0x14];
            puVar3[1] = uVar8;
            puVar3[2] = uVar9;
            puVar3[3] = uVar10;
            *(undefined8 *)(param_1 + 0x10088410 + lVar16) = puVar2[0x18];
            *(undefined1 *)(param_1 + 0x10088418 + lVar16) = 1;
            uVar19 = CONCAT71((int7)(uVar19 >> 8),1);
          }
          auVar23 = ZEXT1664(auVar22);
          FUN_180393b60(&local_310);
          lVar15 = local_70;
          goto LAB_18015a692;
        }
        bVar14 = *(byte *)(param_1 + 0x100885a8 + lVar16);
      }
      if (((bVar14 & 1) == 0) ||
         (lVar15 = local_70, lVar18 = local_88, uVar19 = local_78,
         *(char *)(param_1 + 0x100885a9 + lVar16) == '\0')) {
        cVar11 = '\0';
        if (*(uint *)(param_1 + -0x71c + lVar17) < 0x10) {
          cVar11 = (char)*(undefined4 *)(param_1 + -0x60c + lVar17);
        }
        puVar2 = (undefined8 *)(param_1 + lVar17);
        lVar18 = param_1 + local_80;
        auVar23 = ZEXT1664(auVar23._0_16_);
        cVar13 = FUN_1801361c0(local_90,lVar18,puVar2);
        auVar22 = local_19c;
        if ((cVar13 == '\0') || (*(char *)(param_1 + 0x1008834c + lVar16) != cVar11)) {
          *(undefined4 *)(param_1 + 0x10088340 + lVar16) =
               *(undefined4 *)(param_1 + -0x71c + lVar17);
          *(undefined8 *)(param_1 + 0x10088344 + lVar16) =
               *(undefined8 *)(param_1 + -0x714 + lVar17);
          uVar12 = 0;
          if (*(uint *)(param_1 + -0x71c + lVar17) < 0x10) {
            uVar12 = (undefined1)*(undefined4 *)(param_1 + -0x60c + lVar17);
          }
          *(undefined1 *)(param_1 + 0x1008834c + lVar16) = uVar12;
          uVar8 = puVar2[1];
          uVar9 = puVar2[2];
          uVar10 = puVar2[3];
          auVar4 = *(undefined1 (*) [32])(puVar2 + 4);
          auVar5 = *(undefined1 (*) [32])(puVar2 + 8);
          auVar6 = *(undefined1 (*) [32])(puVar2 + 0xc);
          puVar3 = (undefined8 *)(param_1 + 0x10088350 + lVar16);
          *puVar3 = *puVar2;
          puVar3[1] = uVar8;
          puVar3[2] = uVar9;
          puVar3[3] = uVar10;
          *(undefined1 (*) [32])(param_1 + 0x10088370 + lVar16) = auVar4;
          *(undefined1 (*) [32])(param_1 + 0x10088390 + lVar16) = auVar5;
          *(undefined1 (*) [32])(param_1 + 0x100883b0 + lVar16) = auVar6;
          uVar8 = puVar2[0x11];
          uVar9 = puVar2[0x12];
          uVar10 = puVar2[0x13];
          puVar3 = (undefined8 *)(param_1 + 0x100883d0 + lVar16);
          *puVar3 = puVar2[0x10];
          puVar3[1] = uVar8;
          puVar3[2] = uVar9;
          puVar3[3] = uVar10;
          uVar8 = puVar2[0x15];
          uVar9 = puVar2[0x16];
          uVar10 = puVar2[0x17];
          puVar3 = (undefined8 *)(param_1 + 0x100883f0 + lVar16);
          *puVar3 = puVar2[0x14];
          puVar3[1] = uVar8;
          puVar3[2] = uVar9;
          puVar3[3] = uVar10;
          *(undefined8 *)(param_1 + 0x10088410 + lVar16) = puVar2[0x18];
          *(undefined1 *)(param_1 + 0x10088418 + lVar16) = 1;
        }
        local_310 = 0;
        uStack_308 = 0xffffffff;
        uStack_304 = uStack_304 & 0xffffff00;
        uStack_300 = 0xffffffff;
        uStack_2fc = 0;
        uStack_2f8 = 0;
        local_2f0 = 0xffffffff;
        uStack_2ec = uStack_2ec & 0xffffff00;
        uStack_2e8 = 0xffffffff;
        uStack_2e0 = 0;
        uStack_2dc = 0;
        uStack_2d8 = 0xffffffff;
        uStack_2d4 = uStack_2d4 & 0xffffff00;
        uStack_2d0 = 0xffffffff;
        uStack_2c8 = 0;
        uStack_2c4 = 0;
        uStack_2c0 = 0xffffffff;
        uStack_2bc = uStack_2bc & 0xffffff00;
        uStack_2b8 = 0xffffffff;
        uStack_2b4 = 0;
        local_2b0 = 0;
        uStack_2a8 = 0xffffffff;
        uStack_2a4 = uStack_2a4 & 0xffffff00;
        uStack_2a0 = 0xffffffff;
        uStack_29c = 0;
        uStack_298 = 0;
        uStack_290 = 0xffffffff;
        uStack_28c = uStack_28c & 0xffffff00;
        auStack_288 = ZEXT816(0xffffffff);
        uStack_278 = 0xffffffff;
        uStack_274 = uStack_274 & 0xffffff00;
        uStack_270 = 0xffffffff;
        uStack_268 = 0;
        local_264 = 0;
        local_260._0_5_ = 0xffffffff;
        local_260._8_8_ = 0xffffffff;
        local_250 = 0;
        uStack_24c = 0;
        uStack_248 = 0xffffffff;
        uStack_244 = uStack_244 & 0xffffff00;
        uStack_240 = 0xffffffff;
        uStack_23c = 0;
        uStack_238 = 0;
        local_230 = 0xffffffff;
        local_22c = 0;
        local_228 = ZEXT816(0xffffffff);
        local_218 = 0xffffffff;
        local_214 = local_214 & 0xffffff00;
        uStack_210 = 0xffffffff;
        uStack_208 = 0;
        uStack_204 = 0;
        local_200 = 0xffffffff;
        local_1fc = local_1fc & 0xffffff00;
        uStack_1f8 = 0xffffffff;
        uStack_1f0 = 0;
        uStack_1ec = 0;
        local_1e8 = 0xffffffff;
        local_1e4 = local_1e4 & 0xffffff00;
        uStack_1e0 = 0xffffffff;
        uStack_1d8 = 0;
        uStack_1d4 = 0;
        local_1d0 = 0xffffffff;
        local_1cc = local_1cc & 0xffffff00;
        uStack_1c8 = 0xffffffff;
        uStack_1c0 = 0;
        uStack_1bc = 0;
        local_1b8 = 0xffffffff;
        local_1b4 = local_1b4 & 0xffffff00;
        uStack_1b0 = 0xffffffff;
        uStack_1a8 = 0;
        uStack_1a4 = 0;
        local_1a0 = 0xffffffff;
        local_19c._0_4_ = local_19c._1_4_ << 8;
        local_19c._4_8_ = 0xffffffff;
        local_19c._13_3_ = auVar22._13_3_;
        local_19c[0xc] = 0;
        local_61[0] = '\0';
        auVar23 = ZEXT1664(auVar23._0_16_);
        cVar11 = FUN_1801394d0(&local_310,lVar18,puVar2,param_1,local_98,local_61);
        lVar18 = local_88;
        uVar19 = local_78;
        if (cVar11 != '\0') {
          bVar21 = true;
          if ((*(char *)(param_1 + 0x100885a8 + lVar16) == '\x01') &&
             (cVar11 = FUN_1801b9d40(param_1 + lVar16 + 0x10088420,&local_310), cVar11 != '\0')) {
            bVar21 = *(char *)(param_1 + 0x100885a9 + lVar16) != local_61[0];
          }
          bVar14 = (byte)local_78;
          uVar19 = local_78 >> 8;
          FUN_180144eb0(param_1 + lVar16 + 0x10088420,&local_310);
          *(undefined1 *)(param_1 + 0x100885a8 + lVar16) = 1;
          *(char *)(param_1 + 0x100885a9 + lVar16) = local_61[0];
          uVar19 = CONCAT71((int7)uVar19,bVar14 | bVar21);
        }
        FUN_180144fe0(&local_310);
        lVar15 = local_70;
      }
LAB_18015a692:
      if (lVar18 == 0) {
        if ((uVar19 & 1) != 0) {
LAB_18015a6a5:
          FUN_180159600(param_1);
        }
        return;
      }
    }
    lVar15 = lVar15 + 1;
    lVar18 = lVar18 + 1;
    lVar16 = lVar16 + 0x278;
    lVar17 = lVar17 + 0x121e0;
    local_80 = local_80 + 0x121e0;
  } while( true );
}



// ===== FUN_180158220 @ 180158220 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_180158220(longlong param_1)

{
  ulonglong *puVar1;
  PSRWLOCK SRWLock;
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  byte bVar13;
  char cVar14;
  int iVar15;
  uint uVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong lVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  int *piVar23;
  char *pcVar24;
  short *psVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  longlong lVar29;
  undefined8 *puVar30;
  float *pfVar31;
  ulonglong *puVar32;
  char *pcVar33;
  bool bVar34;
  float fVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 in_ZMM4 [64];
  float fVar53;
  undefined1 in_ZMM6 [64];
  float fVar54;
  undefined1 auVar55 [64];
  undefined1 auVar56 [64];
  undefined1 auVar57 [64];
  undefined1 in_ZMM9 [64];
  undefined1 auVar58 [64];
  undefined1 auVar59 [64];
  undefined1 auVar60 [64];
  float fVar61;
  undefined1 auVar62 [64];
  float fVar63;
  float fVar64;
  undefined1 auVar65 [64];
  float fVar66;
  undefined1 auVar67 [64];
  undefined1 auStack_3318 [8];
  undefined1 auStack_3310 [13];
  undefined1 auStack_3303 [19];
  undefined4 uStack_32f0;
  undefined2 auStack_32ec [2];
  undefined1 auStack_32e8 [12];
  undefined1 auStack_32dc [16];
  undefined4 uStack_32cc;
  undefined1 auStack_32c8 [16];
  undefined1 auStack_32b8 [8];
  undefined1 auStack_32b0 [13];
  undefined1 auStack_32a3 [3];
  undefined *puStack_32a0;
  undefined4 uStack_3290;
  undefined2 auStack_328c [2];
  undefined1 auStack_3288 [12];
  undefined1 auStack_327c [4];
  float *local_3278;
  undefined4 uStack_326c;
  float local_3268;
  uint uStack_3264;
  float fStack_3260;
  undefined4 uStack_325c;
  undefined1 auStack_3258 [8];
  undefined8 auStack_3250 [5];
  undefined1 local_3228 [5920];
  undefined1 auStack_1b08 [8];
  undefined1 auStack_1b00 [13];
  undefined1 auStack_1af3 [19];
  undefined4 uStack_1ae0;
  undefined2 auStack_1adc [2];
  undefined1 auStack_1ad8 [12];
  undefined1 auStack_1acc [16];
  undefined4 uStack_1abc;
  undefined1 auStack_1ab8 [16];
  undefined1 auStack_1aa8 [8];
  undefined1 auStack_1aa0 [13];
  undefined1 auStack_1a93 [19];
  undefined4 uStack_1a80;
  undefined2 auStack_1a7c [2];
  undefined1 auStack_1a78 [12];
  undefined1 auStack_1a6c [4];
  ulonglong local_1a68;
  undefined4 uStack_1a5c;
  undefined1 local_1a58 [32];
  undefined1 local_1a38 [32];
  undefined1 local_1a18 [32];
  undefined1 local_19f8 [32];
  undefined1 local_19d8 [32];
  undefined8 local_19b8 [8];
  undefined1 auStack_1978 [6080];
  ulonglong local_1b8;
  ulonglong local_1b0;
  undefined8 uStack_1a8;
  undefined5 uStack_1a0;
  undefined3 uStack_19b;
  undefined8 uStack_198;
  undefined5 local_190;
  undefined3 uStack_18b;
  undefined4 uStack_188;
  undefined2 uStack_184;
  undefined2 uStack_182;
  undefined1 auStack_180 [12];
  undefined4 uStack_174;
  undefined1 local_170 [12];
  undefined4 uStack_164;
  undefined1 auStack_160 [13];
  undefined3 uStack_153;
  float fStack_150;
  char cStack_14c;
  ulonglong local_140;
  ulonglong local_138;
  ulonglong local_130;
  PSRWLOCK local_128;
  ulonglong local_120;
  ulonglong local_118;
  longlong local_110;
  ulonglong local_108;
  undefined8 local_100;
  float local_f8;
  undefined8 local_f0;
  undefined1 local_e8 [16];
  undefined1 local_b8 [16];
  undefined8 uStack_48;
  
  uStack_48 = 0x180158236;
  local_b8 = in_ZMM9._0_16_;
  local_e8 = in_ZMM6._0_16_;
  local_f0 = 0xfffffffffffffffe;
  auVar36._0_12_ = ZEXT812(0);
  auVar36._12_4_ = 0;
  local_19f8 = ZEXT1632(auVar36);
  local_1a58 = ZEXT1632(auVar36);
  lVar17 = 0x150;
  auVar36 = ZEXT416(0) << 0x20;
  do {
    auStack_1b08[lVar17] = 0;
    *(undefined1 (*) [16])(auStack_1b00 + lVar17) = auVar36;
    *(undefined1 (*) [16])(auStack_1af3 + lVar17) = auVar36;
    *(undefined4 *)((longlong)&uStack_1ae0 + lVar17) = 0x3f800000;
    *(undefined2 *)((longlong)auStack_1adc + lVar17) = 0xff00;
    *(undefined1 (*) [16])(auStack_1ad8 + lVar17) = auVar36;
    *(undefined1 (*) [16])(auStack_1acc + lVar17) = auVar36;
    *(undefined4 *)((longlong)&uStack_1abc + lVar17) = 1;
    *(undefined1 (*) [16])(auStack_1ab8 + lVar17) = auVar36;
    auStack_1aa8[lVar17] = 0;
    *(undefined1 (*) [16])(auStack_1aa0 + lVar17) = auVar36;
    *(undefined1 (*) [16])(auStack_1a93 + lVar17) = auVar36;
    *(undefined4 *)((longlong)&uStack_1a80 + lVar17) = 0x3f800000;
    *(undefined2 *)((longlong)auStack_1a7c + lVar17) = 0xff00;
    *(undefined1 (*) [16])(auStack_1a78 + lVar17) = auVar36;
    *(undefined1 (*) [16])(auStack_1a6c + lVar17) = auVar36;
    *(undefined4 *)((longlong)&uStack_1a5c + lVar17) = 1;
    *(undefined1 (*) [16])(local_1a58 + lVar17) = auVar36;
    lVar17 = lVar17 + 0xc0;
  } while (lVar17 != 0x1950);
  local_1b8 = 0;
  local_1b0 = local_1b0 & 0xffffffffffffff00;
  auVar36 = ZEXT816(0);
  auVar37 = auVar36 << 0x20;
  uStack_1a8 = 0;
  uStack_1a0 = auVar36._4_5_;
  uStack_19b = 0;
  uStack_198 = auVar37._3_8_;
  local_190 = auVar36._7_5_;
  uStack_188 = 0x3f800000;
  uStack_184 = 0xff00;
  auStack_180 = auVar37._0_12_;
  uStack_174 = 0;
  local_170 = auVar36._0_12_;
  uStack_164 = 1;
  auStack_160 = auVar37._0_13_;
  uStack_153 = 0;
  fStack_150 = 0.0;
  cStack_14c = '\0';
  local_1a38 = local_1a58;
  local_1a18 = local_1a58;
  local_19d8 = local_19f8;
  if (((*(char *)(param_1 + 0x443a98) != '\x01') || (*(float *)(param_1 + 0x443b6c) <= 0.0)) ||
     ((ushort)((short)*(undefined4 *)(param_1 + 0x443b40) - 0x57U) < 2)) {
    puStack_32a0 = (undefined *)0x18015844b;
    memcpy((void *)(param_1 + 0x100977b0),local_1a58,0x1910);
    puStack_32a0 = (undefined *)0x18015845a;
    iVar15 = _Mtx_lock(param_1 + 0x10087f78);
    if (iVar15 == 0) {
      if (*(int *)(param_1 + 0x10087fc4) != 0x7fffffff) {
        puStack_32a0 = (undefined *)0x180158487;
        memcpy((void *)(param_1 + 0x100990c0),(void *)(param_1 + 0x100977b0),0x1910);
        LOCK();
        *(longlong *)(param_1 + 0x1009c2e0) = *(longlong *)(param_1 + 0x1009c2e0) + 1;
        UNLOCK();
        _Mtx_unlock(param_1 + 0x10087f78);
        return;
      }
LAB_180159358:
      *(undefined4 *)(param_1 + 0x10087fc4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      puStack_32a0 = (undefined *)0x18015936c;
      std::_Throw_Cpp_error(6);
    }
  }
  else {
    local_110 = param_1 + 0x443838;
    piVar23 = (int *)(param_1 + 0x101ad4bc);
    puVar1 = (ulonglong *)(param_1 + 0x443ad8);
    puVar32 = (ulonglong *)(param_1 + 0x101ae1c0);
    lVar17 = 0;
    auVar57 = ZEXT464(0x2f800000);
    auVar55 = ZEXT464(0x38d1b717);
    auVar60 = ZEXT1264(ZEXT812(0));
    do {
      if (*piVar23 != 0) {
        uVar28 = *puVar1;
        uVar19 = puVar32[-2];
        uVar18 = uVar28 - uVar19;
        if (uVar28 < uVar19) {
          uVar18 = uVar19 - uVar28;
        }
        if (uVar18 < 0x300000001) {
          uVar18 = *(ulonglong *)(param_1 + 0x443ae0);
          uVar26 = puVar32[-1];
          uVar22 = uVar18 - uVar26;
          if (uVar18 < uVar26) {
            uVar22 = uVar26 - uVar18;
          }
          if (0x300000000 < uVar22) goto LAB_180158550;
          uVar22 = *(ulonglong *)(param_1 + 0x443ae8);
          uVar27 = *puVar32;
          uVar21 = uVar22 - uVar27;
          if (uVar22 < uVar27) {
            uVar21 = uVar27 - uVar22;
          }
          if (0x300000000 < uVar21) goto LAB_180158550;
          auVar37._0_4_ = (float)(longlong)(uVar26 - uVar18);
          auVar37._4_12_ = in_ZMM4._4_12_;
          auVar41._0_4_ = (float)(longlong)(uVar19 - uVar28);
          auVar41._4_12_ = in_ZMM4._4_12_;
          auVar36 = vinsertps_avx(auVar41,auVar37,0x1c);
          auVar38._0_4_ = auVar36._0_4_ * 2.3283064e-10;
          auVar38._4_4_ = auVar36._4_4_ * 2.3283064e-10;
          auVar38._8_4_ = auVar36._8_4_ * 2.3283064e-10;
          auVar38._12_4_ = auVar36._12_4_ * 2.3283064e-10;
          auVar46._0_4_ = auVar57._0_4_ * (float)(longlong)(uVar27 - uVar22);
          auVar49._0_4_ = auVar38._0_4_ * auVar38._0_4_;
          auVar49._4_4_ = auVar38._4_4_ * auVar38._4_4_;
          auVar49._8_4_ = auVar38._8_4_ * auVar38._8_4_;
          auVar49._12_4_ = auVar38._12_4_ * auVar38._12_4_;
          auVar36 = vmovshdup_avx(auVar49);
          fVar53 = auVar46._0_4_ * auVar46._0_4_ + auVar38._0_4_ * auVar38._0_4_ + auVar36._0_4_;
          if (9.0 < fVar53) goto LAB_180158550;
          bVar13 = 1;
          if (auVar55._0_4_ <= fVar53) {
            fVar53 = SQRT(fVar53);
            auVar50._4_4_ = fVar53;
            auVar50._0_4_ = fVar53;
            auVar50._8_4_ = fVar53;
            auVar50._12_4_ = fVar53;
            auVar36 = vdivps_avx(auVar38,auVar50);
            local_100 = vmovlps_avx(auVar36);
            local_f8 = auVar46._0_4_ / fVar53;
            _auStack_3258 = auVar60._4_12_;
            local_3268 = auVar60._0_4_;
            uStack_3264 = auVar60._4_4_;
            fStack_3260 = auVar60._8_4_;
            uStack_325c = auVar60._12_4_;
            in_ZMM4 = ZEXT1664(in_ZMM4._0_16_);
            auVar56 = ZEXT464((uint)fVar53);
            auVar55 = ZEXT1664(auVar55._0_16_);
            auVar57 = ZEXT1664(auVar57._0_16_);
            auVar60 = ZEXT1664(auVar60._0_16_);
            puStack_32a0 = (undefined *)0x180158667;
            local_3278 = &local_3268;
            bVar13 = FUN_1801cc730(local_110,puVar1,&local_100);
            bVar13 = auVar56._0_4_ + -0.01 <= local_3268 & bVar13;
          }
        }
        else {
LAB_180158550:
          bVar13 = 0;
        }
        local_1a58[lVar17] = bVar13;
      }
      lVar17 = lVar17 + 1;
      piVar23 = piVar23 + 0xd;
      puVar32 = puVar32 + 3;
    } while (lVar17 != 0x40);
    pcVar24 = (char *)(param_1 + 0x101af5bc);
    pcVar33 = (char *)(param_1 + 0x101afc30);
    lVar17 = 0x40;
    auVar55 = ZEXT1664(CONCAT412(0x7fffffff,CONCAT48(0x7fffffff,0x7fffffff7fffffff)));
    fVar53 = 2.0;
    fVar61 = 0.5;
    auVar60 = ZEXT464(0x4f800000);
    auVar48._0_4_ = 9.223372e+18;
    auVar46._0_4_ = 0.0;
    do {
      if (*pcVar24 != '\x01') goto LAB_1801586ea;
      in_ZMM4 = ZEXT1664(in_ZMM4._0_16_);
      auVar57 = ZEXT1664(auVar57._0_16_);
      auVar55 = ZEXT1664(auVar55._0_16_);
      auVar60 = ZEXT1664(auVar60._0_16_);
      puStack_32a0 = (undefined *)0x18015870f;
      cVar14 = FUN_1801b9350(pcVar33);
      if (cVar14 != '\0') goto LAB_180158717;
      if ((*pcVar33 != '\x1c') || (pcVar33[0x2c] != '\0')) goto LAB_1801586ea;
      fVar63 = auVar57._0_4_ *
               (float)(*(longlong *)(param_1 + 0x443ad8) - *(longlong *)(pcVar33 + 8));
      fVar64 = auVar57._0_4_ *
               (float)(*(longlong *)(param_1 + 0x443ae0) - *(longlong *)(pcVar33 + 0x10));
      switch(pcVar33[0x24] & 3) {
      case 0:
        break;
      case 1:
        fVar64 = fVar63;
        break;
      case 2:
        goto joined_r0x000180158889;
      case 3:
        fVar64 = fVar63;
joined_r0x000180158889:
        if (auVar46._0_4_ < fVar64) goto LAB_180158717;
        goto LAB_1801586ea;
      }
      if (fVar64 < auVar46._0_4_) {
LAB_180158717:
        puStack_32a0 = (undefined *)0x180158726;
        FUN_180111000(pcVar33,&local_3268);
        puStack_32a0 = (undefined *)0x180158731;
        FUN_180111000(pcVar33,&local_100);
        auVar56 = ZEXT464((uint)local_100);
        auVar58 = ZEXT464(uStack_3264);
        fVar63 = (float)(auVar55._0_4_ &
                        (uint)(auVar57._0_4_ *
                              (float)(*(longlong *)(pcVar33 + 0x18) -
                                     *(longlong *)(param_1 + 0x443ae8))));
        puStack_32a0 = (undefined *)0x180158761;
        FUN_180111000(pcVar33,&local_3268);
        if (fVar53 + fStack_3260 < fVar63) {
LAB_1801586e0:
          bVar34 = false;
        }
        else {
          auVar36 = vmaxss_avx(auVar58._0_16_,auVar56._0_16_);
          uVar28 = *(ulonglong *)(pcVar33 + 8);
          uVar19 = *puVar1;
          uVar18 = uVar19 - uVar28;
          if (uVar19 < uVar28) {
            uVar18 = uVar28 - uVar19;
          }
          fVar63 = fVar61 * auVar36._0_4_ + 3.0;
          fVar64 = auVar60._0_4_ * fVar63;
          uVar26 = (ulonglong)fVar64;
          uVar26 = (longlong)(fVar64 - auVar48._0_4_) & (longlong)uVar26 >> 0x3f | uVar26;
          if (uVar26 < uVar18) goto LAB_1801586e0;
          uVar18 = *(ulonglong *)(param_1 + 0x443ae0);
          uVar22 = *(ulonglong *)(pcVar33 + 0x10);
          uVar27 = uVar18 - uVar22;
          if (uVar18 < uVar22) {
            uVar27 = uVar22 - uVar18;
          }
          if (uVar26 < uVar27) goto LAB_1801586e0;
          fVar64 = auVar57._0_4_ * (float)(longlong)(uVar28 - uVar19);
          fVar35 = auVar57._0_4_ * (float)(longlong)(uVar22 - uVar18);
          bVar34 = fVar64 * fVar64 + fVar35 * fVar35 <= fVar63 * fVar63;
        }
        local_1a58[lVar17] = bVar34;
      }
LAB_1801586ea:
      pcVar24 = pcVar24 + 0x34;
      lVar17 = lVar17 + 1;
      pcVar33 = pcVar33 + 0x60;
    } while (lVar17 != 0x60);
    psVar25 = (short *)(param_1 + 0x455d9a);
    lVar17 = 0x60;
    fVar63 = 0.0;
    auVar46._0_4_ = 200.0;
    fVar53 = 5.0;
    auVar56 = ZEXT1264(ZEXT812(0));
    do {
      if (((((char)psVar25[-0x91] == '\x01') && (fVar63 < *(float *)(psVar25 + -0x27))) &&
          ((*(byte *)(psVar25 + -0x44) & 1) == 0)) &&
         (((((*(short *)(param_1 + 0x443b40) != 0x76 || ((char)psVar25[-0x81] != '\x04')) ||
            (*(int *)(psVar25 + -5) != *(int *)(param_1 + 0x443a9c))) ||
           ((*(int *)(psVar25 + -3) != *(int *)(param_1 + 0x443aa0) ||
            (psVar25[-1] != *(short *)(param_1 + 0x443aa4))))) ||
          (*psVar25 != *(short *)(param_1 + 0x443aa6))))) {
        auVar36 = vmaxss_avx(ZEXT416(*(uint *)(psVar25 + -0x4f)),ZEXT416(*(uint *)(psVar25 + -0x51))
                            );
        fVar64 = fVar61 * auVar36._0_4_;
        uVar28 = *(ulonglong *)(psVar25 + -0x71);
        uVar19 = *puVar1;
        uVar18 = uVar19 - uVar28;
        if (uVar19 < uVar28) {
          uVar18 = uVar28 - uVar19;
        }
        fVar35 = fVar64 + auVar46._0_4_;
        fVar66 = auVar60._0_4_;
        uVar26 = (ulonglong)(fVar66 * fVar35);
        uVar26 = (longlong)(fVar66 * fVar35 - auVar48._0_4_) & (longlong)uVar26 >> 0x3f | uVar26;
        if (uVar18 <= uVar26) {
          uVar22 = *(ulonglong *)(param_1 + 0x443ae0);
          uVar27 = *(ulonglong *)(psVar25 + -0x6d);
          uVar21 = uVar22 - uVar27;
          if (uVar22 < uVar27) {
            uVar21 = uVar27 - uVar22;
          }
          if (uVar21 <= uVar26) {
            auVar39._0_4_ = (float)(longlong)(uVar27 - uVar22);
            auVar39._4_12_ = auVar57._4_12_;
            auVar42._0_4_ = (float)(longlong)(uVar28 - uVar19);
            auVar42._4_12_ = auVar57._4_12_;
            auVar36 = vinsertps_avx(auVar42,auVar39,0x1c);
            auVar40._0_4_ = auVar36._0_4_ * 2.3283064e-10;
            auVar40._4_4_ = auVar36._4_4_ * 2.3283064e-10;
            auVar40._8_4_ = auVar36._8_4_ * 2.3283064e-10;
            auVar40._12_4_ = auVar36._12_4_ * 2.3283064e-10;
            auVar43._0_4_ = auVar40._0_4_ * auVar40._0_4_;
            auVar43._4_4_ = auVar40._4_4_ * auVar40._4_4_;
            auVar43._8_4_ = auVar40._8_4_ * auVar40._8_4_;
            auVar43._12_4_ = auVar40._12_4_ * auVar40._12_4_;
            auVar36 = vmovshdup_avx(auVar43);
            fVar54 = auVar40._0_4_ * auVar40._0_4_ + auVar36._0_4_;
            if (fVar54 <= fVar35 * fVar35) {
              fVar35 = fVar35 + *(float *)(psVar25 + -0x4d);
              uVar28 = (ulonglong)(fVar66 * fVar35);
              fVar4 = fVar66 * fVar35 - auVar48._0_4_;
              in_ZMM4 = ZEXT464((uint)fVar4);
              uVar28 = (longlong)fVar4 & (longlong)uVar28 >> 0x3f | uVar28;
              if ((uVar18 <= uVar28) && (uVar21 <= uVar28)) {
                uVar26 = (longlong)(fVar66 * fVar61 * *(float *)(psVar25 + -0x4d)) +
                         *(longlong *)(psVar25 + -0x69);
                uVar19 = *(ulonglong *)(param_1 + 0x443ae8);
                uVar18 = uVar19 - uVar26;
                if (uVar19 < uVar26) {
                  uVar18 = uVar26 - uVar19;
                }
                if (uVar18 <= uVar28) {
                  fVar66 = auVar57._0_4_ * (float)(longlong)(uVar26 - uVar19);
                  fVar4 = fVar66 * fVar66;
                  in_ZMM4 = ZEXT464((uint)fVar4);
                  fVar54 = fVar4 + fVar54;
                  if (fVar54 <= fVar35 * fVar35) {
                    if (0.0001 <= fVar54) {
                      fVar54 = SQRT(fVar54);
                      auVar44._4_4_ = fVar54;
                      auVar44._0_4_ = fVar54;
                      auVar44._8_4_ = fVar54;
                      auVar44._12_4_ = fVar54;
                      auVar36 = vdivps_avx(auVar40,auVar44);
                      local_100 = vmovlps_avx(auVar36);
                      local_f8 = fVar66 / fVar54;
                      _auStack_3258 = auVar56._4_12_;
                      local_3268 = 0.0;
                      uStack_3264 = 0;
                      fStack_3260 = auVar56._8_4_;
                      uStack_325c = auVar56._12_4_;
                      local_3278 = &local_3268;
                      in_ZMM4 = ZEXT464((uint)fVar4);
                      auVar58 = ZEXT464((uint)fVar54);
                      auVar57 = ZEXT1664(auVar57._0_16_);
                      auVar55 = ZEXT1664(auVar55._0_16_);
                      auVar60 = ZEXT1664(auVar60._0_16_);
                      puStack_32a0 = (undefined *)0x180158b14;
                      bVar13 = FUN_1801cc730(local_110,puVar1,&local_100);
                      auVar56 = ZEXT1264(ZEXT812(0));
                      bVar13 = auVar58._0_4_ + -0.01 <= local_3268 & bVar13;
                      local_1a58[lVar17] = bVar13;
                      if (bVar13 != 1) goto LAB_1801588f0;
                    }
                    else {
                      local_1a58[lVar17] = 1;
                    }
                    bVar13 = *(byte *)(psVar25 + -0x81);
                    if (((bVar13 == 3) || (bVar13 == 9)) ||
                       (((fVar63 < *(float *)(psVar25 + -0x27) &&
                         (((psVar25[-0x3d] == 0x82 && (bVar13 < 5)) &&
                          ((0x16U >> (bVar13 & 0x1f) & 1) != 0)))) &&
                        ((*(ushort *)((longlong)psVar25 + -0x89) & 0x180) == 0)))) {
                      if (((*(float *)(psVar25 + -0x27) <= fVar63) || (psVar25[-0x3d] != 0x82)) ||
                         ((4 < bVar13 || ((0x16U >> (bVar13 & 0x1f) & 1) == 0)))) {
                        fVar35 = fVar64 + 3.0;
                      }
                      else {
                        fVar35 = fVar53;
                        if ((*(uint *)(psVar25 + -0x45) & 0x18000) != 0) {
                          fVar35 = fVar64 + 3.0;
                        }
                      }
                      fVar54 = auVar57._0_4_;
                      fVar64 = fVar54 * (float)(*(longlong *)(psVar25 + -0x71) -
                                               *(longlong *)(param_1 + 0x443ad8));
                      fVar66 = fVar54 * (float)(*(longlong *)(psVar25 + -0x6d) -
                                               *(longlong *)(param_1 + 0x443ae0));
                      fVar54 = fVar54 * (float)(*(longlong *)(psVar25 + -0x69) -
                                               *(longlong *)(param_1 + 0x443ae8));
                      local_1a38[lVar17] =
                           fVar54 * fVar54 + fVar64 * fVar64 + fVar66 * fVar66 <= fVar35 * fVar35;
                    }
                    goto LAB_1801588f0;
                  }
                }
              }
              local_1a58[lVar17] = 0;
            }
          }
        }
      }
LAB_1801588f0:
      lVar17 = lVar17 + 1;
      psVar25 = psVar25 + 0x90f0;
    } while (lVar17 != 0x80);
    uVar19 = *(ulonglong *)(param_1 + 0x443ad8) >> 0x20;
    uVar28 = 3;
    if (3 < uVar19) {
      uVar28 = uVar19;
    }
    local_108 = *(ulonglong *)(param_1 + 0x443ae0) >> 0x20;
    uVar18 = 3;
    if (3 < local_108) {
      uVar18 = local_108;
    }
    auVar60 = ZEXT1664(in_ZMM4._0_16_);
    auVar57 = ZEXT1664(auVar57._0_16_);
    auVar55 = ZEXT1664(auVar55._0_16_);
    puStack_32a0 = (undefined *)0x180158cac;
    iVar15 = _Mtx_lock(param_1 + 0x4439d0);
    if (iVar15 == 0) {
      if (*(int *)(param_1 + 0x443a1c) == 0x7fffffff) {
        *(undefined4 *)(param_1 + 0x443a1c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        puStack_32a0 = &UNK_180159380;
        std::_Throw_Cpp_error(6);
      }
      local_120 = (ulonglong)*(uint *)(param_1 + 0x4439c0);
      uVar26 = (ulonglong)*(uint *)(param_1 + 0x4439c4);
      puStack_32a0 = (undefined *)0x180158ce4;
      _Mtx_unlock(param_1 + 0x4439d0);
      uVar28 = (ulonglong)((int)uVar28 - 3U >> 5);
      local_138 = uVar19 + 3 >> 5;
      if (uVar28 <= local_138) {
        local_118 = (ulonglong)((int)uVar18 - 3U >> 5);
        uVar19 = local_108 + 3 >> 5;
        auVar56 = ZEXT1264(ZEXT812(0));
        auVar58 = ZEXT1264(ZEXT812(0));
        auVar62 = ZEXT1664(CONCAT412(0x80000000,CONCAT48(0x80000000,0x8000000080000000)));
        auVar65 = ZEXT1664(CONCAT412(0xbf000000,CONCAT48(0xbf000000,0xbf000000bf000000)));
        local_130 = uVar26;
        local_108 = uVar19;
        do {
          if (((local_120 <= uVar28) &&
              (uVar28 < (uint)(*(int *)(param_1 + 0x44383c) + (int)local_120))) &&
             (uVar18 = local_118, uVar22 = uVar28, (uint)local_118 <= (uint)uVar19)) {
            do {
              local_140 = uVar22;
              if ((uVar26 <= uVar18) &&
                 (uVar16 = *(uint *)(param_1 + 0x44383c), uVar18 < uVar16 + (int)uVar26)) {
                lVar17 = 0xb0;
                do {
                  auStack_3318[lVar17] = 0;
                  auVar36 = auVar56._0_16_;
                  *(undefined1 (*) [16])(auStack_3310 + lVar17) = auVar36;
                  *(undefined1 (*) [16])(auStack_3303 + lVar17) = auVar36;
                  *(undefined4 *)((longlong)&uStack_32f0 + lVar17) = 0x3f800000;
                  *(undefined2 *)((longlong)auStack_32ec + lVar17) = 0xff00;
                  *(undefined1 (*) [16])(auStack_32e8 + lVar17) = auVar36;
                  *(undefined1 (*) [16])(auStack_32dc + lVar17) = auVar36;
                  *(undefined4 *)((longlong)&uStack_32cc + lVar17) = 1;
                  *(undefined1 (*) [16])(auStack_32c8 + lVar17) = auVar36;
                  auStack_32b8[lVar17] = 0;
                  *(undefined1 (*) [16])(auStack_32b0 + lVar17) = auVar36;
                  *(undefined1 (*) [16])(auStack_32a3 + lVar17) = auVar36;
                  *(undefined4 *)((longlong)&uStack_3290 + lVar17) = 0x3f800000;
                  *(undefined2 *)((longlong)auStack_328c + lVar17) = 0xff00;
                  *(undefined1 (*) [16])(auStack_3288 + lVar17) = auVar36;
                  *(undefined1 (*) [16])(auStack_327c + lVar17) = auVar36;
                  *(undefined4 *)((longlong)&uStack_326c + lVar17) = 1;
                  *(undefined1 (*) [16])((longlong)&local_3268 + lVar17) = auVar36;
                  lVar17 = lVar17 + 0xc0;
                } while (lVar17 != 0x18b0);
                uVar28 = (uVar28 & 0xffffffff) % (ulonglong)uVar16;
                uVar19 = (uVar18 & 0xffffffff) % (ulonglong)uVar16;
                local_1a68 = 0;
                SRWLock = (PSRWLOCK)
                          (uVar28 * 8 + *(longlong *)(param_1 + 0x443900) +
                          *(longlong *)(param_1 + 0x443908) * uVar19 * 8);
                auVar60 = ZEXT1664(auVar60._0_16_);
                auVar57 = ZEXT1664(auVar57._0_16_);
                auVar55 = ZEXT1664(auVar55._0_16_);
                auVar56 = ZEXT1664(auVar36);
                auVar58 = ZEXT1664(auVar58._0_16_);
                auVar62 = ZEXT1664(auVar62._0_16_);
                auVar65 = ZEXT1664(auVar65._0_16_);
                puStack_32a0 = (undefined *)0x180158fc0;
                AcquireSRWLockShared(SRWLock);
                uVar26 = local_130;
                auVar50 = auVar65._0_16_;
                auVar49 = auVar62._0_16_;
                auVar46 = auVar58._0_16_;
                auVar41 = auVar56._0_16_;
                auVar38 = auVar55._0_16_;
                auVar37 = auVar57._0_16_;
                auVar36 = auVar60._0_16_;
                lVar29 = uVar28 * 0x90d20 + *(longlong *)(param_1 + 0x4438e8);
                lVar17 = uVar19 * *(longlong *)(param_1 + 0x4438f0) * 0x90d20;
                if ((*(byte *)(lVar17 + lVar29) & 1) == 0) {
                  puStack_32a0 = (undefined *)0x180158e7e;
                  ReleaseSRWLockShared(SRWLock);
                  uVar28 = local_140;
                  uVar19 = local_108;
                  uVar26 = local_130;
                }
                else {
                  lVar29 = lVar29 + lVar17;
                  lVar17 = *(longlong *)(lVar29 + 0x8b058);
                  local_128 = SRWLock;
                  if (lVar17 != 0) {
                    puVar30 = (undefined8 *)(lVar29 + 0x88058);
                    do {
                      auVar60 = ZEXT1664(auVar60._0_16_);
                      auVar57 = ZEXT1664(auVar57._0_16_);
                      auVar55 = ZEXT1664(auVar55._0_16_);
                      auVar56 = ZEXT1664(auVar56._0_16_);
                      auVar58 = ZEXT1664(auVar58._0_16_);
                      auVar62 = ZEXT1664(auVar62._0_16_);
                      auVar65 = ZEXT1664(auVar65._0_16_);
                      puStack_32a0 = (undefined *)0x180159048;
                      cVar14 = FUN_1801b9350(puVar30);
                      if (cVar14 != '\0') {
                        auVar67 = ZEXT1664(*(undefined1 (*) [16])(puVar30 + 1));
                        auVar59 = ZEXT1664(*(undefined1 (*) [16])(param_1 + 0x443ad8));
                        fVar53 = auVar57._0_4_ *
                                 (float)(*(longlong *)(param_1 + 0x443ae8) - puVar30[3]);
                        puStack_32a0 = (undefined *)0x180159079;
                        FUN_180111000(puVar30,&local_100);
                        if (auVar58._0_4_ <= fVar53) {
                          auVar36 = vmaxss_avx(ZEXT416((uint)(fVar53 - local_f8)),auVar58._0_16_);
                          fVar53 = auVar36._0_4_;
                        }
                        else {
                          fVar53 = (float)(auVar62._0_4_ ^ (uint)fVar53);
                        }
                        auVar36 = vpsubq_avx(auVar59._0_16_,auVar67._0_16_);
                        auVar51._0_4_ = (float)auVar36._8_8_;
                        auVar51._4_12_ = auVar60._4_12_;
                        auVar45._0_4_ = (float)auVar36._0_8_;
                        auVar45._4_12_ = auVar60._4_12_;
                        auVar36 = vinsertps_avx(auVar45,auVar51,0x1c);
                        auVar46._0_4_ =
                             (float)(auVar55._0_4_ & (uint)(auVar36._0_4_ * 2.3283064e-10)) +
                             auVar65._0_4_ * (float)local_100;
                        auVar46._4_4_ =
                             (float)(auVar55._4_4_ & (uint)(auVar36._4_4_ * 2.3283064e-10)) +
                             auVar65._4_4_ * (float)((ulonglong)local_100 >> 0x20);
                        auVar46._8_4_ =
                             (float)(auVar55._8_4_ & (uint)(auVar36._8_4_ * 2.3283064e-10)) +
                             auVar65._8_4_ * 0.0;
                        auVar46._12_4_ =
                             (float)(auVar55._12_4_ & (uint)(auVar36._12_4_ * 2.3283064e-10)) +
                             auVar65._12_4_ * 0.0;
                        auVar36 = vcmpps_avx(auVar56._0_16_,auVar46,1);
                        auVar36 = vshufps_avx(auVar36,auVar36,0x50);
                        uVar16 = vmovmskpd_avx(auVar36);
                        if ((uVar16 & 2) == 0) {
                          auVar48._0_4_ = 0.0;
                        }
                        else {
                          auVar36 = vmovshdup_avx(auVar46);
                          auVar48._0_4_ = auVar36._0_4_;
                        }
                        if ((uVar16 & 1) == 0) {
                          auVar46._0_4_ = 0.0;
                        }
                        if ((fVar53 * fVar53 +
                             auVar46._0_4_ * auVar46._0_4_ + auVar48._0_4_ * auVar48._0_4_ <= 9.0)
                           && (local_1a68 < 0x40)) {
                          lVar20 = local_1a68 * 0x60;
                          uVar5 = *puVar30;
                          uVar6 = puVar30[1];
                          uVar7 = puVar30[2];
                          uVar8 = puVar30[3];
                          uVar9 = puVar30[4];
                          uVar10 = puVar30[5];
                          uVar11 = puVar30[6];
                          uVar12 = puVar30[7];
                          *(undefined1 (*) [32])(local_3228 + lVar20) =
                               *(undefined1 (*) [32])(puVar30 + 8);
                          auStack_3250[local_1a68 * 0xc + 1] = uVar9;
                          auStack_3250[local_1a68 * 0xc + 2] = uVar10;
                          auStack_3250[local_1a68 * 0xc + 3] = uVar11;
                          *(undefined8 *)(local_3228 + lVar20 + -8) = uVar12;
                          *(undefined8 *)(&local_3268 + local_1a68 * 0x18) = uVar5;
                          *(undefined8 *)(auStack_3258 + lVar20 + -8) = uVar6;
                          *(undefined8 *)(auStack_3258 + lVar20) = uVar7;
                          *(undefined8 *)(auStack_3258 + lVar20 + 8) = uVar8;
                          local_1a68 = local_1a68 + 1;
                        }
                      }
                      auVar50 = auVar65._0_16_;
                      auVar49 = auVar62._0_16_;
                      auVar46 = auVar58._0_16_;
                      auVar41 = auVar56._0_16_;
                      auVar38 = auVar55._0_16_;
                      auVar37 = auVar57._0_16_;
                      auVar36 = auVar60._0_16_;
                      puVar30 = puVar30 + 0xc;
                    } while (puVar30 != (undefined8 *)(lVar29 + lVar17 * 0x60 + 0x88058));
                  }
                  auVar60 = ZEXT1664(auVar36);
                  auVar57 = ZEXT1664(auVar37);
                  auVar55 = ZEXT1664(auVar38);
                  auVar56 = ZEXT1664(auVar41);
                  auVar58 = ZEXT1664(auVar46);
                  auVar62 = ZEXT1664(auVar49);
                  auVar65 = ZEXT1664(auVar50);
                  puStack_32a0 = (undefined *)0x18015918d;
                  ReleaseSRWLockShared(local_128);
                  uVar28 = local_140;
                  uVar19 = local_108;
                  if (local_1a68 != 0) {
                    lVar17 = local_1a68 * 0x60;
                    pfVar31 = &local_3268;
                    do {
                      auVar60 = ZEXT1664(auVar60._0_16_);
                      auVar57 = ZEXT1664(auVar57._0_16_);
                      auVar55 = ZEXT1664(auVar55._0_16_);
                      auVar56 = ZEXT1664(auVar56._0_16_);
                      auVar58 = ZEXT1664(auVar58._0_16_);
                      auVar62 = ZEXT1664(auVar62._0_16_);
                      auVar65 = ZEXT1664(auVar65._0_16_);
                      puStack_32a0 = (undefined *)0x1801591d7;
                      cVar14 = FUN_1801b9480(local_110,puVar1,pfVar31);
                      if (cVar14 != '\0') {
                        auVar59 = ZEXT1664(*(undefined1 (*) [16])(pfVar31 + 2));
                        auVar67 = ZEXT1664(*(undefined1 (*) [16])(param_1 + 0x443ad8));
                        fVar53 = auVar57._0_4_ *
                                 (float)(*(longlong *)(param_1 + 0x443ae8) -
                                        *(longlong *)(pfVar31 + 6));
                        puStack_32a0 = (undefined *)0x180159208;
                        FUN_180111000(pfVar31,&local_100);
                        if (auVar58._0_4_ <= fVar53) {
                          auVar36 = vmaxss_avx(ZEXT416((uint)(fVar53 - local_f8)),auVar58._0_16_);
                          fVar53 = auVar36._0_4_;
                        }
                        else {
                          fVar53 = (float)(auVar62._0_4_ ^ (uint)fVar53);
                        }
                        auVar36 = vpsubq_avx(auVar67._0_16_,auVar59._0_16_);
                        auVar52._0_4_ = (float)auVar36._8_8_;
                        auVar52._4_12_ = auVar60._4_12_;
                        auVar47._0_4_ = (float)auVar36._0_8_;
                        auVar47._4_12_ = auVar60._4_12_;
                        auVar36 = vinsertps_avx(auVar47,auVar52,0x1c);
                        auVar48._0_4_ =
                             (float)(auVar55._0_4_ & (uint)(auVar36._0_4_ * 2.3283064e-10)) +
                             auVar65._0_4_ * (float)local_100;
                        auVar48._4_4_ =
                             (float)(auVar55._4_4_ & (uint)(auVar36._4_4_ * 2.3283064e-10)) +
                             auVar65._4_4_ * (float)((ulonglong)local_100 >> 0x20);
                        auVar48._8_4_ =
                             (float)(auVar55._8_4_ & (uint)(auVar36._8_4_ * 2.3283064e-10)) +
                             auVar65._8_4_ * 0.0;
                        auVar48._12_4_ =
                             (float)(auVar55._12_4_ & (uint)(auVar36._12_4_ * 2.3283064e-10)) +
                             auVar65._12_4_ * 0.0;
                        auVar36 = vcmpps_avx(auVar56._0_16_,auVar48,1);
                        auVar36 = vshufps_avx(auVar36,auVar36,0x50);
                        uVar16 = vmovmskpd_avx(auVar36);
                        if ((uVar16 & 2) == 0) {
                          auVar46._0_4_ = 0.0;
                        }
                        else {
                          auVar36 = vmovshdup_avx(auVar48);
                          auVar46._0_4_ = auVar36._0_4_;
                        }
                        if ((uVar16 & 1) == 0) {
                          auVar48._0_4_ = 0.0;
                        }
                        fVar53 = fVar53 * fVar53 +
                                 auVar48._0_4_ * auVar48._0_4_ + auVar46._0_4_ * auVar46._0_4_;
                        if ((cStack_14c != '\x01') || (fVar53 < fStack_150)) {
                          cStack_14c = '\x01';
                          local_1b0 = *(ulonglong *)pfVar31;
                          uStack_1a8 = *(undefined8 *)(pfVar31 + 2);
                          uStack_198 = *(undefined8 *)(pfVar31 + 6);
                          auVar2 = *(undefined1 (*) [32])(pfVar31 + 8);
                          auVar3 = *(undefined1 (*) [32])(pfVar31 + 0x10);
                          local_170 = auVar3._0_12_;
                          uStack_164 = auVar3._12_4_;
                          auStack_160 = auVar3._16_13_;
                          uStack_153 = auVar3._29_3_;
                          local_190 = auVar2._0_5_;
                          uStack_18b = auVar2._5_3_;
                          uStack_188 = auVar2._8_4_;
                          uStack_184 = auVar2._12_2_;
                          uStack_182 = auVar2._14_2_;
                          auStack_180 = auVar2._16_12_;
                          uStack_174 = auVar2._28_4_;
                          uStack_1a0 = (undefined5)*(undefined8 *)(pfVar31 + 4);
                          uStack_19b = (undefined3)((ulonglong)*(undefined8 *)(pfVar31 + 4) >> 0x28)
                          ;
                          fStack_150 = fVar53;
                        }
                        if (local_1b8 < 0x40) {
                          uVar5 = *(undefined8 *)pfVar31;
                          uVar6 = *(undefined8 *)(pfVar31 + 2);
                          uVar7 = *(undefined8 *)(pfVar31 + 4);
                          uVar8 = *(undefined8 *)(pfVar31 + 6);
                          uVar9 = *(undefined8 *)(pfVar31 + 8);
                          uVar10 = *(undefined8 *)(pfVar31 + 10);
                          uVar11 = *(undefined8 *)(pfVar31 + 0xc);
                          uVar12 = *(undefined8 *)(pfVar31 + 0xe);
                          *(undefined1 (*) [32])(auStack_1978 + local_1b8 * 0x60) =
                               *(undefined1 (*) [32])(pfVar31 + 0x10);
                          local_19b8[local_1b8 * 0xc + 4] = uVar9;
                          local_19b8[local_1b8 * 0xc + 5] = uVar10;
                          local_19b8[local_1b8 * 0xc + 6] = uVar11;
                          *(undefined8 *)(auStack_1978 + local_1b8 * 0x60 + -8) = uVar12;
                          local_19b8[local_1b8 * 0xc] = uVar5;
                          local_19b8[local_1b8 * 0xc + 1] = uVar6;
                          local_19b8[local_1b8 * 0xc + 2] = uVar7;
                          local_19b8[local_1b8 * 0xc + 3] = uVar8;
                          local_1b8 = local_1b8 + 1;
                        }
                      }
                      pfVar31 = pfVar31 + 0x18;
                      lVar17 = lVar17 + -0x60;
                      uVar28 = local_140;
                      uVar19 = local_108;
                    } while (lVar17 != 0);
                  }
                }
              }
              bVar34 = uVar18 != uVar19;
              uVar18 = uVar18 + 1;
              uVar22 = local_140;
            } while (bVar34);
          }
          bVar34 = uVar28 != local_138;
          uVar28 = uVar28 + 1;
        } while (bVar34);
      }
      puStack_32a0 = (undefined *)0x180158d27;
      memcpy((void *)(param_1 + 0x100977b0),local_1a58,0x1910);
      puStack_32a0 = (undefined *)0x180158d36;
      iVar15 = _Mtx_lock(param_1 + 0x10087f78);
      if (iVar15 == 0) {
        if (*(int *)(param_1 + 0x10087fc4) != 0x7fffffff) {
          puStack_32a0 = (undefined *)0x180158d63;
          memcpy((void *)(param_1 + 0x100990c0),(void *)(param_1 + 0x100977b0),0x1910);
          LOCK();
          *(longlong *)(param_1 + 0x1009c2e0) = *(longlong *)(param_1 + 0x1009c2e0) + 1;
          UNLOCK();
          puStack_32a0 = (undefined *)0x180158d73;
          _Mtx_unlock(param_1 + 0x10087f78);
          return;
        }
        goto LAB_180159358;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  puStack_32a0 = (undefined *)0x180159358;
  std::_Throw_Cpp_error(5);
}



// ===== FUN_18015fd00 @ 18015fd00 =====

/* WARNING: Removing unreachable block (ram,0x00018015fe89) */
/* WARNING: Removing unreachable block (ram,0x0001801602ad) */

void FUN_18015fd00(longlong param_1)

{
  undefined1 auVar1 [32];
  char cVar2;
  undefined1 auVar3 [32];
  byte bVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  void *pvVar10;
  undefined8 uVar11;
  longlong lVar12;
  longlong lVar13;
  uint uVar14;
  longlong lVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined1 extraout_var [56];
  undefined1 in_ZMM1 [64];
  undefined1 auVar18 [64];
  undefined8 local_a80;
  undefined8 uStack_a78;
  undefined8 uStack_a70;
  undefined8 uStack_a68;
  undefined4 local_a60;
  undefined4 uStack_a5c;
  undefined8 uStack_a58;
  undefined4 uStack_a50;
  undefined8 uStack_a4c;
  undefined4 uStack_a44;
  undefined4 uStack_a40;
  undefined4 uStack_a3c;
  undefined4 uStack_a38;
  undefined4 uStack_a34;
  undefined4 uStack_a30;
  undefined4 uStack_a2c;
  undefined4 uStack_a28;
  undefined4 uStack_a24;
  undefined4 uStack_a20;
  undefined4 local_a1c;
  undefined8 uStack_a18;
  undefined8 uStack_a10;
  undefined8 uStack_a08;
  undefined4 uStack_a00;
  undefined4 local_9fc;
  undefined4 uStack_9f8;
  undefined4 uStack_9f4;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 local_228;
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
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 local_180 [32];
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined2 local_ec;
  undefined2 local_ea;
  undefined1 local_e8;
  longlong local_e0;
  longlong local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  double dStack_c8;
  undefined4 uStack_c0;
  void *local_b8;
  void *pvStack_b0;
  void *pvStack_a8;
  void *pvStack_a0;
  undefined8 *puStack_98;
  undefined8 *local_90;
  undefined8 local_80;
  
  local_80 = 0xfffffffffffffffe;
  dStack_c8 = SUB128(ZEXT812(0),4);
  uStack_c0 = 0;
  local_d8 = 0;
  local_d0 = 0;
  uStack_cc = 0;
  local_b8 = (void *)0x0;
  pvStack_b0 = (void *)0x0;
  puStack_98 = (undefined8 *)0x0;
  local_90 = (undefined8 *)0x0;
  local_a80 = 0x21;
  auVar18 = ZEXT1664(in_ZMM1._0_16_);
  pvStack_a8 = local_b8;
  pvStack_a0 = pvStack_b0;
  FUN_1801ea8c0(&local_b8);
  local_a80 = 0x400;
  if ((ulonglong)(((longlong)local_90 - (longlong)pvStack_a0 >> 4) * -0x71c71c71c71c71c7) < 0x400) {
    FUN_1801ea9d0(&pvStack_a0);
  }
  uVar7 = _Query_perf_frequency();
  uVar8 = _Query_perf_counter();
  if (uVar7 == 10000000) {
    local_e0 = uVar8 * 100;
  }
  else if (uVar7 == 24000000) {
    local_e0 = (((longlong)uVar8 % 24000000) * 1000000000) / 24000000 +
               ((longlong)uVar8 / 24000000) * 1000000000;
  }
  else {
    if ((uVar8 | uVar7) >> 0x20 == 0) {
      uVar9 = (uVar8 & 0xffffffff) / (uVar7 & 0xffffffff);
      uVar8 = (uVar8 & 0xffffffff) % (uVar7 & 0xffffffff);
    }
    else {
      uVar9 = (longlong)uVar8 / (longlong)uVar7;
      uVar8 = (longlong)uVar8 % (longlong)uVar7;
    }
    uVar8 = uVar8 * 1000000000;
    if ((uVar7 | uVar8) >> 0x20 == 0) {
      uVar8 = (uVar8 & 0xffffffff) / (uVar7 & 0xffffffff);
    }
    else {
      uVar8 = (longlong)uVar8 / (longlong)uVar7;
    }
    local_e0 = uVar8 + uVar9 * 1000000000;
  }
  local_d8 = *(longlong *)(param_1 + 0x101b5c00);
  *(longlong *)(param_1 + 0x101b5c00) = local_d8 + 1;
  if (((*(char *)(param_1 + 0x101b5c08) == '\x01') && (*(char *)(param_1 + 0x443a98) == '\x01')) &&
     (*(ulonglong *)(param_1 + 0x443ae8) >> 0x20 != 0)) {
    *(longlong *)(param_1 + 0x101b5c10) = *(longlong *)(param_1 + 0x101b5c10) + 1;
    *(undefined1 *)(param_1 + 0x101b5c08) = 0;
  }
  local_d0 = (undefined4)*(undefined8 *)(param_1 + 0x101b5c10);
  uStack_cc = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x101b5c10) >> 0x20);
  dStack_c8 = (double)auVar18._0_4_ + *(double *)(param_1 + 0x101b5c28);
  *(double *)(param_1 + 0x101b5c28) = dStack_c8;
  uStack_c0 = *(undefined4 *)(param_1 + 0x6b47b8);
  uVar14 = 0;
  do {
    while( true ) {
      uVar8 = (ulonglong)uVar14;
      if (*(char *)(param_1 + 0x443a98 + uVar8 * 0x121e0) == '\x01') break;
LAB_18015fea1:
      uVar14 = uVar14 + 1;
      if (0x20 < uVar14) goto LAB_180160292;
    }
    lVar13 = uVar8 * 0x121e0 + param_1 + 0x443a98;
    uStack_a78 = *(undefined8 *)(param_1 + 0x699878 + uVar8 * 8);
    local_a80 = CONCAT44(local_a80._4_4_,uVar14);
    uStack_a70 = *(undefined8 *)(param_1 + 0x699980 + uVar8 * 8);
    local_a60 = *(undefined4 *)(lVar13 + 0xc);
    uStack_a68 = *(undefined8 *)(lVar13 + 4);
    uStack_a58 = *(undefined8 *)(param_1 + 0x699a88 + uVar8 * 8);
    uStack_a50 = CONCAT31(uStack_a50._1_3_,*(undefined1 *)(lVar13 + 0x11b30));
    memcpy((void *)((longlong)&uStack_a4c + 4),(void *)(lVar13 + 0x20),0x718);
    local_270 = *(undefined8 *)(lVar13 + 0x800);
    local_290 = *(undefined8 *)(lVar13 + 0x7e0);
    uStack_288 = *(undefined8 *)(lVar13 + 0x7e8);
    uStack_280 = *(undefined8 *)(lVar13 + 0x7f0);
    uStack_278 = *(undefined8 *)(lVar13 + 0x7f8);
    local_2b0 = *(undefined8 *)(lVar13 + 0x7c0);
    uStack_2a8 = *(undefined8 *)(lVar13 + 0x7c8);
    uStack_2a0 = *(undefined8 *)(lVar13 + 2000);
    uStack_298 = *(undefined8 *)(lVar13 + 0x7d8);
    local_330 = *(undefined8 *)(lVar13 + 0x740);
    uStack_328 = *(undefined8 *)(lVar13 + 0x748);
    uStack_320 = *(undefined8 *)(lVar13 + 0x750);
    uStack_318 = *(undefined8 *)(lVar13 + 0x758);
    local_310 = *(undefined8 *)(lVar13 + 0x760);
    uStack_308 = *(undefined8 *)(lVar13 + 0x768);
    uStack_300 = *(undefined8 *)(lVar13 + 0x770);
    uStack_2f8 = *(undefined8 *)(lVar13 + 0x778);
    local_2f0 = *(undefined8 *)(lVar13 + 0x780);
    uStack_2e8 = *(undefined8 *)(lVar13 + 0x788);
    uStack_2e0 = *(undefined8 *)(lVar13 + 0x790);
    uStack_2d8 = *(undefined8 *)(lVar13 + 0x798);
    local_2d0 = *(undefined8 *)(lVar13 + 0x7a0);
    uStack_2c8 = *(undefined8 *)(lVar13 + 0x7a8);
    uStack_2c0 = *(undefined8 *)(lVar13 + 0x7b0);
    uStack_2b8 = *(undefined8 *)(lVar13 + 0x7b8);
    local_1a8 = *(undefined8 *)(lVar13 + 0x11a80);
    local_1c8 = *(undefined8 *)(lVar13 + 0x11a60);
    uStack_1c0 = *(undefined8 *)(lVar13 + 0x11a68);
    uStack_1b8 = *(undefined8 *)(lVar13 + 0x11a70);
    uStack_1b0 = *(undefined8 *)(lVar13 + 0x11a78);
    local_1e8 = *(undefined8 *)(lVar13 + 0x11a40);
    uStack_1e0 = *(undefined8 *)(lVar13 + 0x11a48);
    uStack_1d8 = *(undefined8 *)(lVar13 + 0x11a50);
    uStack_1d0 = *(undefined8 *)(lVar13 + 0x11a58);
    local_268 = *(undefined8 *)(lVar13 + 0x119c0);
    uStack_260 = *(undefined8 *)(lVar13 + 0x119c8);
    uStack_258 = *(undefined8 *)(lVar13 + 0x119d0);
    uStack_250 = *(undefined8 *)(lVar13 + 0x119d8);
    local_248 = *(undefined8 *)(lVar13 + 0x119e0);
    uStack_240 = *(undefined8 *)(lVar13 + 0x119e8);
    uStack_238 = *(undefined8 *)(lVar13 + 0x119f0);
    uStack_230 = *(undefined8 *)(lVar13 + 0x119f8);
    local_228 = *(undefined8 *)(lVar13 + 0x11a00);
    uStack_220 = *(undefined8 *)(lVar13 + 0x11a08);
    uStack_218 = *(undefined8 *)(lVar13 + 0x11a10);
    uStack_210 = *(undefined8 *)(lVar13 + 0x11a18);
    local_208 = *(undefined8 *)(lVar13 + 0x11a20);
    uStack_200 = *(undefined8 *)(lVar13 + 0x11a28);
    uStack_1f8 = *(undefined8 *)(lVar13 + 0x11a30);
    uStack_1f0 = *(undefined8 *)(lVar13 + 0x11a38);
    uStack_120 = *(undefined8 *)(lVar13 + 0x888);
    uStack_118 = *(undefined8 *)(lVar13 + 0x890);
    local_1a0 = *(undefined8 *)(lVar13 + 0x808);
    uStack_198 = *(undefined8 *)(lVar13 + 0x810);
    uStack_190 = *(undefined8 *)(lVar13 + 0x818);
    uStack_188 = *(undefined8 *)(lVar13 + 0x820);
    local_180 = *(undefined1 (*) [32])(lVar13 + 0x828);
    local_160 = *(undefined8 *)(lVar13 + 0x848);
    uStack_158 = *(undefined8 *)(lVar13 + 0x850);
    uStack_150 = *(undefined8 *)(lVar13 + 0x858);
    uStack_148 = *(undefined8 *)(lVar13 + 0x860);
    uStack_140 = *(undefined8 *)(lVar13 + 0x868);
    uStack_138 = *(undefined8 *)(lVar13 + 0x870);
    local_130 = *(undefined8 *)(lVar13 + 0x878);
    uStack_128 = *(undefined8 *)(lVar13 + 0x880);
    local_110 = *(undefined8 *)(lVar13 + 0x121cc);
    uStack_108 = *(undefined8 *)(lVar13 + 0x121d4);
    uVar8 = 0xb4;
    if (*(int *)(lVar13 + 0x24) != 0xb8) {
      bVar4 = *(char *)(lVar13 + 0x21) - 1;
      if (bVar4 < 4) {
        uVar8 = 0x15007300500037 >> ((bVar4 & 3) << 4);
      }
      else {
        uVar5 = FUN_1801390b0(*(int *)(lVar13 + 0x24),0xb4);
        uVar8 = (ulonglong)uVar5;
      }
    }
    auVar18._0_8_ = FUN_180138c30(lVar13,uVar8);
    auVar18._8_56_ = extraout_var;
    auVar18 = ZEXT1664(auVar18._0_16_);
    bVar4 = *(char *)(lVar13 + 0x21) - 1;
    uVar8 = 0x3400330032005fU >> ((bVar4 & 3) << 4) & 0xffffffff;
    if (3 < bVar4) {
      uVar8 = 0;
    }
    uVar16 = FUN_180138c30(lVar13,uVar8);
    if (*(byte *)(lVar13 + 0x21) - 1 < 4) {
      cVar2 = *(char *)(lVar13 + 0x22);
      switch((uint)*(byte *)(lVar13 + 0x21)) {
      case 1:
        bVar4 = (cVar2 != '\x01') + 0x71;
        break;
      case 2:
        bVar4 = cVar2 == '\x01' | 0x6c;
        break;
      case 3:
        if (cVar2 == '\0') {
          bVar4 = 0x61;
        }
        else {
          bVar4 = 0x86;
          if (cVar2 != '\x01') goto LAB_180160111;
        }
        break;
      case 4:
        bVar4 = 0xaf;
        if (cVar2 != '\x01') {
          bVar4 = 0x70;
        }
      }
    }
    else {
LAB_180160111:
      bVar4 = 0;
    }
    uVar17 = FUN_180138c30(lVar13,bVar4);
    if (*(byte *)(lVar13 + 0x21) - 1 < 4) {
      cVar2 = *(char *)(lVar13 + 0x22);
      switch((uint)*(byte *)(lVar13 + 0x21)) {
      case 1:
        uVar11 = 0x95;
        if (cVar2 != '\x01') {
          uVar11 = 0xb1;
        }
        break;
      case 2:
        uVar11 = 0xa0;
        if (cVar2 != '\x01') {
          uVar11 = 0x8d;
        }
        break;
      case 3:
        uVar11 = 0xae;
        if (cVar2 != '\x01') {
          uVar11 = 0x2f;
        }
        break;
      case 4:
        uVar11 = 0xb0;
        if (cVar2 != '\x01') {
          uVar11 = 0x8e;
        }
      }
    }
    else {
      uVar11 = 0;
    }
    local_f4 = FUN_180138c30(lVar13,uVar11);
    local_f8 = uVar17;
    local_fc = uVar16;
    local_100 = auVar18._0_4_;
    local_f0 = FUN_1801ea250(*(undefined1 *)(lVar13 + 0x20),*(undefined1 *)(lVar13 + 0x21),
                             *(undefined1 *)(lVar13 + 0x22),*(undefined4 *)(lVar13 + 0x24),
                             lVar13 + 0x740,*(undefined4 *)(lVar13 + 0x38),
                             *(undefined4 *)(lVar13 + 0x98),*(undefined4 *)(lVar13 + 0x828));
    local_ec = FUN_180136da0(lVar13);
    local_ea = FUN_180137b10(lVar13);
    local_e8 = FUN_1801bb010(lVar13);
    pvVar10 = pvStack_b0;
    if (pvStack_b0 == pvStack_a8) {
      FUN_1801eea70(&local_b8,pvStack_b0,&local_a80);
      goto LAB_18015fea1;
    }
    memcpy(pvStack_b0,&local_a80,0x9a0);
    pvStack_b0 = (void *)((longlong)pvVar10 + 0x9a0);
    uVar14 = uVar14 + 1;
  } while (uVar14 < 0x21);
LAB_180160292:
  uVar14 = 0;
  do {
    while( true ) {
      lVar13 = (ulonglong)uVar14 * 0xa8;
      if (*(float *)(param_1 + 0x6b47c4 + lVar13) < *(float *)(param_1 + 0x6b4860 + lVar13)) break;
LAB_1801602c4:
      uVar14 = uVar14 + 1;
      if (0x3ff < uVar14) goto LAB_1801603af;
    }
    lVar13 = lVar13 + param_1 + 0x6b47c0;
    uStack_a78 = *(undefined8 *)(param_1 + 0x6de7c0 + (ulonglong)uVar14 * 8);
    local_a80 = CONCAT44(local_a80._4_4_,uVar14);
    uVar11 = *(undefined8 *)*(undefined1 (*) [32])(lVar13 + 0x18);
    local_a60 = (undefined4)uVar11;
    uStack_a5c = (undefined4)((ulonglong)uVar11 >> 0x20);
    uStack_a70 = *(undefined8 *)(lVar13 + 8);
    uStack_a68 = *(undefined8 *)(lVar13 + 0x10);
    uStack_a50 = *(undefined4 *)(lVar13 + 0x28);
    uStack_a58 = *(undefined8 *)(lVar13 + 0x20);
    uStack_a4c = *(undefined8 *)(lVar13 + 0x2c);
    auVar3 = *(undefined1 (*) [32])(lVar13 + 0x18);
    uStack_a44 = (undefined4)*(undefined8 *)(lVar13 + 0x34);
    uStack_a40 = (undefined4)((ulonglong)*(undefined8 *)(lVar13 + 0x34) >> 0x20);
    auVar1 = *(undefined1 (*) [32])(lVar13 + 0x74);
    local_a1c = auVar1._0_4_;
    uStack_a18 = auVar1._4_8_;
    uStack_a10 = auVar1._12_8_;
    uStack_a08 = auVar1._20_8_;
    uStack_a00 = auVar1._28_4_;
    uStack_a3c = (undefined4)*(undefined8 *)(lVar13 + 0x54);
    uStack_a38 = (undefined4)((ulonglong)*(undefined8 *)(lVar13 + 0x54) >> 0x20);
    uStack_a34 = (undefined4)*(undefined8 *)(lVar13 + 0x5c);
    uStack_a30 = (undefined4)((ulonglong)*(undefined8 *)(lVar13 + 0x5c) >> 0x20);
    uStack_a2c = (undefined4)*(undefined8 *)(lVar13 + 100);
    uStack_a28 = (undefined4)((ulonglong)*(undefined8 *)(lVar13 + 100) >> 0x20);
    uStack_a24 = (undefined4)*(undefined8 *)(lVar13 + 0x6c);
    uStack_a20 = (undefined4)((ulonglong)*(undefined8 *)(lVar13 + 0x6c) >> 0x20);
    local_9fc = (undefined4)*(undefined8 *)(lVar13 + 0x94);
    uStack_9f8 = (undefined4)((ulonglong)*(undefined8 *)(lVar13 + 0x94) >> 0x20);
    if (puStack_98 == local_90) {
      FUN_1801eec30(&pvStack_a0,puStack_98,&local_a80);
      goto LAB_1801602c4;
    }
    puStack_98[0xe] = uStack_a10;
    puStack_98[0xf] = uStack_a08;
    puStack_98[0x10] = CONCAT44(local_9fc,uStack_a00);
    puStack_98[0x11] = CONCAT44(uStack_9f4,uStack_9f8);
    puStack_98[0xc] = CONCAT44(local_a1c,uStack_a20);
    puStack_98[0xd] = uStack_a18;
    puStack_98[0xe] = uStack_a10;
    puStack_98[0xf] = uStack_a08;
    puStack_98[8] = CONCAT44(uStack_a3c,uStack_a40);
    puStack_98[9] = CONCAT44(uStack_a34,uStack_a38);
    puStack_98[10] = CONCAT44(uStack_a2c,uStack_a30);
    puStack_98[0xb] = CONCAT44(uStack_a24,uStack_a28);
    *(undefined1 (*) [32])(puStack_98 + 4) = auVar3;
    *puStack_98 = local_a80;
    puStack_98[1] = uStack_a78;
    puStack_98[2] = uStack_a70;
    puStack_98[3] = uStack_a68;
    puStack_98 = puStack_98 + 0x12;
    uVar14 = uVar14 + 1;
  } while (uVar14 < 0x400);
LAB_1801603af:
  uVar7 = _Query_perf_frequency();
  uVar8 = _Query_perf_counter();
  if (uVar7 == 10000000) {
    lVar13 = uVar8 * 100;
  }
  else if (uVar7 == 24000000) {
    lVar13 = (((longlong)uVar8 % 24000000) * 1000000000) / 24000000 +
             ((longlong)uVar8 / 24000000) * 1000000000;
  }
  else {
    if ((uVar8 | uVar7) >> 0x20 == 0) {
      uVar9 = (uVar8 & 0xffffffff) / (uVar7 & 0xffffffff);
      uVar8 = (uVar8 & 0xffffffff) % (uVar7 & 0xffffffff);
    }
    else {
      uVar9 = (longlong)uVar8 / (longlong)uVar7;
      uVar8 = (longlong)uVar8 % (longlong)uVar7;
    }
    uVar8 = uVar8 * 1000000000;
    if ((uVar7 | uVar8) >> 0x20 == 0) {
      uVar8 = (uVar8 & 0xffffffff) / (uVar7 & 0xffffffff);
    }
    else {
      uVar8 = (longlong)uVar8 / (longlong)uVar7;
    }
    lVar13 = uVar8 + uVar9 * 1000000000;
  }
  uVar7 = _Query_perf_frequency();
  uVar8 = _Query_perf_counter();
  if (uVar7 == 10000000) {
    lVar15 = uVar8 * 100;
  }
  else if (uVar7 == 24000000) {
    lVar15 = (((longlong)uVar8 % 24000000) * 1000000000) / 24000000 +
             ((longlong)uVar8 / 24000000) * 1000000000;
  }
  else {
    if ((uVar8 | uVar7) >> 0x20 == 0) {
      uVar9 = (uVar8 & 0xffffffff) / (uVar7 & 0xffffffff);
      uVar8 = (uVar8 & 0xffffffff) % (uVar7 & 0xffffffff);
    }
    else {
      uVar9 = (longlong)uVar8 / (longlong)uVar7;
      uVar8 = (longlong)uVar8 % (longlong)uVar7;
    }
    uVar8 = uVar8 * 1000000000;
    if ((uVar7 | uVar8) >> 0x20 == 0) {
      uVar8 = (uVar8 & 0xffffffff) / (uVar7 & 0xffffffff);
    }
    else {
      uVar8 = (longlong)uVar8 / (longlong)uVar7;
    }
    lVar15 = uVar8 + uVar9 * 1000000000;
  }
  iVar6 = _Mtx_lock(param_1 + 0x10087ed8);
  if (iVar6 == 0) {
    if (*(int *)(param_1 + 0x10087f24) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x10087f24) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    lVar13 = lVar13 - local_e0;
    FUN_1801bb1a0(param_1 + 0x10088298);
    _Mtx_unlock(param_1 + 0x10087ed8);
    uVar7 = _Query_perf_frequency();
    uVar8 = _Query_perf_counter();
    if (uVar7 == 10000000) {
      lVar12 = uVar8 * 100;
    }
    else if (uVar7 == 24000000) {
      lVar12 = (((longlong)uVar8 % 24000000) * 1000000000) / 24000000 +
               ((longlong)uVar8 / 24000000) * 1000000000;
    }
    else {
      if ((uVar8 | uVar7) >> 0x20 == 0) {
        uVar9 = (uVar8 & 0xffffffff) / (uVar7 & 0xffffffff);
        uVar8 = (uVar8 & 0xffffffff) % (uVar7 & 0xffffffff);
      }
      else {
        uVar9 = (longlong)uVar8 / (longlong)uVar7;
        uVar8 = (longlong)uVar8 % (longlong)uVar7;
      }
      uVar8 = uVar8 * 1000000000;
      if ((uVar7 | uVar8) >> 0x20 == 0) {
        uVar8 = (uVar8 & 0xffffffff) / (uVar7 & 0xffffffff);
      }
      else {
        uVar8 = (longlong)uVar8 / (longlong)uVar7;
      }
      lVar12 = uVar8 + uVar9 * 1000000000;
    }
    *(longlong *)(param_1 + 0x101b5c30) = lVar13;
    *(longlong *)(param_1 + 0x101b5c38) = lVar12 - lVar15;
    if (pvStack_a0 != (void *)0x0) {
      pvVar10 = pvStack_a0;
      if ((0xfff < (ulonglong)((longlong)local_90 - (longlong)pvStack_a0)) &&
         (pvVar10 = *(void **)((longlong)pvStack_a0 + -8),
         0x1f < (ulonglong)((longlong)pvStack_a0 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar10);
      pvStack_a0 = (void *)0x0;
      puStack_98 = (undefined8 *)0x0;
      local_90 = (undefined8 *)0x0;
    }
    if (local_b8 != (void *)0x0) {
      pvVar10 = local_b8;
      if ((0xfff < (ulonglong)((longlong)pvStack_a8 - (longlong)local_b8)) &&
         (pvVar10 = *(void **)((longlong)local_b8 + -8),
         0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar10);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(5);
}



// ===== FUN_1800df5a0 @ 1800df5a0 =====

undefined8 FUN_1800df5a0(float *param_1,float *param_2)

{
  if ((((((((*param_1 == *param_2) && (!NAN(*param_1) && !NAN(*param_2))) &&
          (param_1[1] == param_2[1])) &&
         (((!NAN(param_1[1]) && !NAN(param_2[1]) && (param_1[2] == param_2[2])) &&
          ((!NAN(param_1[2]) && !NAN(param_2[2]) &&
           ((param_1[3] == param_2[3] && (!NAN(param_1[3]) && !NAN(param_2[3]))))))))) &&
        (param_1[4] == param_2[4])) &&
       ((((((!NAN(param_1[4]) && !NAN(param_2[4]) && (param_1[5] == param_2[5])) &&
           (!NAN(param_1[5]) && !NAN(param_2[5]))) &&
          ((param_1[6] == param_2[6] && (!NAN(param_1[6]) && !NAN(param_2[6]))))) &&
         (param_1[7] == param_2[7])) &&
        (((!NAN(param_1[7]) && !NAN(param_2[7]) && (param_1[8] == param_2[8])) &&
         (((!NAN(param_1[8]) && !NAN(param_2[8]) &&
           (((param_1[9] == param_2[9] && (!NAN(param_1[9]) && !NAN(param_2[9]))) &&
            (param_1[10] == param_2[10])))) &&
          (((!NAN(param_1[10]) && !NAN(param_2[10]) && (param_1[0xb] == param_2[0xb])) &&
           (!NAN(param_1[0xb]) && !NAN(param_2[0xb]))))))))))) &&
      (((param_1[0xc] == param_2[0xc] && (!NAN(param_1[0xc]) && !NAN(param_2[0xc]))) &&
       ((param_1[0xd] == param_2[0xd] &&
        (((!NAN(param_1[0xd]) && !NAN(param_2[0xd]) && (param_1[0xe] == param_2[0xe])) &&
         (!NAN(param_1[0xe]) && !NAN(param_2[0xe]))))))))) &&
     ((param_1[0xf] == param_2[0xf] && (!NAN(param_1[0xf]) && !NAN(param_2[0xf]))))) {
    return 1;
  }
  return 0;
}



// ===== FUN_1803254e0 @ 1803254e0 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803254e0(longlong param_1,uint param_2,uint param_3,longlong param_4)

{
  PSRWLOCK SRWLock;
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  byte *pbVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  double dVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  double dVar27;
  undefined1 auVar28 [12];
  undefined1 in_ZMM4 [64];
  undefined1 auVar29 [16];
  double dVar30;
  undefined8 uVar31;
  undefined1 auVar32 [64];
  undefined1 auVar33 [64];
  undefined1 local_388 [32];
  undefined1 local_368 [32];
  undefined1 local_348 [32];
  undefined1 local_328 [32];
  undefined1 local_308 [32];
  undefined1 local_2e8 [32];
  undefined1 local_2c8 [32];
  undefined1 local_2a8 [32];
  undefined4 local_288;
  double local_280 [72];
  
  uVar12 = (ulonglong)param_2;
  if ((ulonglong)(param_4 - *(longlong *)(param_1 + 0x200)) < 0xfa &&
      *(longlong *)(param_1 + 0x200) != 0) {
    return;
  }
  *(longlong *)(param_1 + 0x200) = param_4;
  uVar8 = *(uint *)(param_1 + 4);
  uVar9 = (ulonglong)uVar8;
  uVar10 = uVar8 >> 1;
  uVar15 = (ulonglong)uVar10;
  uVar18 = 0x40;
  if (uVar10 < 0x40) {
    uVar18 = uVar15;
  }
  uVar19 = 2;
  if (uVar10 < 2) {
    uVar19 = uVar15;
  }
  memset(local_280,0,0x208);
  auVar28 = in_ZMM4._4_12_;
  auVar21 = ZEXT816(0);
  local_2a8 = ZEXT1632(auVar21);
  local_2c8 = ZEXT1632(auVar21);
  local_2e8 = ZEXT1632(auVar21);
  local_308 = local_2e8;
  local_328 = local_2e8;
  local_348 = local_2e8;
  local_368 = ZEXT1632(auVar21);
  local_388 = ZEXT1632(auVar21);
  local_288 = 0;
  uVar5 = *(uint *)(param_1 + 0x188);
  uVar13 = (ulonglong)uVar5;
  if (uVar5 < uVar8 + uVar5) {
    uVar5 = 0;
    uVar6 = 4;
    if (uVar10 < 4) {
      uVar6 = uVar15;
    }
    uVar11 = (ulonglong)param_3;
    uVar7 = (ulonglong)*(uint *)(param_1 + 0x18c);
    dVar30 = 0.0;
    uVar31 = 0;
    auVar32 = ZEXT864(0x4530000043300000);
    auVar33 = ZEXT1664(_DAT_1804e7f50);
    uVar15 = uVar13;
    do {
      if ((uint)uVar7 < (int)uVar9 + (uint)uVar7) {
        uVar13 = uVar7;
        do {
          uVar16 = 0xffffffffffffffff;
          if (uVar13 < uVar7) {
LAB_180325790:
            if (uVar16 <= uVar18 * uVar18) goto LAB_180325799;
          }
          else {
            uVar10 = *(uint *)(param_1 + 0x188);
            if (((uVar15 < uVar10) || (uVar17 = uVar10 + uVar9, uVar17 <= uVar15)) ||
               (uVar9 + uVar7 <= uVar13)) goto LAB_180325790;
            if (2 < (uint)uVar9) {
              uVar17 = uVar17 - 2;
              uVar16 = (ulonglong)(uVar10 + 1);
              if ((longlong)(ulonglong)(uVar10 + 1) < (longlong)(uVar15 - 2)) {
                uVar16 = uVar15 - 2;
              }
              if ((longlong)(uVar15 + 2) < (longlong)uVar17) {
                uVar17 = uVar15 + 2;
              }
              if (uVar16 <= uVar12) {
                uVar16 = uVar12;
              }
              if ((longlong)uVar17 < (longlong)uVar12) {
                uVar16 = uVar17;
              }
              uVar17 = (uVar9 + uVar7) - 2;
              uVar7 = (ulonglong)((int)uVar7 + 1);
              if ((longlong)uVar7 < (longlong)(uVar13 - 2)) {
                uVar7 = uVar13 - 2;
              }
              if ((longlong)(uVar13 + 2) < (longlong)uVar17) {
                uVar17 = uVar13 + 2;
              }
              if (uVar7 <= uVar11) {
                uVar7 = uVar11;
              }
              if ((longlong)uVar17 < (longlong)uVar11) {
                uVar7 = uVar17;
              }
              uVar16 = (uVar7 - uVar11) * (uVar7 - uVar11) + (uVar16 - uVar12) * (uVar16 - uVar12);
              goto LAB_180325790;
            }
            uVar16 = 0;
LAB_180325799:
            auVar21._8_8_ = 0;
            auVar21._0_8_ = uVar16;
            auVar21 = vpunpckldq_avx(auVar21,auVar32._0_16_);
            auVar22 = vsubpd_avx(auVar21,auVar33._0_16_);
            auVar21 = vshufpd_avx(auVar22,auVar22,1);
            auVar22._0_8_ = SQRT(auVar21._0_8_ + auVar22._0_8_);
            auVar22._8_8_ = 0;
            auVar21 = vroundsd_avx(auVar22,auVar22,10);
            uVar16 = (ulonglong)auVar21._0_8_;
            uVar7 = (uVar13 & 0xffffffff) % uVar9;
            uVar9 = (uVar15 & 0xffffffff) % uVar9;
            lVar2 = *(longlong *)(param_1 + 0xb8);
            lVar3 = *(longlong *)(param_1 + 0xb0);
            SRWLock = (PSRWLOCK)
                      (uVar9 * 8 + *(longlong *)(param_1 + 200) +
                      uVar7 * *(longlong *)(param_1 + 0xd0) * 8);
            in_ZMM4 = ZEXT1664(in_ZMM4._0_16_);
            auVar32 = ZEXT1664(auVar32._0_16_);
            auVar33 = ZEXT1664(auVar33._0_16_);
            iVar4 = FUN_1804d5a28(SRWLock);
            if (iVar4 == 0) {
              *(int *)(local_388 + (uVar16 & 0xffffffff) * 4) =
                   *(int *)(local_388 + (uVar16 & 0xffffffff) * 4) + 1;
            }
            else {
              pbVar14 = (byte *)(uVar9 * 0x90d20 + lVar3 + lVar2 * uVar7 * 0x90d20);
              if ((uVar15 == *(uint *)(pbVar14 + 0x40)) && (uVar13 == *(uint *)(pbVar14 + 0x44))) {
                uVar10 = *(uint *)(pbVar14 + 0x30);
                bVar1 = *pbVar14;
                if ((uVar10 == 0 & (bVar1 ^ 1)) == 0) {
                  local_280[uVar16 & 0xffffffff] = (double)uVar10 + local_280[uVar16 & 0xffffffff];
                }
                else {
                  *(int *)(local_388 + (uVar16 & 0xffffffff) * 4) =
                       *(int *)(local_388 + (uVar16 & 0xffffffff) * 4) + 1;
                }
                if (((bVar1 & 1) != 0) &&
                   ((uVar13 - uVar11) * (uVar13 - uVar11) + (uVar15 - uVar12) * (uVar15 - uVar12) <=
                    uVar6 * uVar6)) {
                  dVar30 = dVar30 + (double)uVar10;
                  uVar31 = 0;
                  uVar5 = uVar5 + 1;
                }
              }
              else {
                *(int *)(local_388 + (uVar16 & 0xffffffff) * 4) =
                     *(int *)(local_388 + (uVar16 & 0xffffffff) * 4) + 1;
              }
              ReleaseSRWLockShared(SRWLock);
            }
          }
          uVar13 = uVar13 + 1;
          uVar9 = (ulonglong)*(uint *)(param_1 + 4);
          uVar7 = (ulonglong)*(uint *)(param_1 + 0x18c);
        } while (uVar13 < *(uint *)(param_1 + 4) + *(uint *)(param_1 + 0x18c));
        uVar13 = (ulonglong)*(uint *)(param_1 + 0x188);
      }
      auVar28 = in_ZMM4._4_12_;
      uVar15 = uVar15 + 1;
    } while (uVar15 < (uint)((int)uVar9 + (int)uVar13));
    if (uVar5 != 0) {
      auVar23._0_8_ = dVar30 / (double)uVar5;
      auVar23._8_8_ = uVar31;
      goto LAB_1803258f4;
    }
  }
  auVar23 = ZEXT816(0x3ff4000000000000);
LAB_1803258f4:
  auVar21 = vmaxsd_avx(auVar23,ZEXT816(0x3ff0000000000000));
  uVar12 = *(ulonglong *)(param_1 + 0x98);
  uVar15 = (ulonglong)(uint)(*(int *)(param_1 + 8) * 2);
  uVar9 = uVar12 >> 2;
  if (uVar15 <= uVar12 >> 2) {
    uVar9 = uVar15;
  }
  if (uVar9 < uVar12 / 10) {
    uVar9 = uVar12 / 10;
  }
  auVar25._8_8_ = 0;
  auVar25._0_8_ = uVar12 - uVar9;
  auVar22 = vpunpckldq_avx(auVar25,_DAT_1804e7f40);
  auVar23 = vsubpd_avx(auVar22,_DAT_1804e7f50);
  auVar22 = vshufpd_avx(auVar23,auVar23,1);
  dVar30 = auVar22._0_8_ + auVar23._0_8_;
  uVar10 = (int)uVar18 + 1;
  dVar20 = auVar21._0_8_;
  uVar12 = uVar19;
  if (uVar8 < 2) {
    dVar27 = 0.0;
    uVar9 = 0;
  }
  else {
    dVar27 = 0.0;
    uVar9 = 0;
    do {
      dVar27 = dVar27 + (double)*(uint *)(local_388 + uVar9 * 4) * dVar20 + local_280[uVar9];
      uVar15 = uVar9 & 0xffffffff;
      if (uVar9 < uVar19) {
        uVar15 = uVar12;
      }
      if (dVar30 < dVar27) {
        uVar15 = uVar12;
      }
      dVar27 = dVar27 + (double)*(uint *)(local_388 + uVar9 * 4 + 4) * dVar20 + local_280[uVar9 + 1]
      ;
      uVar12 = uVar9 + 1 & 0xffffffff;
      if (uVar9 + 1 < uVar19) {
        uVar12 = uVar15;
      }
      if (dVar30 < dVar27) {
        uVar12 = uVar15;
      }
      uVar9 = uVar9 + 2;
    } while (uVar9 != (uVar10 & 0xfe));
  }
  if ((uVar10 & 1) != 0) {
    uVar8 = (uint)uVar9;
    if (uVar9 < uVar19) {
      uVar8 = (uint)uVar12;
    }
    if (dVar30 < dVar27 + (double)*(uint *)(local_388 + uVar9 * 4) * dVar20 + local_280[uVar9]) {
      uVar8 = (uint)uVar12;
    }
    uVar12 = (ulonglong)uVar8;
  }
  auVar24._0_4_ = (float)(int)uVar18;
  auVar24._4_12_ = auVar28;
  auVar26._0_4_ = (float)(int)uVar19;
  auVar26._4_12_ = auVar28;
  auVar21 = ZEXT416((uint)((float)uVar12 - *(float *)(param_1 + 0x1f8)));
  auVar22 = vmaxss_avx(SUB6416(ZEXT464(0xc0000000),0),auVar21);
  auVar21 = vcmpss_avx(SUB6416(ZEXT464(0x3f000000),0),auVar21,1);
  auVar29._8_4_ = 0x3f000000;
  auVar29._0_8_ = 0x3f0000003f000000;
  auVar29._12_4_ = 0x3f000000;
  auVar21 = vblendvps_avx(auVar22,auVar29,auVar21);
  auVar21 = ZEXT416((uint)(*(float *)(param_1 + 0x1f8) + auVar21._0_4_));
  auVar22 = vmaxss_avx(auVar26,auVar21);
  auVar21 = vcmpss_avx(auVar24,auVar21,1);
  auVar21 = vblendvps_avx(auVar22,auVar24,auVar21);
  *(int *)(param_1 + 0x1f8) = auVar21._0_4_;
                    /* WARNING: Read-only address (ram,0x0001804e7f40) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7f50) is written */
  return;
}



// ===== FUN_1800df010 @ 1800df010 =====

void FUN_1800df010(longlong param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *_Memory;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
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
  int iVar18;
  longlong lVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  
  iVar18 = _Mtx_lock();
  if (iVar18 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0x4c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x4c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  uVar23 = *(ulonglong *)(param_1 + 0x58);
  uVar20 = *(ulonglong *)(param_1 + 0x60);
  if (uVar23 < uVar20) goto LAB_1800df1cb;
  uVar24 = 4;
  if (uVar20 != 0) {
    uVar24 = uVar20 * 2;
  }
  if (uVar24 <= uVar20) goto LAB_1800df1cb;
  lVar19 = thunk_FUN_1804d5294(-(ulonglong)(uVar24 >> 0x3e != 0) | uVar24 * 4);
  _Memory = *(void **)(param_1 + 0x50);
  if (uVar23 == 0) {
    if (_Memory != (void *)0x0) goto LAB_1800df1b7;
    uVar23 = 0;
  }
  else {
    uVar20 = 0;
    if ((3 < uVar23) && (0x7f < (ulonglong)(lVar19 - (longlong)_Memory))) {
      if (uVar23 < 0x20) {
        uVar21 = 0;
      }
      else {
        uVar20 = uVar23 & 0xffffffffffffffe0;
        uVar21 = 0;
        do {
          puVar1 = (undefined8 *)((longlong)_Memory + uVar21 * 4);
          uVar3 = puVar1[1];
          uVar4 = puVar1[2];
          uVar5 = puVar1[3];
          puVar2 = (undefined8 *)((longlong)_Memory + uVar21 * 4 + 0x20);
          uVar6 = *puVar2;
          uVar7 = puVar2[1];
          uVar8 = puVar2[2];
          uVar9 = puVar2[3];
          puVar2 = (undefined8 *)((longlong)_Memory + uVar21 * 4 + 0x40);
          uVar10 = *puVar2;
          uVar11 = puVar2[1];
          uVar12 = puVar2[2];
          uVar13 = puVar2[3];
          puVar2 = (undefined8 *)((longlong)_Memory + uVar21 * 4 + 0x60);
          uVar14 = *puVar2;
          uVar15 = puVar2[1];
          uVar16 = puVar2[2];
          uVar17 = puVar2[3];
          puVar2 = (undefined8 *)(lVar19 + uVar21 * 4);
          *puVar2 = *puVar1;
          puVar2[1] = uVar3;
          puVar2[2] = uVar4;
          puVar2[3] = uVar5;
          puVar1 = (undefined8 *)(lVar19 + 0x20 + uVar21 * 4);
          *puVar1 = uVar6;
          puVar1[1] = uVar7;
          puVar1[2] = uVar8;
          puVar1[3] = uVar9;
          puVar1 = (undefined8 *)(lVar19 + 0x40 + uVar21 * 4);
          *puVar1 = uVar10;
          puVar1[1] = uVar11;
          puVar1[2] = uVar12;
          puVar1[3] = uVar13;
          puVar1 = (undefined8 *)(lVar19 + 0x60 + uVar21 * 4);
          *puVar1 = uVar14;
          puVar1[1] = uVar15;
          puVar1[2] = uVar16;
          puVar1[3] = uVar17;
          uVar21 = uVar21 + 0x20;
        } while (uVar20 != uVar21);
        if (uVar23 == uVar20) goto LAB_1800df1b7;
        uVar21 = uVar20;
        if ((uVar23 & 0x1c) == 0) goto LAB_1800df158;
      }
      uVar20 = uVar23 & 0xfffffffffffffffc;
      do {
        puVar1 = (undefined8 *)((longlong)_Memory + uVar21 * 4);
        uVar3 = puVar1[1];
        puVar2 = (undefined8 *)(lVar19 + uVar21 * 4);
        *puVar2 = *puVar1;
        puVar2[1] = uVar3;
        uVar21 = uVar21 + 4;
      } while (uVar20 != uVar21);
      if (uVar23 == uVar20) goto LAB_1800df1b7;
    }
LAB_1800df158:
    uVar22 = uVar20;
    for (uVar21 = uVar23 & 3; uVar21 != 0; uVar21 = uVar21 - 1) {
      *(undefined4 *)(lVar19 + uVar22 * 4) = *(undefined4 *)((longlong)_Memory + uVar22 * 4);
      uVar22 = uVar22 + 1;
    }
    if (uVar20 - uVar23 < 0xfffffffffffffffd) {
      do {
        *(undefined4 *)(lVar19 + uVar22 * 4) = *(undefined4 *)((longlong)_Memory + uVar22 * 4);
        *(undefined4 *)(lVar19 + 4 + uVar22 * 4) =
             *(undefined4 *)((longlong)_Memory + uVar22 * 4 + 4);
        *(undefined4 *)(lVar19 + 8 + uVar22 * 4) =
             *(undefined4 *)((longlong)_Memory + uVar22 * 4 + 8);
        *(undefined4 *)(lVar19 + 0xc + uVar22 * 4) =
             *(undefined4 *)((longlong)_Memory + uVar22 * 4 + 0xc);
        uVar22 = uVar22 + 4;
      } while (uVar23 != uVar22);
    }
LAB_1800df1b7:
    free(_Memory);
    uVar23 = *(ulonglong *)(param_1 + 0x58);
  }
  *(longlong *)(param_1 + 0x50) = lVar19;
  *(ulonglong *)(param_1 + 0x60) = uVar24;
LAB_1800df1cb:
  *(ulonglong *)(param_1 + 0x58) = uVar23 + 1;
  *(undefined4 *)(*(longlong *)(param_1 + 0x50) + uVar23 * 4) = param_2;
  _Mtx_unlock(param_1);
  return;
}



// ===== FUN_1800e0330 @ 1800e0330 =====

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



// ===== put @ EXTERNAL:00000120 =====
// decompile failed

// ===== ReleaseSRWLockShared @ 1804d5a44 =====

void __stdcall ReleaseSRWLockShared(PSRWLOCK SRWLock)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d5a44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ReleaseSRWLockShared(SRWLock);
  return;
}



// ===== _Mtx_unlock @ 1804d9750 =====

void _Mtx_unlock(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Mtx_unlock();
  return;
}



// ===== widen @ EXTERNAL:00000130 =====
// decompile failed

// ===== FUN_1801122c0 @ 1801122c0 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1801122c0(uint param_1,uint param_2,ulonglong *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  int iVar7;
  ulonglong uVar8;
  float fVar9;
  float fVar10;
  undefined8 in_XMM0_Qb;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  double dVar13;
  double dVar14;
  undefined8 in_XMM1_Qb;
  undefined1 auVar15 [16];
  double dVar16;
  double dVar17;
  undefined1 auVar18 [64];
  undefined1 auVar19 [64];
  undefined1 auVar20 [64];
  undefined1 auVar21 [64];
  
  auVar18 = ZEXT1664(CONCAT88(in_XMM0_Qb,(double)param_2));
  dVar17 = (double)param_2 * 0.25;
  dVar16 = dVar17 + 10074.0;
  auVar19 = ZEXT1664(CONCAT88(in_XMM1_Qb,(double)param_1));
  dVar14 = (double)param_1 * 0.25;
  dVar13 = dVar14 + 8982.0;
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
    memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
    memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
    _DAT_18057fc58 = 0xd830f5a5b89a097;
    uRam000000018057fc60 = 0xe107e9c235605fc9;
    uRam000000018057fc68 = 0x63088e451e67248c;
    uRam000000018057fc70 = 0x9406be170a15f025;
    _DAT_18057fc78 = 0x3ec51a004bea78f7;
    uRam000000018057fc80 = 0x200b2375cbdbfc5e;
    uRam000000018057fc88 = 0x573895ed5821b139;
    uRam000000018057fc90 = 0xaf44a8ab887d14ae;
    _DAT_18057fc98 = 0xa61b308b8647a54a;
    uRam000000018057fca0 = 0x7ae56f53e79e924d;
    uRam000000018057fca8 = 0x295c69dce685d33c;
    uRam000000018057fcb0 = 0x368f66f428f52e37;
    _DAT_18057fcb8 = 0x4950d801a13f1941;
    uRam000000018057fcc0 = 0xa91259d0bb844cd1;
    uRam000000018057fcc8 = 0x569fbc748287c4c8;
    uRam000000018057fcd0 = 0x4003baadc66d64a4;
    _DAT_18057fcd8 = 0xca057b7cfae2d934;
    uRam000000018057fce0 = 0xd45552ff7e769326;
    uRam000000018057fce8 = 0x113a102fe33bcecf;
    uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
    _DAT_18057fcf8 = 0x46a39a2c0298f877;
    uRam000000018057fd00 = 0x9ac2ba79b6599dd;
    uRam000000018057fd08 = 0x6e6c6213fd271681;
    uRam000000018057fd10 = 0x6870b9b2e8e0714f;
    _DAT_18057fd18 = 0xc1f222fbe461f6da;
    uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
    uRam000000018057fd28 = 0x6bef0ef9eb913351;
    uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
    _DAT_18057fd38 = 0x2d327973b0cc54b8;
    uRam000000018057fd40 = 0x5dcdec8afe96047f;
    uRam000000018057fd48 = 0x8df348181d4372de;
    uRam000000018057fd50 = 0xb49c3dd7424ec380;
    DAT_180580158 = 0x3fd76cf5d0b09954;
    DAT_180580160 = 0x3fcb0cb174df99c8;
    uRam0000000180580168 = 0x3fd3c6ef372fe950;
    uRam0000000180580170 = 0x3fc1b06d1d200913;
    lVar6 = 0;
    do {
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
      (&DAT_18057fd58)[lVar6] = bVar1;
      (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
      (&DAT_18057fd59)[lVar6] = bVar1;
      (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      lVar6 = lVar6 + 2;
    } while (lVar6 != 0x200);
    auVar18 = ZEXT1664(auVar18._0_16_);
    auVar19 = ZEXT1664(auVar19._0_16_);
    _Init_thread_footer(&DAT_180580178);
  }
  fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
  dVar16 = auVar19._0_8_ + (double)fVar9;
  uVar2 = 0;
  if ((0.0 < dVar16) && (uVar2 = 0xffffffff, dVar16 < 4294967295.0)) {
    uVar2 = (uint)(longlong)dVar16;
  }
  dVar16 = dVar17 + 60293.0;
  dVar13 = dVar14 + 5663.0;
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
    memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
    memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
    _DAT_18057fc58 = 0xd830f5a5b89a097;
    uRam000000018057fc60 = 0xe107e9c235605fc9;
    uRam000000018057fc68 = 0x63088e451e67248c;
    uRam000000018057fc70 = 0x9406be170a15f025;
    _DAT_18057fc78 = 0x3ec51a004bea78f7;
    uRam000000018057fc80 = 0x200b2375cbdbfc5e;
    uRam000000018057fc88 = 0x573895ed5821b139;
    uRam000000018057fc90 = 0xaf44a8ab887d14ae;
    _DAT_18057fc98 = 0xa61b308b8647a54a;
    uRam000000018057fca0 = 0x7ae56f53e79e924d;
    uRam000000018057fca8 = 0x295c69dce685d33c;
    uRam000000018057fcb0 = 0x368f66f428f52e37;
    _DAT_18057fcb8 = 0x4950d801a13f1941;
    uRam000000018057fcc0 = 0xa91259d0bb844cd1;
    uRam000000018057fcc8 = 0x569fbc748287c4c8;
    uRam000000018057fcd0 = 0x4003baadc66d64a4;
    _DAT_18057fcd8 = 0xca057b7cfae2d934;
    uRam000000018057fce0 = 0xd45552ff7e769326;
    uRam000000018057fce8 = 0x113a102fe33bcecf;
    uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
    _DAT_18057fcf8 = 0x46a39a2c0298f877;
    uRam000000018057fd00 = 0x9ac2ba79b6599dd;
    uRam000000018057fd08 = 0x6e6c6213fd271681;
    uRam000000018057fd10 = 0x6870b9b2e8e0714f;
    _DAT_18057fd18 = 0xc1f222fbe461f6da;
    uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
    uRam000000018057fd28 = 0x6bef0ef9eb913351;
    uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
    _DAT_18057fd38 = 0x2d327973b0cc54b8;
    uRam000000018057fd40 = 0x5dcdec8afe96047f;
    uRam000000018057fd48 = 0x8df348181d4372de;
    uRam000000018057fd50 = 0xb49c3dd7424ec380;
    DAT_180580158 = 0x3fd76cf5d0b09954;
    DAT_180580160 = 0x3fcb0cb174df99c8;
    uRam0000000180580168 = 0x3fd3c6ef372fe950;
    uRam0000000180580170 = 0x3fc1b06d1d200913;
    lVar6 = 0;
    do {
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
      (&DAT_18057fd58)[lVar6] = bVar1;
      (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
      (&DAT_18057fd59)[lVar6] = bVar1;
      (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      lVar6 = lVar6 + 2;
    } while (lVar6 != 0x200);
    auVar18 = ZEXT1664(auVar18._0_16_);
    auVar19 = ZEXT1664(auVar19._0_16_);
    _Init_thread_footer(&DAT_180580178);
  }
  fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
  dVar16 = auVar18._0_8_ + (double)fVar9;
  uVar8 = 0;
  if ((0.0 < dVar16) && (uVar8 = 0x3fffffff, dVar16 < 4294967295.0)) {
    uVar8 = (ulonglong)(longlong)dVar16 >> 2 & 0x3fffffff;
  }
  *param_3 = (ulonglong)(uVar2 & 0xfffffffc) | uVar8 << 0x22;
  dVar16 = auVar18._0_8_ * 0.2 + 53354.0;
  dVar13 = auVar19._0_8_ * 0.2 + 76363.0;
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
    memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
    memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
    _DAT_18057fc58 = 0xd830f5a5b89a097;
    uRam000000018057fc60 = 0xe107e9c235605fc9;
    uRam000000018057fc68 = 0x63088e451e67248c;
    uRam000000018057fc70 = 0x9406be170a15f025;
    _DAT_18057fc78 = 0x3ec51a004bea78f7;
    uRam000000018057fc80 = 0x200b2375cbdbfc5e;
    uRam000000018057fc88 = 0x573895ed5821b139;
    uRam000000018057fc90 = 0xaf44a8ab887d14ae;
    _DAT_18057fc98 = 0xa61b308b8647a54a;
    uRam000000018057fca0 = 0x7ae56f53e79e924d;
    uRam000000018057fca8 = 0x295c69dce685d33c;
    uRam000000018057fcb0 = 0x368f66f428f52e37;
    _DAT_18057fcb8 = 0x4950d801a13f1941;
    uRam000000018057fcc0 = 0xa91259d0bb844cd1;
    uRam000000018057fcc8 = 0x569fbc748287c4c8;
    uRam000000018057fcd0 = 0x4003baadc66d64a4;
    _DAT_18057fcd8 = 0xca057b7cfae2d934;
    uRam000000018057fce0 = 0xd45552ff7e769326;
    uRam000000018057fce8 = 0x113a102fe33bcecf;
    uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
    _DAT_18057fcf8 = 0x46a39a2c0298f877;
    uRam000000018057fd00 = 0x9ac2ba79b6599dd;
    uRam000000018057fd08 = 0x6e6c6213fd271681;
    uRam000000018057fd10 = 0x6870b9b2e8e0714f;
    _DAT_18057fd18 = 0xc1f222fbe461f6da;
    uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
    uRam000000018057fd28 = 0x6bef0ef9eb913351;
    uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
    _DAT_18057fd38 = 0x2d327973b0cc54b8;
    uRam000000018057fd40 = 0x5dcdec8afe96047f;
    uRam000000018057fd48 = 0x8df348181d4372de;
    uRam000000018057fd50 = 0xb49c3dd7424ec380;
    DAT_180580158 = 0x3fd76cf5d0b09954;
    DAT_180580160 = 0x3fcb0cb174df99c8;
    uRam0000000180580168 = 0x3fd3c6ef372fe950;
    uRam0000000180580170 = 0x3fc1b06d1d200913;
    lVar6 = 0;
    do {
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
      (&DAT_18057fd58)[lVar6] = bVar1;
      (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
      (&DAT_18057fd59)[lVar6] = bVar1;
      (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      lVar6 = lVar6 + 2;
    } while (lVar6 != 0x200);
    auVar18 = ZEXT1664(auVar18._0_16_);
    auVar19 = ZEXT1664(auVar19._0_16_);
    _Init_thread_footer(&DAT_180580178);
  }
  fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
  fVar9 = fVar9 + 0.5;
  dVar16 = auVar18._0_8_ * 0.5;
  auVar20 = ZEXT864((ulonglong)dVar16);
  dVar16 = dVar16 + 120047.0;
  dVar13 = auVar19._0_8_ * 0.5;
  auVar21 = ZEXT864((ulonglong)dVar13);
  dVar13 = dVar13 + 6007.0;
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
    memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
    memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
    _DAT_18057fc58 = 0xd830f5a5b89a097;
    uRam000000018057fc60 = 0xe107e9c235605fc9;
    uRam000000018057fc68 = 0x63088e451e67248c;
    uRam000000018057fc70 = 0x9406be170a15f025;
    _DAT_18057fc78 = 0x3ec51a004bea78f7;
    uRam000000018057fc80 = 0x200b2375cbdbfc5e;
    uRam000000018057fc88 = 0x573895ed5821b139;
    uRam000000018057fc90 = 0xaf44a8ab887d14ae;
    _DAT_18057fc98 = 0xa61b308b8647a54a;
    uRam000000018057fca0 = 0x7ae56f53e79e924d;
    uRam000000018057fca8 = 0x295c69dce685d33c;
    uRam000000018057fcb0 = 0x368f66f428f52e37;
    _DAT_18057fcb8 = 0x4950d801a13f1941;
    uRam000000018057fcc0 = 0xa91259d0bb844cd1;
    uRam000000018057fcc8 = 0x569fbc748287c4c8;
    uRam000000018057fcd0 = 0x4003baadc66d64a4;
    _DAT_18057fcd8 = 0xca057b7cfae2d934;
    uRam000000018057fce0 = 0xd45552ff7e769326;
    uRam000000018057fce8 = 0x113a102fe33bcecf;
    uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
    _DAT_18057fcf8 = 0x46a39a2c0298f877;
    uRam000000018057fd00 = 0x9ac2ba79b6599dd;
    uRam000000018057fd08 = 0x6e6c6213fd271681;
    uRam000000018057fd10 = 0x6870b9b2e8e0714f;
    _DAT_18057fd18 = 0xc1f222fbe461f6da;
    uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
    uRam000000018057fd28 = 0x6bef0ef9eb913351;
    uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
    _DAT_18057fd38 = 0x2d327973b0cc54b8;
    uRam000000018057fd40 = 0x5dcdec8afe96047f;
    uRam000000018057fd48 = 0x8df348181d4372de;
    uRam000000018057fd50 = 0xb49c3dd7424ec380;
    DAT_180580158 = 0x3fd76cf5d0b09954;
    DAT_180580160 = 0x3fcb0cb174df99c8;
    uRam0000000180580168 = 0x3fd3c6ef372fe950;
    uRam0000000180580170 = 0x3fc1b06d1d200913;
    lVar6 = 0;
    do {
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
      (&DAT_18057fd58)[lVar6] = bVar1;
      (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
      (&DAT_18057fd59)[lVar6] = bVar1;
      (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      lVar6 = lVar6 + 2;
    } while (lVar6 != 0x200);
    auVar18 = ZEXT1664(auVar18._0_16_);
    auVar19 = ZEXT1664(auVar19._0_16_);
    auVar20 = ZEXT1664(auVar20._0_16_);
    auVar21 = ZEXT1664(auVar21._0_16_);
    _Init_thread_footer(&DAT_180580178);
  }
  fVar10 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
  auVar11 = ZEXT416((uint)(fVar9 + fVar10 * 0.1));
  auVar12 = vcmpss_avx(auVar11,ZEXT416(0xbf800000),1);
  auVar11 = vminss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar11);
  auVar15._8_4_ = 0xbf800000;
  auVar15._0_8_ = 0xbf800000bf800000;
  auVar15._12_4_ = 0xbf800000;
  auVar12 = vblendvps_avx(auVar11,auVar15,auVar12);
  fVar9 = auVar12._0_4_;
  auVar12 = vmaxss_avx(ZEXT416((uint)(fVar9 * fVar9 * fVar9 * 300.0)),ZEXT416(0xc3960000));
  *(float *)((longlong)param_3 + 0xc) = auVar12._0_4_ + 500.0;
  dVar16 = dVar17 + 50093.0;
  dVar13 = dVar14 + 88743.0;
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
    memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
    memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
    _DAT_18057fc58 = 0xd830f5a5b89a097;
    uRam000000018057fc60 = 0xe107e9c235605fc9;
    uRam000000018057fc68 = 0x63088e451e67248c;
    uRam000000018057fc70 = 0x9406be170a15f025;
    _DAT_18057fc78 = 0x3ec51a004bea78f7;
    uRam000000018057fc80 = 0x200b2375cbdbfc5e;
    uRam000000018057fc88 = 0x573895ed5821b139;
    uRam000000018057fc90 = 0xaf44a8ab887d14ae;
    _DAT_18057fc98 = 0xa61b308b8647a54a;
    uRam000000018057fca0 = 0x7ae56f53e79e924d;
    uRam000000018057fca8 = 0x295c69dce685d33c;
    uRam000000018057fcb0 = 0x368f66f428f52e37;
    _DAT_18057fcb8 = 0x4950d801a13f1941;
    uRam000000018057fcc0 = 0xa91259d0bb844cd1;
    uRam000000018057fcc8 = 0x569fbc748287c4c8;
    uRam000000018057fcd0 = 0x4003baadc66d64a4;
    _DAT_18057fcd8 = 0xca057b7cfae2d934;
    uRam000000018057fce0 = 0xd45552ff7e769326;
    uRam000000018057fce8 = 0x113a102fe33bcecf;
    uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
    _DAT_18057fcf8 = 0x46a39a2c0298f877;
    uRam000000018057fd00 = 0x9ac2ba79b6599dd;
    uRam000000018057fd08 = 0x6e6c6213fd271681;
    uRam000000018057fd10 = 0x6870b9b2e8e0714f;
    _DAT_18057fd18 = 0xc1f222fbe461f6da;
    uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
    uRam000000018057fd28 = 0x6bef0ef9eb913351;
    uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
    _DAT_18057fd38 = 0x2d327973b0cc54b8;
    uRam000000018057fd40 = 0x5dcdec8afe96047f;
    uRam000000018057fd48 = 0x8df348181d4372de;
    uRam000000018057fd50 = 0xb49c3dd7424ec380;
    DAT_180580158 = 0x3fd76cf5d0b09954;
    DAT_180580160 = 0x3fcb0cb174df99c8;
    uRam0000000180580168 = 0x3fd3c6ef372fe950;
    uRam0000000180580170 = 0x3fc1b06d1d200913;
    lVar6 = 0;
    do {
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
      (&DAT_18057fd58)[lVar6] = bVar1;
      (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
      (&DAT_18057fd59)[lVar6] = bVar1;
      (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      lVar6 = lVar6 + 2;
    } while (lVar6 != 0x200);
    auVar18 = ZEXT1664(auVar18._0_16_);
    auVar19 = ZEXT1664(auVar19._0_16_);
    auVar20 = ZEXT1664(auVar20._0_16_);
    auVar21 = ZEXT1664(auVar21._0_16_);
    _Init_thread_footer(&DAT_180580178);
  }
  fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
  *(float *)(param_3 + 2) = fVar9 * 0.25 + 0.5;
  dVar17 = dVar17 + 1233.0;
  dVar14 = dVar14 + 534543.0;
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
    memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
    memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
    _DAT_18057fc58 = 0xd830f5a5b89a097;
    uRam000000018057fc60 = 0xe107e9c235605fc9;
    uRam000000018057fc68 = 0x63088e451e67248c;
    uRam000000018057fc70 = 0x9406be170a15f025;
    _DAT_18057fc78 = 0x3ec51a004bea78f7;
    uRam000000018057fc80 = 0x200b2375cbdbfc5e;
    uRam000000018057fc88 = 0x573895ed5821b139;
    uRam000000018057fc90 = 0xaf44a8ab887d14ae;
    _DAT_18057fc98 = 0xa61b308b8647a54a;
    uRam000000018057fca0 = 0x7ae56f53e79e924d;
    uRam000000018057fca8 = 0x295c69dce685d33c;
    uRam000000018057fcb0 = 0x368f66f428f52e37;
    _DAT_18057fcb8 = 0x4950d801a13f1941;
    uRam000000018057fcc0 = 0xa91259d0bb844cd1;
    uRam000000018057fcc8 = 0x569fbc748287c4c8;
    uRam000000018057fcd0 = 0x4003baadc66d64a4;
    _DAT_18057fcd8 = 0xca057b7cfae2d934;
    uRam000000018057fce0 = 0xd45552ff7e769326;
    uRam000000018057fce8 = 0x113a102fe33bcecf;
    uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
    _DAT_18057fcf8 = 0x46a39a2c0298f877;
    uRam000000018057fd00 = 0x9ac2ba79b6599dd;
    uRam000000018057fd08 = 0x6e6c6213fd271681;
    uRam000000018057fd10 = 0x6870b9b2e8e0714f;
    _DAT_18057fd18 = 0xc1f222fbe461f6da;
    uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
    uRam000000018057fd28 = 0x6bef0ef9eb913351;
    uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
    _DAT_18057fd38 = 0x2d327973b0cc54b8;
    uRam000000018057fd40 = 0x5dcdec8afe96047f;
    uRam000000018057fd48 = 0x8df348181d4372de;
    uRam000000018057fd50 = 0xb49c3dd7424ec380;
    DAT_180580158 = 0x3fd76cf5d0b09954;
    DAT_180580160 = 0x3fcb0cb174df99c8;
    uRam0000000180580168 = 0x3fd3c6ef372fe950;
    uRam0000000180580170 = 0x3fc1b06d1d200913;
    lVar6 = 0;
    do {
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
      (&DAT_18057fd58)[lVar6] = bVar1;
      (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
      (&DAT_18057fd59)[lVar6] = bVar1;
      (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      lVar6 = lVar6 + 2;
    } while (lVar6 != 0x200);
    auVar18 = ZEXT1664(auVar18._0_16_);
    auVar19 = ZEXT1664(auVar19._0_16_);
    auVar20 = ZEXT1664(auVar20._0_16_);
    auVar21 = ZEXT1664(auVar21._0_16_);
    _Init_thread_footer(&DAT_180580178);
  }
  fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar14,dVar17);
  *(float *)((longlong)param_3 + 0x14) = fVar9 * 0.25 + 0.5;
  if (*(float *)((longlong)param_3 + 0xc) < 525.0) {
    auVar12 = vminss_avx(SUB6416(ZEXT464(0x43c80000),0),
                         ZEXT416((uint)*(float *)((longlong)param_3 + 0xc)));
    *(int *)((longlong)param_3 + 0xc) = auVar12._0_4_;
    *(undefined1 *)(param_3 + 1) = 0xd;
    *param_3 = *param_3 + 1;
    uVar8 = FUN_1801142e0(param_1,param_2);
    if ((char)uVar8 == '\0') {
      return uVar8;
    }
    *param_3 = CONCAT44(param_2,param_1);
    *(undefined4 *)((longlong)param_3 + 0xc) = 0x440fc000;
    uVar2 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0xaaee2e8;
    uVar2 = (uVar2 >> 0xd ^ uVar2) * 0x4bf19f61;
    uVar2 = (uVar2 >> 0x10 ^ uVar2) % 5;
    uVar8 = (ulonglong)uVar2;
    if (uVar2 < 4) {
      uVar5 = (longlong)&switchD_180112686::switchdataD_1804e84f0 +
              (longlong)(int)(&switchD_180112686::switchdataD_1804e84f0)[uVar8];
      switch(uVar8) {
      case 0:
        *(undefined1 *)(param_3 + 1) = 0xf;
        auVar11._8_4_ = 0x3f733333;
        auVar11._0_8_ = 0x3f7333333f733333;
        auVar11._12_4_ = 0x3f733333;
        uVar8 = vmovlps_avx(auVar11);
        param_3[2] = uVar8;
        return uVar5;
      case 1:
        *(undefined1 *)(param_3 + 1) = 0x10;
        auVar12._8_4_ = 0x3f000000;
        auVar12._0_8_ = 0x3f0000003f000000;
        auVar12._12_4_ = 0x3f000000;
        uVar8 = vmovlps_avx(auVar12);
        param_3[2] = uVar8;
        return uVar5;
      case 2:
        *(undefined1 *)(param_3 + 1) = 0x11;
        param_3[2] = 0x3f0000003d4ccccd;
        return uVar5;
      case 3:
        *(undefined1 *)(param_3 + 1) = 0x12;
        param_3[2] = 0x3f4ccccd3f000000;
        return uVar5;
      }
    }
    *(undefined1 *)(param_3 + 1) = 0x13;
    *(undefined4 *)((longlong)param_3 + 0x14) = 0x3f000000;
    *(undefined8 *)((longlong)param_3 + 0xc) = 0x3f00000044138000;
    return uVar8;
  }
  uVar2 = (uVar2 >> 2) * 0x165667b1 + (int)uVar8 * 0x27d4eb2f + 0x6b5e9844;
  uVar2 = (uVar2 >> 0xd ^ uVar2) * 0x4bf19f61;
  uVar2 = (uVar2 >> 0x10 ^ uVar2) % 0x14;
  dVar16 = auVar20._0_8_;
  dVar13 = auVar21._0_8_;
  if (uVar2 == 1) {
    *(undefined1 *)(param_3 + 1) = 3;
    dVar16 = dVar16 + 50093.0;
    dVar13 = dVar13 + 88743.0;
    if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                 0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
      memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
      memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
      _DAT_18057fc58 = 0xd830f5a5b89a097;
      uRam000000018057fc60 = 0xe107e9c235605fc9;
      uRam000000018057fc68 = 0x63088e451e67248c;
      uRam000000018057fc70 = 0x9406be170a15f025;
      _DAT_18057fc78 = 0x3ec51a004bea78f7;
      uRam000000018057fc80 = 0x200b2375cbdbfc5e;
      uRam000000018057fc88 = 0x573895ed5821b139;
      uRam000000018057fc90 = 0xaf44a8ab887d14ae;
      _DAT_18057fc98 = 0xa61b308b8647a54a;
      uRam000000018057fca0 = 0x7ae56f53e79e924d;
      uRam000000018057fca8 = 0x295c69dce685d33c;
      uRam000000018057fcb0 = 0x368f66f428f52e37;
      _DAT_18057fcb8 = 0x4950d801a13f1941;
      uRam000000018057fcc0 = 0xa91259d0bb844cd1;
      uRam000000018057fcc8 = 0x569fbc748287c4c8;
      uRam000000018057fcd0 = 0x4003baadc66d64a4;
      _DAT_18057fcd8 = 0xca057b7cfae2d934;
      uRam000000018057fce0 = 0xd45552ff7e769326;
      uRam000000018057fce8 = 0x113a102fe33bcecf;
      uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
      _DAT_18057fcf8 = 0x46a39a2c0298f877;
      uRam000000018057fd00 = 0x9ac2ba79b6599dd;
      uRam000000018057fd08 = 0x6e6c6213fd271681;
      uRam000000018057fd10 = 0x6870b9b2e8e0714f;
      _DAT_18057fd18 = 0xc1f222fbe461f6da;
      uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
      uRam000000018057fd28 = 0x6bef0ef9eb913351;
      uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
      _DAT_18057fd38 = 0x2d327973b0cc54b8;
      uRam000000018057fd40 = 0x5dcdec8afe96047f;
      uRam000000018057fd48 = 0x8df348181d4372de;
      uRam000000018057fd50 = 0xb49c3dd7424ec380;
      DAT_180580158 = 0x3fd76cf5d0b09954;
      DAT_180580160 = 0x3fcb0cb174df99c8;
      uRam0000000180580168 = 0x3fd3c6ef372fe950;
      uRam0000000180580170 = 0x3fc1b06d1d200913;
      lVar6 = 0;
      do {
        bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
        (&DAT_18057fd58)[lVar6] = bVar1;
        (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
        bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
        (&DAT_18057fd59)[lVar6] = bVar1;
        (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
        lVar6 = lVar6 + 2;
      } while (lVar6 != 0x200);
      auVar18 = ZEXT1664(auVar18._0_16_);
      auVar19 = ZEXT1664(auVar19._0_16_);
      auVar20 = ZEXT1664(auVar20._0_16_);
      auVar21 = ZEXT1664(auVar21._0_16_);
      _Init_thread_footer(&DAT_180580178);
    }
    fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
    *(float *)(param_3 + 2) = fVar9 * 0.05 + 0.95;
    dVar16 = auVar20._0_8_ + 1009094.0;
    dVar13 = auVar21._0_8_ + 234325.0;
    if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                 0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
      memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
      memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
      _DAT_18057fc58 = 0xd830f5a5b89a097;
      uRam000000018057fc60 = 0xe107e9c235605fc9;
      uRam000000018057fc68 = 0x63088e451e67248c;
      uRam000000018057fc70 = 0x9406be170a15f025;
      _DAT_18057fc78 = 0x3ec51a004bea78f7;
      uRam000000018057fc80 = 0x200b2375cbdbfc5e;
      uRam000000018057fc88 = 0x573895ed5821b139;
      uRam000000018057fc90 = 0xaf44a8ab887d14ae;
      _DAT_18057fc98 = 0xa61b308b8647a54a;
      uRam000000018057fca0 = 0x7ae56f53e79e924d;
      uRam000000018057fca8 = 0x295c69dce685d33c;
      uRam000000018057fcb0 = 0x368f66f428f52e37;
      _DAT_18057fcb8 = 0x4950d801a13f1941;
      uRam000000018057fcc0 = 0xa91259d0bb844cd1;
      uRam000000018057fcc8 = 0x569fbc748287c4c8;
      uRam000000018057fcd0 = 0x4003baadc66d64a4;
      _DAT_18057fcd8 = 0xca057b7cfae2d934;
      uRam000000018057fce0 = 0xd45552ff7e769326;
      uRam000000018057fce8 = 0x113a102fe33bcecf;
      uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
      _DAT_18057fcf8 = 0x46a39a2c0298f877;
      uRam000000018057fd00 = 0x9ac2ba79b6599dd;
      uRam000000018057fd08 = 0x6e6c6213fd271681;
      uRam000000018057fd10 = 0x6870b9b2e8e0714f;
      _DAT_18057fd18 = 0xc1f222fbe461f6da;
      uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
      uRam000000018057fd28 = 0x6bef0ef9eb913351;
      uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
      _DAT_18057fd38 = 0x2d327973b0cc54b8;
      uRam000000018057fd40 = 0x5dcdec8afe96047f;
      uRam000000018057fd48 = 0x8df348181d4372de;
      uRam000000018057fd50 = 0xb49c3dd7424ec380;
      DAT_180580158 = 0x3fd76cf5d0b09954;
      DAT_180580160 = 0x3fcb0cb174df99c8;
      uRam0000000180580168 = 0x3fd3c6ef372fe950;
      uRam0000000180580170 = 0x3fc1b06d1d200913;
      lVar6 = 0;
      do {
        bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
        (&DAT_18057fd58)[lVar6] = bVar1;
        (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
        bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
        (&DAT_18057fd59)[lVar6] = bVar1;
        (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
        lVar6 = lVar6 + 2;
      } while (lVar6 != 0x200);
      auVar18 = ZEXT1664(auVar18._0_16_);
      auVar19 = ZEXT1664(auVar19._0_16_);
      auVar20 = ZEXT1664(auVar20._0_16_);
      auVar21 = ZEXT1664(auVar21._0_16_);
      _Init_thread_footer(&DAT_180580178);
    }
    fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
    fVar9 = fVar9 * 0.01 + 0.01;
LAB_1801128bc:
    *(float *)((longlong)param_3 + 0x14) = fVar9;
  }
  else if (uVar2 == 2) {
    *(undefined1 *)(param_3 + 1) = 4;
    dVar16 = dVar16 + 50093.0;
    dVar13 = dVar13 + 88743.0;
    if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                 0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
      memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
      memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
      _DAT_18057fc58 = 0xd830f5a5b89a097;
      uRam000000018057fc60 = 0xe107e9c235605fc9;
      uRam000000018057fc68 = 0x63088e451e67248c;
      uRam000000018057fc70 = 0x9406be170a15f025;
      _DAT_18057fc78 = 0x3ec51a004bea78f7;
      uRam000000018057fc80 = 0x200b2375cbdbfc5e;
      uRam000000018057fc88 = 0x573895ed5821b139;
      uRam000000018057fc90 = 0xaf44a8ab887d14ae;
      _DAT_18057fc98 = 0xa61b308b8647a54a;
      uRam000000018057fca0 = 0x7ae56f53e79e924d;
      uRam000000018057fca8 = 0x295c69dce685d33c;
      uRam000000018057fcb0 = 0x368f66f428f52e37;
      _DAT_18057fcb8 = 0x4950d801a13f1941;
      uRam000000018057fcc0 = 0xa91259d0bb844cd1;
      uRam000000018057fcc8 = 0x569fbc748287c4c8;
      uRam000000018057fcd0 = 0x4003baadc66d64a4;
      _DAT_18057fcd8 = 0xca057b7cfae2d934;
      uRam000000018057fce0 = 0xd45552ff7e769326;
      uRam000000018057fce8 = 0x113a102fe33bcecf;
      uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
      _DAT_18057fcf8 = 0x46a39a2c0298f877;
      uRam000000018057fd00 = 0x9ac2ba79b6599dd;
      uRam000000018057fd08 = 0x6e6c6213fd271681;
      uRam000000018057fd10 = 0x6870b9b2e8e0714f;
      _DAT_18057fd18 = 0xc1f222fbe461f6da;
      uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
      uRam000000018057fd28 = 0x6bef0ef9eb913351;
      uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
      _DAT_18057fd38 = 0x2d327973b0cc54b8;
      uRam000000018057fd40 = 0x5dcdec8afe96047f;
      uRam000000018057fd48 = 0x8df348181d4372de;
      uRam000000018057fd50 = 0xb49c3dd7424ec380;
      DAT_180580158 = 0x3fd76cf5d0b09954;
      DAT_180580160 = 0x3fcb0cb174df99c8;
      uRam0000000180580168 = 0x3fd3c6ef372fe950;
      uRam0000000180580170 = 0x3fc1b06d1d200913;
      lVar6 = 0;
      do {
        bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
        (&DAT_18057fd58)[lVar6] = bVar1;
        (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
        bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
        (&DAT_18057fd59)[lVar6] = bVar1;
        (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
        lVar6 = lVar6 + 2;
      } while (lVar6 != 0x200);
      auVar18 = ZEXT1664(auVar18._0_16_);
      auVar19 = ZEXT1664(auVar19._0_16_);
      auVar20 = ZEXT1664(auVar20._0_16_);
      auVar21 = ZEXT1664(auVar21._0_16_);
      _Init_thread_footer(&DAT_180580178);
    }
    fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
    *(float *)(param_3 + 2) = fVar9 * 0.05 + 0.05;
  }
  else {
    if (uVar2 == 3) {
      *(undefined1 *)(param_3 + 1) = 0xb;
      dVar16 = dVar16 + 50093.0;
      dVar13 = dVar13 + 88743.0;
      if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
        memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
        memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
        _DAT_18057fc58 = 0xd830f5a5b89a097;
        uRam000000018057fc60 = 0xe107e9c235605fc9;
        uRam000000018057fc68 = 0x63088e451e67248c;
        uRam000000018057fc70 = 0x9406be170a15f025;
        _DAT_18057fc78 = 0x3ec51a004bea78f7;
        uRam000000018057fc80 = 0x200b2375cbdbfc5e;
        uRam000000018057fc88 = 0x573895ed5821b139;
        uRam000000018057fc90 = 0xaf44a8ab887d14ae;
        _DAT_18057fc98 = 0xa61b308b8647a54a;
        uRam000000018057fca0 = 0x7ae56f53e79e924d;
        uRam000000018057fca8 = 0x295c69dce685d33c;
        uRam000000018057fcb0 = 0x368f66f428f52e37;
        _DAT_18057fcb8 = 0x4950d801a13f1941;
        uRam000000018057fcc0 = 0xa91259d0bb844cd1;
        uRam000000018057fcc8 = 0x569fbc748287c4c8;
        uRam000000018057fcd0 = 0x4003baadc66d64a4;
        _DAT_18057fcd8 = 0xca057b7cfae2d934;
        uRam000000018057fce0 = 0xd45552ff7e769326;
        uRam000000018057fce8 = 0x113a102fe33bcecf;
        uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
        _DAT_18057fcf8 = 0x46a39a2c0298f877;
        uRam000000018057fd00 = 0x9ac2ba79b6599dd;
        uRam000000018057fd08 = 0x6e6c6213fd271681;
        uRam000000018057fd10 = 0x6870b9b2e8e0714f;
        _DAT_18057fd18 = 0xc1f222fbe461f6da;
        uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
        uRam000000018057fd28 = 0x6bef0ef9eb913351;
        uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
        _DAT_18057fd38 = 0x2d327973b0cc54b8;
        uRam000000018057fd40 = 0x5dcdec8afe96047f;
        uRam000000018057fd48 = 0x8df348181d4372de;
        uRam000000018057fd50 = 0xb49c3dd7424ec380;
        DAT_180580158 = 0x3fd76cf5d0b09954;
        DAT_180580160 = 0x3fcb0cb174df99c8;
        uRam0000000180580168 = 0x3fd3c6ef372fe950;
        uRam0000000180580170 = 0x3fc1b06d1d200913;
        lVar6 = 0;
        do {
          bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
          (&DAT_18057fd58)[lVar6] = bVar1;
          (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
          bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
          (&DAT_18057fd59)[lVar6] = bVar1;
          (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
          lVar6 = lVar6 + 2;
        } while (lVar6 != 0x200);
        auVar18 = ZEXT1664(auVar18._0_16_);
        auVar19 = ZEXT1664(auVar19._0_16_);
        auVar20 = ZEXT1664(auVar20._0_16_);
        auVar21 = ZEXT1664(auVar21._0_16_);
        _Init_thread_footer(&DAT_180580178);
      }
      fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
      *(float *)(param_3 + 2) = fVar9 * 0.05 + 0.95;
      dVar16 = auVar20._0_8_ + 1009094.0;
      dVar13 = auVar21._0_8_ + 234325.0;
      if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
        memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
        memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
        _DAT_18057fc58 = 0xd830f5a5b89a097;
        uRam000000018057fc60 = 0xe107e9c235605fc9;
        uRam000000018057fc68 = 0x63088e451e67248c;
        uRam000000018057fc70 = 0x9406be170a15f025;
        _DAT_18057fc78 = 0x3ec51a004bea78f7;
        uRam000000018057fc80 = 0x200b2375cbdbfc5e;
        uRam000000018057fc88 = 0x573895ed5821b139;
        uRam000000018057fc90 = 0xaf44a8ab887d14ae;
        _DAT_18057fc98 = 0xa61b308b8647a54a;
        uRam000000018057fca0 = 0x7ae56f53e79e924d;
        uRam000000018057fca8 = 0x295c69dce685d33c;
        uRam000000018057fcb0 = 0x368f66f428f52e37;
        _DAT_18057fcb8 = 0x4950d801a13f1941;
        uRam000000018057fcc0 = 0xa91259d0bb844cd1;
        uRam000000018057fcc8 = 0x569fbc748287c4c8;
        uRam000000018057fcd0 = 0x4003baadc66d64a4;
        _DAT_18057fcd8 = 0xca057b7cfae2d934;
        uRam000000018057fce0 = 0xd45552ff7e769326;
        uRam000000018057fce8 = 0x113a102fe33bcecf;
        uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
        _DAT_18057fcf8 = 0x46a39a2c0298f877;
        uRam000000018057fd00 = 0x9ac2ba79b6599dd;
        uRam000000018057fd08 = 0x6e6c6213fd271681;
        uRam000000018057fd10 = 0x6870b9b2e8e0714f;
        _DAT_18057fd18 = 0xc1f222fbe461f6da;
        uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
        uRam000000018057fd28 = 0x6bef0ef9eb913351;
        uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
        _DAT_18057fd38 = 0x2d327973b0cc54b8;
        uRam000000018057fd40 = 0x5dcdec8afe96047f;
        uRam000000018057fd48 = 0x8df348181d4372de;
        uRam000000018057fd50 = 0xb49c3dd7424ec380;
        DAT_180580158 = 0x3fd76cf5d0b09954;
        DAT_180580160 = 0x3fcb0cb174df99c8;
        uRam0000000180580168 = 0x3fd3c6ef372fe950;
        uRam0000000180580170 = 0x3fc1b06d1d200913;
        lVar6 = 0;
        do {
          bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
          (&DAT_18057fd58)[lVar6] = bVar1;
          (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
          bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
          (&DAT_18057fd59)[lVar6] = bVar1;
          (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
          lVar6 = lVar6 + 2;
        } while (lVar6 != 0x200);
        auVar18 = ZEXT1664(auVar18._0_16_);
        auVar19 = ZEXT1664(auVar19._0_16_);
        auVar20 = ZEXT1664(auVar20._0_16_);
        auVar21 = ZEXT1664(auVar21._0_16_);
        _Init_thread_footer(&DAT_180580178);
      }
      fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
      fVar9 = fVar9 * 0.01 + 0.25;
      goto LAB_1801128bc;
    }
    *(undefined1 *)(param_3 + 1) = 0;
  }
  dVar16 = auVar20._0_8_ + 3333311.0;
  dVar13 = auVar21._0_8_ + 5003.0;
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
    memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
    memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
    _DAT_18057fc58 = 0xd830f5a5b89a097;
    uRam000000018057fc60 = 0xe107e9c235605fc9;
    uRam000000018057fc68 = 0x63088e451e67248c;
    uRam000000018057fc70 = 0x9406be170a15f025;
    _DAT_18057fc78 = 0x3ec51a004bea78f7;
    uRam000000018057fc80 = 0x200b2375cbdbfc5e;
    uRam000000018057fc88 = 0x573895ed5821b139;
    uRam000000018057fc90 = 0xaf44a8ab887d14ae;
    _DAT_18057fc98 = 0xa61b308b8647a54a;
    uRam000000018057fca0 = 0x7ae56f53e79e924d;
    uRam000000018057fca8 = 0x295c69dce685d33c;
    uRam000000018057fcb0 = 0x368f66f428f52e37;
    _DAT_18057fcb8 = 0x4950d801a13f1941;
    uRam000000018057fcc0 = 0xa91259d0bb844cd1;
    uRam000000018057fcc8 = 0x569fbc748287c4c8;
    uRam000000018057fcd0 = 0x4003baadc66d64a4;
    _DAT_18057fcd8 = 0xca057b7cfae2d934;
    uRam000000018057fce0 = 0xd45552ff7e769326;
    uRam000000018057fce8 = 0x113a102fe33bcecf;
    uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
    _DAT_18057fcf8 = 0x46a39a2c0298f877;
    uRam000000018057fd00 = 0x9ac2ba79b6599dd;
    uRam000000018057fd08 = 0x6e6c6213fd271681;
    uRam000000018057fd10 = 0x6870b9b2e8e0714f;
    _DAT_18057fd18 = 0xc1f222fbe461f6da;
    uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
    uRam000000018057fd28 = 0x6bef0ef9eb913351;
    uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
    _DAT_18057fd38 = 0x2d327973b0cc54b8;
    uRam000000018057fd40 = 0x5dcdec8afe96047f;
    uRam000000018057fd48 = 0x8df348181d4372de;
    uRam000000018057fd50 = 0xb49c3dd7424ec380;
    DAT_180580158 = 0x3fd76cf5d0b09954;
    DAT_180580160 = 0x3fcb0cb174df99c8;
    uRam0000000180580168 = 0x3fd3c6ef372fe950;
    uRam0000000180580170 = 0x3fc1b06d1d200913;
    lVar6 = 0;
    do {
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
      (&DAT_18057fd58)[lVar6] = bVar1;
      (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
      (&DAT_18057fd59)[lVar6] = bVar1;
      (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      lVar6 = lVar6 + 2;
    } while (lVar6 != 0x200);
    auVar18 = ZEXT1664(auVar18._0_16_);
    auVar19 = ZEXT1664(auVar19._0_16_);
    auVar20 = ZEXT1664(auVar20._0_16_);
    auVar21 = ZEXT1664(auVar21._0_16_);
    _Init_thread_footer(&DAT_180580178);
  }
  fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
  dVar16 = auVar19._0_8_ + (double)fVar9;
  iVar7 = -0x48624fd9;
  if ((0.0 < dVar16) && (iVar7 = 0x21474876, dVar16 < 4294967295.0)) {
    iVar7 = ((uint)((ulonglong)(longlong)dVar16 >> 1) & 0x7fffffff) * 0x165667b1 + -0x48624fd9;
  }
  dVar16 = auVar20._0_8_ + 998373.0;
  dVar13 = auVar21._0_8_ + 12333.0;
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
    memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
    memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
    _DAT_18057fc58 = 0xd830f5a5b89a097;
    uRam000000018057fc60 = 0xe107e9c235605fc9;
    uRam000000018057fc68 = 0x63088e451e67248c;
    uRam000000018057fc70 = 0x9406be170a15f025;
    _DAT_18057fc78 = 0x3ec51a004bea78f7;
    uRam000000018057fc80 = 0x200b2375cbdbfc5e;
    uRam000000018057fc88 = 0x573895ed5821b139;
    uRam000000018057fc90 = 0xaf44a8ab887d14ae;
    _DAT_18057fc98 = 0xa61b308b8647a54a;
    uRam000000018057fca0 = 0x7ae56f53e79e924d;
    uRam000000018057fca8 = 0x295c69dce685d33c;
    uRam000000018057fcb0 = 0x368f66f428f52e37;
    _DAT_18057fcb8 = 0x4950d801a13f1941;
    uRam000000018057fcc0 = 0xa91259d0bb844cd1;
    uRam000000018057fcc8 = 0x569fbc748287c4c8;
    uRam000000018057fcd0 = 0x4003baadc66d64a4;
    _DAT_18057fcd8 = 0xca057b7cfae2d934;
    uRam000000018057fce0 = 0xd45552ff7e769326;
    uRam000000018057fce8 = 0x113a102fe33bcecf;
    uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
    _DAT_18057fcf8 = 0x46a39a2c0298f877;
    uRam000000018057fd00 = 0x9ac2ba79b6599dd;
    uRam000000018057fd08 = 0x6e6c6213fd271681;
    uRam000000018057fd10 = 0x6870b9b2e8e0714f;
    _DAT_18057fd18 = 0xc1f222fbe461f6da;
    uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
    uRam000000018057fd28 = 0x6bef0ef9eb913351;
    uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
    _DAT_18057fd38 = 0x2d327973b0cc54b8;
    uRam000000018057fd40 = 0x5dcdec8afe96047f;
    uRam000000018057fd48 = 0x8df348181d4372de;
    uRam000000018057fd50 = 0xb49c3dd7424ec380;
    DAT_180580158 = 0x3fd76cf5d0b09954;
    DAT_180580160 = 0x3fcb0cb174df99c8;
    uRam0000000180580168 = 0x3fd3c6ef372fe950;
    uRam0000000180580170 = 0x3fc1b06d1d200913;
    lVar6 = 0;
    do {
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
      (&DAT_18057fd58)[lVar6] = bVar1;
      (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
      (&DAT_18057fd59)[lVar6] = bVar1;
      (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
      lVar6 = lVar6 + 2;
    } while (lVar6 != 0x200);
    auVar18 = ZEXT1664(auVar18._0_16_);
    auVar20 = ZEXT1664(auVar20._0_16_);
    auVar21 = ZEXT1664(auVar21._0_16_);
    _Init_thread_footer(&DAT_180580178);
  }
  fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
  dVar16 = auVar18._0_8_ + (double)fVar9;
  iVar3 = -0x33fce00f;
  if ((0.0 < dVar16) && (iVar3 = 0x242e34c2, dVar16 < 4294967295.0)) {
    iVar3 = ((uint)((ulonglong)(longlong)dVar16 >> 1) & 0x7fffffff) * 0x27d4eb2f + -0x33fce00f;
  }
  uVar2 = ((uint)(iVar3 + iVar7) >> 0xd ^ iVar3 + iVar7) * 0x4bf19f61;
  uVar2 = (uVar2 >> 0x10 ^ uVar2) & 7;
  if (uVar2 < 2) {
    switch((char)param_3[1]) {
    case '\x03':
    case '\v':
      *(undefined1 *)(param_3 + 1) = 10;
      dVar16 = auVar20._0_8_ + 50093.0;
      dVar13 = auVar21._0_8_ + 88743.0;
      if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
        memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
        memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
        _DAT_18057fc58 = 0xd830f5a5b89a097;
        uRam000000018057fc60 = 0xe107e9c235605fc9;
        uRam000000018057fc68 = 0x63088e451e67248c;
        uRam000000018057fc70 = 0x9406be170a15f025;
        _DAT_18057fc78 = 0x3ec51a004bea78f7;
        uRam000000018057fc80 = 0x200b2375cbdbfc5e;
        uRam000000018057fc88 = 0x573895ed5821b139;
        uRam000000018057fc90 = 0xaf44a8ab887d14ae;
        _DAT_18057fc98 = 0xa61b308b8647a54a;
        uRam000000018057fca0 = 0x7ae56f53e79e924d;
        uRam000000018057fca8 = 0x295c69dce685d33c;
        uRam000000018057fcb0 = 0x368f66f428f52e37;
        _DAT_18057fcb8 = 0x4950d801a13f1941;
        uRam000000018057fcc0 = 0xa91259d0bb844cd1;
        uRam000000018057fcc8 = 0x569fbc748287c4c8;
        uRam000000018057fcd0 = 0x4003baadc66d64a4;
        _DAT_18057fcd8 = 0xca057b7cfae2d934;
        uRam000000018057fce0 = 0xd45552ff7e769326;
        uRam000000018057fce8 = 0x113a102fe33bcecf;
        uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
        _DAT_18057fcf8 = 0x46a39a2c0298f877;
        uRam000000018057fd00 = 0x9ac2ba79b6599dd;
        uRam000000018057fd08 = 0x6e6c6213fd271681;
        uRam000000018057fd10 = 0x6870b9b2e8e0714f;
        _DAT_18057fd18 = 0xc1f222fbe461f6da;
        uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
        uRam000000018057fd28 = 0x6bef0ef9eb913351;
        uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
        _DAT_18057fd38 = 0x2d327973b0cc54b8;
        uRam000000018057fd40 = 0x5dcdec8afe96047f;
        uRam000000018057fd48 = 0x8df348181d4372de;
        uRam000000018057fd50 = 0xb49c3dd7424ec380;
        DAT_180580158 = 0x3fd76cf5d0b09954;
        DAT_180580160 = 0x3fcb0cb174df99c8;
        uRam0000000180580168 = 0x3fd3c6ef372fe950;
        uRam0000000180580170 = 0x3fc1b06d1d200913;
        lVar6 = 0;
        do {
          bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
          (&DAT_18057fd58)[lVar6] = bVar1;
          (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
          bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
          (&DAT_18057fd59)[lVar6] = bVar1;
          (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
          lVar6 = lVar6 + 2;
        } while (lVar6 != 0x200);
        auVar20 = ZEXT1664(auVar20._0_16_);
        auVar21 = ZEXT1664(auVar21._0_16_);
        _Init_thread_footer(&DAT_180580178);
      }
      fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
      *(float *)(param_3 + 2) = fVar9 * 0.05 + 0.9;
      dVar16 = auVar20._0_8_ + 1009094.0;
      dVar13 = auVar21._0_8_ + 234325.0;
      if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
        memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
        memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
        _DAT_18057fc58 = 0xd830f5a5b89a097;
        uRam000000018057fc60 = 0xe107e9c235605fc9;
        uRam000000018057fc68 = 0x63088e451e67248c;
        uRam000000018057fc70 = 0x9406be170a15f025;
        _DAT_18057fc78 = 0x3ec51a004bea78f7;
        uRam000000018057fc80 = 0x200b2375cbdbfc5e;
        uRam000000018057fc88 = 0x573895ed5821b139;
        uRam000000018057fc90 = 0xaf44a8ab887d14ae;
        _DAT_18057fc98 = 0xa61b308b8647a54a;
        uRam000000018057fca0 = 0x7ae56f53e79e924d;
        uRam000000018057fca8 = 0x295c69dce685d33c;
        uRam000000018057fcb0 = 0x368f66f428f52e37;
        _DAT_18057fcb8 = 0x4950d801a13f1941;
        uRam000000018057fcc0 = 0xa91259d0bb844cd1;
        uRam000000018057fcc8 = 0x569fbc748287c4c8;
        uRam000000018057fcd0 = 0x4003baadc66d64a4;
        _DAT_18057fcd8 = 0xca057b7cfae2d934;
        uRam000000018057fce0 = 0xd45552ff7e769326;
        uRam000000018057fce8 = 0x113a102fe33bcecf;
        uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
        _DAT_18057fcf8 = 0x46a39a2c0298f877;
        uRam000000018057fd00 = 0x9ac2ba79b6599dd;
        uRam000000018057fd08 = 0x6e6c6213fd271681;
        uRam000000018057fd10 = 0x6870b9b2e8e0714f;
        _DAT_18057fd18 = 0xc1f222fbe461f6da;
        uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
        uRam000000018057fd28 = 0x6bef0ef9eb913351;
        uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
        _DAT_18057fd38 = 0x2d327973b0cc54b8;
        uRam000000018057fd40 = 0x5dcdec8afe96047f;
        uRam000000018057fd48 = 0x8df348181d4372de;
        uRam000000018057fd50 = 0xb49c3dd7424ec380;
        DAT_180580158 = 0x3fd76cf5d0b09954;
        DAT_180580160 = 0x3fcb0cb174df99c8;
        uRam0000000180580168 = 0x3fd3c6ef372fe950;
        uRam0000000180580170 = 0x3fc1b06d1d200913;
        lVar6 = 0;
        do {
          bVar1 = (&DAT_18057fc58)[(uint)lVar6 & 0xfe];
          (&DAT_18057fd58)[lVar6] = bVar1;
          (&DAT_18057ff58)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
          bVar1 = (&DAT_18057fc58)[(uint)lVar6 + 1 & 0xff];
          (&DAT_18057fd59)[lVar6] = bVar1;
          (&DAT_18057ff59)[lVar6] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
          lVar6 = lVar6 + 2;
        } while (lVar6 != 0x200);
        _Init_thread_footer(&DAT_180580178);
      }
      fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
      *(float *)((longlong)param_3 + 0x14) = fVar9 * 0.05 + 0.9;
      break;
    case '\x04':
      *(undefined1 *)(param_3 + 1) = 5;
      break;
    default:
      *(undefined1 *)(param_3 + 1) = 2;
      break;
    case '\b':
      *(undefined1 *)(param_3 + 1) = 9;
    }
  }
  else {
    if (uVar2 != 2) goto LAB_180112b24;
    *(undefined1 *)(param_3 + 1) = 6;
    *(float *)((longlong)param_3 + 0xc) = *(float *)((longlong)param_3 + 0xc) + 40.0;
  }
  *param_3 = *param_3 + 1;
LAB_180112b24:
  uVar2 = 10;
  if ((char)param_3[1] == '\x06') {
    uVar2 = 4;
  }
  uVar4 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0x33acae61;
  uVar4 = (uVar4 >> 0xd ^ uVar4) * 0x4bf19f61;
  uVar4 = uVar4 >> 0x10 ^ uVar4;
  if (uVar4 % uVar2 == 0) {
    *(undefined1 *)(param_3 + 1) = 0xe;
    *(float *)((longlong)param_3 + 0xc) = *(float *)((longlong)param_3 + 0xc) + 100.0;
    *param_3 = *param_3 + 1;
  }
  return (ulonglong)uVar4 / (ulonglong)uVar2;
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



// ===== _Query_perf_counter @ 1804d9760 =====

void _Query_perf_counter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9760. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Query_perf_counter();
  return;
}



// ===== FUN_1804c4750 @ 1804c4750 =====

void FUN_1804c4750(ulonglong param_1,longlong param_2,int param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  byte bVar5;
  char cVar6;
  undefined4 *puVar7;
  uint *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  longlong lVar13;
  ulonglong uVar14;
  longlong lVar15;
  uint uVar16;
  ulonglong uVar17;
  longlong lVar18;
  uint uVar19;
  byte *pbVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined4 local_158;
  uint local_154;
  longlong local_150;
  ulonglong local_148;
  uint local_13c;
  ulonglong local_138;
  longlong local_130;
  ulonglong local_128;
  uint local_11c;
  uint local_118;
  uint local_114;
  uint local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
  undefined8 local_f8;
  uint *local_f0;
  uint *local_e8;
  uint *local_e0;
  uint *local_d8;
  uint *local_d0;
  byte *local_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  uint *local_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  ulonglong local_98;
  longlong local_90;
  
  lVar13 = *(longlong *)(param_2 + 0x90ac8);
  local_150 = param_2;
  local_138 = param_4;
  if (lVar13 != 0) {
    uVar12 = param_3 * 0x20;
    uVar19 = (int)param_4 * 0x20;
    lVar18 = 0;
    do {
      uVar16 = *(uint *)(local_150 + 0x8fec8 + lVar18);
      if ((((uVar12 <= uVar16) &&
           (uVar1 = *(uint *)(local_150 + 0x8fecc + lVar18), uVar1 < uVar19 + 0x20)) &&
          (uVar19 <= uVar1)) && (uVar16 < uVar12 + 0x20)) {
        uVar2 = *(uint *)(local_150 + 0x8fed0 + lVar18);
        puVar8 = (uint *)(((ulonglong)(uVar1 >> 5) % (ulonglong)*(uint *)(param_1 + 4)) *
                          *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                         ((ulonglong)(uVar16 >> 5) % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                         *(longlong *)(param_1 + 0xb0));
        if ((*puVar8 <= uVar2) && (uVar2 - *puVar8 < (uint)(*(int *)(param_1 + 8) << 5))) {
          FUN_1800e0330();
          if (local_f8._3_1_ == '\x01') {
            local_f8 = local_f8 & 0xfffffffffff7ffff;
            local_f8._0_4_ = (float)(uint)(uint3)local_f8;
            uVar16 = *(uint *)(local_150 + 0x8fec8 + lVar18);
            if (((uVar12 <= uVar16) &&
                (uVar1 = *(uint *)(local_150 + 0x8fecc + lVar18), uVar1 < uVar19 + 0x20)) &&
               ((uVar19 <= uVar1 &&
                (((uVar16 < uVar12 + 0x20 &&
                  (uVar2 = *(uint *)(local_150 + 0x8fed0 + lVar18),
                  puVar8 = (uint *)(((ulonglong)(uVar1 >> 5) % (ulonglong)*(uint *)(param_1 + 4)) *
                                    *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                                   ((ulonglong)(uVar16 >> 5) % (ulonglong)*(uint *)(param_1 + 4)) *
                                   0x90d20 + *(longlong *)(param_1 + 0xb0)), *puVar8 <= uVar2)) &&
                 (uVar2 - *puVar8 < (uint)(*(int *)(param_1 + 8) << 5))))))) {
              FUN_180111720();
            }
          }
        }
      }
      lVar18 = lVar18 + 0xc;
    } while (lVar13 * 0xc != lVar18);
    if (*(longlong *)(local_150 + 0x90ac8) != 0) {
      puVar7 = (undefined4 *)(local_150 + 0x8fed0);
      uVar10 = 0;
      do {
        *(undefined8 *)(puVar7 + -2) = 0;
        *puVar7 = 0;
        uVar10 = uVar10 + 1;
        puVar7 = puVar7 + 3;
      } while (uVar10 < *(ulonglong *)(local_150 + 0x90ac8));
    }
  }
  *(undefined8 *)(local_150 + 0x90ac8) = 0;
  if (*(longlong *)(local_150 + 0x8b058) != 0) {
    local_130 = local_150 + 0x8fec8;
    local_c8 = (byte *)(*(longlong *)(local_150 + 0x8b058) * 0x60 + local_150 + 0x88058);
    pbVar20 = (byte *)(local_150 + 0x88058);
    local_a8 = (ulonglong)(uint)(param_3 * 0x20);
    local_11c = (int)local_138 * 0x20;
    local_138 = (ulonglong)local_11c;
    local_118 = param_3 * 0x20 + 0x20;
    local_11c = local_11c + 0x20;
    local_90 = param_1 + 0x10;
    local_b0 = (uint *)(param_1 + 0xa0);
    fVar25 = 0.5;
    fVar26 = 4.2949673e+09;
    lVar13 = local_150;
    do {
      if (((0x34 < (ulonglong)*pbVar20) ||
          ((0x100000d000000eU >> ((ulonglong)*pbVar20 & 0x3f) & 1) == 0)) || (pbVar20[0x2c] != 1)) {
        FUN_180111000(pbVar20,&local_f8);
        uVar17 = (*(longlong *)(pbVar20 + 8) - (longlong)(fVar25 * (float)local_f8 * fVar26)) +
                 0x28f5c28U >> 0x20;
        FUN_180111000(pbVar20,&local_f8);
        fVar27 = fVar25 * local_f8._4_4_;
        local_128 = *(ulonglong *)(pbVar20 + 0x10);
        lVar18 = *(longlong *)(pbVar20 + 0x18);
        FUN_180111000(pbVar20,&local_f8);
        uVar10 = (*(longlong *)(pbVar20 + 8) + (longlong)(fVar25 * (float)local_f8 * fVar26)) -
                 0x28f5c28U >> 0x20;
        FUN_180111000(pbVar20,&local_f8);
        fVar28 = fVar25 * local_f8._4_4_;
        lVar15 = *(longlong *)(pbVar20 + 0x10);
        FUN_180111000(pbVar20,&local_f8);
        local_b8 = uVar10;
        if (uVar17 <= uVar10) {
          uVar11 = (local_128 - (longlong)(fVar27 * fVar26)) + 0x28f5c28;
          local_c0 = uVar11 >> 0x20;
          uVar10 = ((longlong)(fVar28 * fVar26) + lVar15) - 0x28f5c28;
          local_98 = uVar10 >> 0x20;
          if ((uint)(uVar11 >> 0x20) <= (uint)(uVar10 >> 0x20)) {
            local_a0 = lVar18 + 0x28f5c28U >> 0x20;
            uVar10 = ((longlong)(fVar26 * local_f0._0_4_) + *(longlong *)(pbVar20 + 0x18)) -
                     0x28f5c28;
            local_128 = uVar10 >> 0x20;
            lVar15 = local_130;
            if ((uint)(lVar18 + 0x28f5c28U >> 0x20) <= (uint)(uVar10 >> 0x20)) {
              do {
                local_13c = (uint)(uVar17 >> 5);
                local_114 = (uint)uVar17 & 0xffffffe0;
                uVar10 = local_c0 & 0xffffffff;
                local_148 = uVar17;
                do {
                  uVar12 = (uint)local_148;
                  bVar21 = local_118 <= uVar12;
                  bVar22 = uVar12 < (uint)local_a8;
                  local_154 = (uint)uVar10;
                  bVar23 = local_154 < (uint)local_138;
                  bVar24 = local_11c <= local_154;
                  local_110 = local_154 & 0xffffffe0;
                  uVar17 = local_a0 & 0xffffffff;
                  do {
                    uVar12 = (uint)uVar17;
                    if ((bVar23 || bVar22) || (bVar24 || bVar21)) {
LAB_1804c4e00:
                      local_158 = 0;
                      uVar19 = 0;
LAB_1804c4e0a:
                      cVar6 = (char)uVar19;
                      bVar5 = *pbVar20;
                      bVar4 = false;
                      if (bVar5 < 0x1f) {
                        if ((0x5000000eU >> (bVar5 & 0x1f) & 1) == 0) {
                          bVar4 = false;
                          if (bVar5 == 4) {
                            bVar4 = true;
                          }
                        }
                        else {
                          bVar4 = pbVar20[0x2c] != 1;
                        }
                      }
                      if ((cVar6 == '\x14') || (uVar19 == 0)) {
                        local_158._0_3_ = (uint3)local_158 & 0xf7ffff;
                        local_158 = CONCAT13(1,(uint3)local_158);
                        cVar6 = '\x01';
                      }
                      if (bVar4 && cVar6 == '\x01') {
                        local_158 = local_158 | 0x80000;
                      }
                      if ((!bVar23 && !bVar22) && (!bVar24 && !bVar21)) {
                        uVar19 = *(uint *)(param_1 + 4);
                        uVar17 = (uVar10 >> 5) % (ulonglong)uVar19;
                        lVar18 = ((ulonglong)local_13c % (ulonglong)uVar19) * 0x90d20;
                        uVar16 = *(uint *)(*(longlong *)(param_1 + 0xb8) * uVar17 * 0x90d20 + 0x18 +
                                          *(longlong *)(param_1 + 0xb0) + lVar18);
                        if ((uVar16 <= uVar12) &&
                           (uVar12 - uVar16 < (uint)(*(int *)(param_1 + 8) << 5))) {
                          uVar11 = (local_148 & 0xffffffff) % (ulonglong)(uVar19 << 5);
                          uVar14 = (ulonglong)local_154 % (ulonglong)(uVar19 << 5);
                          local_104 = (uint)uVar11 & 0xffffffe0;
                          local_108 = (uint)uVar14 & 0xffffffe0;
                          local_fc = local_114;
                          local_100 = local_110;
                          local_f0 = &local_fc;
                          local_e8 = &local_104;
                          local_e0 = &local_100;
                          local_d8 = &local_108;
                          local_d0 = &local_10c;
                          local_10c = uVar16;
                          local_f8 = param_1;
                          cVar6 = FUN_180111890(local_90,uVar11,uVar14,uVar12 - uVar16,&local_158,
                                                &local_f8);
                          lVar15 = local_130;
                          if (cVar6 == '\0') {
                            lVar18 = lVar18 + *(longlong *)(param_1 + 0xb0);
                            lVar9 = uVar17 * *(longlong *)(param_1 + 0xb8) * 0x90d20;
                            iVar3 = *(int *)(lVar9 + 0x1c + lVar18);
                            *(int *)(lVar9 + 0x1c + lVar18) = iVar3 + 1;
                            if (iVar3 == 0) {
                              lVar18 = lVar18 + lVar9;
                              *(int *)(lVar18 + 0x20) = (int)local_148;
                              *(uint *)(lVar18 + 0x24) = local_154;
                              *(uint *)(lVar18 + 0x28) = uVar12;
                            }
                          }
                        }
                      }
                    }
                    else {
                      uVar19 = *(uint *)(param_1 + 4);
                      uVar11 = (uVar10 >> 5) % (ulonglong)uVar19;
                      puVar8 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar11 * 0x90d20 + 0x18 +
                                       ((ulonglong)local_13c % (ulonglong)uVar19) * 0x90d20 +
                                       *(longlong *)(param_1 + 0xb0));
                      uVar16 = uVar12 - *puVar8;
                      if ((uVar12 < *puVar8) || ((uint)(*(int *)(param_1 + 8) << 5) <= uVar16))
                      goto LAB_1804c4e00;
                      lVar13 = *(longlong *)(param_1 + 0x10);
                      lVar18 = *(longlong *)(param_1 + 0x18) * lVar13;
                      if (*(int *)(*(longlong *)(param_1 + 0x30) +
                                   ((ulonglong)local_13c % (ulonglong)uVar19) * 4 +
                                   uVar11 * lVar13 * 4 + (ulonglong)(uVar16 >> 5) * lVar18 * 4) !=
                          -1) {
                        uVar14 = 0;
                        uVar17 = (ulonglong)local_154 % (ulonglong)(uVar19 << 5);
                        uVar11 = (local_148 & 0xffffffff) % (ulonglong)(uVar19 << 5);
                        if (((uVar17 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5)) &&
                            (uVar11 < (ulonglong)(lVar13 << 5))) &&
                           ((ulonglong)uVar16 < (ulonglong)(*(longlong *)(param_1 + 0x20) << 5))) {
                          uVar14 = (ulonglong)
                                   *(uint *)(*(longlong *)(param_1 + 0x30) + (uVar11 >> 5) * 4 +
                                             (uVar17 >> 5) * lVar13 * 4 +
                                            lVar18 * (ulonglong)(uVar16 >> 5) * 4);
                          puVar8 = local_b0;
                          if (uVar14 != 0xffffffff) {
                            puVar8 = (uint *)(((ulonglong)((uVar16 & 0x1f) << 10) |
                                              (ulonglong)(((uint)uVar17 & 0x1f) << 5) |
                                              (ulonglong)((uint)uVar11 & 0x1f) | uVar14 << 0xf) * 4
                                             + *(longlong *)(param_1 + 0x28));
                          }
                          uVar14 = (ulonglong)*puVar8;
                        }
                        uVar19 = (uint)(uVar14 >> 0x18);
                        bVar5 = (byte)(uVar14 >> 0x18);
                        lVar13 = local_150;
                        lVar15 = local_130;
                        if (((uVar12 < 0x1f5) && ((bVar5 == 0 || (uVar19 == 0x14)))) ||
                           (local_158 = (uint)uVar14, 0x14 < bVar5)) goto LAB_1804c4fd0;
LAB_1804c504e:
                        lVar13 = local_150;
                        lVar15 = local_130;
                        if ((0x100003U >> (uVar19 & 0x1f) & 1) == 0) goto LAB_1804c4fd0;
                        goto LAB_1804c4e0a;
                      }
                      FUN_1800e04f0(param_1,&local_158,local_148,local_154,uVar17);
                      uVar19 = (uint)local_158._3_1_;
                      bVar4 = local_158._3_1_ < 0x15;
                      lVar13 = local_150;
                      lVar15 = local_130;
                      if (bVar4) goto LAB_1804c504e;
                    }
LAB_1804c4fd0:
                    uVar17 = *(ulonglong *)(lVar13 + 0x90ac8);
                    if (uVar17 < 0x100) {
                      *(ulonglong *)(lVar13 + 0x90ac8) = uVar17 + 1;
                      *(int *)(lVar15 + uVar17 * 0xc) = (int)local_148;
                      *(uint *)(lVar15 + 4 + uVar17 * 0xc) = local_154;
                      *(uint *)(lVar15 + 8 + uVar17 * 0xc) = uVar12;
                    }
                    uVar17 = (ulonglong)(uVar12 + 1);
                  } while (uVar12 + 1 <= (uint)local_128);
                  uVar10 = (ulonglong)(local_154 + 1);
                } while (local_154 + 1 <= (uint)local_98);
                uVar12 = (int)local_148 + 1;
                uVar17 = (ulonglong)uVar12;
                bVar21 = uVar12 <= (uint)local_b8;
              } while (bVar21);
            }
          }
        }
      }
      pbVar20 = pbVar20 + 0x60;
    } while (pbVar20 != local_c8);
  }
  return;
}



// ===== FUN_180327250 @ 180327250 =====

ulonglong FUN_180327250(undefined8 param_1,undefined8 param_2,longlong *param_3,char *param_4)

{
  longlong *plVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined1 local_c0 [56];
  undefined8 *local_88;
  char *local_80;
  longlong local_78 [7];
  longlong *local_40;
  longlong *local_38;
  undefined8 local_30;
  
  local_30 = 0xfffffffffffffffe;
  uVar5 = 0;
  LOCK();
  cVar2 = *param_4;
  if (cVar2 == '\0') {
    *param_4 = '\x01';
  }
  UNLOCK();
  if (cVar2 != '\0') goto LAB_180327366;
  local_40 = (longlong *)0x0;
  puVar3 = (undefined8 *)param_3[7];
  local_80 = param_4;
  local_38 = param_3;
  if (puVar3 != (undefined8 *)0x0) {
    local_40 = (longlong *)(**(code **)*puVar3)(puVar3,local_78);
  }
  local_88 = (undefined8 *)0x0;
  puVar3 = (undefined8 *)FUN_1804d5294(0x50);
  *puVar3 = std::
            _Func_impl_no_alloc<`public:_bool___cdecl_w::thread_pool<3,8>::submit_with_flag(unsigned___int64,std::function<void___cdecl(void)>,std::atomic<bool>&___ptr64)___ptr64'::`1'::<lambda_1>,void>
            ::vftable;
  puVar3[1] = local_80;
  puVar3[9] = 0;
  if (local_40 != (longlong *)0x0) {
    if (local_40 == local_78) {
      uVar4 = (**(code **)(*local_40 + 8))(local_40,puVar3 + 2);
      puVar3[9] = uVar4;
      if (local_40 == (longlong *)0x0) goto LAB_180327327;
      (**(code **)(*local_40 + 0x20))(local_40,local_40 != local_78);
    }
    else {
      puVar3[9] = local_40;
    }
    local_40 = (longlong *)0x0;
  }
LAB_180327327:
  local_88 = puVar3;
  cVar2 = FUN_180327470(param_1,param_2,local_c0);
  if (local_40 != (longlong *)0x0) {
    (**(code **)(*local_40 + 0x20))(local_40,local_40 != local_78);
  }
  uVar5 = CONCAT71((int7)((ulonglong)puVar3 >> 8),1);
  param_3 = local_38;
  if (cVar2 == '\0') {
    *param_4 = '\0';
    uVar5 = 0;
  }
LAB_180327366:
  plVar1 = (longlong *)param_3[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_3);
    param_3[7] = 0;
  }
  return uVar5 & 0xffffffff;
}



// ===== free @ 1804d5340 =====

void __cdecl free(void *_Memory)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9c60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  free(_Memory);
  return;
}



// ===== FUN_180324cc0 @ 180324cc0 =====

void FUN_180324cc0(longlong param_1)

{
  undefined1 (*pauVar1) [32];
  ulonglong *puVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  float fVar9;
  undefined1 auVar10 [64];
  
  lVar5 = *(longlong *)(param_1 + 0x8daa8);
  if (lVar5 != 0) {
    lVar8 = 0;
    auVar10 = ZEXT1264(ZEXT812(0));
    do {
      uVar4 = *(uint *)(param_1 + 0x8da68 + lVar8);
      uVar7 = (ulonglong)uVar4;
      if (uVar7 != 0xffffffff) {
        if ((*(ulonglong *)(DAT_180717560 + (ulonglong)(uVar4 >> 6) * 8) >> (uVar7 & 0x3f) & 1) == 0
           ) {
          pauVar1 = (undefined1 (*) [32])(DAT_180717388 + uVar7 * 0x30);
          fVar9 = auVar10._0_4_;
          if (((*(float *)(DAT_180717388 + uVar7 * 0x30) == fVar9) &&
              (*(float *)(*pauVar1 + 4) == fVar9)) && (*(float *)(*pauVar1 + 8) == fVar9)) {
            if (((((*(float *)(*pauVar1 + 0xc) == fVar9) &&
                  (!NAN(*(float *)(*pauVar1 + 0xc)) && !NAN(fVar9))) &&
                 ((*(int *)(*pauVar1 + 0x10) == 0 &&
                  ((*(int *)(*pauVar1 + 0x14) == 0 && (*(int *)(*pauVar1 + 0x18) == 0)))))) &&
                (*(float *)pauVar1[1] == fVar9)) &&
               ((*(float *)(pauVar1[1] + 4) == fVar9 && (*(float *)(pauVar1[1] + 8) == fVar9)))) {
              if ((*(float *)(pauVar1[1] + 0xc) == fVar9) &&
                 (!NAN(*(float *)(pauVar1[1] + 0xc)) && !NAN(fVar9))) goto LAB_180324dc9;
            }
          }
          *(undefined1 (*) [32])(*pauVar1 + 0x10) = ZEXT432(0) << 0x20;
          *pauVar1 = ZEXT432(0) << 0x20;
          LOCK();
          puVar2 = (ulonglong *)(DAT_180717560 + (ulonglong)(uVar4 >> 6) * 8);
          *puVar2 = *puVar2 | 1L << ((byte)uVar4 & 0x3f);
          UNLOCK();
        }
LAB_180324dc9:
        auVar10 = ZEXT1664(auVar10._0_16_);
        iVar6 = _Mtx_lock(&DAT_180712be8);
        if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
          std::_Throw_Cpp_error(5);
        }
        if (DAT_180712c34 == 0x7fffffff) {
          DAT_180712c34 = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
          std::_Throw_Cpp_error(6);
        }
        lVar3 = DAT_180713038 * 4;
        DAT_180713038 = DAT_180713038 + 1;
        *(uint *)(&DAT_180712c38 + lVar3) = uVar4;
        _Mtx_unlock(&DAT_180712be8);
      }
      lVar8 = lVar8 + 4;
    } while (lVar5 << 2 != lVar8);
    if (*(longlong *)(param_1 + 0x8daa8) != 0) {
      uVar7 = 0;
      do {
        *(undefined4 *)(param_1 + 0x8da68 + uVar7 * 4) = 0;
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ulonglong *)(param_1 + 0x8daa8));
    }
  }
  *(undefined8 *)(param_1 + 0x8daa8) = 0;
  return;
}



// ===== sinf @ EXTERNAL:000001c5 =====
// decompile failed

// ===== thunk_FUN_1804d5294 @ 1804d537c =====

void thunk_FUN_1804d5294(size_t param_1)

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



// ===== __chkstk @ 1804d54c0 =====

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __chkstk
   
   Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2012 */

void __chkstk(void)

{
  undefined1 *in_RAX;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_res8 [32];
  
  puVar1 = local_res8 + -(longlong)in_RAX;
  if (local_res8 < in_RAX) {
    puVar1 = (undefined1 *)0x0;
  }
  if (puVar1 < StackLimit) {
    puVar2 = StackLimit;
    do {
      puVar2 = puVar2 + -0x1000;
      *puVar2 = 0;
    } while ((undefined1 *)((ulonglong)puVar1 & 0xfffffffffffff000) != puVar2);
  }
  return;
}



// ===== FUN_180324ab0 @ 180324ab0 =====

void FUN_180324ab0(longlong param_1)

{
  undefined1 (*pauVar1) [32];
  ulonglong *puVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  float fVar9;
  undefined1 auVar10 [64];
  
  lVar5 = *(longlong *)(param_1 + 0x8fec0);
  if (lVar5 != 0) {
    lVar8 = 0;
    auVar10 = ZEXT1264(ZEXT812(0));
    do {
      uVar4 = *(uint *)(param_1 + 0x8fcc0 + lVar8);
      uVar7 = (ulonglong)uVar4;
      if (uVar7 != 0xffffffff) {
        if ((*(ulonglong *)(DAT_180717560 + (ulonglong)(uVar4 >> 6) * 8) >> (uVar7 & 0x3f) & 1) == 0
           ) {
          pauVar1 = (undefined1 (*) [32])(DAT_180717388 + uVar7 * 0x30);
          fVar9 = auVar10._0_4_;
          if (((*(float *)(DAT_180717388 + uVar7 * 0x30) == fVar9) &&
              (*(float *)(*pauVar1 + 4) == fVar9)) && (*(float *)(*pauVar1 + 8) == fVar9)) {
            if (((((*(float *)(*pauVar1 + 0xc) == fVar9) &&
                  (!NAN(*(float *)(*pauVar1 + 0xc)) && !NAN(fVar9))) &&
                 ((*(int *)(*pauVar1 + 0x10) == 0 &&
                  ((*(int *)(*pauVar1 + 0x14) == 0 && (*(int *)(*pauVar1 + 0x18) == 0)))))) &&
                (*(float *)pauVar1[1] == fVar9)) &&
               ((*(float *)(pauVar1[1] + 4) == fVar9 && (*(float *)(pauVar1[1] + 8) == fVar9)))) {
              if ((*(float *)(pauVar1[1] + 0xc) == fVar9) &&
                 (!NAN(*(float *)(pauVar1[1] + 0xc)) && !NAN(fVar9))) goto LAB_180324bb9;
            }
          }
          *(undefined1 (*) [32])(*pauVar1 + 0x10) = ZEXT432(0) << 0x20;
          *pauVar1 = ZEXT432(0) << 0x20;
          LOCK();
          puVar2 = (ulonglong *)(DAT_180717560 + (ulonglong)(uVar4 >> 6) * 8);
          *puVar2 = *puVar2 | 1L << ((byte)uVar4 & 0x3f);
          UNLOCK();
        }
LAB_180324bb9:
        auVar10 = ZEXT1664(auVar10._0_16_);
        iVar6 = _Mtx_lock(&DAT_180712be8);
        if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
          std::_Throw_Cpp_error(5);
        }
        if (DAT_180712c34 == 0x7fffffff) {
          DAT_180712c34 = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
          std::_Throw_Cpp_error(6);
        }
        lVar3 = DAT_180713038 * 4;
        DAT_180713038 = DAT_180713038 + 1;
        *(uint *)(&DAT_180712c38 + lVar3) = uVar4;
        _Mtx_unlock(&DAT_180712be8);
      }
      lVar8 = lVar8 + 4;
    } while (lVar5 << 2 != lVar8);
    if (*(longlong *)(param_1 + 0x8fec0) != 0) {
      uVar7 = 0;
      do {
        *(undefined4 *)(param_1 + 0x8fcc0 + uVar7 * 4) = 0;
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ulonglong *)(param_1 + 0x8fec0));
    }
  }
  *(undefined8 *)(param_1 + 0x8fec0) = 0;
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



// ===== flush @ EXTERNAL:00000116 =====
// decompile failed

// ===== FUN_180326670 @ 180326670 =====

void FUN_180326670(longlong param_1,ulonglong param_2,float *param_3)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  longlong lVar12;
  
  if ((int)param_2 != -1) {
    uVar11 = param_2 >> 6 & 0x3ffffff;
    if ((*(ulonglong *)(*(longlong *)(param_1 + 0x153b0) + uVar11 * 8) >> (param_2 & 0x3f) & 1) == 0
       ) {
      lVar12 = (param_2 & 0xffffffff) * 0x30;
      puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x151d8) + lVar12);
      fVar3 = *(float *)(*(longlong *)(param_1 + 0x151d8) + lVar12);
      if ((*param_3 == fVar3) && (!NAN(*param_3) && !NAN(fVar3))) {
        if ((param_3[1] == *(float *)((longlong)puVar1 + 4)) &&
           (!NAN(param_3[1]) && !NAN(*(float *)((longlong)puVar1 + 4)))) {
          if ((param_3[2] == *(float *)(puVar1 + 1)) &&
             (!NAN(param_3[2]) && !NAN(*(float *)(puVar1 + 1)))) {
            if ((param_3[3] == *(float *)((longlong)puVar1 + 0xc)) &&
               ((((!NAN(param_3[3]) && !NAN(*(float *)((longlong)puVar1 + 0xc)) &&
                  (param_3[4] == *(float *)(puVar1 + 2))) &&
                 (param_3[5] == *(float *)((longlong)puVar1 + 0x14))) &&
                (param_3[6] == *(float *)(puVar1 + 3))))) {
              if ((param_3[8] == *(float *)(puVar1 + 4)) &&
                 (!NAN(param_3[8]) && !NAN(*(float *)(puVar1 + 4)))) {
                if ((param_3[9] == *(float *)((longlong)puVar1 + 0x24)) &&
                   (!NAN(param_3[9]) && !NAN(*(float *)((longlong)puVar1 + 0x24)))) {
                  if ((param_3[10] == *(float *)(puVar1 + 5)) &&
                     (!NAN(param_3[10]) && !NAN(*(float *)(puVar1 + 5)))) {
                    if ((param_3[0xb] == *(float *)((longlong)puVar1 + 0x2c)) &&
                       (!NAN(param_3[0xb]) && !NAN(*(float *)((longlong)puVar1 + 0x2c)))) {
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
      uVar4 = *(undefined8 *)param_3;
      uVar5 = *(undefined8 *)(param_3 + 2);
      uVar6 = *(undefined8 *)(param_3 + 4);
      uVar7 = *(undefined8 *)(param_3 + 6);
      uVar8 = *(undefined8 *)(param_3 + 6);
      uVar9 = *(undefined8 *)(param_3 + 8);
      uVar10 = *(undefined8 *)(param_3 + 10);
      puVar1[2] = *(undefined8 *)(param_3 + 4);
      puVar1[3] = uVar8;
      puVar1[4] = uVar9;
      puVar1[5] = uVar10;
      *puVar1 = uVar4;
      puVar1[1] = uVar5;
      puVar1[2] = uVar6;
      puVar1[3] = uVar7;
      LOCK();
      puVar2 = (ulonglong *)(*(longlong *)(param_1 + 0x153b0) + uVar11 * 8);
      *puVar2 = *puVar2 | 1L << ((byte)param_2 & 0x3f);
      UNLOCK();
      return;
    }
  }
  return;
}



// ===== FUN_1803241a0 @ 1803241a0 =====

void FUN_1803241a0(longlong param_1,uint param_2,ulonglong param_3)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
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
  undefined8 uVar21;
  void *_Memory;
  uint uVar22;
  int iVar23;
  longlong lVar24;
  ulonglong uVar25;
  void *pvVar26;
  ulonglong uVar27;
  longlong lVar28;
  longlong lVar29;
  longlong lVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  uint *puVar34;
  longlong lVar35;
  uint *puVar36;
  ulonglong uVar37;
  ulonglong local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  uVar25 = (ulonglong)param_2 % (ulonglong)*(uint *)(param_1 + 4);
  uVar6 = (param_3 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4);
  lVar30 = uVar25 * 0x90d20;
  lVar28 = *(longlong *)(param_1 + 0xb0) + lVar30;
  lVar24 = *(longlong *)(param_1 + 0xb8) * uVar6 * 0x90d20;
  *(undefined1 *)(lVar24 + lVar28) = 0;
  LOCK();
  *(longlong *)(param_1 + 0x1e8) = *(longlong *)(param_1 + 0x1e8) + 1;
  UNLOCK();
  *(undefined4 *)(lVar24 + 0xc + lVar28) = 4;
  *(undefined8 *)(lVar24 + 0x10 + lVar28) = 0;
  *(undefined4 *)(lVar24 + 0x2c + lVar28) = 0;
  *(undefined8 *)(lVar24 + 0x38 + lVar28) = 0;
  FUN_18030d200(param_1,param_2);
  uVar22 = *(uint *)(param_1 + 8);
  if (uVar22 != 0) {
    uVar33 = 0;
    do {
      lVar28 = *(longlong *)(param_1 + 0x10) * uVar33 * *(longlong *)(param_1 + 0x18);
      lVar24 = *(longlong *)(param_1 + 0x30) + uVar25 * 4 +
               *(longlong *)(param_1 + 0x10) * uVar6 * 4;
      if (*(int *)(lVar24 + lVar28 * 4) != -1) {
        FUN_1800df010(param_1 + 0x38);
        *(undefined4 *)(lVar24 + lVar28 * 4) = 0xffffffff;
        uVar22 = *(uint *)(param_1 + 8);
      }
      uVar33 = uVar33 + 1;
    } while (uVar33 < uVar22);
  }
  lVar28 = *(longlong *)(param_1 + 0xb0);
  lVar29 = *(longlong *)(param_1 + 0xb8) * uVar6;
  lVar24 = lVar28 + lVar30;
  lVar35 = lVar29 * 0x90d20;
  lVar5 = *(longlong *)(lVar35 + 0x88050 + lVar24);
  if (lVar5 != 0) {
    puVar34 = (uint *)(lVar35 + lVar24 + 0x80050);
    uVar22 = DAT_180713b28;
    do {
      uVar4 = *puVar34;
      uVar25 = (ulonglong)uVar4;
      if ((uVar4 < uVar22) && (*(int *)(DAT_1807171d0 + uVar25 * 4) != -1)) {
        uVar37 = 1L << ((byte)uVar4 & 0x3f);
        uVar32 = (ulonglong)(uVar4 >> 6);
        uVar33 = *(ulonglong *)(DAT_180717530 + uVar32 * 8);
        uVar27 = uVar33 >> (uVar25 & 0x3f) & 1;
        uVar31 = local_50;
        while (local_50 = uVar33, uVar27 != 0) {
          if (local_50 == *(ulonglong *)(DAT_180717530 + uVar32 * 8)) {
            puVar1 = (ulonglong *)(DAT_180717530 + uVar32 * 8);
            do {
              __std_atomic_wait_direct(puVar1,&local_50,8,0xffffffff);
            } while (local_50 == *puVar1);
          }
          uVar33 = *(ulonglong *)(DAT_180717530 + uVar32 * 8);
          uVar27 = uVar33 & uVar37;
          uVar31 = local_50;
        }
        *(undefined4 *)(DAT_1807171d0 + uVar25 * 4) = 0xffffffff;
        LOCK();
        puVar1 = (ulonglong *)(DAT_180717530 + uVar32 * 8);
        *puVar1 = *puVar1 | uVar37;
        UNLOCK();
        uVar22 = DAT_180713b28;
        local_50 = uVar31;
      }
      if (uVar4 < uVar22) {
        FUN_1800df010(&DAT_180717668,uVar4);
        uVar22 = DAT_180713b28;
      }
      puVar34 = puVar34 + 1;
    } while (puVar34 != (uint *)(lVar24 + lVar35 + lVar5 * 4 + 0x80050));
    lVar28 = *(longlong *)(param_1 + 0xb0);
    lVar29 = *(longlong *)(param_1 + 0xb8) * uVar6;
  }
  lVar24 = lVar29 * 0x90d20 + lVar28 + lVar30;
  if (*(longlong *)(lVar29 * 0x90d20 + 0x88050 + lVar28 + lVar30) != 0) {
    uVar25 = 0;
    do {
      *(undefined4 *)(lVar24 + 0x80050 + uVar25 * 4) = 0;
      uVar25 = uVar25 + 1;
    } while (uVar25 < *(ulonglong *)(lVar24 + 0x88050));
  }
  *(undefined8 *)(lVar24 + 0x88050) = 0;
  lVar24 = *(longlong *)(param_1 + 0xb8) * uVar6 * 0x90d20 + *(longlong *)(param_1 + 0xb0) + lVar30;
  FUN_180324ab0(lVar24);
  FUN_180324cc0(lVar24);
  lVar28 = *(longlong *)(param_1 + 0xb0);
  lVar29 = *(longlong *)(param_1 + 0xb8) * uVar6;
  lVar24 = lVar28 + lVar30;
  lVar35 = lVar29 * 0x90d20;
  lVar5 = *(longlong *)(lVar35 + 0x8b260 + lVar24);
  if (lVar5 != 0) {
    puVar34 = (uint *)(lVar35 + lVar24 + 0x8b060);
    uVar22 = DAT_180713b28;
    do {
      uVar4 = *puVar34;
      uVar25 = (ulonglong)uVar4;
      if ((uVar4 < uVar22) && (*(int *)(DAT_1807171d0 + uVar25 * 4) != -1)) {
        uVar37 = 1L << ((byte)uVar4 & 0x3f);
        uVar32 = (ulonglong)(uVar4 >> 6);
        uVar33 = *(ulonglong *)(DAT_180717530 + uVar32 * 8);
        uVar27 = uVar33 >> (uVar25 & 0x3f) & 1;
        uVar31 = local_50;
        while (local_50 = uVar33, uVar27 != 0) {
          if (local_50 == *(ulonglong *)(DAT_180717530 + uVar32 * 8)) {
            puVar1 = (ulonglong *)(DAT_180717530 + uVar32 * 8);
            do {
              __std_atomic_wait_direct(puVar1,&local_50,8,0xffffffff);
            } while (local_50 == *puVar1);
          }
          uVar33 = *(ulonglong *)(DAT_180717530 + uVar32 * 8);
          uVar27 = uVar33 & uVar37;
          uVar31 = local_50;
        }
        *(undefined4 *)(DAT_1807171d0 + uVar25 * 4) = 0xffffffff;
        LOCK();
        puVar1 = (ulonglong *)(DAT_180717530 + uVar32 * 8);
        *puVar1 = *puVar1 | uVar37;
        UNLOCK();
        uVar22 = DAT_180713b28;
        local_50 = uVar31;
      }
      if (uVar4 < uVar22) {
        FUN_1800df010(&DAT_180717668,uVar4);
        uVar22 = DAT_180713b28;
      }
      puVar34 = puVar34 + 1;
    } while (puVar34 != (uint *)(lVar24 + lVar35 + lVar5 * 4 + 0x8b060));
    lVar28 = *(longlong *)(param_1 + 0xb0);
    lVar29 = *(longlong *)(param_1 + 0xb8) * uVar6;
  }
  lVar24 = lVar29 * 0x90d20 + lVar28 + lVar30;
  if (*(longlong *)(lVar29 * 0x90d20 + 0x8b260 + lVar28 + lVar30) != 0) {
    uVar25 = 0;
    do {
      *(undefined4 *)(lVar24 + 0x8b060 + uVar25 * 4) = 0;
      uVar25 = uVar25 + 1;
    } while (uVar25 < *(ulonglong *)(lVar24 + 0x8b260));
  }
  *(undefined8 *)(lVar24 + 0x8b260) = 0;
  lVar28 = *(longlong *)(param_1 + 0xb0);
  lVar29 = *(longlong *)(param_1 + 0xb8) * uVar6;
  lVar24 = lVar28 + lVar30;
  lVar35 = lVar29 * 0x90d20;
  lVar5 = *(longlong *)(lVar35 + 0x8b8f0 + lVar24);
  if (lVar5 != 0) {
    puVar34 = (uint *)(lVar35 + lVar24 + 0x8b470);
    do {
      lVar28 = *(longlong *)(puVar34 + 0x10);
      if (lVar28 != 0) {
        puVar36 = puVar34;
        uVar22 = DAT_180713b28;
        do {
          uVar4 = *puVar36;
          uVar25 = (ulonglong)uVar4;
          if ((uVar4 < uVar22) && (*(int *)(DAT_1807171d0 + uVar25 * 4) != -1)) {
            uVar37 = 1L << ((byte)uVar4 & 0x3f);
            uVar32 = (ulonglong)(uVar4 >> 6);
            uVar33 = *(ulonglong *)(DAT_180717530 + uVar32 * 8);
            uVar27 = uVar33 >> (uVar25 & 0x3f) & 1;
            uVar31 = local_50;
            while (local_50 = uVar33, uVar27 != 0) {
              if (local_50 == *(ulonglong *)(DAT_180717530 + uVar32 * 8)) {
                puVar1 = (ulonglong *)(DAT_180717530 + uVar32 * 8);
                do {
                  __std_atomic_wait_direct(puVar1,&local_50,8,0xffffffff);
                } while (local_50 == *puVar1);
              }
              uVar33 = *(ulonglong *)(DAT_180717530 + uVar32 * 8);
              uVar27 = uVar33 & uVar37;
              uVar31 = local_50;
            }
            *(undefined4 *)(DAT_1807171d0 + uVar25 * 4) = 0xffffffff;
            LOCK();
            puVar1 = (ulonglong *)(DAT_180717530 + uVar32 * 8);
            *puVar1 = *puVar1 | uVar37;
            UNLOCK();
            uVar22 = DAT_180713b28;
            local_50 = uVar31;
          }
          if (uVar4 < uVar22) {
            iVar23 = _Mtx_lock(&DAT_180717668);
            uVar25 = DAT_1807176c0;
            if (iVar23 != 0) {
                    /* WARNING: Subroutine does not return */
              std::_Throw_Cpp_error(5);
            }
            if (DAT_1807176b4 == 0x7fffffff) {
              DAT_1807176b4 = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
              std::_Throw_Cpp_error(6);
            }
            if (DAT_1807176c8 <= DAT_1807176c0) {
              uVar33 = DAT_1807176c8 * 2;
              if (DAT_1807176c8 == 0) {
                uVar33 = 4;
              }
              if (DAT_1807176c8 < uVar33) {
                pvVar26 = (void *)thunk_FUN_1804d5294(-(ulonglong)(uVar33 >> 0x3e != 0) | uVar33 * 4
                                                     );
                _Memory = DAT_1807176b8;
                if (uVar25 == 0) {
                  if (DAT_1807176b8 == (void *)0x0) {
                    DAT_1807176c0 = 0;
                    DAT_1807176b8 = pvVar26;
                    DAT_1807176c8 = uVar33;
                    goto LAB_1803246d8;
                  }
                }
                else {
                  if (uVar25 < 4) {
                    uVar27 = 0;
                  }
                  else {
                    uVar27 = 0;
                    if (0x7f < (ulonglong)((longlong)pvVar26 - (longlong)DAT_1807176b8)) {
                      if (uVar25 < 0x20) {
                        uVar31 = 0;
                      }
                      else {
                        uVar27 = uVar25 & 0xffffffffffffffe0;
                        uVar31 = 0;
                        do {
                          puVar2 = (undefined8 *)((longlong)_Memory + uVar31 * 4);
                          uVar7 = puVar2[1];
                          uVar8 = puVar2[2];
                          uVar9 = puVar2[3];
                          puVar3 = (undefined8 *)((longlong)_Memory + uVar31 * 4 + 0x20);
                          uVar10 = *puVar3;
                          uVar11 = puVar3[1];
                          uVar12 = puVar3[2];
                          uVar13 = puVar3[3];
                          puVar3 = (undefined8 *)((longlong)_Memory + uVar31 * 4 + 0x40);
                          uVar14 = *puVar3;
                          uVar15 = puVar3[1];
                          uVar16 = puVar3[2];
                          uVar17 = puVar3[3];
                          puVar3 = (undefined8 *)((longlong)_Memory + uVar31 * 4 + 0x60);
                          uVar18 = *puVar3;
                          uVar19 = puVar3[1];
                          uVar20 = puVar3[2];
                          uVar21 = puVar3[3];
                          puVar3 = (undefined8 *)((longlong)pvVar26 + uVar31 * 4);
                          *puVar3 = *puVar2;
                          puVar3[1] = uVar7;
                          puVar3[2] = uVar8;
                          puVar3[3] = uVar9;
                          puVar2 = (undefined8 *)((longlong)pvVar26 + uVar31 * 4 + 0x20);
                          *puVar2 = uVar10;
                          puVar2[1] = uVar11;
                          puVar2[2] = uVar12;
                          puVar2[3] = uVar13;
                          puVar2 = (undefined8 *)((longlong)pvVar26 + uVar31 * 4 + 0x40);
                          *puVar2 = uVar14;
                          puVar2[1] = uVar15;
                          puVar2[2] = uVar16;
                          puVar2[3] = uVar17;
                          puVar2 = (undefined8 *)((longlong)pvVar26 + uVar31 * 4 + 0x60);
                          *puVar2 = uVar18;
                          puVar2[1] = uVar19;
                          puVar2[2] = uVar20;
                          puVar2[3] = uVar21;
                          uVar31 = uVar31 + 0x20;
                        } while (uVar27 != uVar31);
                        if (uVar25 == uVar27) goto LAB_1803246bb;
                        uVar31 = uVar27;
                        if ((uVar25 & 0x1c) == 0) goto LAB_18032491d;
                      }
                      uVar27 = uVar25 & 0xfffffffffffffffc;
                      do {
                        puVar2 = (undefined8 *)((longlong)_Memory + uVar31 * 4);
                        uVar7 = puVar2[1];
                        puVar3 = (undefined8 *)((longlong)pvVar26 + uVar31 * 4);
                        *puVar3 = *puVar2;
                        puVar3[1] = uVar7;
                        uVar31 = uVar31 + 4;
                      } while (uVar27 != uVar31);
                      if (uVar25 == uVar27) goto LAB_1803246bb;
                    }
                  }
LAB_18032491d:
                  uVar32 = uVar27;
                  for (uVar31 = uVar25 & 3; uVar31 != 0; uVar31 = uVar31 - 1) {
                    *(undefined4 *)((longlong)pvVar26 + uVar32 * 4) =
                         *(undefined4 *)((longlong)_Memory + uVar32 * 4);
                    uVar32 = uVar32 + 1;
                  }
                  if (uVar27 - uVar25 < 0xfffffffffffffffd) {
                    do {
                      *(undefined4 *)((longlong)pvVar26 + uVar32 * 4) =
                           *(undefined4 *)((longlong)_Memory + uVar32 * 4);
                      *(undefined4 *)((longlong)pvVar26 + uVar32 * 4 + 4) =
                           *(undefined4 *)((longlong)_Memory + uVar32 * 4 + 4);
                      *(undefined4 *)((longlong)pvVar26 + uVar32 * 4 + 8) =
                           *(undefined4 *)((longlong)_Memory + uVar32 * 4 + 8);
                      *(undefined4 *)((longlong)pvVar26 + uVar32 * 4 + 0xc) =
                           *(undefined4 *)((longlong)_Memory + uVar32 * 4 + 0xc);
                      uVar32 = uVar32 + 4;
                    } while (uVar25 != uVar32);
                  }
                }
LAB_1803246bb:
                free(_Memory);
                DAT_1807176b8 = pvVar26;
                DAT_1807176c8 = uVar33;
              }
            }
LAB_1803246d8:
            lVar29 = DAT_1807176c0 * 4;
            DAT_1807176c0 = DAT_1807176c0 + 1;
            *(uint *)((longlong)DAT_1807176b8 + lVar29) = uVar4;
            _Mtx_unlock(&DAT_180717668);
            uVar22 = DAT_180713b28;
          }
          puVar36 = puVar36 + 1;
        } while (puVar36 != puVar34 + lVar28);
        if (*(longlong *)(puVar34 + 0x10) != 0) {
          uVar25 = 0;
          do {
            puVar34[uVar25] = 0;
            uVar25 = uVar25 + 1;
          } while (uVar25 < *(ulonglong *)(puVar34 + 0x10));
        }
      }
      puVar34[0x10] = 0;
      puVar34[0x11] = 0;
      puVar34 = puVar34 + 0x12;
    } while (puVar34 != (uint *)(lVar24 + lVar35 + lVar5 * 0x48 + 0x8b470));
    lVar28 = *(longlong *)(param_1 + 0xb0);
    lVar29 = uVar6 * *(longlong *)(param_1 + 0xb8);
  }
  lVar24 = lVar29 * 0x90d20 + lVar28 + lVar30;
  if (*(longlong *)(lVar29 * 0x90d20 + 0x8b8f0 + lVar28 + lVar30) != 0) {
    uVar25 = 0;
    do {
      *(undefined8 *)(lVar24 + 0x8b4b0 + uVar25 * 0x48) = 0;
      uVar25 = uVar25 + 1;
    } while (uVar25 < *(ulonglong *)(lVar24 + 0x8b8f0));
  }
  *(undefined8 *)(lVar24 + 0x8b8f0) = 0;
  return;
}



// ===== FUN_18030d060 @ 18030d060 =====

byte FUN_18030d060(longlong param_1,uint param_2,uint param_3)

{
  uint uVar1;
  byte bVar2;
  longlong lVar3;
  longlong lVar4;
  
  if ((((param_3 - 1 < 0x7fffffd && param_2 - 1 < 0x7fffffd) &&
       (*(uint *)(param_1 + 0x188) <= param_2)) && (*(uint *)(param_1 + 0x18c) <= param_3)) &&
     ((uVar1 = *(uint *)(param_1 + 4), param_2 < (*(uint *)(param_1 + 0x188) + uVar1) - 1 &&
      (param_3 < (*(uint *)(param_1 + 0x18c) + uVar1) - 1)))) {
    lVar4 = ((ulonglong)param_2 % (ulonglong)uVar1) * 0x90d20 + *(longlong *)(param_1 + 0xb0);
    bVar2 = 0;
    lVar3 = ((ulonglong)param_3 % (ulonglong)uVar1) * *(longlong *)(param_1 + 0xb8) * 0x90d20;
    if ((*(byte *)(lVar3 + 1 + lVar4) & 1) != 0) {
      bVar2 = *(byte *)(lVar4 + lVar3 + 2) ^ 1;
    }
    return bVar2 & 1;
  }
  return 0;
}



// ===== FUN_180325f00 @ 180325f00 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_180325f00(longlong param_1,ulonglong param_2,ulonglong param_3,longlong param_4,
                       longlong param_5)

{
  int iVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  float fVar14;
  undefined1 auVar16 [12];
  undefined1 auVar15 [16];
  double dVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float fVar20;
  double dVar21;
  undefined1 auVar22 [16];
  undefined1 auVar25 [12];
  undefined8 uVar26;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 in_ZMM3 [64];
  undefined1 auVar27 [16];
  float fVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [64];
  undefined1 auVar33 [16];
  undefined1 auVar34 [64];
  double dVar35;
  undefined1 auVar36 [64];
  undefined1 auVar37 [64];
  float fVar38;
  undefined1 unaff_00001584 [12];
  ulonglong local_e0;
  ulonglong local_d0;
  
  if ((ulonglong)(param_5 - *(longlong *)(param_1 + 0x210)) < 0xfa &&
      *(longlong *)(param_1 + 0x210) != 0) {
    return (ulonglong)*(uint *)(param_1 + 500);
  }
  *(longlong *)(param_1 + 0x210) = param_5;
  uVar9 = (ulonglong)*(uint *)(param_1 + 4);
  uVar3 = *(uint *)(param_1 + 0x188);
  uVar2 = (ulonglong)uVar3;
  fVar14 = (float)uVar9 * 0.5;
  auVar32 = ZEXT464((uint)fVar14);
  auVar15 = vminss_avx(ZEXT416((uint)fVar14),ZEXT416(0x40800000));
  auVar34 = ZEXT1664(auVar15);
  param_2 = param_2 & 0xffffffff;
  param_3 = param_3 & 0xffffffff;
  if (uVar3 < *(uint *)(param_1 + 4) + uVar3) {
    uVar13 = (ulonglong)*(uint *)(param_1 + 0x18c);
    local_d0 = 0;
    local_e0 = 0;
    uVar12 = 0;
    uVar3 = 0;
    uVar11 = 0;
    uVar8 = uVar2;
    do {
      auVar25 = in_ZMM3._4_12_;
      if ((uint)uVar13 < (int)uVar9 + (uint)uVar13) {
        uVar8 = uVar13;
        do {
          lVar5 = ((uVar2 & 0xffffffff) % uVar9) * 0x90d20 + *(longlong *)(param_1 + 0xb0);
          lVar10 = ((uVar8 & 0xffffffff) % uVar9) * *(longlong *)(param_1 + 0xb8) * 0x90d20;
          if (((((uVar2 != *(uint *)(param_1 + 0x188)) && (uVar8 != *(uint *)(param_1 + 0x18c))) &&
               (uVar2 != (*(uint *)(param_1 + 0x188) + *(int *)(param_1 + 4)) - 1)) &&
              ((uVar8 != (*(uint *)(param_1 + 0x18c) + *(int *)(param_1 + 4)) - 1 &&
               (fVar20 = (float)(longlong)
                                ((uVar8 - param_3) * (uVar8 - param_3) +
                                (uVar2 - param_2) * (uVar2 - param_2)), fVar20 <= fVar14 * fVar14)))
              ) && ((uVar11 = uVar11 + 1, fVar20 <= auVar15._0_4_ * auVar15._0_4_ &&
                    ((lVar6 = lVar5 + lVar10, (*(byte *)(lVar6 + 1) & 1) != 0 &&
                     ((*(byte *)(lVar6 + 2) & 1) == 0)))))) {
            local_d0 = local_d0 + *(uint *)(lVar6 + 4);
            local_e0 = local_e0 + *(uint *)(lVar6 + 8);
            uVar3 = uVar3 + 1;
          }
          uVar12 = uVar12 + *(uint *)(lVar10 + 8 + lVar5);
          uVar8 = uVar8 + 1;
          uVar9 = (ulonglong)*(uint *)(param_1 + 4);
          uVar13 = (ulonglong)*(uint *)(param_1 + 0x18c);
        } while (uVar8 < *(uint *)(param_1 + 4) + *(uint *)(param_1 + 0x18c));
        uVar8 = (ulonglong)*(uint *)(param_1 + 0x188);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)((int)uVar9 + (int)uVar8));
    auVar16 = auVar25;
    if ((longlong)local_d0 < 0) {
      auVar16 = (undefined1  [12])0x0;
    }
    if ((longlong)local_e0 < 0) {
      auVar25 = (undefined1  [12])0x0;
    }
    dVar35 = (double)((ulonglong)uVar11 << 0xe);
    uVar26 = in_ZMM3._8_8_;
    if (uVar3 == 0) goto LAB_180326139;
    auVar36 = ZEXT1664(CONCAT124(auVar16,(float)local_d0 / (float)uVar3));
    auVar37 = ZEXT1664(CONCAT124(auVar25,(float)local_e0 / (float)uVar3));
  }
  else {
    dVar35 = 0.0;
    uVar26 = 0;
    uVar12 = 0;
LAB_180326139:
    auVar36 = ZEXT464(0x46800000);
    auVar37 = ZEXT464(0x40800000);
  }
  iVar1 = _Mtx_lock(param_4 + 0x109b8);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_4 + 0x10a04) == 0x7fffffff) {
    *(undefined4 *)(param_4 + 0x10a04) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  auVar15 = vmaxss_avx(auVar36._0_16_,ZEXT416(0x45800000));
  auVar36 = ZEXT1664(auVar15);
  auVar15 = vmaxss_avx(auVar37._0_16_,ZEXT416(0x3f800000));
  auVar37 = ZEXT1664(auVar15);
  uVar13 = *(longlong *)(param_4 + 0x10a18) - *(longlong *)(param_4 + 0x10a10);
  _Mtx_unlock(param_4 + 0x109b8);
  uVar2 = *(ulonglong *)(param_4 + 0x10a18);
  uVar8 = 0;
  uVar9 = uVar13 - uVar12;
  if (uVar13 < uVar12) {
    uVar9 = uVar8;
  }
  uVar12 = uVar2 - uVar9;
  if (uVar2 < uVar9) {
    uVar12 = uVar8;
  }
  uVar13 = 0x40;
  if (uVar2 >> 3 < 0x40) {
    uVar13 = uVar2 >> 3;
  }
  if (uVar13 <= uVar12 / 10) {
    uVar13 = uVar12 / 10;
  }
  uVar12 = uVar2 - (uVar13 + uVar9);
  if (uVar2 < uVar13 + uVar9) {
    uVar12 = uVar8;
  }
  fVar20 = auVar36._0_4_;
  auVar15 = ZEXT416((uint)(auVar32._0_4_ * SQRT(16384.0 / fVar20)));
  auVar33 = auVar34._0_16_;
  auVar18 = vmaxss_avx(auVar33,auVar15);
  auVar31 = auVar32._0_16_;
  auVar15 = vcmpss_avx(auVar31,auVar15,1);
  auVar15 = vblendvps_avx(auVar18,auVar31,auVar15);
  auVar18._8_8_ = 0;
  auVar18._0_8_ = uVar12;
  auVar18 = vpunpckldq_avx(auVar18,_DAT_1804e7f40);
  auVar29 = vsubpd_avx(auVar18,_DAT_1804e7f50);
  auVar18 = vshufpd_avx(auVar29,auVar29,1);
  uVar11 = *(uint *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 0x188);
  uVar3 = iVar1 + 1;
  uVar7 = (iVar1 + uVar11) - 1;
  fVar14 = auVar15._0_4_;
  if (uVar3 < uVar7) {
    uVar2 = (ulonglong)uVar3;
    iVar4 = *(int *)(param_1 + 0x18c);
    auVar34 = ZEXT1664(ZEXT816(0));
    dVar21 = 0.0;
    do {
      if (iVar4 + 1U < (iVar4 + uVar11) - 1) {
        uVar9 = (ulonglong)(iVar4 + 1U);
        do {
          if ((float)(longlong)
                     ((uVar9 - param_3) * (uVar9 - param_3) + (uVar2 - param_2) * (uVar2 - param_2))
              <= fVar14 * fVar14) {
            lVar10 = ((uVar2 & 0xffffffff) % (ulonglong)uVar11) * 0x90d20 +
                     *(longlong *)(param_1 + 0xb0);
            lVar6 = ((uVar9 & 0xffffffff) % (ulonglong)uVar11) * *(longlong *)(param_1 + 0xb8) *
                    0x90d20;
            lVar5 = lVar10 + lVar6;
            if ((*(byte *)(lVar6 + 1 + lVar10) & 1) == 0) {
              auVar15._0_4_ = (float)*(uint *)(lVar5 + 0xc);
              auVar15._4_12_ = unaff_00001584;
              auVar15 = vmaxss_avx(auVar15,auVar37._0_16_);
              fVar38 = auVar15._0_4_;
              fVar28 = fVar20;
            }
            else {
              fVar38 = (float)*(uint *)(lVar5 + 8);
              fVar28 = (float)*(uint *)(lVar5 + 4);
            }
            dVar21 = (double)fVar28 + dVar21;
            auVar34 = ZEXT864((ulonglong)((double)fVar38 + auVar34._0_8_));
            uVar11 = *(uint *)(param_1 + 4);
            iVar4 = *(int *)(param_1 + 0x18c);
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < (iVar4 + uVar11) - 1);
        iVar1 = *(int *)(param_1 + 0x188);
      }
      auVar15 = auVar34._0_16_;
      uVar2 = uVar2 + 1;
      uVar7 = (iVar1 + uVar11) - 1;
    } while (uVar2 < uVar7);
    uVar3 = iVar1 + 1;
    if (0.0 < dVar21) {
      auVar23._0_8_ = dVar35 / dVar21;
      auVar23._8_8_ = uVar26;
      goto LAB_180326404;
    }
  }
  else {
    auVar15 = ZEXT816(0);
  }
  auVar23 = ZEXT816(0x3ff0000000000000);
LAB_180326404:
  dVar17 = auVar18._0_8_ + auVar29._0_8_;
  auVar29._0_8_ = dVar17 / auVar15._0_8_;
  auVar29._8_8_ = 0;
  dVar21 = 0.0;
  auVar15 = vcmppd_avx(ZEXT816(0) << 0x40,auVar15,1);
  auVar18 = vcmppd_avx(auVar29,auVar23,1);
  if ((auVar18._0_8_ & auVar15._0_8_ & 1) == 0) {
    auVar29 = auVar23;
  }
  auVar15 = vmaxsd_avx(auVar29,ZEXT816(0) << 0x40);
  auVar15 = ZEXT416((uint)(fVar14 * (float)SQRT(auVar15._0_8_)));
  auVar18 = vmaxss_avx(auVar33,auVar15);
  auVar15 = vcmpss_avx(auVar31,auVar15,1);
  auVar15 = vblendvps_avx(auVar18,auVar31,auVar15);
  auVar18 = ZEXT816(0) << 0x20;
  auVar34 = ZEXT864(0) << 0x20;
  fVar14 = auVar15._0_4_;
  if (uVar3 < uVar7) {
    uVar2 = (ulonglong)uVar3;
    iVar4 = *(int *)(param_1 + 0x18c);
    dVar21 = 0.0;
    do {
      if (iVar4 + 1U < (iVar4 + uVar11) - 1) {
        uVar9 = (ulonglong)(iVar4 + 1U);
        do {
          if ((float)(longlong)
                     ((uVar9 - param_3) * (uVar9 - param_3) + (uVar2 - param_2) * (uVar2 - param_2))
              <= fVar14 * fVar14) {
            lVar10 = ((uVar2 & 0xffffffff) % (ulonglong)uVar11) * 0x90d20 +
                     *(longlong *)(param_1 + 0xb0);
            lVar6 = ((uVar9 & 0xffffffff) % (ulonglong)uVar11) * *(longlong *)(param_1 + 0xb8) *
                    0x90d20;
            lVar5 = lVar10 + lVar6;
            if ((*(byte *)(lVar6 + 1 + lVar10) & 1) == 0) {
              auVar30._0_4_ = (float)*(uint *)(lVar5 + 0xc);
              auVar30._4_12_ = auVar32._4_12_;
              auVar15 = vmaxss_avx(auVar30,auVar37._0_16_);
              fVar38 = auVar15._0_4_;
              fVar28 = fVar20;
            }
            else {
              fVar28 = (float)*(uint *)(lVar5 + 4);
              fVar38 = (float)*(uint *)(lVar5 + 8);
            }
            dVar21 = dVar21 + (double)fVar28;
            auVar34 = ZEXT864((ulonglong)((double)fVar38 + auVar34._0_8_));
            uVar11 = *(uint *)(param_1 + 4);
            iVar4 = *(int *)(param_1 + 0x18c);
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < (iVar4 + uVar11) - 1);
        iVar1 = *(int *)(param_1 + 0x188);
      }
      auVar18 = auVar34._0_16_;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (iVar1 + uVar11) - 1);
  }
  auVar27._0_12_ = ZEXT812(0);
  auVar27._12_4_ = 0;
  if (dVar21 <= 0.0) {
    auVar22 = ZEXT816(0x3ff0000000000000);
  }
  else {
    auVar22._0_8_ = dVar35 / dVar21;
    auVar22._8_8_ = uVar26;
  }
  auVar19._0_8_ = dVar17 / auVar18._0_8_;
  auVar19._8_8_ = 0;
  auVar15 = vcmppd_avx(auVar27,auVar18,1);
  auVar18 = vcmppd_avx(auVar19,auVar22,1);
  if ((auVar15._0_8_ & auVar18._0_8_ & 1) == 0) {
    auVar19 = auVar22;
  }
  auVar15 = vmaxsd_avx(auVar19,auVar27);
  auVar15 = ZEXT416((uint)(fVar14 * (float)SQRT(auVar15._0_8_)));
  auVar18 = vmaxss_avx(auVar33,auVar15);
  auVar15 = vcmpss_avx(auVar31,auVar15,1);
  auVar15 = vblendvps_avx(auVar18,auVar31,auVar15);
  auVar15 = ZEXT416((uint)(auVar15._0_4_ - *(float *)(param_1 + 500)));
  auVar18 = vmaxss_avx(SUB6416(ZEXT464(0xc0000000),0),auVar15);
  auVar15 = vcmpss_avx(SUB6416(ZEXT464(0x3f000000),0),auVar15,1);
  auVar24._8_4_ = 0x3f000000;
  auVar24._0_8_ = 0x3f0000003f000000;
  auVar24._12_4_ = 0x3f000000;
  auVar15 = vblendvps_avx(auVar18,auVar24,auVar15);
  auVar15 = ZEXT416((uint)(*(float *)(param_1 + 500) + auVar15._0_4_));
  auVar18 = vmaxss_avx(auVar33,auVar15);
  auVar15 = vcmpss_avx(auVar31,auVar15,1);
  auVar15 = vblendvps_avx(auVar18,auVar31,auVar15);
  *(int *)(param_1 + 500) = auVar15._0_4_;
                    /* WARNING: Read-only address (ram,0x0001804e7f40) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7f50) is written */
  return auVar15._0_8_;
}



// ===== FUN_180328390 @ 180328390 =====

void FUN_180328390(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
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
  undefined8 *puVar17;
  longlong lVar18;
  ulonglong uVar19;
  longlong lVar20;
  
  lVar1 = param_1 + 0x270f88;
  lVar18 = 3;
  lVar20 = 0;
  uVar19 = 0;
  do {
    if (*(float *)(param_1 + 0x271028 + lVar20) <= *(float *)(param_1 + 0x270f8c + lVar20)) {
      puVar17 = (undefined8 *)(lVar1 + uVar19 * 0xa8);
      lVar18 = lVar18 + -3;
LAB_180328462:
      lVar1 = *(longlong *)(param_1 + 0x29af88 + lVar18 * 8);
      lVar20 = lVar1 + 1;
      if (lVar20 == 0) {
        lVar20 = lVar1 + 2;
      }
      *(longlong *)(param_1 + 0x29af88 + lVar18 * 8) = lVar20;
      puVar17[0x14] = param_2[0x14];
      uVar2 = param_2[0x11];
      uVar3 = param_2[0x12];
      uVar4 = param_2[0x13];
      puVar17[0x10] = param_2[0x10];
      puVar17[0x11] = uVar2;
      puVar17[0x12] = uVar3;
      puVar17[0x13] = uVar4;
      uVar2 = *param_2;
      uVar3 = param_2[1];
      uVar4 = param_2[2];
      uVar5 = param_2[3];
      uVar6 = param_2[4];
      uVar7 = param_2[5];
      uVar8 = param_2[6];
      uVar9 = param_2[7];
      uVar10 = param_2[8];
      uVar11 = param_2[9];
      uVar12 = param_2[10];
      uVar13 = param_2[0xb];
      uVar14 = param_2[0xd];
      uVar15 = param_2[0xe];
      uVar16 = param_2[0xf];
      puVar17[0xc] = param_2[0xc];
      puVar17[0xd] = uVar14;
      puVar17[0xe] = uVar15;
      puVar17[0xf] = uVar16;
      puVar17[8] = uVar10;
      puVar17[9] = uVar11;
      puVar17[10] = uVar12;
      puVar17[0xb] = uVar13;
      puVar17[4] = uVar6;
      puVar17[5] = uVar7;
      puVar17[6] = uVar8;
      puVar17[7] = uVar9;
      *puVar17 = uVar2;
      puVar17[1] = uVar3;
      puVar17[2] = uVar4;
      puVar17[3] = uVar5;
      return;
    }
    if (*(float *)(param_1 + 0x2710d0 + lVar20) <= *(float *)(param_1 + 0x271034 + lVar20)) {
      puVar17 = (undefined8 *)(lVar1 + (uVar19 | 1) * 0xa8);
      lVar18 = lVar18 + -2;
      goto LAB_180328462;
    }
    if (*(float *)(param_1 + 0x271178 + lVar20) <= *(float *)(param_1 + 0x2710dc + lVar20)) {
      puVar17 = (undefined8 *)(lVar1 + (uVar19 | 2) * 0xa8);
      lVar18 = lVar18 + -1;
      goto LAB_180328462;
    }
    if (*(float *)(param_1 + 0x271220 + lVar20) <= *(float *)(param_1 + 0x271184 + lVar20)) {
      puVar17 = (undefined8 *)(param_1 + lVar20 + 0x271180);
      goto LAB_180328462;
    }
    uVar19 = uVar19 + 4;
    lVar18 = lVar18 + 4;
    lVar20 = lVar20 + 0x2a0;
    if (lVar20 == 0x2a000) {
      return;
    }
  } while( true );
}



// ===== __std_atomic_wait_direct @ 1804d97d0 =====

void __std_atomic_wait_direct(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d97d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __std_atomic_wait_direct();
  return;
}



// ===== FUN_18030d100 @ 18030d100 =====

undefined8 FUN_18030d100(longlong param_1,uint param_2,uint param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = param_2 - 1;
  if ((((uVar5 < 0x7fffffd) && (uVar3 = param_3 - 1, uVar3 < 0x7fffffd)) &&
      (*(uint *)(param_1 + 0x188) <= param_2)) && (*(uint *)(param_1 + 0x18c) <= param_3)) {
    uVar4 = *(uint *)(param_1 + 4);
    if ((param_2 < (*(uint *)(param_1 + 0x188) + uVar4) - 1) &&
       (param_3 < (*(uint *)(param_1 + 0x18c) + uVar4) - 1)) {
      lVar1 = ((ulonglong)param_2 % (ulonglong)uVar4) * 0x90d20 + *(longlong *)(param_1 + 0xb0);
      lVar2 = ((ulonglong)param_3 % (ulonglong)uVar4) * *(longlong *)(param_1 + 0xb8) * 0x90d20;
      if ((*(byte *)(lVar2 + 2 + lVar1) & 1) != 0) {
        return 0;
      }
      if ((*(byte *)(lVar1 + lVar2 + 1) & 1) == 0) {
        if (param_2 + 1 < uVar5) {
          return 1;
        }
        uVar4 = uVar3;
        if (param_3 + 1 < uVar3) {
          return 1;
        }
        while ((*(byte *)(((ulonglong)uVar4 % (ulonglong)*(uint *)(param_1 + 4)) *
                          *(longlong *)(param_1 + 0xb8) * 0x90d20 +
                         ((ulonglong)uVar5 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                         *(longlong *)(param_1 + 0xb0)) & 1) != 0) {
          uVar4 = uVar4 + 1;
          if ((param_3 + 1 < uVar4) && (uVar5 = uVar5 + 1, uVar4 = uVar3, param_2 + 1 < uVar5)) {
            return 1;
          }
        }
      }
    }
  }
  return 0;
}



// ===== FUN_1804bade0 @ 1804bade0 =====

undefined4 FUN_1804bade0(longlong param_1,uint param_2,uint param_3)

{
  PSRWLOCK SRWLock;
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_3 < 0x7ffffff && param_2 < 0x7ffffff) {
    uVar1 = 0;
    if ((*(byte *)(((ulonglong)param_3 % (ulonglong)*(uint *)(param_1 + 4)) *
                   *(longlong *)(param_1 + 0xb8) * 0x90d20 + 3 +
                  ((ulonglong)param_2 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                  *(longlong *)(param_1 + 0xb0)) & 1) == 0) {
      SRWLock = (PSRWLOCK)
                (((ulonglong)param_2 % (ulonglong)*(uint *)(param_1 + 4)) * 8 +
                 *(longlong *)(param_1 + 200) +
                ((ulonglong)param_3 % (ulonglong)*(uint *)(param_1 + 4)) *
                *(longlong *)(param_1 + 0xd0) * 8);
      AcquireSRWLockShared(SRWLock);
      uVar2 = FUN_18012b510();
      uVar1 = FUN_1804caf00(param_1,(ulonglong)param_2,param_3,uVar2);
      ReleaseSRWLockShared(SRWLock);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== _Mtx_lock @ 1804d9730 =====

void _Mtx_lock(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Mtx_lock();
  return;
}



// ===== FUN_18030d200 @ 18030d200 =====

void FUN_18030d200(void)

{
  FUN_18030d210();
  return;
}



// ===== FUN_1804d5a14 @ 1804d5a14 =====

BOOLEAN FUN_1804d5a14(PSRWLOCK param_1)

{
  BOOLEAN BVar1;
  
  BVar1 = TryAcquireSRWLockExclusive(param_1);
  return BVar1;
}



// ===== operator<< @ EXTERNAL:000000f6 =====
// decompile failed

// ===== FUN_180325ad0 @ 180325ad0 =====

int FUN_180325ad0(longlong param_1,uint param_2,ulonglong param_3,float param_4,longlong param_5,
                 code *param_6)

{
  PSRWLOCK pRVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  PSRWLOCK SRWLock;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  bool bVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  byte *pbVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined4 local_88;
  undefined4 local_84;
  ulonglong local_80;
  PSRWLOCK local_78;
  
  iVar10 = 0;
  if (*(longlong *)(param_1 + 0x208) == 0 ||
      0x31 < (ulonglong)(param_5 - *(longlong *)(param_1 + 0x208))) {
    *(longlong *)(param_1 + 0x208) = param_5;
    uVar15 = (ulonglong)param_2;
    param_3 = param_3 & 0xffffffff;
    dVar19 = (double)param_4 * (double)param_4;
    iVar10 = 0;
    dVar20 = 1.8446744073709552e+19;
    while( true ) {
      uVar11 = *(uint *)(param_1 + 4);
      uVar4 = *(uint *)(param_1 + 0x188);
      uVar14 = (ulonglong)uVar4;
      if (uVar11 + uVar4 <= uVar4) break;
      uVar4 = *(uint *)(param_1 + 0x18c);
      bVar13 = false;
      local_84 = 0;
      local_88 = 0;
      local_80 = 0;
      bVar3 = false;
      local_78 = (PSRWLOCK)0x0;
      uVar9 = uVar14;
      do {
        if (uVar4 < uVar11 + uVar4) {
          uVar14 = (ulonglong)uVar4;
          do {
            dVar18 = dVar20;
            if (uVar4 <= uVar14) {
              uVar2 = *(uint *)(param_1 + 0x188);
              if (uVar2 <= uVar9) {
                uVar12 = (ulonglong)uVar2 + (ulonglong)uVar11;
                if (((uVar9 < uVar12) &&
                    (uVar8 = (ulonglong)uVar11 + (ulonglong)uVar4, uVar14 < uVar8)) &&
                   (dVar18 = 0.0, 2 < uVar11)) {
                  uVar12 = uVar12 - 2;
                  uVar7 = (ulonglong)(uVar2 + 1);
                  if ((longlong)(ulonglong)(uVar2 + 1) < (longlong)(uVar9 - 2)) {
                    uVar7 = uVar9 - 2;
                  }
                  if ((longlong)(uVar9 + 2) < (longlong)uVar12) {
                    uVar12 = uVar9 + 2;
                  }
                  if (uVar7 <= uVar15) {
                    uVar7 = uVar15;
                  }
                  if ((longlong)uVar12 < (longlong)uVar15) {
                    uVar7 = uVar12;
                  }
                  uVar8 = uVar8 - 2;
                  uVar12 = (ulonglong)(uVar4 + 1);
                  if ((longlong)(ulonglong)(uVar4 + 1) < (longlong)(uVar14 - 2)) {
                    uVar12 = uVar14 - 2;
                  }
                  if ((longlong)(uVar14 + 2) < (longlong)uVar8) {
                    uVar8 = uVar14 + 2;
                  }
                  if (uVar12 <= param_3) {
                    uVar12 = param_3;
                  }
                  if ((longlong)uVar8 < (longlong)param_3) {
                    uVar12 = uVar8;
                  }
                  dVar18 = (double)(longlong)
                                   ((uVar12 - param_3) * (uVar12 - param_3) +
                                   (uVar7 - uVar15) * (uVar7 - uVar15));
                }
              }
            }
            if (dVar19 < dVar18) {
              lVar16 = ((uVar9 & 0xffffffff) % (ulonglong)uVar11) * 0x90d20 +
                       *(longlong *)(param_1 + 0xb0);
              lVar6 = ((uVar14 & 0xffffffff) % (ulonglong)uVar11) * *(longlong *)(param_1 + 0xb8) *
                      0x90d20;
              if ((((*(byte *)(lVar6 + lVar16) & 1) != 0) &&
                  (pbVar17 = (byte *)(lVar16 + lVar6), (pbVar17[3] & 1) == 0)) &&
                 (((pbVar17[2] & 1) == 0 &&
                  ((uVar12 = (uVar14 - param_3) * (uVar14 - param_3) +
                             (uVar9 - uVar15) * (uVar9 - uVar15), !bVar13 || (local_80 < uVar12)))))
                 ) {
                pRVar1 = (PSRWLOCK)
                         (((uVar9 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) * 8 +
                          *(longlong *)(param_1 + 200) +
                         ((uVar14 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) *
                         *(longlong *)(param_1 + 0xd0) * 8);
                iVar5 = FUN_1804d5a14(pRVar1);
                if (iVar5 != 0) {
                  SRWLock = pRVar1;
                  if ((((uVar9 == *(uint *)(pbVar17 + 0x40)) &&
                       (uVar14 == *(uint *)(pbVar17 + 0x44))) && ((*pbVar17 & 1) != 0)) &&
                     (((pbVar17[3] & 1) == 0 && ((pbVar17[2] & 1) == 0)))) {
                    local_80 = uVar12;
                    local_88 = (int)uVar9;
                    local_84 = (int)uVar14;
                    if (!bVar3) {
                      bVar3 = true;
                      bVar13 = true;
                      local_78 = pRVar1;
                      goto LAB_180325c30;
                    }
                    bVar3 = true;
                    bVar13 = true;
                    SRWLock = local_78;
                    local_78 = pRVar1;
                  }
                  ReleaseSRWLockExclusive(SRWLock);
                }
              }
            }
LAB_180325c30:
            uVar14 = uVar14 + 1;
            uVar11 = *(uint *)(param_1 + 4);
            uVar4 = *(uint *)(param_1 + 0x18c);
          } while (uVar14 < uVar11 + uVar4);
          uVar14 = (ulonglong)*(uint *)(param_1 + 0x188);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar11 + (int)uVar14);
      if (!bVar13) {
        if (!bVar3) {
          return iVar10;
        }
        ReleaseSRWLockExclusive(local_78);
        return iVar10;
      }
      (*param_6)(param_1,local_88,local_84);
      if (bVar3) {
        ReleaseSRWLockExclusive(local_78);
      }
      iVar10 = iVar10 + 1;
      if (iVar10 == 8) {
        return 8;
      }
    }
  }
  return iVar10;
}



// ===== ReleaseSRWLockExclusive @ 1804d5a3c =====

void __stdcall ReleaseSRWLockExclusive(PSRWLOCK SRWLock)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d5a3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ReleaseSRWLockExclusive(SRWLock);
  return;
}



// ===== FUN_18012b510 @ 18012b510 =====

longlong FUN_18012b510(void)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  uVar1 = _Query_perf_frequency();
  uVar2 = _Query_perf_counter();
  if (uVar1 == 10000000) {
    lVar3 = uVar2 * 100;
  }
  else if (uVar1 == 24000000) {
    lVar3 = (((longlong)uVar2 % 24000000) * 1000000000) / 24000000 +
            ((longlong)uVar2 / 24000000) * 1000000000;
  }
  else {
    if ((uVar2 | uVar1) >> 0x20 == 0) {
      uVar4 = (uVar2 & 0xffffffff) / (uVar1 & 0xffffffff);
      uVar2 = (uVar2 & 0xffffffff) % (uVar1 & 0xffffffff);
    }
    else {
      uVar4 = (longlong)uVar2 / (longlong)uVar1;
      uVar2 = (longlong)uVar2 % (longlong)uVar1;
    }
    uVar2 = uVar2 * 1000000000;
    if ((uVar1 | uVar2) >> 0x20 == 0) {
      uVar2 = (uVar2 & 0xffffffff) / (uVar1 & 0xffffffff);
    }
    else {
      uVar2 = (longlong)uVar2 / (longlong)uVar1;
    }
    lVar3 = uVar2 + uVar4 * 1000000000;
  }
  return lVar3 / 1000000;
}



// ===== FUN_180326780 @ 180326780 =====

ulonglong FUN_180326780(byte *param_1)

{
  uint uVar1;
  undefined6 uVar2;
  
  uVar1 = *param_1 - 1;
  uVar2 = (undefined6)
          ((ulonglong)
           ((longlong)&switchD_18032679c::switchdataD_18050c2cc +
           (longlong)(int)(&switchD_18032679c::switchdataD_18050c2cc)[uVar1]) >> 0x10);
  switch(uVar1) {
  case 0:
    return CONCAT62(uVar2,0x13);
  case 1:
    return CONCAT62(uVar2,0x14);
  case 2:
    return CONCAT62(uVar2,0x15);
  case 3:
    return CONCAT62(uVar2,0x16);
  case 4:
    return CONCAT62(uVar2,0x3d);
  case 5:
    return CONCAT62(uVar2,0x3e);
  case 6:
    return CONCAT62(uVar2,0x3f);
  case 7:
    return CONCAT62(uVar2,0x40);
  case 8:
    return CONCAT62(uVar2,0x20);
  case 9:
    return CONCAT62(uVar2,0x41);
  case 10:
    return CONCAT62(uVar2,0x42);
  case 0xb:
    return CONCAT62(uVar2,0x43);
  case 0xc:
    return CONCAT62(uVar2,0x21);
  case 0xd:
    return CONCAT62(uVar2,0x17);
  case 0xe:
    return CONCAT62(uVar2,0x18);
  case 0xf:
    return CONCAT62(uVar2,0x19);
  case 0x10:
  case 0x11:
    return CONCAT62(uVar2,0x25);
  case 0x12:
    return CONCAT62(uVar2,0x26);
  case 0x13:
    return CONCAT62(uVar2,0x27);
  case 0x14:
    return CONCAT62(uVar2,0x28);
  case 0x15:
    return CONCAT62(uVar2,0x29);
  case 0x16:
    return CONCAT62(uVar2,0x2a);
  case 0x17:
    return CONCAT62(uVar2,0x2b);
  case 0x18:
    return CONCAT62(uVar2,0x2c);
  case 0x19:
    return CONCAT62(uVar2,0x2d);
  case 0x1a:
    return CONCAT62(uVar2,0x32);
  case 0x1b:
    return CONCAT62(uVar2,0x106);
  case 0x1c:
    return CONCAT62(uVar2,0x12);
  case 0x1d:
    return CONCAT62(uVar2,0x107);
  case 0x1e:
    return CONCAT62(uVar2,0x108);
  case 0x1f:
    return CONCAT62(uVar2,0x22);
  case 0x20:
    return CONCAT62(uVar2,0x23);
  case 0x21:
    return CONCAT62(uVar2,0x24);
  case 0x22:
    return CONCAT62(uVar2,0x111);
  case 0x23:
    return CONCAT62(uVar2,0x112);
  case 0x24:
    return CONCAT62(uVar2,0x113);
  case 0x25:
    return CONCAT62(uVar2,0x114);
  case 0x26:
    return CONCAT62(uVar2,0x115);
  case 0x27:
    return CONCAT62(uVar2,0x116);
  case 0x28:
    return CONCAT62(uVar2,0x117);
  case 0x29:
    return CONCAT62(uVar2,0x118);
  case 0x2a:
    return CONCAT62(uVar2,0x120);
  case 0x2b:
    return CONCAT62(uVar2,0x121);
  case 0x2c:
    return CONCAT62(uVar2,0x122);
  case 0x2d:
    return CONCAT62(uVar2,0x123);
  case 0x2e:
    return CONCAT62(uVar2,0x124);
  case 0x2f:
    return CONCAT62(uVar2,0x125);
  case 0x30:
    return CONCAT62(uVar2,0x126);
  case 0x31:
    return CONCAT62(uVar2,0x127);
  case 0x32:
    return CONCAT62(uVar2,0x128);
  case 0x33:
    return CONCAT62(uVar2,0x10a);
  case 0x34:
    return CONCAT62(uVar2,0x129);
  case 0x35:
    return CONCAT62(uVar2,0x12a);
  case 0x36:
    return CONCAT62(uVar2,299);
  case 0x37:
    return CONCAT62(uVar2,300);
  case 0x38:
    return CONCAT62(uVar2,0x12d);
  case 0x39:
    return CONCAT62(uVar2,0x12e);
  case 0x3a:
    return CONCAT62(uVar2,0x12f);
  case 0x3b:
    return CONCAT62(uVar2,0x11a);
  case 0x3c:
    return CONCAT62(uVar2,0x11b);
  case 0x3d:
    return CONCAT62(uVar2,0x11c);
  case 0x3e:
    return CONCAT62(uVar2,0x11d);
  case 0x3f:
    return CONCAT62(uVar2,0x11e);
  case 0x40:
    return (ulonglong)(*(uint *)(param_1 + 0x30) % 3 | 0x130);
  case 0x41:
    return (ulonglong)(*(uint *)(param_1 + 0x30) % 3 + 0x133);
  case 0x42:
    return (ulonglong)(*(ushort *)(param_1 + 0x30) & 1 | 0x136);
  case 0x43:
    return (ulonglong)(*(ushort *)(param_1 + 0x30) & 1 | 0x138);
  case 0x44:
    return (ulonglong)(*(ushort *)(param_1 + 0x30) & 1 | 0x13a);
  case 0x45:
    return (ulonglong)(*(ushort *)(param_1 + 0x30) & 1 | 0x13c);
  case 0x46:
    return (ulonglong)(*(ushort *)(param_1 + 0x30) & 1 | 0x13e);
  case 0x47:
    return (ulonglong)(*(ushort *)(param_1 + 0x30) & 1 | 0x140);
  case 0x48:
    return (ulonglong)(*(ushort *)(param_1 + 0x30) & 1 | 0x142);
  case 0x49:
    return (ulonglong)(*(ushort *)(param_1 + 0x30) & 1 | 0x144);
  case 0x4a:
    return (ulonglong)(*(ushort *)(param_1 + 0x30) & 1 | 0x146);
  case 0x4b:
    return (ulonglong)(*(ushort *)(param_1 + 0x30) & 1 | 0x148);
  case 0x4c:
    return (ulonglong)(*(uint *)(param_1 + 0x30) % 3 + 0x14a);
  case 0x4d:
    return (ulonglong)((*(ushort *)(param_1 + 0x30) & 1) + 0x14d);
  case 0x4e:
    return (ulonglong)((*(ushort *)(param_1 + 0x30) & 1) + 0x14f);
  case 0x4f:
    return (ulonglong)((*(ushort *)(param_1 + 0x30) & 1) + 0x151);
  case 0x50:
    return (ulonglong)((*(ushort *)(param_1 + 0x30) & 1) + 0x153);
  case 0x51:
    return (ulonglong)((*(ushort *)(param_1 + 0x30) & 1) + 0x155);
  case 0x52:
    return (ulonglong)((*(ushort *)(param_1 + 0x30) & 1) + 0x157);
  case 0x53:
    return (ulonglong)((*(ushort *)(param_1 + 0x30) & 1) + 0x159);
  case 0x54:
    return (ulonglong)(*(uint *)(param_1 + 0x30) % 3 + 0x15b);
  case 0x55:
    return (ulonglong)(*(uint *)(param_1 + 0x30) % 3 + 0x15e);
  case 0x56:
    return (ulonglong)((*(ushort *)(param_1 + 0x30) & 1) + 0x161);
  case 0x57:
    return (ulonglong)((*(ushort *)(param_1 + 0x30) & 1) + 0x163);
  case 0x58:
    return (ulonglong)((*(ushort *)(param_1 + 0x30) & 1) + 0x165);
  case 0x59:
    return (ulonglong)((*(ushort *)(param_1 + 0x30) & 1) + 0x167);
  case 0x5a:
    return (ulonglong)(*(uint *)(param_1 + 0x30) % 3 + 0x197);
  case 0x5b:
    return CONCAT62(uVar2,0x1a6);
  case 0x5c:
    return CONCAT62(uVar2,0x1ae);
  case 0x5d:
    return CONCAT62(uVar2,0x1af);
  case 0x5e:
    return CONCAT62(uVar2,0x1b3);
  case 0x5f:
    return CONCAT62(uVar2,0x1b4);
  case 0x60:
    return CONCAT62(uVar2,0x1b5);
  case 0x61:
    return CONCAT62(uVar2,0x1b6);
  case 0x62:
    return CONCAT62(uVar2,0x1b8);
  case 99:
    return CONCAT62(uVar2,0x1b9);
  case 100:
    return CONCAT62(uVar2,0x1ba);
  case 0x65:
    return CONCAT62(uVar2,0x1bb);
  case 0x66:
    return CONCAT62(uVar2,0x1bc);
  case 0x67:
    return CONCAT62(uVar2,0x1bd);
  case 0x68:
    return CONCAT62(uVar2,0x1be);
  case 0x69:
    return CONCAT62(uVar2,0x1bf);
  case 0x6a:
    return CONCAT62(uVar2,0x1c0);
  case 0x6b:
    return CONCAT62(uVar2,0x1c1);
  case 0x6c:
    return CONCAT62(uVar2,0x1c2);
  case 0x6d:
    return CONCAT62(uVar2,0x1c3);
  case 0x6e:
    return CONCAT62(uVar2,0x1c4);
  case 0x6f:
    return CONCAT62(uVar2,0x1c5);
  case 0x70:
    return CONCAT62(uVar2,0x1c8);
  case 0x71:
    return CONCAT62(uVar2,0x1ed);
  case 0x72:
    return CONCAT62(uVar2,0x1ee);
  default:
    return CONCAT62((uint6)(ushort)(uVar1 >> 0x10),0x31);
  }
}



// ===== FUN_1804d5a28 @ 1804d5a28 =====

BOOLEAN FUN_1804d5a28(PSRWLOCK param_1)

{
  BOOLEAN BVar1;
  
  BVar1 = TryAcquireSRWLockShared(param_1);
  return BVar1;
}



// ===== FUN_180111000 @ 180111000 =====

void FUN_180111000(undefined1 *param_1,float *param_2)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  ulonglong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 extraout_var [56];
  undefined1 auVar18 [64];
  undefined1 auVar19 [64];
  undefined1 auVar20 [64];
  undefined1 auVar21 [64];
  ulonglong local_44;
  float local_3c;
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  
  param_2[0] = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  switch(*param_1) {
  case 0:
    auVar15._8_4_ = 0x3f800000;
    auVar15._0_8_ = 0x3f8000003f800000;
    auVar15._12_4_ = 0x3f800000;
    uVar4 = vmovlps_avx(auVar15);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 6.0;
    break;
  case 1:
    param_2[0] = 2.0;
    param_2[1] = 1.0;
    param_2[2] = 3.0;
    break;
  case 2:
  case 0x1e:
    uVar4 = 0x3f80000040800000;
    goto LAB_1801114be;
  case 3:
  case 0x41:
  case 0x42:
  case 0x49:
  case 0x4e:
  case 0x5a:
    param_2[0] = 2.0;
    param_2[1] = 1.0;
    goto LAB_18011106b;
  case 4:
    auVar13._8_4_ = 0x3f800000;
    auVar13._0_8_ = 0x3f8000003f800000;
    auVar13._12_4_ = 0x3f800000;
    goto LAB_180111424;
  case 5:
  case 6:
  case 7:
  case 8:
    param_2[0] = 1.9;
    param_2[1] = 0.45;
    param_2[2] = 0.9;
    break;
  case 9:
    uVar4 = 0x3f40000040400000;
    goto LAB_180111330;
  case 10:
  case 0xb:
  case 0xc:
  case 0xe:
  case 0xf:
  case 0x10:
    uVar4 = 0x3f80000040000000;
    goto LAB_180111330;
  default:
    auVar6._8_4_ = 0x3f800000;
    auVar6._0_8_ = 0x3f8000003f800000;
    auVar6._12_4_ = 0x3f800000;
    goto LAB_180111051;
  case 0x11:
  case 0x1d:
  case 0x23:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x4c:
  case 0x4d:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x57:
  case 0x58:
  case 0x59:
    auVar5._8_4_ = 0x40000000;
    auVar5._0_8_ = 0x4000000040000000;
    auVar5._12_4_ = 0x40000000;
    goto LAB_180111067;
  case 0x12:
    auVar13._8_4_ = 0x40400000;
    auVar13._0_8_ = 0x4040000040400000;
    auVar13._12_4_ = 0x40400000;
    goto LAB_180111424;
  case 0x13:
  case 0x15:
  case 0x19:
  case 0x1a:
  case 0x25:
  case 0x26:
  case 0x29:
  case 0x56:
  case 0x5b:
    auVar5._8_4_ = 0x3f800000;
    auVar5._0_8_ = 0x3f8000003f800000;
    auVar5._12_4_ = 0x3f800000;
LAB_180111067:
    uVar4 = vmovlps_avx(auVar5);
    *(ulonglong *)param_2 = uVar4;
    goto LAB_18011106b;
  case 0x1b:
    auVar14._8_4_ = 0x40000000;
    auVar14._0_8_ = 0x4000000040000000;
    auVar14._12_4_ = 0x40000000;
    uVar4 = vmovlps_avx(auVar14);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 0.5;
    break;
  case 0x1c:
    param_2[0] = 6.0;
    param_2[1] = 1.0;
    param_2[2] = 6.0;
    break;
  case 0x1f:
  case 0x34:
    uVar4 = 0x4000000040400000;
LAB_180111330:
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 1.0;
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    auVar10._8_4_ = 0x3f7d70a4;
    auVar10._0_8_ = 0x3f7d70a43f7d70a4;
    auVar10._12_4_ = 0x3f7d70a4;
    uVar4 = vmovlps_avx(auVar10);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 0.99;
    break;
  case 0x24:
    param_2[0] = 4.0;
    param_2[1] = 2.0;
    goto LAB_18011106b;
  case 0x27:
    uVar4 = 0x3f80000040000000;
LAB_1801114be:
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 4.0;
    break;
  case 0x28:
    auVar13._8_4_ = 0x40800000;
    auVar13._0_8_ = 0x4080000040800000;
    auVar13._12_4_ = 0x40800000;
LAB_180111424:
    uVar4 = vmovlps_avx(auVar13);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 3.0;
    break;
  case 0x2a:
    auVar9._8_4_ = 0x40800000;
    auVar9._0_8_ = 0x4080000040800000;
    auVar9._12_4_ = 0x40800000;
    goto LAB_1801111fd;
  case 0x2b:
    param_2[0] = 3.0;
    param_2[1] = 2.0;
    goto LAB_18011106b;
  case 0x2c:
  case 0x2d:
  case 0x2e:
    param_2[0] = 1.25;
    param_2[1] = 0.625;
    param_2[2] = 1.125;
    break;
  case 0x3c:
    uVar4 = 0x404000003fc00000;
    goto LAB_18011140b;
  case 0x3d:
    param_2[0] = 3.0;
    param_2[1] = 2.7;
    param_2[2] = 1.3;
    break;
  case 0x3e:
    param_2[0] = 1.3;
    param_2[1] = 2.8;
    param_2[2] = 1.7;
    break;
  case 0x3f:
    param_2[0] = 1.5;
    param_2[1] = 1.6;
    param_2[2] = 4.5;
    break;
  case 0x43:
  case 0x44:
  case 0x4b:
    auVar9._8_4_ = 0x40000000;
    auVar9._0_8_ = 0x4000000040000000;
    auVar9._12_4_ = 0x40000000;
LAB_1801111fd:
    uVar4 = vmovlps_avx(auVar9);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 4.0;
    break;
  case 0x4a:
    param_2[0] = 2.0;
    param_2[1] = 3.0;
LAB_18011106b:
    param_2[2] = 2.0;
    break;
  case 0x5c:
    auVar16._8_4_ = 0x3f800000;
    auVar16._0_8_ = 0x3f8000003f800000;
    auVar16._12_4_ = 0x3f800000;
    uVar4 = vmovlps_avx(auVar16);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 6.75;
    break;
  case 0x5d:
  case 0x5e:
    FUN_1801115a0(&local_44,*param_1,0,*(undefined4 *)(param_1 + 0x30));
    param_2[2] = local_3c;
    *(ulonglong *)param_2 = local_44;
    break;
  case 0x5f:
    auVar6._8_4_ = 0x40400000;
    auVar6._0_8_ = 0x4040000040400000;
    auVar6._12_4_ = 0x40400000;
LAB_180111051:
    uVar4 = vmovlps_avx(auVar6);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 1.0;
    break;
  case 0x60:
    fVar2 = (float)FUN_180111580();
    fVar2 = fVar2 * 21.0;
    goto LAB_180111529;
  case 0x61:
    fVar2 = (float)FUN_180111580();
    fVar2 = fVar2 * 15.0;
    goto LAB_180111529;
  case 0x62:
    fVar2 = (float)FUN_180111580();
    fVar2 = fVar2 * 14.0;
LAB_180111529:
    param_2[0] = 3.0;
    param_2[1] = 1.0;
    param_2[2] = fVar2;
    break;
  case 99:
    auVar19._0_8_ = FUN_180111580();
    auVar19._8_56_ = extraout_var_01;
    auVar21 = ZEXT1664(auVar19._0_16_);
    auVar20._0_8_ = FUN_180111580(param_1);
    auVar20._8_56_ = extraout_var_02;
    auVar8 = vinsertps_avx(auVar20._0_16_,auVar21._0_16_,0x10);
    auVar17._0_4_ = auVar8._0_4_ * 10.0;
    auVar17._4_4_ = auVar8._4_4_ * 14.0;
    auVar17._8_4_ = auVar8._8_4_ * 0.0;
    auVar17._12_4_ = auVar8._12_4_ * 0.0;
    uVar4 = vmovlps_avx(auVar17);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 1.0;
    break;
  case 100:
    fVar2 = (float)FUN_180111580();
    *param_2 = fVar2 * 26.0;
    param_2[1] = fVar2 * 7.0;
    param_2[2] = fVar2 * 7.0;
    break;
  case 0x65:
    fVar2 = (float)FUN_180111580();
    fVar2 = fVar2 * 19.0;
    goto LAB_18011148b;
  case 0x66:
  case 0x67:
    fVar2 = (float)FUN_180111580();
    fVar2 = fVar2 * 15.0;
LAB_18011148b:
    fVar3 = (float)FUN_180111580(param_1);
    *param_2 = fVar3 * 14.0;
    param_2[1] = 1.0;
    param_2[2] = fVar2;
    break;
  case 0x68:
  case 0x69:
    fVar2 = (float)FUN_180111580();
    auVar8._0_4_ = fVar2 * 5.0;
    auVar8._4_4_ = fVar2 * 7.0;
    auVar8._8_4_ = fVar2 * 0.0;
    auVar8._12_4_ = fVar2 * 0.0;
    goto LAB_180111452;
  case 0x6a:
    fVar2 = (float)FUN_180111580();
    auVar8._0_4_ = fVar2 * 5.0;
    auVar8._4_4_ = fVar2 * 6.0;
    auVar8._8_4_ = fVar2 * 0.0;
    auVar8._12_4_ = fVar2 * 0.0;
    goto LAB_180111452;
  case 0x6b:
    fVar2 = (float)FUN_180111580();
    auVar8._0_4_ = fVar2 * 8.0;
    auVar8._4_4_ = fVar2 * 9.0;
    auVar8._8_4_ = fVar2 * 0.0;
    auVar8._12_4_ = fVar2 * 0.0;
    goto LAB_180111452;
  case 0x6c:
  case 0x6d:
  case 0x6e:
    fVar2 = (float)FUN_180111580();
    auVar8._0_4_ = fVar2 * 12.0;
    auVar8._4_4_ = fVar2 * 14.0;
    auVar8._8_4_ = fVar2 * 0.0;
    auVar8._12_4_ = fVar2 * 0.0;
    goto LAB_180111452;
  case 0x6f:
    fVar2 = (float)FUN_180111580();
    auVar8._0_4_ = fVar2 * 7.0;
    auVar8._4_4_ = fVar2 * 10.0;
    auVar8._8_4_ = fVar2 * 0.0;
    auVar8._12_4_ = fVar2 * 0.0;
    goto LAB_180111452;
  case 0x70:
    uVar4 = 0x4040000040000000;
LAB_18011140b:
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 1.6;
    break;
  case 0x71:
    fVar2 = (float)FUN_180111580();
    auVar21._0_8_ = FUN_180111580(param_1);
    auVar21._8_56_ = extraout_var;
    auVar21 = ZEXT1664(auVar21._0_16_);
    auVar18._0_8_ = FUN_180111580(param_1);
    auVar18._8_56_ = extraout_var_00;
    auVar8 = vinsertps_avx(auVar18._0_16_,auVar21._0_16_,0x10);
    auVar12._0_4_ = auVar8._0_4_ * 13.0;
    auVar12._4_4_ = auVar8._4_4_ * 25.0;
    auVar12._8_4_ = auVar8._8_4_ * 0.0;
    auVar12._12_4_ = auVar8._12_4_ * 0.0;
    uVar4 = vmovlps_avx(auVar12);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = fVar2;
    break;
  case 0x72:
    fVar2 = (float)FUN_180111580();
    auVar11._0_4_ = fVar2 * 14.0;
    auVar11._4_4_ = fVar2 * 7.0;
    auVar11._8_4_ = fVar2 * 0.0;
    auVar11._12_4_ = fVar2 * 0.0;
    uVar4 = vmovlps_avx(auVar11);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = fVar2 * 21.0;
    break;
  case 0x73:
    fVar2 = (float)FUN_180111580();
    auVar8._0_4_ = fVar2 * 14.0;
    auVar8._4_4_ = fVar2 * 22.0;
    auVar8._8_4_ = fVar2 * 0.0;
    auVar8._12_4_ = fVar2 * 0.0;
LAB_180111452:
    *param_2 = auVar8._0_4_;
    uVar1 = vmovlps_avx(auVar8);
    *(undefined8 *)(param_2 + 1) = uVar1;
  }
  if ((param_1[0x24] & 1) != 0) {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = *(ulonglong *)param_2;
    auVar8 = vshufps_avx(auVar7,auVar7,0xe1);
    uVar4 = vmovlps_avx(auVar8);
    *(ulonglong *)param_2 = uVar4;
  }
  return;
}



// ===== cosf @ EXTERNAL:000001b7 =====
// decompile failed

// ===== AcquireSRWLockExclusive @ 1804d5a04 =====

void __stdcall AcquireSRWLockExclusive(PSRWLOCK SRWLock)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d5a04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  AcquireSRWLockExclusive(SRWLock);
  return;
}



// ===== FUN_180111580 @ 180111580 =====

undefined4 FUN_180111580(byte *param_1)

{
  if ((ulonglong)*param_1 < 0x74) {
    return *(undefined4 *)(&DAT_1804e7580 + (ulonglong)*param_1 * 4);
  }
  return 0x3d800000;
}



// ===== FUN_1800e01c0 @ 1800e01c0 =====

bool FUN_1800e01c0(longlong param_1,uint param_2,ulonglong param_3,undefined4 param_4,float *param_5
                  )

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  float fVar6;
  uint local_5c;
  undefined4 local_58;
  int local_54;
  PSRWLOCK local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  uVar3 = (ulonglong)(param_2 >> 5) % (ulonglong)*(uint *)(param_1 + 4);
  uVar4 = (param_3 >> 5 & 0x7ffffff) % (ulonglong)*(uint *)(param_1 + 4);
  lVar1 = *(longlong *)(param_1 + 0xb0);
  lVar2 = *(longlong *)(param_1 + 0xb8);
  local_50 = (PSRWLOCK)
             (uVar3 * 8 + *(longlong *)(param_1 + 200) + *(longlong *)(param_1 + 0xd0) * uVar4 * 8);
  local_58 = param_4;
  local_54 = FUN_1804d5a28();
  if (local_54 == 0) goto LAB_1800e02d8;
  if ((*(byte *)(lVar2 * uVar4 * 0x90d20 + lVar1 + uVar3 * 0x90d20) & 1) == 0) {
    ReleaseSRWLockShared(local_50);
    local_5c = 0xff;
LAB_1800e02bd:
    fVar6 = (float)(local_5c & 0xff) / 255.0;
  }
  else {
    FUN_1800e0330(param_1,&local_5c,param_2,param_3 & 0xffffffff,local_58);
    uVar5 = local_5c >> 0x18;
    ReleaseSRWLockShared(local_50);
    if (((uVar5 == 0x14) || (uVar5 == 0)) || (uVar5 == 1 || uVar5 == 10)) goto LAB_1800e02bd;
    fVar6 = 0.19607843;
  }
  *param_5 = fVar6;
LAB_1800e02d8:
  return local_54 != 0;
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



// ===== FUN_180324ed0 @ 180324ed0 =====

undefined4 FUN_180324ed0(longlong *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  longlong *plVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char cVar9;
  uint uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  longlong lVar14;
  longlong lVar15;
  bool bVar16;
  undefined1 auVar17 [16];
  undefined **local_a0;
  undefined8 *local_98;
  undefined8 local_90;
  longlong local_88;
  uint local_80;
  uint local_7c;
  undefined ***local_68;
  longlong local_60;
  undefined1 local_58 [24];
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  lVar15 = *param_1;
  uVar11 = 0;
  lVar14 = ((ulonglong)param_2 % (ulonglong)*(uint *)(lVar15 + 4)) * 0x90d20 +
           *(longlong *)(lVar15 + 0xb0);
  lVar15 = ((ulonglong)param_3 % (ulonglong)*(uint *)(lVar15 + 4)) * *(longlong *)(lVar15 + 0xb8) *
           0x90d20;
  uVar12 = FUN_18012b510();
  if (*(ulonglong *)(lVar15 + 0x10 + lVar14) <= uVar12) {
    cVar9 = FUN_180326b10(*param_1,param_2,param_3,*(undefined4 *)param_1[1],
                          *(undefined4 *)param_1[2],&DAT_1807021b0,FUN_18030d200);
    if (cVar9 == '\0') {
LAB_18032505b:
      uVar11 = 0;
    }
    else {
      lVar5 = *param_1;
      local_60 = param_1[3];
      lVar15 = lVar14 + lVar15 + 2;
      uVar4 = *(uint *)param_1[4];
      if (uVar4 == 0) {
        local_a0 = std::
                   _Func_impl_no_alloc<`public:_<auto>___cdecl_`void___cdecl_plasma::scheduler::schedule(plasma::world&___ptr64,plasma::sprite_manager_const&___ptr64,plasma::scheduler::world_thread_pool&___ptr64,float,w::vec3<w::ufixed64>_const&___ptr64,bool)'::`1'::<lambda_1>::operator()(plasma::terrain_dispatch::column_const&___ptr64)const___ptr64'::`1'::<lambda_1>,void>
                   ::vftable;
        local_90 = (undefined8 *)CONCAT44(param_3,param_2);
        local_68 = &local_a0;
        local_98 = (undefined8 *)lVar5;
        uVar11 = FUN_180327250(local_60,1,local_68,lVar15);
      }
      else {
        uVar10 = **(uint **)(local_60 + 0x1700);
        do {
          if (uVar4 <= uVar10) goto LAB_18032505b;
          LOCK();
          uVar3 = **(uint **)(local_60 + 0x1700);
          bVar16 = uVar10 == uVar3;
          if (bVar16) {
            **(uint **)(local_60 + 0x1700) = uVar10 + 1;
            uVar3 = uVar10;
          }
          uVar10 = uVar3;
          UNLOCK();
        } while (!bVar16);
        local_58._0_12_ = ZEXT812(0);
        local_58._12_4_ = 0;
        puVar13 = (undefined8 *)FUN_1804d5294(0x20);
        lVar14 = local_60;
        puVar13[1] = 0x100000001;
        *puVar13 = std::_Ref_count_obj2<w::work_limit::permit>::vftable;
        uVar8 = local_58._8_8_;
        if (*(longlong *)(local_60 + 0x1708) == 0) {
          local_58._0_8_ = puVar13 + 2;
          puVar13[2] = *(undefined8 *)(local_60 + 0x1700);
          puVar13[3] = 0;
        }
        else {
          LOCK();
          piVar1 = (int *)(*(longlong *)(local_60 + 0x1708) + 8);
          *piVar1 = *piVar1 + 1;
          UNLOCK();
          local_58._0_8_ = puVar13 + 2;
          uVar7 = *(undefined8 *)(local_60 + 0x1708);
          puVar13[2] = *(undefined8 *)(local_60 + 0x1700);
          puVar13[3] = uVar7;
          if ((longlong *)local_58._8_8_ != (longlong *)0x0) {
            LOCK();
            plVar2 = (longlong *)(local_58._8_8_ + 8);
            *(int *)plVar2 = (int)*plVar2 + -1;
            UNLOCK();
            if ((int)*plVar2 == 0) {
              puVar6 = *(undefined8 **)local_58._8_8_;
              local_58._8_8_ = puVar13;
              (*(code *)*puVar6)(uVar8);
              LOCK();
              piVar1 = (int *)(uVar8 + 0xc);
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              puVar13 = (undefined8 *)local_58._8_8_;
              if (*piVar1 == 0) {
                (**(code **)(*(longlong *)uVar8 + 8))(uVar8);
                puVar13 = (undefined8 *)local_58._8_8_;
              }
            }
          }
        }
        local_58._8_8_ = puVar13;
        auVar17._0_12_ = ZEXT812(0);
        auVar17._12_4_ = 0;
        local_a0 = std::
                   _Func_impl_no_alloc<`public:_bool___cdecl_w::work_limit::submit<plasma::scheduler::world_thread_pool,`public:_<auto>___cdecl_`void___cdecl_plasma::scheduler::schedule(plasma::world&___ptr64,plasma::sprite_manager_const&___ptr64,plasma::scheduler::world_thread_pool&___ptr64,float,w::vec3<w::ufixed64>_const&___ptr64,bool)'::`1'::<lambda_1>::operator()(plasma::terrain_dispatch::column_const&___ptr64)const___ptr64'::`1'::<lambda_1>_>(plasma::scheduler::world_thread_pool&___ptr64,unsigned_int,unsigned___int64,`public:_<auto>___cdecl_`void___cdecl_plasma::scheduler::schedule(plasma::world&___ptr64,plasma::sprite_manager_const&___ptr64,plasma::scheduler::world_thread_pool&___ptr64,float,w::vec3<w::ufixed64>_const&___ptr64,bool)'::`1'::<lambda_1>::operator()(plasma::terrain_dispatch::column_const&___ptr64)const___ptr64'::`1'::<lambda_1>&&___ptr64,std::atomic<bool>&___ptr64)___ptr64'::`1'::<lambda_1>,void>
                   ::vftable;
        local_98 = (undefined8 *)local_58._0_8_;
        local_90 = (undefined8 *)local_58._8_8_;
        local_68 = &local_a0;
        local_88 = lVar5;
        local_80 = param_2;
        local_7c = param_3;
        local_58._0_16_ = auVar17;
        uVar11 = FUN_180327250(lVar14,1,local_68,lVar15);
      }
    }
  }
  return uVar11;
}



// ===== _Query_perf_frequency @ 1804d9770 =====

void _Query_perf_frequency(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9770. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Query_perf_frequency();
  return;
}



// ===== FUN_1800df240 @ 1800df240 =====

uint FUN_1800df240(uint *param_1,ulonglong param_2,undefined8 *param_3,int *param_4,int param_5,
                  int param_6,float *param_7)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  float fVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  char cVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  
  if (*param_1 <= (uint)param_2) {
    return 0;
  }
  uVar15 = param_2 & 0xffffffff;
  uVar16 = param_2 >> 6 & 0x3ffffff;
  uVar17 = 1L << ((byte)param_2 & 0x3f);
  if ((*(ulonglong *)(*(longlong *)(param_1 + 0xe76) + uVar16 * 8) >> (param_2 & 0x3f) & 1) == 0) {
    lVar14 = *(longlong *)(param_1 + 0xdd6);
    lVar13 = uVar15 * 0x50;
    if (((*param_4 == *(int *)(lVar14 + 0x40 + lVar13)) &&
        (param_4[1] == *(int *)(lVar14 + lVar13 + 0x44))) &&
       (param_4[2] == *(int *)(lVar14 + lVar13 + 0x48))) {
      cVar12 = FUN_1800df5a0(param_3,lVar14 + lVar13);
      if (cVar12 != '\0') goto LAB_1800df321;
      lVar14 = *(longlong *)(param_1 + 0xdd6);
    }
    lVar13 = uVar15 * 0x50;
    *(int *)(lVar14 + 0x48 + lVar13) = param_4[2];
    *(undefined8 *)(lVar14 + 0x40 + lVar13) = *(undefined8 *)param_4;
    lVar14 = *(longlong *)(param_1 + 0xdd6);
    uVar5 = *param_3;
    uVar6 = param_3[1];
    uVar7 = param_3[2];
    uVar8 = param_3[3];
    uVar9 = param_3[5];
    uVar10 = param_3[6];
    uVar11 = param_3[7];
    puVar2 = (undefined8 *)(lVar14 + 0x20 + lVar13);
    *puVar2 = param_3[4];
    puVar2[1] = uVar9;
    puVar2[2] = uVar10;
    puVar2[3] = uVar11;
    puVar2 = (undefined8 *)(lVar14 + lVar13);
    *puVar2 = uVar5;
    puVar2[1] = uVar6;
    puVar2[2] = uVar7;
    puVar2[3] = uVar8;
    LOCK();
    puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0xe76) + uVar16 * 8);
    *puVar1 = *puVar1 | uVar17;
    UNLOCK();
  }
LAB_1800df321:
  if (((*(ulonglong *)(*(longlong *)(param_1 + 0xe82) + uVar16 * 8) & uVar17) == 0) &&
     (param_5 != *(int *)(*(longlong *)(param_1 + 0xdaa) + uVar15 * 4))) {
    *(int *)(*(longlong *)(param_1 + 0xdaa) + uVar15 * 4) = param_5;
    LOCK();
    puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0xe82) + uVar16 * 8);
    *puVar1 = *puVar1 | uVar17;
    UNLOCK();
  }
  if (((*(ulonglong *)(*(longlong *)(param_1 + 0xe88) + uVar16 * 8) & uVar17) == 0) &&
     (param_6 != *(int *)(*(longlong *)(param_1 + 0xdc0) + uVar15 * 4))) {
    *(int *)(*(longlong *)(param_1 + 0xdc0) + uVar15 * 4) = param_6;
    LOCK();
    puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0xe88) + uVar16 * 8);
    *puVar1 = *puVar1 | uVar17;
    UNLOCK();
  }
  if ((*(ulonglong *)(*(longlong *)(param_1 + 0xe7c) + uVar16 * 8) & uVar17) == 0) {
    puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0xe02) + uVar15 * 0x30);
    fVar3 = *(float *)(*(longlong *)(param_1 + 0xe02) + uVar15 * 0x30);
    if ((*param_7 == fVar3) && (!NAN(*param_7) && !NAN(fVar3))) {
      if ((param_7[1] == *(float *)((longlong)puVar2 + 4)) &&
         (!NAN(param_7[1]) && !NAN(*(float *)((longlong)puVar2 + 4)))) {
        if ((param_7[2] == *(float *)(puVar2 + 1)) &&
           (!NAN(param_7[2]) && !NAN(*(float *)(puVar2 + 1)))) {
          if ((param_7[3] == *(float *)((longlong)puVar2 + 0xc)) &&
             (!NAN(param_7[3]) && !NAN(*(float *)((longlong)puVar2 + 0xc)))) {
            if ((param_7[4] == *(float *)(puVar2 + 2)) &&
               (!NAN(param_7[4]) && !NAN(*(float *)(puVar2 + 2)))) {
              if ((param_7[5] == *(float *)((longlong)puVar2 + 0x14)) &&
                 (!NAN(param_7[5]) && !NAN(*(float *)((longlong)puVar2 + 0x14)))) {
                if ((param_7[6] == *(float *)(puVar2 + 3)) &&
                   (!NAN(param_7[6]) && !NAN(*(float *)(puVar2 + 3)))) {
                  if ((param_7[7] == *(float *)((longlong)puVar2 + 0x1c)) &&
                     (!NAN(param_7[7]) && !NAN(*(float *)((longlong)puVar2 + 0x1c)))) {
                    if ((param_7[8] == *(float *)(puVar2 + 4)) &&
                       (!NAN(param_7[8]) && !NAN(*(float *)(puVar2 + 4)))) goto LAB_1800df463;
                  }
                }
              }
            }
          }
        }
      }
    }
    *(float *)(puVar2 + 4) = param_7[8];
    uVar5 = *(undefined8 *)(param_7 + 2);
    uVar6 = *(undefined8 *)(param_7 + 4);
    uVar7 = *(undefined8 *)(param_7 + 6);
    *puVar2 = *(undefined8 *)param_7;
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = uVar7;
    LOCK();
    puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0xe7c) + uVar16 * 8);
    *puVar1 = *puVar1 | uVar17;
    UNLOCK();
  }
LAB_1800df463:
  lVar14 = *(longlong *)(param_1 + 0xdd6);
  lVar13 = uVar15 * 0x50;
  if (((((*param_4 == *(int *)(lVar14 + 0x40 + lVar13)) &&
        (param_4[1] == *(int *)(lVar14 + lVar13 + 0x44))) &&
       (param_4[2] == *(int *)(lVar14 + lVar13 + 0x48))) &&
      ((cVar12 = FUN_1800df5a0(param_3,lVar14 + lVar13), cVar12 != '\0' &&
       (param_5 == *(int *)(*(longlong *)(param_1 + 0xdaa) + uVar15 * 4))))) &&
     (param_6 == *(int *)(*(longlong *)(param_1 + 0xdc0) + uVar15 * 4))) {
    fVar3 = *(float *)(*(longlong *)(param_1 + 0xe02) + uVar15 * 0x30);
    if ((*param_7 == fVar3) && (!NAN(*param_7) && !NAN(fVar3))) {
      lVar14 = *(longlong *)(param_1 + 0xe02) + uVar15 * 0x30;
      if ((param_7[1] == *(float *)(lVar14 + 4)) &&
         (!NAN(param_7[1]) && !NAN(*(float *)(lVar14 + 4)))) {
        if ((param_7[2] == *(float *)(lVar14 + 8)) &&
           (!NAN(param_7[2]) && !NAN(*(float *)(lVar14 + 8)))) {
          if ((param_7[3] == *(float *)(lVar14 + 0xc)) &&
             (!NAN(param_7[3]) && !NAN(*(float *)(lVar14 + 0xc)))) {
            if ((param_7[4] == *(float *)(lVar14 + 0x10)) &&
               (!NAN(param_7[4]) && !NAN(*(float *)(lVar14 + 0x10)))) {
              if ((param_7[5] == *(float *)(lVar14 + 0x14)) &&
                 (!NAN(param_7[5]) && !NAN(*(float *)(lVar14 + 0x14)))) {
                if ((param_7[6] == *(float *)(lVar14 + 0x18)) &&
                   (!NAN(param_7[6]) && !NAN(*(float *)(lVar14 + 0x18)))) {
                  if ((param_7[7] == *(float *)(lVar14 + 0x1c)) &&
                     (!NAN(param_7[7]) && !NAN(*(float *)(lVar14 + 0x1c)))) {
                    auVar4 = vcmpss_avx(ZEXT416(*(uint *)(lVar14 + 0x20)),ZEXT416((uint)param_7[8]),
                                        0);
                    return auVar4._0_4_ & 1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}



// ===== AcquireSRWLockShared @ 1804d5a0c =====

void __stdcall AcquireSRWLockShared(PSRWLOCK SRWLock)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d5a0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  AcquireSRWLockShared(SRWLock);
  return;
}


