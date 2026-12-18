=== FUN_1800e2760 @ 1800e2760  (size 577) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_1800e2760(longlong param_1,double param_2,double param_3)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  longlong lVar5;
  undefined1 auVar6 [16];
  double dVar7;
  undefined1 auVar8 [16];
  double dVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  double dVar12;
  double dVar13;

  auVar6._0_8_ = (param_2 * _DAT_1804e5120 + param_3 * _DAT_1804e5110) * _DAT_1804e5130;
  auVar6._8_8_ = (param_2 * _UNK_1804e5128 + param_3 * _UNK_1804e5118) * _UNK_1804e5138;
  auVar4 = vshufpd_avx(auVar6,auVar6,1);
  dVar2 = (auVar6._0_8_ + auVar4._0_8_) * *(double *)(param_1 + 0xa20);
  auVar8._0_8_ = auVar6._0_8_ + dVar2;
  auVar8._8_8_ = auVar6._8_8_ + dVar2;
  auVar10._0_4_ = (int)auVar8._0_8_;
  auVar10._4_4_ = (int)auVar8._8_8_;
  auVar10._8_8_ = 0;
  auVar4 = vcvtdq2pd_avx(auVar10);
  auVar4 = vcmppd_avx(auVar8,auVar4,1);
  auVar4 = vshufps_avx(auVar4,auVar4,0xe8);
  auVar3._0_4_ = auVar4._0_4_ + auVar10._0_4_;
  auVar3._4_4_ = auVar4._4_4_ + auVar10._4_4_;
  auVar3._8_4_ = auVar4._8_4_;
  auVar3._12_4_ = auVar4._12_4_;
  dVar2 = *(double *)(param_1 + 0xa28);
  dVar7 = dVar2 * (double)(int)(auVar3._0_4_ + auVar3._4_4_);
  auVar4 = vcvtdq2pd_avx(auVar3);
  auVar11._8_8_ = dVar7;
  auVar11._0_8_ = dVar7;
  auVar4 = vsubpd_avx(auVar4,auVar11);
  auVar6 = vsubpd_avx(auVar6,auVar4);
  auVar4 = vshufpd_avx(auVar6,auVar6,1);
  lVar5 = 0;
  dVar12 = auVar6._0_8_;
  dVar13 = auVar4._0_8_;
  dVar7 = DAT_1804e1580;
  if (dVar12 <= dVar13) {
    dVar7 = 0.0;
  }
  dVar9 = DAT_1804e1580;
  if (dVar13 < dVar12) {
    dVar9 = 0.0;
  }
  dVar7 = dVar2 + (dVar12 - dVar7);
  dVar9 = dVar2 + (dVar13 - dVar9);
  dVar1 = dVar2 + dVar2 + DAT_1804e1630 + dVar12;
  dVar2 = DAT_1804e1630 + dVar13 + dVar2 + dVar2;
  if (0.0 <= (DAT_1804e15c8 - dVar7 * dVar7) - dVar9 * dVar9) {
    lVar5 = (ulonglong)
            *(byte *)(param_1 + 0x820 +
                     (ulonglong)(dVar13 < dVar12) +
                     (ulonglong)
                     ((uint)*(byte *)((ulonglong)(dVar12 <= dVar13) + 0x620 +
                                     param_1 + (ulonglong)(auVar3._4_4_ & 0xff)) +
                     (auVar3._0_4_ & 0xff))) * 3;
  }
  if (0.0 <= (DAT_1804e15c8 - dVar1 * dVar1) - dVar2 * dVar2) {
    lVar5 = (ulonglong)
            *(byte *)(param_1 + 0x821 +
                     (ulonglong)(auVar3._0_4_ & 0xff) +
                     (ulonglong)*(byte *)(param_1 + 0x621 + (ulonglong)(auVar3._4_4_ & 0xff))) * 3;
  }
  return lVar5;
}

 (GhidraScript)
