// FUN_1804d3ab0 @ 1804d3ab0 size 33645
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x0001804d3bcb) */
/* WARNING: Removing unreachable block (ram,0x0001804d3c73) */
/* WARNING: Removing unreachable block (ram,0x0001804d3bd9) */
/* WARNING: Removing unreachable block (ram,0x0001804d3c7c) */
/* WARNING: Removing unreachable block (ram,0x0001804d3be7) */
/* WARNING: Removing unreachable block (ram,0x0001804d3c85) */
/* WARNING: Removing unreachable block (ram,0x0001804d3bbd) */
/* WARNING: Removing unreachable block (ram,0x0001804d3c6a) */
/* WARNING: Removing unreachable block (ram,0x0001804d3bf5) */
/* WARNING: Removing unreachable block (ram,0x0001804d3c8e) */
/* WARNING: Removing unreachable block (ram,0x0001804d3c03) */
/* WARNING: Removing unreachable block (ram,0x0001804d3c11) */
/* WARNING: Removing unreachable block (ram,0x0001804d3ba1) */
/* WARNING: Removing unreachable block (ram,0x0001804d3c58) */
/* WARNING: Removing unreachable block (ram,0x0001804d3baf) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804d3ab0(byte *param_1,byte *param_2,uint param_3,uint param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  bool bVar3;
  float fVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined7 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  char cVar13;
  byte bVar14;
  char cVar15;
  undefined2 uVar16;
  ushort uVar17;
  int iVar18;
  uint uVar19;
  longlong *plVar20;
  byte **ppbVar21;
  undefined1 auVar22 [8];
  undefined8 uVar23;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar24;
  undefined1 uVar25;
  longlong lVar26;
  byte *pbVar27;
  ulonglong uVar28;
  bool bVar29;
  uint uVar30;
  ulonglong uVar31;
  int iVar32;
  uint uVar33;
  longlong lVar34;
  byte *pbVar35;
  PSRWLOCK SRWLock;
  ulonglong *puVar36;
  longlong lVar37;
  longlong lVar38;
  byte *pbVar39;
  PSRWLOCK *ppRVar40;
  ulonglong uVar41;
  code *pcVar42;
  uint uVar43;
  byte *pbVar44;
  ulonglong uVar45;
  uint uVar46;
  byte *pbVar47;
  undefined1 *puVar48;
  byte *pbVar49;
  ulonglong *puVar50;
  undefined1 *puVar51;
  uint uVar52;
  ulonglong uVar53;
  bool bVar54;
  bool bVar55;
  bool bVar56;
  undefined4 uVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar66;
  float fVar67;
  float fVar68;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  undefined1 auVar65 [64];
  double dVar69;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  double dVar76;
  undefined1 auVar77 [16];
  undefined1 in_ZMM3 [64];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 in_ZMM6 [64];
  undefined1 auVar81 [64];
  float fVar84;
  float fVar85;
  undefined1 in_ZMM7 [64];
  undefined1 auVar82 [64];
  undefined1 auVar83 [64];
  undefined1 auVar86 [64];
  undefined8 uVar87;
  undefined1 in_ZMM9 [64];
  undefined1 in_ZMM10 [64];
  undefined1 auVar88 [64];
  float fVar89;
  undefined1 in_ZMM12 [64];
  undefined1 auVar90 [64];
  undefined1 auVar91 [64];
  undefined1 auVar92 [64];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 in_ZMM14 [64];
  undefined1 auVar97 [64];
  undefined1 auVar98 [16];
  undefined1 in_ZMM15 [64];
  undefined1 auVar99 [64];
  PSRWLOCK local_1960;
  char local_1958;
  byte local_74c [2];
  ushort uStack_74a;
  byte abStack_748 [10];
  byte abStack_73e [14];
  undefined2 uStack_730;
  undefined8 uStack_72e;
  undefined4 uStack_726;
  undefined2 uStack_722;
  undefined4 auStack_720 [25];
  undefined1 auStack_6ba [718];
  uint local_3ec;
  uint local_3e8;
  uint local_3e4;
  uint local_3e0;
  char local_3dc;
  byte *local_3d8;
  ulonglong local_3d0;
  ulonglong local_3c8;
  ulonglong local_3c0;
  ulonglong local_3b8;
  ulonglong local_3b0;
  ulonglong local_3a8;
  byte *local_3a0;
  undefined4 local_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  uint local_388;
  uint uStack_384;
  uint uStack_380;
  uint uStack_37c;
  int local_378;
  int iStack_374;
  int iStack_370;
  int iStack_36c;
  undefined1 local_368 [16];
  byte *local_350;
  undefined1 *local_348;
  undefined1 *local_340;
  byte *local_338;
  uint local_330;
  uint local_32c;
  char local_328;
  float local_31c;
  uint local_318;
  uint local_314;
  byte *local_310;
  undefined1 local_308 [16];
  PSRWLOCK local_2f8;
  PSRWLOCK local_2f0;
  byte *local_2e8;
  byte *local_2e0;
  ulonglong local_2d8;
  undefined1 *local_2d0;
  undefined1 local_2c8 [8];
  float fStack_2c0;
  float fStack_2bc;
  ulonglong local_2b8;
  byte *local_2b0;
  byte *local_2a8;
  byte *local_2a0;
  byte *local_298;
  ulonglong local_290;
  byte *local_288;
  undefined1 local_280;
  undefined1 uStack_27f;
  byte bStack_27e;
  uint uStack_27d;
  undefined1 uStack_279;
  float fStack_278;
  char cStack_274;
  undefined2 uStack_273;
  undefined1 uStack_271;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  float local_260;
  float fStack_25c;
  undefined4 uStack_258;
  undefined2 uStack_254;
  undefined2 uStack_252;
  undefined8 uStack_250;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined8 uStack_23c;
  undefined4 uStack_234;
  undefined8 uStack_230;
  undefined8 uStack_228;
  ulonglong local_220;
  float local_218;
  float fStack_214;
  float local_210;
  uint local_20c;
  undefined1 local_1f8 [8];
  float fStack_1f0;
  float fStack_1ec;
  undefined1 local_1e8 [16];
  undefined1 local_1d8 [16];
  byte *local_1c0;
  undefined1 local_1b4;
  undefined1 local_1b3;
  undefined1 local_1b2;
  char local_1b1;
  PSRWLOCK local_1b0;
  char local_1a8;
  ulonglong local_1a0;
  float local_194;
  undefined8 local_190;
  ulonglong local_188;
  ulonglong local_180;
  undefined1 local_178 [8];
  undefined1 auStack_170 [8];
  byte *pbStack_168;
  byte *pbStack_160;
  undefined1 local_158 [8];
  byte *pbStack_150;
  byte *pbStack_148;
  byte *pbStack_140;
  byte *local_138;
  byte *local_130;
  ulonglong local_128;
  undefined1 *local_120;
  undefined1 local_112;
  undefined1 local_111;
  float local_110 [2];
  byte *local_108;
  uint local_fc;
  uint local_f8;
  float local_f4;
  undefined8 local_f0;
  undefined1 local_e8 [16];
  undefined1 local_d8 [16];
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  undefined1 local_88 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined8 uStack_48;
  undefined1 extraout_var_03 [56];
  
  uStack_48 = 0x1804d3ac6;
  local_58 = in_ZMM15._0_16_;
  local_68 = in_ZMM14._0_16_;
  local_88 = in_ZMM12._0_16_;
  local_a8 = in_ZMM10._0_16_;
  local_b8 = in_ZMM9._0_16_;
  local_d8 = in_ZMM7._0_16_;
  local_e8 = in_ZMM6._0_16_;
  local_f0 = 0xfffffffffffffffe;
  _local_158 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
  local_138 = (byte *)0x0;
  _local_178 = _local_158;
  if ((*param_1 & 1) == 0) {
    local_fc = param_3;
    local_f8 = param_4;
    if (param_3 < 0x7ffffff && param_4 < 0x7ffffff) {
      pbVar39 = param_1 + 0x22c;
      LOCK();
      *(int *)pbVar39 = *(int *)pbVar39 + 1;
      UNLOCK();
                    /* WARNING: Ignoring partial resolution of indirect */
      local_178 = (undefined1  [8])pbVar39;
      lVar26 = 0;
      local_108 = param_1;
      do {
        pbVar49 = local_74c + lVar26;
        pbVar49[0] = 0;
        pbVar49[1] = 0;
        pbVar49[2] = 0;
        pbVar49[3] = 0;
        (local_74c + lVar26 + 4)[0] = 0;
        (local_74c + lVar26 + 4)[1] = 0;
        pbVar49 = local_74c + lVar26 + 6;
        pbVar49[0] = 0x7f;
        pbVar49[1] = 0x7f;
        pbVar49[2] = 0;
        pbVar49[3] = 0;
        pbVar49[4] = 0xf6;
        pbVar49[5] = 0;
        pbVar49[6] = 0;
        pbVar49[7] = 1;
        pbVar49 = abStack_73e + lVar26;
        pbVar49[0] = 0;
        pbVar49[1] = 0;
        pbVar49[2] = 0;
        pbVar49[3] = 0;
        (abStack_73e + lVar26 + 4)[0] = 0;
        (abStack_73e + lVar26 + 4)[1] = 4;
        pbVar49 = abStack_73e + lVar26 + 6;
        pbVar49[0] = 0;
        pbVar49[1] = 0;
        pbVar49[2] = 0;
        pbVar49[3] = 0;
        pbVar49[4] = 0;
        pbVar49[5] = 0;
        pbVar49[6] = 0;
        pbVar49[7] = 0;
        *(undefined2 *)((longlong)&uStack_730 + lVar26) = 0;
        *(undefined8 *)((longlong)&uStack_72e + lVar26) = 0x10000f600007f7f;
        *(undefined4 *)((longlong)&uStack_726 + lVar26) = 0;
        *(undefined2 *)((longlong)&uStack_722 + lVar26) = 0x400;
        *(undefined4 *)((longlong)auStack_720 + lVar26) = 0;
        lVar26 = lVar26 + 0x30;
      } while (lVar26 != 0x360);
      local_3dc = '\x01';
      uVar41 = (ulonglong)param_3 * 2;
      if (uVar41 < 3) {
        uVar41 = 2;
      }
      if (0xffffffb < uVar41) {
        uVar41 = 0xffffffc;
      }
      iVar18 = (int)uVar41;
      local_3ec = iVar18 - 2;
      uVar41 = (ulonglong)param_4 * 2;
      if (uVar41 < 3) {
        uVar41 = 2;
      }
      if (0xffffffb < uVar41) {
        uVar41 = 0xffffffc;
      }
      iVar32 = (int)uVar41;
      local_3e8 = iVar32 - 2;
      local_3e4 = iVar18 + 4;
      local_220 = CONCAT44(local_220._4_4_,local_3e4);
      local_3e0 = iVar32 + 4;
      pbVar49 = (byte *)(ulonglong)local_3e0;
      local_2b8 = (ulonglong)(iVar18 + 3U >> 6);
      local_1e8._0_4_ = local_3e8 >> 6;
      local_128 = (ulonglong)(iVar32 + 3U >> 6);
      local_2f8 = (PSRWLOCK)(param_2 + 0x301918);
      local_350 = pbVar39;
      local_2b0 = param_2;
      for (uVar43 = local_3ec >> 6; pbVar35 = local_108, uVar43 <= (uint)(float)local_2b8;
          uVar43 = uVar43 + 1) {
        local_298 = (byte *)(ulonglong)uVar43;
        local_290 = (ulonglong)(uVar43 >> 1);
        local_190 = (ulonglong)(uVar43 * 0x40);
        local_188 = CONCAT44(local_188._4_4_,uVar43 * 0x40 + 0x40);
        local_1a0 = CONCAT44(local_1a0._4_4_,uVar43);
        uVar19 = local_1e8._0_4_;
LAB_1804d3e68:
        if (uVar19 <= (uint)local_128) {
          local_2f0 = (PSRWLOCK)(local_298 + ((ulonglong)uVar19 << 0x20));
          uVar41 = (((longlong)local_298 << 0x20 | (ulonglong)local_2f0 >> 0x20) ^ local_290) *
                   -0xae502812aa7333;
          uVar41 = (uVar41 >> 0x21 ^ uVar41) * -0x3b314601e57a13ad;
          puVar51 = (undefined1 *)(uVar41 >> 0x21 ^ uVar41);
          uVar52 = uVar19 * 0x40;
          uVar43 = uVar52 + 0x40;
          local_180 = (ulonglong)uVar19;
          local_120 = puVar51;
LAB_1804d3ef2:
          local_1960 = local_2f8;
          local_1958 = 0;
          in_ZMM3 = ZEXT1664(in_ZMM3._0_16_);
          in_ZMM9 = ZEXT1664(in_ZMM9._0_16_);
          in_ZMM10 = ZEXT1664(in_ZMM10._0_16_);
          in_ZMM14 = ZEXT1664(in_ZMM14._0_16_);
          AcquireSRWLockExclusive(local_2f8);
          local_1958 = '\x01';
          lVar26 = 0;
LAB_1804d3f2d:
          uVar19 = *(uint *)(local_2b0 +
                            (ulonglong)((int)puVar51 + (int)lVar26 & 0x3f) * 4 + 0x301800);
          if ((longlong)(int)uVar19 == -2) goto LAB_1804d3f20;
          if (uVar19 != 0xffffffff) {
            lVar34 = (longlong)(int)uVar19 * 0x180c0;
            if (local_2b0[lVar34 + 0x18010] != 1) goto LAB_1804d3f20;
            pbVar35 = local_2b0 + lVar34;
            if ((*(int *)pbVar35 != (uint)local_1a0) || (*(int *)(pbVar35 + 4) != (int)local_180))
            goto LAB_1804d3f20;
            local_130 = pbVar35 + 0x18028;
            iVar18 = _Mtx_lock();
            if (iVar18 == 0) {
              if (*(int *)(pbVar35 + 0x18074) == 0x7fffffff) goto LAB_1804d4fc1;
              *(int *)(pbVar35 + 0x18018) = *(int *)(pbVar35 + 0x18018) + 1;
              if (*(int *)(pbVar35 + 0x18014) == 2) {
                uVar46 = *(uint *)(local_2b0 + 0x301904);
                if (uVar19 != uVar46) {
                  lVar26 = (ulonglong)uVar19 * 0x180c0;
                  uVar30 = *(uint *)(local_2b0 + lVar26 + 0x1801c);
                  uVar33 = *(uint *)(local_2b0 + lVar26 + 0x18020);
                  pbVar39 = (byte *)0xffffffff;
                  if ((ulonglong)uVar30 != 0xffffffff) {
                    pbVar39 = (byte *)((ulonglong)uVar30 * 0x180c0);
                    *(uint *)(local_2b0 + 0x18020 + (longlong)pbVar39) = uVar33;
                  }
                  if (uVar33 != 0xffffffff) {
                    *(uint *)(local_2b0 + (ulonglong)uVar33 * 0x180c0 + 0x1801c) = uVar30;
                  }
                  uVar30 = *(uint *)(local_2b0 + 0x301908);
                  if (uVar30 == uVar19) {
                    uVar30 = *(uint *)(local_2b0 + lVar26 + 0x1801c);
                    *(uint *)(local_2b0 + 0x301908) = uVar30;
                  }
                  pbVar27 = local_2b0 + lVar26 + 0x1801c;
                  pbVar27[0] = 0xff;
                  pbVar27[1] = 0xff;
                  pbVar27[2] = 0xff;
                  pbVar27[3] = 0xff;
                  *(uint *)(local_2b0 + lVar26 + 0x18020) = uVar46;
                  if (uVar46 != 0xffffffff) {
                    *(uint *)(local_2b0 + (ulonglong)uVar46 * 0x180c0 + 0x1801c) = uVar19;
                  }
                  *(uint *)(local_2b0 + 0x301904) = uVar19;
                  if (uVar30 == 0xffffffff) {
                    *(uint *)(local_2b0 + 0x301908) = uVar19;
                  }
                }
                if ((local_1960 == (PSRWLOCK)0x0) || (local_1958 == '\0')) goto LAB_1804d4fd5;
                ReleaseSRWLockExclusive(local_1960);
                local_1958 = '\0';
                _Mtx_unlock(local_130);
                pbVar27 = local_130;
                uVar19 = local_3ec;
                uVar46 = (uint)(float)local_220;
                if (local_3ec < (uint)(float)local_220) {
                  do {
                    if (local_3e8 < (uint)pbVar49) {
                      pbVar39 = (byte *)CONCAT71((int7)((ulonglong)pbVar39 >> 8),
                                                 (uint)local_188 <= uVar19 ||
                                                 uVar19 < (uint)(float)local_190);
                      if ((uint)local_188 > uVar19 && uVar19 >= (uint)(float)local_190) {
                        pbVar39 = (byte *)(ulonglong)(local_3e8 << 6);
                        uVar30 = local_3e8;
                        do {
                          if (uVar30 < uVar43 && uVar52 <= uVar30) {
                            uVar41 = (ulonglong)((uint)pbVar39 & 0xfc0 | uVar19 & 0x3f);
                            lVar26 = (ulonglong)(uVar19 - local_3ec) +
                                     (ulonglong)(uVar30 - local_3e8) * 6;
                            *(undefined8 *)(abStack_73e + lVar26 * 0x18 + 2) =
                                 *(undefined8 *)(pbVar35 + uVar41 * 0x18 + 0x1e);
                            uVar23 = *(undefined8 *)(pbVar35 + uVar41 * 0x18 + 0xe + 8);
                            lVar26 = lVar26 * 0x18;
                            *(undefined8 *)(local_74c + lVar26) =
                                 *(undefined8 *)(pbVar35 + uVar41 * 0x18 + 0xe);
                            *(undefined8 *)(abStack_73e + lVar26 + -6) = uVar23;
                            pbVar49 = (byte *)(ulonglong)local_3e0;
                          }
                          uVar30 = uVar30 + 1;
                          pbVar39 = (byte *)(ulonglong)((uint)pbVar39 + 0x40);
                          pbVar27 = local_130;
                          uVar46 = local_3e4;
                        } while (uVar30 < (uint)pbVar49);
                      }
                    }
                    uVar19 = uVar19 + 1;
                  } while (uVar19 < uVar46);
                }
                local_220 = CONCAT44(local_220._4_4_,uVar46);
                iVar18 = _Mtx_lock(pbVar27);
                if (iVar18 != 0) {
LAB_1804d5003:
                  local_111 = 0;
                  std::_Throw_Cpp_error(5);
                  goto LAB_1804d5014;
                }
                if (*(int *)(pbVar35 + 0x18074) == 0x7fffffff) goto LAB_1804d502f;
                *(int *)(pbVar35 + 0x18018) = *(int *)(pbVar35 + 0x18018) + -1;
                _Mtx_unlock(local_130);
                pbVar35 = pbVar35 + 0x18078;
                goto LAB_1804d4400;
              }
              if ((local_1960 == (PSRWLOCK)0x0) || (local_1958 == '\0')) goto LAB_1804d4fb0;
              ReleaseSRWLockExclusive(local_1960);
              pbVar27 = local_130;
              local_1958 = '\0';
              iVar18 = *(int *)(pbVar35 + 0x18014);
              while (iVar18 != 2) {
                _Cnd_wait(pbVar35 + 0x18078);
                iVar18 = *(int *)(pbVar35 + 0x18014);
              }
              local_1c0 = pbVar35 + 0x18078;
              _Mtx_unlock(pbVar27);
              pbVar27 = local_130;
              uVar19 = local_3ec;
              uVar46 = (uint)(float)local_220;
              if (local_3ec < (uint)(float)local_220) {
                do {
                  if (local_3e8 < (uint)pbVar49) {
                    pbVar39 = (byte *)CONCAT71((int7)((ulonglong)pbVar39 >> 8),
                                               (uint)local_188 <= uVar19 ||
                                               uVar19 < (uint)(float)local_190);
                    if ((uint)local_188 > uVar19 && uVar19 >= (uint)(float)local_190) {
                      pbVar39 = (byte *)(ulonglong)(local_3e8 << 6);
                      uVar30 = local_3e8;
                      do {
                        if (uVar30 < uVar43 && uVar52 <= uVar30) {
                          uVar41 = (ulonglong)((uint)pbVar39 & 0xfc0 | uVar19 & 0x3f);
                          lVar26 = (ulonglong)(uVar19 - local_3ec) +
                                   (ulonglong)(uVar30 - local_3e8) * 6;
                          *(undefined8 *)(abStack_73e + lVar26 * 0x18 + 2) =
                               *(undefined8 *)(pbVar35 + uVar41 * 0x18 + 0x1e);
                          uVar23 = *(undefined8 *)(pbVar35 + uVar41 * 0x18 + 0xe + 8);
                          lVar26 = lVar26 * 0x18;
                          *(undefined8 *)(local_74c + lVar26) =
                               *(undefined8 *)(pbVar35 + uVar41 * 0x18 + 0xe);
                          *(undefined8 *)(abStack_73e + lVar26 + -6) = uVar23;
                          pbVar49 = (byte *)(ulonglong)local_3e0;
                        }
                        uVar30 = uVar30 + 1;
                        pbVar39 = (byte *)(ulonglong)((uint)pbVar39 + 0x40);
                        pbVar27 = local_130;
                        uVar46 = local_3e4;
                      } while (uVar30 < (uint)pbVar49);
                    }
                  }
                  uVar19 = uVar19 + 1;
                } while (uVar19 < uVar46);
              }
              local_220 = CONCAT44(local_220._4_4_,uVar46);
              iVar18 = _Mtx_lock(pbVar27);
              if (iVar18 != 0) {
                local_111 = 0;
                std::_Throw_Cpp_error(5);
                goto LAB_1804d5003;
              }
              if (*(int *)(pbVar35 + 0x18074) != 0x7fffffff) {
                *(int *)(pbVar35 + 0x18018) = *(int *)(pbVar35 + 0x18018) + -1;
                _Mtx_unlock(local_130);
                pbVar35 = local_1c0;
                goto LAB_1804d4400;
              }
LAB_1804d5014:
              pbVar35[0x18074] = 0xfe;
              pbVar35[0x18075] = 0xff;
              pbVar35[0x18076] = 0xff;
              pbVar35[0x18077] = 0x7f;
              local_111 = 0;
              std::_Throw_Cpp_error(6);
LAB_1804d502f:
              pbVar35[0x18074] = 0xfe;
              pbVar35[0x18075] = 0xff;
              pbVar35[0x18076] = 0xff;
              pbVar35[0x18077] = 0x7f;
              local_111 = 0;
              pbVar39 = (byte *)0x6;
              std::_Throw_Cpp_error(6);
              goto LAB_1804d504a;
            }
            std::_Throw_Cpp_error(5);
LAB_1804d4fb0:
            local_111 = 1;
            FUN_1801233f0(1);
LAB_1804d4fc1:
            pbVar35[0x18074] = 0xfe;
            pbVar35[0x18075] = 0xff;
            pbVar35[0x18076] = 0xff;
            pbVar35[0x18077] = 0x7f;
            std::_Throw_Cpp_error(6);
LAB_1804d4fd5:
            local_111 = 1;
            pbVar39 = (byte *)0x1;
            FUN_1801233f0();
            goto LAB_1804d4fe6;
          }
          goto LAB_1804d40c0;
        }
      }
      if (local_3dc == '\0') {
        if (local_178 == (undefined1  [8])pbVar39) {
          ppbVar21 = (byte **)local_178;
        }
        else if (auStack_170 == (undefined1  [8])pbVar39) {
          ppbVar21 = (byte **)(local_178 + 8);
        }
        else if (pbStack_168 == pbVar39) {
          ppbVar21 = (byte **)(local_178 + 0x10);
        }
        else if (pbStack_160 == pbVar39) {
          ppbVar21 = (byte **)(local_178 + 0x18);
        }
        else if (local_158 == (undefined1  [8])pbVar39) {
LAB_1804d4e50:
          ppbVar21 = (byte **)local_158;
        }
        else if (pbStack_150 == pbVar39) {
LAB_1804d4ebc:
          ppbVar21 = (byte **)(local_158 + 8);
        }
        else if (pbStack_148 == pbVar39) {
          ppbVar21 = (byte **)(local_158 + 0x10);
        }
        else if (pbStack_140 == pbVar39) {
          ppbVar21 = (byte **)(local_158 + 0x18);
        }
        else {
          if (local_138 != pbVar39) goto LAB_1804d4c4b;
          ppbVar21 = &local_138;
        }
        LOCK();
        *(int *)pbVar39 = *(int *)pbVar39 + -1;
        UNLOCK();
        *ppbVar21 = (byte *)0x0;
        goto joined_r0x0001804d4c55;
      }
      uVar41 = (ulonglong)local_f8 % (ulonglong)*(uint *)(local_108 + 4);
      uVar28 = (ulonglong)local_fc % (ulonglong)*(uint *)(local_108 + 4);
      lVar26 = *(longlong *)(local_108 + 0xb8);
      lVar34 = *(longlong *)(local_108 + 0xb0);
      SRWLock = (PSRWLOCK)
                (uVar28 * 8 + *(longlong *)(local_108 + 200) +
                uVar41 * *(longlong *)(local_108 + 0xd0) * 8);
      in_ZMM3 = ZEXT1664(in_ZMM3._0_16_);
      AcquireSRWLockExclusive(SRWLock);
      if ((*pbVar35 & 1) == 0) {
        puVar51 = (undefined1 *)(uVar28 * 0x90d20 + lVar34 + lVar26 * uVar41 * 0x90d20);
        local_338 = pbVar35;
        local_330 = local_fc;
        local_32c = local_f8;
        local_328 = '\0';
        if ((*(uint *)(puVar51 + 0x40) != local_fc) || (*(uint *)(puVar51 + 0x44) != local_f8)) {
          *(undefined4 *)(puVar51 + 0x30) = 0;
          *(undefined4 *)(puVar51 + 0x2c) = 0;
          *(undefined8 *)(puVar51 + 0x38) = 0;
        }
        *puVar51 = 0;
        puVar51[1] = 0;
        *(undefined4 *)(puVar51 + 8) = 0;
        *(undefined4 *)(puVar51 + 0xc) = 4;
        *(undefined8 *)(puVar51 + 0x10) = 0;
        *(undefined4 *)(puVar51 + 4) = 0;
        if (*(longlong *)(puVar51 + 0x90ac8) != 0) {
          uVar41 = 0;
          do {
            *(undefined8 *)(puVar51 + uVar41 * 0xc + 0x8fec8) = 0;
            *(undefined4 *)(puVar51 + uVar41 * 0xc + 0x8fed0) = 0;
            uVar41 = uVar41 + 1;
          } while (uVar41 < *(ulonglong *)(puVar51 + 0x90ac8));
        }
        *(undefined8 *)(puVar51 + 0x90ac8) = 0;
        local_2f0 = SRWLock;
        memset(&local_1960,0,0x1210);
        *(uint *)(puVar51 + 0x40) = local_fc;
        local_188 = (ulonglong)(local_fc * 0x20);
        local_220 = CONCAT44(local_220._4_4_,local_fc * 0x20 + 0x20);
        *(uint *)(puVar51 + 0x44) = local_f8;
        local_1a0 = (ulonglong)(local_f8 * 0x20);
        local_190 = CONCAT44(local_190._4_4_,local_f8 * 0x20 + 0x20);
        *(undefined8 *)(puVar51 + 0x20) = 0;
        *(undefined4 *)(puVar51 + 0x28) = 0;
        *(undefined8 *)(puVar51 + 0x18) = 0xffffffff;
        in_ZMM9 = ZEXT464(DAT_180534008);
        in_ZMM14 = ZEXT464(DAT_18053400c);
        auVar88 = ZEXT1664(ZEXT816(0) << 0x40);
        in_ZMM10 = ZEXT464(DAT_1804fb290);
        uVar43 = 0;
        local_120 = puVar51;
        do {
          uVar19 = uStack_27d;
          if ((*pbVar35 & 1) != 0) goto LAB_1804d4bc7;
          local_180 = CONCAT44(local_180._4_4_,uVar43);
          uVar41 = local_188 + uVar43;
          fVar58 = (float)((int)uVar41 + -1);
          uVar19 = 0;
          if (uVar41 == 0) {
            fVar58 = 0.0;
          }
          if (0x100000000 < uVar41) {
            fVar58 = -NAN;
          }
          local_218 = fVar58;
          for (; uVar19 < 0x22; uVar19 = uVar19 + 1) {
            uVar41 = local_1a0 + uVar19;
            iVar18 = (int)uVar41 + -1;
            if (uVar41 == 0) {
              iVar18 = 0;
            }
            if (0x100000000 < uVar41) {
              iVar18 = -1;
            }
            local_1b0 = (PSRWLOCK)CONCAT44(local_1b0._4_4_,iVar18);
            FUN_180112830(&local_280,fVar58,iVar18);
            local_110[0] = (float)FUN_180111db0(local_74c,fVar58,iVar18,&local_280);
            fVar66 = local_110[0];
            auVar82._0_8_ = FUN_1804e4ad0(local_74c,fVar58,iVar18,&local_280);
            auVar82._8_56_ = extraout_var;
            local_f4 = (float)auVar82._0_8_;
            if ((((in_ZMM9._0_4_ < fVar66) || (fVar66 < in_ZMM14._0_4_)) ||
                (0x7f7fffff < (uint)ABS(fVar66))) ||
               (((in_ZMM9._0_4_ < local_f4 || (local_f4 < in_ZMM14._0_4_)) ||
                (0x7f7fffff < (uint)ABS(local_f4))))) {
              FUN_1804e4df0("terrain_generation_rejected"," reason=invalid_height chunk_x=",
                            &local_fc," chunk_y=");
              uVar19 = uStack_27d;
              goto LAB_1804d4bc7;
            }
            *(float *)((longlong)&local_1960 + ((ulonglong)uVar19 * 0x22 + (ulonglong)uVar43) * 4) =
                 fVar66;
            uVar46 = (int)(longlong)fVar66 - 1;
            uVar52 = *(uint *)(local_120 + 0x18);
            if (uVar46 <= *(uint *)(local_120 + 0x18)) {
              uVar52 = uVar46;
            }
            auVar72 = vmaxss_avx(auVar82._0_16_,auVar88._0_16_);
            uVar46 = (uint)(longlong)auVar72._0_4_;
            if (uVar52 < uVar46) {
              uVar46 = uVar52;
            }
            if (fVar66 <= in_ZMM10._0_4_) {
              uVar46 = 0;
            }
            *(uint *)(local_120 + 0x18) = uVar46;
          }
          uVar43 = (int)(float)local_180 + 1;
          pbVar35 = local_108;
        } while (uVar43 < 0x22);
        uVar43 = *(uint *)(local_120 + 0x18);
        if (local_3ec < local_3e4) {
          uVar41 = (ulonglong)local_3e8;
          uVar28 = (ulonglong)local_3e0;
          if (local_3e8 < local_3e0) {
            uVar45 = uVar41 + 1;
            puVar51 = auStack_6ba + uVar41 * -0x90;
            uVar31 = (ulonglong)local_3ec;
            do {
              uVar53 = uVar41;
              if ((((uVar28 - uVar41 & 1) != 0) &&
                  (lVar26 = uVar31 - local_3ec, uVar53 = uVar45,
                  (byte)(abStack_73e[lVar26 * 0x18 + 1] - 0x17) < 2)) &&
                 (*(ushort *)(local_74c + lVar26 * 0x18 + 2) <= uVar43)) {
                uVar43 = (uint)*(ushort *)(local_74c + lVar26 * 0x18 + 2);
              }
              if (uVar28 - 1 != uVar41) {
                lVar34 = uVar28 - uVar53;
                lVar26 = uVar53 * 0x90;
                puVar48 = puVar51;
                do {
                  if ((byte)(puVar48[lVar26 + -0x83] - 0x17) < 2) {
                    if (*(ushort *)(puVar48 + lVar26 + -0x90) <= uVar43) {
                      uVar43 = (uint)*(ushort *)(puVar48 + lVar26 + -0x90);
                    }
                    cVar15 = puVar48[lVar26 + 0xd];
                  }
                  else {
                    cVar15 = puVar48[lVar26 + 0xd];
                  }
                  if (((byte)(cVar15 - 0x17U) < 2) && (*(ushort *)(puVar48 + lVar26) <= uVar43)) {
                    uVar43 = (uint)*(ushort *)(puVar48 + lVar26);
                  }
                  puVar48 = puVar48 + 0x120;
                  lVar34 = lVar34 + -2;
                } while (lVar34 != 0);
              }
              uVar31 = uVar31 + 1;
              puVar51 = puVar51 + 0x18;
            } while (uVar31 != local_3e4);
          }
        }
        *(uint *)(local_120 + 0x18) = uVar43;
        pbVar39 = local_108 + 0x230;
        local_310 = pbVar39;
        pbVar49 = local_108;
        if (local_178 == (undefined1  [8])0x0) {
          plVar20 = (longlong *)local_178;
LAB_1804d5085:
          LOCK();
          *(int *)pbVar39 = *(int *)pbVar39 + 1;
          UNLOCK();
          *plVar20 = (longlong)pbVar39;
        }
        else {
          if (auStack_170 == (undefined1  [8])0x0) {
LAB_1804d4fe6:
            plVar20 = (longlong *)(local_178 + 8);
            goto LAB_1804d5085;
          }
          if (pbStack_168 == (byte *)0x0) {
LAB_1804d504a:
            plVar20 = (longlong *)(local_178 + 0x10);
            goto LAB_1804d5085;
          }
          if (pbStack_160 == (byte *)0x0) {
            plVar20 = (longlong *)(local_178 + 0x18);
            goto LAB_1804d5085;
          }
          if (local_158 == (undefined1  [8])0x0) {
            plVar20 = (longlong *)local_158;
            goto LAB_1804d5085;
          }
          if (pbStack_150 == (byte *)0x0) {
            plVar20 = (longlong *)(local_158 + 8);
            goto LAB_1804d5085;
          }
          if (pbStack_148 == (byte *)0x0) {
            plVar20 = (longlong *)(local_158 + 0x10);
            goto LAB_1804d5085;
          }
          if (pbStack_140 == (byte *)0x0) {
            puVar51 = &stack0x00001848;
LAB_1804d507e:
            plVar20 = (longlong *)(puVar51 + -0x1988);
            goto LAB_1804d5085;
          }
          if (local_138 == (byte *)0x0) {
            puVar51 = &stack0x00001850;
            goto LAB_1804d507e;
          }
        }
        auVar88 = ZEXT464((uint)DAT_1804fb6e8);
        uVar41 = local_188 & 0xffffffff;
        if ((uint)local_188 < (uint)(float)local_220) {
          do {
            uVar19 = uStack_27d;
            if ((*pbVar49 & 1) != 0) goto LAB_1804d4bc7;
            iVar18 = (int)uVar41 - (uint)local_188;
            uVar28 = local_1a0 & 0xffffffff;
            if ((uint)local_1a0 < (uint)(float)local_190) {
              do {
                uVar45 = uVar28 % (ulonglong)(uint)(*(int *)(pbVar49 + 4) << 5);
                lVar26 = (uVar41 % (ulonglong)(uint)(*(int *)(pbVar49 + 4) << 5)) * 4;
                *(int *)(*(longlong *)(pbVar49 + 0xe0) + lVar26 +
                        *(longlong *)(pbVar49 + 0xe8) * uVar45 * 4) =
                     (int)(longlong)
                          (auVar88._0_4_ +
                          *(float *)((longlong)&local_1960 +
                                    ((ulonglong)(((int)uVar28 - (uint)local_1a0) + 1) * 0x22 +
                                    (ulonglong)(iVar18 + 1)) * 4));
                FUN_180112830(&local_218,uVar41,uVar28);
                FUN_18036d260(local_74c,&local_280,uVar41,uVar28);
                uVar57 = FUN_18036d650(local_74c,uVar41,uVar28,&local_218);
                *(float *)(*(longlong *)(local_108 + 0xf8) + lVar26 +
                          *(longlong *)(local_108 + 0x100) * uVar45 * 4) = fStack_270;
                *(float *)(*(longlong *)(local_108 + 0x110) + lVar26 +
                          *(longlong *)(local_108 + 0x118) * uVar45 * 4) = fStack_26c;
                *(float *)(*(longlong *)(local_108 + 0x128) + lVar26 +
                          *(longlong *)(local_108 + 0x130) * uVar45 * 4) = fStack_268;
                *(float *)(*(longlong *)(local_108 + 0x140) + lVar26 +
                          *(longlong *)(local_108 + 0x148) * uVar45 * 4) = fStack_264;
                *(undefined4 *)
                 (*(longlong *)(local_108 + 0x158) + lVar26 +
                 *(longlong *)(local_108 + 0x160) * uVar45 * 4) = 0;
                *(undefined4 *)
                 (lVar26 + *(longlong *)(local_108 + 0x170) +
                 uVar45 * *(longlong *)(local_108 + 0x178) * 4) = uVar57;
                uVar43 = (int)uVar28 + 1;
                uVar28 = (ulonglong)uVar43;
                pbVar49 = local_108;
              } while (uVar43 < (uint)(float)local_190);
            }
            uVar43 = (int)uVar41 + 1;
            uVar41 = (ulonglong)uVar43;
          } while (uVar43 < (uint)(float)local_220);
        }
        auVar79 = auVar88._0_16_;
        auVar61 = in_ZMM10._0_16_;
        auVar72 = in_ZMM3._0_16_;
        local_398 = DAT_1804fe928;
        uStack_394 = DAT_1804fe928;
        uStack_390 = DAT_1804fe928;
        uStack_38c = DAT_1804fe928;
        local_388 = DAT_180501af0;
        uStack_384 = DAT_180501af0;
        uStack_380 = DAT_180501af0;
        uStack_37c = DAT_180501af0;
        local_378 = DAT_1804fb6f8;
        iStack_374 = DAT_1804fb6f8;
        iStack_370 = DAT_1804fb6f8;
        iStack_36c = DAT_1804fb6f8;
        local_368._8_8_ = DAT_1804fb718;
        local_368._0_8_ = DAT_1804fb718;
        local_110[0] = (float)local_188;
        pbVar39 = pbVar49 + 0x23c;
        pbVar35 = pbVar49 + 0x24c;
        pbVar27 = pbVar49 + 0x240;
        pbVar47 = pbVar49 + 0x244;
        pbVar44 = pbVar49 + 0x248;
        if ((uint)(float)local_188 < (uint)(float)local_220) {
          do {
            uVar19 = uStack_27d;
            if ((*pbVar49 & 1) != 0) goto LAB_1804d4bc7;
            uVar41 = local_1a0 & 0xffffffff;
            local_2e0 = pbVar39;
            local_2e8 = pbVar27;
            local_288 = pbVar47;
            local_2a8 = pbVar44;
            local_2a0 = pbVar35;
            local_f4 = (float)local_1a0;
            if ((uint)(float)local_1a0 < (uint)(float)local_190) {
              do {
                ppbVar21 = (byte **)local_178;
                if (local_178 == (undefined1  [8])0x0) {
LAB_1804d53c8:
                  LOCK();
                  *(int *)local_2e0 = *(int *)local_2e0 + 1;
                  UNLOCK();
                  *ppbVar21 = local_2e0;
                  fVar58 = local_f4;
                }
                else {
                  ppbVar21 = (byte **)(local_178 + 8);
                  if (auStack_170 == (undefined1  [8])0x0) goto LAB_1804d53c8;
                  ppbVar21 = (byte **)(local_178 + 0x10);
                  if (pbStack_168 == (byte *)0x0) goto LAB_1804d53c8;
                  ppbVar21 = (byte **)(local_178 + 0x18);
                  if (pbStack_160 == (byte *)0x0) goto LAB_1804d53c8;
                  ppbVar21 = (byte **)local_158;
                  if (local_158 == (undefined1  [8])0x0) goto LAB_1804d53c8;
                  ppbVar21 = (byte **)(local_158 + 8);
                  if (pbStack_150 == (byte *)0x0) goto LAB_1804d53c8;
                  ppbVar21 = (byte **)(local_158 + 0x10);
                  if (pbStack_148 == (byte *)0x0) goto LAB_1804d53c8;
                  ppbVar21 = (byte **)(local_158 + 0x18);
                  if ((pbStack_140 == (byte *)0x0) ||
                     (ppbVar21 = &local_138, fVar58 = (float)uVar41, local_138 == (byte *)0x0))
                  goto LAB_1804d53c8;
                }
                local_194 = *(float *)((longlong)&local_1960 +
                                      ((ulonglong)(((int)fVar58 - (uint)local_1a0) + 1) * 0x22 +
                                      (ulonglong)(((int)local_110[0] - (uint)local_188) + 1)) * 4);
                FUN_180112830(&local_1b0);
                uVar41 = (ulonglong)(uint)local_f4 % (ulonglong)(uint)(*(int *)(local_108 + 4) << 5)
                ;
                uVar43 = (int)local_f4 - (uint)local_1a0;
                uVar19 = (int)local_110[0] - (uint)local_188;
                lVar26 = (ulonglong)(uVar43 + 1) * 0x22;
                fVar58 = *(float *)((longlong)&local_1960 + (lVar26 + (ulonglong)uVar19) * 4);
                fVar66 = *(float *)((longlong)&local_1960 + ((ulonglong)(uVar19 + 2) + lVar26) * 4);
                fVar67 = *(float *)((longlong)&local_1960 +
                                   ((ulonglong)uVar43 * 0x22 + (ulonglong)(uVar19 + 1)) * 4);
                fVar68 = *(float *)((longlong)&local_1960 +
                                   ((ulonglong)(uVar43 + 2) * 0x22 + (ulonglong)(uVar19 + 1)) * 4);
                _local_1f8 = ZEXT416((uint)fVar66);
                local_1d8 = ZEXT416((uint)fVar58);
                auVar72 = vinsertps_avx(local_1d8,_local_1f8,0x10);
                auVar79._4_4_ = local_194;
                auVar79._0_4_ = local_194;
                auVar79._8_4_ = local_194;
                auVar79._12_4_ = local_194;
                auVar72 = vsubps_avx(auVar72,auVar79);
                auVar96._4_4_ = uStack_394;
                auVar96._0_4_ = local_398;
                auVar96._8_4_ = uStack_390;
                auVar96._12_4_ = uStack_38c;
                auVar72 = vandps_avx(auVar96,auVar72);
                auVar78._4_4_ = DAT_1804fe700;
                auVar78._0_4_ = DAT_1804fe700;
                auVar78._8_4_ = DAT_1804fe700;
                auVar78._12_4_ = DAT_1804fe700;
                auVar80 = vcmpps_avx(auVar72,auVar78,1);
                _local_2c8 = ZEXT416((uint)fVar67);
                local_1e8 = ZEXT416((uint)fVar68);
                auVar61 = vinsertps_avx(_local_2c8,local_1e8,0x10);
                auVar61 = vsubps_avx(auVar61,auVar79);
                auVar61 = vandps_avx(auVar96,auVar61);
                auVar78 = vcmpps_avx(auVar61,auVar78,1);
                auVar79 = vshufps_avx(auVar80,auVar78,0);
                auVar70 = vshufps_avx(auVar79,auVar79,0xe8);
                auVar94._4_4_ = iStack_374;
                auVar94._0_4_ = local_378;
                auVar94._8_4_ = iStack_370;
                auVar94._12_4_ = iStack_36c;
                auVar95._4_4_ = uStack_384;
                auVar95._0_4_ = local_388;
                auVar95._8_4_ = uStack_380;
                auVar95._12_4_ = uStack_37c;
                auVar70 = vblendvps_avx(auVar94,auVar95,auVar70);
                auVar94 = vshufps_avx(auVar80,auVar80,0x50);
                auVar79 = vpsrlq_avx(auVar79,0x3f);
                auVar95 = vpshufd_avx(auVar79,0xe8);
                auVar79 = vshufpd_avx(auVar94,auVar94,3);
                auVar79 = vblendps_avx(auVar79,auVar78,2);
                auVar79 = vpslld_avx(auVar79,0x1f);
                auVar79 = vblendvps_avx(auVar95,auVar70,auVar79);
                auVar70 = vblendvps_avx(local_368,auVar72,auVar80);
                auVar72 = vandps_avx(auVar96,ZEXT416((uint)(fVar67 - fVar68)));
                auVar80 = vblendvps_avx(local_368,auVar61,auVar78);
                auVar61 = vandps_avx(auVar96,ZEXT416((uint)(fVar58 - fVar66)));
                fVar59 = auVar61._0_4_;
                auVar70 = vhaddps_avx(auVar70,auVar80);
                auVar80 = vshufps_avx(auVar70,auVar70,0xe8);
                auVar70 = vcvtdq2ps_avx(auVar79);
                auVar70 = vdivps_avx(auVar80,auVar70);
                fVar60 = auVar72._0_4_;
                auVar61 = vmaxss_avx(auVar72,auVar61);
                auVar72 = vpcmpeqd_avx(auVar79,ZEXT816(0) << 0x20);
                auVar80._4_4_ = DAT_1804fe550;
                auVar80._0_4_ = DAT_1804fe550;
                auVar80._8_4_ = DAT_1804fe550;
                auVar80._12_4_ = DAT_1804fe550;
                auVar72 = vblendvps_avx(auVar70,auVar80,auVar72);
                auVar79 = vmovshdup_avx(auVar72);
                auVar72 = vmaxss_avx(auVar79,auVar72);
                auVar72 = vinsertps_avx(ZEXT416((uint)(auVar72._0_4_ + auVar72._0_4_)),auVar61,0x10)
                ;
                fVar58 = auVar72._0_4_ + DAT_1804fba18;
                fVar66 = auVar72._4_4_ + DAT_1804fba18;
                fVar67 = auVar72._8_4_ + DAT_1804fba18;
                fVar68 = auVar72._12_4_ + DAT_1804fba18;
                auVar61._0_4_ = fVar58 + fVar58;
                auVar61._4_4_ = fVar66 + fVar66;
                auVar61._8_4_ = fVar67 + fVar67;
                auVar61._12_4_ = fVar68 + fVar68;
                auVar70._4_4_ = DAT_1804fb290;
                auVar70._0_4_ = DAT_1804fb290;
                auVar70._8_4_ = DAT_1804fb290;
                auVar70._12_4_ = DAT_1804fb290;
                auVar61 = vminps_avx(auVar70,auVar61);
                auVar72 = vcmpps_avx(auVar61,ZEXT816(0) << 0x20,1);
                auVar72 = vshufps_avx(auVar72,auVar72,0x50);
                uVar43 = vmovmskpd_avx(auVar72);
                auVar72._0_12_ = ZEXT812(0);
                auVar72._12_4_ = 0;
                local_308 = ZEXT816(0) << 0x20;
                if ((uVar43 & 2) == 0) {
                  local_308 = vmovshdup_avx(auVar61);
                }
                lVar26 = ((ulonglong)(uint)local_110[0] %
                         (ulonglong)(uint)(*(int *)(local_108 + 4) << 5)) * 4;
                local_180 = CONCAT44(local_180._4_4_,
                                     *(undefined4 *)
                                      (*(longlong *)(local_108 + 0xf8) + lVar26 +
                                      *(longlong *)(local_108 + 0x100) * uVar41 * 4));
                local_130 = (byte *)CONCAT44(local_130._4_4_,
                                             *(undefined4 *)
                                              (*(longlong *)(local_108 + 0x110) + lVar26 +
                                              *(longlong *)(local_108 + 0x118) * uVar41 * 4));
                local_128 = CONCAT44(local_128._4_4_,
                                     *(undefined4 *)
                                      (*(longlong *)(local_108 + 0x128) + lVar26 +
                                      *(longlong *)(local_108 + 0x130) * uVar41 * 4));
                local_1c0 = (byte *)CONCAT44(local_1c0._4_4_,
                                             *(undefined4 *)
                                              (*(longlong *)(local_108 + 0x140) + lVar26 +
                                              *(longlong *)(local_108 + 0x148) * uVar41 * 4));
                local_298 = (byte *)CONCAT44(local_298._4_4_,
                                             *(undefined4 *)
                                              (*(longlong *)(local_108 + 0x158) + lVar26 +
                                              *(longlong *)(local_108 + 0x160) * uVar41 * 4));
                local_290 = CONCAT44(local_290._4_4_,
                                     *(undefined4 *)
                                      (lVar26 + *(longlong *)(local_108 + 0x170) +
                                      uVar41 * *(longlong *)(local_108 + 0x178) * 4));
                if ((uVar43 & 1) == 0) {
                  auVar72 = auVar61;
                }
                fVar58 = auVar72._0_4_;
                FUN_18011a750(local_74c,&local_280);
                local_2b8 = CONCAT44(local_2b8._4_4_,CONCAT13(uStack_279,uStack_27d._1_3_));
                ppbVar21 = (byte **)local_178;
                if (local_178 == (undefined1  [8])0x0) {
LAB_1804d57a1:
                  LOCK();
                  *(int *)local_2e8 = *(int *)local_2e8 + 1;
                  UNLOCK();
                  *ppbVar21 = local_2e8;
                }
                else {
                  ppbVar21 = (byte **)(local_178 + 8);
                  if (auStack_170 == (undefined1  [8])0x0) goto LAB_1804d57a1;
                  ppbVar21 = (byte **)(local_178 + 0x10);
                  if (pbStack_168 == (byte *)0x0) goto LAB_1804d57a1;
                  ppbVar21 = (byte **)(local_178 + 0x18);
                  if (pbStack_160 == (byte *)0x0) goto LAB_1804d57a1;
                  ppbVar21 = (byte **)local_158;
                  if (local_158 == (undefined1  [8])0x0) goto LAB_1804d57a1;
                  ppbVar21 = (byte **)(local_158 + 8);
                  if (pbStack_150 == (byte *)0x0) goto LAB_1804d57a1;
                  ppbVar21 = (byte **)(local_158 + 0x10);
                  if (pbStack_148 == (byte *)0x0) goto LAB_1804d57a1;
                  ppbVar21 = (byte **)(local_158 + 0x18);
                  if ((pbStack_140 == (byte *)0x0) ||
                     (ppbVar21 = &local_138, local_138 == (byte *)0x0)) goto LAB_1804d57a1;
                }
                FUN_1800e0800(&local_218,local_110[0],local_f4,(longlong)(auVar88._0_4_ + local_194)
                             );
                auVar72 = ZEXT416((uint)(auVar88._0_4_ + local_194));
                auVar72 = vroundss_avx(auVar72,auVar72,9);
                fVar66 = auVar72._0_4_;
                if (auVar88._0_4_ < (float)local_2b8) {
LAB_1804d59e2:
                  auVar90 = ZEXT864(CONCAT44(fStack_214,local_218));
                  auVar82 = ZEXT464((uint)local_210);
LAB_1804d59f2:
                  cVar15 = (char)local_20c;
                }
                else {
                  FUN_18011a750(local_74c,&local_280,local_110[0],local_f4);
                  if (fStack_270 <= auVar88._0_4_) {
                    if (DAT_1804fe708 < fVar66) {
                      FUN_18011a360(local_74c,&local_280,local_110[0],local_f4);
                      if (auVar88._0_4_ < (float)CONCAT13(uStack_279,uStack_27d._1_3_)) {
                        fVar84 = 0.0;
                        fVar85 = 0.0;
                        fVar67 = local_218;
                        fVar68 = fStack_214;
                        fVar89 = local_210;
                        FUN_180112d90(&local_280,local_110[0],local_f4,
                                      (ulonglong)local_130 & 0xffffffff);
                        goto LAB_1804d599d;
                      }
                    }
                    goto LAB_1804d59e2;
                  }
                  if ((fVar66 <= DAT_1804fe708) ||
                     (fVar67 = (float)FUN_18036d980(local_74c,local_110[0],local_f4,&local_1b0),
                     fVar67 <= auVar88._0_4_)) goto LAB_1804d59e2;
                  fVar84 = 0.0;
                  fVar85 = 0.0;
                  fVar67 = local_218;
                  fVar68 = fStack_214;
                  fVar89 = local_210;
                  FUN_180112d90(&local_280,local_110[0],local_f4,(ulonglong)local_130 & 0xffffffff);
LAB_1804d599d:
                  fVar4 = in_ZMM10._0_4_ - (float)local_308._0_4_;
                  uVar7 = CONCAT43(uStack_27d,CONCAT12(bStack_27e,CONCAT11(uStack_27f,local_280)));
                  auVar90 = ZEXT1664(CONCAT412((float)local_308._0_4_ * fVar85 + fVar4 * 0.0,
                                               CONCAT48((float)local_308._0_4_ * fVar84 +
                                                        fVar4 * 0.0,
                                                        CONCAT44((float)local_308._0_4_ * fVar68 +
                                                                 fVar4 * (float)(CONCAT17(uStack_279
                                                                                          ,uVar7) >>
                                                                                0x20),
                                                                 (float)local_308._0_4_ * fVar67 +
                                                                 fVar4 * (float)uVar7))));
                  auVar82 = ZEXT464((uint)(fVar89 * (float)local_308._0_4_ + fVar4 * fStack_278));
                  cVar15 = '\x03';
                  if (auVar88._0_4_ < (float)local_308._0_4_) goto LAB_1804d59f2;
                }
                bVar55 = true;
                if ((float)local_180 < DAT_1804fe5fc) {
                  if (((fVar60 < DAT_1804fbfd8) && (fVar59 < DAT_1804fbfd8)) &&
                     (DAT_180532500 <
                      ((float)local_1f8._0_4_ + (float)local_1d8._0_4_ + (float)local_2c8._0_4_ +
                      (float)local_1e8._0_4_) * DAT_1804fe530)) {
                    if (DAT_1804fe518 <= (float)local_180) {
                      dVar76 = (double)(uint)local_f4 * DAT_180501b68 + DAT_180532508;
                      dVar69 = (double)(uint)local_110[0] * DAT_180501b68 + DAT_1805324f8;
                      if (*(int *)(*(longlong *)
                                    ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8
                                    ) + 0x3c) < DAT_18059c578) {
                        FUN_1804eec14(&DAT_18059c578);
                        auVar78 = in_ZMM14._0_16_;
                        auVar80 = auVar90._0_16_;
                        auVar70 = auVar88._0_16_;
                        auVar79 = in_ZMM10._0_16_;
                        auVar61 = in_ZMM9._0_16_;
                        auVar72 = auVar82._0_16_;
                        if (DAT_18059c578 == -1) {
                          memcpy(&DAT_18059bb38,&DAT_1805337e8,0x120);
                          memcpy(&DAT_18059bc58,&DAT_180533908,0x400);
                          _DAT_18059c058 = _DAT_180533d08;
                          uRam000000018059c060 = _UNK_180533d10;
                          uRam000000018059c068 = _UNK_180533d18;
                          uRam000000018059c070 = _UNK_180533d20;
                          _DAT_18059c078 = _DAT_180533d28;
                          uRam000000018059c080 = _UNK_180533d30;
                          uRam000000018059c088 = _UNK_180533d38;
                          uRam000000018059c090 = _UNK_180533d40;
                          _DAT_18059c098 = _DAT_180533d48;
                          uRam000000018059c0a0 = _UNK_180533d50;
                          uRam000000018059c0a8 = _UNK_180533d58;
                          uRam000000018059c0b0 = _UNK_180533d60;
                          _DAT_18059c0b8 = _DAT_180533d68;
                          uRam000000018059c0c0 = _UNK_180533d70;
                          uRam000000018059c0c8 = _UNK_180533d78;
                          uRam000000018059c0d0 = _UNK_180533d80;
                          _DAT_18059c0d8 = _DAT_180533d88;
                          uRam000000018059c0e0 = _UNK_180533d90;
                          uRam000000018059c0e8 = _UNK_180533d98;
                          uRam000000018059c0f0 = _UNK_180533da0;
                          _DAT_18059c0f8 = _DAT_180533da8;
                          uRam000000018059c100 = _UNK_180533db0;
                          uRam000000018059c108 = _UNK_180533db8;
                          uRam000000018059c110 = _UNK_180533dc0;
                          _DAT_18059c118 = _DAT_180533dc8;
                          uRam000000018059c120 = _UNK_180533dd0;
                          uRam000000018059c128 = _UNK_180533dd8;
                          uRam000000018059c130 = _UNK_180533de0;
                          _DAT_18059c138 = _DAT_180533de8;
                          uRam000000018059c140 = _UNK_180533df0;
                          uRam000000018059c148 = _UNK_180533df8;
                          uRam000000018059c150 = _UNK_180533e00;
                          DAT_18059c558 = _DAT_1804ff020;
                          DAT_18059c560 = _UNK_1804ff028;
                          uRam000000018059c568 = _UNK_1804ff030;
                          uRam000000018059c570 = _UNK_1804ff038;
                          lVar26 = 0;
                          do {
                            bVar14 = (&DAT_18059c058)[(uint)lVar26 & 0xfe];
                            (&DAT_18059c158)[lVar26] = bVar14;
                            (&DAT_18059c358)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                            bVar14 = (&DAT_18059c058)[(uint)lVar26 + 1 & 0xff];
                            (&DAT_18059c159)[lVar26] = bVar14;
                            (&DAT_18059c359)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                            lVar26 = lVar26 + 2;
                          } while (lVar26 != 0x200);
                          auVar82 = ZEXT1664(auVar72);
                          in_ZMM9 = ZEXT1664(auVar61);
                          in_ZMM10 = ZEXT1664(auVar79);
                          auVar88 = ZEXT1664(auVar70);
                          auVar90 = ZEXT1664(auVar80);
                          in_ZMM14 = ZEXT1664(auVar78);
                          _Init_thread_footer(&DAT_18059c578);
                        }
                      }
                      fVar67 = (float)FUN_1800e2850(&DAT_18059bb38,dVar69,dVar76);
                      bVar55 = fVar67 * DAT_1804fe628 + DAT_1804fe760 <= (float)local_180;
                    }
                    else {
                      bVar55 = false;
                    }
                  }
                }
                if (auVar88._0_4_ < (float)local_2b8) {
                  local_1d8 = ZEXT416((uint)local_218);
                  local_1f8._4_4_ = local_210;
                  local_1f8._0_4_ = fStack_214;
                  _fStack_1f0 = 0;
LAB_1804d5c58:
                  uVar43 = local_20c & 0xff;
                  goto LAB_1804d5c60;
                }
                FUN_18011a750(local_74c,&local_280,local_110[0],local_f4);
                if (fStack_270 <= auVar88._0_4_) {
                  if (DAT_1804fe708 < fVar66) {
                    uVar41 = (ulonglong)(uint)local_f4;
                    FUN_18011a360(local_74c,&local_280,local_110[0],uVar41);
                    if (auVar88._0_4_ < (float)CONCAT13(uStack_279,uStack_27d._1_3_)) {
                      auVar98._4_4_ = local_210;
                      auVar98._0_4_ = fStack_214;
                      auVar98._8_8_ = 0;
                      fVar67 = local_218;
                      FUN_180112d90(&local_280,local_110[0],local_f4,
                                    (ulonglong)local_130 & 0xffffffff);
                      fVar66 = in_ZMM10._0_4_ - fVar58;
                      local_1d8 = ZEXT416((uint)(fVar58 * fVar67 +
                                                fVar66 * (float)CONCAT13((char)uStack_27d,
                                                                         CONCAT12(bStack_27e,
                                                                                  CONCAT11(
                                                  uStack_27f,local_280)))));
                      local_1f8._4_4_ = auVar98._4_4_ * fVar58 + fVar66 * fStack_278;
                      local_1f8._0_4_ =
                           auVar98._0_4_ * fVar58 +
                           fVar66 * (float)CONCAT13(uStack_279,uStack_27d._1_3_);
                      fStack_1f0 = auVar98._8_4_ * fVar58 + fVar66 * 0.0;
                      fStack_1ec = auVar98._12_4_ * fVar58 + fVar66 * 0.0;
                      if (auVar88._0_4_ < fVar58) goto LAB_1804d5c58;
                      uVar43 = (uint)CONCAT71((int7)(uVar41 >> 8),3);
                      goto LAB_1804d5c60;
                    }
                  }
                  FUN_18011a360(local_74c,&local_280,local_110[0],local_f4);
                  fVar66 = local_f4;
                  fVar58 = local_110[0];
                  if (auVar88._0_4_ <=
                      fStack_26c + 0.0 + fStack_268 + fStack_264 + local_260 + fStack_25c) {
                    lVar26 = (longlong)local_194;
                    FUN_1800e0a90(&local_280,local_110[0],local_f4,lVar26);
                    if ((((uint)fVar58 >> 6) + ((uint)fVar66 >> 6) & 1) == 0) {
                      fVar58 = fVar66;
                    }
                    fVar58 = (float)((uint)fVar58 >> 1 & 1) * DAT_1804fe518 + DAT_1804feeb8;
                    local_1d8 = ZEXT416((uint)(fVar58 * (float)CONCAT13((char)uStack_27d,
                                                                        CONCAT12(bStack_27e,
                                                                                 CONCAT11(uStack_27f
                                                                                          ,local_280
                                                                                         )))));
                    local_1f8._4_4_ = fVar58 * fStack_278;
                    local_1f8._0_4_ = fVar58 * (float)CONCAT13(uStack_279,uStack_27d._1_3_);
                    fStack_1f0 = fVar58 * 0.0;
                    fStack_1ec = fVar58 * 0.0;
                    uVar43 = (uint)CONCAT71((int7)((ulonglong)lVar26 >> 8),5);
LAB_1804d5c60:
                    bVar3 = false;
                  }
                  else {
                    FUN_18011a360(local_74c,&local_280,local_110[0],local_f4);
                    fVar58 = (float)CONCAT13(uStack_271,CONCAT21(uStack_273,cStack_274));
                    if (fVar58 <= DAT_1804fb530) {
                      local_1f8._4_4_ = local_210;
                      local_1f8._0_4_ = fStack_214;
                      _fStack_1f0 = 0;
                      uVar43 = local_20c & 0xff;
                      fVar66 = local_218;
                    }
                    else {
                      auVar72 = vminss_avx(ZEXT416((uint)(fVar58 + fVar58)),in_ZMM10._0_16_);
                      fVar67 = auVar72._0_4_;
                      dVar76 = (double)(uint)local_f4 * DAT_1804ff050 + DAT_180527218;
                      dVar69 = (double)(uint)local_110[0] * DAT_1804ff050 + DAT_180527220;
                      if (*(int *)(*(longlong *)
                                    ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8
                                    ) + 0x3c) < DAT_18059c578) {
                        local_1d8._0_8_ = dVar69;
                        FUN_1804eec14(&DAT_18059c578);
                        auVar78 = in_ZMM14._0_16_;
                        auVar80 = auVar90._0_16_;
                        auVar70 = auVar88._0_16_;
                        auVar79 = in_ZMM10._0_16_;
                        auVar61 = in_ZMM9._0_16_;
                        auVar72 = auVar82._0_16_;
                        dVar69 = (double)local_1d8._0_8_;
                        if (DAT_18059c578 == -1) {
                          memcpy(&DAT_18059bb38,&DAT_1805337e8,0x120);
                          memcpy(&DAT_18059bc58,&DAT_180533908,0x400);
                          _DAT_18059c058 = _DAT_180533d08;
                          uRam000000018059c060 = _UNK_180533d10;
                          uRam000000018059c068 = _UNK_180533d18;
                          uRam000000018059c070 = _UNK_180533d20;
                          _DAT_18059c078 = _DAT_180533d28;
                          uRam000000018059c080 = _UNK_180533d30;
                          uRam000000018059c088 = _UNK_180533d38;
                          uRam000000018059c090 = _UNK_180533d40;
                          _DAT_18059c098 = _DAT_180533d48;
                          uRam000000018059c0a0 = _UNK_180533d50;
                          uRam000000018059c0a8 = _UNK_180533d58;
                          uRam000000018059c0b0 = _UNK_180533d60;
                          _DAT_18059c0b8 = _DAT_180533d68;
                          uRam000000018059c0c0 = _UNK_180533d70;
                          uRam000000018059c0c8 = _UNK_180533d78;
                          uRam000000018059c0d0 = _UNK_180533d80;
                          _DAT_18059c0d8 = _DAT_180533d88;
                          uRam000000018059c0e0 = _UNK_180533d90;
                          uRam000000018059c0e8 = _UNK_180533d98;
                          uRam000000018059c0f0 = _UNK_180533da0;
                          _DAT_18059c0f8 = _DAT_180533da8;
                          uRam000000018059c100 = _UNK_180533db0;
                          uRam000000018059c108 = _UNK_180533db8;
                          uRam000000018059c110 = _UNK_180533dc0;
                          _DAT_18059c118 = _DAT_180533dc8;
                          uRam000000018059c120 = _UNK_180533dd0;
                          uRam000000018059c128 = _UNK_180533dd8;
                          uRam000000018059c130 = _UNK_180533de0;
                          _DAT_18059c138 = _DAT_180533de8;
                          uRam000000018059c140 = _UNK_180533df0;
                          uRam000000018059c148 = _UNK_180533df8;
                          uRam000000018059c150 = _UNK_180533e00;
                          DAT_18059c558 = _DAT_1804ff020;
                          DAT_18059c560 = _UNK_1804ff028;
                          uRam000000018059c568 = _UNK_1804ff030;
                          uRam000000018059c570 = _UNK_1804ff038;
                          lVar26 = 0;
                          do {
                            bVar14 = (&DAT_18059c058)[(uint)lVar26 & 0xfe];
                            (&DAT_18059c158)[lVar26] = bVar14;
                            (&DAT_18059c358)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                            bVar14 = (&DAT_18059c058)[(uint)lVar26 + 1 & 0xff];
                            (&DAT_18059c159)[lVar26] = bVar14;
                            (&DAT_18059c359)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                            lVar26 = lVar26 + 2;
                          } while (lVar26 != 0x200);
                          auVar82 = ZEXT1664(auVar72);
                          in_ZMM9 = ZEXT1664(auVar61);
                          in_ZMM10 = ZEXT1664(auVar79);
                          auVar88 = ZEXT1664(auVar70);
                          auVar90 = ZEXT1664(auVar80);
                          in_ZMM14 = ZEXT1664(auVar78);
                          _Init_thread_footer(&DAT_18059c578);
                          dVar69 = (double)local_1d8._0_8_;
                        }
                      }
                      fVar66 = (float)FUN_1800e2850(&DAT_18059bb38,dVar69,dVar76);
                      fVar66 = fVar66 * DAT_1804fe654 + DAT_180527228;
                      auVar72 = ZEXT416((uint)fVar66);
                      dVar76 = (double)(uint)local_f4 * DAT_1804ff050 + DAT_180527230;
                      auVar22 = (undefined1  [8])
                                ((double)(uint)local_110[0] * DAT_1804ff050 + DAT_180527238);
                      if (*(int *)(*(longlong *)
                                    ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8
                                    ) + 0x3c) < DAT_18059c578) {
                        local_1d8._0_8_ = dVar76;
                        local_1f8 = auVar22;
                        auVar72 = ZEXT416((uint)fVar66);
                        FUN_1804eec14(&DAT_18059c578);
                        auVar95 = in_ZMM14._0_16_;
                        auVar78 = auVar90._0_16_;
                        auVar80 = auVar88._0_16_;
                        auVar70 = in_ZMM10._0_16_;
                        auVar79 = in_ZMM9._0_16_;
                        auVar61 = auVar82._0_16_;
                        dVar76 = (double)local_1d8._0_8_;
                        auVar22 = local_1f8;
                        if (DAT_18059c578 == -1) {
                          memcpy(&DAT_18059bb38,&DAT_1805337e8,0x120);
                          memcpy(&DAT_18059bc58,&DAT_180533908,0x400);
                          _DAT_18059c058 = _DAT_180533d08;
                          uRam000000018059c060 = _UNK_180533d10;
                          uRam000000018059c068 = _UNK_180533d18;
                          uRam000000018059c070 = _UNK_180533d20;
                          _DAT_18059c078 = _DAT_180533d28;
                          uRam000000018059c080 = _UNK_180533d30;
                          uRam000000018059c088 = _UNK_180533d38;
                          uRam000000018059c090 = _UNK_180533d40;
                          _DAT_18059c098 = _DAT_180533d48;
                          uRam000000018059c0a0 = _UNK_180533d50;
                          uRam000000018059c0a8 = _UNK_180533d58;
                          uRam000000018059c0b0 = _UNK_180533d60;
                          _DAT_18059c0b8 = _DAT_180533d68;
                          uRam000000018059c0c0 = _UNK_180533d70;
                          uRam000000018059c0c8 = _UNK_180533d78;
                          uRam000000018059c0d0 = _UNK_180533d80;
                          _DAT_18059c0d8 = _DAT_180533d88;
                          uRam000000018059c0e0 = _UNK_180533d90;
                          uRam000000018059c0e8 = _UNK_180533d98;
                          uRam000000018059c0f0 = _UNK_180533da0;
                          _DAT_18059c0f8 = _DAT_180533da8;
                          uRam000000018059c100 = _UNK_180533db0;
                          uRam000000018059c108 = _UNK_180533db8;
                          uRam000000018059c110 = _UNK_180533dc0;
                          _DAT_18059c118 = _DAT_180533dc8;
                          uRam000000018059c120 = _UNK_180533dd0;
                          uRam000000018059c128 = _UNK_180533dd8;
                          uRam000000018059c130 = _UNK_180533de0;
                          _DAT_18059c138 = _DAT_180533de8;
                          uRam000000018059c140 = _UNK_180533df0;
                          uRam000000018059c148 = _UNK_180533df8;
                          uRam000000018059c150 = _UNK_180533e00;
                          DAT_18059c558 = _DAT_1804ff020;
                          DAT_18059c560 = _UNK_1804ff028;
                          uRam000000018059c568 = _UNK_1804ff030;
                          uRam000000018059c570 = _UNK_1804ff038;
                          lVar26 = 0;
                          do {
                            bVar14 = (&DAT_18059c058)[(uint)lVar26 & 0xfe];
                            (&DAT_18059c158)[lVar26] = bVar14;
                            (&DAT_18059c358)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                            bVar14 = (&DAT_18059c058)[(uint)lVar26 + 1 & 0xff];
                            (&DAT_18059c159)[lVar26] = bVar14;
                            (&DAT_18059c359)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                            lVar26 = lVar26 + 2;
                          } while (lVar26 != 0x200);
                          auVar82 = ZEXT1664(auVar61);
                          in_ZMM9 = ZEXT1664(auVar79);
                          in_ZMM10 = ZEXT1664(auVar70);
                          auVar88 = ZEXT1664(auVar80);
                          auVar90 = ZEXT1664(auVar78);
                          in_ZMM14 = ZEXT1664(auVar95);
                          _Init_thread_footer(&DAT_18059c578);
                          dVar76 = (double)local_1d8._0_8_;
                          auVar22 = local_1f8;
                        }
                      }
                      fVar66 = (float)FUN_1800e2850(&DAT_18059bb38,auVar22,dVar76);
                      uVar28 = (ulonglong)(uint)local_f4;
                      uVar41 = (ulonglong)(uint)local_110[0];
                      if (*(int *)(*(longlong *)
                                    ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8
                                    ) + 0x3c) < DAT_18059c578) {
                        FUN_1804eec14(&DAT_18059c578);
                        auVar95 = in_ZMM14._0_16_;
                        auVar78 = auVar90._0_16_;
                        auVar80 = auVar88._0_16_;
                        auVar70 = in_ZMM10._0_16_;
                        auVar79 = in_ZMM9._0_16_;
                        auVar61 = auVar82._0_16_;
                        if (DAT_18059c578 == -1) {
                          memcpy(&DAT_18059bb38,&DAT_1805337e8,0x120);
                          memcpy(&DAT_18059bc58,&DAT_180533908,0x400);
                          _DAT_18059c058 = _DAT_180533d08;
                          uRam000000018059c060 = _UNK_180533d10;
                          uRam000000018059c068 = _UNK_180533d18;
                          uRam000000018059c070 = _UNK_180533d20;
                          _DAT_18059c078 = _DAT_180533d28;
                          uRam000000018059c080 = _UNK_180533d30;
                          uRam000000018059c088 = _UNK_180533d38;
                          uRam000000018059c090 = _UNK_180533d40;
                          _DAT_18059c098 = _DAT_180533d48;
                          uRam000000018059c0a0 = _UNK_180533d50;
                          uRam000000018059c0a8 = _UNK_180533d58;
                          uRam000000018059c0b0 = _UNK_180533d60;
                          _DAT_18059c0b8 = _DAT_180533d68;
                          uRam000000018059c0c0 = _UNK_180533d70;
                          uRam000000018059c0c8 = _UNK_180533d78;
                          uRam000000018059c0d0 = _UNK_180533d80;
                          _DAT_18059c0d8 = _DAT_180533d88;
                          uRam000000018059c0e0 = _UNK_180533d90;
                          uRam000000018059c0e8 = _UNK_180533d98;
                          uRam000000018059c0f0 = _UNK_180533da0;
                          _DAT_18059c0f8 = _DAT_180533da8;
                          uRam000000018059c100 = _UNK_180533db0;
                          uRam000000018059c108 = _UNK_180533db8;
                          uRam000000018059c110 = _UNK_180533dc0;
                          _DAT_18059c118 = _DAT_180533dc8;
                          uRam000000018059c120 = _UNK_180533dd0;
                          uRam000000018059c128 = _UNK_180533dd8;
                          uRam000000018059c130 = _UNK_180533de0;
                          _DAT_18059c138 = _DAT_180533de8;
                          uRam000000018059c140 = _UNK_180533df0;
                          uRam000000018059c148 = _UNK_180533df8;
                          uRam000000018059c150 = _UNK_180533e00;
                          DAT_18059c558 = _DAT_1804ff020;
                          DAT_18059c560 = _UNK_1804ff028;
                          uRam000000018059c568 = _UNK_1804ff030;
                          uRam000000018059c570 = _UNK_1804ff038;
                          lVar26 = 0;
                          do {
                            bVar14 = (&DAT_18059c058)[(uint)lVar26 & 0xfe];
                            (&DAT_18059c158)[lVar26] = bVar14;
                            (&DAT_18059c358)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                            bVar14 = (&DAT_18059c058)[(uint)lVar26 + 1 & 0xff];
                            (&DAT_18059c159)[lVar26] = bVar14;
                            (&DAT_18059c359)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                            lVar26 = lVar26 + 2;
                          } while (lVar26 != 0x200);
                          auVar82 = ZEXT1664(auVar61);
                          in_ZMM9 = ZEXT1664(auVar79);
                          in_ZMM10 = ZEXT1664(auVar70);
                          auVar88 = ZEXT1664(auVar80);
                          auVar90 = ZEXT1664(auVar78);
                          in_ZMM14 = ZEXT1664(auVar95);
                          _Init_thread_footer(&DAT_18059c578);
                        }
                      }
                      fVar59 = (float)FUN_1800e2850(&DAT_18059bb38,(double)uVar41 * DAT_1804ff050,
                                                    (double)uVar28 * DAT_1804ff050);
                      auVar72 = vinsertps_avx(ZEXT416((uint)(fVar66 * DAT_1804fe654 + DAT_180527228)
                                                     ),auVar72,0x10);
                      fVar68 = in_ZMM10._0_4_ - fVar67;
                      fVar66 = fVar67 * (fVar59 * DAT_1804fe654 + DAT_180527228) +
                               fVar68 * local_218;
                      local_1f8._0_4_ = fVar67 * auVar72._0_4_ + fVar68 * fStack_214;
                      local_1f8._4_4_ = fVar67 * auVar72._4_4_ + fVar68 * local_210;
                      fStack_1f0 = fVar67 * auVar72._8_4_ + fVar68 * 0.0;
                      fStack_1ec = fVar67 * auVar72._12_4_ + fVar68 * 0.0;
                      if ((((uint)local_110[0] >> 1) * 3 + ((uint)local_f4 >> 1)) * -0x33333333 <
                          0x33333334) {
                        uVar43 = ((uint)local_f4 >> 1) * 0x27d4eb2f +
                                 ((uint)local_110[0] >> 1) * 0x165667b1;
                        uVar43 = (uVar43 >> 0xd ^ uVar43) * 0x4bf19f61;
                        auVar72 = vmaxss_avx(ZEXT416((uint)((float)((uVar43 >> 0x10 ^ uVar43) % 1000
                                                                   ) / DAT_18050ae90 + DAT_1804fe540
                                                           )),ZEXT416((uint)DAT_1804fb530));
                        fVar67 = auVar72._0_4_ * DAT_1804fb340;
                        fVar66 = fVar66 + fVar67;
                        local_1f8._4_4_ = (float)local_1f8._4_4_ + fVar67;
                        local_1f8._0_4_ = (float)local_1f8._0_4_ + fVar67;
                        fStack_1f0 = fStack_1f0 + fVar67;
                        fStack_1ec = fStack_1ec + fVar67;
                      }
                      uVar43 = 0;
                    }
                    local_1d8 = ZEXT416((uint)fVar66);
                    uVar41 = (ulonglong)(uint)local_f4;
                    FUN_18011a360(local_74c,&local_280,local_110[0],uVar41);
                    if (auVar88._0_4_ <
                        fStack_278 + (float)CONCAT13(uStack_271,CONCAT21(uStack_273,cStack_274))) {
                      uVar43 = (uint)CONCAT71((int7)(uVar41 >> 8),(DAT_1804fe530 < fVar58) << 2) |
                               0x11;
                      goto LAB_1804d5c60;
                    }
                    bVar3 = false;
                  }
                }
                else {
                  if (fVar66 <= DAT_1804fe708) {
LAB_1804d5d4b:
                    local_1d8 = ZEXT416((uint)local_218);
                    local_1f8._4_4_ = local_210;
                    local_1f8._0_4_ = fStack_214;
                    _fStack_1f0 = 0;
                  }
                  else {
                    ppRVar40 = &local_1b0;
                    fVar58 = (float)FUN_18036d980(local_74c,local_110[0],local_f4,ppRVar40);
                    if (fVar58 <= auVar88._0_4_) goto LAB_1804d5d4b;
                    auVar93._4_4_ = local_210;
                    auVar93._0_4_ = fStack_214;
                    auVar93._8_8_ = 0;
                    fVar66 = local_218;
                    FUN_180112d90(&local_280,local_110[0],local_f4,(ulonglong)local_130 & 0xffffffff
                                 );
                    fVar67 = local_308._0_4_;
                    fVar58 = in_ZMM10._0_4_ - fVar67;
                    local_1d8 = ZEXT416((uint)(fVar66 * fVar67 +
                                              fVar58 * (float)CONCAT13((char)uStack_27d,
                                                                       CONCAT12(bStack_27e,
                                                                                CONCAT11(uStack_27f,
                                                                                         local_280))
                                                                      )));
                    local_1f8._4_4_ = auVar93._4_4_ * fVar67 + fVar58 * fStack_278;
                    local_1f8._0_4_ =
                         auVar93._0_4_ * fVar67 +
                         fVar58 * (float)CONCAT13(uStack_279,uStack_27d._1_3_);
                    fStack_1f0 = auVar93._8_4_ * fVar67 + fVar58 * 0.0;
                    fStack_1ec = auVar93._12_4_ * fVar67 + fVar58 * 0.0;
                    bVar3 = true;
                    uVar43 = (uint)CONCAT71((int7)((ulonglong)ppRVar40 >> 8),3);
                    if (fVar67 <= auVar88._0_4_) goto LAB_1804d5d76;
                  }
                  bVar3 = true;
                  uVar43 = local_20c & 0xff;
                }
LAB_1804d5d76:
                auVar72 = ZEXT416((uint)local_194);
                if (((abStack_73e
                      [((ulonglong)(((uint)local_110[0] >> 4) - local_3ec) +
                       (ulonglong)(((uint)local_f4 >> 4) - local_3e8) * 6) * 0x18 + 7] == 0x24) &&
                    (DAT_1804fe5a0 < (float)local_180)) &&
                   ((local_130._0_4_ < DAT_1804fe518 && (((byte)uVar43 & 0xfb) != 0x11)))) {
                  lVar26 = (longlong)local_194;
                  FUN_1800e0a90(&local_280,local_110[0],local_f4,lVar26);
                  local_1d8[1] = uStack_27f;
                  local_1d8[0] = local_280;
                  local_1d8[2] = bStack_27e;
                  local_1d8._3_4_ = uStack_27d;
                  local_1d8[7] = uStack_279;
                  local_1d8._8_8_ = 0;
                  auVar90 = ZEXT1664(local_1d8);
                  local_1f8[3] = uStack_279;
                  local_1f8._0_3_ = uStack_27d._1_3_;
                  local_1f8._4_4_ = fStack_278;
                  _fStack_1f0 = 0;
                  auVar82 = ZEXT464((uint)fStack_278);
                  auVar72 = ZEXT416((uint)local_194);
                  uVar43 = (uint)CONCAT71((int7)((ulonglong)lVar26 >> 8),9);
                  cVar15 = '\t';
                }
                auVar61 = vminss_avx(auVar72,ZEXT416((uint)local_1e8._0_4_));
                local_31c = auVar61._0_4_;
                if (((in_ZMM9._0_4_ < local_31c) || (local_31c < in_ZMM14._0_4_)) ||
                   (0x7f7fffff < (uint)ABS(local_31c))) {
LAB_1804d8ce3:
                  FUN_1804e4df0("terrain_generation_rejected"," reason=invalid_column chunk_x=",
                                &local_fc," chunk_y=");
                  uVar19 = uStack_27d;
                  goto LAB_1804d4bc7;
                }
                fVar58 = auVar72._0_4_;
                if (((in_ZMM9._0_4_ < fVar58) || (fVar58 < in_ZMM14._0_4_)) ||
                   (0x7f7fffff < (uint)ABS(fVar58))) goto LAB_1804d8ce3;
                auVar72 = vroundss_avx(ZEXT416((uint)(local_31c + DAT_1804fe540)),
                                       ZEXT416((uint)(local_31c + DAT_1804fe540)),9);
                uVar46 = (uint)auVar72._0_4_;
                auVar72 = ZEXT416((uint)(auVar88._0_4_ + fVar58));
                auVar72 = vroundss_avx(auVar72,auVar72,9);
                uVar52 = (uint)auVar72._0_4_;
                if (((int)uVar52 < (int)uVar46) ||
                   (0x10302 < (longlong)(int)uVar52 - (longlong)(int)uVar46)) goto LAB_1804d8ce3;
                local_1e8._0_4_ = uVar43;
                LOCK();
                *(uint *)(local_108 + 0x250) = uVar46;
                UNLOCK();
                LOCK();
                *(uint *)(local_108 + 0x254) = uVar52;
                UNLOCK();
                ppbVar21 = (byte **)local_178;
                uVar19 = uStack_27d;
                uVar43 = uVar46;
                if (local_178 == (undefined1  [8])0x0) {
LAB_1804d5fe8:
                  LOCK();
                  *(int *)local_288 = *(int *)local_288 + 1;
                  UNLOCK();
                  *ppbVar21 = local_288;
                }
                else {
                  ppbVar21 = (byte **)(local_178 + 8);
                  if (auStack_170 == (undefined1  [8])0x0) goto LAB_1804d5fe8;
                  ppbVar21 = (byte **)(local_178 + 0x10);
                  if (pbStack_168 == (byte *)0x0) goto LAB_1804d5fe8;
                  ppbVar21 = (byte **)(local_178 + 0x18);
                  if (pbStack_160 == (byte *)0x0) goto LAB_1804d5fe8;
                  ppbVar21 = (byte **)local_158;
                  if (local_158 == (undefined1  [8])0x0) goto LAB_1804d5fe8;
                  ppbVar21 = (byte **)(local_158 + 8);
                  if (pbStack_150 == (byte *)0x0) goto LAB_1804d5fe8;
                  ppbVar21 = (byte **)(local_158 + 0x10);
                  if (pbStack_148 == (byte *)0x0) goto LAB_1804d5fe8;
                  ppbVar21 = (byte **)(local_158 + 0x18);
                  if ((pbStack_140 == (byte *)0x0) ||
                     (ppbVar21 = &local_138, local_138 == (byte *)0x0)) goto LAB_1804d5fe8;
                }
                while( true ) {
                  fVar58 = auVar88._0_4_;
                  uStack_27d._1_3_ = (undefined3)(uVar19 >> 8);
                  if ((int)uVar52 <= (int)uVar43) break;
                  if (((uVar43 & 0x3f) == 0) && ((*local_108 & 1) != 0)) goto LAB_1804d4bc7;
                  bVar56 = cVar15 == '\x03';
                  bVar54 = uVar43 < 0x1f5;
                  bVar29 = bVar54 && bVar56;
                  auVar62._4_4_ = fStack_214;
                  auVar62._0_4_ = local_218;
                  auVar62._8_8_ = 0;
                  auVar71[1] = bVar29;
                  auVar71[0] = bVar29;
                  auVar71[2] = bVar29;
                  auVar71[3] = bVar29;
                  auVar71[4] = bVar29;
                  auVar71[5] = bVar29;
                  auVar71[6] = bVar29;
                  auVar71[7] = bVar29;
                  auVar71[8] = bVar29;
                  auVar71[9] = bVar29;
                  auVar71[10] = bVar29;
                  auVar71[0xb] = bVar29;
                  auVar71[0xc] = bVar29;
                  auVar71[0xd] = bVar29;
                  auVar71[0xe] = bVar29;
                  auVar71[0xf] = bVar29;
                  auVar72 = vpslld_avx(auVar71,0x1f);
                  auVar72 = vblendvps_avx(auVar90._0_16_,auVar62,auVar72);
                  auVar63._0_4_ = auVar72._0_4_ * DAT_1804fb6e8;
                  auVar63._4_4_ = auVar72._4_4_ * DAT_1804fb6e8;
                  auVar63._8_4_ = auVar72._8_4_ * DAT_1804fb6e8;
                  auVar63._12_4_ = auVar72._12_4_ * DAT_1804fb6e8;
                  auVar61 = vminss_avx(ZEXT416(DAT_1804fef74),auVar63);
                  auVar72 = vcmpps_avx(auVar63,_DAT_1804fbe40,1);
                  auVar72 = vshufps_avx(auVar72,auVar72,0x50);
                  uVar19 = vmovmskpd_avx(auVar72);
                  auVar72 = vmovshdup_avx(auVar63);
                  auVar72 = vminss_avx(ZEXT416(DAT_1804fef74),auVar72);
                  local_280 = (char)(int)auVar61._0_4_;
                  if ((uVar19 & 1) != 0) {
                    local_280 = 0;
                  }
                  uStack_27f = (char)(int)auVar72._0_4_;
                  if ((uVar19 & 2) != 0) {
                    uStack_27f = 0;
                  }
                  fVar66 = local_210;
                  if (!bVar54 || !bVar56) {
                    fVar66 = auVar82._0_4_;
                  }
                  auVar61 = vminss_avx(ZEXT416(DAT_1804fef74),ZEXT416((uint)(fVar58 * fVar66)));
                  auVar72 = vcmpss_avx(ZEXT416((uint)(fVar58 * fVar66)),ZEXT416((uint)DAT_1804fb530)
                                       ,1);
                  auVar72 = vandnps_avx(auVar72,auVar61);
                  bStack_27e = (byte)(int)auVar72._0_4_;
                  cVar13 = cVar15;
                  if (bVar54 && bVar56) {
                    cVar13 = (char)local_20c;
                  }
                  uStack_27d = CONCAT31(uStack_27d._1_3_,cVar13);
                  FUN_1801143a0(local_108,local_110[0],local_f4,uVar43);
                  uVar43 = uVar43 + 1;
                  uVar19 = uStack_27d;
                }
                auVar70 = vmovshdup_avx(_local_1f8);
                auVar78 = ZEXT416(DAT_1804fef74);
                auVar61 = vminss_avx(auVar78,ZEXT416((uint)(fVar58 * (float)local_1d8._0_4_)));
                auVar80 = ZEXT816(0) << 0x40;
                auVar72 = vcmpss_avx(ZEXT416((uint)(fVar58 * (float)local_1d8._0_4_)),auVar80,1);
                auVar72 = vandnps_avx(auVar72,auVar61);
                auVar61 = ZEXT416((uint)(fVar58 * local_1f8._0_4_));
                auVar79 = vminss_avx(auVar78,auVar61);
                auVar61 = vcmpss_avx(auVar61,auVar80,1);
                auVar61 = vandnps_avx(auVar61,auVar79);
                auVar79 = ZEXT416((uint)(fVar58 * auVar70._0_4_));
                auVar70 = vminss_avx(auVar78,auVar79);
                in_ZMM3 = ZEXT1664(auVar70);
                auVar79 = vcmpss_avx(auVar79,auVar80,1);
                auVar79 = vandnps_avx(auVar79,auVar70);
                local_280 = (undefined1)(int)auVar72._0_4_;
                uStack_27f = (undefined1)(int)auVar61._0_4_;
                bStack_27e = (byte)(int)auVar79._0_4_;
                uStack_27d = CONCAT31(uStack_27d._1_3_,local_1e8[0]);
                FUN_1801143a0(local_108,local_110[0],local_f4,uVar52);
                if (!(bool)(bVar55 | (local_1e8[0] & 0xfb) == 0x11)) {
                  local_280 = 0x6e;
                  uStack_27f = 0x75;
                  bStack_27e = 0xa0;
                  uStack_27d = CONCAT31(uStack_27d._1_3_,0xb);
                  FUN_1801143a0(local_108,local_110[0],local_f4,uVar52 + 1);
                }
                ppbVar21 = (byte **)local_178;
                if (local_178 == (undefined1  [8])0x0) {
LAB_1804d629d:
                  LOCK();
                  *(int *)local_2a8 = *(int *)local_2a8 + 1;
                  UNLOCK();
                  *ppbVar21 = local_2a8;
                }
                else {
                  ppbVar21 = (byte **)(local_178 + 8);
                  if (auStack_170 == (undefined1  [8])0x0) goto LAB_1804d629d;
                  ppbVar21 = (byte **)(local_178 + 0x10);
                  if (pbStack_168 == (byte *)0x0) goto LAB_1804d629d;
                  ppbVar21 = (byte **)(local_178 + 0x18);
                  if (pbStack_160 == (byte *)0x0) goto LAB_1804d629d;
                  ppbVar21 = (byte **)local_158;
                  if (local_158 == (undefined1  [8])0x0) goto LAB_1804d629d;
                  ppbVar21 = (byte **)(local_158 + 8);
                  if (pbStack_150 == (byte *)0x0) goto LAB_1804d629d;
                  ppbVar21 = (byte **)(local_158 + 0x10);
                  if (pbStack_148 == (byte *)0x0) goto LAB_1804d629d;
                  ppbVar21 = (byte **)(local_158 + 0x18);
                  if ((pbStack_140 == (byte *)0x0) ||
                     (ppbVar21 = &local_138, local_138 == (byte *)0x0)) goto LAB_1804d629d;
                }
                if (bVar3) {
                  FUN_18011a360(local_74c,&local_280,local_110[0],local_f4);
                  fVar58 = fStack_278 + (float)CONCAT13(uStack_271,CONCAT21(uStack_273,cStack_274));
                  if (auVar88._0_4_ < fVar58) {
                    fVar67 = (float)FUN_1804e4ad0(local_74c,local_110[0],local_f4,&local_1b0);
                    auVar72 = vminss_avx(ZEXT416((uint)((fVar58 + DAT_1804fe540) * DAT_1804fe5dc)),
                                         in_ZMM10._0_16_);
                    fVar58 = in_ZMM10._0_4_ - auVar72._0_4_;
                    auVar72 = ZEXT416((uint)(auVar88._0_4_ + fVar67));
                    auVar72 = vroundss_avx(auVar72,auVar72,9);
                    uVar43 = (uint)auVar72._0_4_;
                    fVar58 = (in_ZMM10._0_4_ - fVar58 * fVar58 * fVar58) * DAT_1804fe550;
                    *(uint *)(((ulonglong)(uint)local_110[0] %
                              (ulonglong)(uint)(*(int *)(local_108 + 4) << 5)) * 4 +
                              *(longlong *)(local_108 + 0xe0) +
                             ((ulonglong)(uint)local_f4 %
                             (ulonglong)(uint)(*(int *)(local_108 + 4) << 5)) *
                             *(longlong *)(local_108 + 0xe8) * 4) = uVar43;
                    FUN_18011a360(local_74c,&local_280,local_110[0],local_f4);
                    fVar66 = (float)CONCAT13(uStack_271,CONCAT21(uStack_273,cStack_274));
                    if (fVar66 <= DAT_1804fb530) {
                      FUN_1800e0800(&local_280,local_110[0],local_f4,uVar46);
                      auVar73[1] = uStack_27f;
                      auVar73[0] = local_280;
                      auVar73[2] = bStack_27e;
                      auVar73._3_4_ = uStack_27d;
                      auVar73[7] = uStack_279;
                      auVar73._8_8_ = 0;
                      fVar68 = fStack_278;
                    }
                    else {
                      auVar72 = vminss_avx(ZEXT416((uint)(fVar66 + fVar66)),in_ZMM10._0_16_);
                      fVar68 = auVar72._0_4_;
                      dVar76 = (double)(uint)local_f4 * DAT_1804ff050 + DAT_180527218;
                      auVar22 = (undefined1  [8])
                                ((double)(uint)local_110[0] * DAT_1804ff050 + DAT_180527220);
                      if (*(int *)(*(longlong *)
                                    ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8
                                    ) + 0x3c) < DAT_18059c578) {
                        local_2c8 = auVar22;
                        FUN_1804eec14(&DAT_18059c578);
                        auVar70 = in_ZMM14._0_16_;
                        auVar79 = auVar88._0_16_;
                        auVar61 = in_ZMM10._0_16_;
                        auVar72 = in_ZMM9._0_16_;
                        auVar22 = local_2c8;
                        if (DAT_18059c578 == -1) {
                          memcpy(&DAT_18059bb38,&DAT_1805337e8,0x120);
                          memcpy(&DAT_18059bc58,&DAT_180533908,0x400);
                          _DAT_18059c058 = _DAT_180533d08;
                          uRam000000018059c060 = _UNK_180533d10;
                          uRam000000018059c068 = _UNK_180533d18;
                          uRam000000018059c070 = _UNK_180533d20;
                          _DAT_18059c078 = _DAT_180533d28;
                          uRam000000018059c080 = _UNK_180533d30;
                          uRam000000018059c088 = _UNK_180533d38;
                          uRam000000018059c090 = _UNK_180533d40;
                          _DAT_18059c098 = _DAT_180533d48;
                          uRam000000018059c0a0 = _UNK_180533d50;
                          uRam000000018059c0a8 = _UNK_180533d58;
                          uRam000000018059c0b0 = _UNK_180533d60;
                          _DAT_18059c0b8 = _DAT_180533d68;
                          uRam000000018059c0c0 = _UNK_180533d70;
                          uRam000000018059c0c8 = _UNK_180533d78;
                          uRam000000018059c0d0 = _UNK_180533d80;
                          _DAT_18059c0d8 = _DAT_180533d88;
                          uRam000000018059c0e0 = _UNK_180533d90;
                          uRam000000018059c0e8 = _UNK_180533d98;
                          uRam000000018059c0f0 = _UNK_180533da0;
                          _DAT_18059c0f8 = _DAT_180533da8;
                          uRam000000018059c100 = _UNK_180533db0;
                          uRam000000018059c108 = _UNK_180533db8;
                          uRam000000018059c110 = _UNK_180533dc0;
                          _DAT_18059c118 = _DAT_180533dc8;
                          uRam000000018059c120 = _UNK_180533dd0;
                          uRam000000018059c128 = _UNK_180533dd8;
                          uRam000000018059c130 = _UNK_180533de0;
                          _DAT_18059c138 = _DAT_180533de8;
                          uRam000000018059c140 = _UNK_180533df0;
                          uRam000000018059c148 = _UNK_180533df8;
                          uRam000000018059c150 = _UNK_180533e00;
                          DAT_18059c558 = _DAT_1804ff020;
                          DAT_18059c560 = _UNK_1804ff028;
                          uRam000000018059c568 = _UNK_1804ff030;
                          uRam000000018059c570 = _UNK_1804ff038;
                          lVar26 = 0;
                          do {
                            bVar14 = (&DAT_18059c058)[(uint)lVar26 & 0xfe];
                            (&DAT_18059c158)[lVar26] = bVar14;
                            (&DAT_18059c358)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                            bVar14 = (&DAT_18059c058)[(uint)lVar26 + 1 & 0xff];
                            (&DAT_18059c159)[lVar26] = bVar14;
                            (&DAT_18059c359)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                            lVar26 = lVar26 + 2;
                          } while (lVar26 != 0x200);
                          in_ZMM9 = ZEXT1664(auVar72);
                          in_ZMM10 = ZEXT1664(auVar61);
                          auVar88 = ZEXT1664(auVar79);
                          in_ZMM14 = ZEXT1664(auVar70);
                          _Init_thread_footer(&DAT_18059c578);
                          auVar22 = local_2c8;
                        }
                      }
                      fVar59 = (float)FUN_1800e2850(&DAT_18059bb38,auVar22,dVar76);
                      fVar59 = fVar59 * DAT_1804fe654 + DAT_180527228;
                      dVar76 = (double)(uint)local_f4 * DAT_1804ff050 + DAT_180527230;
                      auVar22 = (undefined1  [8])
                                ((double)(uint)local_110[0] * DAT_1804ff050 + DAT_180527238);
                      if (*(int *)(*(longlong *)
                                    ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8
                                    ) + 0x3c) < DAT_18059c578) {
                        local_2c8 = auVar22;
                        FUN_1804eec14(&DAT_18059c578);
                        auVar70 = in_ZMM14._0_16_;
                        auVar79 = auVar88._0_16_;
                        auVar61 = in_ZMM10._0_16_;
                        auVar72 = in_ZMM9._0_16_;
                        auVar22 = local_2c8;
                        if (DAT_18059c578 == -1) {
                          memcpy(&DAT_18059bb38,&DAT_1805337e8,0x120);
                          memcpy(&DAT_18059bc58,&DAT_180533908,0x400);
                          _DAT_18059c058 = _DAT_180533d08;
                          uRam000000018059c060 = _UNK_180533d10;
                          uRam000000018059c068 = _UNK_180533d18;
                          uRam000000018059c070 = _UNK_180533d20;
                          _DAT_18059c078 = _DAT_180533d28;
                          uRam000000018059c080 = _UNK_180533d30;
                          uRam000000018059c088 = _UNK_180533d38;
                          uRam000000018059c090 = _UNK_180533d40;
                          _DAT_18059c098 = _DAT_180533d48;
                          uRam000000018059c0a0 = _UNK_180533d50;
                          uRam000000018059c0a8 = _UNK_180533d58;
                          uRam000000018059c0b0 = _UNK_180533d60;
                          _DAT_18059c0b8 = _DAT_180533d68;
                          uRam000000018059c0c0 = _UNK_180533d70;
                          uRam000000018059c0c8 = _UNK_180533d78;
                          uRam000000018059c0d0 = _UNK_180533d80;
                          _DAT_18059c0d8 = _DAT_180533d88;
                          uRam000000018059c0e0 = _UNK_180533d90;
                          uRam000000018059c0e8 = _UNK_180533d98;
                          uRam000000018059c0f0 = _UNK_180533da0;
                          _DAT_18059c0f8 = _DAT_180533da8;
                          uRam000000018059c100 = _UNK_180533db0;
                          uRam000000018059c108 = _UNK_180533db8;
                          uRam000000018059c110 = _UNK_180533dc0;
                          _DAT_18059c118 = _DAT_180533dc8;
                          uRam000000018059c120 = _UNK_180533dd0;
                          uRam000000018059c128 = _UNK_180533dd8;
                          uRam000000018059c130 = _UNK_180533de0;
                          _DAT_18059c138 = _DAT_180533de8;
                          uRam000000018059c140 = _UNK_180533df0;
                          uRam000000018059c148 = _UNK_180533df8;
                          uRam000000018059c150 = _UNK_180533e00;
                          DAT_18059c558 = _DAT_1804ff020;
                          DAT_18059c560 = _UNK_1804ff028;
                          uRam000000018059c568 = _UNK_1804ff030;
                          uRam000000018059c570 = _UNK_1804ff038;
                          lVar26 = 0;
                          do {
                            bVar14 = (&DAT_18059c058)[(uint)lVar26 & 0xfe];
                            (&DAT_18059c158)[lVar26] = bVar14;
                            (&DAT_18059c358)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                            bVar14 = (&DAT_18059c058)[(uint)lVar26 + 1 & 0xff];
                            (&DAT_18059c159)[lVar26] = bVar14;
                            (&DAT_18059c359)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                            lVar26 = lVar26 + 2;
                          } while (lVar26 != 0x200);
                          in_ZMM9 = ZEXT1664(auVar72);
                          in_ZMM10 = ZEXT1664(auVar61);
                          auVar88 = ZEXT1664(auVar79);
                          in_ZMM14 = ZEXT1664(auVar70);
                          _Init_thread_footer(&DAT_18059c578);
                          auVar22 = local_2c8;
                        }
                      }
                      auVar90._0_8_ = FUN_1800e2850(&DAT_18059bb38,auVar22,dVar76);
                      auVar90._8_56_ = extraout_var_00;
                      auVar72 = auVar90._0_16_;
                      uVar41 = (ulonglong)(uint)local_f4;
                      uVar28 = (ulonglong)(uint)local_110[0];
                      if (*(int *)(*(longlong *)
                                    ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8
                                    ) + 0x3c) < DAT_18059c578) {
                        FUN_1804eec14(&DAT_18059c578);
                        auVar80 = in_ZMM14._0_16_;
                        auVar70 = auVar88._0_16_;
                        auVar79 = in_ZMM10._0_16_;
                        auVar61 = in_ZMM9._0_16_;
                        if (DAT_18059c578 == -1) {
                          memcpy(&DAT_18059bb38,&DAT_1805337e8,0x120);
                          memcpy(&DAT_18059bc58,&DAT_180533908,0x400);
                          _DAT_18059c058 = _DAT_180533d08;
                          uRam000000018059c060 = _UNK_180533d10;
                          uRam000000018059c068 = _UNK_180533d18;
                          uRam000000018059c070 = _UNK_180533d20;
                          _DAT_18059c078 = _DAT_180533d28;
                          uRam000000018059c080 = _UNK_180533d30;
                          uRam000000018059c088 = _UNK_180533d38;
                          uRam000000018059c090 = _UNK_180533d40;
                          _DAT_18059c098 = _DAT_180533d48;
                          uRam000000018059c0a0 = _UNK_180533d50;
                          uRam000000018059c0a8 = _UNK_180533d58;
                          uRam000000018059c0b0 = _UNK_180533d60;
                          _DAT_18059c0b8 = _DAT_180533d68;
                          uRam000000018059c0c0 = _UNK_180533d70;
                          uRam000000018059c0c8 = _UNK_180533d78;
                          uRam000000018059c0d0 = _UNK_180533d80;
                          _DAT_18059c0d8 = _DAT_180533d88;
                          uRam000000018059c0e0 = _UNK_180533d90;
                          uRam000000018059c0e8 = _UNK_180533d98;
                          uRam000000018059c0f0 = _UNK_180533da0;
                          _DAT_18059c0f8 = _DAT_180533da8;
                          uRam000000018059c100 = _UNK_180533db0;
                          uRam000000018059c108 = _UNK_180533db8;
                          uRam000000018059c110 = _UNK_180533dc0;
                          _DAT_18059c118 = _DAT_180533dc8;
                          uRam000000018059c120 = _UNK_180533dd0;
                          uRam000000018059c128 = _UNK_180533dd8;
                          uRam000000018059c130 = _UNK_180533de0;
                          _DAT_18059c138 = _DAT_180533de8;
                          uRam000000018059c140 = _UNK_180533df0;
                          uRam000000018059c148 = _UNK_180533df8;
                          uRam000000018059c150 = _UNK_180533e00;
                          DAT_18059c558 = _DAT_1804ff020;
                          DAT_18059c560 = _UNK_1804ff028;
                          uRam000000018059c568 = _UNK_1804ff030;
                          uRam000000018059c570 = _UNK_1804ff038;
                          lVar26 = 0;
                          do {
                            bVar14 = (&DAT_18059c058)[(uint)lVar26 & 0xfe];
                            (&DAT_18059c158)[lVar26] = bVar14;
                            (&DAT_18059c358)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                            bVar14 = (&DAT_18059c058)[(uint)lVar26 + 1 & 0xff];
                            (&DAT_18059c159)[lVar26] = bVar14;
                            (&DAT_18059c359)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                            lVar26 = lVar26 + 2;
                          } while (lVar26 != 0x200);
                          in_ZMM9 = ZEXT1664(auVar61);
                          in_ZMM10 = ZEXT1664(auVar79);
                          auVar88 = ZEXT1664(auVar70);
                          in_ZMM14 = ZEXT1664(auVar80);
                          _Init_thread_footer(&DAT_18059c578);
                        }
                      }
                      auVar91._0_8_ =
                           FUN_1800e2850(&DAT_18059bb38,(double)uVar28 * DAT_1804ff050,
                                         (double)uVar41 * DAT_1804ff050);
                      auVar91._8_56_ = extraout_var_01;
                      auVar72 = vinsertps_avx(auVar91._0_16_,auVar72,0x10);
                      fVar60 = in_ZMM10._0_4_ - fVar68;
                      auVar73._0_4_ =
                           fVar68 * (auVar72._0_4_ * DAT_1804fe654 + DAT_180527228) +
                           fVar60 * local_218;
                      auVar73._4_4_ =
                           fVar68 * (auVar72._4_4_ * DAT_1804fe654 + DAT_180527228) +
                           fVar60 * fStack_214;
                      auVar73._8_4_ =
                           fVar68 * (auVar72._8_4_ * DAT_1804fe654 + DAT_180527228) + fVar60 * 0.0;
                      auVar73._12_4_ =
                           fVar68 * (auVar72._12_4_ * DAT_1804fe654 + DAT_180527228) + fVar60 * 0.0;
                      fVar68 = fVar68 * fVar59 + fVar60 * local_210;
                      if ((((uint)local_110[0] >> 1) * 3 + ((uint)local_f4 >> 1)) * -0x33333333 <
                          0x33333334) {
                        uVar19 = ((uint)local_f4 >> 1) * 0x27d4eb2f +
                                 ((uint)local_110[0] >> 1) * 0x165667b1;
                        uVar19 = (uVar19 >> 0xd ^ uVar19) * 0x4bf19f61;
                        auVar72 = vmaxss_avx(ZEXT416((uint)((float)((uVar19 >> 0x10 ^ uVar19) % 1000
                                                                   ) / DAT_18050ae90 + DAT_1804fe540
                                                           )),ZEXT416((uint)DAT_1804fb530));
                        fVar59 = auVar72._0_4_ * DAT_1804fb340;
                        auVar73._0_4_ = auVar73._0_4_ + fVar59;
                        auVar73._4_4_ = auVar73._4_4_ + fVar59;
                        auVar73._8_4_ = auVar73._8_4_ + fVar59;
                        auVar73._12_4_ = auVar73._12_4_ + fVar59;
                        fVar68 = fVar68 + fVar59;
                      }
                    }
                    fVar59 = auVar88._0_4_;
                    auVar79 = vmovshdup_avx(auVar73);
                    auVar72 = ZEXT416((uint)(fVar59 * auVar73._0_4_));
                    auVar70 = ZEXT416(DAT_1804fef74);
                    auVar61 = vminss_avx(auVar70,auVar72);
                    auVar80 = ZEXT816(0) << 0x40;
                    auVar72 = vcmpss_avx(auVar72,auVar80,1);
                    auVar72 = vandnps_avx(auVar72,auVar61);
                    auVar61 = ZEXT416((uint)(fVar59 * auVar79._0_4_));
                    auVar79 = vminss_avx(auVar70,auVar61);
                    auVar61 = vcmpss_avx(auVar61,auVar80,1);
                    auVar61 = vandnps_avx(auVar61,auVar79);
                    auVar70 = vminss_avx(auVar70,ZEXT416((uint)(fVar59 * fVar68)));
                    in_ZMM3 = ZEXT1664(auVar70);
                    auVar79 = vcmpss_avx(ZEXT416((uint)(fVar59 * fVar68)),auVar80,1);
                    auVar79 = vandnps_avx(auVar79,auVar70);
                    local_280 = (undefined1)(int)auVar72._0_4_;
                    uStack_27f = (undefined1)(int)auVar61._0_4_;
                    bStack_27e = (byte)(int)auVar79._0_4_;
                    uStack_27d = CONCAT31(uStack_27d._1_3_,(DAT_1804fe530 < fVar66) << 2) | 0x11;
                    FUN_1801143a0(local_108,local_110[0],local_f4,uVar43);
                    auVar72 = ZEXT416((uint)(auVar88._0_4_ + fVar58 + fVar67));
                    auVar72 = vroundss_avx(auVar72,auVar72,9);
                    uVar30 = (uint)auVar72._0_4_;
                    while (uVar43 = uVar43 + 1, (int)uVar43 < (int)uVar30) {
                      if (((uVar43 & 0x3f) == 0) && (uVar19 = uStack_27d, (*local_108 & 1) != 0))
                      goto LAB_1804d4bc7;
                      FUN_1800e0420(local_108,&local_280,local_110[0],local_f4);
                      if ((0x14 < (uStack_27d & 0xff)) ||
                         ((0x100401U >> (uStack_27d & 0x1f) & 1) == 0)) {
                        local_280 = 0;
                        uStack_27f = 0;
                        bStack_27e = 0;
                        uStack_27d = uStack_27d & 0xffffff00;
                        FUN_1801143a0(local_108,local_110[0],local_f4,uVar43);
                      }
                    }
                    for (; (int)uVar30 < (int)uVar46; uVar30 = uVar30 + 1) {
                      if (((uVar30 & 0x3f) == 0) && (uVar19 = uStack_27d, (*local_108 & 1) != 0))
                      goto LAB_1804d4bc7;
                      FUN_1800e0800(&local_280,local_110[0],local_f4,uVar30);
                      fVar58 = auVar88._0_4_;
                      auVar72 = ZEXT416((uint)(fVar58 * (float)CONCAT13((char)uStack_27d,
                                                                        CONCAT12(bStack_27e,
                                                                                 CONCAT11(uStack_27f
                                                                                          ,local_280
                                                                                         )))));
                      auVar70 = ZEXT416(DAT_1804fef74);
                      auVar61 = vminss_avx(auVar70,auVar72);
                      auVar80 = ZEXT816(0) << 0x40;
                      auVar72 = vcmpss_avx(auVar72,auVar80,1);
                      auVar72 = vandnps_avx(auVar72,auVar61);
                      auVar61 = ZEXT416((uint)(fVar58 * (float)CONCAT13(uStack_279,uStack_27d._1_3_)
                                              ));
                      auVar79 = vminss_avx(auVar70,auVar61);
                      auVar61 = vcmpss_avx(auVar61,auVar80,1);
                      auVar61 = vandnps_avx(auVar61,auVar79);
                      auVar70 = vminss_avx(auVar70,ZEXT416((uint)(fVar58 * fStack_278)));
                      in_ZMM3 = ZEXT1664(auVar70);
                      auVar79 = vcmpss_avx(ZEXT416((uint)(fVar58 * fStack_278)),auVar80,1);
                      auVar79 = vandnps_avx(auVar79,auVar70);
                      local_1b4 = (undefined1)(int)auVar72._0_4_;
                      local_1b3 = (undefined1)(int)auVar61._0_4_;
                      local_1b2 = (undefined1)(int)auVar79._0_4_;
                      local_1b1 = cStack_274;
                      FUN_1801143a0(local_108,local_110[0],local_f4,uVar30);
                    }
                  }
                }
                if (((float)local_2b8 <= auVar88._0_4_) && (DAT_1804fb530 < (float)local_290)) {
                  auVar97._0_8_ = FUN_1804e5010(local_74c,local_110[0],local_f4,&local_1b0);
                  auVar97._8_56_ = extraout_var_02;
                  auVar82 = ZEXT1664(auVar97._0_16_);
                  fVar58 = (float)FUN_1804e4ad0(local_74c,local_110[0],local_f4,&local_1b0);
                  if (DAT_1804fb530 < auVar82._0_4_) {
                    dVar76 = (double)(uint)local_f4 * DAT_1804ff100 + DAT_1804ff008;
                    dVar69 = (double)(uint)local_110[0] * DAT_1804ff100 + DAT_180534048;
                    if (*(int *)(*(longlong *)
                                  ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                                + 0x3c) < DAT_18059c578) {
                      FUN_1804eec14(&DAT_18059c578);
                      auVar78 = in_ZMM14._0_16_;
                      auVar80 = auVar88._0_16_;
                      auVar70 = in_ZMM10._0_16_;
                      auVar79 = in_ZMM9._0_16_;
                      auVar61 = auVar82._0_16_;
                      auVar72 = in_ZMM3._0_16_;
                      if (DAT_18059c578 == -1) {
                        memcpy(&DAT_18059bb38,&DAT_1805337e8,0x120);
                        memcpy(&DAT_18059bc58,&DAT_180533908,0x400);
                        _DAT_18059c058 = _DAT_180533d08;
                        uRam000000018059c060 = _UNK_180533d10;
                        uRam000000018059c068 = _UNK_180533d18;
                        uRam000000018059c070 = _UNK_180533d20;
                        _DAT_18059c078 = _DAT_180533d28;
                        uRam000000018059c080 = _UNK_180533d30;
                        uRam000000018059c088 = _UNK_180533d38;
                        uRam000000018059c090 = _UNK_180533d40;
                        _DAT_18059c098 = _DAT_180533d48;
                        uRam000000018059c0a0 = _UNK_180533d50;
                        uRam000000018059c0a8 = _UNK_180533d58;
                        uRam000000018059c0b0 = _UNK_180533d60;
                        _DAT_18059c0b8 = _DAT_180533d68;
                        uRam000000018059c0c0 = _UNK_180533d70;
                        uRam000000018059c0c8 = _UNK_180533d78;
                        uRam000000018059c0d0 = _UNK_180533d80;
                        _DAT_18059c0d8 = _DAT_180533d88;
                        uRam000000018059c0e0 = _UNK_180533d90;
                        uRam000000018059c0e8 = _UNK_180533d98;
                        uRam000000018059c0f0 = _UNK_180533da0;
                        _DAT_18059c0f8 = _DAT_180533da8;
                        uRam000000018059c100 = _UNK_180533db0;
                        uRam000000018059c108 = _UNK_180533db8;
                        uRam000000018059c110 = _UNK_180533dc0;
                        _DAT_18059c118 = _DAT_180533dc8;
                        uRam000000018059c120 = _UNK_180533dd0;
                        uRam000000018059c128 = _UNK_180533dd8;
                        uRam000000018059c130 = _UNK_180533de0;
                        _DAT_18059c138 = _DAT_180533de8;
                        uRam000000018059c140 = _UNK_180533df0;
                        uRam000000018059c148 = _UNK_180533df8;
                        uRam000000018059c150 = _UNK_180533e00;
                        DAT_18059c558 = _DAT_1804ff020;
                        DAT_18059c560 = _UNK_1804ff028;
                        uRam000000018059c568 = _UNK_1804ff030;
                        uRam000000018059c570 = _UNK_1804ff038;
                        lVar26 = 0;
                        do {
                          bVar14 = (&DAT_18059c058)[(uint)lVar26 & 0xfe];
                          (&DAT_18059c158)[lVar26] = bVar14;
                          (&DAT_18059c358)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                          bVar14 = (&DAT_18059c058)[(uint)lVar26 + 1 & 0xff];
                          (&DAT_18059c159)[lVar26] = bVar14;
                          (&DAT_18059c359)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                          lVar26 = lVar26 + 2;
                        } while (lVar26 != 0x200);
                        in_ZMM3 = ZEXT1664(auVar72);
                        auVar82 = ZEXT1664(auVar61);
                        in_ZMM9 = ZEXT1664(auVar79);
                        in_ZMM10 = ZEXT1664(auVar70);
                        auVar88 = ZEXT1664(auVar80);
                        in_ZMM14 = ZEXT1664(auVar78);
                        _Init_thread_footer(&DAT_18059c578);
                      }
                    }
                    fVar66 = (float)FUN_1800e2850(&DAT_18059bb38,dVar69,dVar76);
                    fVar67 = fVar58 + DAT_1804fbfd8;
                    fVar66 = in_ZMM10._0_4_ + fVar66;
                    local_2c8._0_4_ = fVar58 + auVar88._0_4_;
                    dVar76 = (double)(uint)local_f4 * DAT_1804ff100 + DAT_180534050;
                    dVar69 = (double)(uint)local_110[0] * DAT_1804ff100 + DAT_180534058;
                    if (*(int *)(*(longlong *)
                                  ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                                + 0x3c) < DAT_18059c578) {
                      local_308._0_8_ = dVar69;
                      FUN_1804eec14(&DAT_18059c578);
                      auVar78 = in_ZMM14._0_16_;
                      auVar80 = auVar88._0_16_;
                      auVar70 = in_ZMM10._0_16_;
                      auVar79 = in_ZMM9._0_16_;
                      auVar61 = auVar82._0_16_;
                      auVar72 = in_ZMM3._0_16_;
                      dVar69 = (double)local_308._0_8_;
                      if (DAT_18059c578 == -1) {
                        memcpy(&DAT_18059bb38,&DAT_1805337e8,0x120);
                        memcpy(&DAT_18059bc58,&DAT_180533908,0x400);
                        _DAT_18059c058 = _DAT_180533d08;
                        uRam000000018059c060 = _UNK_180533d10;
                        uRam000000018059c068 = _UNK_180533d18;
                        uRam000000018059c070 = _UNK_180533d20;
                        _DAT_18059c078 = _DAT_180533d28;
                        uRam000000018059c080 = _UNK_180533d30;
                        uRam000000018059c088 = _UNK_180533d38;
                        uRam000000018059c090 = _UNK_180533d40;
                        _DAT_18059c098 = _DAT_180533d48;
                        uRam000000018059c0a0 = _UNK_180533d50;
                        uRam000000018059c0a8 = _UNK_180533d58;
                        uRam000000018059c0b0 = _UNK_180533d60;
                        _DAT_18059c0b8 = _DAT_180533d68;
                        uRam000000018059c0c0 = _UNK_180533d70;
                        uRam000000018059c0c8 = _UNK_180533d78;
                        uRam000000018059c0d0 = _UNK_180533d80;
                        _DAT_18059c0d8 = _DAT_180533d88;
                        uRam000000018059c0e0 = _UNK_180533d90;
                        uRam000000018059c0e8 = _UNK_180533d98;
                        uRam000000018059c0f0 = _UNK_180533da0;
                        _DAT_18059c0f8 = _DAT_180533da8;
                        uRam000000018059c100 = _UNK_180533db0;
                        uRam000000018059c108 = _UNK_180533db8;
                        uRam000000018059c110 = _UNK_180533dc0;
                        _DAT_18059c118 = _DAT_180533dc8;
                        uRam000000018059c120 = _UNK_180533dd0;
                        uRam000000018059c128 = _UNK_180533dd8;
                        uRam000000018059c130 = _UNK_180533de0;
                        _DAT_18059c138 = _DAT_180533de8;
                        uRam000000018059c140 = _UNK_180533df0;
                        uRam000000018059c148 = _UNK_180533df8;
                        uRam000000018059c150 = _UNK_180533e00;
                        DAT_18059c558 = _DAT_1804ff020;
                        DAT_18059c560 = _UNK_1804ff028;
                        uRam000000018059c568 = _UNK_1804ff030;
                        uRam000000018059c570 = _UNK_1804ff038;
                        lVar26 = 0;
                        do {
                          bVar14 = (&DAT_18059c058)[(uint)lVar26 & 0xfe];
                          (&DAT_18059c158)[lVar26] = bVar14;
                          (&DAT_18059c358)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                          bVar14 = (&DAT_18059c058)[(uint)lVar26 + 1 & 0xff];
                          (&DAT_18059c159)[lVar26] = bVar14;
                          (&DAT_18059c359)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                          lVar26 = lVar26 + 2;
                        } while (lVar26 != 0x200);
                        in_ZMM3 = ZEXT1664(auVar72);
                        auVar82 = ZEXT1664(auVar61);
                        in_ZMM9 = ZEXT1664(auVar79);
                        in_ZMM10 = ZEXT1664(auVar70);
                        auVar88 = ZEXT1664(auVar80);
                        in_ZMM14 = ZEXT1664(auVar78);
                        _Init_thread_footer(&DAT_18059c578);
                        dVar69 = (double)local_308._0_8_;
                      }
                    }
                    fVar68 = (float)FUN_1800e2850(&DAT_18059bb38,dVar69,dVar76);
                    auVar91 = ZEXT464((uint)(fVar68 * DAT_1804fe64c + DAT_1804fe7cc));
                    auVar72 = vroundss_avx(ZEXT416((uint)local_194),ZEXT416((uint)local_194),9);
                    fVar68 = auVar72._0_4_ + DAT_1804fbfd8;
                    FUN_18011a360(local_74c,&local_280,local_110[0],local_f4);
                    fVar67 = fVar66 + fVar66 + fVar67;
                    auVar72 = vroundss_avx(ZEXT416((uint)local_2c8._0_4_),
                                           ZEXT416((uint)local_2c8._0_4_),9);
                    uVar46 = (uint)fVar68;
                    uVar30 = (int)auVar72._0_4_ + 1;
                    auVar72 = ZEXT416((uint)(in_ZMM10._0_4_ - (float)local_290));
                    auVar61 = vminss_avx(in_ZMM10._0_16_,auVar72);
                    auVar72 = vcmpss_avx(auVar72,ZEXT416((uint)DAT_1804fb530),1);
                    auVar72 = vandnps_avx(auVar72,auVar61);
                    auVar90 = ZEXT1664(auVar72);
                    uVar57 = auVar72._0_4_;
                    local_2c8._4_4_ = uVar57;
                    local_2c8._0_4_ = uVar57;
                    fStack_2c0 = (float)uVar57;
                    fStack_2bc = (float)uVar57;
                    bVar55 = true;
                    for (uVar43 = uVar30; fVar68 = local_f4, fVar66 = local_110[0],
                        (int)uVar43 <= (int)uVar46; uVar43 = uVar43 + 1) {
                      if (((uVar43 & 0x3f) == 0) && (uVar19 = uStack_27d, (*local_108 & 1) != 0))
                      goto LAB_1804d4bc7;
                      fVar59 = (float)(int)uVar43;
                      auVar5._4_4_ = uStack_394;
                      auVar5._0_4_ = local_398;
                      auVar5._8_4_ = uStack_390;
                      auVar5._12_4_ = uStack_38c;
                      auVar72 = vandps_avx(ZEXT416((uint)(auVar91._0_4_ * (fVar59 - fVar67))),auVar5
                                          );
                      auVar72 = vminss_avx(auVar72,in_ZMM10._0_16_);
                      fVar68 = in_ZMM10._0_4_ -
                               (in_ZMM10._0_4_ - auVar72._0_4_ * auVar72._0_4_) * auVar82._0_4_;
                      fVar66 = fVar68 * (fVar68 + fVar68) * fVar68;
                      in_ZMM3 = ZEXT464((uint)fVar66);
                      bVar3 = auVar88._0_4_ <
                              (fVar68 * DAT_1804fbfc8 * fVar68 - fVar66) *
                              ((local_194 - fVar59) * DAT_1804fe5a0 + DAT_1804fe5a0);
                      if (!bVar3) {
                        local_280 = 0;
                        uStack_27f = 0;
                        bStack_27e = 0;
                        uStack_27d = uStack_27d & 0xffffff00;
                        FUN_1801143a0(local_108,local_110[0],local_f4,uVar43);
                        if (bVar55) {
                          uVar19 = uVar43 - 1;
                          FUN_1800e0800(&local_280,local_110[0],local_f4,uVar19);
                          cStack_274 = '\a';
                          auVar72 = vmaxss_avx(ZEXT816(0) << 0x40,
                                               ZEXT416((uint)(in_ZMM10._0_4_ -
                                                             (local_194 - fVar59) * DAT_1804fe5fc)))
                          ;
                          auVar72 = vminss_avx(in_ZMM10._0_16_,auVar72);
                          fVar66 = auVar72._0_4_;
                          fVar68 = auVar88._0_4_;
                          local_1b1 = local_1e8[0];
                          if (fVar66 <= fVar68) {
                            local_1b1 = '\a';
                          }
                          fVar60 = (float)CONCAT13((char)uStack_27d,
                                                   CONCAT12(bStack_27e,
                                                            CONCAT11(uStack_27f,local_280)));
                          auVar72 = vmaxss_avx(ZEXT816(0) << 0x40,
                                               ZEXT416((uint)(in_ZMM10._0_4_ -
                                                             (fVar59 - fVar58) * DAT_1804fe5fc)));
                          auVar72 = vminss_avx(in_ZMM10._0_16_,auVar72);
                          fVar59 = auVar72._0_4_;
                          if (fVar68 < fVar59) {
                            local_1b1 = '\a';
                          }
                          if (500 < uVar19 || local_1b1 != '\x03') {
                            fVar89 = fVar60 + ((float)local_1d8._0_4_ - fVar60) * fVar66;
                            fVar89 = fVar89 + fVar59 * (fVar60 - fVar89);
                            fVar60 = fVar89 + auVar90._0_4_ * ((float)local_1d8._0_4_ - fVar89);
                          }
                          auVar77._4_4_ = fStack_278;
                          auVar77._0_4_ = (float)CONCAT13(uStack_279,uStack_27d._1_3_);
                          auVar77._8_8_ = 0;
                          if (500 < uVar19 || local_1b1 != '\x03') {
                            auVar72 = vsubps_avx(_local_1f8,auVar77);
                            auVar74._0_4_ =
                                 (float)CONCAT13(uStack_279,uStack_27d._1_3_) +
                                 auVar72._0_4_ * fVar66;
                            auVar74._4_4_ = fStack_278 + auVar72._4_4_ * fVar66;
                            auVar74._8_4_ = auVar72._8_4_ * fVar66 + 0.0;
                            auVar74._12_4_ = auVar72._12_4_ * fVar66 + 0.0;
                            auVar72 = vsubps_avx(auVar77,auVar74);
                            auVar75._0_4_ = auVar74._0_4_ + fVar59 * auVar72._0_4_;
                            auVar75._4_4_ = auVar74._4_4_ + fVar59 * auVar72._4_4_;
                            auVar75._8_4_ = auVar74._8_4_ + fVar59 * auVar72._8_4_;
                            auVar75._12_4_ = auVar74._12_4_ + fVar59 * auVar72._12_4_;
                            auVar72 = vsubps_avx(_local_1f8,auVar75);
                            auVar77._0_4_ = auVar75._0_4_ + auVar72._0_4_ * (float)local_2c8._0_4_;
                            auVar77._4_4_ = auVar75._4_4_ + auVar72._4_4_ * (float)local_2c8._4_4_;
                            auVar77._8_4_ = auVar75._8_4_ + auVar72._8_4_ * fStack_2c0;
                            auVar77._12_4_ = auVar75._12_4_ + auVar72._12_4_ * fStack_2bc;
                          }
                          else {
                            local_1b1 = '\a';
                          }
                          auVar70 = vmovshdup_avx(auVar77);
                          auVar78 = ZEXT416(DAT_1804fef74);
                          auVar61 = vminss_avx(auVar78,ZEXT416((uint)(fVar68 * fVar60)));
                          auVar80 = ZEXT816(0) << 0x40;
                          auVar72 = vcmpss_avx(ZEXT416((uint)(fVar68 * fVar60)),auVar80,1);
                          auVar72 = vandnps_avx(auVar72,auVar61);
                          auVar61 = ZEXT416((uint)(fVar68 * auVar77._0_4_));
                          auVar79 = vminss_avx(auVar78,auVar61);
                          auVar61 = vcmpss_avx(auVar61,auVar80,1);
                          auVar61 = vandnps_avx(auVar61,auVar79);
                          auVar79 = ZEXT416((uint)(fVar68 * auVar70._0_4_));
                          auVar70 = vminss_avx(auVar78,auVar79);
                          in_ZMM3 = ZEXT1664(auVar70);
                          auVar79 = vcmpss_avx(auVar79,auVar80,1);
                          local_1b4 = (undefined1)(int)auVar72._0_4_;
                          auVar72 = vandnps_avx(auVar79,auVar70);
                          local_1b3 = (undefined1)(int)auVar61._0_4_;
                          local_1b2 = (undefined1)(int)auVar72._0_4_;
                          FUN_1801143a0(local_108,local_110[0],local_f4,uVar19);
                        }
                      }
                      bVar55 = bVar3;
                    }
                    if (uVar30 <= uVar46) {
                      bVar14 = 0;
                      uVar41 = (ulonglong)uVar46;
                      do {
                        FUN_1800e0420(local_108,&local_280,fVar66,fVar68);
                        if (((uStack_27d & 0xff) < 0x15) &&
                           ((0x100401U >> (uStack_27d & 0x1f) & 1) != 0)) {
                          if (!(bool)(~bVar14 & 1) && (char)uStack_27d == '\0') {
                            bStack_27e = bStack_27e & 0xf9 | 4;
                            FUN_1801143a0(local_108,fVar66,fVar68,uVar41 & 0xffffffff);
                            bVar14 = 1;
                          }
                        }
                        else {
                          bVar14 = 1;
                        }
                        bVar55 = (longlong)(ulonglong)uVar30 < (longlong)uVar41;
                        uVar41 = uVar41 - 1;
                      } while (bVar55);
                    }
                  }
                }
                ppbVar21 = (byte **)local_178;
                if (local_178 == (undefined1  [8])0x0) {
LAB_1804d7262:
                  LOCK();
                  *(int *)local_2a0 = *(int *)local_2a0 + 1;
                  UNLOCK();
                  *ppbVar21 = local_2a0;
                }
                else {
                  ppbVar21 = (byte **)(local_178 + 8);
                  if (auStack_170 == (undefined1  [8])0x0) goto LAB_1804d7262;
                  ppbVar21 = (byte **)(local_178 + 0x10);
                  if (pbStack_168 == (byte *)0x0) goto LAB_1804d7262;
                  ppbVar21 = (byte **)(local_178 + 0x18);
                  if (pbStack_160 == (byte *)0x0) goto LAB_1804d7262;
                  ppbVar21 = (byte **)local_158;
                  if (local_158 == (undefined1  [8])0x0) goto LAB_1804d7262;
                  ppbVar21 = (byte **)(local_158 + 8);
                  if (pbStack_150 == (byte *)0x0) goto LAB_1804d7262;
                  ppbVar21 = (byte **)(local_158 + 0x10);
                  if (pbStack_148 == (byte *)0x0) goto LAB_1804d7262;
                  ppbVar21 = (byte **)(local_158 + 0x18);
                  if ((pbStack_140 == (byte *)0x0) ||
                     (ppbVar21 = &local_138, local_138 == (byte *)0x0)) goto LAB_1804d7262;
                }
                if (auVar88._0_4_ < (float)local_2b8) {
                  fVar58 = (float)FUN_1804e4ad0(local_74c,local_110[0],local_f4,&local_1b0);
                  auVar64._8_8_ = 0;
                  auVar64._0_8_ = (double)fVar58 + DAT_180512648;
                  auVar72 = vroundsd_avx(auVar64,auVar64,9);
                  if ((int)uVar52 < 0x1f5) {
                    uVar52 = 500;
                  }
                  while (uVar52 = uVar52 + 1, (int)uVar52 < (int)auVar72._0_8_) {
                    if (((uVar52 & 0x3f) == 0) && (uVar19 = uStack_27d, (*local_108 & 1) != 0))
                    goto LAB_1804d4bc7;
                    local_280 = 0x7f;
                    uStack_27f = 0x7f;
                    bStack_27e = 0x7f;
                    uStack_27d = CONCAT31(uStack_27d._1_3_,10);
                    FUN_1801143a0(local_108,local_110[0],local_f4,uVar52);
                  }
                }
                ppbVar21 = (byte **)local_178;
                if (local_178 == (undefined1  [8])local_2e0) {
LAB_1804d7320:
                  LOCK();
                  *(int *)local_2e0 = *(int *)local_2e0 + -1;
                  UNLOCK();
                  *ppbVar21 = (byte *)0x0;
                }
                else {
                  ppbVar21 = (byte **)(local_178 + 8);
                  if (auStack_170 == (undefined1  [8])local_2e0) goto LAB_1804d7320;
                  ppbVar21 = (byte **)(local_178 + 0x10);
                  if (pbStack_168 == local_2e0) goto LAB_1804d7320;
                  ppbVar21 = (byte **)(local_178 + 0x18);
                  if (pbStack_160 == local_2e0) goto LAB_1804d7320;
                  ppbVar21 = (byte **)local_158;
                  if (local_158 == (undefined1  [8])local_2e0) goto LAB_1804d7320;
                  ppbVar21 = (byte **)(local_158 + 8);
                  if (pbStack_150 == local_2e0) goto LAB_1804d7320;
                  ppbVar21 = (byte **)(local_158 + 0x10);
                  if (pbStack_148 == local_2e0) goto LAB_1804d7320;
                  ppbVar21 = (byte **)(local_158 + 0x18);
                  if ((pbStack_140 == local_2e0) || (ppbVar21 = &local_138, local_138 == local_2e0))
                  goto LAB_1804d7320;
                }
                ppbVar21 = (byte **)local_178;
                if (local_178 == (undefined1  [8])local_2e8) {
LAB_1804d73e4:
                  LOCK();
                  *(int *)local_2e8 = *(int *)local_2e8 + -1;
                  UNLOCK();
                  *ppbVar21 = (byte *)0x0;
                  auVar22 = local_178;
                }
                else {
                  ppbVar21 = (byte **)(local_178 + 8);
                  if (auStack_170 == (undefined1  [8])local_2e8) goto LAB_1804d73e4;
                  ppbVar21 = (byte **)(local_178 + 0x10);
                  if (pbStack_168 == local_2e8) goto LAB_1804d73e4;
                  ppbVar21 = (byte **)(local_178 + 0x18);
                  if (pbStack_160 == local_2e8) goto LAB_1804d73e4;
                  ppbVar21 = (byte **)local_158;
                  if (local_158 == (undefined1  [8])local_2e8) goto LAB_1804d73e4;
                  ppbVar21 = (byte **)(local_158 + 8);
                  if (pbStack_150 == local_2e8) goto LAB_1804d73e4;
                  ppbVar21 = (byte **)(local_158 + 0x10);
                  if (pbStack_148 == local_2e8) goto LAB_1804d73e4;
                  ppbVar21 = (byte **)(local_158 + 0x18);
                  if ((pbStack_140 == local_2e8) ||
                     (ppbVar21 = &local_138, auVar22 = local_178, local_138 == local_2e8))
                  goto LAB_1804d73e4;
                }
                ppbVar21 = (byte **)local_178;
                if (auVar22 == (undefined1  [8])local_288) {
LAB_1804d7486:
                  LOCK();
                  *(int *)local_288 = *(int *)local_288 + -1;
                  UNLOCK();
                  *ppbVar21 = (byte *)0x0;
                  auVar22 = local_178;
                }
                else {
                  ppbVar21 = (byte **)(local_178 + 8);
                  if (auStack_170 == (undefined1  [8])local_288) goto LAB_1804d7486;
                  ppbVar21 = (byte **)(local_178 + 0x10);
                  if (pbStack_168 == local_288) goto LAB_1804d7486;
                  ppbVar21 = (byte **)(local_178 + 0x18);
                  if (pbStack_160 == local_288) goto LAB_1804d7486;
                  ppbVar21 = (byte **)local_158;
                  if (local_158 == (undefined1  [8])local_288) goto LAB_1804d7486;
                  ppbVar21 = (byte **)(local_158 + 8);
                  if (pbStack_150 == local_288) goto LAB_1804d7486;
                  ppbVar21 = (byte **)(local_158 + 0x10);
                  if (pbStack_148 == local_288) goto LAB_1804d7486;
                  ppbVar21 = (byte **)(local_158 + 0x18);
                  if ((pbStack_140 == local_288) || (ppbVar21 = &local_138, local_138 == local_288))
                  goto LAB_1804d7486;
                }
                ppbVar21 = (byte **)local_178;
                if (auVar22 == (undefined1  [8])local_2a8) {
LAB_1804d7528:
                  LOCK();
                  *(int *)local_2a8 = *(int *)local_2a8 + -1;
                  UNLOCK();
                  *ppbVar21 = (byte *)0x0;
                  auVar22 = local_178;
                }
                else {
                  ppbVar21 = (byte **)(local_178 + 8);
                  if (auStack_170 == (undefined1  [8])local_2a8) goto LAB_1804d7528;
                  ppbVar21 = (byte **)(local_178 + 0x10);
                  if (pbStack_168 == local_2a8) goto LAB_1804d7528;
                  ppbVar21 = (byte **)(local_178 + 0x18);
                  if (pbStack_160 == local_2a8) goto LAB_1804d7528;
                  ppbVar21 = (byte **)local_158;
                  if (local_158 == (undefined1  [8])local_2a8) goto LAB_1804d7528;
                  ppbVar21 = (byte **)(local_158 + 8);
                  if (pbStack_150 == local_2a8) goto LAB_1804d7528;
                  ppbVar21 = (byte **)(local_158 + 0x10);
                  if (pbStack_148 == local_2a8) goto LAB_1804d7528;
                  ppbVar21 = (byte **)(local_158 + 0x18);
                  if ((pbStack_140 == local_2a8) || (ppbVar21 = &local_138, local_138 == local_2a8))
                  goto LAB_1804d7528;
                }
                ppbVar21 = (byte **)local_178;
                if (auVar22 == (undefined1  [8])local_2a0) {
LAB_1804d75ca:
                  LOCK();
                  *(int *)local_2a0 = *(int *)local_2a0 + -1;
                  UNLOCK();
                  *ppbVar21 = (byte *)0x0;
                }
                else {
                  ppbVar21 = (byte **)(local_178 + 8);
                  if (auStack_170 == (undefined1  [8])local_2a0) goto LAB_1804d75ca;
                  ppbVar21 = (byte **)(local_178 + 0x10);
                  if (pbStack_168 == local_2a0) goto LAB_1804d75ca;
                  ppbVar21 = (byte **)(local_178 + 0x18);
                  if (pbStack_160 == local_2a0) goto LAB_1804d75ca;
                  ppbVar21 = (byte **)local_158;
                  if (local_158 == (undefined1  [8])local_2a0) goto LAB_1804d75ca;
                  ppbVar21 = (byte **)(local_158 + 8);
                  if (pbStack_150 == local_2a0) goto LAB_1804d75ca;
                  ppbVar21 = (byte **)(local_158 + 0x10);
                  if (pbStack_148 == local_2a0) goto LAB_1804d75ca;
                  ppbVar21 = (byte **)(local_158 + 0x18);
                  if ((pbStack_140 == local_2a0) || (ppbVar21 = &local_138, local_138 == local_2a0))
                  goto LAB_1804d75ca;
                }
                local_f4 = (float)((int)local_f4 + 1);
                uVar41 = (ulonglong)(uint)local_f4;
                pbVar49 = local_108;
              } while ((uint)local_f4 < (uint)(float)local_190);
            }
            auVar79 = auVar88._0_16_;
            auVar61 = in_ZMM10._0_16_;
            auVar72 = in_ZMM3._0_16_;
            local_110[0] = (float)((int)local_110[0] + 1);
            pbVar39 = local_2e0;
            pbVar35 = local_2a0;
            pbVar27 = local_2e8;
            pbVar47 = local_288;
            pbVar44 = local_2a8;
          } while ((uint)local_110[0] < (uint)(float)local_220);
        }
        local_3a0 = pbVar49 + 0x234;
        FUN_1804e49e0(local_178);
        puVar51 = local_120;
        local_2d0 = local_120 + 0x48;
        FUN_1804e5330();
        if (*(longlong *)(puVar51 + 0x8b468) != 0) {
          uVar41 = 0;
          do {
            uStack_279 = 0;
            fStack_278 = 0.0;
            cStack_274 = '\0';
            uStack_273 = 0;
            uStack_271 = 0;
            fStack_270 = 0.0;
            fStack_26c = 0.0;
            fStack_268 = 0.0;
            fStack_264 = (float)((uint)fStack_264 & 0xff000000);
            lVar26 = uVar41 * 0x20;
            puVar51[lVar26 + 0x8b268] = 0;
            auVar8._9_7_ = 0;
            auVar8._0_9_ = (unkuint9)0;
            *(undefined1 (*) [16])(puVar51 + lVar26 + 0x8b269) =
                 ZEXT716(CONCAT43(uStack_27d,CONCAT12(bStack_27e,CONCAT11(uStack_27f,local_280))));
            *(undefined1 (*) [16])(puVar51 + lVar26 + 0x8b278) = auVar8;
            uVar41 = uVar41 + 1;
          } while (uVar41 < *(ulonglong *)(puVar51 + 0x8b468));
        }
        *(undefined8 *)(puVar51 + 0x8b468) = 0;
        local_348 = puVar51 + 0x8b8f8;
        if (*(longlong *)(puVar51 + 0x8c8f8) != 0) {
          uVar41 = 0;
          do {
            uStack_279 = 0;
            fStack_278 = 0.0;
            cStack_274 = '\0';
            uStack_273 = 0;
            uStack_271 = 0;
            fStack_270 = 0.0;
            fStack_26c = 0.0;
            fStack_268 = 0.0;
            fStack_264 = (float)((uint)fStack_264 & 0xff000000);
            lVar26 = uVar41 * 0x20;
            local_348[lVar26] = 0;
            auVar9._9_7_ = 0;
            auVar9._0_9_ = (unkuint9)0;
            *(undefined1 (*) [16])(puVar51 + lVar26 + 0x8b8f9) =
                 ZEXT716(CONCAT43(uStack_27d,CONCAT12(bStack_27e,CONCAT11(uStack_27f,local_280))));
            *(undefined1 (*) [16])(puVar51 + lVar26 + 0x8b908) = auVar9;
            uVar41 = uVar41 + 1;
          } while (uVar41 < *(ulonglong *)(puVar51 + 0x8c8f8));
        }
        *(undefined8 *)(puVar51 + 0x8c8f8) = 0;
        if (*(longlong *)(puVar51 + 0x8d300) != 0) {
          uVar41 = 0;
          do {
            puVar1 = (undefined8 *)(puVar51 + uVar41 * 0x28 + 0x8c900);
            *puVar1 = 0;
            puVar1[1] = 0;
            puVar1[2] = 0;
            puVar1[3] = 0;
            *(undefined4 *)(puVar51 + uVar41 * 0x28 + 0x8c920) = 0;
            uVar41 = uVar41 + 1;
          } while (uVar41 < *(ulonglong *)(puVar51 + 0x8d300));
        }
        *(undefined8 *)(puVar51 + 0x8d300) = 0;
        local_340 = puVar51 + 0x88058;
        auVar88 = ZEXT1664(auVar72);
        auVar82 = ZEXT1664(auVar61);
        auVar90 = ZEXT1664(auVar79);
        FUN_1804e5390();
        if (*(longlong *)(puVar51 + 0x90c50) != 0) {
          uVar41 = 0;
          do {
            uVar28 = uVar41 + 1;
            *(undefined8 *)(puVar51 + uVar41 * 0x18 + 0x90ad0) = 0;
            *(undefined8 *)((longlong)(puVar51 + uVar41 * 0x18 + 0x90ad0) + 8) = 0;
            *(undefined8 *)(puVar51 + uVar41 * 0x18 + 0x90ae0) = 0;
            uVar41 = uVar28;
          } while (uVar28 < *(ulonglong *)(puVar51 + 0x90c50));
        }
        *(undefined8 *)(puVar51 + 0x90c50) = 0;
        if (*(longlong *)(puVar51 + 0x90d18) != 0) {
          uVar41 = 0;
          do {
            *(undefined8 *)(puVar51 + uVar41 * 0x18 + 0x90c58) = 0;
            *(undefined8 *)((longlong)(puVar51 + uVar41 * 0x18 + 0x90c58) + 8) = 0;
            *(undefined8 *)(puVar51 + uVar41 * 0x18 + 0x90c68) = 0;
            uVar41 = uVar41 + 1;
          } while (uVar41 < *(ulonglong *)(puVar51 + 0x90d18));
        }
        *(undefined8 *)(puVar51 + 0x90d18) = 0;
        iVar18 = ((uint)(local_188 >> 4) & 0xfffffff) - 1;
        if ((int)local_188 == 0) {
          iVar18 = 0;
        }
        local_1e8._0_4_ = iVar18;
        local_314 = ((uint)(local_1a0 >> 4) & 0xfffffff) - 1;
        if ((int)local_1a0 == 0) {
          local_314 = 0;
        }
        local_318 = local_fc * 0x20 + 0x20 >> 4;
        local_2e8 = (byte *)CONCAT44(local_2e8._4_4_,local_f8 * 0x20 + 0x20 >> 4);
        fVar58 = 0.0;
        for (uVar43 = local_3ec; uVar43 < local_3e4; uVar43 = uVar43 + 1) {
          uVar19 = uStack_27d;
          if ((*local_108 & 1) != 0) goto LAB_1804d4bc7;
          iVar18 = uVar43 * 0x165667b1;
          local_1a0 = (ulonglong)(iVar18 + 0xcc8624d2);
          local_190 = CONCAT44(local_190._4_4_,uVar43 << 4) | 5;
          local_188 = (ulonglong)(iVar18 + 0xbbb20554);
          local_180 = (ulonglong)(iVar18 + 0x865a8b2a);
          for (uVar19 = local_3e8; uVar19 < local_3e0; uVar19 = uVar19 + 1) {
            iVar32 = (int)local_1a0;
            iVar18 = (int)local_188;
            switch(abStack_73e
                   [((ulonglong)(uVar43 - local_3ec) + (ulonglong)(uVar19 - local_3e8) * 6) * 0x18])
            {
            case 7:
              uVar52 = iVar32 + uVar19 * 0x27d4eb2f;
              uVar52 = (uVar52 >> 0xd ^ uVar52) * 0x4bf19f61;
              iVar32 = uVar19 * 0x10 + (uVar52 >> 0x10 ^ uVar52) % 6 + 5;
              uVar52 = iVar18 + uVar19 * 0x27d4eb2f;
              uVar52 = (uVar52 >> 0xd ^ uVar52) * 0x4bf19f61;
              iVar18 = (uVar52 >> 0x10 ^ uVar52) % 6 + (int)(float)local_190;
              FUN_180112830(&local_280,iVar18,iVar32);
              fVar66 = (float)FUN_1804e5010(local_74c,iVar18,iVar32,&local_280);
              if ((fVar66 <= fVar58) ||
                 (fVar66 = (float)FUN_18036d650(local_74c,iVar18,iVar32,&local_280),
                 fVar66 <= fVar58)) {
                FUN_180369460(local_108,local_74c,local_fc,local_f8);
              }
              break;
            case 8:
            case 0xb:
              uVar52 = iVar32 + uVar19 * 0x27d4eb2f;
              uVar52 = (uVar52 >> 0xd ^ uVar52) * 0x4bf19f61;
              iVar32 = uVar19 * 0x10 + (uVar52 >> 0x10 ^ uVar52) % 6 + 5;
              uVar52 = iVar18 + uVar19 * 0x27d4eb2f;
              uVar52 = (uVar52 >> 0xd ^ uVar52) * 0x4bf19f61;
              iVar18 = (uVar52 >> 0x10 ^ uVar52) % 6 + (int)(float)local_190;
              FUN_180112830(&local_280,iVar18,iVar32);
              fVar66 = (float)FUN_1804e5010(local_74c,iVar18,iVar32,&local_280);
              if ((fVar66 <= fVar58) ||
                 (fVar66 = (float)FUN_18036d650(local_74c,iVar18,iVar32,&local_280),
                 fVar66 <= fVar58)) {
                FUN_180111db0(local_74c,iVar18,iVar32,&local_280);
                FUN_18036ae60(local_108,local_74c,local_fc,local_f8);
              }
              break;
            case 9:
              uVar52 = iVar32 + uVar19 * 0x27d4eb2f;
              uVar52 = (uVar52 >> 0xd ^ uVar52) * 0x4bf19f61;
              iVar32 = uVar19 * 0x10 + (uVar52 >> 0x10 ^ uVar52) % 6 + 5;
              uVar52 = iVar18 + uVar19 * 0x27d4eb2f;
              uVar52 = (uVar52 >> 0xd ^ uVar52) * 0x4bf19f61;
              iVar18 = (uVar52 >> 0x10 ^ uVar52) % 6 + (int)(float)local_190;
              FUN_180112830(&local_280,iVar18,iVar32);
              fVar66 = (float)FUN_1804e5010(local_74c,iVar18,iVar32,&local_280);
              if ((fVar66 <= fVar58) ||
                 (fVar66 = (float)FUN_18036d650(local_74c,iVar18,iVar32,&local_280),
                 fVar66 <= fVar58)) {
                FUN_180111db0(local_74c,iVar18,iVar32,&local_280);
                FUN_18036c220(local_108,local_74c,local_fc,local_f8);
              }
            }
          }
        }
        fVar58 = 0.0;
        auVar91 = ZEXT464(DAT_18051226c);
        uVar23 = 0;
        uVar87 = 0;
        uVar43 = local_1e8._0_4_;
        fVar66 = DAT_1804fe5d4;
        while( true ) {
          auVar72 = _local_2c8;
          local_1e8._0_4_ = uVar43;
          if (local_318 < uVar43) break;
          uVar19 = uStack_27d;
          if ((*local_108 & 1) != 0) goto LAB_1804d4bc7;
          iVar18 = uVar43 * 0x165667b1;
          local_378 = iVar18 + 0x42eeca09;
          iStack_374 = 0;
          local_368._0_4_ = uVar43 * 0x10 + 5;
          local_2c8._4_4_ = 0;
          local_2c8._0_4_ = iVar18 + 0x79351b1a;
          _fStack_2c0 = auVar72._8_8_;
          local_308._0_4_ = iVar18 + 0x2206e214;
          local_3c0 = (ulonglong)uVar43 - 1;
          local_3c8 = (ulonglong)uVar43 + 1;
          local_2d8 = (ulonglong)(uVar43 * 0x10 | 8);
          local_3b8 = local_2d8 << 0x20 | 0x80000000;
          local_3b0 = (ulonglong)(iVar18 + 0xbf84ef0a);
          local_3a8 = (ulonglong)(iVar18 + 0xa32bb5b2);
          uVar19 = local_314;
          while (auVar72 = local_1d8, uVar19 <= (uint)local_2e8) {
            local_128 = CONCAT44(local_128._4_4_,uVar19);
            lVar26 = (ulonglong)(uVar43 - local_3ec) + (ulonglong)(uVar19 - local_3e8) * 6;
            lVar34 = lVar26 * 0x18;
            pbVar39 = local_74c + lVar34;
            switch(abStack_73e[lVar26 * 0x18]) {
            case 1:
            case 3:
            case 4:
            case 5:
            case 6:
              iVar18 = uVar19 * 0x27d4eb2f;
              uVar52 = ((uint)(local_378 + iVar18) >> 0xd ^ local_378 + iVar18) * 0x4bf19f61;
              uVar43 = local_2c8._0_4_ + iVar18;
              uVar43 = (uVar43 >> 0xd ^ uVar43) * 0x4bf19f61;
              local_1d8._4_4_ = 0;
              local_1d8._0_4_ = (uVar43 >> 0x10 ^ uVar43) % 6 + local_368._0_4_;
              local_1d8._8_8_ = auVar72._8_8_;
              local_1f8._0_4_ = uVar19 * 0x10 + (uVar52 >> 0x10 ^ uVar52) % 6 + 5;
              FUN_180112830(local_110);
              fVar67 = (float)FUN_1804e5010(local_74c,local_1d8._0_8_,local_1f8._0_4_,local_110);
              if (fVar58 < fVar67) {
                fVar67 = (float)FUN_18036d650(local_74c,local_1d8._0_8_,local_1f8._0_4_,local_110);
                if (fVar58 < fVar67) break;
              }
              fVar67 = (float)FUN_180111db0(local_74c,local_1d8._0_8_,local_1f8._0_4_,local_110);
              fVar67 = fVar67 + fVar66;
              local_2a8 = (byte *)CONCAT44(local_2a8._4_4_,(uint)abStack_73e[lVar34 + -6]);
              fVar68 = auVar90._0_4_ * (float)abStack_73e[lVar34 + -6];
              FUN_18036d260(local_74c,&local_280,local_1d8._0_8_,local_1f8._0_4_);
              uVar41 = local_128;
              local_288 = (byte *)(longlong)fVar67;
              uVar43 = ((uint)(iVar18 + local_308._0_4_) >> 0xd ^ iVar18 + local_308._0_4_) *
                       0x4bf19f61;
              local_2a0 = (byte *)(longlong)(fVar68 + (float)((uVar43 >> 0x10 ^ uVar43) % 7 + 10));
              FUN_1804e9240(&local_218,local_1e8._0_4_,local_128 & 0xffffffff,pbVar39);
              pbVar49 = local_108;
              if (0xfd < (byte)(local_218._0_1_ - 4)) {
                local_2e0 = pbVar39;
                auVar72 = vroundss_avx(ZEXT416((uint)fStack_214),ZEXT416((uint)fStack_214),10);
                lVar37 = (ulonglong)((uint)local_210 >> 1) + (longlong)auVar72._0_4_ + 3;
                lVar26 = (longlong)auVar72._0_4_ * 2 + 3;
                lVar34 = lVar26;
                if (local_218._0_1_ == 2) {
                  lVar34 = lVar37;
                }
                if (local_218._0_1_ == 3) {
                  lVar26 = lVar37;
                }
                uVar28 = (ulonglong)(uint)local_1d8._0_4_;
                lVar38 = uVar28 - lVar34;
                lVar37 = lVar38 + 0xf;
                if (-1 < lVar38) {
                  lVar37 = lVar38;
                }
                uVar45 = lVar37 >> 4;
                if ((longlong)local_3c0 <= lVar37 >> 4) {
                  uVar45 = local_3c0;
                }
                if ((longlong)uVar45 < 1) {
                  uVar45 = 0;
                }
                uVar31 = (ulonglong)(uint)local_1f8._0_4_;
                lVar38 = uVar31 - lVar26;
                lVar37 = lVar38 + 0xf;
                if (-1 < lVar38) {
                  lVar37 = lVar38;
                }
                pbVar39 = (byte *)((uVar41 & 0xffffffff) - 1);
                local_3d8 = (byte *)(lVar37 >> 4);
                if ((longlong)pbVar39 <= lVar37 >> 4) {
                  local_3d8 = pbVar39;
                }
                if ((longlong)local_3d8 < 1) {
                  local_3d8 = (byte *)0x0;
                }
                lVar37 = lVar34 + uVar28 + 0xf;
                if (-1 < (longlong)(lVar34 + uVar28)) {
                  lVar37 = lVar34 + uVar28;
                }
                local_3d0 = lVar37 >> 4;
                if (lVar37 >> 4 < (longlong)local_3c8) {
                  local_3d0 = local_3c8;
                }
                if (0xffffffe < (longlong)local_3d0) {
                  local_3d0 = 0xfffffff;
                }
                lVar34 = lVar26 + uVar31 + 0xf;
                if (-1 < (longlong)(lVar26 + uVar31)) {
                  lVar34 = lVar26 + uVar31;
                }
                local_298 = (byte *)((uVar41 & 0xffffffff) + 1);
                if ((longlong)local_298 <= lVar34 >> 4) {
                  local_298 = (byte *)(lVar34 >> 4);
                }
                if (0xffffffe < (longlong)local_298) {
                  local_298 = (byte *)0xfffffff;
                }
                if (uVar45 <= local_3d0) {
                  do {
                    local_388 = (uint)uVar45;
                    uVar41 = uVar45 >> 6 & 0x3ffffff;
                    local_290 = uVar45 >> 7 & 0x1ffffff;
                    uStack_384 = (uint)(uVar45 >> 0x20);
                    local_2b8 = (ulonglong)(local_388 & 0x3f);
                    local_190 = uVar41;
                    pbVar35 = local_3d8;
LAB_1804d9280:
                    if (pbVar35 <= local_298) {
                      local_1a0 = (ulonglong)pbVar35 >> 6 & 0x3ffffff;
                      local_220 = local_1a0 << 0x20 | uVar41;
                      uVar28 = ((uVar41 << 0x20 | local_220 >> 0x20) ^ local_290) *
                               -0xae502812aa7333;
                      uVar28 = (uVar28 >> 0x21 ^ uVar28) * -0x3b314601e57a13ad;
                      uVar28 = uVar28 >> 0x21 ^ uVar28;
                      local_180 = (((uint)pbVar35 & 0x3f) << 6) + local_2b8;
                      bVar14 = 0;
                      local_188 = local_188 & 0xffffffff00000000;
                      uVar43 = 0;
                      local_1c0 = pbVar35;
LAB_1804d9325:
                      local_1b0 = local_2f8;
                      local_1a8 = 0;
                      AcquireSRWLockExclusive(local_2f8);
                      local_1a8 = '\x01';
                      lVar26 = 0;
LAB_1804d936d:
                      uVar19 = *(uint *)(local_2b0 +
                                        (ulonglong)((int)uVar28 + (int)lVar26 & 0x3f) * 4 + 0x301800
                                        );
                      if ((longlong)(int)uVar19 == -2) goto LAB_1804d9360;
                      if (uVar19 != 0xffffffff) {
                        lVar34 = (longlong)(int)uVar19 * 0x180c0;
                        if (((local_2b0[lVar34 + 0x18010] != 1) ||
                            (pbVar39 = local_2b0 + lVar34, *(int *)pbVar39 != (int)uVar41)) ||
                           (*(int *)(pbVar39 + 4) != (int)local_1a0)) goto LAB_1804d9360;
                        pbVar35 = pbVar39 + 0x18028;
                        iVar18 = _Mtx_lock(pbVar35);
                        if (iVar18 != 0) goto LAB_1804dc13f;
                        if (*(int *)(pbVar39 + 0x18074) == 0x7fffffff) goto LAB_1804dc149;
                        *(int *)(pbVar39 + 0x18018) = *(int *)(pbVar39 + 0x18018) + 1;
                        local_130 = pbVar35;
                        if (*(int *)(pbVar39 + 0x18014) != 2) {
                          if ((local_1b0 != (PSRWLOCK)0x0) && (local_1a8 != '\0')) {
                            ReleaseSRWLockExclusive(local_1b0);
                            local_1a8 = '\0';
                            puVar36 = (ulonglong *)(pbVar39 + 0x18078);
                            iVar18 = *(int *)(pbVar39 + 0x18014);
                            while (iVar18 != 2) {
                              _Cnd_wait(puVar36,pbVar35);
                              iVar18 = *(int *)(pbVar39 + 0x18014);
                            }
                            _Mtx_unlock(pbVar35);
                            bVar14 = pbVar39[local_180 * 0x18 + 0x1c];
                            local_188 = CONCAT44(local_188._4_4_,
                                                 (uint)pbVar39[local_180 * 0x18 + 0x1d]);
                            uVar43 = *(uint *)(pbVar39 + local_180 * 0x18 + 0x22);
                            iVar18 = _Mtx_lock(pbVar35);
                            if (iVar18 == 0) {
                              if (*(int *)(pbVar39 + 0x18074) == 0x7fffffff) goto LAB_1804dc1bc;
                              *(int *)(pbVar39 + 0x18018) = *(int *)(pbVar39 + 0x18018) + -1;
                              _Mtx_unlock(local_130);
                              goto LAB_1804d978f;
                            }
                            goto LAB_1804dc1ab;
                          }
                          goto LAB_1804dc16e;
                        }
                        uVar43 = *(uint *)(local_2b0 + 0x301904);
                        if (uVar19 != uVar43) {
                          lVar26 = (ulonglong)uVar19 * 0x180c0;
                          uVar52 = *(uint *)(local_2b0 + lVar26 + 0x1801c);
                          uVar46 = *(uint *)(local_2b0 + lVar26 + 0x18020);
                          if ((ulonglong)uVar52 != 0xffffffff) {
                            *(uint *)(local_2b0 + (ulonglong)uVar52 * 0x180c0 + 0x18020) = uVar46;
                          }
                          if (uVar46 != 0xffffffff) {
                            *(uint *)(local_2b0 + (ulonglong)uVar46 * 0x180c0 + 0x1801c) = uVar52;
                          }
                          uVar52 = *(uint *)(local_2b0 + 0x301908);
                          if (uVar52 == uVar19) {
                            uVar52 = *(uint *)(local_2b0 + lVar26 + 0x1801c);
                            *(uint *)(local_2b0 + 0x301908) = uVar52;
                          }
                          pbVar27 = local_2b0 + lVar26 + 0x1801c;
                          pbVar27[0] = 0xff;
                          pbVar27[1] = 0xff;
                          pbVar27[2] = 0xff;
                          pbVar27[3] = 0xff;
                          *(uint *)(local_2b0 + lVar26 + 0x18020) = uVar43;
                          if (uVar43 != 0xffffffff) {
                            *(uint *)(local_2b0 + (ulonglong)uVar43 * 0x180c0 + 0x1801c) = uVar19;
                          }
                          *(uint *)(local_2b0 + 0x301904) = uVar19;
                          if (uVar52 == 0xffffffff) {
                            *(uint *)(local_2b0 + 0x301908) = uVar19;
                          }
                        }
                        if ((local_1b0 == (PSRWLOCK)0x0) || (local_1a8 == '\0')) goto LAB_1804dc15d;
                        ReleaseSRWLockExclusive(local_1b0);
                        local_1a8 = '\0';
                        _Mtx_unlock(pbVar35);
                        bVar14 = pbVar39[local_180 * 0x18 + 0x1c];
                        local_188 = CONCAT44(local_188._4_4_,(uint)pbVar39[local_180 * 0x18 + 0x1d])
                        ;
                        uVar43 = *(uint *)(pbVar39 + local_180 * 0x18 + 0x22);
                        iVar18 = _Mtx_lock(pbVar35);
                        if (iVar18 != 0) goto LAB_1804dc17f;
                        if (*(int *)(pbVar39 + 0x18074) == 0x7fffffff) goto LAB_1804dc190;
                        *(int *)(pbVar39 + 0x18018) = *(int *)(pbVar39 + 0x18018) + -1;
                        _Mtx_unlock(local_130);
                        puVar36 = (ulonglong *)(pbVar39 + 0x18078);
                        goto LAB_1804d978f;
                      }
                      goto LAB_1804d9540;
                    }
                    uVar45 = CONCAT44(uStack_384,local_388) + 1;
                    if (local_3d0 < uVar45) break;
                  } while( true );
                }
                pbVar39 = local_2e0;
              }
              if (local_218._0_1_ == 1) {
                FUN_1804875c0(pbVar49,local_fc,local_f8,local_1d8._0_8_);
              }
              else if ((local_218._0_1_ & 0xfe) == 2) {
                pcVar42 = FUN_18048a2e0;
                if (local_218._0_1_ == 2) {
                  pcVar42 = FUN_180489110;
                }
                (*pcVar42)(pbVar49,local_fc,local_f8,local_1d8._0_8_);
              }
              else {
LAB_1804d998d:
                switch(pbVar39[0xe]) {
                case 1:
                case 2:
                  FUN_18048a380(local_108,local_fc,local_f8,local_1d8._0_8_);
                  break;
                case 3:
                  FUN_18048efc0(local_108,local_fc,local_f8,local_1d8._0_8_);
                  break;
                case 4:
                  FUN_18048e160(local_108,local_fc,local_f8,local_1d8._0_8_);
                  break;
                case 5:
                  FUN_18048cae0(local_108,local_fc,local_f8,local_1d8._0_8_);
                  break;
                case 6:
                  FUN_18048c030(local_108,local_fc,local_f8,local_1d8._0_8_);
                }
              }
              break;
            case 10:
              FUN_1800fd5b0(local_108,local_fc,local_f8,local_120);
              break;
            case 0xc:
              if ((local_fc * 0x20 <= (uint)local_2d8) && ((uint)local_2d8 < local_fc * 0x20 + 0x20)
                 ) {
                fVar67 = (float)(uVar19 << 4 | 8);
                if ((local_f8 * 0x20 <= (uint)fVar67) && ((uint)fVar67 < local_f8 * 0x20 + 0x20)) {
                  FUN_180112830(&local_218,local_2d8,fVar67);
                  fVar68 = (float)FUN_180111db0(local_74c,local_2d8,fVar67,&local_218);
                  auVar80 = auVar90._0_16_;
                  auVar70 = auVar82._0_16_;
                  auVar79 = auVar91._0_16_;
                  auVar61 = auVar88._0_16_;
                  auVar72 = vroundss_avx(ZEXT416((uint)(fVar68 + fVar66)),
                                         ZEXT416((uint)(fVar68 + fVar66)),9);
                  if (auVar91._0_4_ < auVar72._0_4_) {
                    local_260 = 0.0;
                    uStack_258 = 0x3f800000;
                    uStack_254 = 0xff00;
                    uStack_240 = (undefined4)((ulonglong)uVar87 >> 0x20);
                    uStack_248 = (undefined4)uVar23;
                    uStack_244 = (undefined4)((ulonglong)uVar23 >> 0x20);
                    uStack_234 = 1;
                    local_280 = 0x1b;
                    fStack_278 = (float)local_3b8;
                    cStack_274 = (char)(local_3b8 >> 0x20);
                    uStack_273 = (undefined2)(local_3b8 >> 0x28);
                    uStack_271 = (undefined1)(local_3b8 >> 0x38);
                    fStack_270 = -0.0;
                    fStack_268 = 0.0;
                    fStack_264 = (float)(longlong)auVar72._0_4_;
                    uVar43 = (int)local_3b0 + (uint)local_128 * 0x27d4eb2f;
                    iVar18 = (uVar43 >> 0xd ^ uVar43) * 0x4bf19f61;
                    fStack_25c = (float)(CONCAT31((int3)((uint)fStack_25c >> 8),
                                                  (byte)((uint)iVar18 >> 0x10) ^ (byte)iVar18) &
                                        0xffffff03);
                    fStack_26c = fVar67;
                    uStack_250 = uVar87;
                    uStack_23c = uVar23;
                    uStack_230 = uVar87;
                    uStack_228 = uVar23;
                    FUN_1804e5430(local_108,&local_280);
                    uVar41 = *(ulonglong *)(local_120 + 0x8b058);
                    if (uVar41 < 0x80) {
                      *(ulonglong *)(local_120 + 0x8b058) = uVar41 + 1;
                      lVar26 = uVar41 * 0x60;
                      auVar10._4_4_ = fStack_25c;
                      auVar10._0_4_ = local_260;
                      auVar10._8_4_ = uStack_258;
                      auVar10._12_2_ = uStack_254;
                      auVar10._14_2_ = uStack_252;
                      auVar10._16_8_ = uStack_250;
                      auVar10._24_4_ = uStack_248;
                      auVar10._28_4_ = uStack_244;
                      auVar12._4_8_ = uStack_23c;
                      auVar12._0_4_ = uStack_240;
                      auVar12._12_4_ = uStack_234;
                      auVar12._16_8_ = uStack_230;
                      auVar12._24_8_ = uStack_228;
                      *(undefined1 (*) [32])(local_340 + lVar26 + 0x40) = auVar12;
                      *(undefined1 (*) [32])(local_340 + lVar26 + 0x20) = auVar10;
                      puVar1 = (undefined8 *)(local_340 + lVar26);
                      *puVar1 = CONCAT17(uStack_279,
                                         CONCAT43(uStack_27d,
                                                  CONCAT12(bStack_27e,CONCAT11(uStack_27f,local_280)
                                                          )));
                      puVar1[1] = CONCAT17(uStack_271,
                                           CONCAT25(uStack_273,CONCAT14(cStack_274,fStack_278)));
                      puVar1[2] = CONCAT44(fStack_26c,fStack_270);
                      puVar1[3] = CONCAT44(fStack_264,fStack_268);
                    }
                    auVar88 = ZEXT1664(auVar61);
                    auVar91 = ZEXT1664(auVar79);
                    auVar82 = ZEXT1664(auVar70);
                    auVar90 = ZEXT1664(auVar80);
                    FUN_1800e4340(local_108,local_fc,local_f8,local_2d8);
                  }
                }
              }
            }
            switch(pbVar39[0xf]) {
            case 1:
            case 3:
            case 6:
            case 7:
            case 8:
            case 9:
            case 0xe:
            case 0xf:
            case 0x10:
            case 0x14:
            case 0x15:
            case 0x16:
            case 0x17:
            case 0x18:
            case 0x1c:
            case 0x20:
              FUN_1800f5a10(local_108,local_fc,local_f8,local_74c);
              break;
            case 4:
              FUN_1800fc580(local_108,local_fc,local_f8,local_74c);
              break;
            case 5:
              FUN_1800fcea0(local_108,local_fc,local_f8,local_74c);
              break;
            case 10:
              FUN_1800fb4c0(local_108,local_fc,local_f8,local_74c);
              break;
            case 0xb:
            case 0xc:
            case 0xd:
              FUN_1800fbc60(local_108,local_fc,local_f8,local_74c);
              break;
            case 0x11:
            case 0x12:
            case 0x13:
              FUN_1800fc820(local_108,local_fc,local_f8,local_74c);
              break;
            case 0x19:
            case 0x1a:
              FUN_1800e6c10(local_108,local_fc,local_f8,local_74c);
              break;
            case 0x1b:
              FUN_1800fb520(local_108,local_fc,local_f8,local_1e8._0_4_);
              break;
            case 0x1d:
            case 0x1e:
            case 0x1f:
              FUN_1800e5ea0(local_108,local_fc,local_f8,local_74c);
            }
            if ((pbVar39[0x14] & 4) != 0) {
              FUN_1800ed3d0(local_108,local_fc,local_f8,local_74c);
            }
            if (pbVar39[0x15] == 0x20) {
              FUN_1800ed010(local_108,local_fc,local_f8,local_74c);
            }
            bVar14 = pbVar39[0x17];
            if ((bVar14 & 3) != 0) {
              FUN_1800ebc50(local_108,local_fc,local_f8,local_74c);
              bVar14 = pbVar39[0x17];
            }
            if ((bVar14 & 4) != 0) {
              FUN_1800ec6f0(local_108,local_fc,local_f8,local_74c);
            }
            bVar14 = pbVar39[0x14];
            if ((bVar14 & 3) != 0) {
              FUN_1800ed5e0(local_108,local_fc,local_f8,local_74c);
              bVar14 = pbVar39[0x14];
            }
            if ((bVar14 & 0x18) != 0) {
              FUN_1800ee410(local_108,local_fc,local_f8,local_74c);
            }
            uVar43 = local_1e8._0_4_;
            uVar19 = (uint)local_128 + 1;
          }
          uVar43 = uVar43 + 1;
        }
        FUN_1800e2b60(local_108,local_fc,local_f8,local_74c);
        FUN_1800f4be0(local_108,local_fc,local_f8,local_74c);
        FUN_1800e3cc0(local_108,local_fc,local_f8,local_74c);
        FUN_1800efd80(local_108,local_fc,local_f8,local_74c);
        FUN_1800f08c0(local_108,local_fc,local_f8,local_74c);
        FUN_1800e4cc0(local_108,local_fc,local_f8,local_74c);
        FUN_1800ff3c0(local_108,local_fc,local_f8,local_74c);
        FUN_1800f2540(local_108,local_fc,local_f8,local_74c);
        FUN_1804e5a40(local_108,local_fc,local_f8,local_74c);
        local_2f8 = (PSRWLOCK)(local_108 + 0x238);
        FUN_1804e49e0(local_178);
        uVar43 = local_fc * 0x165667b1 + local_f8 * 0x27d4eb2f + 0xd946b6d0;
        uVar43 = (uVar43 >> 0xd ^ uVar43) * 0x4bf19f61;
        local_110[0] = (float)(uVar43 >> 0x10 ^ uVar43);
        auVar99 = ZEXT1664(ZEXT816(0) << 0x40);
        auVar97 = ZEXT864(DAT_180534030);
        auVar91 = ZEXT464(DAT_1804fbe50);
        for (uVar43 = local_fc << 5; uVar41 = (ulonglong)uVar43, uVar43 < local_fc * 0x20 + 0x20;
            uVar43 = uVar43 + 1) {
          uVar19 = uStack_27d;
          if ((*local_108 & 1) != 0) goto LAB_1804d4bc7;
          iVar18 = uVar43 * 0x165667b1;
          local_188 = CONCAT44(local_188._4_4_,iVar18 + -0x2edc60ca);
          local_190 = uVar41 << 0x20 | 0x80000000;
          local_1a0 = CONCAT44(local_1a0._4_4_,iVar18 + 0x2857fa54);
          local_130 = (byte *)((ulonglong)(uVar43 | 1) << 0x20);
          auVar81 = ZEXT864((ulonglong)((double)uVar41 * DAT_180501b68 + DAT_18052f1a8));
          dVar76 = (double)uVar41 * DAT_1804ff050;
          auVar83 = ZEXT864((ulonglong)(dVar76 + DAT_18052f1a8));
          auVar86 = ZEXT864((ulonglong)(dVar76 + DAT_180534010));
          local_220 = CONCAT44(local_220._4_4_,iVar18 + 0x487ed0c0);
          local_180 = CONCAT44(local_180._4_4_,iVar18 + -0x775fc5be);
          local_2b0 = (byte *)(ulonglong)(iVar18 + 0x4ff8320e);
          for (uVar19 = local_f8 << 5; uVar28 = (ulonglong)uVar19, uVar19 < local_f8 * 0x20 + 0x20;
              uVar19 = uVar19 + 1) {
            uVar52 = *(uint *)((uVar41 % (ulonglong)(uint)(*(int *)(local_108 + 4) << 5)) * 4 +
                               *(longlong *)(local_108 + 0xe0) +
                              (uVar28 % (ulonglong)(uint)(*(int *)(local_108 + 4) << 5)) *
                              *(longlong *)(local_108 + 0xe8) * 4);
            for (uVar46 = 0; uVar46 < 0x1e; uVar46 = uVar46 + 1) {
              auVar88 = ZEXT1664(auVar88._0_16_);
              auVar81 = ZEXT1664(auVar81._0_16_);
              auVar83 = ZEXT1664(auVar83._0_16_);
              auVar86 = ZEXT1664(auVar86._0_16_);
              auVar82 = ZEXT1664(auVar82._0_16_);
              auVar90 = ZEXT1664(auVar90._0_16_);
              auVar91 = ZEXT1664(auVar91._0_16_);
              auVar97 = ZEXT1664(auVar97._0_16_);
              auVar99 = ZEXT1664(auVar99._0_16_);
              FUN_1800e0420(local_108,&local_280,uVar41,uVar28);
              if (((uStack_27d & 0xff) < 0x15) && ((0x100401U >> (uStack_27d & 0x1f) & 1) != 0))
              break;
              uVar52 = uVar52 + 1;
            }
            uVar46 = 0;
            do {
              uVar30 = uVar52 - 1;
              auVar88 = ZEXT1664(auVar88._0_16_);
              auVar81 = ZEXT1664(auVar81._0_16_);
              auVar83 = ZEXT1664(auVar83._0_16_);
              auVar86 = ZEXT1664(auVar86._0_16_);
              auVar82 = ZEXT1664(auVar82._0_16_);
              auVar90 = ZEXT1664(auVar90._0_16_);
              auVar91 = ZEXT1664(auVar91._0_16_);
              auVar97 = ZEXT1664(auVar97._0_16_);
              auVar99 = ZEXT1664(auVar99._0_16_);
              FUN_1800e0420(local_108,&local_280,uVar41,uVar28);
              if ((0x14 < (uStack_27d & 0xff)) || ((0x100401U >> (uStack_27d & 0x1f) & 1) == 0))
              break;
              uVar46 = uVar46 + 1;
              uVar52 = uVar30;
            } while (uVar46 < 0x1e);
            auVar88 = ZEXT1664(auVar88._0_16_);
            auVar81 = ZEXT1664(auVar81._0_16_);
            auVar83 = ZEXT1664(auVar83._0_16_);
            auVar86 = ZEXT1664(auVar86._0_16_);
            auVar82 = ZEXT1664(auVar82._0_16_);
            auVar90 = ZEXT1664(auVar90._0_16_);
            auVar91 = ZEXT1664(auVar91._0_16_);
            auVar97 = ZEXT1664(auVar97._0_16_);
            auVar99 = ZEXT1664(auVar99._0_16_);
            FUN_1800e0420(local_108,&local_280,uVar41,uVar28);
            uVar46 = uStack_27d;
            cVar15 = (char)uStack_27d;
            FUN_180112830(&local_1b0,uVar41,uVar28);
            FUN_18011a750(local_74c,&local_280,uVar41,uVar28);
            fVar58 = (float)CONCAT13(uStack_279,uStack_27d._1_3_);
            if (auVar90._0_4_ < fVar58) {
              FUN_1800e0420(local_108,&local_280,uVar41,uVar28);
              if ((char)uStack_27d == '\n') {
                uVar33 = 0;
                uVar30 = uVar52;
                do {
                  FUN_1800e0420(local_108,&local_280,uVar41,uVar28);
                  if (((char)uStack_27d == '\0') || ((char)uStack_27d == '\x14')) break;
                  uVar30 = uVar30 + 1;
                  uVar33 = uVar33 + 1;
                } while (uVar33 < 0x1e);
                if (0x1f5 < uVar30) {
                  FUN_1800e0420(local_108,&local_280,uVar41,uVar28);
                  if ((((char)uStack_27d == '\n') &&
                      (uVar33 = uVar19 * 0x27d4eb2f + (uint)local_188,
                      uVar33 = (uVar33 >> 0xd ^ uVar33) * 0x4bf19f61,
                      ((uVar33 >> 0x10 ^ uVar33) & 0x3f) == 0)) &&
                     (lVar26 = *(longlong *)(local_120 + 0x8c8f8), lVar26 != 0x80)) {
                    *(longlong *)(local_120 + 0x8c8f8) = lVar26 + 1;
                    lVar26 = lVar26 * 0x20;
                    local_348[lVar26] = 3;
                    auVar72 = vpinsrd_avx(ZEXT416(uVar19),uVar30,2);
                    *(ulonglong *)(local_348 + lVar26 + 8) = local_190;
                    auVar72 = vpsllq_avx(auVar72,0x20);
                    auVar72 = vpor_avx(auVar72,_DAT_180534020);
                    *(undefined1 (*) [16])(local_348 + lVar26 + 0x10) = auVar72;
                  }
                }
              }
            }
            if (((cVar15 == '\x05') &&
                (FUN_18011a360(local_74c,&local_280,uVar41,uVar28),
                auVar90._0_4_ <=
                auVar99._0_4_ + fStack_26c + fStack_268 + fStack_264 + local_260 + fStack_25c)) &&
               (uVar30 = uVar19 * 0x27d4eb2f + (uint)local_1a0,
               uVar30 = (uVar30 >> 0xd ^ uVar30) * 0x4bf19f61, ((uVar30 >> 0x10 ^ uVar30) & 7) == 0)
               ) {
              FUN_18011a360(local_74c,&local_280,uVar41,uVar28);
              auVar72 = vmaxss_avx(ZEXT416((uint)fStack_26c),ZEXT416(DAT_1804fb3c0));
              auVar61 = vmaxss_avx(ZEXT416((uint)fStack_268),auVar72);
              uVar43 = (uint)(byte)((auVar72._0_4_ < fStack_268) + 5);
              if (auVar61._0_4_ < fStack_264) {
                uVar43 = 7;
              }
              auVar72 = vmaxss_avx(ZEXT416((uint)fStack_264),auVar61);
              if (auVar72._0_4_ < local_260) {
                uVar43 = 8;
              }
              auVar72 = vmaxss_avx(ZEXT416((uint)local_260),auVar72);
              if (auVar72._0_4_ < fStack_25c) {
                uVar43 = 9;
              }
              local_110[0] = (float)((int)local_110[0] + 1);
                    /* WARNING: Could not recover jumptable at 0x0001804dab90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)(&DAT_180533198 + *(int *)(&DAT_180533198 + (ulonglong)(uVar43 - 5) * 4)))
                        (local_110[0],
                         &DAT_180533198 + *(int *)(&DAT_180533198 + (ulonglong)(uVar43 - 5) * 4));
              return;
            }
            auVar92 = ZEXT1664(CONCAT88(auVar88._8_8_,(double)uVar28));
            pbVar39 = (byte *)(auVar97._0_8_ + (double)uVar28 * DAT_180501b68);
            if (*(int *)(*(longlong *)
                          ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c)
                < DAT_18059c578) {
              local_1c0 = pbVar39;
              FUN_1804eec14(&DAT_18059c578);
              auVar98 = auVar99._0_16_;
              auVar96 = auVar97._0_16_;
              auVar94 = auVar91._0_16_;
              auVar95 = auVar92._0_16_;
              auVar78 = auVar90._0_16_;
              auVar80 = auVar82._0_16_;
              auVar70 = auVar86._0_16_;
              auVar79 = auVar83._0_16_;
              auVar61 = auVar81._0_16_;
              auVar72 = auVar88._0_16_;
              pbVar39 = local_1c0;
              if (DAT_18059c578 == -1) {
                memcpy(&DAT_18059bb38,&DAT_1805337e8,0x120);
                memcpy(&DAT_18059bc58,&DAT_180533908,0x400);
                _DAT_18059c058 = _DAT_180533d08;
                uRam000000018059c060 = _UNK_180533d10;
                uRam000000018059c068 = _UNK_180533d18;
                uRam000000018059c070 = _UNK_180533d20;
                _DAT_18059c078 = _DAT_180533d28;
                uRam000000018059c080 = _UNK_180533d30;
                uRam000000018059c088 = _UNK_180533d38;
                uRam000000018059c090 = _UNK_180533d40;
                _DAT_18059c098 = _DAT_180533d48;
                uRam000000018059c0a0 = _UNK_180533d50;
                uRam000000018059c0a8 = _UNK_180533d58;
                uRam000000018059c0b0 = _UNK_180533d60;
                _DAT_18059c0b8 = _DAT_180533d68;
                uRam000000018059c0c0 = _UNK_180533d70;
                uRam000000018059c0c8 = _UNK_180533d78;
                uRam000000018059c0d0 = _UNK_180533d80;
                _DAT_18059c0d8 = _DAT_180533d88;
                uRam000000018059c0e0 = _UNK_180533d90;
                uRam000000018059c0e8 = _UNK_180533d98;
                uRam000000018059c0f0 = _UNK_180533da0;
                _DAT_18059c0f8 = _DAT_180533da8;
                uRam000000018059c100 = _UNK_180533db0;
                uRam000000018059c108 = _UNK_180533db8;
                uRam000000018059c110 = _UNK_180533dc0;
                _DAT_18059c118 = _DAT_180533dc8;
                uRam000000018059c120 = _UNK_180533dd0;
                uRam000000018059c128 = _UNK_180533dd8;
                uRam000000018059c130 = _UNK_180533de0;
                _DAT_18059c138 = _DAT_180533de8;
                uRam000000018059c140 = _UNK_180533df0;
                uRam000000018059c148 = _UNK_180533df8;
                uRam000000018059c150 = _UNK_180533e00;
                DAT_18059c558 = _DAT_1804ff020;
                DAT_18059c560 = _UNK_1804ff028;
                uRam000000018059c568 = _UNK_1804ff030;
                uRam000000018059c570 = _UNK_1804ff038;
                lVar26 = 0;
                do {
                  bVar14 = (&DAT_18059c058)[(uint)lVar26 & 0xfe];
                  (&DAT_18059c158)[lVar26] = bVar14;
                  (&DAT_18059c358)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                  bVar14 = (&DAT_18059c058)[(uint)lVar26 + 1 & 0xff];
                  (&DAT_18059c159)[lVar26] = bVar14;
                  (&DAT_18059c359)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                  lVar26 = lVar26 + 2;
                } while (lVar26 != 0x200);
                auVar88 = ZEXT1664(auVar72);
                auVar81 = ZEXT1664(auVar61);
                auVar83 = ZEXT1664(auVar79);
                auVar86 = ZEXT1664(auVar70);
                auVar82 = ZEXT1664(auVar80);
                auVar90 = ZEXT1664(auVar78);
                auVar92 = ZEXT1664(auVar95);
                auVar91 = ZEXT1664(auVar94);
                auVar97 = ZEXT1664(auVar96);
                auVar99 = ZEXT1664(auVar98);
                _Init_thread_footer(&DAT_18059c578);
                pbVar39 = local_1c0;
              }
            }
            auVar65._0_8_ = FUN_1800e2850(&DAT_18059bb38,auVar81._0_8_,pbVar39);
            auVar65._8_56_ = extraout_var_03;
            auVar6._4_4_ = uStack_394;
            auVar6._0_4_ = local_398;
            auVar6._8_4_ = uStack_390;
            auVar6._12_4_ = uStack_38c;
            auVar72 = vandpd_avx(auVar65._0_16_,auVar6);
            if ((auVar72._0_4_ <= auVar91._0_4_) ||
               (uVar30 = (uint)local_110[0] >> 0x10 ^ (uint)local_110[0],
               local_110[0] = (float)((int)local_110[0] + 1), uVar30 = (uVar30 ^ 0x3d) * 9,
               uVar30 = (uVar30 >> 4 ^ uVar30) * 0x27d4eb2d,
               uVar30 = (uVar30 >> 0xf ^ uVar30) * -0x55555555,
               0x2aaaaaaa < (uVar30 >> 1 | (uint)((uVar30 & 1) != 0) << 0x1f))) {
              uVar52 = ((uint)local_110[0] >> 0x10 ^ (uint)local_110[0] ^ 0x3d) * 9;
              uVar52 = (uVar52 >> 4 ^ uVar52) * 0x27d4eb2d;
              uVar52 = uVar52 >> 0xf ^ uVar52;
              fVar58 = (float)((int)local_110[0] + 1U);
              if ((uVar52 * 0x26e978d5 >> 3 | uVar52 * -0x60000000) < 0x418938) {
                uVar52 = 0;
                local_110[0] = (float)((int)local_110[0] + 1U);
                while ((uVar52 < 0x1e &&
                       ((FUN_1800e0420(local_108,&local_280,uVar41,uVar28),
                        0x14 < (uStack_27d & 0xff) || ((0x100401U >> (uStack_27d & 0x1f) & 1) == 0))
                       ))) {
                  uVar52 = uVar52 + 1;
                }
                uVar52 = 0;
                do {
                  FUN_1800e0420(local_108,&local_280,uVar41,uVar28);
                  fVar58 = local_110[0];
                  if ((0x14 < (uStack_27d & 0xff)) || ((0x100401U >> (uStack_27d & 0x1f) & 1) == 0))
                  break;
                  uVar52 = uVar52 + 1;
                } while (uVar52 < 0x1e);
              }
            }
            else {
              if (uVar52 < 0x1ef) {
                FUN_1800e0420(local_108,&local_280,uVar41,uVar28);
                fVar66 = local_110[0];
                if ((char)uStack_27d == '\n') {
                  local_110[0] = (float)((int)local_110[0] + 1);
                  dVar76 = auVar97._0_8_ + auVar92._0_8_ * DAT_1804ff050;
                  if (*(int *)(*(longlong *)
                                ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                              0x3c) < DAT_18059c578) {
                    FUN_1804eec14(&DAT_18059c578);
                    auVar96 = auVar99._0_16_;
                    auVar94 = auVar97._0_16_;
                    auVar95 = auVar91._0_16_;
                    auVar78 = auVar90._0_16_;
                    auVar80 = auVar82._0_16_;
                    auVar70 = auVar86._0_16_;
                    auVar79 = auVar83._0_16_;
                    auVar61 = auVar81._0_16_;
                    auVar72 = auVar88._0_16_;
                    if (DAT_18059c578 == -1) {
                      memcpy(&DAT_18059bb38,&DAT_1805337e8,0x120);
                      memcpy(&DAT_18059bc58,&DAT_180533908,0x400);
                      _DAT_18059c058 = _DAT_180533d08;
                      uRam000000018059c060 = _UNK_180533d10;
                      uRam000000018059c068 = _UNK_180533d18;
                      uRam000000018059c070 = _UNK_180533d20;
                      _DAT_18059c078 = _DAT_180533d28;
                      uRam000000018059c080 = _UNK_180533d30;
                      uRam000000018059c088 = _UNK_180533d38;
                      uRam000000018059c090 = _UNK_180533d40;
                      _DAT_18059c098 = _DAT_180533d48;
                      uRam000000018059c0a0 = _UNK_180533d50;
                      uRam000000018059c0a8 = _UNK_180533d58;
                      uRam000000018059c0b0 = _UNK_180533d60;
                      _DAT_18059c0b8 = _DAT_180533d68;
                      uRam000000018059c0c0 = _UNK_180533d70;
                      uRam000000018059c0c8 = _UNK_180533d78;
                      uRam000000018059c0d0 = _UNK_180533d80;
                      _DAT_18059c0d8 = _DAT_180533d88;
                      uRam000000018059c0e0 = _UNK_180533d90;
                      uRam000000018059c0e8 = _UNK_180533d98;
                      uRam000000018059c0f0 = _UNK_180533da0;
                      _DAT_18059c0f8 = _DAT_180533da8;
                      uRam000000018059c100 = _UNK_180533db0;
                      uRam000000018059c108 = _UNK_180533db8;
                      uRam000000018059c110 = _UNK_180533dc0;
                      _DAT_18059c118 = _DAT_180533dc8;
                      uRam000000018059c120 = _UNK_180533dd0;
                      uRam000000018059c128 = _UNK_180533dd8;
                      uRam000000018059c130 = _UNK_180533de0;
                      _DAT_18059c138 = _DAT_180533de8;
                      uRam000000018059c140 = _UNK_180533df0;
                      uRam000000018059c148 = _UNK_180533df8;
                      uRam000000018059c150 = _UNK_180533e00;
                      DAT_18059c558 = _DAT_1804ff020;
                      DAT_18059c560 = _UNK_1804ff028;
                      uRam000000018059c568 = _UNK_1804ff030;
                      uRam000000018059c570 = _UNK_1804ff038;
                      lVar26 = 0;
                      do {
                        bVar14 = (&DAT_18059c058)[(uint)lVar26 & 0xfe];
                        (&DAT_18059c158)[lVar26] = bVar14;
                        (&DAT_18059c358)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                        bVar14 = (&DAT_18059c058)[(uint)lVar26 + 1 & 0xff];
                        (&DAT_18059c159)[lVar26] = bVar14;
                        (&DAT_18059c359)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                        lVar26 = lVar26 + 2;
                      } while (lVar26 != 0x200);
                      auVar88 = ZEXT1664(auVar72);
                      auVar81 = ZEXT1664(auVar61);
                      auVar83 = ZEXT1664(auVar79);
                      auVar86 = ZEXT1664(auVar70);
                      auVar82 = ZEXT1664(auVar80);
                      auVar90 = ZEXT1664(auVar78);
                      auVar91 = ZEXT1664(auVar95);
                      auVar97 = ZEXT1664(auVar94);
                      auVar99 = ZEXT1664(auVar96);
                      _Init_thread_footer(&DAT_18059c578);
                    }
                  }
                  fVar67 = (float)FUN_1800e2850(&DAT_18059bb38,auVar83._0_8_,dVar76);
                  uVar16 = 0x1ae;
                  fVar58 = DAT_1804fe518;
                  if ((auVar99._0_4_ < fVar67) &&
                     (fVar67 = (float)((int)local_110[0] + 1),
                     uVar46 = ((uint)local_110[0] >> 0x10 ^ (uint)local_110[0] ^ 0x3d) * 9,
                     uVar46 = (uVar46 >> 4 ^ uVar46) * 0x27d4eb2d, local_110[0] = fVar67,
                     ((uVar46 >> 0xf ^ uVar46) & 1) == 0)) {
                    uVar16 = 0x1ad;
                    fVar58 = DAT_1804fe818;
                  }
                  lVar26 = *(longlong *)(local_120 + 0x80048);
                  if (lVar26 == 0x2000) {
                    local_110[0] = (float)((int)local_110[0] + 1U);
                    pbVar24 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                              FUN_1800a4660(cout_exref,"too many details in zone");
                    cVar15 = std::basic_ios<char,struct_std::char_traits<char>_>::widen
                                       ((basic_ios<char,struct_std::char_traits<char>_> *)
                                        (pbVar24 + *(int *)(*(longlong *)pbVar24 + 4)),'\n');
                    std::basic_ostream<char,struct_std::char_traits<char>_>::put(pbVar24,cVar15);
                    std::basic_ostream<char,struct_std::char_traits<char>_>::flush(pbVar24);
                    fVar58 = local_110[0];
                  }
                  else {
                    uVar46 = ((uint)fVar66 >> 0x10 ^ (uint)fVar66 ^ 0x3d) * 9;
                    uVar30 = (uVar46 >> 4 ^ uVar46) * 0x27d4eb2d;
                    uVar46 = ((uint)local_110[0] >> 0x10 ^ (uint)local_110[0] ^ 0x3d) * 9;
                    uVar46 = (uVar46 >> 4 ^ uVar46) * 0x27d4eb2d;
                    fVar66 = (float)((uVar46 >> 0xf ^ uVar46) % 1000000) / DAT_1804fb780;
                    *(longlong *)(local_120 + 0x80048) = lVar26 + 1;
                    lVar26 = lVar26 * 0x40;
                    *(undefined2 *)(local_2d0 + lVar26) = uVar16;
                    *(ulonglong *)(local_2d0 + lVar26 + 8) = local_190;
                    *(ulonglong *)(local_2d0 + lVar26 + 0x10) = uVar28 << 0x20 | 0x80000000;
                    *(ulonglong *)(local_2d0 + lVar26 + 0x18) = (ulonglong)uVar52 << 0x20;
                    *(float *)(local_2d0 + lVar26 + 0x20) = fVar58 * (auVar82._0_4_ + fVar66);
                    *(float *)(local_2d0 + lVar26 + 0x24) =
                         (float)(((uVar30 >> 0xf ^ uVar30) & 3) * 0x5a);
                    *(undefined1 (*) [16])(local_2d0 + lVar26 + 0x28) = ZEXT416(DAT_1804fb290);
                    local_2d0[lVar26 + 0x38] = 0xc;
                    fVar58 = (float)((int)local_110[0] + 1U);
                  }
                  goto LAB_1804da445;
                }
              }
              FUN_1800e0420(local_108,&local_280,uVar41,uVar28);
              dVar76 = auVar92._0_8_;
              if ((auVar90._0_4_ < fVar58) && ((char)uStack_27d == '\n')) {
                uVar30 = 0;
                do {
                  FUN_1800e0420(local_108,&local_280,uVar41,uVar28);
                  dVar76 = auVar92._0_8_;
                  if (((char)uStack_27d == '\0') || ((char)uStack_27d == '\x14')) break;
                  uVar52 = uVar52 + 1;
                  uVar30 = uVar30 + 1;
                } while (uVar30 < 0x1e);
                if (0x1f5 < uVar52) {
                  FUN_1800e0420(local_108,&local_280,uVar41,uVar28);
                  if ((char)uStack_27d == '\n') {
                    iVar18 = rand();
                    lVar26 = *(longlong *)(local_120 + 0x80048);
                    if (lVar26 == 0x2000) {
                      local_110[0] = (float)((int)local_110[0] + 1U);
                      uVar23 = FUN_1800a4660(cout_exref);
                      FUN_1800a4c60(uVar23);
                    }
                    else {
                      uVar30 = ((uint)local_110[0] >> 0x10 ^ (uint)local_110[0] ^ 0x3d) * 9;
                      uVar30 = (uVar30 >> 4 ^ uVar30) * 0x27d4eb2d;
                      *(longlong *)(local_120 + 0x80048) = lVar26 + 1;
                      lVar26 = lVar26 * 0x40;
                      *(ushort *)(local_2d0 + lVar26) =
                           ((short)iVar18 - ((short)iVar18 - (short)(iVar18 >> 0x1f) & 0xfffeU)) + 9
                      ;
                      *(ulonglong *)(local_2d0 + lVar26 + 8) = local_190;
                      *(ulonglong *)(local_2d0 + lVar26 + 0x10) = uVar28 << 0x20 | 0x80000000;
                      *(ulonglong *)(local_2d0 + lVar26 + 0x18) = (ulonglong)uVar52 << 0x20;
                      *(undefined4 *)(local_2d0 + lVar26 + 0x20) = 0x3d99999a;
                      *(float *)(local_2d0 + lVar26 + 0x24) =
                           (float)((uVar30 >> 0xf ^ uVar30) % 0x168);
                      *(undefined1 (*) [16])(local_2d0 + lVar26 + 0x28) = ZEXT416(DAT_1804fb290);
                      local_2d0[lVar26 + 0x38] = 0x40;
                      local_110[0] = (float)((int)local_110[0] + 1U);
                    }
                  }
                }
              }
              uVar45 = uVar28 % (ulonglong)(uint)(*(int *)(local_108 + 4) << 5);
              lVar26 = (uVar41 % (ulonglong)(uint)(*(int *)(local_108 + 4) << 5)) * 4;
              if (((uVar46 & 0xff) < 10) && ((0x268U >> (uVar46 & 0x1f) & 1) != 0)) {
                bVar55 = uVar52 >= 0x1f5;
                if ((uVar52 < 0x1f5) ||
                   (*(float *)(lVar26 + *(longlong *)(local_108 + 0x128) +
                              uVar45 * *(longlong *)(local_108 + 0x130) * 4) <= auVar90._0_4_)) {
                  if ((uVar52 < 0x1f5) ||
                     (*(float *)(*(longlong *)(local_108 + 0x140) + lVar26 +
                                *(longlong *)(local_108 + 0x148) * uVar45 * 4) <= DAT_1804fe5fc))
                  goto LAB_1804db26d;
                  dVar69 = auVar97._0_8_ + dVar76 * DAT_1804ff050;
                  if (*(int *)(*(longlong *)
                                ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                              0x3c) < DAT_18059c578) {
                    FUN_1804eec14(&DAT_18059c578);
                    auVar96 = auVar99._0_16_;
                    auVar94 = auVar97._0_16_;
                    auVar95 = auVar91._0_16_;
                    auVar78 = auVar90._0_16_;
                    auVar80 = auVar82._0_16_;
                    auVar70 = auVar86._0_16_;
                    auVar79 = auVar83._0_16_;
                    auVar61 = auVar81._0_16_;
                    auVar72 = auVar88._0_16_;
                    if (DAT_18059c578 == -1) {
                      memcpy(&DAT_18059bb38,&DAT_1805337e8,0x120);
                      memcpy(&DAT_18059bc58,&DAT_180533908,0x400);
                      _DAT_18059c058 = _DAT_180533d08;
                      uRam000000018059c060 = _UNK_180533d10;
                      uRam000000018059c068 = _UNK_180533d18;
                      uRam000000018059c070 = _UNK_180533d20;
                      _DAT_18059c078 = _DAT_180533d28;
                      uRam000000018059c080 = _UNK_180533d30;
                      uRam000000018059c088 = _UNK_180533d38;
                      uRam000000018059c090 = _UNK_180533d40;
                      _DAT_18059c098 = _DAT_180533d48;
                      uRam000000018059c0a0 = _UNK_180533d50;
                      uRam000000018059c0a8 = _UNK_180533d58;
                      uRam000000018059c0b0 = _UNK_180533d60;
                      _DAT_18059c0b8 = _DAT_180533d68;
                      uRam000000018059c0c0 = _UNK_180533d70;
                      uRam000000018059c0c8 = _UNK_180533d78;
                      uRam000000018059c0d0 = _UNK_180533d80;
                      _DAT_18059c0d8 = _DAT_180533d88;
                      uRam000000018059c0e0 = _UNK_180533d90;
                      uRam000000018059c0e8 = _UNK_180533d98;
                      uRam000000018059c0f0 = _UNK_180533da0;
                      _DAT_18059c0f8 = _DAT_180533da8;
                      uRam000000018059c100 = _UNK_180533db0;
                      uRam000000018059c108 = _UNK_180533db8;
                      uRam000000018059c110 = _UNK_180533dc0;
                      _DAT_18059c118 = _DAT_180533dc8;
                      uRam000000018059c120 = _UNK_180533dd0;
                      uRam000000018059c128 = _UNK_180533dd8;
                      uRam000000018059c130 = _UNK_180533de0;
                      _DAT_18059c138 = _DAT_180533de8;
                      uRam000000018059c140 = _UNK_180533df0;
                      uRam000000018059c148 = _UNK_180533df8;
                      uRam000000018059c150 = _UNK_180533e00;
                      DAT_18059c558 = _DAT_1804ff020;
                      DAT_18059c560 = _UNK_1804ff028;
                      uRam000000018059c568 = _UNK_1804ff030;
                      uRam000000018059c570 = _UNK_1804ff038;
                      lVar26 = 0;
                      do {
                        bVar14 = (&DAT_18059c058)[(uint)lVar26 & 0xfe];
                        (&DAT_18059c158)[lVar26] = bVar14;
                        (&DAT_18059c358)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                        bVar14 = (&DAT_18059c058)[(uint)lVar26 + 1 & 0xff];
                        (&DAT_18059c159)[lVar26] = bVar14;
                        (&DAT_18059c359)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                        lVar26 = lVar26 + 2;
                      } while (lVar26 != 0x200);
                      auVar88 = ZEXT1664(auVar72);
                      auVar81 = ZEXT1664(auVar61);
                      auVar83 = ZEXT1664(auVar79);
                      auVar86 = ZEXT1664(auVar70);
                      auVar82 = ZEXT1664(auVar80);
                      auVar90 = ZEXT1664(auVar78);
                      auVar91 = ZEXT1664(auVar95);
                      auVar97 = ZEXT1664(auVar94);
                      auVar99 = ZEXT1664(auVar96);
                      _Init_thread_footer(&DAT_18059c578);
                    }
                  }
                  fVar58 = (float)FUN_1800e2850(&DAT_18059bb38,auVar83._0_8_,dVar69);
                  dVar76 = dVar76 * DAT_1804ff050 + DAT_180534038;
                  iVar18 = *(int *)(*(longlong *)
                                     ((longlong)ThreadLocalStoragePointer +
                                     (ulonglong)_tls_index * 8) + 0x3c);
                  if (fVar58 <= auVar99._0_4_) {
                    if (iVar18 < DAT_18059c578) {
                      FUN_1804eec14(&DAT_18059c578);
                      auVar96 = auVar99._0_16_;
                      auVar94 = auVar97._0_16_;
                      auVar95 = auVar91._0_16_;
                      auVar78 = auVar90._0_16_;
                      auVar80 = auVar82._0_16_;
                      auVar70 = auVar86._0_16_;
                      auVar79 = auVar83._0_16_;
                      auVar61 = auVar81._0_16_;
                      auVar72 = auVar88._0_16_;
                      if (DAT_18059c578 == -1) {
                        memcpy(&DAT_18059bb38,&DAT_1805337e8,0x120);
                        memcpy(&DAT_18059bc58,&DAT_180533908,0x400);
                        _DAT_18059c058 = _DAT_180533d08;
                        uRam000000018059c060 = _UNK_180533d10;
                        uRam000000018059c068 = _UNK_180533d18;
                        uRam000000018059c070 = _UNK_180533d20;
                        _DAT_18059c078 = _DAT_180533d28;
                        uRam000000018059c080 = _UNK_180533d30;
                        uRam000000018059c088 = _UNK_180533d38;
                        uRam000000018059c090 = _UNK_180533d40;
                        _DAT_18059c098 = _DAT_180533d48;
                        uRam000000018059c0a0 = _UNK_180533d50;
                        uRam000000018059c0a8 = _UNK_180533d58;
                        uRam000000018059c0b0 = _UNK_180533d60;
                        _DAT_18059c0b8 = _DAT_180533d68;
                        uRam000000018059c0c0 = _UNK_180533d70;
                        uRam000000018059c0c8 = _UNK_180533d78;
                        uRam000000018059c0d0 = _UNK_180533d80;
                        _DAT_18059c0d8 = _DAT_180533d88;
                        uRam000000018059c0e0 = _UNK_180533d90;
                        uRam000000018059c0e8 = _UNK_180533d98;
                        uRam000000018059c0f0 = _UNK_180533da0;
                        _DAT_18059c0f8 = _DAT_180533da8;
                        uRam000000018059c100 = _UNK_180533db0;
                        uRam000000018059c108 = _UNK_180533db8;
                        uRam000000018059c110 = _UNK_180533dc0;
                        _DAT_18059c118 = _DAT_180533dc8;
                        uRam000000018059c120 = _UNK_180533dd0;
                        uRam000000018059c128 = _UNK_180533dd8;
                        uRam000000018059c130 = _UNK_180533de0;
                        _DAT_18059c138 = _DAT_180533de8;
                        uRam000000018059c140 = _UNK_180533df0;
                        uRam000000018059c148 = _UNK_180533df8;
                        uRam000000018059c150 = _UNK_180533e00;
                        DAT_18059c558 = _DAT_1804ff020;
                        DAT_18059c560 = _UNK_1804ff028;
                        uRam000000018059c568 = _UNK_1804ff030;
                        uRam000000018059c570 = _UNK_1804ff038;
                        lVar26 = 0;
                        do {
                          bVar14 = (&DAT_18059c058)[(uint)lVar26 & 0xfe];
                          (&DAT_18059c158)[lVar26] = bVar14;
                          (&DAT_18059c358)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                          bVar14 = (&DAT_18059c058)[(uint)lVar26 + 1 & 0xff];
                          (&DAT_18059c159)[lVar26] = bVar14;
                          (&DAT_18059c359)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                          lVar26 = lVar26 + 2;
                        } while (lVar26 != 0x200);
                        auVar88 = ZEXT1664(auVar72);
                        auVar81 = ZEXT1664(auVar61);
                        auVar83 = ZEXT1664(auVar79);
                        auVar86 = ZEXT1664(auVar70);
                        auVar82 = ZEXT1664(auVar80);
                        auVar90 = ZEXT1664(auVar78);
                        auVar91 = ZEXT1664(auVar95);
                        auVar97 = ZEXT1664(auVar94);
                        auVar99 = ZEXT1664(auVar96);
                        _Init_thread_footer(&DAT_18059c578);
                      }
                    }
                    fVar58 = (float)FUN_1800e2850(&DAT_18059bb38,auVar86._0_8_,dVar76);
                    uVar17 = auVar90._0_4_ < fVar58 ^ 0x107;
                  }
                  else {
                    if (iVar18 < DAT_18059c578) {
                      FUN_1804eec14(&DAT_18059c578);
                      auVar96 = auVar99._0_16_;
                      auVar94 = auVar97._0_16_;
                      auVar95 = auVar91._0_16_;
                      auVar78 = auVar90._0_16_;
                      auVar80 = auVar82._0_16_;
                      auVar70 = auVar86._0_16_;
                      auVar79 = auVar83._0_16_;
                      auVar61 = auVar81._0_16_;
                      auVar72 = auVar88._0_16_;
                      if (DAT_18059c578 == -1) {
                        memcpy(&DAT_18059bb38,&DAT_1805337e8,0x120);
                        memcpy(&DAT_18059bc58,&DAT_180533908,0x400);
                        _DAT_18059c058 = _DAT_180533d08;
                        uRam000000018059c060 = _UNK_180533d10;
                        uRam000000018059c068 = _UNK_180533d18;
                        uRam000000018059c070 = _UNK_180533d20;
                        _DAT_18059c078 = _DAT_180533d28;
                        uRam000000018059c080 = _UNK_180533d30;
                        uRam000000018059c088 = _UNK_180533d38;
                        uRam000000018059c090 = _UNK_180533d40;
                        _DAT_18059c098 = _DAT_180533d48;
                        uRam000000018059c0a0 = _UNK_180533d50;
                        uRam000000018059c0a8 = _UNK_180533d58;
                        uRam000000018059c0b0 = _UNK_180533d60;
                        _DAT_18059c0b8 = _DAT_180533d68;
                        uRam000000018059c0c0 = _UNK_180533d70;
                        uRam000000018059c0c8 = _UNK_180533d78;
                        uRam000000018059c0d0 = _UNK_180533d80;
                        _DAT_18059c0d8 = _DAT_180533d88;
                        uRam000000018059c0e0 = _UNK_180533d90;
                        uRam000000018059c0e8 = _UNK_180533d98;
                        uRam000000018059c0f0 = _UNK_180533da0;
                        _DAT_18059c0f8 = _DAT_180533da8;
                        uRam000000018059c100 = _UNK_180533db0;
                        uRam000000018059c108 = _UNK_180533db8;
                        uRam000000018059c110 = _UNK_180533dc0;
                        _DAT_18059c118 = _DAT_180533dc8;
                        uRam000000018059c120 = _UNK_180533dd0;
                        uRam000000018059c128 = _UNK_180533dd8;
                        uRam000000018059c130 = _UNK_180533de0;
                        _DAT_18059c138 = _DAT_180533de8;
                        uRam000000018059c140 = _UNK_180533df0;
                        uRam000000018059c148 = _UNK_180533df8;
                        uRam000000018059c150 = _UNK_180533e00;
                        DAT_18059c558 = _DAT_1804ff020;
                        DAT_18059c560 = _UNK_1804ff028;
                        uRam000000018059c568 = _UNK_1804ff030;
                        uRam000000018059c570 = _UNK_1804ff038;
                        lVar26 = 0;
                        do {
                          bVar14 = (&DAT_18059c058)[(uint)lVar26 & 0xfe];
                          (&DAT_18059c158)[lVar26] = bVar14;
                          (&DAT_18059c358)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                          bVar14 = (&DAT_18059c058)[(uint)lVar26 + 1 & 0xff];
                          (&DAT_18059c159)[lVar26] = bVar14;
                          (&DAT_18059c359)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                          lVar26 = lVar26 + 2;
                        } while (lVar26 != 0x200);
                        auVar88 = ZEXT1664(auVar72);
                        auVar81 = ZEXT1664(auVar61);
                        auVar83 = ZEXT1664(auVar79);
                        auVar86 = ZEXT1664(auVar70);
                        auVar82 = ZEXT1664(auVar80);
                        auVar90 = ZEXT1664(auVar78);
                        auVar91 = ZEXT1664(auVar95);
                        auVar97 = ZEXT1664(auVar94);
                        auVar99 = ZEXT1664(auVar96);
                        _Init_thread_footer(&DAT_18059c578);
                      }
                    }
                    fVar58 = (float)FUN_1800e2850(&DAT_18059bb38,auVar86._0_8_,dVar76);
                    uVar17 = auVar99._0_4_ < fVar58 ^ 0x105;
                  }
                  fVar58 = (float)((int)local_110[0] + 1);
                  uVar25 = 6;
                  fVar66 = DAT_1804fe818;
                  if ((uVar17 & 0x106) == 0x106) {
                    uVar46 = uVar19 * 0x27d4eb2f + (int)(float)local_220;
                    uVar46 = (uVar46 >> 0xd ^ uVar46) * 0x4bf19f61;
                    fVar66 = (float)(uVar46 >> 8 ^ uVar46 >> 0x18) * DAT_180534040 * DAT_1804fe628 +
                             DAT_1804fe628;
                    uVar25 = 2;
                  }
                  if ((cVar15 == '\x03') || ((uVar17 & 0x106) == 0x104)) {
                    lVar26 = *(longlong *)(local_120 + 0x80048);
                    if (lVar26 == 0x2000) {
                      local_110[0] = fVar58;
                      uVar23 = FUN_1800a4660(cout_exref);
                      FUN_1800a4c60(uVar23);
                      fVar58 = local_110[0];
                    }
                    else {
                      uVar46 = ((uint)local_110[0] >> 0x10 ^ (uint)local_110[0] ^ 0x3d) * 9;
                      uVar46 = (uVar46 >> 4 ^ uVar46) * 0x27d4eb2d;
                      *(longlong *)(local_120 + 0x80048) = lVar26 + 1;
                      lVar26 = lVar26 * 0x40;
                      *(ushort *)(local_2d0 + lVar26) = uVar17;
                      *(ulonglong *)(local_2d0 + lVar26 + 8) = local_190;
                      *(ulonglong *)(local_2d0 + lVar26 + 0x10) = uVar28 << 0x20 | 0x80000000;
                      *(ulonglong *)(local_2d0 + lVar26 + 0x18) = (ulonglong)uVar52 << 0x20;
                      *(float *)(local_2d0 + lVar26 + 0x20) = fVar66;
                      *(float *)(local_2d0 + lVar26 + 0x24) =
                           (float)((uVar46 >> 0xf ^ uVar46) % 0x168);
                      *(undefined1 (*) [16])(local_2d0 + lVar26 + 0x28) = ZEXT416(DAT_1804fb290);
                      local_2d0[lVar26 + 0x38] = uVar25;
                    }
                  }
                }
                else {
                  dVar76 = auVar97._0_8_ + dVar76 * DAT_1804ff050;
                  if (*(int *)(*(longlong *)
                                ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                              0x3c) < DAT_18059c578) {
                    FUN_1804eec14(&DAT_18059c578);
                    auVar96 = auVar99._0_16_;
                    auVar94 = auVar97._0_16_;
                    auVar95 = auVar91._0_16_;
                    auVar78 = auVar90._0_16_;
                    auVar80 = auVar82._0_16_;
                    auVar70 = auVar86._0_16_;
                    auVar79 = auVar83._0_16_;
                    auVar61 = auVar81._0_16_;
                    auVar72 = auVar88._0_16_;
                    if (DAT_18059c578 == -1) {
                      memcpy(&DAT_18059bb38,&DAT_1805337e8,0x120);
                      memcpy(&DAT_18059bc58,&DAT_180533908,0x400);
                      _DAT_18059c058 = _DAT_180533d08;
                      uRam000000018059c060 = _UNK_180533d10;
                      uRam000000018059c068 = _UNK_180533d18;
                      uRam000000018059c070 = _UNK_180533d20;
                      _DAT_18059c078 = _DAT_180533d28;
                      uRam000000018059c080 = _UNK_180533d30;
                      uRam000000018059c088 = _UNK_180533d38;
                      uRam000000018059c090 = _UNK_180533d40;
                      _DAT_18059c098 = _DAT_180533d48;
                      uRam000000018059c0a0 = _UNK_180533d50;
                      uRam000000018059c0a8 = _UNK_180533d58;
                      uRam000000018059c0b0 = _UNK_180533d60;
                      _DAT_18059c0b8 = _DAT_180533d68;
                      uRam000000018059c0c0 = _UNK_180533d70;
                      uRam000000018059c0c8 = _UNK_180533d78;
                      uRam000000018059c0d0 = _UNK_180533d80;
                      _DAT_18059c0d8 = _DAT_180533d88;
                      uRam000000018059c0e0 = _UNK_180533d90;
                      uRam000000018059c0e8 = _UNK_180533d98;
                      uRam000000018059c0f0 = _UNK_180533da0;
                      _DAT_18059c0f8 = _DAT_180533da8;
                      uRam000000018059c100 = _UNK_180533db0;
                      uRam000000018059c108 = _UNK_180533db8;
                      uRam000000018059c110 = _UNK_180533dc0;
                      _DAT_18059c118 = _DAT_180533dc8;
                      uRam000000018059c120 = _UNK_180533dd0;
                      uRam000000018059c128 = _UNK_180533dd8;
                      uRam000000018059c130 = _UNK_180533de0;
                      _DAT_18059c138 = _DAT_180533de8;
                      uRam000000018059c140 = _UNK_180533df0;
                      uRam000000018059c148 = _UNK_180533df8;
                      uRam000000018059c150 = _UNK_180533e00;
                      DAT_18059c558 = _DAT_1804ff020;
                      DAT_18059c560 = _UNK_1804ff028;
                      uRam000000018059c568 = _UNK_1804ff030;
                      uRam000000018059c570 = _UNK_1804ff038;
                      lVar26 = 0;
                      do {
                        bVar14 = (&DAT_18059c058)[(uint)lVar26 & 0xfe];
                        (&DAT_18059c158)[lVar26] = bVar14;
                        (&DAT_18059c358)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                        bVar14 = (&DAT_18059c058)[(uint)lVar26 + 1 & 0xff];
                        (&DAT_18059c159)[lVar26] = bVar14;
                        (&DAT_18059c359)[lVar26] = bVar14 + (bVar14 / 3 & 0xfc) * -3;
                        lVar26 = lVar26 + 2;
                      } while (lVar26 != 0x200);
                      auVar88 = ZEXT1664(auVar72);
                      auVar81 = ZEXT1664(auVar61);
                      auVar83 = ZEXT1664(auVar79);
                      auVar86 = ZEXT1664(auVar70);
                      auVar82 = ZEXT1664(auVar80);
                      auVar90 = ZEXT1664(auVar78);
                      auVar91 = ZEXT1664(auVar95);
                      auVar97 = ZEXT1664(auVar94);
                      auVar99 = ZEXT1664(auVar96);
                      _Init_thread_footer(&DAT_18059c578);
                    }
                  }
                  fVar66 = (float)FUN_1800e2850(&DAT_18059bb38,auVar83._0_8_,dVar76);
                  uVar25 = 6;
                  fVar58 = DAT_1804fe818;
                  if (fVar66 <= auVar99._0_4_) {
                    uVar46 = uVar19 * 0x27d4eb2f + (int)(float)local_180;
                    uVar46 = (uVar46 >> 0xd ^ uVar46) * 0x4bf19f61;
                    fVar58 = (float)(uVar46 >> 8 ^ uVar46 >> 0x18) * DAT_180534040 * DAT_1804fe6b8 +
                             DAT_1804fe54c;
                    uVar25 = 2;
                  }
                  lVar26 = *(longlong *)(local_120 + 0x80048);
                  if (lVar26 == 0x2000) {
                    local_110[0] = (float)((int)local_110[0] + 1U);
                    pbVar24 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                              FUN_1800a4660(cout_exref,"too many details in zone");
                    cVar15 = std::basic_ios<char,struct_std::char_traits<char>_>::widen
                                       ((basic_ios<char,struct_std::char_traits<char>_> *)
                                        (pbVar24 + *(int *)(*(longlong *)pbVar24 + 4)),'\n');
                    std::basic_ostream<char,struct_std::char_traits<char>_>::put(pbVar24,cVar15);
                    std::basic_ostream<char,struct_std::char_traits<char>_>::flush(pbVar24);
                    fVar58 = local_110[0];
                  }
                  else {
                    uVar46 = ((uint)local_110[0] >> 0x10 ^ (uint)local_110[0] ^ 0x3d) * 9;
                    uVar46 = (uVar46 >> 4 ^ uVar46) * 0x27d4eb2d;
                    *(longlong *)(local_120 + 0x80048) = lVar26 + 1;
                    lVar26 = lVar26 * 0x40;
                    *(ushort *)(local_2d0 + lVar26) = auVar99._0_4_ < fVar66 ^ 0x103;
                    *(ulonglong *)(local_2d0 + lVar26 + 8) = local_190;
                    *(ulonglong *)(local_2d0 + lVar26 + 0x10) = uVar28 << 0x20 | 0x80000000;
                    *(ulonglong *)(local_2d0 + lVar26 + 0x18) = (ulonglong)uVar52 << 0x20;
                    *(float *)(local_2d0 + lVar26 + 0x20) = fVar58;
                    *(float *)(local_2d0 + lVar26 + 0x24) =
                         (float)(((uVar46 >> 0xf ^ uVar46) & 3) * 0x5a);
                    *(undefined1 (*) [16])(local_2d0 + lVar26 + 0x28) = ZEXT416(DAT_1804fb290);
                    local_2d0[lVar26 + 0x38] = uVar25;
                    fVar58 = (float)((int)local_110[0] + 1U);
                  }
                }
              }
              else {
                bVar55 = 500 < uVar52;
LAB_1804db26d:
                fVar58 = local_110[0];
                if ((cVar15 == '\x03') && (bVar55)) {
                  FUN_1804e6b20(&local_280,uVar41,uVar28,uVar52);
                  lVar26 = *(longlong *)(local_120 + 0x80048);
                  if (lVar26 == 0x2000) {
                    uVar23 = FUN_1800a4660(cout_exref);
                    FUN_1800a4c60(uVar23);
                  }
                  else {
                    *(longlong *)(local_120 + 0x80048) = lVar26 + 1;
                    auVar11._4_4_ = fStack_25c;
                    auVar11._0_4_ = local_260;
                    auVar11._8_4_ = uStack_258;
                    auVar11._12_2_ = uStack_254;
                    auVar11._14_2_ = uStack_252;
                    auVar11._16_8_ = uStack_250;
                    auVar11._24_4_ = uStack_248;
                    auVar11._28_4_ = uStack_244;
                    *(undefined1 (*) [32])(local_2d0 + lVar26 * 0x40 + 0x20) = auVar11;
                    puVar1 = (undefined8 *)(local_2d0 + lVar26 * 0x40);
                    *puVar1 = CONCAT17(uStack_279,
                                       CONCAT43(uStack_27d,
                                                CONCAT12(bStack_27e,CONCAT11(uStack_27f,local_280)))
                                      );
                    puVar1[1] = CONCAT17(uStack_271,
                                         CONCAT25(uStack_273,CONCAT14(cStack_274,fStack_278)));
                    puVar1[2] = CONCAT44(fStack_26c,fStack_270);
                    puVar1[3] = CONCAT44(fStack_264,fStack_268);
                  }
                  uVar46 = uVar19 * 0x27d4eb2f + (int)local_2b0;
                  uVar46 = (uVar46 >> 0xd ^ uVar46) * 0x4bf19f61;
                  uVar46 = uVar46 >> 0x10 ^ uVar46;
                  fVar58 = local_110[0];
                  if (((uVar46 * -0x55555555 >> 7 | uVar46 * 0x56000000) < 0xaaaaab) &&
                     (lVar26 = *(longlong *)(local_120 + 0x8c8f8), lVar26 != 0x80)) {
                    *(longlong *)(local_120 + 0x8c8f8) = lVar26 + 1;
                    lVar26 = lVar26 * 0x20;
                    local_348[lVar26] = 2;
                    auVar72 = vpinsrd_avx(ZEXT416(uVar19),uVar52,2);
                    *(ulonglong *)(local_348 + lVar26 + 8) = local_190;
                    auVar72 = vpsllq_avx(auVar72,0x20);
                    auVar72 = vpor_avx(auVar72,_DAT_180534020);
                    *(undefined1 (*) [16])(local_348 + lVar26 + 0x10) = auVar72;
                  }
                }
              }
            }
LAB_1804da445:
            local_110[0] = fVar58;
          }
        }
        FUN_1804e73c0(local_108,local_fc,local_f8,local_74c);
        FUN_1804d36f0(local_120);
        FUN_1804dcf70(local_108,local_120,local_fc,local_f8);
        uVar19 = uStack_27d;
        if ((*local_108 & 1) == 0) {
          uVar23 = FUN_180131cb0();
          cVar15 = FUN_1804e8330(local_108,local_fc,local_f8,uVar23);
          local_328 = '\x01';
          if ((cVar15 != '\0') &&
             (((*(longlong *)(local_120 + 0x8da60) != 0 || (*(longlong *)(local_120 + 0x8fab0) != 0)
               ) || (*(longlong *)(local_120 + 0x80048) != 0)))) {
            LOCK();
            *(longlong *)(local_108 + 0x1e8) = *(longlong *)(local_108 + 0x1e8) + 1;
            UNLOCK();
          }
          FUN_1804e4a60(local_178,local_350);
          FUN_1804e4a60(local_178,local_310);
          FUN_1804e4a60(local_178,local_3a0);
          FUN_1804e4a60(local_178,local_2f8);
          uVar19 = uStack_27d;
        }
LAB_1804d4bc7:
        uStack_27d = uVar19;
        uVar19 = local_32c;
        uVar43 = local_330;
        pbVar39 = local_338;
        SRWLock = local_2f0;
        if (local_328 == '\0') {
          FUN_1804e8ca0(local_338,local_330,local_32c);
          lVar26 = FUN_180131cb0();
          *(longlong *)
           (((ulonglong)uVar19 % (ulonglong)*(uint *)(pbVar39 + 4)) * *(longlong *)(pbVar39 + 0xb8)
            * 0x90d20 + 0x38 +
           ((ulonglong)uVar43 % (ulonglong)*(uint *)(pbVar39 + 4)) * 0x90d20 +
           *(longlong *)(pbVar39 + 0xb0)) = lVar26 + 1000;
          SRWLock = local_2f0;
        }
      }
      ReleaseSRWLockExclusive(SRWLock);
    }
    else {
      FUN_1804e4890("terrain_generation_rejected"," reason=coordinate_overflow chunk_x=",&local_fc,
                    " chunk_y=");
    }
  }
LAB_1804d4c4b:
joined_r0x0001804d4c55:
  if (local_178 != (undefined1  [8])0x0) {
    LOCK();
    *(int *)local_178 = *(int *)local_178 + -1;
    UNLOCK();
  }
  if (auStack_170 != (undefined1  [8])0x0) {
    LOCK();
    *(int *)auStack_170 = *(int *)auStack_170 + -1;
    UNLOCK();
  }
  if (pbStack_168 != (byte *)0x0) {
    LOCK();
    *(int *)pbStack_168 = *(int *)pbStack_168 + -1;
    UNLOCK();
  }
  if (pbStack_160 != (byte *)0x0) {
    LOCK();
    *(int *)pbStack_160 = *(int *)pbStack_160 + -1;
    UNLOCK();
  }
  if (local_158 != (undefined1  [8])0x0) {
    LOCK();
    *(int *)local_158 = *(int *)local_158 + -1;
    UNLOCK();
  }
  if (pbStack_150 != (byte *)0x0) {
    LOCK();
    *(int *)pbStack_150 = *(int *)pbStack_150 + -1;
    UNLOCK();
  }
  if (pbStack_148 != (byte *)0x0) {
    LOCK();
    *(int *)pbStack_148 = *(int *)pbStack_148 + -1;
    UNLOCK();
  }
  if (pbStack_140 != (byte *)0x0) {
    LOCK();
    *(int *)pbStack_140 = *(int *)pbStack_140 + -1;
    UNLOCK();
  }
  if (local_138 != (byte *)0x0) {
    LOCK();
    *(int *)local_138 = *(int *)local_138 + -1;
    UNLOCK();
  }
  return;
LAB_1804d3f20:
  lVar26 = lVar26 + 1;
  if (lVar26 == 0x40) goto LAB_1804d40c0;
  goto LAB_1804d3f2d;
LAB_1804d40c0:
  uVar41 = *(ulonglong *)(local_2b0 + 0x301910);
  if (uVar41 < 0x20) {
    *(ulonglong *)(local_2b0 + 0x301910) = uVar41 + 1;
  }
  else {
    uVar19 = FUN_18022ee10(local_2b0,&local_1960);
    uVar41 = (ulonglong)uVar19;
    if (uVar19 == 0xffffffff) {
      bVar3 = false;
      bVar55 = false;
      puVar51 = local_120;
      goto joined_r0x0001804d44ef;
    }
  }
  pbVar35 = local_2b0;
  iVar32 = (int)uVar41;
  pbVar47 = (byte *)((uVar41 & 0xffffffff) * 0x180c0);
  pbVar27 = local_2b0 + (longlong)pbVar47 + 0x18028;
  iVar18 = _Mtx_lock();
  if (iVar18 == 0) {
    pbVar47 = pbVar47 + (longlong)pbVar35;
    if (*(int *)(pbVar47 + 0x18074) == 0x7fffffff) {
      pbVar47[0x18074] = 0xfe;
      pbVar47[0x18075] = 0xff;
      pbVar47[0x18076] = 0xff;
      pbVar47[0x18077] = 0x7f;
      std::_Throw_Cpp_error(6);
      goto LAB_1804d4e72;
    }
    *(PSRWLOCK *)pbVar47 = local_2f0;
    pbVar47[0x18010] = 1;
    pbVar47[0x18014] = 1;
    pbVar47[0x18015] = 0;
    pbVar47[0x18016] = 0;
    pbVar47[0x18017] = 0;
    pbVar47[0x18018] = 1;
    pbVar47[0x18019] = 0;
    pbVar47[0x1801a] = 0;
    pbVar47[0x1801b] = 0;
    _Mtx_unlock(pbVar27);
    pbVar47[0x1801c] = 0xff;
    pbVar47[0x1801d] = 0xff;
    pbVar47[0x1801e] = 0xff;
    pbVar47[0x1801f] = 0xff;
    uVar19 = *(uint *)(local_2b0 + 0x301904);
    *(uint *)(pbVar47 + 0x18020) = uVar19;
    if ((ulonglong)uVar19 != 0xffffffff) {
      *(int *)(local_2b0 + (ulonglong)uVar19 * 0x180c0 + 0x1801c) = iVar32;
    }
    *(int *)(local_2b0 + 0x301904) = iVar32;
    if (*(int *)(local_2b0 + 0x301908) == -1) {
      *(int *)(local_2b0 + 0x301908) = iVar32;
    }
    lVar26 = 0x40;
    puVar51 = local_120;
    do {
      uVar19 = (uint)puVar51;
      uVar41 = (ulonglong)(uVar19 & 0x3f);
      if ((((0xfffffffd < *(uint *)(local_2b0 + (ulonglong)(uVar19 & 0x3f) * 4 + 0x301800)) ||
           (uVar41 = (ulonglong)(uVar19 + 1 & 0x3f),
           0xfffffffd < *(uint *)(local_2b0 + uVar41 * 4 + 0x301800))) ||
          (uVar41 = (ulonglong)(uVar19 + 2 & 0x3f),
          0xfffffffd < *(uint *)(local_2b0 + uVar41 * 4 + 0x301800))) ||
         (uVar41 = (ulonglong)(uVar19 + 3 & 0x3f),
         0xfffffffd < *(uint *)(local_2b0 + uVar41 * 4 + 0x301800))) {
        *(int *)(local_2b0 + uVar41 * 4 + 0x301800) = iVar32;
        break;
      }
      puVar51 = puVar51 + 4;
      lVar26 = lVar26 + -4;
    } while (lVar26 != 0);
    if ((local_1960 == (PSRWLOCK)0x0) || (local_1958 == '\0')) {
      FUN_1801233f0(1);
      pbVar39 = local_2b0;
      goto LAB_1804d4e50;
    }
    ReleaseSRWLockExclusive(local_1960);
    local_1958 = '\0';
    pbVar39 = (byte *)0x0;
    FUN_18022f120(local_1a0 & 0xffffffff,local_180,pbVar47 + 8);
    iVar18 = _Mtx_lock(pbVar27);
    if (iVar18 != 0) goto LAB_1804d4eb2;
    if (*(int *)(pbVar47 + 0x18074) == 0x7fffffff) goto LAB_1804d4e86;
    pbVar47[0x18014] = 2;
    pbVar47[0x18015] = 0;
    pbVar47[0x18016] = 0;
    pbVar47[0x18017] = 0;
    _Mtx_unlock(pbVar27);
    pbVar35 = pbVar47 + 0x18078;
    _Cnd_broadcast(pbVar35);
    puVar51 = local_120;
    uVar19 = (uint)(float)local_220;
    if ((local_3ec < (uint)(float)local_220) && (uVar46 = local_3ec, local_3e8 < (uint)pbVar49)) {
      do {
        if (local_3e8 < (uint)pbVar49) {
          pbVar39 = (byte *)CONCAT71((int7)((ulonglong)pbVar39 >> 8),
                                     (uint)local_188 <= uVar46 || uVar46 < (uint)(float)local_190);
          if ((uint)local_188 > uVar46 && uVar46 >= (uint)(float)local_190) {
            pbVar39 = (byte *)(ulonglong)(local_3e8 << 6);
            uVar30 = local_3e8;
            do {
              if (uVar30 < uVar43 && uVar52 <= uVar30) {
                uVar41 = (ulonglong)((uint)pbVar39 & 0xfc0 | uVar46 & 0x3f);
                lVar26 = (ulonglong)(uVar30 - local_3e8) * 6 + (ulonglong)(uVar46 - local_3ec);
                *(undefined8 *)(abStack_73e + lVar26 * 0x18 + 2) =
                     *(undefined8 *)(pbVar47 + uVar41 * 0x18 + 0x1e);
                uVar23 = *(undefined8 *)(pbVar47 + uVar41 * 0x18 + 0xe + 8);
                lVar26 = lVar26 * 0x18;
                *(undefined8 *)(local_74c + lVar26) = *(undefined8 *)(pbVar47 + uVar41 * 0x18 + 0xe)
                ;
                *(undefined8 *)(abStack_73e + lVar26 + -6) = uVar23;
                pbVar49 = (byte *)(ulonglong)local_3e0;
              }
              uVar30 = uVar30 + 1;
              pbVar39 = (byte *)(ulonglong)((uint)pbVar39 + 0x40);
              uVar19 = local_3e4;
            } while (uVar30 < (uint)pbVar49);
          }
        }
        uVar46 = uVar46 + 1;
      } while (uVar46 < uVar19);
    }
    local_220 = CONCAT44(local_220._4_4_,uVar19);
    iVar18 = _Mtx_lock(pbVar27);
    if (iVar18 != 0) goto LAB_1804d4e7c;
    if (*(int *)(pbVar47 + 0x18074) != 0x7fffffff) {
      *(int *)(pbVar47 + 0x18018) = *(int *)(pbVar47 + 0x18018) + -1;
      _Mtx_unlock(pbVar27);
LAB_1804d4400:
      _Cnd_broadcast(pbVar35);
      bVar3 = true;
      bVar55 = true;
joined_r0x0001804d44ef:
      if (local_1958 == '\x01') {
        ReleaseSRWLockExclusive(local_1960);
        bVar55 = bVar3;
      }
      if (bVar55) goto LAB_1804d3e50;
      goto LAB_1804d3ef2;
    }
  }
  else {
LAB_1804d4e72:
    std::_Throw_Cpp_error(5);
LAB_1804d4e7c:
    std::_Throw_Cpp_error(5);
LAB_1804d4e86:
    pbVar47[0x18074] = 0xfe;
    pbVar47[0x18075] = 0xff;
    pbVar47[0x18076] = 0xff;
    pbVar47[0x18077] = 0x7f;
    std::_Throw_Cpp_error(6);
  }
  pbVar47[0x18074] = 0xfe;
  pbVar47[0x18075] = 0xff;
  pbVar47[0x18076] = 0xff;
  pbVar47[0x18077] = 0x7f;
  std::_Throw_Cpp_error(6);
LAB_1804d4eb2:
  std::_Throw_Cpp_error(5);
  goto LAB_1804d4ebc;
LAB_1804d3e50:
  uVar19 = (int)local_180 + 1;
  pbVar39 = local_350;
  uVar43 = (uint)local_1a0;
  goto LAB_1804d3e68;
LAB_1804d9360:
  lVar26 = lVar26 + 1;
  if (lVar26 == 0x40) goto LAB_1804d9540;
  goto LAB_1804d936d;
LAB_1804d9883:
  pbVar39 = local_2e0;
  if ((((char)local_188 != '\0') || (bVar14 == 10)) ||
     (pbVar35 = local_1c0 + 1, (uVar43 & 0x1b) != 0)) goto LAB_1804d998d;
  goto LAB_1804d9280;
LAB_1804d9540:
  uVar41 = *(ulonglong *)(local_2b0 + 0x301910);
  if (uVar41 < 0x20) {
    *(ulonglong *)(local_2b0 + 0x301910) = uVar41 + 1;
  }
  else {
    uVar19 = FUN_18022ee10(local_2b0,&local_1b0);
    uVar41 = (ulonglong)uVar19;
    if (uVar19 == 0xffffffff) {
      bVar55 = false;
      uVar41 = local_190;
      pbVar49 = local_108;
      goto joined_r0x0001804d97c3;
    }
  }
  pbVar49 = local_2b0;
  iVar32 = (int)uVar41;
  puVar50 = (ulonglong *)((uVar41 & 0xffffffff) * 0x180c0);
  pbVar39 = local_2b0 + (longlong)puVar50 + 0x18028;
  iVar18 = _Mtx_lock(pbVar39);
  if (iVar18 == 0) {
    puVar50 = (ulonglong *)((longlong)puVar50 + (longlong)pbVar49);
    if (*(int *)((longlong)puVar50 + 0x18074) == 0x7fffffff) goto LAB_1804dc0ec;
    *puVar50 = local_220;
    *(byte *)(puVar50 + 0x3002) = 1;
    pbVar35 = (byte *)((longlong)puVar50 + 0x18014);
    pbVar35[0] = 1;
    pbVar35[1] = 0;
    pbVar35[2] = 0;
    pbVar35[3] = 0;
    pbVar35[4] = 1;
    pbVar35[5] = 0;
    pbVar35[6] = 0;
    pbVar35[7] = 0;
    _Mtx_unlock(pbVar39);
    pbVar35 = (byte *)((longlong)puVar50 + 0x1801c);
    pbVar35[0] = 0xff;
    pbVar35[1] = 0xff;
    pbVar35[2] = 0xff;
    pbVar35[3] = 0xff;
    uVar43 = *(uint *)(pbVar49 + 0x301904);
    *(uint *)(puVar50 + 0x3004) = uVar43;
    if ((ulonglong)uVar43 != 0xffffffff) {
      *(int *)(pbVar49 + (ulonglong)uVar43 * 0x180c0 + 0x1801c) = iVar32;
    }
    *(int *)(pbVar49 + 0x301904) = iVar32;
    if (*(int *)(pbVar49 + 0x301908) == -1) {
      *(int *)(pbVar49 + 0x301908) = iVar32;
    }
    lVar26 = 0x40;
    uVar41 = uVar28;
    do {
      uVar43 = (uint)uVar41;
      uVar45 = (ulonglong)(uVar43 & 0x3f);
      if ((((0xfffffffd < *(uint *)(pbVar49 + (ulonglong)(uVar43 & 0x3f) * 4 + 0x301800)) ||
           (uVar45 = (ulonglong)(uVar43 + 1 & 0x3f),
           0xfffffffd < *(uint *)(pbVar49 + uVar45 * 4 + 0x301800))) ||
          (uVar45 = (ulonglong)(uVar43 + 2 & 0x3f),
          0xfffffffd < *(uint *)(pbVar49 + uVar45 * 4 + 0x301800))) ||
         (uVar45 = (ulonglong)(uVar43 + 3 & 0x3f),
         0xfffffffd < *(uint *)(pbVar49 + uVar45 * 4 + 0x301800))) {
        *(int *)(pbVar49 + uVar45 * 4 + 0x301800) = iVar32;
        break;
      }
      uVar41 = uVar41 + 4;
      lVar26 = lVar26 + -4;
    } while (lVar26 != 0);
    if ((local_1b0 == (PSRWLOCK)0x0) || (local_1a8 == '\0')) {
      FUN_1801233f0(1);
      goto LAB_1804dc0e2;
    }
    ReleaseSRWLockExclusive(local_1b0);
    local_1a8 = '\0';
    FUN_18022f120(local_190,local_1a0,puVar50 + 1,0);
    iVar18 = _Mtx_lock(pbVar39);
    if (iVar18 != 0) goto LAB_1804dc101;
    if (*(int *)((longlong)puVar50 + 0x18074) == 0x7fffffff) goto LAB_1804dc10b;
    pbVar49 = (byte *)((longlong)puVar50 + 0x18014);
    pbVar49[0] = 2;
    pbVar49[1] = 0;
    pbVar49[2] = 0;
    pbVar49[3] = 0;
    _Mtx_unlock(pbVar39);
    puVar36 = puVar50 + 0x300f;
    _Cnd_broadcast(puVar36);
    bVar14 = *(byte *)((longlong)puVar50 + local_180 * 0x18 + 0x1c);
    bVar2 = *(byte *)((longlong)puVar50 + local_180 * 0x18 + 0x1d);
    uVar43 = *(uint *)((longlong)puVar50 + local_180 * 0x18 + 0x22);
    iVar18 = _Mtx_lock(pbVar39);
    if (iVar18 == 0) {
      local_188 = CONCAT44(local_188._4_4_,(uint)bVar2);
      if (*(int *)((longlong)puVar50 + 0x18074) != 0x7fffffff) {
        *(int *)(puVar50 + 0x3003) = (int)puVar50[0x3003] + -1;
        _Mtx_unlock(pbVar39);
        uVar41 = local_190;
        pbVar49 = local_108;
LAB_1804d978f:
        _Cnd_broadcast(puVar36);
        bVar55 = true;
joined_r0x0001804d97c3:
        if (local_1a8 == '\x01') {
          ReleaseSRWLockExclusive(local_1b0);
        }
        if (bVar55) goto LAB_1804d9883;
        goto LAB_1804d9325;
      }
      goto LAB_1804dc12a;
    }
  }
  else {
LAB_1804dc0e2:
    std::_Throw_Cpp_error(5);
LAB_1804dc0ec:
    pbVar49 = (byte *)((longlong)puVar50 + 0x18074);
    pbVar49[0] = 0xfe;
    pbVar49[1] = 0xff;
    pbVar49[2] = 0xff;
    pbVar49[3] = 0x7f;
    std::_Throw_Cpp_error(6);
LAB_1804dc101:
    std::_Throw_Cpp_error(5);
LAB_1804dc10b:
    pbVar49 = (byte *)((longlong)puVar50 + 0x18074);
    pbVar49[0] = 0xfe;
    pbVar49[1] = 0xff;
    pbVar49[2] = 0xff;
    pbVar49[3] = 0x7f;
    std::_Throw_Cpp_error(6);
  }
  std::_Throw_Cpp_error(5);
LAB_1804dc12a:
  pbVar49 = (byte *)((longlong)puVar50 + 0x18074);
  pbVar49[0] = 0xfe;
  pbVar49[1] = 0xff;
  pbVar49[2] = 0xff;
  pbVar49[3] = 0x7f;
  std::_Throw_Cpp_error(6);
LAB_1804dc13f:
  std::_Throw_Cpp_error(5);
LAB_1804dc149:
  pbVar39[0x18074] = 0xfe;
  pbVar39[0x18075] = 0xff;
  pbVar39[0x18076] = 0xff;
  pbVar39[0x18077] = 0x7f;
  std::_Throw_Cpp_error(6);
LAB_1804dc15d:
  local_112 = 1;
  FUN_1801233f0(1);
LAB_1804dc16e:
  local_112 = 1;
  FUN_1801233f0(1);
LAB_1804dc17f:
  local_112 = 0;
  std::_Throw_Cpp_error(5);
LAB_1804dc190:
  pbVar39[0x18074] = 0xfe;
  pbVar39[0x18075] = 0xff;
  pbVar39[0x18076] = 0xff;
  pbVar39[0x18077] = 0x7f;
  local_112 = 0;
  std::_Throw_Cpp_error(6);
LAB_1804dc1ab:
  local_112 = 0;
  std::_Throw_Cpp_error(5);
LAB_1804dc1bc:
  pbVar39[0x18074] = 0xfe;
  pbVar39[0x18075] = 0xff;
  pbVar39[0x18076] = 0xff;
  pbVar39[0x18077] = 0x7f;
  local_112 = 0;
  std::_Throw_Cpp_error(6);
  pcVar42 = (code *)swi(3);
  (*pcVar42)();
  return;
}

 (GhidraScript)  