=== FUN_1804bb2b0 @ 1804bb2b0  (size 33612) === (GhidraScript)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x0001804bb3cb) */
/* WARNING: Removing unreachable block (ram,0x0001804bb473) */
/* WARNING: Removing unreachable block (ram,0x0001804bb3d9) */
/* WARNING: Removing unreachable block (ram,0x0001804bb47c) */
/* WARNING: Removing unreachable block (ram,0x0001804bb3e7) */
/* WARNING: Removing unreachable block (ram,0x0001804bb485) */
/* WARNING: Removing unreachable block (ram,0x0001804bb3bd) */
/* WARNING: Removing unreachable block (ram,0x0001804bb46a) */
/* WARNING: Removing unreachable block (ram,0x0001804bb3f5) */
/* WARNING: Removing unreachable block (ram,0x0001804bb48e) */
/* WARNING: Removing unreachable block (ram,0x0001804bb403) */
/* WARNING: Removing unreachable block (ram,0x0001804bb411) */
/* WARNING: Removing unreachable block (ram,0x0001804bb3a1) */
/* WARNING: Removing unreachable block (ram,0x0001804bb458) */
/* WARNING: Removing unreachable block (ram,0x0001804bb3af) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804bb2b0(byte *param_1,ulonglong param_2,uint param_3,uint param_4)

{
  undefined8 *puVar1;
  bool bVar2;
  float fVar3;
  undefined7 uVar4;
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  char cVar8;
  byte bVar9;
  char cVar10;
  undefined2 uVar11;
  ushort uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  longlong *plVar16;
  byte **ppbVar17;
  undefined1 auVar18 [8];
  undefined8 uVar19;
  basic_ostream<char,std::char_traits<char>_> *pbVar20;
  undefined1 uVar21;
  longlong lVar22;
  int *piVar23;
  ulonglong uVar24;
  bool bVar25;
  uint uVar26;
  byte *pbVar27;
  ulonglong uVar28;
  ulonglong *puVar29;
  byte *pbVar30;
  byte *pbVar31;
  int iVar32;
  longlong lVar33;
  int *piVar34;
  PSRWLOCK SRWLock;
  longlong lVar35;
  longlong lVar36;
  uint uVar37;
  byte *pbVar38;
  PSRWLOCK *ppRVar39;
  ulonglong uVar40;
  byte *pbVar41;
  code *pcVar42;
  uint uVar43;
  byte *pbVar44;
  ulonglong uVar45;
  undefined8 *puVar46;
  undefined1 *puVar47;
  uint uVar48;
  ulonglong *puVar49;
  float fVar50;
  undefined1 *puVar51;
  uint uVar52;
  ulonglong uVar53;
  bool bVar54;
  bool bVar55;
  bool bVar56;
  undefined4 uVar57;
  float fVar66;
  float fVar67;
  undefined1 auVar58 [16];
  float fVar68;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 auVar64 [64];
  undefined1 auVar65 [64];
  undefined1 extraout_var_04 [56];
  undefined1 extraout_var_05 [56];
  double dVar69;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  float fVar77;
  double dVar78;
  undefined1 auVar79 [16];
  undefined1 in_ZMM3 [64];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 in_ZMM6 [64];
  undefined1 auVar89 [64];
  undefined1 auVar90 [64];
  undefined1 auVar91 [64];
  undefined1 auVar92 [64];
  undefined1 auVar93 [64];
  undefined1 auVar94 [64];
  undefined1 auVar95 [64];
  undefined1 in_ZMM12 [64];
  undefined1 auVar96 [64];
  undefined1 auVar97 [64];
  float fVar98;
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
  int *local_3d8;
  ulonglong local_3d0;
  ulonglong local_3c8;
  ulonglong local_3c0;
  ulonglong local_3b8;
  ulonglong local_3b0;
  ulonglong local_3a8;
  byte *local_3a0;
  uint local_398;
  uint uStack_394;
  uint uStack_390;
  uint uStack_38c;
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
  ulonglong local_2b0;
  byte *local_2a8;
  byte *local_2a0;
  int *local_298;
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
  undefined1 auStack_250 [12];
  undefined4 uStack_244;
  undefined1 auStack_240 [12];
  undefined4 uStack_234;
  undefined1 auStack_230 [16];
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
  int *local_1c0;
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
  byte *pbStack_170;
  byte *pbStack_168;
  byte *pbStack_160;
  undefined1 local_158 [8];
  byte *pbStack_150;
  byte *pbStack_148;
  byte *pbStack_140;
  byte *local_138;
  int *local_130;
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
  undefined1 local_88 [16];
  undefined1 local_58 [16];
  undefined8 uStack_48;
  undefined1 extraout_var_02 [56];
  undefined1 extraout_var_03 [56];

  uStack_48 = 0x1804bb2c6;
  local_58 = in_ZMM15._0_16_;
  local_88 = in_ZMM12._0_16_;
  local_e8 = in_ZMM6._0_16_;
  local_f0 = 0xfffffffffffffffe;
  _local_158 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
  local_138 = (byte *)0x0;
  _local_178 = _local_158;
  if ((*param_1 & 1) == 0) {
    local_fc = param_3;
    local_f8 = param_4;
    if (param_3 < 0x7ffffff && param_4 < 0x7ffffff) {
      pbVar30 = param_1 + 0x22c;
      LOCK();
      *(int *)pbVar30 = *(int *)pbVar30 + 1;
      UNLOCK();
                    /* WARNING: Ignoring partial resolution of indirect */
      local_178 = (undefined1  [8])pbVar30;
      lVar22 = 0;
      local_108 = param_1;
      do {
        pbVar27 = local_74c + lVar22;
        pbVar27[0] = 0;
        pbVar27[1] = 0;
        pbVar27[2] = 0;
        pbVar27[3] = 0;
        (local_74c + lVar22 + 4)[0] = 0;
        (local_74c + lVar22 + 4)[1] = 0;
        pbVar27 = local_74c + lVar22 + 6;
        pbVar27[0] = 0x7f;
        pbVar27[1] = 0x7f;
        pbVar27[2] = 0;
        pbVar27[3] = 0;
        pbVar27[4] = 0xf6;
        pbVar27[5] = 0;
        pbVar27[6] = 0;
        pbVar27[7] = 1;
        pbVar27 = abStack_73e + lVar22;
        pbVar27[0] = 0;
        pbVar27[1] = 0;
        pbVar27[2] = 0;
        pbVar27[3] = 0;
        (abStack_73e + lVar22 + 4)[0] = 0;
        (abStack_73e + lVar22 + 4)[1] = 4;
        pbVar27 = abStack_73e + lVar22 + 6;
        pbVar27[0] = 0;
        pbVar27[1] = 0;
        pbVar27[2] = 0;
        pbVar27[3] = 0;
        pbVar27[4] = 0;
        pbVar27[5] = 0;
        pbVar27[6] = 0;
        pbVar27[7] = 0;
        *(undefined2 *)((longlong)&uStack_730 + lVar22) = 0;
        *(undefined8 *)((longlong)&uStack_72e + lVar22) = 0x10000f600007f7f;
        *(undefined4 *)((longlong)&uStack_726 + lVar22) = 0;
        *(undefined2 *)((longlong)&uStack_722 + lVar22) = 0x400;
        *(undefined4 *)((longlong)auStack_720 + lVar22) = 0;
        lVar22 = lVar22 + 0x30;
      } while (lVar22 != 0x360);
      local_3dc = '\x01';
      uVar40 = (ulonglong)param_3 * 2;
      if (uVar40 < 3) {
        uVar40 = 2;
      }
      if (0xffffffb < uVar40) {
        uVar40 = 0xffffffc;
      }
      iVar13 = (int)uVar40;
      local_3ec = iVar13 - 2;
      uVar40 = (ulonglong)param_4 * 2;
      if (uVar40 < 3) {
        uVar40 = 2;
      }
      if (0xffffffb < uVar40) {
        uVar40 = 0xffffffc;
      }
      iVar32 = (int)uVar40;
      local_3e8 = iVar32 - 2;
      local_3e4 = iVar13 + 4;
      local_220 = CONCAT44(local_220._4_4_,local_3e4);
      uVar48 = iVar32 + 4;
      local_2b8 = (ulonglong)(iVar13 + 3U >> 6);
      local_1e8._0_4_ = local_3e8 >> 6;
      local_128 = (ulonglong)(iVar32 + 3U >> 6);
      local_2f8 = (PSRWLOCK)(param_2 + 0x301918);
      local_3e0 = uVar48;
      local_350 = pbVar30;
      local_2b0 = param_2;
      for (uVar43 = local_3ec >> 6; pbVar27 = local_108, uVar43 <= (uint)(float)local_2b8;
          uVar43 = uVar43 + 1) {
        local_298 = (int *)(ulonglong)uVar43;
        local_290 = (ulonglong)(uVar43 >> 1);
        local_190 = (ulonglong)(uVar43 * 0x40);
        local_188 = CONCAT44(local_188._4_4_,uVar43 * 0x40 + 0x40);
        local_1a0 = CONCAT44(local_1a0._4_4_,uVar43);
        uVar15 = local_1e8._0_4_;
LAB_1804bb668:
        if (uVar15 <= (uint)local_128) {
          local_2f0 = (PSRWLOCK)(((ulonglong)uVar15 << 0x20) + (longlong)local_298);
          uVar40 = (((longlong)local_298 << 0x20 | (ulonglong)local_2f0 >> 0x20) ^ local_290) *
                   -0xae502812aa7333;
          uVar40 = (uVar40 >> 0x21 ^ uVar40) * -0x3b314601e57a13ad;
          puVar51 = (undefined1 *)(uVar40 >> 0x21 ^ uVar40);
          uVar52 = uVar15 * 0x40;
          uVar43 = uVar52 + 0x40;
          local_180 = (ulonglong)uVar15;
          local_120 = puVar51;
LAB_1804bb6f2:
          local_1960 = local_2f8;
          local_1958 = 0;
          in_ZMM3 = ZEXT1664(in_ZMM3._0_16_);
          AcquireSRWLockExclusive(local_2f8);
          local_1958 = '\x01';
          lVar22 = 0;
LAB_1804bb72d:
          uVar15 = *(uint *)(local_2b0 + 0x301800 +
                            (ulonglong)((int)puVar51 + (int)lVar22 & 0x3f) * 4);
          if ((longlong)(int)uVar15 == -2) goto LAB_1804bb720;
          if (uVar15 != 0xffffffff) {
            lVar33 = (longlong)(int)uVar15 * 0x180c0;
            if (*(char *)(local_2b0 + 0x18010 + lVar33) != '\x01') goto LAB_1804bb720;
            piVar34 = (int *)(lVar33 + local_2b0);
            if ((*piVar34 != (uint)local_1a0) || (piVar34[1] != (int)local_180)) goto LAB_1804bb720;
            local_130 = piVar34 + 0x600a;
            iVar13 = _Mtx_lock();
            if (iVar13 != 0) {
                    /* WARNING: Subroutine does not return */
              std::_Throw_Cpp_error(5);
            }
            if (piVar34[0x601d] == 0x7fffffff) {
              piVar34[0x601d] = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
              std::_Throw_Cpp_error(6);
            }
            piVar34[0x6006] = piVar34[0x6006] + 1;
            if (piVar34[0x6005] == 2) {
              uVar14 = *(uint *)(local_2b0 + 0x301904);
              if (uVar15 != uVar14) {
                lVar22 = (ulonglong)uVar15 * 0x180c0;
                uVar26 = *(uint *)(local_2b0 + 0x1801c + lVar22);
                uVar37 = *(uint *)(local_2b0 + 0x18020 + lVar22);
                if ((ulonglong)uVar26 != 0xffffffff) {
                  *(uint *)(local_2b0 + 0x18020 + (ulonglong)uVar26 * 0x180c0) = uVar37;
                }
                if (uVar37 != 0xffffffff) {
                  *(uint *)(local_2b0 + 0x1801c + (ulonglong)uVar37 * 0x180c0) = uVar26;
                }
                lVar22 = lVar22 + local_2b0;
                uVar26 = *(uint *)(local_2b0 + 0x301908);
                if (uVar26 == uVar15) {
                  uVar26 = *(uint *)(lVar22 + 0x1801c);
                  *(uint *)(local_2b0 + 0x301908) = uVar26;
                }
                *(undefined4 *)(lVar22 + 0x1801c) = 0xffffffff;
                *(uint *)(lVar22 + 0x18020) = uVar14;
                if (uVar14 != 0xffffffff) {
                  *(uint *)(local_2b0 + 0x1801c + (ulonglong)uVar14 * 0x180c0) = uVar15;
                }
                *(uint *)(local_2b0 + 0x301904) = uVar15;
                if (uVar26 == 0xffffffff) {
                  *(uint *)(local_2b0 + 0x301908) = uVar15;
                }
              }
              if ((local_1960 == (PSRWLOCK)0x0) || (local_1958 == '\0')) {
                local_111 = 1;
                    /* WARNING: Subroutine does not return */
                FUN_1801204c0(1);
              }
              ReleaseSRWLockExclusive(local_1960);
              local_1958 = '\0';
              _Mtx_unlock(local_130);
              piVar23 = local_130;
              uVar15 = local_3ec;
              uVar14 = (uint)(float)local_220;
              if (local_3ec < (uint)(float)local_220) {
                do {
                  if (local_3e8 < uVar48) {
                    if (uVar15 < (uint)local_188 && (uint)(float)local_190 <= uVar15) {
                      uVar37 = local_3e8 << 6;
                      uVar26 = local_3e8;
                      do {
                        if (uVar26 < uVar43 && uVar52 <= uVar26) {
                          uVar40 = (ulonglong)(uVar37 & 0xfc0 | uVar15 & 0x3f);
                          lVar22 = (ulonglong)(uVar15 - local_3ec) +
                                   (ulonglong)(uVar26 - local_3e8) * 6;
                          *(undefined8 *)(abStack_73e + lVar22 * 0x18 + 2) =
                               *(undefined8 *)((longlong)piVar34 + uVar40 * 0x18 + 0x1e);
                          puVar46 = (undefined8 *)((longlong)piVar34 + uVar40 * 0x18 + 0xe);
                          uVar19 = puVar46[1];
                          lVar22 = lVar22 * 0x18;
                          *(undefined8 *)(local_74c + lVar22) = *puVar46;
                          *(undefined8 *)(local_74c + lVar22 + 8) = uVar19;
                          uVar48 = local_3e0;
                        }
                        uVar26 = uVar26 + 1;
                        uVar37 = uVar37 + 0x40;
                        piVar23 = local_130;
                        uVar14 = local_3e4;
                      } while (uVar26 < uVar48);
                    }
                  }
                  uVar15 = uVar15 + 1;
                } while (uVar15 < uVar14);
              }
              local_220 = CONCAT44(local_220._4_4_,uVar14);
              iVar13 = _Mtx_lock(piVar23);
              if (iVar13 != 0) {
                local_111 = 0;
                    /* WARNING: Subroutine does not return */
                std::_Throw_Cpp_error(5);
              }
              if (piVar34[0x601d] == 0x7fffffff) {
                piVar34[0x601d] = 0x7ffffffe;
                local_111 = 0;
                    /* WARNING: Subroutine does not return */
                std::_Throw_Cpp_error(6);
              }
              piVar34[0x6006] = piVar34[0x6006] + -1;
              _Mtx_unlock(local_130);
              piVar34 = piVar34 + 0x601e;
            }
            else {
              if ((local_1960 == (PSRWLOCK)0x0) || (local_1958 == '\0')) {
                local_111 = 1;
                    /* WARNING: Subroutine does not return */
                FUN_1801204c0(1);
              }
              ReleaseSRWLockExclusive(local_1960);
              piVar23 = local_130;
              local_1958 = '\0';
              iVar13 = piVar34[0x6005];
              while (iVar13 != 2) {
                _Cnd_wait(piVar34 + 0x601e);
                iVar13 = piVar34[0x6005];
              }
              local_1c0 = piVar34 + 0x601e;
              _Mtx_unlock(piVar23);
              piVar23 = local_130;
              uVar15 = local_3ec;
              uVar14 = (uint)(float)local_220;
              if (local_3ec < (uint)(float)local_220) {
                do {
                  if (local_3e8 < uVar48) {
                    if (uVar15 < (uint)local_188 && (uint)(float)local_190 <= uVar15) {
                      uVar37 = local_3e8 << 6;
                      uVar26 = local_3e8;
                      do {
                        if (uVar26 < uVar43 && uVar52 <= uVar26) {
                          uVar40 = (ulonglong)(uVar37 & 0xfc0 | uVar15 & 0x3f);
                          lVar22 = (ulonglong)(uVar15 - local_3ec) +
                                   (ulonglong)(uVar26 - local_3e8) * 6;
                          *(undefined8 *)(abStack_73e + lVar22 * 0x18 + 2) =
                               *(undefined8 *)((longlong)piVar34 + uVar40 * 0x18 + 0x1e);
                          puVar46 = (undefined8 *)((longlong)piVar34 + uVar40 * 0x18 + 0xe);
                          uVar19 = puVar46[1];
                          lVar22 = lVar22 * 0x18;
                          *(undefined8 *)(local_74c + lVar22) = *puVar46;
                          *(undefined8 *)(local_74c + lVar22 + 8) = uVar19;
                          uVar48 = local_3e0;
                        }
                        uVar26 = uVar26 + 1;
                        uVar37 = uVar37 + 0x40;
                        piVar23 = local_130;
                        uVar14 = local_3e4;
                      } while (uVar26 < uVar48);
                    }
                  }
                  uVar15 = uVar15 + 1;
                } while (uVar15 < uVar14);
              }
              local_220 = CONCAT44(local_220._4_4_,uVar14);
              iVar13 = _Mtx_lock(piVar23);
              if (iVar13 != 0) {
                local_111 = 0;
                    /* WARNING: Subroutine does not return */
                std::_Throw_Cpp_error(5);
              }
              if (piVar34[0x601d] == 0x7fffffff) {
                piVar34[0x601d] = 0x7ffffffe;
                local_111 = 0;
                    /* WARNING: Subroutine does not return */
                std::_Throw_Cpp_error(6);
              }
              piVar34[0x6006] = piVar34[0x6006] + -1;
              _Mtx_unlock(local_130);
              piVar34 = local_1c0;
            }
            goto LAB_1804bbc00;
          }
          goto LAB_1804bb8c0;
        }
      }
      if (local_3dc == '\0') {
        if (local_178 == (undefined1  [8])pbVar30) {
          ppbVar17 = (byte **)local_178;
        }
        else if (pbStack_170 == pbVar30) {
          ppbVar17 = (byte **)(local_178 + 8);
        }
        else if (pbStack_168 == pbVar30) {
          ppbVar17 = (byte **)(local_178 + 0x10);
        }
        else if (pbStack_160 == pbVar30) {
          ppbVar17 = (byte **)(local_178 + 0x18);
        }
        else if (local_158 == (undefined1  [8])pbVar30) {
          ppbVar17 = (byte **)local_158;
        }
        else if (pbStack_150 == pbVar30) {
          ppbVar17 = (byte **)(local_158 + 8);
        }
        else if (pbStack_148 == pbVar30) {
          ppbVar17 = (byte **)(local_158 + 0x10);
        }
        else if (pbStack_140 == pbVar30) {
          ppbVar17 = (byte **)(local_158 + 0x18);
        }
        else {
          if (local_138 != pbVar30) goto LAB_1804bc44b;
          ppbVar17 = &local_138;
        }
        LOCK();
        *(int *)pbVar30 = *(int *)pbVar30 + -1;
        UNLOCK();
        *ppbVar17 = (byte *)0x0;
        goto joined_r0x0001804bc455;
      }
      uVar40 = (ulonglong)local_f8 % (ulonglong)*(uint *)(local_108 + 4);
      uVar24 = (ulonglong)local_fc % (ulonglong)*(uint *)(local_108 + 4);
      lVar22 = *(longlong *)(local_108 + 0xb8);
      lVar33 = *(longlong *)(local_108 + 0xb0);
      SRWLock = (PSRWLOCK)
                (uVar24 * 8 + *(longlong *)(local_108 + 200) +
                uVar40 * *(longlong *)(local_108 + 0xd0) * 8);
      auVar96 = ZEXT1664(in_ZMM3._0_16_);
      AcquireSRWLockExclusive(SRWLock);
      if ((*pbVar27 & 1) == 0) {
        puVar51 = (undefined1 *)(uVar24 * 0x90d20 + lVar33 + lVar22 * uVar40 * 0x90d20);
        local_338 = pbVar27;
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
          uVar40 = 0;
          do {
            *(undefined8 *)(puVar51 + uVar40 * 0xc + 0x8fec8) = 0;
            *(undefined4 *)(puVar51 + uVar40 * 0xc + 0x8fed0) = 0;
            uVar40 = uVar40 + 1;
          } while (uVar40 < *(ulonglong *)(puVar51 + 0x90ac8));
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
        auVar94 = ZEXT464(DAT_180518aa8);
        auVar97 = ZEXT464(DAT_180518aac);
        auVar90 = ZEXT1264(ZEXT812(0));
        auVar95 = ZEXT464(DAT_1804e1290);
        uVar48 = 0;
        local_120 = puVar51;
        do {
          uVar43 = uStack_27d;
          if ((*pbVar27 & 1) != 0) goto LAB_1804bc3c7;
          local_180 = CONCAT44(local_180._4_4_,uVar48);
          uVar40 = local_188 + uVar48;
          fVar50 = (float)((int)uVar40 + -1);
          uVar43 = 0;
          if (uVar40 == 0) {
            fVar50 = 0.0;
          }
          if (0x100000000 < uVar40) {
            fVar50 = -NAN;
          }
          local_218 = fVar50;
          for (; uVar43 < 0x22; uVar43 = uVar43 + 1) {
            uVar40 = local_1a0 + uVar43;
            iVar13 = (int)uVar40 + -1;
            if (uVar40 == 0) {
              iVar13 = 0;
            }
            if (0x100000000 < uVar40) {
              iVar13 = -1;
            }
            local_1b0 = (PSRWLOCK)CONCAT44(local_1b0._4_4_,iVar13);
            FUN_18010fbb0(&local_280,fVar50,iVar13);
            auVar99._0_8_ = FUN_18010f140(local_74c,fVar50,iVar13,&local_280);
            auVar99._8_56_ = extraout_var;
            auVar89 = ZEXT1664(auVar99._0_16_);
            local_110[0] = (float)auVar99._0_8_;
            auVar92._0_8_ = FUN_1804cb240(local_74c,fVar50,iVar13,&local_280);
            auVar92._8_56_ = extraout_var_00;
            local_f4 = (float)auVar92._0_8_;
            fVar66 = auVar89._0_4_;
            if ((((auVar94._0_4_ < fVar66) || (fVar66 < auVar97._0_4_)) ||
                (0x7f7fffff < (uint)ABS(fVar66))) ||
               (((auVar94._0_4_ < local_f4 || (local_f4 < auVar97._0_4_)) ||
                (0x7f7fffff < (uint)ABS(local_f4))))) {
              FUN_1804cb560("terrain_generation_rejected"," reason=invalid_height chunk_x=",
                            &local_fc," chunk_y=");
              uVar43 = uStack_27d;
              goto LAB_1804bc3c7;
            }
            *(float *)((longlong)&local_1960 + ((ulonglong)uVar43 * 0x22 + (ulonglong)uVar48) * 4) =
                 fVar66;
            uVar52 = (int)(longlong)fVar66 - 1;
            uVar15 = *(uint *)(local_120 + 0x18);
            if (uVar52 <= *(uint *)(local_120 + 0x18)) {
              uVar15 = uVar52;
            }
            auVar81 = vmaxss_avx(auVar92._0_16_,auVar90._0_16_);
            uVar52 = (uint)(longlong)auVar81._0_4_;
            if (uVar15 < uVar52) {
              uVar52 = uVar15;
            }
            if (fVar66 <= auVar95._0_4_) {
              uVar52 = 0;
            }
            *(uint *)(local_120 + 0x18) = uVar52;
          }
          uVar48 = (int)(float)local_180 + 1;
          pbVar27 = local_108;
        } while (uVar48 < 0x22);
        uVar48 = *(uint *)(local_120 + 0x18);
        if (local_3ec < local_3e4) {
          uVar40 = (ulonglong)local_3e8;
          uVar24 = (ulonglong)local_3e0;
          if (local_3e8 < local_3e0) {
            uVar45 = uVar40 + 1;
            puVar51 = auStack_6ba + uVar40 * -0x90;
            uVar28 = (ulonglong)local_3ec;
            do {
              uVar53 = uVar40;
              if ((((uVar24 - uVar40 & 1) != 0) &&
                  (lVar22 = uVar28 - local_3ec, uVar53 = uVar45,
                  (byte)(abStack_73e[lVar22 * 0x18 + 1] - 0x17) < 2)) &&
                 (*(ushort *)(local_74c + lVar22 * 0x18 + 2) <= uVar48)) {
                uVar48 = (uint)*(ushort *)(local_74c + lVar22 * 0x18 + 2);
              }
              if (uVar24 - 1 != uVar40) {
                lVar33 = uVar24 - uVar53;
                lVar22 = uVar53 * 0x90;
                puVar47 = puVar51;
                do {
                  if ((byte)(puVar47[lVar22 + -0x83] - 0x17) < 2) {
                    if (*(ushort *)(puVar47 + lVar22 + -0x90) <= uVar48) {
                      uVar48 = (uint)*(ushort *)(puVar47 + lVar22 + -0x90);
                    }
                    cVar10 = puVar47[lVar22 + 0xd];
                  }
                  else {
                    cVar10 = puVar47[lVar22 + 0xd];
                  }
                  if (((byte)(cVar10 - 0x17U) < 2) && (*(ushort *)(puVar47 + lVar22) <= uVar48)) {
                    uVar48 = (uint)*(ushort *)(puVar47 + lVar22);
                  }
                  puVar47 = puVar47 + 0x120;
                  lVar33 = lVar33 + -2;
                } while (lVar33 != 0);
              }
              uVar28 = uVar28 + 1;
              puVar51 = puVar51 + 0x18;
            } while (uVar28 != local_3e4);
          }
        }
        *(uint *)(local_120 + 0x18) = uVar48;
        local_310 = local_108 + 0x230;
        if (local_178 == (undefined1  [8])0x0) {
          plVar16 = (longlong *)local_178;
LAB_1804bc885:
          LOCK();
          *(int *)local_310 = *(int *)local_310 + 1;
          UNLOCK();
          *plVar16 = (longlong)local_310;
        }
        else {
          if (pbStack_170 == (byte *)0x0) {
            plVar16 = (longlong *)(local_178 + 8);
            goto LAB_1804bc885;
          }
          if (pbStack_168 == (byte *)0x0) {
            plVar16 = (longlong *)(local_178 + 0x10);
            goto LAB_1804bc885;
          }
          if (pbStack_160 == (byte *)0x0) {
            plVar16 = (longlong *)(local_178 + 0x18);
            goto LAB_1804bc885;
          }
          if (local_158 == (undefined1  [8])0x0) {
            plVar16 = (longlong *)local_158;
            goto LAB_1804bc885;
          }
          if (pbStack_150 == (byte *)0x0) {
            plVar16 = (longlong *)(local_158 + 8);
            goto LAB_1804bc885;
          }
          if (pbStack_148 == (byte *)0x0) {
            plVar16 = (longlong *)(local_158 + 0x10);
            goto LAB_1804bc885;
          }
          if (pbStack_140 == (byte *)0x0) {
            puVar51 = &stack0x00001848;
LAB_1804bc87e:
            plVar16 = (longlong *)(puVar51 + -0x1988);
            goto LAB_1804bc885;
          }
          if (local_138 == (byte *)0x0) {
            puVar51 = &stack0x00001850;
            goto LAB_1804bc87e;
          }
        }
        auVar90 = ZEXT464((uint)DAT_1804e16e8);
        uVar40 = local_188 & 0xffffffff;
        pbVar30 = local_108;
        if ((uint)local_188 < (uint)(float)local_220) {
          do {
            uVar43 = uStack_27d;
            if ((*pbVar30 & 1) != 0) goto LAB_1804bc3c7;
            iVar13 = (int)uVar40 - (uint)local_188;
            uVar24 = local_1a0 & 0xffffffff;
            if ((uint)local_1a0 < (uint)(float)local_190) {
              do {
                uVar45 = uVar24 % (ulonglong)(uint)(*(int *)(pbVar30 + 4) << 5);
                lVar22 = (uVar40 % (ulonglong)(uint)(*(int *)(pbVar30 + 4) << 5)) * 4;
                *(int *)(*(longlong *)(pbVar30 + 0xe0) + lVar22 +
                        *(longlong *)(pbVar30 + 0xe8) * uVar45 * 4) =
                     (int)(longlong)
                          (auVar90._0_4_ +
                          *(float *)((longlong)&local_1960 +
                                    ((ulonglong)(((int)uVar24 - (uint)local_1a0) + 1) * 0x22 +
                                    (ulonglong)(iVar13 + 1)) * 4));
                FUN_18010fbb0(&local_218,uVar40,uVar24);
                FUN_18031c470(local_74c,&local_280,uVar40,uVar24);
                uVar57 = FUN_18031c860(local_74c,uVar40,uVar24,&local_218);
                *(float *)(*(longlong *)(local_108 + 0xf8) + lVar22 +
                          *(longlong *)(local_108 + 0x100) * uVar45 * 4) = fStack_270;
                *(float *)(*(longlong *)(local_108 + 0x110) + lVar22 +
                          *(longlong *)(local_108 + 0x118) * uVar45 * 4) = fStack_26c;
                *(float *)(*(longlong *)(local_108 + 0x128) + lVar22 +
                          *(longlong *)(local_108 + 0x130) * uVar45 * 4) = fStack_268;
                *(float *)(*(longlong *)(local_108 + 0x140) + lVar22 +
                          *(longlong *)(local_108 + 0x148) * uVar45 * 4) = fStack_264;
                *(undefined4 *)
                 (*(longlong *)(local_108 + 0x158) + lVar22 +
                 *(longlong *)(local_108 + 0x160) * uVar45 * 4) = 0;
                *(undefined4 *)
                 (lVar22 + *(longlong *)(local_108 + 0x170) +
                 uVar45 * *(longlong *)(local_108 + 0x178) * 4) = uVar57;
                uVar48 = (int)uVar24 + 1;
                uVar24 = (ulonglong)uVar48;
                pbVar30 = local_108;
              } while (uVar48 < (uint)(float)local_190);
            }
            uVar48 = (int)uVar40 + 1;
            uVar40 = (ulonglong)uVar48;
          } while (uVar48 < (uint)(float)local_220);
        }
        local_398 = DAT_1804e4908;
        uStack_394 = DAT_1804e4908;
        uStack_390 = DAT_1804e4908;
        uStack_38c = DAT_1804e4908;
        local_388 = DAT_1804e79b0;
        uStack_384 = DAT_1804e79b0;
        uStack_380 = DAT_1804e79b0;
        uStack_37c = DAT_1804e79b0;
        local_378 = DAT_1804e16f8;
        iStack_374 = DAT_1804e16f8;
        iStack_370 = DAT_1804e16f8;
        iStack_36c = DAT_1804e16f8;
        local_368._8_8_ = DAT_1804e1718;
        local_368._0_8_ = DAT_1804e1718;
        local_110[0] = (float)local_188;
        pbVar27 = pbVar30 + 0x23c;
        pbVar31 = pbVar30 + 0x24c;
        pbVar38 = pbVar30 + 0x240;
        pbVar41 = pbVar30 + 0x244;
        pbVar44 = pbVar30 + 0x248;
        if ((uint)(float)local_188 < (uint)(float)local_220) {
          do {
            uVar43 = uStack_27d;
            if ((*pbVar30 & 1) != 0) goto LAB_1804bc3c7;
            uVar40 = local_1a0 & 0xffffffff;
            local_2e0 = pbVar27;
            local_2e8 = pbVar38;
            local_288 = pbVar41;
            local_2a8 = pbVar44;
            local_2a0 = pbVar31;
            local_f4 = (float)local_1a0;
            if ((uint)(float)local_1a0 < (uint)(float)local_190) {
              do {
                ppbVar17 = (byte **)local_178;
                if (local_178 == (undefined1  [8])0x0) {
LAB_1804bcbc8:
                  LOCK();
                  *(int *)local_2e0 = *(int *)local_2e0 + 1;
                  UNLOCK();
                  *ppbVar17 = local_2e0;
                  fVar50 = local_f4;
                }
                else {
                  ppbVar17 = (byte **)(local_178 + 8);
                  if (pbStack_170 == (byte *)0x0) goto LAB_1804bcbc8;
                  ppbVar17 = (byte **)(local_178 + 0x10);
                  if (pbStack_168 == (byte *)0x0) goto LAB_1804bcbc8;
                  ppbVar17 = (byte **)(local_178 + 0x18);
                  if (pbStack_160 == (byte *)0x0) goto LAB_1804bcbc8;
                  ppbVar17 = (byte **)local_158;
                  if (local_158 == (undefined1  [8])0x0) goto LAB_1804bcbc8;
                  ppbVar17 = (byte **)(local_158 + 8);
                  if (pbStack_150 == (byte *)0x0) goto LAB_1804bcbc8;
                  ppbVar17 = (byte **)(local_158 + 0x10);
                  if (pbStack_148 == (byte *)0x0) goto LAB_1804bcbc8;
                  ppbVar17 = (byte **)(local_158 + 0x18);
                  if ((pbStack_140 == (byte *)0x0) ||
                     (ppbVar17 = &local_138, fVar50 = (float)uVar40, local_138 == (byte *)0x0))
                  goto LAB_1804bcbc8;
                }
                local_194 = *(float *)((longlong)&local_1960 +
                                      ((ulonglong)(((int)fVar50 - (uint)local_1a0) + 1) * 0x22 +
                                      (ulonglong)(((int)local_110[0] - (uint)local_188) + 1)) * 4);
                FUN_18010fbb0(&local_1b0);
                uVar40 = (ulonglong)(uint)local_f4 % (ulonglong)(uint)(*(int *)(local_108 + 4) << 5)
                ;
                uVar48 = (int)local_f4 - (uint)local_1a0;
                uVar43 = (int)local_110[0] - (uint)local_188;
                lVar22 = (ulonglong)(uVar48 + 1) * 0x22;
                fVar50 = *(float *)((longlong)&local_1960 + (lVar22 + (ulonglong)uVar43) * 4);
                fVar66 = *(float *)((longlong)&local_1960 + ((ulonglong)(uVar43 + 2) + lVar22) * 4);
                fVar67 = *(float *)((longlong)&local_1960 +
                                   ((ulonglong)uVar48 * 0x22 + (ulonglong)(uVar43 + 1)) * 4);
                fVar68 = *(float *)((longlong)&local_1960 +
                                   ((ulonglong)(uVar48 + 2) * 0x22 + (ulonglong)(uVar43 + 1)) * 4);
                _local_1f8 = ZEXT416((uint)fVar66);
                local_1d8 = ZEXT416((uint)fVar50);
                auVar81 = vinsertps_avx(local_1d8,_local_1f8,0x10);
                auVar73._4_4_ = local_194;
                auVar73._0_4_ = local_194;
                auVar73._8_4_ = local_194;
                auVar73._12_4_ = local_194;
                auVar81 = vsubps_avx(auVar81,auVar73);
                auVar58._0_4_ = local_398 & auVar81._0_4_;
                auVar58._4_4_ = uStack_394 & auVar81._4_4_;
                auVar58._8_4_ = uStack_390 & auVar81._8_4_;
                auVar58._12_4_ = uStack_38c & auVar81._12_4_;
                auVar80._4_4_ = DAT_1804e46e0;
                auVar80._0_4_ = DAT_1804e46e0;
                auVar80._8_4_ = DAT_1804e46e0;
                auVar80._12_4_ = DAT_1804e46e0;
                auVar71 = vcmpps_avx(auVar58,auVar80,1);
                _local_2c8 = ZEXT416((uint)fVar67);
                local_1e8 = ZEXT416((uint)fVar68);
                auVar81 = vinsertps_avx(_local_2c8,local_1e8,0x10);
                auVar81 = vsubps_avx(auVar81,auVar73);
                auVar70._0_4_ = local_398 & auVar81._0_4_;
                auVar70._4_4_ = uStack_394 & auVar81._4_4_;
                auVar70._8_4_ = uStack_390 & auVar81._8_4_;
                auVar70._12_4_ = uStack_38c & auVar81._12_4_;
                auVar80 = vcmpps_avx(auVar70,auVar80,1);
                auVar81 = vshufps_avx(auVar71,auVar80,0);
                auVar73 = vshufps_avx(auVar81,auVar81,0xe8);
                auVar87._4_4_ = iStack_374;
                auVar87._0_4_ = local_378;
                auVar87._8_4_ = iStack_370;
                auVar87._12_4_ = iStack_36c;
                auVar88._4_4_ = uStack_384;
                auVar88._0_4_ = local_388;
                auVar88._8_4_ = uStack_380;
                auVar88._12_4_ = uStack_37c;
                auVar73 = vblendvps_avx(auVar87,auVar88,auVar73);
                auVar87 = vshufps_avx(auVar71,auVar71,0x50);
                auVar81 = vpsrlq_avx(auVar81,0x3f);
                auVar88 = vpshufd_avx(auVar81,0xe8);
                auVar81 = vshufpd_avx(auVar87,auVar87,3);
                auVar81 = vblendps_avx(auVar81,auVar80,2);
                auVar81 = vpslld_avx(auVar81,0x1f);
                auVar81 = vblendvps_avx(auVar88,auVar73,auVar81);
                auVar73 = vblendvps_avx(local_368,auVar58,auVar71);
                auVar88 = ZEXT416(local_398 & (uint)(fVar67 - fVar68));
                auVar71 = vblendvps_avx(local_368,auVar70,auVar80);
                auVar80 = ZEXT416(local_398 & (uint)(fVar50 - fVar66));
                auVar96 = ZEXT1664(auVar80);
                auVar73 = vhaddps_avx(auVar73,auVar71);
                auVar71 = vshufps_avx(auVar73,auVar73,0xe8);
                auVar73 = vcvtdq2ps_avx(auVar81);
                auVar73 = vdivps_avx(auVar71,auVar73);
                auVar99 = ZEXT1664(auVar88);
                auVar71 = vmaxss_avx(auVar88,auVar80);
                auVar81 = vpcmpeqd_avx(auVar81,ZEXT816(0) << 0x20);
                auVar82._4_4_ = DAT_1804e4530;
                auVar82._0_4_ = DAT_1804e4530;
                auVar82._8_4_ = DAT_1804e4530;
                auVar82._12_4_ = DAT_1804e4530;
                auVar81 = vblendvps_avx(auVar73,auVar82,auVar81);
                auVar73 = vmovshdup_avx(auVar81);
                auVar81 = vmaxss_avx(auVar73,auVar81);
                auVar81 = vinsertps_avx(ZEXT416((uint)(auVar81._0_4_ + auVar81._0_4_)),auVar71,0x10)
                ;
                fVar50 = auVar81._0_4_ + DAT_1804e1a18;
                fVar66 = auVar81._4_4_ + DAT_1804e1a18;
                fVar67 = auVar81._8_4_ + DAT_1804e1a18;
                fVar68 = auVar81._12_4_ + DAT_1804e1a18;
                auVar81._0_4_ = fVar50 + fVar50;
                auVar81._4_4_ = fVar66 + fVar66;
                auVar81._8_4_ = fVar67 + fVar67;
                auVar81._12_4_ = fVar68 + fVar68;
                auVar71._4_4_ = DAT_1804e1290;
                auVar71._0_4_ = DAT_1804e1290;
                auVar71._8_4_ = DAT_1804e1290;
                auVar71._12_4_ = DAT_1804e1290;
                auVar73 = vminps_avx(auVar71,auVar81);
                auVar81 = vcmpps_avx(auVar73,ZEXT816(0) << 0x20,1);
                auVar81 = vshufps_avx(auVar81,auVar81,0x50);
                uVar48 = vmovmskpd_avx(auVar81);
                local_308 = ZEXT816(0) << 0x20;
                if ((uVar48 & 2) == 0) {
                  local_308 = vmovshdup_avx(auVar73);
                }
                lVar22 = ((ulonglong)(uint)local_110[0] %
                         (ulonglong)(uint)(*(int *)(local_108 + 4) << 5)) * 4;
                local_180 = CONCAT44(local_180._4_4_,
                                     *(undefined4 *)
                                      (*(longlong *)(local_108 + 0xf8) + lVar22 +
                                      *(longlong *)(local_108 + 0x100) * uVar40 * 4));
                local_130 = (int *)CONCAT44(local_130._4_4_,
                                            *(undefined4 *)
                                             (*(longlong *)(local_108 + 0x110) + lVar22 +
                                             *(longlong *)(local_108 + 0x118) * uVar40 * 4));
                local_128 = CONCAT44(local_128._4_4_,
                                     *(undefined4 *)
                                      (*(longlong *)(local_108 + 0x128) + lVar22 +
                                      *(longlong *)(local_108 + 0x130) * uVar40 * 4));
                local_1c0 = (int *)CONCAT44(local_1c0._4_4_,
                                            *(undefined4 *)
                                             (*(longlong *)(local_108 + 0x140) + lVar22 +
                                             *(longlong *)(local_108 + 0x148) * uVar40 * 4));
                local_298 = (int *)CONCAT44(local_298._4_4_,
                                            *(undefined4 *)
                                             (*(longlong *)(local_108 + 0x158) + lVar22 +
                                             *(longlong *)(local_108 + 0x160) * uVar40 * 4));
                local_290 = CONCAT44(local_290._4_4_,
                                     *(undefined4 *)
                                      (lVar22 + *(longlong *)(local_108 + 0x170) +
                                      uVar40 * *(longlong *)(local_108 + 0x178) * 4));
                auVar81 = ZEXT816(0);
                if ((uVar48 & 1) == 0) {
                  auVar81 = auVar73;
                }
                auVar92 = ZEXT1664(auVar81);
                FUN_180117820(local_74c,&local_280);
                local_2b8 = CONCAT44(local_2b8._4_4_,CONCAT13(uStack_279,uStack_27d._1_3_));
                ppbVar17 = (byte **)local_178;
                if (local_178 == (undefined1  [8])0x0) {
LAB_1804bcfa1:
                  LOCK();
                  *(int *)local_2e8 = *(int *)local_2e8 + 1;
                  UNLOCK();
                  *ppbVar17 = local_2e8;
                }
                else {
                  ppbVar17 = (byte **)(local_178 + 8);
                  if (pbStack_170 == (byte *)0x0) goto LAB_1804bcfa1;
                  ppbVar17 = (byte **)(local_178 + 0x10);
                  if (pbStack_168 == (byte *)0x0) goto LAB_1804bcfa1;
                  ppbVar17 = (byte **)(local_178 + 0x18);
                  if (pbStack_160 == (byte *)0x0) goto LAB_1804bcfa1;
                  ppbVar17 = (byte **)local_158;
                  if (local_158 == (undefined1  [8])0x0) goto LAB_1804bcfa1;
                  ppbVar17 = (byte **)(local_158 + 8);
                  if (pbStack_150 == (byte *)0x0) goto LAB_1804bcfa1;
                  ppbVar17 = (byte **)(local_158 + 0x10);
                  if (pbStack_148 == (byte *)0x0) goto LAB_1804bcfa1;
                  ppbVar17 = (byte **)(local_158 + 0x18);
                  if ((pbStack_140 == (byte *)0x0) ||
                     (ppbVar17 = &local_138, local_138 == (byte *)0x0)) goto LAB_1804bcfa1;
                }
                FUN_1800e0710(&local_218,local_110[0],local_f4,(longlong)(auVar90._0_4_ + local_194)
                             );
                fVar50 = auVar96._0_4_;
                fVar66 = auVar99._0_4_;
                auVar81 = ZEXT416((uint)(auVar90._0_4_ + local_194));
                auVar81 = vroundss_avx(auVar81,auVar81,9);
                auVar89 = ZEXT1664(auVar81);
                if (auVar90._0_4_ < (float)local_2b8) {
LAB_1804bd1e2:
                  auVar99 = ZEXT864(CONCAT44(fStack_214,local_218));
                  auVar96 = ZEXT464((uint)local_210);
LAB_1804bd1f2:
                  cVar10 = (char)local_20c;
                }
                else {
                  FUN_180117820(local_74c,&local_280,local_110[0],local_f4);
                  fVar50 = auVar96._0_4_;
                  fVar66 = auVar99._0_4_;
                  if (fStack_270 <= auVar90._0_4_) {
                    if (DAT_1804e46e8 < auVar89._0_4_) {
                      FUN_180117430(local_74c,&local_280,local_110[0],local_f4);
                      fVar50 = auVar96._0_4_;
                      fVar66 = auVar99._0_4_;
                      if (auVar90._0_4_ < (float)CONCAT13(uStack_279,uStack_27d._1_3_)) {
                        auVar91 = ZEXT864(CONCAT44(fStack_214,local_218));
                        fVar67 = local_210;
                        FUN_180110110(&local_280,local_110[0],local_f4,
                                      (ulonglong)local_130 & 0xffffffff);
                        fVar50 = auVar96._0_4_;
                        fVar66 = auVar99._0_4_;
                        auVar81 = auVar91._0_16_;
                        goto LAB_1804bd19d;
                      }
                    }
                    goto LAB_1804bd1e2;
                  }
                  if (auVar89._0_4_ <= DAT_1804e46e8) goto LAB_1804bd1e2;
                  fVar67 = (float)FUN_18031cb90(local_74c,local_110[0],local_f4,&local_1b0);
                  fVar50 = auVar96._0_4_;
                  fVar66 = auVar99._0_4_;
                  if (fVar67 <= auVar90._0_4_) goto LAB_1804bd1e2;
                  auVar91 = ZEXT864(CONCAT44(fStack_214,local_218));
                  fVar67 = local_210;
                  FUN_180110110(&local_280,local_110[0],local_f4,(ulonglong)local_130 & 0xffffffff);
                  fVar50 = auVar96._0_4_;
                  fVar66 = auVar99._0_4_;
                  auVar81 = auVar91._0_16_;
LAB_1804bd19d:
                  fVar68 = auVar95._0_4_ - (float)local_308._0_4_;
                  uVar4 = CONCAT43(uStack_27d,CONCAT12(bStack_27e,CONCAT11(uStack_27f,local_280)));
                  auVar99 = ZEXT1664(CONCAT412((float)local_308._0_4_ * auVar81._12_4_ +
                                               fVar68 * 0.0,
                                               CONCAT48((float)local_308._0_4_ * auVar81._8_4_ +
                                                        fVar68 * 0.0,
                                                        CONCAT44((float)local_308._0_4_ *
                                                                 auVar81._4_4_ +
                                                                 fVar68 * (float)(CONCAT17(
                                                  uStack_279,uVar4) >> 0x20),
                                                  (float)local_308._0_4_ * auVar81._0_4_ +
                                                  fVar68 * (float)uVar4))));
                  auVar96 = ZEXT464((uint)(fVar67 * (float)local_308._0_4_ + fVar68 * fStack_278));
                  cVar10 = '\x03';
                  if (auVar90._0_4_ < (float)local_308._0_4_) goto LAB_1804bd1f2;
                }
                bVar55 = true;
                if ((float)local_180 < DAT_1804e45dc) {
                  if (((fVar66 < DAT_1804e1fd8) && (fVar50 < DAT_1804e1fd8)) &&
                     (DAT_180516ff0 <
                      ((float)local_1f8._0_4_ + (float)local_1d8._0_4_ + (float)local_2c8._0_4_ +
                      (float)local_1e8._0_4_) * DAT_1804e4510)) {
                    if (DAT_1804e44f8 <= (float)local_180) {
                      dVar78 = (double)(uint)local_f4 * DAT_1804e7a28 + DAT_180516ff8;
                      dVar69 = (double)(uint)local_110[0] * DAT_1804e7a28 + DAT_180516fe8;
                      if (*(int *)(*(longlong *)
                                    ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8
                                    ) + 0x3c) < DAT_180580178) {
                        auVar93 = ZEXT864((ulonglong)dVar78);
                        auVar91 = ZEXT864((ulonglong)dVar69);
                        FUN_1804d5384(&DAT_180580178);
                        dVar69 = auVar91._0_8_;
                        dVar78 = auVar93._0_8_;
                        if (DAT_180580178 == -1) {
                          memcpy(&DAT_18057f738,&DAT_180518288,0x120);
                          memcpy(&DAT_18057f858,&DAT_1805183a8,0x400);
                          _DAT_18057fc58 = _DAT_1805187a8;
                          uRam000000018057fc60 = _UNK_1805187b0;
                          uRam000000018057fc68 = _UNK_1805187b8;
                          uRam000000018057fc70 = _UNK_1805187c0;
                          _DAT_18057fc78 = _DAT_1805187c8;
                          uRam000000018057fc80 = _UNK_1805187d0;
                          uRam000000018057fc88 = _UNK_1805187d8;
                          uRam000000018057fc90 = _UNK_1805187e0;
                          _DAT_18057fc98 = _DAT_1805187e8;
                          uRam000000018057fca0 = _UNK_1805187f0;
                          uRam000000018057fca8 = _UNK_1805187f8;
                          uRam000000018057fcb0 = _UNK_180518800;
                          _DAT_18057fcb8 = _DAT_180518808;
                          uRam000000018057fcc0 = _UNK_180518810;
                          uRam000000018057fcc8 = _UNK_180518818;
                          uRam000000018057fcd0 = _UNK_180518820;
                          _DAT_18057fcd8 = _DAT_180518828;
                          uRam000000018057fce0 = _UNK_180518830;
                          uRam000000018057fce8 = _UNK_180518838;
                          uRam000000018057fcf0 = _UNK_180518840;
                          _DAT_18057fcf8 = _DAT_180518848;
                          uRam000000018057fd00 = _UNK_180518850;
                          uRam000000018057fd08 = _UNK_180518858;
                          uRam000000018057fd10 = _UNK_180518860;
                          _DAT_18057fd18 = _DAT_180518868;
                          uRam000000018057fd20 = _UNK_180518870;
                          uRam000000018057fd28 = _UNK_180518878;
                          uRam000000018057fd30 = _UNK_180518880;
                          _DAT_18057fd38 = _DAT_180518888;
                          uRam000000018057fd40 = _UNK_180518890;
                          uRam000000018057fd48 = _UNK_180518898;
                          uRam000000018057fd50 = _UNK_1805188a0;
                          DAT_180580158 = _DAT_1804e5000;
                          DAT_180580160 = _UNK_1804e5008;
                          uRam0000000180580168 = _UNK_1804e5010;
                          uRam0000000180580170 = _UNK_1804e5018;
                          lVar22 = 0;
                          do {
                            bVar9 = (&DAT_18057fc58)[(uint)lVar22 & 0xfe];
                            (&DAT_18057fd58)[lVar22] = bVar9;
                            (&DAT_18057ff58)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                            bVar9 = (&DAT_18057fc58)[(uint)lVar22 + 1 & 0xff];
                            (&DAT_18057fd59)[lVar22] = bVar9;
                            (&DAT_18057ff59)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                            lVar22 = lVar22 + 2;
                          } while (lVar22 != 0x200);
                          auVar89 = ZEXT1664(auVar89._0_16_);
                          auVar96 = ZEXT1664(auVar96._0_16_);
                          auVar92 = ZEXT1664(auVar92._0_16_);
                          auVar94 = ZEXT1664(auVar94._0_16_);
                          auVar95 = ZEXT1664(auVar95._0_16_);
                          auVar90 = ZEXT1664(auVar90._0_16_);
                          auVar99 = ZEXT1664(auVar99._0_16_);
                          auVar91 = ZEXT1664(auVar91._0_16_);
                          auVar97 = ZEXT1664(auVar97._0_16_);
                          auVar93 = ZEXT1664(auVar93._0_16_);
                          _Init_thread_footer(&DAT_180580178);
                          dVar78 = auVar93._0_8_;
                          dVar69 = auVar91._0_8_;
                        }
                      }
                      fVar50 = (float)FUN_1800e2760(&DAT_18057f738,dVar69,dVar78);
                      bVar55 = fVar50 * DAT_1804e4608 + DAT_1804e4740 <= (float)local_180;
                    }
                    else {
                      bVar55 = false;
                    }
                  }
                }
                if (auVar90._0_4_ < (float)local_2b8) {
                  local_1d8 = ZEXT416((uint)local_218);
                  local_1f8._4_4_ = local_210;
                  local_1f8._0_4_ = fStack_214;
                  _fStack_1f0 = 0;
LAB_1804bd458:
                  uVar48 = local_20c & 0xff;
                  goto LAB_1804bd460;
                }
                FUN_180117820(local_74c,&local_280,local_110[0],local_f4);
                if (fStack_270 <= auVar90._0_4_) {
                  if (DAT_1804e46e8 < auVar89._0_4_) {
                    uVar40 = (ulonglong)(uint)local_f4;
                    FUN_180117430(local_74c,&local_280,local_110[0],uVar40);
                    if (auVar90._0_4_ < (float)CONCAT13(uStack_279,uStack_27d._1_3_)) {
                      auVar91 = ZEXT464((uint)local_218);
                      auVar89 = ZEXT864(CONCAT44(local_210,fStack_214));
                      FUN_180110110(&local_280,local_110[0],local_f4,
                                    (ulonglong)local_130 & 0xffffffff);
                      fVar66 = auVar92._0_4_;
                      fVar50 = auVar95._0_4_ - fVar66;
                      local_1d8 = ZEXT416((uint)(fVar66 * auVar91._0_4_ +
                                                fVar50 * (float)CONCAT13((char)uStack_27d,
                                                                         CONCAT12(bStack_27e,
                                                                                  CONCAT11(
                                                  uStack_27f,local_280)))));
                      local_1f8._4_4_ = auVar89._4_4_ * fVar66 + fVar50 * fStack_278;
                      local_1f8._0_4_ =
                           auVar89._0_4_ * fVar66 +
                           fVar50 * (float)CONCAT13(uStack_279,uStack_27d._1_3_);
                      fStack_1f0 = auVar89._8_4_ * fVar66 + fVar50 * 0.0;
                      fStack_1ec = auVar89._12_4_ * fVar66 + fVar50 * 0.0;
                      if (auVar90._0_4_ < fVar66) goto LAB_1804bd458;
                      uVar48 = (uint)CONCAT71((int7)(uVar40 >> 8),3);
                      goto LAB_1804bd460;
                    }
                  }
                  FUN_180117430(local_74c,&local_280,local_110[0],local_f4);
                  fVar66 = local_f4;
                  fVar50 = local_110[0];
                  if (auVar90._0_4_ <=
                      fStack_26c + 0.0 + fStack_268 + fStack_264 + local_260 + fStack_25c) {
                    lVar22 = (longlong)local_194;
                    FUN_1800e09a0(&local_280,local_110[0],local_f4,lVar22);
                    if ((((uint)fVar50 >> 6) + ((uint)fVar66 >> 6) & 1) == 0) {
                      fVar50 = fVar66;
                    }
                    fVar50 = (float)((uint)fVar50 >> 1 & 1) * DAT_1804e44f8 + DAT_1804e4e98;
                    local_1d8 = ZEXT416((uint)(fVar50 * (float)CONCAT13((char)uStack_27d,
                                                                        CONCAT12(bStack_27e,
                                                                                 CONCAT11(uStack_27f
                                                                                          ,local_280
                                                                                         )))));
                    local_1f8._4_4_ = fVar50 * fStack_278;
                    local_1f8._0_4_ = fVar50 * (float)CONCAT13(uStack_279,uStack_27d._1_3_);
                    fStack_1f0 = fVar50 * 0.0;
                    fStack_1ec = fVar50 * 0.0;
                    uVar48 = (uint)CONCAT71((int7)((ulonglong)lVar22 >> 8),5);
LAB_1804bd460:
                    bVar2 = false;
                  }
                  else {
                    FUN_180117430(local_74c,&local_280,local_110[0],local_f4);
                    fVar50 = (float)CONCAT13(uStack_271,CONCAT21(uStack_273,cStack_274));
                    auVar92 = ZEXT464((uint)fVar50);
                    if (fVar50 <= DAT_1804e1530) {
                      local_1f8._4_4_ = local_210;
                      local_1f8._0_4_ = fStack_214;
                      _fStack_1f0 = 0;
                      uVar48 = local_20c & 0xff;
                      fVar50 = local_218;
                    }
                    else {
                      auVar81 = vminss_avx(ZEXT416((uint)(fVar50 + fVar50)),auVar95._0_16_);
                      auVar89 = ZEXT1664(auVar81);
                      dVar78 = (double)(uint)local_f4 * DAT_1804e5030 + DAT_18050b668;
                      dVar69 = (double)(uint)local_110[0] * DAT_1804e5030 + DAT_18050b670;
                      if (*(int *)(*(longlong *)
                                    ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8
                                    ) + 0x3c) < DAT_180580178) {
                        local_1d8._0_8_ = dVar69;
                        FUN_1804d5384(&DAT_180580178);
                        dVar69 = (double)local_1d8._0_8_;
                        if (DAT_180580178 == -1) {
                          memcpy(&DAT_18057f738,&DAT_180518288,0x120);
                          memcpy(&DAT_18057f858,&DAT_1805183a8,0x400);
                          _DAT_18057fc58 = _DAT_1805187a8;
                          uRam000000018057fc60 = _UNK_1805187b0;
                          uRam000000018057fc68 = _UNK_1805187b8;
                          uRam000000018057fc70 = _UNK_1805187c0;
                          _DAT_18057fc78 = _DAT_1805187c8;
                          uRam000000018057fc80 = _UNK_1805187d0;
                          uRam000000018057fc88 = _UNK_1805187d8;
                          uRam000000018057fc90 = _UNK_1805187e0;
                          _DAT_18057fc98 = _DAT_1805187e8;
                          uRam000000018057fca0 = _UNK_1805187f0;
                          uRam000000018057fca8 = _UNK_1805187f8;
                          uRam000000018057fcb0 = _UNK_180518800;
                          _DAT_18057fcb8 = _DAT_180518808;
                          uRam000000018057fcc0 = _UNK_180518810;
                          uRam000000018057fcc8 = _UNK_180518818;
                          uRam000000018057fcd0 = _UNK_180518820;
                          _DAT_18057fcd8 = _DAT_180518828;
                          uRam000000018057fce0 = _UNK_180518830;
                          uRam000000018057fce8 = _UNK_180518838;
                          uRam000000018057fcf0 = _UNK_180518840;
                          _DAT_18057fcf8 = _DAT_180518848;
                          uRam000000018057fd00 = _UNK_180518850;
                          uRam000000018057fd08 = _UNK_180518858;
                          uRam000000018057fd10 = _UNK_180518860;
                          _DAT_18057fd18 = _DAT_180518868;
                          uRam000000018057fd20 = _UNK_180518870;
                          uRam000000018057fd28 = _UNK_180518878;
                          uRam000000018057fd30 = _UNK_180518880;
                          _DAT_18057fd38 = _DAT_180518888;
                          uRam000000018057fd40 = _UNK_180518890;
                          uRam000000018057fd48 = _UNK_180518898;
                          uRam000000018057fd50 = _UNK_1805188a0;
                          DAT_180580158 = _DAT_1804e5000;
                          DAT_180580160 = _UNK_1804e5008;
                          uRam0000000180580168 = _UNK_1804e5010;
                          uRam0000000180580170 = _UNK_1804e5018;
                          lVar22 = 0;
                          do {
                            bVar9 = (&DAT_18057fc58)[(uint)lVar22 & 0xfe];
                            (&DAT_18057fd58)[lVar22] = bVar9;
                            (&DAT_18057ff58)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                            bVar9 = (&DAT_18057fc58)[(uint)lVar22 + 1 & 0xff];
                            (&DAT_18057fd59)[lVar22] = bVar9;
                            (&DAT_18057ff59)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                            lVar22 = lVar22 + 2;
                          } while (lVar22 != 0x200);
                          auVar96 = ZEXT1664(auVar96._0_16_);
                          auVar89 = ZEXT1664(auVar89._0_16_);
                          auVar94 = ZEXT1664(auVar94._0_16_);
                          auVar95 = ZEXT1664(auVar95._0_16_);
                          auVar90 = ZEXT1664(auVar90._0_16_);
                          auVar99 = ZEXT1664(auVar99._0_16_);
                          auVar97 = ZEXT1664(auVar97._0_16_);
                          auVar92 = ZEXT1664(auVar92._0_16_);
                          _Init_thread_footer(&DAT_180580178);
                          dVar69 = (double)local_1d8._0_8_;
                        }
                      }
                      fVar50 = (float)FUN_1800e2760(&DAT_18057f738,dVar69,dVar78);
                      auVar91 = ZEXT464((uint)(fVar50 * DAT_1804e4634 + DAT_18050b678));
                      dVar78 = (double)(uint)local_f4 * DAT_1804e5030 + DAT_18050b680;
                      auVar18 = (undefined1  [8])
                                ((double)(uint)local_110[0] * DAT_1804e5030 + DAT_18050b688);
                      if (*(int *)(*(longlong *)
                                    ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8
                                    ) + 0x3c) < DAT_180580178) {
                        local_1d8._0_8_ = dVar78;
                        local_1f8 = auVar18;
                        FUN_1804d5384(&DAT_180580178);
                        dVar78 = (double)local_1d8._0_8_;
                        auVar18 = local_1f8;
                        if (DAT_180580178 == -1) {
                          memcpy(&DAT_18057f738,&DAT_180518288,0x120);
                          memcpy(&DAT_18057f858,&DAT_1805183a8,0x400);
                          _DAT_18057fc58 = _DAT_1805187a8;
                          uRam000000018057fc60 = _UNK_1805187b0;
                          uRam000000018057fc68 = _UNK_1805187b8;
                          uRam000000018057fc70 = _UNK_1805187c0;
                          _DAT_18057fc78 = _DAT_1805187c8;
                          uRam000000018057fc80 = _UNK_1805187d0;
                          uRam000000018057fc88 = _UNK_1805187d8;
                          uRam000000018057fc90 = _UNK_1805187e0;
                          _DAT_18057fc98 = _DAT_1805187e8;
                          uRam000000018057fca0 = _UNK_1805187f0;
                          uRam000000018057fca8 = _UNK_1805187f8;
                          uRam000000018057fcb0 = _UNK_180518800;
                          _DAT_18057fcb8 = _DAT_180518808;
                          uRam000000018057fcc0 = _UNK_180518810;
                          uRam000000018057fcc8 = _UNK_180518818;
                          uRam000000018057fcd0 = _UNK_180518820;
                          _DAT_18057fcd8 = _DAT_180518828;
                          uRam000000018057fce0 = _UNK_180518830;
                          uRam000000018057fce8 = _UNK_180518838;
                          uRam000000018057fcf0 = _UNK_180518840;
                          _DAT_18057fcf8 = _DAT_180518848;
                          uRam000000018057fd00 = _UNK_180518850;
                          uRam000000018057fd08 = _UNK_180518858;
                          uRam000000018057fd10 = _UNK_180518860;
                          _DAT_18057fd18 = _DAT_180518868;
                          uRam000000018057fd20 = _UNK_180518870;
                          uRam000000018057fd28 = _UNK_180518878;
                          uRam000000018057fd30 = _UNK_180518880;
                          _DAT_18057fd38 = _DAT_180518888;
                          uRam000000018057fd40 = _UNK_180518890;
                          uRam000000018057fd48 = _UNK_180518898;
                          uRam000000018057fd50 = _UNK_1805188a0;
                          DAT_180580158 = _DAT_1804e5000;
                          DAT_180580160 = _UNK_1804e5008;
                          uRam0000000180580168 = _UNK_1804e5010;
                          uRam0000000180580170 = _UNK_1804e5018;
                          lVar22 = 0;
                          do {
                            bVar9 = (&DAT_18057fc58)[(uint)lVar22 & 0xfe];
                            (&DAT_18057fd58)[lVar22] = bVar9;
                            (&DAT_18057ff58)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                            bVar9 = (&DAT_18057fc58)[(uint)lVar22 + 1 & 0xff];
                            (&DAT_18057fd59)[lVar22] = bVar9;
                            (&DAT_18057ff59)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                            lVar22 = lVar22 + 2;
                          } while (lVar22 != 0x200);
                          auVar96 = ZEXT1664(auVar96._0_16_);
                          auVar89 = ZEXT1664(auVar89._0_16_);
                          auVar94 = ZEXT1664(auVar94._0_16_);
                          auVar95 = ZEXT1664(auVar95._0_16_);
                          auVar90 = ZEXT1664(auVar90._0_16_);
                          auVar99 = ZEXT1664(auVar99._0_16_);
                          auVar91 = ZEXT1664(auVar91._0_16_);
                          auVar97 = ZEXT1664(auVar97._0_16_);
                          auVar92 = ZEXT1664(auVar92._0_16_);
                          _Init_thread_footer(&DAT_180580178);
                          dVar78 = (double)local_1d8._0_8_;
                          auVar18 = local_1f8;
                        }
                      }
                      auVar93._0_8_ = FUN_1800e2760(&DAT_18057f738,auVar18,dVar78);
                      auVar93._8_56_ = extraout_var_04;
                      auVar93 = ZEXT1664(auVar93._0_16_);
                      uVar24 = (ulonglong)(uint)local_f4;
                      uVar40 = (ulonglong)(uint)local_110[0];
                      if ((*(int *)(*(longlong *)
                                     ((longlong)ThreadLocalStoragePointer +
                                     (ulonglong)_tls_index * 8) + 0x3c) < DAT_180580178) &&
                         (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
                        memcpy(&DAT_18057f738,&DAT_180518288,0x120);
                        memcpy(&DAT_18057f858,&DAT_1805183a8,0x400);
                        _DAT_18057fc58 = _DAT_1805187a8;
                        uRam000000018057fc60 = _UNK_1805187b0;
                        uRam000000018057fc68 = _UNK_1805187b8;
                        uRam000000018057fc70 = _UNK_1805187c0;
                        _DAT_18057fc78 = _DAT_1805187c8;
                        uRam000000018057fc80 = _UNK_1805187d0;
                        uRam000000018057fc88 = _UNK_1805187d8;
                        uRam000000018057fc90 = _UNK_1805187e0;
                        _DAT_18057fc98 = _DAT_1805187e8;
                        uRam000000018057fca0 = _UNK_1805187f0;
                        uRam000000018057fca8 = _UNK_1805187f8;
                        uRam000000018057fcb0 = _UNK_180518800;
                        _DAT_18057fcb8 = _DAT_180518808;
                        uRam000000018057fcc0 = _UNK_180518810;
                        uRam000000018057fcc8 = _UNK_180518818;
                        uRam000000018057fcd0 = _UNK_180518820;
                        _DAT_18057fcd8 = _DAT_180518828;
                        uRam000000018057fce0 = _UNK_180518830;
                        uRam000000018057fce8 = _UNK_180518838;
                        uRam000000018057fcf0 = _UNK_180518840;
                        _DAT_18057fcf8 = _DAT_180518848;
                        uRam000000018057fd00 = _UNK_180518850;
                        uRam000000018057fd08 = _UNK_180518858;
                        uRam000000018057fd10 = _UNK_180518860;
                        _DAT_18057fd18 = _DAT_180518868;
                        uRam000000018057fd20 = _UNK_180518870;
                        uRam000000018057fd28 = _UNK_180518878;
                        uRam000000018057fd30 = _UNK_180518880;
                        _DAT_18057fd38 = _DAT_180518888;
                        uRam000000018057fd40 = _UNK_180518890;
                        uRam000000018057fd48 = _UNK_180518898;
                        uRam000000018057fd50 = _UNK_1805188a0;
                        DAT_180580158 = _DAT_1804e5000;
                        DAT_180580160 = _UNK_1804e5008;
                        uRam0000000180580168 = _UNK_1804e5010;
                        uRam0000000180580170 = _UNK_1804e5018;
                        lVar22 = 0;
                        do {
                          bVar9 = (&DAT_18057fc58)[(uint)lVar22 & 0xfe];
                          (&DAT_18057fd58)[lVar22] = bVar9;
                          (&DAT_18057ff58)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                          bVar9 = (&DAT_18057fc58)[(uint)lVar22 + 1 & 0xff];
                          (&DAT_18057fd59)[lVar22] = bVar9;
                          (&DAT_18057ff59)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                          lVar22 = lVar22 + 2;
                        } while (lVar22 != 0x200);
                        auVar93 = ZEXT1664(auVar93._0_16_);
                        auVar96 = ZEXT1664(auVar96._0_16_);
                        auVar89 = ZEXT1664(auVar89._0_16_);
                        auVar94 = ZEXT1664(auVar94._0_16_);
                        auVar95 = ZEXT1664(auVar95._0_16_);
                        auVar90 = ZEXT1664(auVar90._0_16_);
                        auVar99 = ZEXT1664(auVar99._0_16_);
                        auVar91 = ZEXT1664(auVar91._0_16_);
                        auVar97 = ZEXT1664(auVar97._0_16_);
                        auVar92 = ZEXT1664(auVar92._0_16_);
                        _Init_thread_footer(&DAT_180580178);
                      }
                      fVar50 = (float)FUN_1800e2760(&DAT_18057f738,(double)uVar40 * DAT_1804e5030,
                                                    (double)uVar24 * DAT_1804e5030);
                      auVar81 = vinsertps_avx(ZEXT416((uint)(auVar93._0_4_ * DAT_1804e4634 +
                                                            DAT_18050b678)),auVar91._0_16_,0x10);
                      fVar67 = auVar89._0_4_;
                      fVar66 = auVar95._0_4_ - fVar67;
                      fVar50 = fVar67 * (fVar50 * DAT_1804e4634 + DAT_18050b678) +
                               fVar66 * local_218;
                      local_1f8._0_4_ = fVar67 * auVar81._0_4_ + fVar66 * fStack_214;
                      local_1f8._4_4_ = fVar67 * auVar81._4_4_ + fVar66 * local_210;
                      fStack_1f0 = fVar67 * auVar81._8_4_ + fVar66 * 0.0;
                      fStack_1ec = fVar67 * auVar81._12_4_ + fVar66 * 0.0;
                      if ((((uint)local_110[0] >> 1) * 3 + ((uint)local_f4 >> 1)) * -0x33333333 <
                          0x33333334) {
                        uVar48 = ((uint)local_f4 >> 1) * 0x27d4eb2f +
                                 ((uint)local_110[0] >> 1) * 0x165667b1;
                        uVar48 = (uVar48 >> 0xd ^ uVar48) * 0x4bf19f61;
                        auVar81 = vmaxss_avx(ZEXT416((uint)((float)((uVar48 >> 0x10 ^ uVar48) % 1000
                                                                   ) / DAT_1804f0bd0 + DAT_1804e4520
                                                           )),ZEXT416((uint)DAT_1804e1530));
                        fVar66 = auVar81._0_4_ * DAT_1804e1340;
                        fVar50 = fVar50 + fVar66;
                        local_1f8._4_4_ = (float)local_1f8._4_4_ + fVar66;
                        local_1f8._0_4_ = (float)local_1f8._0_4_ + fVar66;
                        fStack_1f0 = fStack_1f0 + fVar66;
                        fStack_1ec = fStack_1ec + fVar66;
                      }
                      uVar48 = 0;
                    }
                    local_1d8 = ZEXT416((uint)fVar50);
                    uVar40 = (ulonglong)(uint)local_f4;
                    FUN_180117430(local_74c,&local_280,local_110[0],uVar40);
                    if (auVar90._0_4_ <
                        fStack_278 + (float)CONCAT13(uStack_271,CONCAT21(uStack_273,cStack_274))) {
                      uVar48 = (uint)CONCAT71((int7)(uVar40 >> 8),
                                              (DAT_1804e4510 < auVar92._0_4_) << 2) | 0x11;
                      goto LAB_1804bd460;
                    }
                    bVar2 = false;
                  }
                }
                else {
                  if (auVar89._0_4_ <= DAT_1804e46e8) {
LAB_1804bd54b:
                    local_1d8 = ZEXT416((uint)local_218);
                    local_1f8._4_4_ = local_210;
                    local_1f8._0_4_ = fStack_214;
                    _fStack_1f0 = 0;
                  }
                  else {
                    ppRVar39 = &local_1b0;
                    fVar50 = (float)FUN_18031cb90(local_74c,local_110[0],local_f4,ppRVar39);
                    if (fVar50 <= auVar90._0_4_) goto LAB_1804bd54b;
                    auVar92 = ZEXT464((uint)local_218);
                    auVar89 = ZEXT864(CONCAT44(local_210,fStack_214));
                    FUN_180110110(&local_280,local_110[0],local_f4,(ulonglong)local_130 & 0xffffffff
                                 );
                    fVar66 = local_308._0_4_;
                    fVar50 = auVar95._0_4_ - fVar66;
                    local_1d8 = ZEXT416((uint)(auVar92._0_4_ * fVar66 +
                                              fVar50 * (float)CONCAT13((char)uStack_27d,
                                                                       CONCAT12(bStack_27e,
                                                                                CONCAT11(uStack_27f,
                                                                                         local_280))
                                                                      )));
                    local_1f8._4_4_ = auVar89._4_4_ * fVar66 + fVar50 * fStack_278;
                    local_1f8._0_4_ =
                         auVar89._0_4_ * fVar66 +
                         fVar50 * (float)CONCAT13(uStack_279,uStack_27d._1_3_);
                    fStack_1f0 = auVar89._8_4_ * fVar66 + fVar50 * 0.0;
                    fStack_1ec = auVar89._12_4_ * fVar66 + fVar50 * 0.0;
                    bVar2 = true;
                    uVar48 = (uint)CONCAT71((int7)((ulonglong)ppRVar39 >> 8),3);
                    if (fVar66 <= auVar90._0_4_) goto LAB_1804bd576;
                  }
                  bVar2 = true;
                  uVar48 = local_20c & 0xff;
                }
LAB_1804bd576:
                auVar81 = ZEXT416((uint)local_194);
                if (((abStack_73e
                      [((ulonglong)(((uint)local_110[0] >> 4) - local_3ec) +
                       (ulonglong)(((uint)local_f4 >> 4) - local_3e8) * 6) * 0x18 + 7] == 0x24) &&
                    (DAT_1804e4580 < (float)local_180)) &&
                   ((local_130._0_4_ < DAT_1804e44f8 && (((byte)uVar48 & 0xfb) != 0x11)))) {
                  lVar22 = (longlong)local_194;
                  FUN_1800e09a0(&local_280,local_110[0],local_f4,lVar22);
                  local_1d8[1] = uStack_27f;
                  local_1d8[0] = local_280;
                  local_1d8[2] = bStack_27e;
                  local_1d8._3_4_ = uStack_27d;
                  local_1d8[7] = uStack_279;
                  local_1d8._8_8_ = 0;
                  auVar99 = ZEXT1664(local_1d8);
                  local_1f8[3] = uStack_279;
                  local_1f8._0_3_ = uStack_27d._1_3_;
                  local_1f8._4_4_ = fStack_278;
                  _fStack_1f0 = 0;
                  auVar96 = ZEXT464((uint)fStack_278);
                  auVar81 = ZEXT416((uint)local_194);
                  uVar48 = (uint)CONCAT71((int7)((ulonglong)lVar22 >> 8),9);
                  cVar10 = '\t';
                }
                auVar73 = vminss_avx(auVar81,ZEXT416((uint)local_1e8._0_4_));
                local_31c = auVar73._0_4_;
                if (((auVar94._0_4_ < local_31c) || (local_31c < auVar97._0_4_)) ||
                   (0x7f7fffff < (uint)ABS(local_31c))) {
LAB_1804c04e3:
                  FUN_1804cb560("terrain_generation_rejected"," reason=invalid_column chunk_x=",
                                &local_fc," chunk_y=");
                  uVar43 = uStack_27d;
                  goto LAB_1804bc3c7;
                }
                fVar50 = auVar81._0_4_;
                if (((auVar94._0_4_ < fVar50) || (fVar50 < auVar97._0_4_)) ||
                   (0x7f7fffff < (uint)ABS(fVar50))) goto LAB_1804c04e3;
                auVar81 = vroundss_avx(ZEXT416((uint)(local_31c + DAT_1804e4520)),
                                       ZEXT416((uint)(local_31c + DAT_1804e4520)),9);
                uVar52 = (uint)auVar81._0_4_;
                auVar81 = ZEXT416((uint)(auVar90._0_4_ + fVar50));
                auVar81 = vroundss_avx(auVar81,auVar81,9);
                uVar15 = (uint)auVar81._0_4_;
                if (((int)uVar15 < (int)uVar52) ||
                   (0x10302 < (longlong)(int)uVar15 - (longlong)(int)uVar52)) goto LAB_1804c04e3;
                local_1e8._0_4_ = uVar48;
                LOCK();
                *(uint *)(local_108 + 0x250) = uVar52;
                UNLOCK();
                LOCK();
                *(uint *)(local_108 + 0x254) = uVar15;
                UNLOCK();
                ppbVar17 = (byte **)local_178;
                uVar43 = uStack_27d;
                uVar48 = uVar52;
                if (local_178 == (undefined1  [8])0x0) {
LAB_1804bd7e8:
                  LOCK();
                  *(int *)local_288 = *(int *)local_288 + 1;
                  UNLOCK();
                  *ppbVar17 = local_288;
                }
                else {
                  ppbVar17 = (byte **)(local_178 + 8);
                  if (pbStack_170 == (byte *)0x0) goto LAB_1804bd7e8;
                  ppbVar17 = (byte **)(local_178 + 0x10);
                  if (pbStack_168 == (byte *)0x0) goto LAB_1804bd7e8;
                  ppbVar17 = (byte **)(local_178 + 0x18);
                  if (pbStack_160 == (byte *)0x0) goto LAB_1804bd7e8;
                  ppbVar17 = (byte **)local_158;
                  if (local_158 == (undefined1  [8])0x0) goto LAB_1804bd7e8;
                  ppbVar17 = (byte **)(local_158 + 8);
                  if (pbStack_150 == (byte *)0x0) goto LAB_1804bd7e8;
                  ppbVar17 = (byte **)(local_158 + 0x10);
                  if (pbStack_148 == (byte *)0x0) goto LAB_1804bd7e8;
                  ppbVar17 = (byte **)(local_158 + 0x18);
                  if ((pbStack_140 == (byte *)0x0) ||
                     (ppbVar17 = &local_138, local_138 == (byte *)0x0)) goto LAB_1804bd7e8;
                }
                while( true ) {
                  fVar50 = auVar90._0_4_;
                  uStack_27d._1_3_ = (undefined3)(uVar43 >> 8);
                  if ((int)uVar15 <= (int)uVar48) break;
                  if (((uVar48 & 0x3f) == 0) && ((*local_108 & 1) != 0)) goto LAB_1804bc3c7;
                  bVar56 = cVar10 == '\x03';
                  bVar54 = uVar48 < 0x1f5;
                  bVar25 = bVar54 && bVar56;
                  auVar59._4_4_ = fStack_214;
                  auVar59._0_4_ = local_218;
                  auVar59._8_8_ = 0;
                  auVar72[1] = bVar25;
                  auVar72[0] = bVar25;
                  auVar72[2] = bVar25;
                  auVar72[3] = bVar25;
                  auVar72[4] = bVar25;
                  auVar72[5] = bVar25;
                  auVar72[6] = bVar25;
                  auVar72[7] = bVar25;
                  auVar72[8] = bVar25;
                  auVar72[9] = bVar25;
                  auVar72[10] = bVar25;
                  auVar72[0xb] = bVar25;
                  auVar72[0xc] = bVar25;
                  auVar72[0xd] = bVar25;
                  auVar72[0xe] = bVar25;
                  auVar72[0xf] = bVar25;
                  auVar81 = vpslld_avx(auVar72,0x1f);
                  auVar81 = vblendvps_avx(auVar99._0_16_,auVar59,auVar81);
                  auVar60._0_4_ = auVar81._0_4_ * DAT_1804e16e8;
                  auVar60._4_4_ = auVar81._4_4_ * DAT_1804e16e8;
                  auVar60._8_4_ = auVar81._8_4_ * DAT_1804e16e8;
                  auVar60._12_4_ = auVar81._12_4_ * DAT_1804e16e8;
                  auVar73 = vminss_avx(ZEXT416(DAT_1804e4f54),auVar60);
                  auVar81 = vcmpps_avx(auVar60,_DAT_1804e1e40,1);
                  auVar81 = vshufps_avx(auVar81,auVar81,0x50);
                  uVar43 = vmovmskpd_avx(auVar81);
                  auVar81 = vmovshdup_avx(auVar60);
                  auVar81 = vminss_avx(ZEXT416(DAT_1804e4f54),auVar81);
                  local_280 = (char)(int)auVar73._0_4_;
                  if ((uVar43 & 1) != 0) {
                    local_280 = 0;
                  }
                  uStack_27f = (char)(int)auVar81._0_4_;
                  if ((uVar43 & 2) != 0) {
                    uStack_27f = 0;
                  }
                  fVar66 = local_210;
                  if (!bVar54 || !bVar56) {
                    fVar66 = auVar96._0_4_;
                  }
                  auVar73 = vminss_avx(ZEXT416(DAT_1804e4f54),ZEXT416((uint)(fVar50 * fVar66)));
                  auVar81 = vcmpss_avx(ZEXT416((uint)(fVar50 * fVar66)),ZEXT416((uint)DAT_1804e1530)
                                       ,1);
                  bStack_27e = (byte)(int)(float)(~auVar81._0_4_ & auVar73._0_4_);
                  cVar8 = cVar10;
                  if (bVar54 && bVar56) {
                    cVar8 = (char)local_20c;
                  }
                  uStack_27d = CONCAT31(uStack_27d._1_3_,cVar8);
                  FUN_180111720(local_108,local_110[0],local_f4,uVar48);
                  uVar48 = uVar48 + 1;
                  uVar43 = uStack_27d;
                }
                auVar71 = vmovshdup_avx(_local_1f8);
                auVar87 = ZEXT416(DAT_1804e4f54);
                auVar80 = vminss_avx(auVar87,ZEXT416((uint)(fVar50 * (float)local_1d8._0_4_)));
                auVar83._0_12_ = ZEXT812(0);
                auVar83._12_4_ = 0;
                auVar81 = vcmpss_avx(ZEXT416((uint)(fVar50 * (float)local_1d8._0_4_)),auVar83,1);
                auVar73 = ZEXT416((uint)(fVar50 * local_1f8._0_4_));
                auVar88 = vminss_avx(auVar87,auVar73);
                auVar73 = vcmpss_avx(auVar73,auVar83,1);
                auVar71 = ZEXT416((uint)(fVar50 * auVar71._0_4_));
                auVar87 = vminss_avx(auVar87,auVar71);
                auVar96 = ZEXT1664(auVar87);
                auVar71 = vcmpss_avx(auVar71,auVar83,1);
                local_280 = (undefined1)(int)(float)(~auVar81._0_4_ & auVar80._0_4_);
                uStack_27f = (undefined1)(int)(float)(~auVar73._0_4_ & auVar88._0_4_);
                bStack_27e = (byte)(int)(float)(~auVar71._0_4_ & auVar87._0_4_);
                uStack_27d = CONCAT31(uStack_27d._1_3_,local_1e8[0]);
                FUN_180111720(local_108,local_110[0],local_f4,uVar15);
                if (!(bool)(bVar55 | (local_1e8[0] & 0xfb) == 0x11)) {
                  local_280 = 0x6e;
                  uStack_27f = 0x75;
                  bStack_27e = 0xa0;
                  uStack_27d = CONCAT31(uStack_27d._1_3_,0xb);
                  FUN_180111720(local_108,local_110[0],local_f4,uVar15 + 1);
                }
                ppbVar17 = (byte **)local_178;
                if (local_178 == (undefined1  [8])0x0) {
LAB_1804bda9d:
                  LOCK();
                  *(int *)local_2a8 = *(int *)local_2a8 + 1;
                  UNLOCK();
                  *ppbVar17 = local_2a8;
                }
                else {
                  ppbVar17 = (byte **)(local_178 + 8);
                  if (pbStack_170 == (byte *)0x0) goto LAB_1804bda9d;
                  ppbVar17 = (byte **)(local_178 + 0x10);
                  if (pbStack_168 == (byte *)0x0) goto LAB_1804bda9d;
                  ppbVar17 = (byte **)(local_178 + 0x18);
                  if (pbStack_160 == (byte *)0x0) goto LAB_1804bda9d;
                  ppbVar17 = (byte **)local_158;
                  if (local_158 == (undefined1  [8])0x0) goto LAB_1804bda9d;
                  ppbVar17 = (byte **)(local_158 + 8);
                  if (pbStack_150 == (byte *)0x0) goto LAB_1804bda9d;
                  ppbVar17 = (byte **)(local_158 + 0x10);
                  if (pbStack_148 == (byte *)0x0) goto LAB_1804bda9d;
                  ppbVar17 = (byte **)(local_158 + 0x18);
                  if ((pbStack_140 == (byte *)0x0) ||
                     (ppbVar17 = &local_138, local_138 == (byte *)0x0)) goto LAB_1804bda9d;
                }
                if (bVar2) {
                  FUN_180117430(local_74c,&local_280,local_110[0],local_f4);
                  fVar50 = fStack_278 + (float)CONCAT13(uStack_271,CONCAT21(uStack_273,cStack_274));
                  auVar99 = ZEXT464((uint)fVar50);
                  if (auVar90._0_4_ < fVar50) {
                    auVar96._0_8_ = FUN_1804cb240(local_74c,local_110[0],local_f4,&local_1b0);
                    auVar96._8_56_ = extraout_var_01;
                    auVar92 = ZEXT1664(auVar96._0_16_);
                    auVar81 = vminss_avx(ZEXT416((uint)((auVar99._0_4_ + DAT_1804e4520) *
                                                       DAT_1804e45bc)),auVar95._0_16_);
                    fVar50 = auVar95._0_4_ - auVar81._0_4_;
                    auVar81 = ZEXT416((uint)(auVar90._0_4_ + (float)auVar96._0_8_));
                    auVar81 = vroundss_avx(auVar81,auVar81,9);
                    uVar48 = (uint)auVar81._0_4_;
                    auVar99 = ZEXT464((uint)((auVar95._0_4_ - fVar50 * fVar50 * fVar50) *
                                            DAT_1804e4530));
                    *(uint *)(((ulonglong)(uint)local_110[0] %
                              (ulonglong)(uint)(*(int *)(local_108 + 4) << 5)) * 4 +
                              *(longlong *)(local_108 + 0xe0) +
                             ((ulonglong)(uint)local_f4 %
                             (ulonglong)(uint)(*(int *)(local_108 + 4) << 5)) *
                             *(longlong *)(local_108 + 0xe8) * 4) = uVar48;
                    FUN_180117430(local_74c,&local_280,local_110[0],local_f4);
                    fVar50 = (float)CONCAT13(uStack_271,CONCAT21(uStack_273,cStack_274));
                    auVar96 = ZEXT464((uint)fVar50);
                    if (fVar50 <= DAT_1804e1530) {
                      FUN_1800e0710(&local_280,local_110[0],local_f4,uVar52);
                      fVar66 = auVar96._0_4_;
                      auVar74[1] = uStack_27f;
                      auVar74[0] = local_280;
                      auVar74[2] = bStack_27e;
                      auVar74._3_4_ = uStack_27d;
                      auVar74[7] = uStack_279;
                      auVar74._8_8_ = 0;
                      fVar50 = fStack_278;
                    }
                    else {
                      auVar81 = vminss_avx(ZEXT416((uint)(fVar50 + fVar50)),auVar95._0_16_);
                      auVar89 = ZEXT1664(auVar81);
                      dVar78 = (double)(uint)local_f4 * DAT_1804e5030 + DAT_18050b668;
                      auVar18 = (undefined1  [8])
                                ((double)(uint)local_110[0] * DAT_1804e5030 + DAT_18050b670);
                      if (*(int *)(*(longlong *)
                                    ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8
                                    ) + 0x3c) < DAT_180580178) {
                        local_2c8 = auVar18;
                        FUN_1804d5384(&DAT_180580178);
                        auVar18 = local_2c8;
                        if (DAT_180580178 == -1) {
                          memcpy(&DAT_18057f738,&DAT_180518288,0x120);
                          memcpy(&DAT_18057f858,&DAT_1805183a8,0x400);
                          _DAT_18057fc58 = _DAT_1805187a8;
                          uRam000000018057fc60 = _UNK_1805187b0;
                          uRam000000018057fc68 = _UNK_1805187b8;
                          uRam000000018057fc70 = _UNK_1805187c0;
                          _DAT_18057fc78 = _DAT_1805187c8;
                          uRam000000018057fc80 = _UNK_1805187d0;
                          uRam000000018057fc88 = _UNK_1805187d8;
                          uRam000000018057fc90 = _UNK_1805187e0;
                          _DAT_18057fc98 = _DAT_1805187e8;
                          uRam000000018057fca0 = _UNK_1805187f0;
                          uRam000000018057fca8 = _UNK_1805187f8;
                          uRam000000018057fcb0 = _UNK_180518800;
                          _DAT_18057fcb8 = _DAT_180518808;
                          uRam000000018057fcc0 = _UNK_180518810;
                          uRam000000018057fcc8 = _UNK_180518818;
                          uRam000000018057fcd0 = _UNK_180518820;
                          _DAT_18057fcd8 = _DAT_180518828;
                          uRam000000018057fce0 = _UNK_180518830;
                          uRam000000018057fce8 = _UNK_180518838;
                          uRam000000018057fcf0 = _UNK_180518840;
                          _DAT_18057fcf8 = _DAT_180518848;
                          uRam000000018057fd00 = _UNK_180518850;
                          uRam000000018057fd08 = _UNK_180518858;
                          uRam000000018057fd10 = _UNK_180518860;
                          _DAT_18057fd18 = _DAT_180518868;
                          uRam000000018057fd20 = _UNK_180518870;
                          uRam000000018057fd28 = _UNK_180518878;
                          uRam000000018057fd30 = _UNK_180518880;
                          _DAT_18057fd38 = _DAT_180518888;
                          uRam000000018057fd40 = _UNK_180518890;
                          uRam000000018057fd48 = _UNK_180518898;
                          uRam000000018057fd50 = _UNK_1805188a0;
                          DAT_180580158 = _DAT_1804e5000;
                          DAT_180580160 = _UNK_1804e5008;
                          uRam0000000180580168 = _UNK_1804e5010;
                          uRam0000000180580170 = _UNK_1804e5018;
                          lVar22 = 0;
                          do {
                            bVar9 = (&DAT_18057fc58)[(uint)lVar22 & 0xfe];
                            (&DAT_18057fd58)[lVar22] = bVar9;
                            (&DAT_18057ff58)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                            bVar9 = (&DAT_18057fc58)[(uint)lVar22 + 1 & 0xff];
                            (&DAT_18057fd59)[lVar22] = bVar9;
                            (&DAT_18057ff59)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                            lVar22 = lVar22 + 2;
                          } while (lVar22 != 0x200);
                          auVar92 = ZEXT1664(auVar92._0_16_);
                          auVar94 = ZEXT1664(auVar94._0_16_);
                          auVar95 = ZEXT1664(auVar95._0_16_);
                          auVar90 = ZEXT1664(auVar90._0_16_);
                          auVar99 = ZEXT1664(auVar99._0_16_);
                          auVar89 = ZEXT1664(auVar89._0_16_);
                          auVar97 = ZEXT1664(auVar97._0_16_);
                          auVar96 = ZEXT1664(auVar96._0_16_);
                          _Init_thread_footer(&DAT_180580178);
                          auVar18 = local_2c8;
                        }
                      }
                      fVar50 = (float)FUN_1800e2760(&DAT_18057f738,auVar18,dVar78);
                      auVar91 = ZEXT464((uint)(fVar50 * DAT_1804e4634 + DAT_18050b678));
                      dVar78 = (double)(uint)local_f4 * DAT_1804e5030 + DAT_18050b680;
                      auVar18 = (undefined1  [8])
                                ((double)(uint)local_110[0] * DAT_1804e5030 + DAT_18050b688);
                      if (*(int *)(*(longlong *)
                                    ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8
                                    ) + 0x3c) < DAT_180580178) {
                        local_2c8 = auVar18;
                        FUN_1804d5384(&DAT_180580178);
                        auVar18 = local_2c8;
                        if (DAT_180580178 == -1) {
                          memcpy(&DAT_18057f738,&DAT_180518288,0x120);
                          memcpy(&DAT_18057f858,&DAT_1805183a8,0x400);
                          _DAT_18057fc58 = _DAT_1805187a8;
                          uRam000000018057fc60 = _UNK_1805187b0;
                          uRam000000018057fc68 = _UNK_1805187b8;
                          uRam000000018057fc70 = _UNK_1805187c0;
                          _DAT_18057fc78 = _DAT_1805187c8;
                          uRam000000018057fc80 = _UNK_1805187d0;
                          uRam000000018057fc88 = _UNK_1805187d8;
                          uRam000000018057fc90 = _UNK_1805187e0;
                          _DAT_18057fc98 = _DAT_1805187e8;
                          uRam000000018057fca0 = _UNK_1805187f0;
                          uRam000000018057fca8 = _UNK_1805187f8;
                          uRam000000018057fcb0 = _UNK_180518800;
                          _DAT_18057fcb8 = _DAT_180518808;
                          uRam000000018057fcc0 = _UNK_180518810;
                          uRam000000018057fcc8 = _UNK_180518818;
                          uRam000000018057fcd0 = _UNK_180518820;
                          _DAT_18057fcd8 = _DAT_180518828;
                          uRam000000018057fce0 = _UNK_180518830;
                          uRam000000018057fce8 = _UNK_180518838;
                          uRam000000018057fcf0 = _UNK_180518840;
                          _DAT_18057fcf8 = _DAT_180518848;
                          uRam000000018057fd00 = _UNK_180518850;
                          uRam000000018057fd08 = _UNK_180518858;
                          uRam000000018057fd10 = _UNK_180518860;
                          _DAT_18057fd18 = _DAT_180518868;
                          uRam000000018057fd20 = _UNK_180518870;
                          uRam000000018057fd28 = _UNK_180518878;
                          uRam000000018057fd30 = _UNK_180518880;
                          _DAT_18057fd38 = _DAT_180518888;
                          uRam000000018057fd40 = _UNK_180518890;
                          uRam000000018057fd48 = _UNK_180518898;
                          uRam000000018057fd50 = _UNK_1805188a0;
                          DAT_180580158 = _DAT_1804e5000;
                          DAT_180580160 = _UNK_1804e5008;
                          uRam0000000180580168 = _UNK_1804e5010;
                          uRam0000000180580170 = _UNK_1804e5018;
                          lVar22 = 0;
                          do {
                            bVar9 = (&DAT_18057fc58)[(uint)lVar22 & 0xfe];
                            (&DAT_18057fd58)[lVar22] = bVar9;
                            (&DAT_18057ff58)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                            bVar9 = (&DAT_18057fc58)[(uint)lVar22 + 1 & 0xff];
                            (&DAT_18057fd59)[lVar22] = bVar9;
                            (&DAT_18057ff59)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                            lVar22 = lVar22 + 2;
                          } while (lVar22 != 0x200);
                          auVar91 = ZEXT1664(auVar91._0_16_);
                          auVar92 = ZEXT1664(auVar92._0_16_);
                          auVar94 = ZEXT1664(auVar94._0_16_);
                          auVar95 = ZEXT1664(auVar95._0_16_);
                          auVar90 = ZEXT1664(auVar90._0_16_);
                          auVar99 = ZEXT1664(auVar99._0_16_);
                          auVar89 = ZEXT1664(auVar89._0_16_);
                          auVar97 = ZEXT1664(auVar97._0_16_);
                          auVar96 = ZEXT1664(auVar96._0_16_);
                          _Init_thread_footer(&DAT_180580178);
                          auVar18 = local_2c8;
                        }
                      }
                      auVar64._0_8_ = FUN_1800e2760(&DAT_18057f738,auVar18,dVar78);
                      auVar64._8_56_ = extraout_var_02;
                      auVar93 = ZEXT1664(auVar64._0_16_);
                      uVar40 = (ulonglong)(uint)local_f4;
                      uVar24 = (ulonglong)(uint)local_110[0];
                      if ((*(int *)(*(longlong *)
                                     ((longlong)ThreadLocalStoragePointer +
                                     (ulonglong)_tls_index * 8) + 0x3c) < DAT_180580178) &&
                         (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
                        memcpy(&DAT_18057f738,&DAT_180518288,0x120);
                        memcpy(&DAT_18057f858,&DAT_1805183a8,0x400);
                        _DAT_18057fc58 = _DAT_1805187a8;
                        uRam000000018057fc60 = _UNK_1805187b0;
                        uRam000000018057fc68 = _UNK_1805187b8;
                        uRam000000018057fc70 = _UNK_1805187c0;
                        _DAT_18057fc78 = _DAT_1805187c8;
                        uRam000000018057fc80 = _UNK_1805187d0;
                        uRam000000018057fc88 = _UNK_1805187d8;
                        uRam000000018057fc90 = _UNK_1805187e0;
                        _DAT_18057fc98 = _DAT_1805187e8;
                        uRam000000018057fca0 = _UNK_1805187f0;
                        uRam000000018057fca8 = _UNK_1805187f8;
                        uRam000000018057fcb0 = _UNK_180518800;
                        _DAT_18057fcb8 = _DAT_180518808;
                        uRam000000018057fcc0 = _UNK_180518810;
                        uRam000000018057fcc8 = _UNK_180518818;
                        uRam000000018057fcd0 = _UNK_180518820;
                        _DAT_18057fcd8 = _DAT_180518828;
                        uRam000000018057fce0 = _UNK_180518830;
                        uRam000000018057fce8 = _UNK_180518838;
                        uRam000000018057fcf0 = _UNK_180518840;
                        _DAT_18057fcf8 = _DAT_180518848;
                        uRam000000018057fd00 = _UNK_180518850;
                        uRam000000018057fd08 = _UNK_180518858;
                        uRam000000018057fd10 = _UNK_180518860;
                        _DAT_18057fd18 = _DAT_180518868;
                        uRam000000018057fd20 = _UNK_180518870;
                        uRam000000018057fd28 = _UNK_180518878;
                        uRam000000018057fd30 = _UNK_180518880;
                        _DAT_18057fd38 = _DAT_180518888;
                        uRam000000018057fd40 = _UNK_180518890;
                        uRam000000018057fd48 = _UNK_180518898;
                        uRam000000018057fd50 = _UNK_1805188a0;
                        DAT_180580158 = _DAT_1804e5000;
                        DAT_180580160 = _UNK_1804e5008;
                        uRam0000000180580168 = _UNK_1804e5010;
                        uRam0000000180580170 = _UNK_1804e5018;
                        lVar22 = 0;
                        do {
                          bVar9 = (&DAT_18057fc58)[(uint)lVar22 & 0xfe];
                          (&DAT_18057fd58)[lVar22] = bVar9;
                          (&DAT_18057ff58)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                          bVar9 = (&DAT_18057fc58)[(uint)lVar22 + 1 & 0xff];
                          (&DAT_18057fd59)[lVar22] = bVar9;
                          (&DAT_18057ff59)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                          lVar22 = lVar22 + 2;
                        } while (lVar22 != 0x200);
                        auVar91 = ZEXT1664(auVar91._0_16_);
                        auVar92 = ZEXT1664(auVar92._0_16_);
                        auVar93 = ZEXT1664(auVar93._0_16_);
                        auVar94 = ZEXT1664(auVar94._0_16_);
                        auVar95 = ZEXT1664(auVar95._0_16_);
                        auVar90 = ZEXT1664(auVar90._0_16_);
                        auVar99 = ZEXT1664(auVar99._0_16_);
                        auVar89 = ZEXT1664(auVar89._0_16_);
                        auVar97 = ZEXT1664(auVar97._0_16_);
                        auVar96 = ZEXT1664(auVar96._0_16_);
                        _Init_thread_footer(&DAT_180580178);
                      }
                      auVar65._0_8_ =
                           FUN_1800e2760(&DAT_18057f738,(double)uVar24 * DAT_1804e5030,
                                         (double)uVar40 * DAT_1804e5030);
                      fVar66 = auVar96._0_4_;
                      auVar65._8_56_ = extraout_var_03;
                      auVar81 = vinsertps_avx(auVar65._0_16_,auVar93._0_16_,0x10);
                      fVar67 = auVar89._0_4_;
                      fVar50 = auVar95._0_4_ - fVar67;
                      auVar74._0_4_ =
                           fVar67 * (auVar81._0_4_ * DAT_1804e4634 + DAT_18050b678) +
                           fVar50 * local_218;
                      auVar74._4_4_ =
                           fVar67 * (auVar81._4_4_ * DAT_1804e4634 + DAT_18050b678) +
                           fVar50 * fStack_214;
                      auVar74._8_4_ =
                           fVar67 * (auVar81._8_4_ * DAT_1804e4634 + DAT_18050b678) + fVar50 * 0.0;
                      auVar74._12_4_ =
                           fVar67 * (auVar81._12_4_ * DAT_1804e4634 + DAT_18050b678) + fVar50 * 0.0;
                      fVar50 = fVar67 * auVar91._0_4_ + fVar50 * local_210;
                      if ((((uint)local_110[0] >> 1) * 3 + ((uint)local_f4 >> 1)) * -0x33333333 <
                          0x33333334) {
                        uVar43 = ((uint)local_f4 >> 1) * 0x27d4eb2f +
                                 ((uint)local_110[0] >> 1) * 0x165667b1;
                        uVar43 = (uVar43 >> 0xd ^ uVar43) * 0x4bf19f61;
                        auVar81 = vmaxss_avx(ZEXT416((uint)((float)((uVar43 >> 0x10 ^ uVar43) % 1000
                                                                   ) / DAT_1804f0bd0 + DAT_1804e4520
                                                           )),ZEXT416((uint)DAT_1804e1530));
                        fVar67 = auVar81._0_4_ * DAT_1804e1340;
                        auVar74._0_4_ = auVar74._0_4_ + fVar67;
                        auVar74._4_4_ = auVar74._4_4_ + fVar67;
                        auVar74._8_4_ = auVar74._8_4_ + fVar67;
                        auVar74._12_4_ = auVar74._12_4_ + fVar67;
                        fVar50 = fVar50 + fVar67;
                      }
                    }
                    fVar67 = auVar90._0_4_;
                    auVar73 = vmovshdup_avx(auVar74);
                    auVar81 = ZEXT416((uint)(fVar67 * auVar74._0_4_));
                    auVar71 = ZEXT416(DAT_1804e4f54);
                    auVar80 = vminss_avx(auVar71,auVar81);
                    auVar84._0_12_ = ZEXT812(0);
                    auVar84._12_4_ = 0;
                    auVar81 = vcmpss_avx(auVar81,auVar84,1);
                    auVar73 = ZEXT416((uint)(fVar67 * auVar73._0_4_));
                    auVar88 = vminss_avx(auVar71,auVar73);
                    auVar73 = vcmpss_avx(auVar73,auVar84,1);
                    auVar87 = vminss_avx(auVar71,ZEXT416((uint)(fVar67 * fVar50)));
                    auVar96 = ZEXT1664(auVar87);
                    auVar71 = vcmpss_avx(ZEXT416((uint)(fVar67 * fVar50)),auVar84,1);
                    local_280 = (undefined1)(int)(float)(~auVar81._0_4_ & auVar80._0_4_);
                    uStack_27f = (undefined1)(int)(float)(~auVar73._0_4_ & auVar88._0_4_);
                    bStack_27e = (byte)(int)(float)(~auVar71._0_4_ & auVar87._0_4_);
                    uStack_27d = CONCAT31(uStack_27d._1_3_,(DAT_1804e4510 < fVar66) << 2) | 0x11;
                    FUN_180111720(local_108,local_110[0],local_f4,uVar48);
                    auVar81 = ZEXT416((uint)(auVar90._0_4_ + auVar99._0_4_ + auVar92._0_4_));
                    auVar81 = vroundss_avx(auVar81,auVar81,9);
                    uVar14 = (uint)auVar81._0_4_;
                    while (uVar48 = uVar48 + 1, (int)uVar48 < (int)uVar14) {
                      if (((uVar48 & 0x3f) == 0) && (uVar43 = uStack_27d, (*local_108 & 1) != 0))
                      goto LAB_1804bc3c7;
                      FUN_1800e0330(local_108,&local_280,local_110[0],local_f4);
                      if ((0x14 < (uStack_27d & 0xff)) ||
                         ((0x100401U >> (uStack_27d & 0x1f) & 1) == 0)) {
                        local_280 = 0;
                        uStack_27f = 0;
                        bStack_27e = 0;
                        uStack_27d = uStack_27d & 0xffffff00;
                        FUN_180111720(local_108,local_110[0],local_f4,uVar48);
                      }
                    }
                    for (; (int)uVar14 < (int)uVar52; uVar14 = uVar14 + 1) {
                      if (((uVar14 & 0x3f) == 0) && (uVar43 = uStack_27d, (*local_108 & 1) != 0))
                      goto LAB_1804bc3c7;
                      FUN_1800e0710(&local_280,local_110[0],local_f4,uVar14);
                      fVar50 = auVar90._0_4_;
                      auVar81 = ZEXT416((uint)(fVar50 * (float)CONCAT13((char)uStack_27d,
                                                                        CONCAT12(bStack_27e,
                                                                                 CONCAT11(uStack_27f
                                                                                          ,local_280
                                                                                         )))));
                      auVar71 = ZEXT416(DAT_1804e4f54);
                      auVar80 = vminss_avx(auVar71,auVar81);
                      auVar85._0_12_ = ZEXT812(0);
                      auVar85._12_4_ = 0;
                      auVar81 = vcmpss_avx(auVar81,auVar85,1);
                      auVar73 = ZEXT416((uint)(fVar50 * (float)CONCAT13(uStack_279,uStack_27d._1_3_)
                                              ));
                      auVar88 = vminss_avx(auVar71,auVar73);
                      auVar73 = vcmpss_avx(auVar73,auVar85,1);
                      auVar87 = vminss_avx(auVar71,ZEXT416((uint)(fVar50 * fStack_278)));
                      auVar96 = ZEXT1664(auVar87);
                      auVar71 = vcmpss_avx(ZEXT416((uint)(fVar50 * fStack_278)),auVar85,1);
                      local_1b4 = (undefined1)(int)(float)(~auVar81._0_4_ & auVar80._0_4_);
                      local_1b3 = (undefined1)(int)(float)(~auVar73._0_4_ & auVar88._0_4_);
                      local_1b2 = (undefined1)(int)(float)(~auVar71._0_4_ & auVar87._0_4_);
                      local_1b1 = cStack_274;
                      FUN_180111720(local_108,local_110[0],local_f4,uVar14);
                    }
                  }
                }
                if (((float)local_2b8 <= auVar90._0_4_) && (DAT_1804e1530 < (float)local_290)) {
                  auVar89._0_8_ = FUN_1804cb780(local_74c,local_110[0],local_f4,&local_1b0);
                  auVar89._8_56_ = extraout_var_05;
                  auVar99 = ZEXT1664(auVar89._0_16_);
                  fVar50 = (float)FUN_1804cb240(local_74c,local_110[0],local_f4,&local_1b0);
                  if (DAT_1804e1530 < auVar99._0_4_) {
                    dVar78 = (double)(uint)local_f4 * DAT_1804e50e0 + DAT_1804e4fe8;
                    dVar69 = (double)(uint)local_110[0] * DAT_1804e50e0 + DAT_180518ae8;
                    if ((*(int *)(*(longlong *)
                                   ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                                 + 0x3c) < DAT_180580178) &&
                       (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
                      memcpy(&DAT_18057f738,&DAT_180518288,0x120);
                      memcpy(&DAT_18057f858,&DAT_1805183a8,0x400);
                      _DAT_18057fc58 = _DAT_1805187a8;
                      uRam000000018057fc60 = _UNK_1805187b0;
                      uRam000000018057fc68 = _UNK_1805187b8;
                      uRam000000018057fc70 = _UNK_1805187c0;
                      _DAT_18057fc78 = _DAT_1805187c8;
                      uRam000000018057fc80 = _UNK_1805187d0;
                      uRam000000018057fc88 = _UNK_1805187d8;
                      uRam000000018057fc90 = _UNK_1805187e0;
                      _DAT_18057fc98 = _DAT_1805187e8;
                      uRam000000018057fca0 = _UNK_1805187f0;
                      uRam000000018057fca8 = _UNK_1805187f8;
                      uRam000000018057fcb0 = _UNK_180518800;
                      _DAT_18057fcb8 = _DAT_180518808;
                      uRam000000018057fcc0 = _UNK_180518810;
                      uRam000000018057fcc8 = _UNK_180518818;
                      uRam000000018057fcd0 = _UNK_180518820;
                      _DAT_18057fcd8 = _DAT_180518828;
                      uRam000000018057fce0 = _UNK_180518830;
                      uRam000000018057fce8 = _UNK_180518838;
                      uRam000000018057fcf0 = _UNK_180518840;
                      _DAT_18057fcf8 = _DAT_180518848;
                      uRam000000018057fd00 = _UNK_180518850;
                      uRam000000018057fd08 = _UNK_180518858;
                      uRam000000018057fd10 = _UNK_180518860;
                      _DAT_18057fd18 = _DAT_180518868;
                      uRam000000018057fd20 = _UNK_180518870;
                      uRam000000018057fd28 = _UNK_180518878;
                      uRam000000018057fd30 = _UNK_180518880;
                      _DAT_18057fd38 = _DAT_180518888;
                      uRam000000018057fd40 = _UNK_180518890;
                      uRam000000018057fd48 = _UNK_180518898;
                      uRam000000018057fd50 = _UNK_1805188a0;
                      DAT_180580158 = _DAT_1804e5000;
                      DAT_180580160 = _UNK_1804e5008;
                      uRam0000000180580168 = _UNK_1804e5010;
                      uRam0000000180580170 = _UNK_1804e5018;
                      lVar22 = 0;
                      do {
                        bVar9 = (&DAT_18057fc58)[(uint)lVar22 & 0xfe];
                        (&DAT_18057fd58)[lVar22] = bVar9;
                        (&DAT_18057ff58)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                        bVar9 = (&DAT_18057fc58)[(uint)lVar22 + 1 & 0xff];
                        (&DAT_18057fd59)[lVar22] = bVar9;
                        (&DAT_18057ff59)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                        lVar22 = lVar22 + 2;
                      } while (lVar22 != 0x200);
                      auVar96 = ZEXT1664(auVar96._0_16_);
                      auVar99 = ZEXT1664(auVar99._0_16_);
                      auVar94 = ZEXT1664(auVar94._0_16_);
                      auVar95 = ZEXT1664(auVar95._0_16_);
                      auVar90 = ZEXT1664(auVar90._0_16_);
                      auVar97 = ZEXT1664(auVar97._0_16_);
                      _Init_thread_footer(&DAT_180580178);
                    }
                    fVar66 = (float)FUN_1800e2760(&DAT_18057f738,dVar69,dVar78);
                    fVar67 = fVar50 + DAT_1804e1fd8;
                    fVar66 = auVar95._0_4_ + fVar66;
                    local_2c8._0_4_ = fVar50 + auVar90._0_4_;
                    dVar78 = (double)(uint)local_f4 * DAT_1804e50e0 + DAT_180518af0;
                    dVar69 = (double)(uint)local_110[0] * DAT_1804e50e0 + DAT_180518af8;
                    if (*(int *)(*(longlong *)
                                  ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                                + 0x3c) < DAT_180580178) {
                      auVar92 = ZEXT864((ulonglong)dVar78);
                      local_308._0_8_ = dVar69;
                      FUN_1804d5384(&DAT_180580178);
                      dVar78 = auVar92._0_8_;
                      dVar69 = (double)local_308._0_8_;
                      if (DAT_180580178 == -1) {
                        memcpy(&DAT_18057f738,&DAT_180518288,0x120);
                        memcpy(&DAT_18057f858,&DAT_1805183a8,0x400);
                        _DAT_18057fc58 = _DAT_1805187a8;
                        uRam000000018057fc60 = _UNK_1805187b0;
                        uRam000000018057fc68 = _UNK_1805187b8;
                        uRam000000018057fc70 = _UNK_1805187c0;
                        _DAT_18057fc78 = _DAT_1805187c8;
                        uRam000000018057fc80 = _UNK_1805187d0;
                        uRam000000018057fc88 = _UNK_1805187d8;
                        uRam000000018057fc90 = _UNK_1805187e0;
                        _DAT_18057fc98 = _DAT_1805187e8;
                        uRam000000018057fca0 = _UNK_1805187f0;
                        uRam000000018057fca8 = _UNK_1805187f8;
                        uRam000000018057fcb0 = _UNK_180518800;
                        _DAT_18057fcb8 = _DAT_180518808;
                        uRam000000018057fcc0 = _UNK_180518810;
                        uRam000000018057fcc8 = _UNK_180518818;
                        uRam000000018057fcd0 = _UNK_180518820;
                        _DAT_18057fcd8 = _DAT_180518828;
                        uRam000000018057fce0 = _UNK_180518830;
                        uRam000000018057fce8 = _UNK_180518838;
                        uRam000000018057fcf0 = _UNK_180518840;
                        _DAT_18057fcf8 = _DAT_180518848;
                        uRam000000018057fd00 = _UNK_180518850;
                        uRam000000018057fd08 = _UNK_180518858;
                        uRam000000018057fd10 = _UNK_180518860;
                        _DAT_18057fd18 = _DAT_180518868;
                        uRam000000018057fd20 = _UNK_180518870;
                        uRam000000018057fd28 = _UNK_180518878;
                        uRam000000018057fd30 = _UNK_180518880;
                        _DAT_18057fd38 = _DAT_180518888;
                        uRam000000018057fd40 = _UNK_180518890;
                        uRam000000018057fd48 = _UNK_180518898;
                        uRam000000018057fd50 = _UNK_1805188a0;
                        DAT_180580158 = _DAT_1804e5000;
                        DAT_180580160 = _UNK_1804e5008;
                        uRam0000000180580168 = _UNK_1804e5010;
                        uRam0000000180580170 = _UNK_1804e5018;
                        lVar22 = 0;
                        do {
                          bVar9 = (&DAT_18057fc58)[(uint)lVar22 & 0xfe];
                          (&DAT_18057fd58)[lVar22] = bVar9;
                          (&DAT_18057ff58)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                          bVar9 = (&DAT_18057fc58)[(uint)lVar22 + 1 & 0xff];
                          (&DAT_18057fd59)[lVar22] = bVar9;
                          (&DAT_18057ff59)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                          lVar22 = lVar22 + 2;
                        } while (lVar22 != 0x200);
                        auVar96 = ZEXT1664(auVar96._0_16_);
                        auVar99 = ZEXT1664(auVar99._0_16_);
                        auVar94 = ZEXT1664(auVar94._0_16_);
                        auVar95 = ZEXT1664(auVar95._0_16_);
                        auVar90 = ZEXT1664(auVar90._0_16_);
                        auVar92 = ZEXT1664(auVar92._0_16_);
                        auVar97 = ZEXT1664(auVar97._0_16_);
                        _Init_thread_footer(&DAT_180580178);
                        dVar78 = auVar92._0_8_;
                        dVar69 = (double)local_308._0_8_;
                      }
                    }
                    fVar68 = (float)FUN_1800e2760(&DAT_18057f738,dVar69,dVar78);
                    auVar89 = ZEXT464((uint)(fVar68 * DAT_1804e462c + DAT_1804e47ac));
                    auVar81 = vroundss_avx(ZEXT416((uint)local_194),ZEXT416((uint)local_194),9);
                    auVar92 = ZEXT464((uint)(auVar81._0_4_ + DAT_1804e1fd8));
                    FUN_180117430(local_74c,&local_280,local_110[0],local_f4);
                    fVar67 = fVar66 + fVar66 + fVar67;
                    auVar81 = vroundss_avx(ZEXT416((uint)local_2c8._0_4_),
                                           ZEXT416((uint)local_2c8._0_4_),9);
                    uVar52 = (uint)auVar92._0_4_;
                    uVar14 = (int)auVar81._0_4_ + 1;
                    auVar81 = ZEXT416((uint)(auVar95._0_4_ - (float)local_290));
                    auVar73 = vminss_avx(auVar95._0_16_,auVar81);
                    auVar81 = vcmpss_avx(auVar81,ZEXT416((uint)DAT_1804e1530),1);
                    uVar48 = ~auVar81._0_4_ & auVar73._0_4_;
                    auVar92 = ZEXT1664(CONCAT412(~auVar81._12_4_ & auVar73._12_4_,
                                                 CONCAT48(~auVar81._8_4_ & auVar73._8_4_,
                                                          (ulonglong)uVar48)));
                    local_2c8._4_4_ = uVar48;
                    local_2c8._0_4_ = uVar48;
                    fStack_2c0 = (float)uVar48;
                    fStack_2bc = (float)uVar48;
                    bVar55 = true;
                    for (uVar48 = uVar14; fVar68 = local_f4, fVar66 = local_110[0],
                        (int)uVar48 <= (int)uVar52; uVar48 = uVar48 + 1) {
                      if (((uVar48 & 0x3f) == 0) && (uVar43 = uStack_27d, (*local_108 & 1) != 0))
                      goto LAB_1804bc3c7;
                      fVar98 = (float)(int)uVar48;
                      auVar91 = ZEXT1664(CONCAT124(auVar94._4_12_,fVar98));
                      auVar81 = vminss_avx(ZEXT416((uint)(auVar89._0_4_ * (fVar98 - fVar67)) &
                                                   local_398),auVar95._0_16_);
                      fVar68 = auVar95._0_4_ -
                               (auVar95._0_4_ - auVar81._0_4_ * auVar81._0_4_) * auVar99._0_4_;
                      fVar66 = fVar68 * (fVar68 + fVar68) * fVar68;
                      auVar96 = ZEXT464((uint)fVar66);
                      bVar2 = auVar90._0_4_ <
                              (fVar68 * DAT_1804e1fc8 * fVar68 - fVar66) *
                              ((local_194 - fVar98) * DAT_1804e4580 + DAT_1804e4580);
                      if (!bVar2) {
                        local_280 = 0;
                        uStack_27f = 0;
                        bStack_27e = 0;
                        uStack_27d = uStack_27d & 0xffffff00;
                        FUN_180111720(local_108,local_110[0],local_f4,uVar48);
                        if (bVar55) {
                          uVar43 = uVar48 - 1;
                          FUN_1800e0710(&local_280,local_110[0],local_f4,uVar43);
                          cStack_274 = '\a';
                          auVar86._0_12_ = ZEXT812(0);
                          auVar86._12_4_ = 0;
                          auVar81 = vmaxss_avx(auVar86,ZEXT416((uint)(auVar95._0_4_ -
                                                                     (local_194 - auVar91._0_4_) *
                                                                     DAT_1804e45dc)));
                          auVar81 = vminss_avx(auVar95._0_16_,auVar81);
                          fVar66 = auVar81._0_4_;
                          fVar68 = auVar90._0_4_;
                          local_1b1 = local_1e8[0];
                          if (fVar66 <= fVar68) {
                            local_1b1 = '\a';
                          }
                          fVar98 = (float)CONCAT13((char)uStack_27d,
                                                   CONCAT12(bStack_27e,
                                                            CONCAT11(uStack_27f,local_280)));
                          auVar81 = vmaxss_avx(auVar86,ZEXT416((uint)(auVar95._0_4_ -
                                                                     (auVar91._0_4_ - fVar50) *
                                                                     DAT_1804e45dc)));
                          auVar81 = vminss_avx(auVar95._0_16_,auVar81);
                          fVar77 = auVar81._0_4_;
                          if (fVar68 < fVar77) {
                            local_1b1 = '\a';
                          }
                          if (500 < uVar43 || local_1b1 != '\x03') {
                            fVar3 = fVar98 + ((float)local_1d8._0_4_ - fVar98) * fVar66;
                            fVar3 = fVar3 + fVar77 * (fVar98 - fVar3);
                            fVar98 = fVar3 + auVar92._0_4_ * ((float)local_1d8._0_4_ - fVar3);
                          }
                          auVar79._4_4_ = fStack_278;
                          auVar79._0_4_ = (float)CONCAT13(uStack_279,uStack_27d._1_3_);
                          auVar79._8_8_ = 0;
                          if (500 < uVar43 || local_1b1 != '\x03') {
                            auVar81 = vsubps_avx(_local_1f8,auVar79);
                            auVar75._0_4_ =
                                 (float)CONCAT13(uStack_279,uStack_27d._1_3_) +
                                 auVar81._0_4_ * fVar66;
                            auVar75._4_4_ = fStack_278 + auVar81._4_4_ * fVar66;
                            auVar75._8_4_ = auVar81._8_4_ * fVar66 + 0.0;
                            auVar75._12_4_ = auVar81._12_4_ * fVar66 + 0.0;
                            auVar81 = vsubps_avx(auVar79,auVar75);
                            auVar76._0_4_ = auVar75._0_4_ + fVar77 * auVar81._0_4_;
                            auVar76._4_4_ = auVar75._4_4_ + fVar77 * auVar81._4_4_;
                            auVar76._8_4_ = auVar75._8_4_ + fVar77 * auVar81._8_4_;
                            auVar76._12_4_ = auVar75._12_4_ + fVar77 * auVar81._12_4_;
                            auVar81 = vsubps_avx(_local_1f8,auVar76);
                            auVar79._0_4_ = auVar76._0_4_ + auVar81._0_4_ * (float)local_2c8._0_4_;
                            auVar79._4_4_ = auVar76._4_4_ + auVar81._4_4_ * (float)local_2c8._4_4_;
                            auVar79._8_4_ = auVar76._8_4_ + auVar81._8_4_ * fStack_2c0;
                            auVar79._12_4_ = auVar76._12_4_ + auVar81._12_4_ * fStack_2bc;
                          }
                          else {
                            local_1b1 = '\a';
                          }
                          auVar71 = vmovshdup_avx(auVar79);
                          auVar87 = ZEXT416(DAT_1804e4f54);
                          auVar80 = vminss_avx(auVar87,ZEXT416((uint)(fVar68 * fVar98)));
                          auVar58 = ZEXT816(0) << 0x40;
                          auVar81 = vcmpss_avx(ZEXT416((uint)(fVar68 * fVar98)),auVar58,1);
                          auVar73 = ZEXT416((uint)(fVar68 * auVar79._0_4_));
                          auVar88 = vminss_avx(auVar87,auVar73);
                          auVar73 = vcmpss_avx(auVar73,auVar58,1);
                          auVar71 = ZEXT416((uint)(fVar68 * auVar71._0_4_));
                          auVar87 = vminss_avx(auVar87,auVar71);
                          auVar96 = ZEXT1664(auVar87);
                          auVar71 = vcmpss_avx(auVar71,auVar58,1);
                          local_1b4 = (undefined1)(int)(float)(~auVar81._0_4_ & auVar80._0_4_);
                          local_1b3 = (undefined1)(int)(float)(~auVar73._0_4_ & auVar88._0_4_);
                          local_1b2 = (undefined1)(int)(float)(~auVar71._0_4_ & auVar87._0_4_);
                          FUN_180111720(local_108,local_110[0],local_f4,uVar43);
                        }
                      }
                      bVar55 = bVar2;
                    }
                    if (uVar14 <= uVar52) {
                      bVar9 = 0;
                      uVar40 = (ulonglong)uVar52;
                      do {
                        FUN_1800e0330(local_108,&local_280,fVar66,fVar68);
                        if (((uStack_27d & 0xff) < 0x15) &&
                           ((0x100401U >> (uStack_27d & 0x1f) & 1) != 0)) {
                          if (!(bool)(~bVar9 & 1) && (char)uStack_27d == '\0') {
                            bStack_27e = bStack_27e & 0xf9 | 4;
                            FUN_180111720(local_108,fVar66,fVar68,uVar40 & 0xffffffff);
                            bVar9 = 1;
                          }
                        }
                        else {
                          bVar9 = 1;
                        }
                        bVar55 = (longlong)(ulonglong)uVar14 < (longlong)uVar40;
                        uVar40 = uVar40 - 1;
                      } while (bVar55);
                    }
                  }
                }
                ppbVar17 = (byte **)local_178;
                if (local_178 == (undefined1  [8])0x0) {
LAB_1804bea62:
                  LOCK();
                  *(int *)local_2a0 = *(int *)local_2a0 + 1;
                  UNLOCK();
                  *ppbVar17 = local_2a0;
                }
                else {
                  ppbVar17 = (byte **)(local_178 + 8);
                  if (pbStack_170 == (byte *)0x0) goto LAB_1804bea62;
                  ppbVar17 = (byte **)(local_178 + 0x10);
                  if (pbStack_168 == (byte *)0x0) goto LAB_1804bea62;
                  ppbVar17 = (byte **)(local_178 + 0x18);
                  if (pbStack_160 == (byte *)0x0) goto LAB_1804bea62;
                  ppbVar17 = (byte **)local_158;
                  if (local_158 == (undefined1  [8])0x0) goto LAB_1804bea62;
                  ppbVar17 = (byte **)(local_158 + 8);
                  if (pbStack_150 == (byte *)0x0) goto LAB_1804bea62;
                  ppbVar17 = (byte **)(local_158 + 0x10);
                  if (pbStack_148 == (byte *)0x0) goto LAB_1804bea62;
                  ppbVar17 = (byte **)(local_158 + 0x18);
                  if ((pbStack_140 == (byte *)0x0) ||
                     (ppbVar17 = &local_138, local_138 == (byte *)0x0)) goto LAB_1804bea62;
                }
                if (auVar90._0_4_ < (float)local_2b8) {
                  fVar50 = (float)FUN_1804cb240(local_74c,local_110[0],local_f4,&local_1b0);
                  auVar61._8_8_ = 0;
                  auVar61._0_8_ = (double)fVar50 + DAT_1804f79a8;
                  auVar81 = vroundsd_avx(auVar61,auVar61,9);
                  if ((int)uVar15 < 0x1f5) {
                    uVar15 = 500;
                  }
                  while (uVar15 = uVar15 + 1, (int)uVar15 < (int)auVar81._0_8_) {
                    if (((uVar15 & 0x3f) == 0) && (uVar43 = uStack_27d, (*local_108 & 1) != 0))
                    goto LAB_1804bc3c7;
                    local_280 = 0x7f;
                    uStack_27f = 0x7f;
                    bStack_27e = 0x7f;
                    uStack_27d = CONCAT31(uStack_27d._1_3_,10);
                    FUN_180111720(local_108,local_110[0],local_f4,uVar15);
                  }
                }
                ppbVar17 = (byte **)local_178;
                if (local_178 == (undefined1  [8])local_2e0) {
LAB_1804beb20:
                  LOCK();
                  *(int *)local_2e0 = *(int *)local_2e0 + -1;
                  UNLOCK();
                  *ppbVar17 = (byte *)0x0;
                }
                else {
                  ppbVar17 = (byte **)(local_178 + 8);
                  if (pbStack_170 == local_2e0) goto LAB_1804beb20;
                  ppbVar17 = (byte **)(local_178 + 0x10);
                  if (pbStack_168 == local_2e0) goto LAB_1804beb20;
                  ppbVar17 = (byte **)(local_178 + 0x18);
                  if (pbStack_160 == local_2e0) goto LAB_1804beb20;
                  ppbVar17 = (byte **)local_158;
                  if (local_158 == (undefined1  [8])local_2e0) goto LAB_1804beb20;
                  ppbVar17 = (byte **)(local_158 + 8);
                  if (pbStack_150 == local_2e0) goto LAB_1804beb20;
                  ppbVar17 = (byte **)(local_158 + 0x10);
                  if (pbStack_148 == local_2e0) goto LAB_1804beb20;
                  ppbVar17 = (byte **)(local_158 + 0x18);
                  if ((pbStack_140 == local_2e0) || (ppbVar17 = &local_138, local_138 == local_2e0))
                  goto LAB_1804beb20;
                }
                ppbVar17 = (byte **)local_178;
                if (local_178 == (undefined1  [8])local_2e8) {
LAB_1804bebe4:
                  LOCK();
                  *(int *)local_2e8 = *(int *)local_2e8 + -1;
                  UNLOCK();
                  *ppbVar17 = (byte *)0x0;
                  auVar18 = local_178;
                }
                else {
                  ppbVar17 = (byte **)(local_178 + 8);
                  if (pbStack_170 == local_2e8) goto LAB_1804bebe4;
                  ppbVar17 = (byte **)(local_178 + 0x10);
                  if (pbStack_168 == local_2e8) goto LAB_1804bebe4;
                  ppbVar17 = (byte **)(local_178 + 0x18);
                  if (pbStack_160 == local_2e8) goto LAB_1804bebe4;
                  ppbVar17 = (byte **)local_158;
                  if (local_158 == (undefined1  [8])local_2e8) goto LAB_1804bebe4;
                  ppbVar17 = (byte **)(local_158 + 8);
                  if (pbStack_150 == local_2e8) goto LAB_1804bebe4;
                  ppbVar17 = (byte **)(local_158 + 0x10);
                  if (pbStack_148 == local_2e8) goto LAB_1804bebe4;
                  ppbVar17 = (byte **)(local_158 + 0x18);
                  if ((pbStack_140 == local_2e8) ||
                     (ppbVar17 = &local_138, auVar18 = local_178, local_138 == local_2e8))
                  goto LAB_1804bebe4;
                }
                ppbVar17 = (byte **)local_178;
                if (auVar18 == (undefined1  [8])local_288) {
LAB_1804bec86:
                  LOCK();
                  *(int *)local_288 = *(int *)local_288 + -1;
                  UNLOCK();
                  *ppbVar17 = (byte *)0x0;
                  auVar18 = local_178;
                }
                else {
                  ppbVar17 = (byte **)(local_178 + 8);
                  if (pbStack_170 == local_288) goto LAB_1804bec86;
                  ppbVar17 = (byte **)(local_178 + 0x10);
                  if (pbStack_168 == local_288) goto LAB_1804bec86;
                  ppbVar17 = (byte **)(local_178 + 0x18);
                  if (pbStack_160 == local_288) goto LAB_1804bec86;
                  ppbVar17 = (byte **)local_158;
                  if (local_158 == (undefined1  [8])local_288) goto LAB_1804bec86;
                  ppbVar17 = (byte **)(local_158 + 8);
                  if (pbStack_150 == local_288) goto LAB_1804bec86;
                  ppbVar17 = (byte **)(local_158 + 0x10);
                  if (pbStack_148 == local_288) goto LAB_1804bec86;
                  ppbVar17 = (byte **)(local_158 + 0x18);
                  if ((pbStack_140 == local_288) || (ppbVar17 = &local_138, local_138 == local_288))
                  goto LAB_1804bec86;
                }
                ppbVar17 = (byte **)local_178;
                if (auVar18 == (undefined1  [8])local_2a8) {
LAB_1804bed28:
                  LOCK();
                  *(int *)local_2a8 = *(int *)local_2a8 + -1;
                  UNLOCK();
                  *ppbVar17 = (byte *)0x0;
                  auVar18 = local_178;
                }
                else {
                  ppbVar17 = (byte **)(local_178 + 8);
                  if (pbStack_170 == local_2a8) goto LAB_1804bed28;
                  ppbVar17 = (byte **)(local_178 + 0x10);
                  if (pbStack_168 == local_2a8) goto LAB_1804bed28;
                  ppbVar17 = (byte **)(local_178 + 0x18);
                  if (pbStack_160 == local_2a8) goto LAB_1804bed28;
                  ppbVar17 = (byte **)local_158;
                  if (local_158 == (undefined1  [8])local_2a8) goto LAB_1804bed28;
                  ppbVar17 = (byte **)(local_158 + 8);
                  if (pbStack_150 == local_2a8) goto LAB_1804bed28;
                  ppbVar17 = (byte **)(local_158 + 0x10);
                  if (pbStack_148 == local_2a8) goto LAB_1804bed28;
                  ppbVar17 = (byte **)(local_158 + 0x18);
                  if ((pbStack_140 == local_2a8) || (ppbVar17 = &local_138, local_138 == local_2a8))
                  goto LAB_1804bed28;
                }
                ppbVar17 = (byte **)local_178;
                if (auVar18 == (undefined1  [8])local_2a0) {
LAB_1804bedca:
                  LOCK();
                  *(int *)local_2a0 = *(int *)local_2a0 + -1;
                  UNLOCK();
                  *ppbVar17 = (byte *)0x0;
                }
                else {
                  ppbVar17 = (byte **)(local_178 + 8);
                  if (pbStack_170 == local_2a0) goto LAB_1804bedca;
                  ppbVar17 = (byte **)(local_178 + 0x10);
                  if (pbStack_168 == local_2a0) goto LAB_1804bedca;
                  ppbVar17 = (byte **)(local_178 + 0x18);
                  if (pbStack_160 == local_2a0) goto LAB_1804bedca;
                  ppbVar17 = (byte **)local_158;
                  if (local_158 == (undefined1  [8])local_2a0) goto LAB_1804bedca;
                  ppbVar17 = (byte **)(local_158 + 8);
                  if (pbStack_150 == local_2a0) goto LAB_1804bedca;
                  ppbVar17 = (byte **)(local_158 + 0x10);
                  if (pbStack_148 == local_2a0) goto LAB_1804bedca;
                  ppbVar17 = (byte **)(local_158 + 0x18);
                  if ((pbStack_140 == local_2a0) || (ppbVar17 = &local_138, local_138 == local_2a0))
                  goto LAB_1804bedca;
                }
                local_f4 = (float)((int)local_f4 + 1);
                uVar40 = (ulonglong)(uint)local_f4;
                pbVar30 = local_108;
              } while ((uint)local_f4 < (uint)(float)local_190);
            }
            local_110[0] = (float)((int)local_110[0] + 1);
            pbVar27 = local_2e0;
            pbVar31 = local_2a0;
            pbVar38 = local_2e8;
            pbVar41 = local_288;
            pbVar44 = local_2a8;
          } while ((uint)local_110[0] < (uint)(float)local_220);
        }
        local_3a0 = pbVar30 + 0x234;
        FUN_1804cb150(local_178);
        puVar51 = local_120;
        local_2d0 = local_120 + 0x48;
        FUN_1804cbaa0();
        if (*(longlong *)(puVar51 + 0x8b468) != 0) {
          uVar40 = 0;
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
            lVar22 = uVar40 * 0x20;
            puVar51[lVar22 + 0x8b268] = 0;
            *(undefined1 (*) [16])(puVar51 + lVar22 + 0x8b269) =
                 ZEXT716(CONCAT43(uStack_27d,CONCAT12(bStack_27e,CONCAT11(uStack_27f,local_280))));
            *(undefined1 (*) [16])(puVar51 + lVar22 + 0x8b278) = ZEXT416(0) << 0x28;
            uVar40 = uVar40 + 1;
          } while (uVar40 < *(ulonglong *)(puVar51 + 0x8b468));
        }
        *(undefined8 *)(puVar51 + 0x8b468) = 0;
        local_348 = puVar51 + 0x8b8f8;
        if (*(longlong *)(puVar51 + 0x8c8f8) != 0) {
          uVar40 = 0;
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
            lVar22 = uVar40 * 0x20;
            local_348[lVar22] = 0;
            *(undefined1 (*) [16])(puVar51 + lVar22 + 0x8b8f9) =
                 ZEXT716(CONCAT43(uStack_27d,CONCAT12(bStack_27e,CONCAT11(uStack_27f,local_280))));
            *(undefined1 (*) [16])(puVar51 + lVar22 + 0x8b908) = ZEXT416(0) << 0x28;
            uVar40 = uVar40 + 1;
          } while (uVar40 < *(ulonglong *)(puVar51 + 0x8c8f8));
        }
        *(undefined8 *)(puVar51 + 0x8c8f8) = 0;
        if (*(longlong *)(puVar51 + 0x8d300) != 0) {
          uVar40 = 0;
          do {
            *(undefined1 (*) [32])(puVar51 + uVar40 * 0x28 + 0x8c900) = ZEXT1232(ZEXT812(0));
            *(undefined4 *)(puVar51 + uVar40 * 0x28 + 0x8c920) = 0;
            uVar40 = uVar40 + 1;
          } while (uVar40 < *(ulonglong *)(puVar51 + 0x8d300));
        }
        *(undefined8 *)(puVar51 + 0x8d300) = 0;
        local_340 = puVar51 + 0x88058;
        auVar96 = ZEXT1664(auVar96._0_16_);
        auVar94 = ZEXT1664(auVar95._0_16_);
        auVar95 = ZEXT1664(auVar90._0_16_);
        FUN_1804cbb00();
        if (*(longlong *)(puVar51 + 0x90c50) != 0) {
          auVar62._0_12_ = ZEXT812(0);
          auVar62._12_4_ = 0;
          uVar40 = 0;
          do {
            uVar24 = uVar40 + 1;
            *(undefined1 (*) [16])(puVar51 + uVar40 * 0x18 + 0x90ad0) = auVar62;
            *(undefined8 *)(puVar51 + uVar40 * 0x18 + 0x90ae0) = 0;
            uVar40 = uVar24;
          } while (uVar24 < *(ulonglong *)(puVar51 + 0x90c50));
        }
        *(undefined8 *)(puVar51 + 0x90c50) = 0;
        if (*(longlong *)(puVar51 + 0x90d18) != 0) {
          uVar40 = 0;
          auVar63._0_12_ = ZEXT812(0);
          auVar63._12_4_ = 0;
          do {
            *(undefined1 (*) [16])(puVar51 + uVar40 * 0x18 + 0x90c58) = auVar63;
            *(undefined8 *)(puVar51 + uVar40 * 0x18 + 0x90c68) = 0;
            uVar40 = uVar40 + 1;
          } while (uVar40 < *(ulonglong *)(puVar51 + 0x90d18));
        }
        *(undefined8 *)(puVar51 + 0x90d18) = 0;
        iVar13 = ((uint)(local_188 >> 4) & 0xfffffff) - 1;
        if ((int)local_188 == 0) {
          iVar13 = 0;
        }
        local_1e8._0_4_ = iVar13;
        local_314 = ((uint)(local_1a0 >> 4) & 0xfffffff) - 1;
        if ((int)local_1a0 == 0) {
          local_314 = 0;
        }
        local_318 = local_fc * 0x20 + 0x20 >> 4;
        local_2e8 = (byte *)CONCAT44(local_2e8._4_4_,local_f8 * 0x20 + 0x20 >> 4);
        fVar50 = 0.0;
        for (uVar48 = local_3ec; uVar48 < local_3e4; uVar48 = uVar48 + 1) {
          uVar43 = uStack_27d;
          if ((*local_108 & 1) != 0) goto LAB_1804bc3c7;
          iVar13 = uVar48 * 0x165667b1;
          local_1a0 = (ulonglong)(iVar13 + 0xcc8624d2);
          local_190 = CONCAT44(local_190._4_4_,uVar48 << 4) | 5;
          local_188 = (ulonglong)(iVar13 + 0xbbb20554);
          local_180 = (ulonglong)(iVar13 + 0x865a8b2a);
          for (uVar43 = local_3e8; uVar43 < local_3e0; uVar43 = uVar43 + 1) {
            iVar32 = (int)local_1a0;
            iVar13 = (int)local_188;
            switch(abStack_73e
                   [((ulonglong)(uVar48 - local_3ec) + (ulonglong)(uVar43 - local_3e8) * 6) * 0x18])
            {
            case 7:
              uVar15 = iVar32 + uVar43 * 0x27d4eb2f;
              uVar15 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
              iVar32 = uVar43 * 0x10 + (uVar15 >> 0x10 ^ uVar15) % 6 + 5;
              uVar15 = iVar13 + uVar43 * 0x27d4eb2f;
              uVar15 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
              iVar13 = (uVar15 >> 0x10 ^ uVar15) % 6 + (int)(float)local_190;
              FUN_18010fbb0(&local_280,iVar13,iVar32);
              fVar66 = (float)FUN_1804cb780(local_74c,iVar13,iVar32,&local_280);
              if ((fVar66 <= fVar50) ||
                 (fVar66 = (float)FUN_18031c860(local_74c,iVar13,iVar32,&local_280),
                 fVar66 <= fVar50)) {
                FUN_180318670(local_108,local_74c,local_fc,local_f8);
              }
              break;
            case 8:
            case 0xb:
              uVar15 = iVar32 + uVar43 * 0x27d4eb2f;
              uVar15 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
              iVar32 = uVar43 * 0x10 + (uVar15 >> 0x10 ^ uVar15) % 6 + 5;
              uVar15 = iVar13 + uVar43 * 0x27d4eb2f;
              uVar15 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
              iVar13 = (uVar15 >> 0x10 ^ uVar15) % 6 + (int)(float)local_190;
              FUN_18010fbb0(&local_280,iVar13,iVar32);
              fVar66 = (float)FUN_1804cb780(local_74c,iVar13,iVar32,&local_280);
              if ((fVar66 <= fVar50) ||
                 (fVar66 = (float)FUN_18031c860(local_74c,iVar13,iVar32,&local_280),
                 fVar66 <= fVar50)) {
                FUN_18010f140(local_74c,iVar13,iVar32,&local_280);
                FUN_18031a070(local_108,local_74c,local_fc,local_f8);
              }
              break;
            case 9:
              uVar15 = iVar32 + uVar43 * 0x27d4eb2f;
              uVar15 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
              iVar32 = uVar43 * 0x10 + (uVar15 >> 0x10 ^ uVar15) % 6 + 5;
              uVar15 = iVar13 + uVar43 * 0x27d4eb2f;
              uVar15 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
              iVar13 = (uVar15 >> 0x10 ^ uVar15) % 6 + (int)(float)local_190;
              FUN_18010fbb0(&local_280,iVar13,iVar32);
              fVar66 = (float)FUN_1804cb780(local_74c,iVar13,iVar32,&local_280);
              if ((fVar66 <= fVar50) ||
                 (fVar66 = (float)FUN_18031c860(local_74c,iVar13,iVar32,&local_280),
                 fVar66 <= fVar50)) {
                FUN_18010f140(local_74c,iVar13,iVar32,&local_280);
                FUN_18031b430(local_108,local_74c,local_fc,local_f8);
              }
            }
          }
        }
        fVar50 = 0.0;
        auVar97 = ZEXT464(DAT_1804f75cc);
        auVar90 = ZEXT1264(ZEXT812(0));
        uVar48 = local_1e8._0_4_;
        fVar66 = DAT_1804e45b4;
        while( true ) {
          auVar81 = _local_2c8;
          local_1e8._0_4_ = uVar48;
          if (local_318 < uVar48) break;
          uVar43 = uStack_27d;
          if ((*local_108 & 1) != 0) goto LAB_1804bc3c7;
          iVar13 = uVar48 * 0x165667b1;
          local_378 = iVar13 + 0x42eeca09;
          iStack_374 = 0;
          local_368._0_4_ = uVar48 * 0x10 + 5;
          local_2c8._4_4_ = 0;
          local_2c8._0_4_ = iVar13 + 0x79351b1a;
          _fStack_2c0 = auVar81._8_8_;
          local_308._0_4_ = iVar13 + 0x2206e214;
          local_3c0 = (ulonglong)uVar48 - 1;
          local_3c8 = (ulonglong)uVar48 + 1;
          local_2d8 = (ulonglong)(uVar48 * 0x10 | 8);
          local_3b8 = local_2d8 << 0x20 | 0x80000000;
          local_3b0 = (ulonglong)(iVar13 + 0xbf84ef0a);
          local_3a8 = (ulonglong)(iVar13 + 0xa32bb5b2);
          uVar43 = local_314;
          while (auVar81 = local_1d8, uVar43 <= (uint)local_2e8) {
            local_128 = CONCAT44(local_128._4_4_,uVar43);
            lVar22 = (ulonglong)(uVar48 - local_3ec) + (ulonglong)(uVar43 - local_3e8) * 6;
            lVar33 = lVar22 * 0x18;
            pbVar30 = local_74c + lVar33;
            switch(abStack_73e[lVar22 * 0x18]) {
            case 1:
            case 3:
            case 4:
            case 5:
            case 6:
              iVar13 = uVar43 * 0x27d4eb2f;
              uVar15 = ((uint)(local_378 + iVar13) >> 0xd ^ local_378 + iVar13) * 0x4bf19f61;
              uVar48 = local_2c8._0_4_ + iVar13;
              uVar48 = (uVar48 >> 0xd ^ uVar48) * 0x4bf19f61;
              local_1d8._4_4_ = 0;
              local_1d8._0_4_ = (uVar48 >> 0x10 ^ uVar48) % 6 + local_368._0_4_;
              local_1d8._8_8_ = auVar81._8_8_;
              local_1f8._0_4_ = uVar43 * 0x10 + (uVar15 >> 0x10 ^ uVar15) % 6 + 5;
              FUN_18010fbb0(local_110);
              fVar67 = (float)FUN_1804cb780(local_74c,local_1d8._0_8_,local_1f8._0_4_,local_110);
              if (fVar50 < fVar67) {
                fVar67 = (float)FUN_18031c860(local_74c,local_1d8._0_8_,local_1f8._0_4_,local_110);
                if (fVar50 < fVar67) break;
              }
              fVar67 = (float)FUN_18010f140(local_74c,local_1d8._0_8_,local_1f8._0_4_,local_110);
              fVar67 = fVar67 + fVar66;
              local_2a8 = (byte *)CONCAT44(local_2a8._4_4_,(uint)local_74c[lVar33 + 8]);
              fVar68 = auVar95._0_4_ * (float)local_74c[lVar33 + 8];
              FUN_18031c470(local_74c,&local_280,local_1d8._0_8_,local_1f8._0_4_);
              uVar40 = local_128;
              local_288 = (byte *)(longlong)fVar67;
              uVar48 = ((uint)(iVar13 + local_308._0_4_) >> 0xd ^ iVar13 + local_308._0_4_) *
                       0x4bf19f61;
              local_2a0 = (byte *)(longlong)(fVar68 + (float)((uVar48 >> 0x10 ^ uVar48) % 7 + 10));
              FUN_1804cf9b0(&local_218,local_1e8._0_4_,local_128 & 0xffffffff,pbVar30);
              pbVar27 = local_108;
              if (0xfd < (byte)(local_218._0_1_ - 4)) {
                local_2e0 = pbVar30;
                auVar81 = vroundss_avx(ZEXT416((uint)fStack_214),ZEXT416((uint)fStack_214),10);
                lVar35 = (ulonglong)((uint)local_210 >> 1) + (longlong)auVar81._0_4_ + 3;
                lVar22 = (longlong)auVar81._0_4_ * 2 + 3;
                lVar33 = lVar22;
                if (local_218._0_1_ == 2) {
                  lVar33 = lVar35;
                }
                if (local_218._0_1_ == 3) {
                  lVar22 = lVar35;
                }
                uVar24 = (ulonglong)(uint)local_1d8._0_4_;
                lVar36 = uVar24 - lVar33;
                lVar35 = lVar36 + 0xf;
                if (-1 < lVar36) {
                  lVar35 = lVar36;
                }
                uVar45 = lVar35 >> 4;
                if ((longlong)local_3c0 <= lVar35 >> 4) {
                  uVar45 = local_3c0;
                }
                if ((longlong)uVar45 < 1) {
                  uVar45 = 0;
                }
                uVar28 = (ulonglong)(uint)local_1f8._0_4_;
                lVar36 = uVar28 - lVar22;
                lVar35 = lVar36 + 0xf;
                if (-1 < lVar36) {
                  lVar35 = lVar36;
                }
                piVar34 = (int *)((uVar40 & 0xffffffff) - 1);
                local_3d8 = (int *)(lVar35 >> 4);
                if ((longlong)piVar34 <= lVar35 >> 4) {
                  local_3d8 = piVar34;
                }
                if ((longlong)local_3d8 < 1) {
                  local_3d8 = (int *)0x0;
                }
                lVar35 = lVar33 + uVar24 + 0xf;
                if (-1 < (longlong)(lVar33 + uVar24)) {
                  lVar35 = lVar33 + uVar24;
                }
                local_3d0 = lVar35 >> 4;
                if (lVar35 >> 4 < (longlong)local_3c8) {
                  local_3d0 = local_3c8;
                }
                if (0xffffffe < (longlong)local_3d0) {
                  local_3d0 = 0xfffffff;
                }
                lVar33 = lVar22 + uVar28 + 0xf;
                if (-1 < (longlong)(lVar22 + uVar28)) {
                  lVar33 = lVar22 + uVar28;
                }
                local_298 = (int *)((uVar40 & 0xffffffff) + 1);
                if ((longlong)local_298 <= lVar33 >> 4) {
                  local_298 = (int *)(lVar33 >> 4);
                }
                if (0xffffffe < (longlong)local_298) {
                  local_298 = (int *)0xfffffff;
                }
                if (uVar45 <= local_3d0) {
                  do {
                    local_388 = (uint)uVar45;
                    uVar40 = uVar45 >> 6 & 0x3ffffff;
                    local_290 = uVar45 >> 7 & 0x1ffffff;
                    uStack_384 = (uint)(uVar45 >> 0x20);
                    local_2b8 = (ulonglong)(local_388 & 0x3f);
                    local_190 = uVar40;
                    piVar34 = local_3d8;
                    while (piVar34 <= local_298) {
                      local_1a0 = (ulonglong)piVar34 >> 6 & 0x3ffffff;
                      local_220 = local_1a0 << 0x20 | uVar40;
                      uVar24 = ((uVar40 << 0x20 | local_220 >> 0x20) ^ local_290) *
                               -0xae502812aa7333;
                      uVar24 = (uVar24 >> 0x21 ^ uVar24) * -0x3b314601e57a13ad;
                      uVar24 = uVar24 >> 0x21 ^ uVar24;
                      local_180 = (((uint)piVar34 & 0x3f) << 6) + local_2b8;
                      cVar10 = '\0';
                      local_188 = local_188 & 0xffffffff00000000;
                      uVar48 = 0;
                      local_1c0 = piVar34;
                      do {
                        local_1b0 = local_2f8;
                        local_1a8 = 0;
                        AcquireSRWLockExclusive(local_2f8);
                        local_1a8 = '\x01';
                        lVar22 = 0;
                        do {
                          uVar43 = *(uint *)(local_2b0 + 0x301800 +
                                            (ulonglong)((int)uVar24 + (int)lVar22 & 0x3f) * 4);
                          if ((longlong)(int)uVar43 != -2) {
                            if (uVar43 == 0xffffffff) break;
                            lVar33 = (longlong)(int)uVar43 * 0x180c0;
                            if (((*(char *)(local_2b0 + 0x18010 + lVar33) == '\x01') &&
                                (piVar34 = (int *)(lVar33 + local_2b0), *piVar34 == (int)uVar40)) &&
                               (piVar34[1] == (int)local_1a0)) {
                              piVar23 = piVar34 + 0x600a;
                              iVar13 = _Mtx_lock(piVar23);
                              if (iVar13 != 0) {
                    /* WARNING: Subroutine does not return */
                                std::_Throw_Cpp_error(5);
                              }
                              if (piVar34[0x601d] == 0x7fffffff) {
                                piVar34[0x601d] = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
                                std::_Throw_Cpp_error(6);
                              }
                              piVar34[0x6006] = piVar34[0x6006] + 1;
                              local_130 = piVar23;
                              if (piVar34[0x6005] == 2) {
                                uVar48 = *(uint *)(local_2b0 + 0x301904);
                                if (uVar43 != uVar48) {
                                  lVar22 = (ulonglong)uVar43 * 0x180c0;
                                  uVar15 = *(uint *)(local_2b0 + 0x1801c + lVar22);
                                  uVar52 = *(uint *)(local_2b0 + 0x18020 + lVar22);
                                  if ((ulonglong)uVar15 != 0xffffffff) {
                                    *(uint *)(local_2b0 + 0x18020 + (ulonglong)uVar15 * 0x180c0) =
                                         uVar52;
                                  }
                                  if (uVar52 != 0xffffffff) {
                                    *(uint *)(local_2b0 + 0x1801c + (ulonglong)uVar52 * 0x180c0) =
                                         uVar15;
                                  }
                                  lVar22 = lVar22 + local_2b0;
                                  uVar15 = *(uint *)(local_2b0 + 0x301908);
                                  if (uVar15 == uVar43) {
                                    uVar15 = *(uint *)(lVar22 + 0x1801c);
                                    *(uint *)(local_2b0 + 0x301908) = uVar15;
                                  }
                                  *(undefined4 *)(lVar22 + 0x1801c) = 0xffffffff;
                                  *(uint *)(lVar22 + 0x18020) = uVar48;
                                  if (uVar48 != 0xffffffff) {
                                    *(uint *)(local_2b0 + 0x1801c + (ulonglong)uVar48 * 0x180c0) =
                                         uVar43;
                                  }
                                  *(uint *)(local_2b0 + 0x301904) = uVar43;
                                  if (uVar15 == 0xffffffff) {
                                    *(uint *)(local_2b0 + 0x301908) = uVar43;
                                  }
                                }
                                if ((local_1b0 == (PSRWLOCK)0x0) || (local_1a8 == '\0')) {
                                  local_112 = 1;
                    /* WARNING: Subroutine does not return */
                                  FUN_1801204c0(1);
                                }
                                ReleaseSRWLockExclusive(local_1b0);
                                local_1a8 = '\0';
                                _Mtx_unlock(piVar23);
                                cVar10 = (char)piVar34[local_180 * 6 + 7];
                                local_188 = CONCAT44(local_188._4_4_,
                                                     (uint)*(byte *)((longlong)piVar34 +
                                                                    local_180 * 0x18 + 0x1d));
                                uVar48 = *(uint *)((longlong)piVar34 + local_180 * 0x18 + 0x22);
                                iVar13 = _Mtx_lock(piVar23);
                                if (iVar13 != 0) {
                                  local_112 = 0;
                    /* WARNING: Subroutine does not return */
                                  std::_Throw_Cpp_error(5);
                                }
                                if (piVar34[0x601d] == 0x7fffffff) {
                                  piVar34[0x601d] = 0x7ffffffe;
                                  local_112 = 0;
                    /* WARNING: Subroutine does not return */
                                  std::_Throw_Cpp_error(6);
                                }
                                piVar34[0x6006] = piVar34[0x6006] + -1;
                                _Mtx_unlock(local_130);
                                puVar29 = (ulonglong *)(piVar34 + 0x601e);
                              }
                              else {
                                if ((local_1b0 == (PSRWLOCK)0x0) || (local_1a8 == '\0')) {
                                  local_112 = 1;
                    /* WARNING: Subroutine does not return */
                                  FUN_1801204c0(1);
                                }
                                ReleaseSRWLockExclusive(local_1b0);
                                local_1a8 = '\0';
                                puVar29 = (ulonglong *)(piVar34 + 0x601e);
                                iVar13 = piVar34[0x6005];
                                while (iVar13 != 2) {
                                  _Cnd_wait(puVar29,piVar23);
                                  iVar13 = piVar34[0x6005];
                                }
                                _Mtx_unlock(piVar23);
                                cVar10 = (char)piVar34[local_180 * 6 + 7];
                                local_188 = CONCAT44(local_188._4_4_,
                                                     (uint)*(byte *)((longlong)piVar34 +
                                                                    local_180 * 0x18 + 0x1d));
                                uVar48 = *(uint *)((longlong)piVar34 + local_180 * 0x18 + 0x22);
                                iVar13 = _Mtx_lock(piVar23);
                                if (iVar13 != 0) {
                                  local_112 = 0;
                    /* WARNING: Subroutine does not return */
                                  std::_Throw_Cpp_error(5);
                                }
                                if (piVar34[0x601d] == 0x7fffffff) {
                                  piVar34[0x601d] = 0x7ffffffe;
                                  local_112 = 0;
                    /* WARNING: Subroutine does not return */
                                  std::_Throw_Cpp_error(6);
                                }
                                piVar34[0x6006] = piVar34[0x6006] + -1;
                                _Mtx_unlock(local_130);
                              }
                              goto LAB_1804c0f8f;
                            }
                          }
                          lVar22 = lVar22 + 1;
                        } while (lVar22 != 0x40);
                        uVar40 = *(ulonglong *)(local_2b0 + 0x301910);
                        if (uVar40 < 0x20) {
                          *(ulonglong *)(local_2b0 + 0x301910) = uVar40 + 1;
LAB_1804c0d82:
                          uVar45 = local_2b0;
                          uVar57 = (undefined4)uVar40;
                          lVar33 = (uVar40 & 0xffffffff) * 0x180c0;
                          lVar22 = local_2b0 + lVar33 + 0x18028;
                          iVar13 = _Mtx_lock(lVar22);
                          if (iVar13 != 0) {
                    /* WARNING: Subroutine does not return */
                            std::_Throw_Cpp_error(5);
                          }
                          puVar49 = (ulonglong *)(lVar33 + uVar45);
                          if (*(int *)((longlong)puVar49 + 0x18074) == 0x7fffffff) {
                            *(undefined4 *)((longlong)puVar49 + 0x18074) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
                            std::_Throw_Cpp_error(6);
                          }
                          *puVar49 = local_220;
                          *(undefined1 *)(puVar49 + 0x3002) = 1;
                          *(undefined8 *)((longlong)puVar49 + 0x18014) = 0x100000001;
                          _Mtx_unlock(lVar22);
                          *(undefined4 *)((longlong)puVar49 + 0x1801c) = 0xffffffff;
                          uVar48 = *(uint *)(uVar45 + 0x301904);
                          *(uint *)(puVar49 + 0x3004) = uVar48;
                          if ((ulonglong)uVar48 != 0xffffffff) {
                            *(undefined4 *)(uVar45 + 0x1801c + (ulonglong)uVar48 * 0x180c0) = uVar57
                            ;
                          }
                          *(undefined4 *)(uVar45 + 0x301904) = uVar57;
                          if (*(int *)(uVar45 + 0x301908) == -1) {
                            *(undefined4 *)(uVar45 + 0x301908) = uVar57;
                          }
                          lVar33 = 0x40;
                          uVar40 = uVar24;
                          do {
                            uVar48 = (uint)uVar40;
                            uVar28 = (ulonglong)(uVar48 & 0x3f);
                            if ((((0xfffffffd <
                                   *(uint *)(uVar45 + 0x301800 + (ulonglong)(uVar48 & 0x3f) * 4)) ||
                                 (uVar28 = (ulonglong)(uVar48 + 1 & 0x3f),
                                 0xfffffffd < *(uint *)(uVar45 + 0x301800 + uVar28 * 4))) ||
                                (uVar28 = (ulonglong)(uVar48 + 2 & 0x3f),
                                0xfffffffd < *(uint *)(uVar45 + 0x301800 + uVar28 * 4))) ||
                               (uVar28 = (ulonglong)(uVar48 + 3 & 0x3f),
                               0xfffffffd < *(uint *)(uVar45 + 0x301800 + uVar28 * 4))) {
                              *(undefined4 *)(uVar45 + 0x301800 + uVar28 * 4) = uVar57;
                              break;
                            }
                            uVar40 = uVar40 + 4;
                            lVar33 = lVar33 + -4;
                          } while (lVar33 != 0);
                          if ((local_1b0 == (PSRWLOCK)0x0) || (local_1a8 == '\0')) {
                    /* WARNING: Subroutine does not return */
                            FUN_1801204c0(1);
                          }
                          ReleaseSRWLockExclusive(local_1b0);
                          local_1a8 = '\0';
                          FUN_1803539b0(local_190,local_1a0,puVar49 + 1,0);
                          iVar13 = _Mtx_lock(lVar22);
                          if (iVar13 != 0) {
                    /* WARNING: Subroutine does not return */
                            std::_Throw_Cpp_error(5);
                          }
                          if (*(int *)((longlong)puVar49 + 0x18074) == 0x7fffffff) {
                            *(undefined4 *)((longlong)puVar49 + 0x18074) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
                            std::_Throw_Cpp_error(6);
                          }
                          *(undefined4 *)((longlong)puVar49 + 0x18014) = 2;
                          _Mtx_unlock(lVar22);
                          puVar29 = puVar49 + 0x300f;
                          _Cnd_broadcast(puVar29);
                          cVar10 = *(char *)((longlong)puVar49 + local_180 * 0x18 + 0x1c);
                          bVar9 = *(byte *)((longlong)puVar49 + local_180 * 0x18 + 0x1d);
                          uVar48 = *(uint *)((longlong)puVar49 + local_180 * 0x18 + 0x22);
                          iVar13 = _Mtx_lock(lVar22);
                          if (iVar13 != 0) {
                    /* WARNING: Subroutine does not return */
                            std::_Throw_Cpp_error(5);
                          }
                          local_188 = CONCAT44(local_188._4_4_,(uint)bVar9);
                          if (*(int *)((longlong)puVar49 + 0x18074) == 0x7fffffff) {
                            *(undefined4 *)((longlong)puVar49 + 0x18074) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
                            std::_Throw_Cpp_error(6);
                          }
                          *(int *)(puVar49 + 0x3003) = (int)puVar49[0x3003] + -1;
                          _Mtx_unlock(lVar22);
                          uVar40 = local_190;
                          pbVar27 = local_108;
LAB_1804c0f8f:
                          _Cnd_broadcast(puVar29);
                          bVar55 = true;
                        }
                        else {
                          uVar43 = FUN_1803536a0(local_2b0,&local_1b0);
                          uVar40 = (ulonglong)uVar43;
                          if (uVar43 != 0xffffffff) goto LAB_1804c0d82;
                          bVar55 = false;
                          uVar40 = local_190;
                          pbVar27 = local_108;
                        }
                        if (local_1a8 == '\x01') {
                          ReleaseSRWLockExclusive(local_1b0);
                        }
                      } while (!bVar55);
                      pbVar30 = local_2e0;
                      if ((((char)local_188 != '\0') || (cVar10 == '\n')) ||
                         (piVar34 = (int *)((longlong)local_1c0 + 1), (uVar48 & 0x1b) != 0))
                      goto LAB_1804c118d;
                    }
                    uVar45 = CONCAT44(uStack_384,local_388) + 1;
                  } while (uVar45 <= local_3d0);
                }
                pbVar30 = local_2e0;
              }
              if (local_218._0_1_ == 1) {
                FUN_1804716b0(pbVar27,local_fc,local_f8,local_1d8._0_8_);
              }
              else if ((local_218._0_1_ & 0xfe) == 2) {
                pcVar42 = FUN_1804743d0;
                if (local_218._0_1_ == 2) {
                  pcVar42 = FUN_180473200;
                }
                (*pcVar42)(pbVar27,local_fc,local_f8,local_1d8._0_8_);
              }
              else {
LAB_1804c118d:
                switch(pbVar30[0xe]) {
                case 1:
                case 2:
                  FUN_180474470(local_108,local_fc,local_f8,local_1d8._0_8_);
                  break;
                case 3:
                  FUN_1804790b0(local_108,local_fc,local_f8,local_1d8._0_8_);
                  break;
                case 4:
                  FUN_180478250(local_108,local_fc,local_f8,local_1d8._0_8_);
                  break;
                case 5:
                  FUN_180476bd0(local_108,local_fc,local_f8,local_1d8._0_8_);
                  break;
                case 6:
                  FUN_180476120(local_108,local_fc,local_f8,local_1d8._0_8_);
                }
              }
              break;
            case 10:
              FUN_1800fc2a0(local_108,local_fc,local_f8,local_120);
              break;
            case 0xc:
              if ((local_fc * 0x20 <= (uint)local_2d8) && ((uint)local_2d8 < local_fc * 0x20 + 0x20)
                 ) {
                fVar67 = (float)(uVar43 << 4 | 8);
                if ((local_f8 * 0x20 <= (uint)fVar67) && ((uint)fVar67 < local_f8 * 0x20 + 0x20)) {
                  FUN_18010fbb0(&local_218,local_2d8,fVar67);
                  fVar68 = (float)FUN_18010f140(local_74c,local_2d8,fVar67,&local_218);
                  auVar81 = vroundss_avx(ZEXT416((uint)(fVar68 + fVar66)),
                                         ZEXT416((uint)(fVar68 + fVar66)),9);
                  if (auVar97._0_4_ < auVar81._0_4_) {
                    local_260 = 0.0;
                    uStack_258 = 0x3f800000;
                    uStack_254 = 0xff00;
                    auStack_230 = auVar90._0_16_;
                    auStack_240 = auVar90._4_12_;
                    auStack_250 = auVar90._0_12_;
                    uStack_244 = auVar90._12_4_;
                    uStack_234 = 1;
                    local_280 = 0x1b;
                    fStack_278 = (float)local_3b8;
                    cStack_274 = (char)(local_3b8 >> 0x20);
                    uStack_273 = (undefined2)(local_3b8 >> 0x28);
                    uStack_271 = (undefined1)(local_3b8 >> 0x38);
                    fStack_270 = -0.0;
                    fStack_268 = 0.0;
                    fStack_264 = (float)(longlong)auVar81._0_4_;
                    uVar48 = (int)local_3b0 + (uint)local_128 * 0x27d4eb2f;
                    iVar13 = (uVar48 >> 0xd ^ uVar48) * 0x4bf19f61;
                    fStack_25c = (float)(CONCAT31((int3)((uint)fStack_25c >> 8),
                                                  (byte)((uint)iVar13 >> 0x10) ^ (byte)iVar13) &
                                        0xffffff03);
                    fStack_26c = fVar67;
                    FUN_1804cbba0(local_108,&local_280);
                    uVar40 = *(ulonglong *)(local_120 + 0x8b058);
                    if (uVar40 < 0x80) {
                      *(ulonglong *)(local_120 + 0x8b058) = uVar40 + 1;
                      lVar22 = uVar40 * 0x60;
                      auVar5._4_4_ = fStack_25c;
                      auVar5._0_4_ = local_260;
                      auVar5._8_4_ = uStack_258;
                      auVar5._12_2_ = uStack_254;
                      auVar5._14_2_ = uStack_252;
                      auVar5._16_12_ = auStack_250;
                      auVar5._28_4_ = uStack_244;
                      auVar7._12_4_ = uStack_234;
                      auVar7._0_12_ = auStack_240;
                      auVar7._16_16_ = auStack_230;
                      *(undefined1 (*) [32])(local_340 + lVar22 + 0x40) = auVar7;
                      *(undefined1 (*) [32])(local_340 + lVar22 + 0x20) = auVar5;
                      puVar46 = (undefined8 *)(local_340 + lVar22);
                      *puVar46 = CONCAT17(uStack_279,
                                          CONCAT43(uStack_27d,
                                                   CONCAT12(bStack_27e,
                                                            CONCAT11(uStack_27f,local_280))));
                      puVar46[1] = CONCAT17(uStack_271,
                                            CONCAT25(uStack_273,CONCAT14(cStack_274,fStack_278)));
                      puVar46[2] = CONCAT44(fStack_26c,fStack_270);
                      puVar46[3] = CONCAT44(fStack_264,fStack_268);
                    }
                    auVar96 = ZEXT1664(auVar96._0_16_);
                    auVar97 = ZEXT1664(auVar97._0_16_);
                    auVar90 = ZEXT1664(auVar90._0_16_);
                    auVar94 = ZEXT1664(auVar94._0_16_);
                    auVar95 = ZEXT1664(auVar95._0_16_);
                    FUN_1800e4250(local_108,local_fc,local_f8,local_2d8);
                  }
                }
              }
            }
            switch(pbVar30[0xf]) {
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
              FUN_1800f4c60(local_108,local_fc,local_f8,local_74c);
              break;
            case 4:
              FUN_1800fb310(local_108,local_fc,local_f8,local_74c);
              break;
            case 5:
              FUN_1800fbb90(local_108,local_fc,local_f8,local_74c);
              break;
            case 10:
              FUN_1800fa250(local_108,local_fc,local_f8,local_74c);
              break;
            case 0xb:
            case 0xc:
            case 0xd:
              FUN_1800fa9f0(local_108,local_fc,local_f8,local_74c);
              break;
            case 0x11:
            case 0x12:
            case 0x13:
              FUN_1800fb5b0(local_108,local_fc,local_f8,local_74c);
              break;
            case 0x19:
            case 0x1a:
              FUN_1800e6af0(local_108,local_fc,local_f8,local_74c);
              break;
            case 0x1b:
              FUN_1800fa2b0(local_108,local_fc,local_f8,local_1e8._0_4_);
              break;
            case 0x1d:
            case 0x1e:
            case 0x1f:
              FUN_1800e5d80(local_108,local_fc,local_f8,local_74c);
            }
            if ((pbVar30[0x14] & 4) != 0) {
              FUN_1800ed470(local_108,local_fc,local_f8,local_74c);
            }
            if (pbVar30[0x15] == 0x20) {
              FUN_1800ed0b0(local_108,local_fc,local_f8,local_74c);
            }
            bVar9 = pbVar30[0x17];
            if ((bVar9 & 3) != 0) {
              FUN_1800ebcf0(local_108,local_fc,local_f8,local_74c);
              bVar9 = pbVar30[0x17];
            }
            if ((bVar9 & 4) != 0) {
              FUN_1800ec790(local_108,local_fc,local_f8,local_74c);
            }
            bVar9 = pbVar30[0x14];
            if ((bVar9 & 3) != 0) {
              FUN_1800ed680(local_108,local_fc,local_f8,local_74c);
              bVar9 = pbVar30[0x14];
            }
            if ((bVar9 & 0x18) != 0) {
              FUN_1800ee4b0(local_108,local_fc,local_f8,local_74c);
            }
            uVar48 = local_1e8._0_4_;
            uVar43 = (uint)local_128 + 1;
          }
          uVar48 = uVar48 + 1;
        }
        FUN_1800e2a70(local_108,local_fc,local_f8,local_74c);
        FUN_1800e3bd0(local_108,local_fc,local_f8,local_74c);
        FUN_1800efe20(local_108,local_fc,local_f8,local_74c);
        FUN_1800f0960(local_108,local_fc,local_f8,local_74c);
        FUN_1800e4bd0(local_108,local_fc,local_f8,local_74c);
        FUN_1800fe0b0(local_108,local_fc,local_f8,local_74c);
        FUN_1800f25e0(local_108,local_fc,local_f8,local_74c);
        FUN_1804cc1b0(local_108,local_fc,local_f8,local_74c);
        local_2f8 = (PSRWLOCK)(local_108 + 0x238);
        FUN_1804cb150(local_178);
        uVar48 = local_fc * 0x165667b1 + local_f8 * 0x27d4eb2f + 0xd946b6d0;
        uVar48 = (uVar48 >> 0xd ^ uVar48) * 0x4bf19f61;
        local_110[0] = (float)(uVar48 >> 0x10 ^ uVar48);
        auVar99 = ZEXT1264(ZEXT812(0));
        auVar90 = ZEXT864(DAT_180518ad0);
        auVar97 = ZEXT464(DAT_1804e1e50);
        for (uVar48 = local_fc << 5; uVar40 = (ulonglong)uVar48, uVar48 < local_fc * 0x20 + 0x20;
            uVar48 = uVar48 + 1) {
          uVar43 = uStack_27d;
          if ((*local_108 & 1) != 0) goto LAB_1804bc3c7;
          iVar13 = uVar48 * 0x165667b1;
          local_188 = CONCAT44(local_188._4_4_,iVar13 + -0x2edc60ca);
          local_190 = uVar40 << 0x20 | 0x80000000;
          local_1a0 = CONCAT44(local_1a0._4_4_,iVar13 + 0x2857fa54);
          local_130 = (int *)((ulonglong)(uVar48 | 1) << 0x20);
          auVar92 = ZEXT864((ulonglong)((double)uVar40 * DAT_1804e7a28 + DAT_180513d48));
          dVar78 = (double)uVar40 * DAT_1804e5030;
          auVar89 = ZEXT864((ulonglong)(dVar78 + DAT_180513d48));
          auVar91 = ZEXT864((ulonglong)(dVar78 + DAT_180518ab0));
          local_220 = CONCAT44(local_220._4_4_,iVar13 + 0x487ed0c0);
          local_180 = CONCAT44(local_180._4_4_,iVar13 + -0x775fc5be);
          local_2b0 = (ulonglong)(iVar13 + 0x4ff8320e);
          for (uVar43 = local_f8 << 5; uVar24 = (ulonglong)uVar43, uVar43 < local_f8 * 0x20 + 0x20;
              uVar43 = uVar43 + 1) {
            uVar15 = *(uint *)((uVar40 % (ulonglong)(uint)(*(int *)(local_108 + 4) << 5)) * 4 +
                               *(longlong *)(local_108 + 0xe0) +
                              (uVar24 % (ulonglong)(uint)(*(int *)(local_108 + 4) << 5)) *
                              *(longlong *)(local_108 + 0xe8) * 4);
            for (uVar52 = 0; uVar52 < 0x1e; uVar52 = uVar52 + 1) {
              auVar96 = ZEXT1664(auVar96._0_16_);
              auVar92 = ZEXT1664(auVar92._0_16_);
              auVar89 = ZEXT1664(auVar89._0_16_);
              auVar91 = ZEXT1664(auVar91._0_16_);
              auVar94 = ZEXT1664(auVar94._0_16_);
              auVar95 = ZEXT1664(auVar95._0_16_);
              auVar97 = ZEXT1664(auVar97._0_16_);
              auVar90 = ZEXT1664(auVar90._0_16_);
              auVar99 = ZEXT1664(auVar99._0_16_);
              FUN_1800e0330(local_108,&local_280,uVar40,uVar24);
              if (((uStack_27d & 0xff) < 0x15) && ((0x100401U >> (uStack_27d & 0x1f) & 1) != 0))
              break;
              uVar15 = uVar15 + 1;
            }
            uVar52 = 0;
            do {
              uVar14 = uVar15 - 1;
              auVar96 = ZEXT1664(auVar96._0_16_);
              auVar92 = ZEXT1664(auVar92._0_16_);
              auVar89 = ZEXT1664(auVar89._0_16_);
              auVar91 = ZEXT1664(auVar91._0_16_);
              auVar94 = ZEXT1664(auVar94._0_16_);
              auVar95 = ZEXT1664(auVar95._0_16_);
              auVar97 = ZEXT1664(auVar97._0_16_);
              auVar90 = ZEXT1664(auVar90._0_16_);
              auVar99 = ZEXT1664(auVar99._0_16_);
              FUN_1800e0330(local_108,&local_280,uVar40,uVar24);
              if ((0x14 < (uStack_27d & 0xff)) || ((0x100401U >> (uStack_27d & 0x1f) & 1) == 0))
              break;
              uVar52 = uVar52 + 1;
              uVar15 = uVar14;
            } while (uVar52 < 0x1e);
            auVar96 = ZEXT1664(auVar96._0_16_);
            auVar92 = ZEXT1664(auVar92._0_16_);
            auVar89 = ZEXT1664(auVar89._0_16_);
            auVar91 = ZEXT1664(auVar91._0_16_);
            auVar94 = ZEXT1664(auVar94._0_16_);
            auVar95 = ZEXT1664(auVar95._0_16_);
            auVar97 = ZEXT1664(auVar97._0_16_);
            auVar90 = ZEXT1664(auVar90._0_16_);
            auVar99 = ZEXT1664(auVar99._0_16_);
            FUN_1800e0330(local_108,&local_280,uVar40,uVar24);
            uVar52 = uStack_27d;
            cVar10 = (char)uStack_27d;
            FUN_18010fbb0(&local_1b0,uVar40,uVar24);
            FUN_180117820(local_74c,&local_280,uVar40,uVar24);
            fVar50 = (float)CONCAT13(uStack_279,uStack_27d._1_3_);
            if (auVar95._0_4_ < fVar50) {
              FUN_1800e0330(local_108,&local_280,uVar40,uVar24);
              if ((char)uStack_27d == '\n') {
                uVar26 = 0;
                uVar14 = uVar15;
                do {
                  FUN_1800e0330(local_108,&local_280,uVar40,uVar24);
                  if (((char)uStack_27d == '\0') || ((char)uStack_27d == '\x14')) break;
                  uVar14 = uVar14 + 1;
                  uVar26 = uVar26 + 1;
                } while (uVar26 < 0x1e);
                if (0x1f5 < uVar14) {
                  FUN_1800e0330(local_108,&local_280,uVar40,uVar24);
                  if ((((char)uStack_27d == '\n') &&
                      (uVar14 = uVar43 * 0x27d4eb2f + (uint)local_188,
                      uVar14 = (uVar14 >> 0xd ^ uVar14) * 0x4bf19f61,
                      ((uVar14 >> 0x10 ^ uVar14) & 0x3f) == 0)) &&
                     (lVar22 = *(longlong *)(local_120 + 0x8c8f8), lVar22 != 0x80)) {
                    *(longlong *)(local_120 + 0x8c8f8) = lVar22 + 1;
                    lVar22 = lVar22 * 0x20;
                    local_348[lVar22] = 3;
                    *(ulonglong *)(local_348 + lVar22 + 8) = local_190;
                    auVar81 = vpsllq_avx(ZEXT416(uVar43),0x20);
                    auVar81 = vpor_avx(auVar81,_DAT_180518ac0);
                    *(undefined1 (*) [16])(local_348 + lVar22 + 0x10) = auVar81;
                  }
                }
              }
            }
            if (((cVar10 == '\x05') &&
                (FUN_180117430(local_74c,&local_280,uVar40,uVar24),
                auVar95._0_4_ <=
                auVar99._0_4_ + fStack_26c + fStack_268 + fStack_264 + local_260 + fStack_25c)) &&
               (uVar14 = uVar43 * 0x27d4eb2f + (uint)local_1a0,
               uVar14 = (uVar14 >> 0xd ^ uVar14) * 0x4bf19f61, ((uVar14 >> 0x10 ^ uVar14) & 7) == 0)
               ) {
              FUN_180117430(local_74c,&local_280,uVar40,uVar24);
              auVar81 = vmaxss_avx(ZEXT416((uint)fStack_26c),ZEXT416(DAT_1804e13c0));
              auVar73 = vmaxss_avx(ZEXT416((uint)fStack_268),auVar81);
              uVar48 = (uint)(byte)((auVar81._0_4_ < fStack_268) + 5);
              if (auVar73._0_4_ < fStack_264) {
                uVar48 = 7;
              }
              auVar81 = vmaxss_avx(ZEXT416((uint)fStack_264),auVar73);
              if (auVar81._0_4_ < local_260) {
                uVar48 = 8;
              }
              auVar81 = vmaxss_avx(ZEXT416((uint)local_260),auVar81);
              if (auVar81._0_4_ < fStack_25c) {
                uVar48 = 9;
              }
              local_110[0] = (float)((int)local_110[0] + 1);
                    /* WARNING: Could not recover jumptable at 0x0001804c2370. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)(&DAT_180517cb4 + *(int *)(&DAT_180517cb4 + (ulonglong)(uVar48 - 5) * 4)))
                        (local_110[0],
                         &DAT_180517cb4 + *(int *)(&DAT_180517cb4 + (ulonglong)(uVar48 - 5) * 4));
              return;
            }
            auVar93 = ZEXT1664(CONCAT88(auVar96._8_8_,(double)uVar24));
            piVar34 = (int *)(auVar90._0_8_ + (double)uVar24 * DAT_1804e7a28);
            if ((*(int *)(*(longlong *)
                           ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c)
                 < DAT_180580178) &&
               (local_1c0 = piVar34, FUN_1804d5384(&DAT_180580178), piVar34 = local_1c0,
               DAT_180580178 == -1)) {
              memcpy(&DAT_18057f738,&DAT_180518288,0x120);
              memcpy(&DAT_18057f858,&DAT_1805183a8,0x400);
              _DAT_18057fc58 = _DAT_1805187a8;
              uRam000000018057fc60 = _UNK_1805187b0;
              uRam000000018057fc68 = _UNK_1805187b8;
              uRam000000018057fc70 = _UNK_1805187c0;
              _DAT_18057fc78 = _DAT_1805187c8;
              uRam000000018057fc80 = _UNK_1805187d0;
              uRam000000018057fc88 = _UNK_1805187d8;
              uRam000000018057fc90 = _UNK_1805187e0;
              _DAT_18057fc98 = _DAT_1805187e8;
              uRam000000018057fca0 = _UNK_1805187f0;
              uRam000000018057fca8 = _UNK_1805187f8;
              uRam000000018057fcb0 = _UNK_180518800;
              _DAT_18057fcb8 = _DAT_180518808;
              uRam000000018057fcc0 = _UNK_180518810;
              uRam000000018057fcc8 = _UNK_180518818;
              uRam000000018057fcd0 = _UNK_180518820;
              _DAT_18057fcd8 = _DAT_180518828;
              uRam000000018057fce0 = _UNK_180518830;
              uRam000000018057fce8 = _UNK_180518838;
              uRam000000018057fcf0 = _UNK_180518840;
              _DAT_18057fcf8 = _DAT_180518848;
              uRam000000018057fd00 = _UNK_180518850;
              uRam000000018057fd08 = _UNK_180518858;
              uRam000000018057fd10 = _UNK_180518860;
              _DAT_18057fd18 = _DAT_180518868;
              uRam000000018057fd20 = _UNK_180518870;
              uRam000000018057fd28 = _UNK_180518878;
              uRam000000018057fd30 = _UNK_180518880;
              _DAT_18057fd38 = _DAT_180518888;
              uRam000000018057fd40 = _UNK_180518890;
              uRam000000018057fd48 = _UNK_180518898;
              uRam000000018057fd50 = _UNK_1805188a0;
              DAT_180580158 = _DAT_1804e5000;
              DAT_180580160 = _UNK_1804e5008;
              uRam0000000180580168 = _UNK_1804e5010;
              uRam0000000180580170 = _UNK_1804e5018;
              lVar22 = 0;
              do {
                bVar9 = (&DAT_18057fc58)[(uint)lVar22 & 0xfe];
                (&DAT_18057fd58)[lVar22] = bVar9;
                (&DAT_18057ff58)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                bVar9 = (&DAT_18057fc58)[(uint)lVar22 + 1 & 0xff];
                (&DAT_18057fd59)[lVar22] = bVar9;
                (&DAT_18057ff59)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                lVar22 = lVar22 + 2;
              } while (lVar22 != 0x200);
              auVar96 = ZEXT1664(auVar96._0_16_);
              auVar92 = ZEXT1664(auVar92._0_16_);
              auVar89 = ZEXT1664(auVar89._0_16_);
              auVar91 = ZEXT1664(auVar91._0_16_);
              auVar94 = ZEXT1664(auVar94._0_16_);
              auVar95 = ZEXT1664(auVar95._0_16_);
              auVar93 = ZEXT1664(auVar93._0_16_);
              auVar97 = ZEXT1664(auVar97._0_16_);
              auVar90 = ZEXT1664(auVar90._0_16_);
              auVar99 = ZEXT1664(auVar99._0_16_);
              _Init_thread_footer(&DAT_180580178);
              piVar34 = local_1c0;
            }
            uVar14 = FUN_1800e2760(&DAT_18057f738,auVar92._0_8_,piVar34);
            if (((float)(uVar14 & local_398) <= auVar97._0_4_) ||
               (uVar14 = (uint)local_110[0] >> 0x10 ^ (uint)local_110[0],
               local_110[0] = (float)((int)local_110[0] + 1), uVar14 = (uVar14 ^ 0x3d) * 9,
               uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d,
               uVar14 = (uVar14 >> 0xf ^ uVar14) * -0x55555555,
               0x2aaaaaaa < (uVar14 >> 1 | (uint)((uVar14 & 1) != 0) << 0x1f))) {
              uVar15 = ((uint)local_110[0] >> 0x10 ^ (uint)local_110[0] ^ 0x3d) * 9;
              uVar15 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
              uVar15 = uVar15 >> 0xf ^ uVar15;
              fVar50 = (float)((int)local_110[0] + 1U);
              if ((uVar15 * 0x26e978d5 >> 3 | uVar15 * -0x60000000) < 0x418938) {
                uVar15 = 0;
                local_110[0] = (float)((int)local_110[0] + 1U);
                while ((uVar15 < 0x1e &&
                       ((FUN_1800e0330(local_108,&local_280,uVar40,uVar24),
                        0x14 < (uStack_27d & 0xff) || ((0x100401U >> (uStack_27d & 0x1f) & 1) == 0))
                       ))) {
                  uVar15 = uVar15 + 1;
                }
                uVar15 = 0;
                do {
                  FUN_1800e0330(local_108,&local_280,uVar40,uVar24);
                  fVar50 = local_110[0];
                  if ((0x14 < (uStack_27d & 0xff)) || ((0x100401U >> (uStack_27d & 0x1f) & 1) == 0))
                  break;
                  uVar15 = uVar15 + 1;
                } while (uVar15 < 0x1e);
              }
            }
            else {
              if (uVar15 < 0x1ef) {
                FUN_1800e0330(local_108,&local_280,uVar40,uVar24);
                fVar66 = local_110[0];
                if ((char)uStack_27d == '\n') {
                  local_110[0] = (float)((int)local_110[0] + 1);
                  dVar78 = auVar90._0_8_ + auVar93._0_8_ * DAT_1804e5030;
                  if ((*(int *)(*(longlong *)
                                 ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                               0x3c) < DAT_180580178) &&
                     (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
                    memcpy(&DAT_18057f738,&DAT_180518288,0x120);
                    memcpy(&DAT_18057f858,&DAT_1805183a8,0x400);
                    _DAT_18057fc58 = _DAT_1805187a8;
                    uRam000000018057fc60 = _UNK_1805187b0;
                    uRam000000018057fc68 = _UNK_1805187b8;
                    uRam000000018057fc70 = _UNK_1805187c0;
                    _DAT_18057fc78 = _DAT_1805187c8;
                    uRam000000018057fc80 = _UNK_1805187d0;
                    uRam000000018057fc88 = _UNK_1805187d8;
                    uRam000000018057fc90 = _UNK_1805187e0;
                    _DAT_18057fc98 = _DAT_1805187e8;
                    uRam000000018057fca0 = _UNK_1805187f0;
                    uRam000000018057fca8 = _UNK_1805187f8;
                    uRam000000018057fcb0 = _UNK_180518800;
                    _DAT_18057fcb8 = _DAT_180518808;
                    uRam000000018057fcc0 = _UNK_180518810;
                    uRam000000018057fcc8 = _UNK_180518818;
                    uRam000000018057fcd0 = _UNK_180518820;
                    _DAT_18057fcd8 = _DAT_180518828;
                    uRam000000018057fce0 = _UNK_180518830;
                    uRam000000018057fce8 = _UNK_180518838;
                    uRam000000018057fcf0 = _UNK_180518840;
                    _DAT_18057fcf8 = _DAT_180518848;
                    uRam000000018057fd00 = _UNK_180518850;
                    uRam000000018057fd08 = _UNK_180518858;
                    uRam000000018057fd10 = _UNK_180518860;
                    _DAT_18057fd18 = _DAT_180518868;
                    uRam000000018057fd20 = _UNK_180518870;
                    uRam000000018057fd28 = _UNK_180518878;
                    uRam000000018057fd30 = _UNK_180518880;
                    _DAT_18057fd38 = _DAT_180518888;
                    uRam000000018057fd40 = _UNK_180518890;
                    uRam000000018057fd48 = _UNK_180518898;
                    uRam000000018057fd50 = _UNK_1805188a0;
                    DAT_180580158 = _DAT_1804e5000;
                    DAT_180580160 = _UNK_1804e5008;
                    uRam0000000180580168 = _UNK_1804e5010;
                    uRam0000000180580170 = _UNK_1804e5018;
                    lVar22 = 0;
                    do {
                      bVar9 = (&DAT_18057fc58)[(uint)lVar22 & 0xfe];
                      (&DAT_18057fd58)[lVar22] = bVar9;
                      (&DAT_18057ff58)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                      bVar9 = (&DAT_18057fc58)[(uint)lVar22 + 1 & 0xff];
                      (&DAT_18057fd59)[lVar22] = bVar9;
                      (&DAT_18057ff59)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                      lVar22 = lVar22 + 2;
                    } while (lVar22 != 0x200);
                    auVar96 = ZEXT1664(auVar96._0_16_);
                    auVar92 = ZEXT1664(auVar92._0_16_);
                    auVar89 = ZEXT1664(auVar89._0_16_);
                    auVar91 = ZEXT1664(auVar91._0_16_);
                    auVar94 = ZEXT1664(auVar94._0_16_);
                    auVar95 = ZEXT1664(auVar95._0_16_);
                    auVar97 = ZEXT1664(auVar97._0_16_);
                    auVar90 = ZEXT1664(auVar90._0_16_);
                    auVar99 = ZEXT1664(auVar99._0_16_);
                    _Init_thread_footer(&DAT_180580178);
                  }
                  fVar67 = (float)FUN_1800e2760(&DAT_18057f738,auVar89._0_8_,dVar78);
                  uVar11 = 0x1ac;
                  fVar50 = DAT_1804e44f8;
                  if ((auVar99._0_4_ < fVar67) &&
                     (fVar67 = (float)((int)local_110[0] + 1),
                     uVar52 = ((uint)local_110[0] >> 0x10 ^ (uint)local_110[0] ^ 0x3d) * 9,
                     uVar52 = (uVar52 >> 4 ^ uVar52) * 0x27d4eb2d, local_110[0] = fVar67,
                     ((uVar52 >> 0xf ^ uVar52) & 1) == 0)) {
                    uVar11 = 0x1ab;
                    fVar50 = DAT_1804e47f8;
                  }
                  lVar22 = *(longlong *)(local_120 + 0x80048);
                  if (lVar22 == 0x2000) {
                    local_110[0] = (float)((int)local_110[0] + 1U);
                    pbVar20 = (basic_ostream<char,std::char_traits<char>_> *)
                              FUN_1800a4660(cout_exref,"too many details in zone");
                    cVar10 = std::basic_ios<char,std::char_traits<char>_>::widen
                                       ((basic_ios<char,std::char_traits<char>_> *)
                                        (pbVar20 + *(int *)(*(longlong *)pbVar20 + 4)),'\n');
                    std::basic_ostream<char,std::char_traits<char>_>::put(pbVar20,cVar10);
                    std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar20);
                    fVar50 = local_110[0];
                  }
                  else {
                    uVar52 = ((uint)fVar66 >> 0x10 ^ (uint)fVar66 ^ 0x3d) * 9;
                    uVar14 = (uVar52 >> 4 ^ uVar52) * 0x27d4eb2d;
                    uVar52 = ((uint)local_110[0] >> 0x10 ^ (uint)local_110[0] ^ 0x3d) * 9;
                    uVar52 = (uVar52 >> 4 ^ uVar52) * 0x27d4eb2d;
                    fVar66 = (float)((uVar52 >> 0xf ^ uVar52) % 1000000) / DAT_1804e1780;
                    *(longlong *)(local_120 + 0x80048) = lVar22 + 1;
                    lVar22 = lVar22 * 0x40;
                    *(undefined2 *)(local_2d0 + lVar22) = uVar11;
                    *(ulonglong *)(local_2d0 + lVar22 + 8) = local_190;
                    *(ulonglong *)(local_2d0 + lVar22 + 0x10) = uVar24 << 0x20 | 0x80000000;
                    *(ulonglong *)(local_2d0 + lVar22 + 0x18) = (ulonglong)uVar15 << 0x20;
                    *(float *)(local_2d0 + lVar22 + 0x20) = fVar50 * (auVar94._0_4_ + fVar66);
                    *(float *)(local_2d0 + lVar22 + 0x24) =
                         (float)(((uVar14 >> 0xf ^ uVar14) & 3) * 0x5a);
                    *(undefined1 (*) [16])(local_2d0 + lVar22 + 0x28) = ZEXT416(DAT_1804e1290);
                    local_2d0[lVar22 + 0x38] = 0xc;
                    fVar50 = (float)((int)local_110[0] + 1U);
                  }
                  goto LAB_1804c1c25;
                }
              }
              FUN_1800e0330(local_108,&local_280,uVar40,uVar24);
              if ((auVar95._0_4_ < fVar50) && ((char)uStack_27d == '\n')) {
                uVar14 = 0;
                do {
                  FUN_1800e0330(local_108,&local_280,uVar40,uVar24);
                  if (((char)uStack_27d == '\0') || ((char)uStack_27d == '\x14')) break;
                  uVar15 = uVar15 + 1;
                  uVar14 = uVar14 + 1;
                } while (uVar14 < 0x1e);
                if (0x1f5 < uVar15) {
                  FUN_1800e0330(local_108,&local_280,uVar40,uVar24);
                  if ((char)uStack_27d == '\n') {
                    iVar13 = rand();
                    lVar22 = *(longlong *)(local_120 + 0x80048);
                    if (lVar22 == 0x2000) {
                      local_110[0] = (float)((int)local_110[0] + 1U);
                      uVar19 = FUN_1800a4660(cout_exref);
                      FUN_1800a4c60(uVar19);
                    }
                    else {
                      uVar14 = ((uint)local_110[0] >> 0x10 ^ (uint)local_110[0] ^ 0x3d) * 9;
                      uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
                      *(longlong *)(local_120 + 0x80048) = lVar22 + 1;
                      lVar22 = lVar22 * 0x40;
                      *(ushort *)(local_2d0 + lVar22) =
                           ((short)iVar13 - ((short)iVar13 - (short)(iVar13 >> 0x1f) & 0xfffeU)) + 9
                      ;
                      *(ulonglong *)(local_2d0 + lVar22 + 8) = local_190;
                      *(ulonglong *)(local_2d0 + lVar22 + 0x10) = uVar24 << 0x20 | 0x80000000;
                      *(ulonglong *)(local_2d0 + lVar22 + 0x18) = (ulonglong)uVar15 << 0x20;
                      *(undefined4 *)(local_2d0 + lVar22 + 0x20) = 0x3d99999a;
                      *(float *)(local_2d0 + lVar22 + 0x24) =
                           (float)((uVar14 >> 0xf ^ uVar14) % 0x168);
                      *(undefined1 (*) [16])(local_2d0 + lVar22 + 0x28) = ZEXT416(DAT_1804e1290);
                      local_2d0[lVar22 + 0x38] = 0x40;
                      local_110[0] = (float)((int)local_110[0] + 1U);
                    }
                  }
                }
              }
              uVar45 = uVar24 % (ulonglong)(uint)(*(int *)(local_108 + 4) << 5);
              lVar22 = (uVar40 % (ulonglong)(uint)(*(int *)(local_108 + 4) << 5)) * 4;
              if (((uVar52 & 0xff) < 10) && ((0x268U >> (uVar52 & 0x1f) & 1) != 0)) {
                bVar55 = uVar15 >= 0x1f5;
                if ((uVar15 < 0x1f5) ||
                   (*(float *)(lVar22 + *(longlong *)(local_108 + 0x128) +
                              uVar45 * *(longlong *)(local_108 + 0x130) * 4) <= auVar95._0_4_)) {
                  if ((uVar15 < 0x1f5) ||
                     (*(float *)(*(longlong *)(local_108 + 0x140) + lVar22 +
                                *(longlong *)(local_108 + 0x148) * uVar45 * 4) <= DAT_1804e45dc))
                  goto LAB_1804c2a4d;
                  dVar78 = auVar90._0_8_ + auVar93._0_8_ * DAT_1804e5030;
                  if ((*(int *)(*(longlong *)
                                 ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                               0x3c) < DAT_180580178) &&
                     (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
                    memcpy(&DAT_18057f738,&DAT_180518288,0x120);
                    memcpy(&DAT_18057f858,&DAT_1805183a8,0x400);
                    _DAT_18057fc58 = _DAT_1805187a8;
                    uRam000000018057fc60 = _UNK_1805187b0;
                    uRam000000018057fc68 = _UNK_1805187b8;
                    uRam000000018057fc70 = _UNK_1805187c0;
                    _DAT_18057fc78 = _DAT_1805187c8;
                    uRam000000018057fc80 = _UNK_1805187d0;
                    uRam000000018057fc88 = _UNK_1805187d8;
                    uRam000000018057fc90 = _UNK_1805187e0;
                    _DAT_18057fc98 = _DAT_1805187e8;
                    uRam000000018057fca0 = _UNK_1805187f0;
                    uRam000000018057fca8 = _UNK_1805187f8;
                    uRam000000018057fcb0 = _UNK_180518800;
                    _DAT_18057fcb8 = _DAT_180518808;
                    uRam000000018057fcc0 = _UNK_180518810;
                    uRam000000018057fcc8 = _UNK_180518818;
                    uRam000000018057fcd0 = _UNK_180518820;
                    _DAT_18057fcd8 = _DAT_180518828;
                    uRam000000018057fce0 = _UNK_180518830;
                    uRam000000018057fce8 = _UNK_180518838;
                    uRam000000018057fcf0 = _UNK_180518840;
                    _DAT_18057fcf8 = _DAT_180518848;
                    uRam000000018057fd00 = _UNK_180518850;
                    uRam000000018057fd08 = _UNK_180518858;
                    uRam000000018057fd10 = _UNK_180518860;
                    _DAT_18057fd18 = _DAT_180518868;
                    uRam000000018057fd20 = _UNK_180518870;
                    uRam000000018057fd28 = _UNK_180518878;
                    uRam000000018057fd30 = _UNK_180518880;
                    _DAT_18057fd38 = _DAT_180518888;
                    uRam000000018057fd40 = _UNK_180518890;
                    uRam000000018057fd48 = _UNK_180518898;
                    uRam000000018057fd50 = _UNK_1805188a0;
                    DAT_180580158 = _DAT_1804e5000;
                    DAT_180580160 = _UNK_1804e5008;
                    uRam0000000180580168 = _UNK_1804e5010;
                    uRam0000000180580170 = _UNK_1804e5018;
                    lVar22 = 0;
                    do {
                      bVar9 = (&DAT_18057fc58)[(uint)lVar22 & 0xfe];
                      (&DAT_18057fd58)[lVar22] = bVar9;
                      (&DAT_18057ff58)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                      bVar9 = (&DAT_18057fc58)[(uint)lVar22 + 1 & 0xff];
                      (&DAT_18057fd59)[lVar22] = bVar9;
                      (&DAT_18057ff59)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                      lVar22 = lVar22 + 2;
                    } while (lVar22 != 0x200);
                    auVar96 = ZEXT1664(auVar96._0_16_);
                    auVar92 = ZEXT1664(auVar92._0_16_);
                    auVar89 = ZEXT1664(auVar89._0_16_);
                    auVar91 = ZEXT1664(auVar91._0_16_);
                    auVar94 = ZEXT1664(auVar94._0_16_);
                    auVar95 = ZEXT1664(auVar95._0_16_);
                    auVar93 = ZEXT1664(auVar93._0_16_);
                    auVar97 = ZEXT1664(auVar97._0_16_);
                    auVar90 = ZEXT1664(auVar90._0_16_);
                    auVar99 = ZEXT1664(auVar99._0_16_);
                    _Init_thread_footer(&DAT_180580178);
                  }
                  fVar50 = (float)FUN_1800e2760(&DAT_18057f738,auVar89._0_8_,dVar78);
                  dVar78 = auVar93._0_8_ * DAT_1804e5030 + DAT_180518ad8;
                  auVar93 = ZEXT864((ulonglong)dVar78);
                  iVar13 = *(int *)(*(longlong *)
                                     ((longlong)ThreadLocalStoragePointer +
                                     (ulonglong)_tls_index * 8) + 0x3c);
                  if (fVar50 <= auVar99._0_4_) {
                    if (iVar13 < DAT_180580178) {
                      FUN_1804d5384(&DAT_180580178);
                      dVar78 = auVar93._0_8_;
                      if (DAT_180580178 == -1) {
                        memcpy(&DAT_18057f738,&DAT_180518288,0x120);
                        memcpy(&DAT_18057f858,&DAT_1805183a8,0x400);
                        _DAT_18057fc58 = _DAT_1805187a8;
                        uRam000000018057fc60 = _UNK_1805187b0;
                        uRam000000018057fc68 = _UNK_1805187b8;
                        uRam000000018057fc70 = _UNK_1805187c0;
                        _DAT_18057fc78 = _DAT_1805187c8;
                        uRam000000018057fc80 = _UNK_1805187d0;
                        uRam000000018057fc88 = _UNK_1805187d8;
                        uRam000000018057fc90 = _UNK_1805187e0;
                        _DAT_18057fc98 = _DAT_1805187e8;
                        uRam000000018057fca0 = _UNK_1805187f0;
                        uRam000000018057fca8 = _UNK_1805187f8;
                        uRam000000018057fcb0 = _UNK_180518800;
                        _DAT_18057fcb8 = _DAT_180518808;
                        uRam000000018057fcc0 = _UNK_180518810;
                        uRam000000018057fcc8 = _UNK_180518818;
                        uRam000000018057fcd0 = _UNK_180518820;
                        _DAT_18057fcd8 = _DAT_180518828;
                        uRam000000018057fce0 = _UNK_180518830;
                        uRam000000018057fce8 = _UNK_180518838;
                        uRam000000018057fcf0 = _UNK_180518840;
                        _DAT_18057fcf8 = _DAT_180518848;
                        uRam000000018057fd00 = _UNK_180518850;
                        uRam000000018057fd08 = _UNK_180518858;
                        uRam000000018057fd10 = _UNK_180518860;
                        _DAT_18057fd18 = _DAT_180518868;
                        uRam000000018057fd20 = _UNK_180518870;
                        uRam000000018057fd28 = _UNK_180518878;
                        uRam000000018057fd30 = _UNK_180518880;
                        _DAT_18057fd38 = _DAT_180518888;
                        uRam000000018057fd40 = _UNK_180518890;
                        uRam000000018057fd48 = _UNK_180518898;
                        uRam000000018057fd50 = _UNK_1805188a0;
                        DAT_180580158 = _DAT_1804e5000;
                        DAT_180580160 = _UNK_1804e5008;
                        uRam0000000180580168 = _UNK_1804e5010;
                        uRam0000000180580170 = _UNK_1804e5018;
                        lVar22 = 0;
                        do {
                          bVar9 = (&DAT_18057fc58)[(uint)lVar22 & 0xfe];
                          (&DAT_18057fd58)[lVar22] = bVar9;
                          (&DAT_18057ff58)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                          bVar9 = (&DAT_18057fc58)[(uint)lVar22 + 1 & 0xff];
                          (&DAT_18057fd59)[lVar22] = bVar9;
                          (&DAT_18057ff59)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                          lVar22 = lVar22 + 2;
                        } while (lVar22 != 0x200);
                        auVar96 = ZEXT1664(auVar96._0_16_);
                        auVar92 = ZEXT1664(auVar92._0_16_);
                        auVar89 = ZEXT1664(auVar89._0_16_);
                        auVar91 = ZEXT1664(auVar91._0_16_);
                        auVar93 = ZEXT1664(auVar93._0_16_);
                        auVar94 = ZEXT1664(auVar94._0_16_);
                        auVar95 = ZEXT1664(auVar95._0_16_);
                        auVar97 = ZEXT1664(auVar97._0_16_);
                        auVar90 = ZEXT1664(auVar90._0_16_);
                        auVar99 = ZEXT1664(auVar99._0_16_);
                        _Init_thread_footer(&DAT_180580178);
                        dVar78 = auVar93._0_8_;
                      }
                    }
                    fVar50 = (float)FUN_1800e2760(&DAT_18057f738,auVar91._0_8_,dVar78);
                    uVar12 = auVar95._0_4_ < fVar50 ^ 0x105;
                  }
                  else {
                    if (iVar13 < DAT_180580178) {
                      FUN_1804d5384(&DAT_180580178);
                      dVar78 = auVar93._0_8_;
                      if (DAT_180580178 == -1) {
                        memcpy(&DAT_18057f738,&DAT_180518288,0x120);
                        memcpy(&DAT_18057f858,&DAT_1805183a8,0x400);
                        _DAT_18057fc58 = _DAT_1805187a8;
                        uRam000000018057fc60 = _UNK_1805187b0;
                        uRam000000018057fc68 = _UNK_1805187b8;
                        uRam000000018057fc70 = _UNK_1805187c0;
                        _DAT_18057fc78 = _DAT_1805187c8;
                        uRam000000018057fc80 = _UNK_1805187d0;
                        uRam000000018057fc88 = _UNK_1805187d8;
                        uRam000000018057fc90 = _UNK_1805187e0;
                        _DAT_18057fc98 = _DAT_1805187e8;
                        uRam000000018057fca0 = _UNK_1805187f0;
                        uRam000000018057fca8 = _UNK_1805187f8;
                        uRam000000018057fcb0 = _UNK_180518800;
                        _DAT_18057fcb8 = _DAT_180518808;
                        uRam000000018057fcc0 = _UNK_180518810;
                        uRam000000018057fcc8 = _UNK_180518818;
                        uRam000000018057fcd0 = _UNK_180518820;
                        _DAT_18057fcd8 = _DAT_180518828;
                        uRam000000018057fce0 = _UNK_180518830;
                        uRam000000018057fce8 = _UNK_180518838;
                        uRam000000018057fcf0 = _UNK_180518840;
                        _DAT_18057fcf8 = _DAT_180518848;
                        uRam000000018057fd00 = _UNK_180518850;
                        uRam000000018057fd08 = _UNK_180518858;
                        uRam000000018057fd10 = _UNK_180518860;
                        _DAT_18057fd18 = _DAT_180518868;
                        uRam000000018057fd20 = _UNK_180518870;
                        uRam000000018057fd28 = _UNK_180518878;
                        uRam000000018057fd30 = _UNK_180518880;
                        _DAT_18057fd38 = _DAT_180518888;
                        uRam000000018057fd40 = _UNK_180518890;
                        uRam000000018057fd48 = _UNK_180518898;
                        uRam000000018057fd50 = _UNK_1805188a0;
                        DAT_180580158 = _DAT_1804e5000;
                        DAT_180580160 = _UNK_1804e5008;
                        uRam0000000180580168 = _UNK_1804e5010;
                        uRam0000000180580170 = _UNK_1804e5018;
                        lVar22 = 0;
                        do {
                          bVar9 = (&DAT_18057fc58)[(uint)lVar22 & 0xfe];
                          (&DAT_18057fd58)[lVar22] = bVar9;
                          (&DAT_18057ff58)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                          bVar9 = (&DAT_18057fc58)[(uint)lVar22 + 1 & 0xff];
                          (&DAT_18057fd59)[lVar22] = bVar9;
                          (&DAT_18057ff59)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                          lVar22 = lVar22 + 2;
                        } while (lVar22 != 0x200);
                        auVar96 = ZEXT1664(auVar96._0_16_);
                        auVar92 = ZEXT1664(auVar92._0_16_);
                        auVar89 = ZEXT1664(auVar89._0_16_);
                        auVar91 = ZEXT1664(auVar91._0_16_);
                        auVar93 = ZEXT1664(auVar93._0_16_);
                        auVar94 = ZEXT1664(auVar94._0_16_);
                        auVar95 = ZEXT1664(auVar95._0_16_);
                        auVar97 = ZEXT1664(auVar97._0_16_);
                        auVar90 = ZEXT1664(auVar90._0_16_);
                        auVar99 = ZEXT1664(auVar99._0_16_);
                        _Init_thread_footer(&DAT_180580178);
                        dVar78 = auVar93._0_8_;
                      }
                    }
                    fVar50 = (float)FUN_1800e2760(&DAT_18057f738,auVar91._0_8_,dVar78);
                    uVar12 = auVar99._0_4_ < fVar50 ^ 0x103;
                  }
                  fVar50 = (float)((int)local_110[0] + 1);
                  uVar21 = 6;
                  fVar66 = DAT_1804e47f8;
                  if ((uVar12 & 0x106) == 0x104) {
                    uVar52 = uVar43 * 0x27d4eb2f + (int)(float)local_220;
                    uVar52 = (uVar52 >> 0xd ^ uVar52) * 0x4bf19f61;
                    fVar66 = (float)(uVar52 >> 8 ^ uVar52 >> 0x18) * DAT_180518ae0 * DAT_1804e4608 +
                             DAT_1804e4608;
                    uVar21 = 2;
                  }
                  if ((cVar10 == '\x03') || ((uVar12 & 0x106) == 0x102)) {
                    lVar22 = *(longlong *)(local_120 + 0x80048);
                    if (lVar22 == 0x2000) {
                      local_110[0] = fVar50;
                      uVar19 = FUN_1800a4660(cout_exref);
                      FUN_1800a4c60(uVar19);
                      fVar50 = local_110[0];
                    }
                    else {
                      uVar52 = ((uint)local_110[0] >> 0x10 ^ (uint)local_110[0] ^ 0x3d) * 9;
                      uVar52 = (uVar52 >> 4 ^ uVar52) * 0x27d4eb2d;
                      *(longlong *)(local_120 + 0x80048) = lVar22 + 1;
                      lVar22 = lVar22 * 0x40;
                      *(ushort *)(local_2d0 + lVar22) = uVar12;
                      *(ulonglong *)(local_2d0 + lVar22 + 8) = local_190;
                      *(ulonglong *)(local_2d0 + lVar22 + 0x10) = uVar24 << 0x20 | 0x80000000;
                      *(ulonglong *)(local_2d0 + lVar22 + 0x18) = (ulonglong)uVar15 << 0x20;
                      *(float *)(local_2d0 + lVar22 + 0x20) = fVar66;
                      *(float *)(local_2d0 + lVar22 + 0x24) =
                           (float)((uVar52 >> 0xf ^ uVar52) % 0x168);
                      *(undefined1 (*) [16])(local_2d0 + lVar22 + 0x28) = ZEXT416(DAT_1804e1290);
                      local_2d0[lVar22 + 0x38] = uVar21;
                    }
                  }
                }
                else {
                  dVar78 = auVar90._0_8_ + auVar93._0_8_ * DAT_1804e5030;
                  if ((*(int *)(*(longlong *)
                                 ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                               0x3c) < DAT_180580178) &&
                     (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
                    memcpy(&DAT_18057f738,&DAT_180518288,0x120);
                    memcpy(&DAT_18057f858,&DAT_1805183a8,0x400);
                    _DAT_18057fc58 = _DAT_1805187a8;
                    uRam000000018057fc60 = _UNK_1805187b0;
                    uRam000000018057fc68 = _UNK_1805187b8;
                    uRam000000018057fc70 = _UNK_1805187c0;
                    _DAT_18057fc78 = _DAT_1805187c8;
                    uRam000000018057fc80 = _UNK_1805187d0;
                    uRam000000018057fc88 = _UNK_1805187d8;
                    uRam000000018057fc90 = _UNK_1805187e0;
                    _DAT_18057fc98 = _DAT_1805187e8;
                    uRam000000018057fca0 = _UNK_1805187f0;
                    uRam000000018057fca8 = _UNK_1805187f8;
                    uRam000000018057fcb0 = _UNK_180518800;
                    _DAT_18057fcb8 = _DAT_180518808;
                    uRam000000018057fcc0 = _UNK_180518810;
                    uRam000000018057fcc8 = _UNK_180518818;
                    uRam000000018057fcd0 = _UNK_180518820;
                    _DAT_18057fcd8 = _DAT_180518828;
                    uRam000000018057fce0 = _UNK_180518830;
                    uRam000000018057fce8 = _UNK_180518838;
                    uRam000000018057fcf0 = _UNK_180518840;
                    _DAT_18057fcf8 = _DAT_180518848;
                    uRam000000018057fd00 = _UNK_180518850;
                    uRam000000018057fd08 = _UNK_180518858;
                    uRam000000018057fd10 = _UNK_180518860;
                    _DAT_18057fd18 = _DAT_180518868;
                    uRam000000018057fd20 = _UNK_180518870;
                    uRam000000018057fd28 = _UNK_180518878;
                    uRam000000018057fd30 = _UNK_180518880;
                    _DAT_18057fd38 = _DAT_180518888;
                    uRam000000018057fd40 = _UNK_180518890;
                    uRam000000018057fd48 = _UNK_180518898;
                    uRam000000018057fd50 = _UNK_1805188a0;
                    DAT_180580158 = _DAT_1804e5000;
                    DAT_180580160 = _UNK_1804e5008;
                    uRam0000000180580168 = _UNK_1804e5010;
                    uRam0000000180580170 = _UNK_1804e5018;
                    lVar22 = 0;
                    do {
                      bVar9 = (&DAT_18057fc58)[(uint)lVar22 & 0xfe];
                      (&DAT_18057fd58)[lVar22] = bVar9;
                      (&DAT_18057ff58)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                      bVar9 = (&DAT_18057fc58)[(uint)lVar22 + 1 & 0xff];
                      (&DAT_18057fd59)[lVar22] = bVar9;
                      (&DAT_18057ff59)[lVar22] = bVar9 + (bVar9 / 3 & 0xfc) * -3;
                      lVar22 = lVar22 + 2;
                    } while (lVar22 != 0x200);
                    auVar96 = ZEXT1664(auVar96._0_16_);
                    auVar92 = ZEXT1664(auVar92._0_16_);
                    auVar89 = ZEXT1664(auVar89._0_16_);
                    auVar91 = ZEXT1664(auVar91._0_16_);
                    auVar94 = ZEXT1664(auVar94._0_16_);
                    auVar95 = ZEXT1664(auVar95._0_16_);
                    auVar97 = ZEXT1664(auVar97._0_16_);
                    auVar90 = ZEXT1664(auVar90._0_16_);
                    auVar99 = ZEXT1664(auVar99._0_16_);
                    _Init_thread_footer(&DAT_180580178);
                  }
                  fVar66 = (float)FUN_1800e2760(&DAT_18057f738,auVar89._0_8_,dVar78);
                  uVar21 = 6;
                  fVar50 = DAT_1804e47f8;
                  if (fVar66 <= auVar99._0_4_) {
                    uVar52 = uVar43 * 0x27d4eb2f + (int)(float)local_180;
                    uVar52 = (uVar52 >> 0xd ^ uVar52) * 0x4bf19f61;
                    fVar50 = (float)(uVar52 >> 8 ^ uVar52 >> 0x18) * DAT_180518ae0 * DAT_1804e4698 +
                             DAT_1804e452c;
                    uVar21 = 2;
                  }
                  lVar22 = *(longlong *)(local_120 + 0x80048);
                  if (lVar22 == 0x2000) {
                    local_110[0] = (float)((int)local_110[0] + 1U);
                    pbVar20 = (basic_ostream<char,std::char_traits<char>_> *)
                              FUN_1800a4660(cout_exref,"too many details in zone");
                    cVar10 = std::basic_ios<char,std::char_traits<char>_>::widen
                                       ((basic_ios<char,std::char_traits<char>_> *)
                                        (pbVar20 + *(int *)(*(longlong *)pbVar20 + 4)),'\n');
                    std::basic_ostream<char,std::char_traits<char>_>::put(pbVar20,cVar10);
                    std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar20);
                    fVar50 = local_110[0];
                  }
                  else {
                    uVar52 = ((uint)local_110[0] >> 0x10 ^ (uint)local_110[0] ^ 0x3d) * 9;
                    uVar52 = (uVar52 >> 4 ^ uVar52) * 0x27d4eb2d;
                    *(longlong *)(local_120 + 0x80048) = lVar22 + 1;
                    lVar22 = lVar22 * 0x40;
                    *(ushort *)(local_2d0 + lVar22) = auVar99._0_4_ < fVar66 ^ 0x101;
                    *(ulonglong *)(local_2d0 + lVar22 + 8) = local_190;
                    *(ulonglong *)(local_2d0 + lVar22 + 0x10) = uVar24 << 0x20 | 0x80000000;
                    *(ulonglong *)(local_2d0 + lVar22 + 0x18) = (ulonglong)uVar15 << 0x20;
                    *(float *)(local_2d0 + lVar22 + 0x20) = fVar50;
                    *(float *)(local_2d0 + lVar22 + 0x24) =
                         (float)(((uVar52 >> 0xf ^ uVar52) & 3) * 0x5a);
                    *(undefined1 (*) [16])(local_2d0 + lVar22 + 0x28) = ZEXT416(DAT_1804e1290);
                    local_2d0[lVar22 + 0x38] = uVar21;
                    fVar50 = (float)((int)local_110[0] + 1U);
                  }
                }
              }
              else {
                bVar55 = 500 < uVar15;
LAB_1804c2a4d:
                fVar50 = local_110[0];
                if ((cVar10 == '\x03') && (bVar55)) {
                  FUN_1804cd290(&local_280,uVar40,uVar24,uVar15);
                  lVar22 = *(longlong *)(local_120 + 0x80048);
                  if (lVar22 == 0x2000) {
                    uVar19 = FUN_1800a4660(cout_exref);
                    FUN_1800a4c60(uVar19);
                  }
                  else {
                    *(longlong *)(local_120 + 0x80048) = lVar22 + 1;
                    auVar6._4_4_ = fStack_25c;
                    auVar6._0_4_ = local_260;
                    auVar6._8_4_ = uStack_258;
                    auVar6._12_2_ = uStack_254;
                    auVar6._14_2_ = uStack_252;
                    auVar6._16_12_ = auStack_250;
                    auVar6._28_4_ = uStack_244;
                    *(undefined1 (*) [32])(local_2d0 + lVar22 * 0x40 + 0x20) = auVar6;
                    puVar46 = (undefined8 *)(local_2d0 + lVar22 * 0x40);
                    *puVar46 = CONCAT17(uStack_279,
                                        CONCAT43(uStack_27d,
                                                 CONCAT12(bStack_27e,CONCAT11(uStack_27f,local_280))
                                                ));
                    puVar46[1] = CONCAT17(uStack_271,
                                          CONCAT25(uStack_273,CONCAT14(cStack_274,fStack_278)));
                    puVar46[2] = CONCAT44(fStack_26c,fStack_270);
                    puVar46[3] = CONCAT44(fStack_264,fStack_268);
                  }
                  uVar15 = uVar43 * 0x27d4eb2f + (int)local_2b0;
                  uVar15 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
                  uVar15 = uVar15 >> 0x10 ^ uVar15;
                  fVar50 = local_110[0];
                  if (((uVar15 * -0x55555555 >> 7 | uVar15 * 0x56000000) < 0xaaaaab) &&
                     (lVar22 = *(longlong *)(local_120 + 0x8c8f8), lVar22 != 0x80)) {
                    *(longlong *)(local_120 + 0x8c8f8) = lVar22 + 1;
                    lVar22 = lVar22 * 0x20;
                    local_348[lVar22] = 2;
                    *(ulonglong *)(local_348 + lVar22 + 8) = local_190;
                    auVar81 = vpsllq_avx(ZEXT416(uVar43),0x20);
                    auVar81 = vpor_avx(auVar81,_DAT_180518ac0);
                    *(undefined1 (*) [16])(local_348 + lVar22 + 0x10) = auVar81;
                  }
                }
              }
            }
LAB_1804c1c25:
            local_110[0] = fVar50;
          }
        }
        FUN_1804cdb30(local_108,local_fc,local_f8,local_74c);
        FUN_1804baef0(local_120);
        FUN_1804c4750(local_108,local_120,local_fc,local_f8);
        uVar43 = uStack_27d;
        if ((*local_108 & 1) == 0) {
          uVar19 = FUN_18012b510();
          cVar10 = FUN_1804ceaa0(local_108,local_fc,local_f8,uVar19);
          local_328 = '\x01';
          if ((cVar10 != '\0') &&
             (((*(longlong *)(local_120 + 0x8da60) != 0 || (*(longlong *)(local_120 + 0x8fab0) != 0)
               ) || (*(longlong *)(local_120 + 0x80048) != 0)))) {
            LOCK();
            *(longlong *)(local_108 + 0x1e8) = *(longlong *)(local_108 + 0x1e8) + 1;
            UNLOCK();
          }
          FUN_1804cb1d0(local_178,local_350);
          FUN_1804cb1d0(local_178,local_310);
          FUN_1804cb1d0(local_178,local_3a0);
          FUN_1804cb1d0(local_178,local_2f8);
          uVar43 = uStack_27d;
        }
LAB_1804bc3c7:
        uStack_27d = uVar43;
        uVar43 = local_32c;
        uVar48 = local_330;
        pbVar30 = local_338;
        SRWLock = local_2f0;
        if (local_328 == '\0') {
          FUN_1804cf410(local_338,local_330,local_32c);
          lVar22 = FUN_18012b510();
          *(longlong *)
           (((ulonglong)uVar43 % (ulonglong)*(uint *)(pbVar30 + 4)) * *(longlong *)(pbVar30 + 0xb8)
            * 0x90d20 + 0x38 +
           ((ulonglong)uVar48 % (ulonglong)*(uint *)(pbVar30 + 4)) * 0x90d20 +
           *(longlong *)(pbVar30 + 0xb0)) = lVar22 + 1000;
          SRWLock = local_2f0;
        }
      }
      ReleaseSRWLockExclusive(SRWLock);
    }
    else {
      FUN_1804cb000("terrain_generation_rejected"," reason=coordinate_overflow chunk_x=",&local_fc,
                    " chunk_y=");
    }
  }
LAB_1804bc44b:
joined_r0x0001804bc455:
  if (local_178 != (undefined1  [8])0x0) {
    LOCK();
    *(int *)local_178 = *(int *)local_178 + -1;
    UNLOCK();
  }
  if (pbStack_170 != (byte *)0x0) {
    LOCK();
    *(int *)pbStack_170 = *(int *)pbStack_170 + -1;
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
LAB_1804bb720:
  lVar22 = lVar22 + 1;
  if (lVar22 == 0x40) goto LAB_1804bb8c0;
  goto LAB_1804bb72d;
LAB_1804bb8c0:
  uVar40 = *(ulonglong *)(local_2b0 + 0x301910);
  if (uVar40 < 0x20) {
    *(ulonglong *)(local_2b0 + 0x301910) = uVar40 + 1;
  }
  else {
    uVar15 = FUN_1803536a0(local_2b0,&local_1960);
    uVar40 = (ulonglong)uVar15;
    if (uVar15 == 0xffffffff) {
      bVar2 = false;
      bVar55 = false;
      puVar51 = local_120;
      goto joined_r0x0001804bbcef;
    }
  }
  uVar24 = local_2b0;
  uVar57 = (undefined4)uVar40;
  lVar33 = (uVar40 & 0xffffffff) * 0x180c0;
  lVar22 = local_2b0 + lVar33 + 0x18028;
  iVar13 = _Mtx_lock();
  if (iVar13 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  puVar46 = (undefined8 *)(lVar33 + uVar24);
  if (*(int *)((longlong)puVar46 + 0x18074) == 0x7fffffff) {
    *(undefined4 *)((longlong)puVar46 + 0x18074) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  *puVar46 = local_2f0;
  *(undefined1 *)(puVar46 + 0x3002) = 1;
  *(undefined8 *)((longlong)puVar46 + 0x18014) = 0x100000001;
  _Mtx_unlock(lVar22);
  *(undefined4 *)((longlong)puVar46 + 0x1801c) = 0xffffffff;
  uVar15 = *(uint *)(local_2b0 + 0x301904);
  *(uint *)(puVar46 + 0x3004) = uVar15;
  if ((ulonglong)uVar15 != 0xffffffff) {
    *(undefined4 *)(local_2b0 + 0x1801c + (ulonglong)uVar15 * 0x180c0) = uVar57;
  }
  *(undefined4 *)(local_2b0 + 0x301904) = uVar57;
  if (*(int *)(local_2b0 + 0x301908) == -1) {
    *(undefined4 *)(local_2b0 + 0x301908) = uVar57;
  }
  lVar33 = 0x40;
  puVar51 = local_120;
  do {
    uVar15 = (uint)puVar51;
    uVar40 = (ulonglong)(uVar15 & 0x3f);
    if ((((0xfffffffd < *(uint *)(local_2b0 + 0x301800 + (ulonglong)(uVar15 & 0x3f) * 4)) ||
         (uVar40 = (ulonglong)(uVar15 + 1 & 0x3f),
         0xfffffffd < *(uint *)(local_2b0 + 0x301800 + uVar40 * 4))) ||
        (uVar40 = (ulonglong)(uVar15 + 2 & 0x3f),
        0xfffffffd < *(uint *)(local_2b0 + 0x301800 + uVar40 * 4))) ||
       (uVar40 = (ulonglong)(uVar15 + 3 & 0x3f),
       0xfffffffd < *(uint *)(local_2b0 + 0x301800 + uVar40 * 4))) {
      *(undefined4 *)(local_2b0 + 0x301800 + uVar40 * 4) = uVar57;
      break;
    }
    puVar51 = puVar51 + 4;
    lVar33 = lVar33 + -4;
  } while (lVar33 != 0);
  if ((local_1960 == (PSRWLOCK)0x0) || (local_1958 == '\0')) {
                    /* WARNING: Subroutine does not return */
    FUN_1801204c0(1);
  }
  ReleaseSRWLockExclusive(local_1960);
  local_1958 = '\0';
  FUN_1803539b0(local_1a0 & 0xffffffff,local_180,puVar46 + 1,0);
  iVar13 = _Mtx_lock(lVar22);
  if (iVar13 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)((longlong)puVar46 + 0x18074) == 0x7fffffff) {
    *(undefined4 *)((longlong)puVar46 + 0x18074) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  *(undefined4 *)((longlong)puVar46 + 0x18014) = 2;
  _Mtx_unlock(lVar22);
  piVar34 = (int *)(puVar46 + 0x300f);
  _Cnd_broadcast(piVar34);
  puVar51 = local_120;
  uVar15 = (uint)(float)local_220;
  if ((local_3ec < (uint)(float)local_220) && (uVar14 = local_3ec, local_3e8 < uVar48)) {
    do {
      if (local_3e8 < uVar48) {
        if (uVar14 < (uint)local_188 && (uint)(float)local_190 <= uVar14) {
          uVar37 = local_3e8 << 6;
          uVar26 = local_3e8;
          do {
            if (uVar26 < uVar43 && uVar52 <= uVar26) {
              uVar40 = (ulonglong)(uVar37 & 0xfc0 | uVar14 & 0x3f);
              lVar33 = (ulonglong)(uVar26 - local_3e8) * 6 + (ulonglong)(uVar14 - local_3ec);
              *(undefined8 *)(abStack_73e + lVar33 * 0x18 + 2) =
                   *(undefined8 *)((longlong)puVar46 + uVar40 * 0x18 + 0x1e);
              puVar1 = (undefined8 *)((longlong)puVar46 + uVar40 * 0x18 + 0xe);
              uVar19 = puVar1[1];
              lVar33 = lVar33 * 0x18;
              *(undefined8 *)(local_74c + lVar33) = *puVar1;
              *(undefined8 *)(local_74c + lVar33 + 8) = uVar19;
              uVar48 = local_3e0;
            }
            uVar26 = uVar26 + 1;
            uVar37 = uVar37 + 0x40;
            uVar15 = local_3e4;
          } while (uVar26 < uVar48);
        }
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < uVar15);
  }
  local_220 = CONCAT44(local_220._4_4_,uVar15);
  iVar13 = _Mtx_lock(lVar22);
  if (iVar13 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)((longlong)puVar46 + 0x18074) == 0x7fffffff) {
    *(undefined4 *)((longlong)puVar46 + 0x18074) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  *(int *)(puVar46 + 0x3003) = *(int *)(puVar46 + 0x3003) + -1;
  _Mtx_unlock(lVar22);
LAB_1804bbc00:
  _Cnd_broadcast(piVar34);
  bVar2 = true;
  bVar55 = true;
joined_r0x0001804bbcef:
  if (local_1958 == '\x01') {
    ReleaseSRWLockExclusive(local_1960);
    bVar55 = bVar2;
  }
  if (bVar55) goto LAB_1804bb650;
  goto LAB_1804bb6f2;
LAB_1804bb650:
  uVar15 = (int)local_180 + 1;
  pbVar30 = local_350;
  uVar43 = (uint)local_1a0;
  goto LAB_1804bb668;
}

 (GhidraScript)