/* export-recovered.c - the round-197 straggler recovery: ALL 7 round-38
   free-varnode crashers, recovered by the other-decompiler-core shootout.
   Ghidra 12.2 (fresh cwo-v122, 5 styles): all 7 still crashed.
   Ghidra 11.4.3 - the PRE-REGRESSION core (upstream issue #8743: the free-varnode
   error entered the decompiler in 12.0) - decompiled ALL 7 on the first style.
   Executed via DecompBig2.py (Jython; the 11.4.3 OSGi Java provider is broken
   on this machine - PROGRESS round 197 has the full saga).
   Header normalised to corpus convention; audit-safe (no failure markers). */

=== FUN_180018800 @ 180018800  (size 281) === (recovered: Ghidra 11.4.3, style=decompile, extent 6272 B, v1143-jython.log)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180018800(undefined1 (*param_1) [32],int param_2,void *param_3,int param_4,
                  ulonglong param_5,undefined4 param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  char cVar13;
  undefined4 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  double dVar22;
  double dVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  undefined1 *puVar27;
  char *pcVar28;
  longlong lVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  uint uVar32;
  ulonglong uVar33;
  byte *pbVar34;
  int iVar35;
  undefined1 (*pauVar36) [16];
  undefined1 (*pauVar37) [32];
  undefined8 *puVar38;
  ulonglong uVar39;
  size_t _Size;
  bool bVar40;
  undefined1 auVar44 [16];
  undefined1 auVar41 [16];
  undefined1 auVar45 [32];
  undefined1 auVar42 [16];
  undefined1 auVar46 [32];
  undefined1 auVar43 [16];
  undefined1 auVar47 [32];
  undefined1 auVar48 [32];
  undefined1 auVar49 [16];
  undefined1 auVar50 [32];
  undefined1 auVar51 [32];
  undefined1 auVar52 [32];
  undefined1 auVar53 [32];
  undefined1 auVar54 [32];
  undefined1 auVar55 [16];
  undefined1 auVar56 [32];
  undefined1 auVar57 [32];
  undefined1 auVar58 [32];
  undefined1 auVar59 [16];
  undefined1 auVar61 [32];
  undefined1 auVar60 [16];
  undefined1 auVar62 [32];
  undefined1 auVar63 [32];
  undefined1 auVar64 [16];
  undefined1 auVar65 [32];
  undefined1 auVar66 [32];
  undefined1 auVar67 [32];
  undefined1 auVar68 [32];
  undefined1 auVar69 [16];
  undefined1 auVar70 [32];
  undefined1 auVar71 [16];
  undefined1 auVar72 [32];
  undefined1 auVar73 [32];
  undefined1 auVar74 [32];
  undefined1 auVar75 [32];

  auVar51 = _DAT_1804e1560;
  uVar32 = DAT_1804e1540;
  fVar18 = DAT_1804e1534;
  dVar26 = DAT_1804e14e8;
  dVar23 = DAT_1804e14c0;
  uVar39 = DAT_1804e14b0;
  uVar31 = DAT_1804e14a0;
  auVar20 = _DAT_1804e1490;
  auVar19 = _DAT_1804e1480;
  auVar56 = _DAT_1804e1460;
  fVar25 = DAT_1804e1434;
  fVar2 = DAT_1804e1430;
  auVar59 = _DAT_1804e1410;
  fVar3 = DAT_1804e1404;
  fVar24 = DAT_1804e13c0;
  auVar41 = _DAT_1804e1320;
  if (param_2 == param_4) {
    for (param_5 = param_5 * *(uint *)(&DAT_1804dd840 + (longlong)param_2 * 4); param_5 != 0;
        param_5 = param_5 - _Size) {
      _Size = 0xffffffff;
      if (param_5 < 0xffffffff) {
        _Size = param_5;
      }
      memcpy(param_1,param_3,_Size);
      param_1 = (undefined1 (*) [32])(*param_1 + _Size);
      param_3 = (void *)((longlong)param_3 + _Size);
    }
    return;
  }
  switch(param_4) {
  case 1:
    break;
  case 2:
    switch(param_2) {
    case 1:
      FUN_180013e80(param_1,param_3,param_5);
      return;
    default:
      return;
    case 3:
      goto switchD_180018b07_caseD_3;
    case 4:
      if (param_5 == 0) {
        return;
      }
      if ((param_5 < 4) ||
         (param_1 < (undefined1 (*) [32])((longlong)param_3 + param_5 * 2) &&
          param_3 < *param_1 + param_5 * 4)) {
        uVar31 = 0;
      }
      else {
        if (param_5 < 0x20) {
          uVar39 = 0;
        }
        else {
          uVar31 = param_5 & 0xffffffffffffffe0;
          uVar39 = 0;
          do {
            auVar56 = vpmovzxwd_avx2(*(undefined1 (*) [16])((longlong)param_3 + uVar39 * 2));
            auVar51 = vpmovzxwd_avx2(*(undefined1 (*) [16])((longlong)param_3 + uVar39 * 2 + 0x10));
            auVar75 = vpmovzxwd_avx2(*(undefined1 (*) [16])((longlong)param_3 + uVar39 * 2 + 0x20));
            auVar63 = vpmovzxwd_avx2(*(undefined1 (*) [16])((longlong)param_3 + uVar39 * 2 + 0x30));
            auVar56 = vpslld_avx2(auVar56,0x10);
            auVar51 = vpslld_avx2(auVar51,0x10);
            auVar75 = vpslld_avx2(auVar75,0x10);
            auVar63 = vpslld_avx2(auVar63,0x10);
            *(undefined1 (*) [32])(*param_1 + uVar39 * 4) = auVar56;
            *(undefined1 (*) [32])(param_1[1] + uVar39 * 4) = auVar51;
            *(undefined1 (*) [32])(param_1[2] + uVar39 * 4) = auVar75;
            *(undefined1 (*) [32])(param_1[3] + uVar39 * 4) = auVar63;
            uVar39 = uVar39 + 0x20;
          } while (uVar31 != uVar39);
          if (param_5 == uVar31) {
            return;
          }
          uVar39 = uVar31;
          if ((param_5 & 0x1c) == 0) goto LAB_180018e27;
        }
        uVar31 = param_5 & 0xfffffffffffffffc;
        do {
          auVar20._8_8_ = 0;
          auVar20._0_8_ = *(ulonglong *)((longlong)param_3 + uVar39 * 2);
          auVar41 = vpmovzxwd_avx(auVar20);
          auVar41 = vpslld_avx(auVar41,0x10);
          *(undefined1 (*) [16])(*param_1 + uVar39 * 4) = auVar41;
          uVar39 = uVar39 + 4;
        } while (uVar31 != uVar39);
        if (param_5 == uVar31) {
          return;
        }
      }
LAB_180018e27:
      uVar33 = uVar31;
      for (uVar39 = param_5 & 3; uVar39 != 0; uVar39 = uVar39 - 1) {
        *(uint *)(*param_1 + uVar33 * 4) = (uint)*(ushort *)((longlong)param_3 + uVar33 * 2) << 0x10
        ;
        uVar33 = uVar33 + 1;
      }
      if (0xfffffffffffffffc < uVar31 - param_5) {
        return;
      }
      do {
        *(uint *)(*param_1 + uVar33 * 4) = (uint)*(ushort *)((longlong)param_3 + uVar33 * 2) << 0x10
        ;
        *(uint *)(*param_1 + uVar33 * 4 + 4) =
             (uint)*(ushort *)((longlong)param_3 + uVar33 * 2 + 2) << 0x10;
        *(uint *)(*param_1 + uVar33 * 4 + 8) =
             (uint)*(ushort *)((longlong)param_3 + uVar33 * 2 + 4) << 0x10;
        *(uint *)(*param_1 + uVar33 * 4 + 0xc) =
             (uint)*(ushort *)((longlong)param_3 + uVar33 * 2 + 6) << 0x10;
        uVar33 = uVar33 + 4;
      } while (param_5 != uVar33);
      return;
    case 5:
      if (param_5 == 0) {
        return;
      }
      if ((param_5 < 4) ||
         (param_1 < (undefined1 (*) [32])((longlong)param_3 + param_5 * 2) &&
          param_3 < *param_1 + param_5 * 4)) {
        uVar31 = 0;
      }
      else {
        if (param_5 < 0x20) {
          uVar39 = 0;
        }
        else {
          uVar31 = param_5 & 0xffffffffffffffe0;
          uVar39 = 0;
          do {
            auVar56 = vpmovsxwd_avx2(*(undefined1 (*) [16])((longlong)param_3 + uVar39 * 2));
            auVar51 = vpmovsxwd_avx2(*(undefined1 (*) [16])((longlong)param_3 + uVar39 * 2 + 0x10));
            auVar75 = vpmovsxwd_avx2(*(undefined1 (*) [16])((longlong)param_3 + uVar39 * 2 + 0x20));
            auVar63 = vpmovsxwd_avx2(*(undefined1 (*) [16])((longlong)param_3 + uVar39 * 2 + 0x30));
            auVar56 = vcvtdq2ps_avx(auVar56);
            auVar51 = vcvtdq2ps_avx(auVar51);
            auVar75 = vcvtdq2ps_avx(auVar75);
            auVar63 = vcvtdq2ps_avx(auVar63);
            pfVar1 = (float *)(*param_1 + uVar39 * 4);
            *pfVar1 = auVar56._0_4_ * fVar2;
            pfVar1[1] = auVar56._4_4_ * fVar2;
            pfVar1[2] = auVar56._8_4_ * fVar2;
            pfVar1[3] = auVar56._12_4_ * fVar2;
            pfVar1[4] = auVar56._16_4_ * fVar2;
            pfVar1[5] = auVar56._20_4_ * fVar2;
            pfVar1[6] = auVar56._24_4_ * fVar2;
            pfVar1[7] = auVar56._28_4_;
            pfVar1 = (float *)(param_1[1] + uVar39 * 4);
            *pfVar1 = auVar51._0_4_ * fVar2;
            pfVar1[1] = auVar51._4_4_ * fVar2;
            pfVar1[2] = auVar51._8_4_ * fVar2;
            pfVar1[3] = auVar51._12_4_ * fVar2;
            pfVar1[4] = auVar51._16_4_ * fVar2;
            pfVar1[5] = auVar51._20_4_ * fVar2;
            pfVar1[6] = auVar51._24_4_ * fVar2;
            pfVar1[7] = auVar51._28_4_;
            pfVar1 = (float *)(param_1[2] + uVar39 * 4);
            *pfVar1 = auVar75._0_4_ * fVar2;
            pfVar1[1] = auVar75._4_4_ * fVar2;
            pfVar1[2] = auVar75._8_4_ * fVar2;
            pfVar1[3] = auVar75._12_4_ * fVar2;
            pfVar1[4] = auVar75._16_4_ * fVar2;
            pfVar1[5] = auVar75._20_4_ * fVar2;
            pfVar1[6] = auVar75._24_4_ * fVar2;
            pfVar1[7] = auVar75._28_4_;
            pfVar1 = (float *)(param_1[3] + uVar39 * 4);
            *pfVar1 = auVar63._0_4_ * fVar2;
            pfVar1[1] = auVar63._4_4_ * fVar2;
            pfVar1[2] = auVar63._8_4_ * fVar2;
            pfVar1[3] = auVar63._12_4_ * fVar2;
            pfVar1[4] = auVar63._16_4_ * fVar2;
            pfVar1[5] = auVar63._20_4_ * fVar2;
            pfVar1[6] = auVar63._24_4_ * fVar2;
            pfVar1[7] = auVar63._28_4_;
            uVar39 = uVar39 + 0x20;
          } while (uVar31 != uVar39);
          if (param_5 == uVar31) {
            return;
          }
          uVar39 = uVar31;
          if ((param_5 & 0x1c) == 0) goto LAB_1800192db;
        }
        fVar24 = DAT_1804e1430;
        uVar31 = param_5 & 0xfffffffffffffffc;
        do {
          auVar19._8_8_ = 0;
          auVar19._0_8_ = *(ulonglong *)((longlong)param_3 + uVar39 * 2);
          auVar41 = vpmovsxwd_avx(auVar19);
          auVar41 = vcvtdq2ps_avx(auVar41);
          pfVar1 = (float *)(*param_1 + uVar39 * 4);
          *pfVar1 = auVar41._0_4_ * fVar24;
          pfVar1[1] = auVar41._4_4_ * fVar24;
          pfVar1[2] = auVar41._8_4_ * fVar24;
          pfVar1[3] = auVar41._12_4_ * fVar24;
          uVar39 = uVar39 + 4;
        } while (uVar31 != uVar39);
        if (param_5 == uVar31) {
          return;
        }
      }
LAB_1800192db:
      fVar3 = DAT_1804e1430;
      uVar33 = uVar31;
      fVar24 = DAT_1804e1430;
      for (uVar39 = param_5 & 3; DAT_1804e1430 = fVar24, uVar39 != 0; uVar39 = uVar39 - 1) {
        *(float *)(*param_1 + uVar33 * 4) =
             (float)(int)*(short *)((longlong)param_3 + uVar33 * 2) * fVar3;
        uVar33 = uVar33 + 1;
        fVar24 = DAT_1804e1430;
      }
      if (0xfffffffffffffffc < uVar31 - param_5) {
        return;
      }
      do {
        *(float *)(*param_1 + uVar33 * 4) =
             (float)(int)*(short *)((longlong)param_3 + uVar33 * 2) * fVar24;
        *(float *)(*param_1 + uVar33 * 4 + 4) =
             (float)(int)*(short *)((longlong)param_3 + uVar33 * 2 + 2) * fVar24;
        *(float *)(*param_1 + uVar33 * 4 + 8) =
             (float)(int)*(short *)((longlong)param_3 + uVar33 * 2 + 4) * fVar24;
        *(float *)(*param_1 + uVar33 * 4 + 0xc) =
             (float)(int)*(short *)((longlong)param_3 + uVar33 * 2 + 6) * fVar24;
        uVar33 = uVar33 + 4;
      } while (param_5 != uVar33);
      return;
    }
  case 3:
    switch(param_2) {
    case 1:
      FUN_180014b10(param_1,param_3,param_5);
      return;
    case 2:
      FUN_1800151e0(param_1,param_3,param_5);
      return;
    default:
      return;
    case 4:
      goto switchD_180018a2d_caseD_4;
    case 5:
      if (param_5 == 0) {
        return;
      }
      if ((param_5 < 8) ||
         (param_1 < (undefined1 (*) [32])(param_5 * 3 + (longlong)param_3) &&
          param_3 < *param_1 + param_5 * 4)) {
        uVar31 = 0;
      }
      else {
        uVar31 = param_5 & 0xfffffffffffffff8;
        pbVar34 = (byte *)((longlong)param_3 + 0x17);
        uVar39 = 0;
        do {
          auVar41 = vpinsrw_avx(ZEXT216(*(ushort *)(pbVar34 + -0x17)),
                                (uint)*(ushort *)(pbVar34 + -0x14),1);
          auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)(pbVar34 + -0x11),2);
          auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)(pbVar34 + -0xe),3);
          auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)(pbVar34 + -0xb),4);
          auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)(pbVar34 + -8),5);
          auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)(pbVar34 + -5),6);
          auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)(pbVar34 + -2),7);
          auVar56 = vpmovzxwd_avx2(auVar41);
          auVar51 = vpslld_avx2(auVar56,8);
          auVar41 = vpinsrb_avx(ZEXT116(pbVar34[-0x15]),(uint)pbVar34[-0x12],1);
          auVar41 = vpinsrb_avx(auVar41,(uint)pbVar34[-0xf],2);
          auVar41 = vpinsrb_avx(auVar41,(uint)pbVar34[-0xc],3);
          auVar41 = vpinsrb_avx(auVar41,(uint)pbVar34[-9],4);
          auVar41 = vpinsrb_avx(auVar41,(uint)pbVar34[-6],5);
          auVar41 = vpinsrb_avx(auVar41,(uint)pbVar34[-3],6);
          auVar41 = vpinsrb_avx(auVar41,(uint)*pbVar34,7);
          auVar56 = vpmovzxbd_avx2(auVar41);
          auVar56 = vpslld_avx2(auVar56,0x18);
          auVar56 = vpor_avx2(auVar56,auVar51);
          auVar56 = vpsrad_avx2(auVar56,8);
          auVar56 = vcvtdq2ps_avx(auVar56);
          pfVar1 = (float *)(*param_1 + uVar39 * 4);
          *pfVar1 = auVar56._0_4_ * fVar25;
          pfVar1[1] = auVar56._4_4_ * fVar25;
          pfVar1[2] = auVar56._8_4_ * fVar25;
          pfVar1[3] = auVar56._12_4_ * fVar25;
          pfVar1[4] = auVar56._16_4_ * fVar25;
          pfVar1[5] = auVar56._20_4_ * fVar25;
          pfVar1[6] = auVar56._24_4_ * fVar25;
          pfVar1[7] = auVar56._28_4_;
          uVar39 = uVar39 + 8;
          pbVar34 = pbVar34 + 0x18;
        } while (uVar31 != uVar39);
        if (param_5 == uVar31) {
          return;
        }
      }
      uVar39 = uVar31;
      if ((param_5 & 1) != 0) {
        *(float *)(*param_1 + uVar31 * 4) =
             (float)((int)((uint)*(byte *)((longlong)param_3 + uVar31 * 3 + 2) << 0x18 |
                          (uint)*(ushort *)((longlong)param_3 + uVar31 * 3) << 8) >> 8) *
             DAT_1804e1434;
        uVar39 = uVar31 | 1;
      }
      fVar24 = DAT_1804e1434;
      if (param_5 == (uVar31 | 1)) {
        return;
      }
      pbVar34 = (byte *)((longlong)param_3 + uVar39 * 3 + 5);
      do {
        *(float *)(*param_1 + uVar39 * 4) =
             (float)((int)((uint)pbVar34[-3] << 0x18 | (uint)*(ushort *)(pbVar34 + -5) << 8) >> 8) *
             fVar24;
        *(float *)(*param_1 + uVar39 * 4 + 4) =
             (float)((int)((uint)*pbVar34 << 0x18 | (uint)*(ushort *)(pbVar34 + -2) << 8) >> 8) *
             fVar24;
        uVar39 = uVar39 + 2;
        pbVar34 = pbVar34 + 6;
      } while (param_5 != uVar39);
      return;
    }
  case 4:
    switch(param_2) {
    case 1:
      FUN_180015df0(param_1,param_3,param_5);
      return;
    case 2:
      FUN_1800162b0(param_1,param_3,param_5);
      return;
    case 3:
      goto switchD_180018a9a_caseD_3;
    default:
      return;
    case 5:
      if (param_5 == 0) {
        return;
      }
      if ((ulonglong)((longlong)param_1 - (longlong)param_3) < 0x80 || param_5 < 4) {
        uVar31 = 0;
      }
      else {
        if (param_5 < 0x20) {
          uVar39 = 0;
        }
        else {
          uVar31 = param_5 & 0xffffffffffffffe0;
          uVar39 = 0;
          do {
            auVar56 = vcvtdq2pd_avx(*(undefined1 (*) [16])((longlong)param_3 + uVar39 * 4));
            auVar51 = vcvtdq2pd_avx(*(undefined1 (*) [16])((longlong)param_3 + uVar39 * 4 + 0x10));
            auVar75 = vcvtdq2pd_avx(*(undefined1 (*) [16])((longlong)param_3 + uVar39 * 4 + 0x20));
            auVar63 = vcvtdq2pd_avx(*(undefined1 (*) [16])((longlong)param_3 + uVar39 * 4 + 0x30));
            auVar50 = vcvtdq2pd_avx(*(undefined1 (*) [16])((longlong)param_3 + uVar39 * 4 + 0x40));
            auVar65 = vcvtdq2pd_avx(*(undefined1 (*) [16])((longlong)param_3 + uVar39 * 4 + 0x50));
            auVar61 = vcvtdq2pd_avx(*(undefined1 (*) [16])((longlong)param_3 + uVar39 * 4 + 0x60));
            auVar74 = vcvtdq2pd_avx(*(undefined1 (*) [16])((longlong)param_3 + uVar39 * 4 + 0x70));
            auVar57._0_8_ = auVar51._0_8_ * dVar23;
            auVar57._8_8_ = auVar51._8_8_ * dVar23;
            auVar57._16_8_ = auVar51._16_8_ * dVar23;
            auVar57._24_8_ = auVar51._24_8_ * dVar23;
            auVar52._0_8_ = auVar56._0_8_ * dVar23;
            auVar52._8_8_ = auVar56._8_8_ * dVar23;
            auVar52._16_8_ = auVar56._16_8_ * dVar23;
            auVar52._24_8_ = auVar56._24_8_ * dVar23;
            auVar66._0_8_ = auVar63._0_8_ * dVar23;
            auVar66._8_8_ = auVar63._8_8_ * dVar23;
            auVar66._16_8_ = auVar63._16_8_ * dVar23;
            auVar66._24_8_ = auVar63._24_8_ * dVar23;
            auVar62._0_8_ = auVar75._0_8_ * dVar23;
            auVar62._8_8_ = auVar75._8_8_ * dVar23;
            auVar62._16_8_ = auVar75._16_8_ * dVar23;
            auVar62._24_8_ = auVar75._24_8_ * dVar23;
            auVar70._0_8_ = auVar65._0_8_ * dVar23;
            auVar70._8_8_ = auVar65._8_8_ * dVar23;
            auVar70._16_8_ = auVar65._16_8_ * dVar23;
            auVar70._24_8_ = auVar65._24_8_ * dVar23;
            auVar67._0_8_ = auVar50._0_8_ * dVar23;
            auVar67._8_8_ = auVar50._8_8_ * dVar23;
            auVar67._16_8_ = auVar50._16_8_ * dVar23;
            auVar67._24_8_ = auVar50._24_8_ * dVar23;
            auVar73._0_8_ = auVar74._0_8_ * dVar23;
            auVar73._8_8_ = auVar74._8_8_ * dVar23;
            auVar73._16_8_ = auVar74._16_8_ * dVar23;
            auVar73._24_8_ = auVar74._24_8_ * dVar23;
            auVar72._0_8_ = auVar61._0_8_ * dVar23;
            auVar72._8_8_ = auVar61._8_8_ * dVar23;
            auVar72._16_8_ = auVar61._16_8_ * dVar23;
            auVar72._24_8_ = auVar61._24_8_ * dVar23;
            auVar41 = vcvtpd2ps_avx(auVar52);
            auVar59 = vcvtpd2ps_avx(auVar57);
            auVar19 = vcvtpd2ps_avx(auVar62);
            auVar20 = vcvtpd2ps_avx(auVar66);
            auVar15 = vcvtpd2ps_avx(auVar67);
            auVar69 = vcvtpd2ps_avx(auVar70);
            auVar71 = vcvtpd2ps_avx(auVar72);
            auVar21 = vcvtpd2ps_avx(auVar73);
            *(undefined1 (*) [16])(*param_1 + uVar39 * 4 + 0x10) = auVar59;
            *(undefined1 (*) [16])(*param_1 + uVar39 * 4) = auVar41;
            *(undefined1 (*) [16])(param_1[1] + uVar39 * 4 + 0x10) = auVar20;
            *(undefined1 (*) [16])(param_1[1] + uVar39 * 4) = auVar19;
            *(undefined1 (*) [16])(param_1[2] + uVar39 * 4 + 0x10) = auVar69;
            *(undefined1 (*) [16])(param_1[2] + uVar39 * 4) = auVar15;
            *(undefined1 (*) [16])(param_1[3] + uVar39 * 4 + 0x10) = auVar21;
            *(undefined1 (*) [16])(param_1[3] + uVar39 * 4) = auVar71;
            uVar39 = uVar39 + 0x20;
          } while (uVar31 != uVar39);
          if (param_5 == uVar31) {
            return;
          }
          uVar39 = uVar31;
          if ((param_5 & 0x1c) == 0) goto LAB_180019a37;
        }
        dVar23 = DAT_1804e14c0;
        uVar31 = param_5 & 0xfffffffffffffffc;
        do {
          auVar56 = vcvtdq2pd_avx(*(undefined1 (*) [16])((longlong)param_3 + uVar39 * 4));
          auVar53._0_8_ = auVar56._0_8_ * dVar23;
          auVar53._8_8_ = auVar56._8_8_ * dVar23;
          auVar53._16_8_ = auVar56._16_8_ * dVar23;
          auVar53._24_8_ = auVar56._24_8_ * dVar23;
          auVar41 = vcvtpd2ps_avx(auVar53);
          *(undefined1 (*) [16])(*param_1 + uVar39 * 4) = auVar41;
          uVar39 = uVar39 + 4;
        } while (uVar31 != uVar39);
        if (param_5 == uVar31) {
          return;
        }
      }
LAB_180019a37:
      uVar39 = uVar31 | 1;
      dVar23 = DAT_1804e14c0;
      if ((param_5 & 1) != 0) {
        *(float *)(*param_1 + uVar31 * 4) =
             (float)((double)*(int *)((longlong)param_3 + uVar31 * 4) * DAT_1804e14c0);
        uVar31 = uVar39;
        dVar23 = DAT_1804e14c0;
      }
      while (dVar26 = DAT_1804e14c0, param_5 != uVar39) {
        dVar22 = (double)*(int *)((longlong)param_3 + uVar31 * 4) * DAT_1804e14c0;
        DAT_1804e14c0 = dVar23;
        *(float *)(*param_1 + uVar31 * 4) = (float)dVar22;
        *(float *)(*param_1 + uVar31 * 4 + 4) =
             (float)((double)*(int *)((longlong)param_3 + uVar31 * 4 + 4) * dVar26);
        uVar39 = uVar31 + 2;
        uVar31 = uVar39;
        dVar23 = DAT_1804e14c0;
        DAT_1804e14c0 = dVar26;
      }
      DAT_1804e14c0 = dVar23;
      return;
    }
  case 5:
    switch(param_2) {
    case 1:
      FUN_180016d60(param_1,param_3,param_5);
      return;
    case 2:
      FUN_180017300(param_1,param_3,param_5,param_6);
      return;
    case 3:
      goto switchD_1800189c0_caseD_3;
    case 4:
      if (param_5 == 0) {
        return;
      }
      if ((param_5 < 0x10) ||
         (((ulonglong)((longlong)param_1 - (longlong)param_3) < 0x20 || (int)(param_5 - 1) == -1) ||
          param_5 - 1 >> 0x20 != 0)) {
        uVar31 = 0;
        uVar32 = 0;
      }
      else {
        uVar31 = param_5 & 0x1fffffff8;
        uVar32 = (uint)uVar31;
        uVar39 = 0;
        auVar56._4_4_ = DAT_1804e13c0;
        auVar56._0_4_ = DAT_1804e13c0;
        auVar56._8_4_ = DAT_1804e13c0;
        auVar56._12_4_ = DAT_1804e13c0;
        auVar56._16_4_ = DAT_1804e13c0;
        auVar56._20_4_ = DAT_1804e13c0;
        auVar56._24_4_ = DAT_1804e13c0;
        auVar56._28_4_ = DAT_1804e13c0;
        auVar51._8_8_ = DAT_1804e1580;
        auVar51._0_8_ = DAT_1804e1580;
        auVar51._16_8_ = DAT_1804e1580;
        auVar51._24_8_ = DAT_1804e1580;
        auVar75._4_4_ = DAT_1804e1588;
        auVar75._0_4_ = DAT_1804e1588;
        auVar75._8_4_ = DAT_1804e1588;
        auVar75._12_4_ = DAT_1804e1588;
        auVar75._16_4_ = DAT_1804e1588;
        auVar75._20_4_ = DAT_1804e1588;
        auVar75._24_4_ = DAT_1804e1588;
        auVar75._28_4_ = DAT_1804e1588;
        do {
          auVar63 = vcvtps2pd_avx(*(undefined1 (*) [16])((longlong)param_3 + uVar39 + 0x10));
          auVar50 = vcvtps2pd_avx(*(undefined1 (*) [16])((longlong)param_3 + uVar39));
          auVar50 = vminpd_avx(auVar51,auVar50);
          auVar63 = vminpd_avx(auVar51,auVar63);
          auVar65._4_4_ = (int)(auVar50._8_8_ * dVar26);
          auVar65._0_4_ = (int)(auVar50._0_8_ * dVar26);
          auVar65._8_4_ = (int)(auVar50._16_8_ * dVar26);
          auVar65._12_4_ = (int)(auVar50._24_8_ * dVar26);
          auVar65._20_4_ = (int)(auVar63._8_8_ * dVar26);
          auVar65._16_4_ = (int)(auVar63._0_8_ * dVar26);
          auVar65._24_4_ = (int)(auVar63._16_8_ * dVar26);
          auVar65._28_4_ = (int)(auVar63._24_8_ * dVar26);
          auVar63 = vcmpps_avx(*(undefined1 (*) [32])((longlong)param_3 + uVar39),auVar56,1);
          auVar63 = vblendvps_avx(auVar65,auVar75,auVar63);
          *(undefined1 (*) [32])(*param_1 + uVar39) = auVar63;
          uVar39 = uVar39 + 0x20;
        } while ((param_5 * 4 & 0x7ffffffe0) != uVar39);
        if (param_5 == uVar31) {
          return;
        }
      }
      dVar23 = DAT_1804e14e8;
      fVar24 = DAT_1804e13c0;
      auVar41._8_8_ = 0;
      auVar41._0_8_ = DAT_1804e1580;
      do {
        uVar32 = uVar32 + 1;
        fVar3 = *(float *)((longlong)param_3 + uVar31 * 4);
        iVar35 = -0x7fffffff;
        if (fVar24 <= fVar3) {
          auVar59._0_8_ = (double)fVar3;
          auVar59._8_8_ = 0;
          auVar59 = vminsd_avx(auVar41,auVar59);
          iVar35 = (int)(auVar59._0_8_ * dVar23);
        }
        *(int *)(*param_1 + uVar31 * 4) = iVar35;
        uVar31 = (ulonglong)uVar32;
      } while (uVar31 < param_5);
      return;
    default:
      return;
    }
  default:
    return;
  }
  switch(param_2) {
  case 2:
    if (param_5 == 0) {
      return;
    }
    if ((param_5 < 8) ||
       (param_1 < (undefined1 (*) [32])((longlong)param_3 + param_5) &&
        param_3 < *param_1 + param_5 * 2)) {
      uVar31 = 0;
    }
    else {
      if (param_5 < 0x40) {
        uVar39 = 0;
      }
      else {
        uVar31 = param_5 & 0xffffffffffffffc0;
        uVar39 = 0;
        auVar46._2_2_ = DAT_1804daba4;
        auVar46._0_2_ = DAT_1804daba4;
        auVar46._4_2_ = DAT_1804daba4;
        auVar46._6_2_ = DAT_1804daba4;
        auVar46._8_2_ = DAT_1804daba4;
        auVar46._10_2_ = DAT_1804daba4;
        auVar46._12_2_ = DAT_1804daba4;
        auVar46._14_2_ = DAT_1804daba4;
        auVar46._16_2_ = DAT_1804daba4;
        auVar46._18_2_ = DAT_1804daba4;
        auVar46._20_2_ = DAT_1804daba4;
        auVar46._22_2_ = DAT_1804daba4;
        auVar46._24_2_ = DAT_1804daba4;
        auVar46._26_2_ = DAT_1804daba4;
        auVar46._28_2_ = DAT_1804daba4;
        auVar46._30_2_ = DAT_1804daba4;
        do {
          auVar56 = vpmovzxbw_avx2(*(undefined1 (*) [16])((longlong)param_3 + uVar39));
          auVar51 = vpmovzxbw_avx2(*(undefined1 (*) [16])((longlong)param_3 + uVar39 + 0x10));
          auVar75 = vpmovzxbw_avx2(*(undefined1 (*) [16])((longlong)param_3 + uVar39 + 0x20));
          auVar63 = vpmovzxbw_avx2(*(undefined1 (*) [16])((longlong)param_3 + uVar39 + 0x30));
          auVar56 = vpsllw_avx2(auVar56,8);
          auVar51 = vpsllw_avx2(auVar51,8);
          auVar75 = vpsllw_avx2(auVar75,8);
          auVar63 = vpsllw_avx2(auVar63,8);
          *(undefined1 (*) [32])(*param_1 + uVar39 * 2) = auVar56 ^ auVar46;
          *(undefined1 (*) [32])(param_1[1] + uVar39 * 2) = auVar51 ^ auVar46;
          *(undefined1 (*) [32])(param_1[2] + uVar39 * 2) = auVar75 ^ auVar46;
          *(undefined1 (*) [32])(param_1[3] + uVar39 * 2) = auVar63 ^ auVar46;
          uVar39 = uVar39 + 0x40;
        } while (uVar31 != uVar39);
        if (param_5 == uVar31) {
          return;
        }
        uVar39 = uVar31;
        if ((param_5 & 0x38) == 0) goto LAB_18001891a;
      }
      uVar31 = param_5 & 0xfffffffffffffff8;
      auVar43._2_2_ = DAT_1804daba4;
      auVar43._0_2_ = DAT_1804daba4;
      auVar43._4_2_ = DAT_1804daba4;
      auVar43._6_2_ = DAT_1804daba4;
      auVar43._8_2_ = DAT_1804daba4;
      auVar43._10_2_ = DAT_1804daba4;
      auVar43._12_2_ = DAT_1804daba4;
      auVar43._14_2_ = DAT_1804daba4;
      do {
        auVar12._8_8_ = 0;
        auVar12._0_8_ = *(ulonglong *)((longlong)param_3 + uVar39);
        auVar41 = vpmovzxbw_avx(auVar12);
        auVar41 = vpsllw_avx(auVar41,8);
        *(undefined1 (*) [16])(*param_1 + uVar39 * 2) = auVar41 ^ auVar43;
        uVar39 = uVar39 + 8;
      } while (uVar31 != uVar39);
      if (param_5 == uVar31) {
        return;
      }
    }
LAB_18001891a:
    uVar33 = uVar31;
    for (uVar39 = param_5 & 3; uVar39 != 0; uVar39 = uVar39 - 1) {
      *(ushort *)(*param_1 + uVar33 * 2) =
           (ushort)*(byte *)((longlong)param_3 + uVar33) << 8 ^ 0x8000;
      uVar33 = uVar33 + 1;
    }
    if (0xfffffffffffffffc < uVar31 - param_5) {
      return;
    }
    do {
      *(ushort *)(*param_1 + uVar33 * 2) =
           (ushort)*(byte *)((longlong)param_3 + uVar33) << 8 ^ 0x8000;
      *(ushort *)(*param_1 + uVar33 * 2 + 2) =
           (ushort)*(byte *)((longlong)param_3 + uVar33 + 1) << 8 ^ 0x8000;
      *(ushort *)(*param_1 + uVar33 * 2 + 4) =
           (ushort)*(byte *)((longlong)param_3 + uVar33 + 2) << 8 ^ 0x8000;
      *(ushort *)(*param_1 + uVar33 * 2 + 6) =
           (ushort)*(byte *)((longlong)param_3 + uVar33 + 3) << 8 ^ 0x8000;
      uVar33 = uVar33 + 4;
    } while (param_5 != uVar33);
    return;
  case 3:
    goto switchD_1800188eb_caseD_3;
  case 4:
    if (param_5 == 0) {
      return;
    }
    if ((param_5 < 4) ||
       (param_1 < (undefined1 (*) [32])((longlong)param_3 + param_5) &&
        param_3 < *param_1 + param_5 * 4)) {
      uVar31 = 0;
    }
    else {
      if (param_5 < 0x20) {
        uVar39 = 0;
      }
      else {
        uVar31 = param_5 & 0xffffffffffffffe0;
        uVar39 = 0;
        auVar45._4_4_ = DAT_1804e1400;
        auVar45._0_4_ = DAT_1804e1400;
        auVar45._8_4_ = DAT_1804e1400;
        auVar45._12_4_ = DAT_1804e1400;
        auVar45._16_4_ = DAT_1804e1400;
        auVar45._20_4_ = DAT_1804e1400;
        auVar45._24_4_ = DAT_1804e1400;
        auVar45._28_4_ = DAT_1804e1400;
        do {
          auVar4._8_8_ = 0;
          auVar4._0_8_ = *(ulonglong *)((longlong)param_3 + uVar39);
          auVar56 = vpmovzxbd_avx2(auVar4);
          auVar5._8_8_ = 0;
          auVar5._0_8_ = *(ulonglong *)((longlong)param_3 + uVar39 + 8);
          auVar51 = vpmovzxbd_avx2(auVar5);
          auVar6._8_8_ = 0;
          auVar6._0_8_ = *(ulonglong *)((longlong)param_3 + uVar39 + 0x10);
          auVar75 = vpmovzxbd_avx2(auVar6);
          auVar7._8_8_ = 0;
          auVar7._0_8_ = *(ulonglong *)((longlong)param_3 + uVar39 + 0x18);
          auVar63 = vpmovzxbd_avx2(auVar7);
          auVar56 = vpslld_avx2(auVar56,0x18);
          auVar51 = vpslld_avx2(auVar51,0x18);
          auVar75 = vpslld_avx2(auVar75,0x18);
          auVar63 = vpslld_avx2(auVar63,0x18);
          *(undefined1 (*) [32])(*param_1 + uVar39 * 4) = auVar56 ^ auVar45;
          *(undefined1 (*) [32])(param_1[1] + uVar39 * 4) = auVar51 ^ auVar45;
          *(undefined1 (*) [32])(param_1[2] + uVar39 * 4) = auVar75 ^ auVar45;
          *(undefined1 (*) [32])(param_1[3] + uVar39 * 4) = auVar63 ^ auVar45;
          uVar39 = uVar39 + 0x20;
        } while (uVar31 != uVar39);
        if (param_5 == uVar31) {
          return;
        }
        uVar39 = uVar31;
        if ((param_5 & 0x1c) == 0) goto LAB_180018ec1;
      }
      uVar31 = param_5 & 0xfffffffffffffffc;
      auVar42._4_4_ = DAT_1804e1400;
      auVar42._0_4_ = DAT_1804e1400;
      auVar42._8_4_ = DAT_1804e1400;
      auVar42._12_4_ = DAT_1804e1400;
      do {
        auVar41 = vpmovzxbd_avx(ZEXT416(*(uint *)((longlong)param_3 + uVar39)));
        auVar41 = vpslld_avx(auVar41,0x18);
        *(undefined1 (*) [16])(*param_1 + uVar39 * 4) = auVar41 ^ auVar42;
        uVar39 = uVar39 + 4;
      } while (uVar31 != uVar39);
      if (param_5 == uVar31) {
        return;
      }
    }
LAB_180018ec1:
    uVar33 = uVar31;
    for (uVar39 = param_5 & 3; uVar39 != 0; uVar39 = uVar39 - 1) {
      *(uint *)(*param_1 + uVar33 * 4) =
           (*(byte *)((longlong)param_3 + uVar33) ^ 0xffffff80) << 0x18;
      uVar33 = uVar33 + 1;
    }
    if (0xfffffffffffffffc < uVar31 - param_5) {
      return;
    }
    do {
      *(uint *)(*param_1 + uVar33 * 4) =
           (*(byte *)((longlong)param_3 + uVar33) ^ 0xffffff80) << 0x18;
      *(uint *)(*param_1 + uVar33 * 4 + 4) =
           (*(byte *)((longlong)param_3 + uVar33 + 1) ^ 0xffffff80) << 0x18;
      *(uint *)(*param_1 + uVar33 * 4 + 8) =
           (*(byte *)((longlong)param_3 + uVar33 + 2) ^ 0xffffff80) << 0x18;
      *(uint *)(*param_1 + uVar33 * 4 + 0xc) =
           (*(byte *)((longlong)param_3 + uVar33 + 3) ^ 0xffffff80) << 0x18;
      uVar33 = uVar33 + 4;
    } while (param_5 != uVar33);
    return;
  case 5:
    if (param_5 == 0) {
      return;
    }
    if ((param_5 < 4) ||
       (param_1 < (undefined1 (*) [32])((longlong)param_3 + param_5) &&
        param_3 < *param_1 + param_5 * 4)) {
      uVar31 = 0;
    }
    else {
      if (param_5 < 0x20) {
        uVar39 = 0;
      }
      else {
        uVar31 = param_5 & 0xffffffffffffffe0;
        uVar39 = 0;
        do {
          auVar8._8_8_ = 0;
          auVar8._0_8_ = *(ulonglong *)((longlong)param_3 + uVar39);
          auVar56 = vpmovzxbd_avx2(auVar8);
          auVar9._8_8_ = 0;
          auVar9._0_8_ = *(ulonglong *)((longlong)param_3 + uVar39 + 8);
          auVar51 = vpmovzxbd_avx2(auVar9);
          auVar10._8_8_ = 0;
          auVar10._0_8_ = *(ulonglong *)((longlong)param_3 + uVar39 + 0x10);
          auVar75 = vpmovzxbd_avx2(auVar10);
          auVar11._8_8_ = 0;
          auVar11._0_8_ = *(ulonglong *)((longlong)param_3 + uVar39 + 0x18);
          auVar63 = vpmovzxbd_avx2(auVar11);
          auVar56 = vcvtdq2ps_avx(auVar56);
          auVar51 = vcvtdq2ps_avx(auVar51);
          auVar75 = vcvtdq2ps_avx(auVar75);
          auVar63 = vcvtdq2ps_avx(auVar63);
          pfVar1 = (float *)(*param_1 + uVar39 * 4);
          *pfVar1 = auVar56._0_4_ * fVar3 + fVar24;
          pfVar1[1] = auVar56._4_4_ * fVar3 + fVar24;
          pfVar1[2] = auVar56._8_4_ * fVar3 + fVar24;
          pfVar1[3] = auVar56._12_4_ * fVar3 + fVar24;
          pfVar1[4] = auVar56._16_4_ * fVar3 + fVar24;
          pfVar1[5] = auVar56._20_4_ * fVar3 + fVar24;
          pfVar1[6] = auVar56._24_4_ * fVar3 + fVar24;
          pfVar1[7] = auVar56._28_4_ + fVar24;
          pfVar1 = (float *)(param_1[1] + uVar39 * 4);
          *pfVar1 = auVar51._0_4_ * fVar3 + fVar24;
          pfVar1[1] = auVar51._4_4_ * fVar3 + fVar24;
          pfVar1[2] = auVar51._8_4_ * fVar3 + fVar24;
          pfVar1[3] = auVar51._12_4_ * fVar3 + fVar24;
          pfVar1[4] = auVar51._16_4_ * fVar3 + fVar24;
          pfVar1[5] = auVar51._20_4_ * fVar3 + fVar24;
          pfVar1[6] = auVar51._24_4_ * fVar3 + fVar24;
          pfVar1[7] = auVar51._28_4_ + fVar24;
          pfVar1 = (float *)(param_1[2] + uVar39 * 4);
          *pfVar1 = auVar75._0_4_ * fVar3 + fVar24;
          pfVar1[1] = auVar75._4_4_ * fVar3 + fVar24;
          pfVar1[2] = auVar75._8_4_ * fVar3 + fVar24;
          pfVar1[3] = auVar75._12_4_ * fVar3 + fVar24;
          pfVar1[4] = auVar75._16_4_ * fVar3 + fVar24;
          pfVar1[5] = auVar75._20_4_ * fVar3 + fVar24;
          pfVar1[6] = auVar75._24_4_ * fVar3 + fVar24;
          pfVar1[7] = auVar75._28_4_ + fVar24;
          pfVar1 = (float *)(param_1[3] + uVar39 * 4);
          *pfVar1 = auVar63._0_4_ * fVar3 + fVar24;
          pfVar1[1] = auVar63._4_4_ * fVar3 + fVar24;
          pfVar1[2] = auVar63._8_4_ * fVar3 + fVar24;
          pfVar1[3] = auVar63._12_4_ * fVar3 + fVar24;
          pfVar1[4] = auVar63._16_4_ * fVar3 + fVar24;
          pfVar1[5] = auVar63._20_4_ * fVar3 + fVar24;
          pfVar1[6] = auVar63._24_4_ * fVar3 + fVar24;
          pfVar1[7] = auVar63._28_4_ + fVar24;
          uVar39 = uVar39 + 0x20;
        } while (uVar31 != uVar39);
        if (param_5 == uVar31) {
          return;
        }
        uVar39 = uVar31;
        if ((param_5 & 0x1c) == 0) goto LAB_180018fbd;
      }
      fVar3 = DAT_1804e1404;
      fVar24 = DAT_1804e13c0;
      uVar31 = param_5 & 0xfffffffffffffffc;
      do {
        auVar41 = vpmovzxbd_avx(ZEXT416(*(uint *)((longlong)param_3 + uVar39)));
        auVar41 = vcvtdq2ps_avx(auVar41);
        pfVar1 = (float *)(*param_1 + uVar39 * 4);
        *pfVar1 = auVar41._0_4_ * fVar3 + fVar24;
        pfVar1[1] = auVar41._4_4_ * fVar3 + fVar24;
        pfVar1[2] = auVar41._8_4_ * fVar3 + fVar24;
        pfVar1[3] = auVar41._12_4_ * fVar3 + fVar24;
        uVar39 = uVar39 + 4;
      } while (uVar31 != uVar39);
      if (param_5 == uVar31) {
        return;
      }
    }
LAB_180018fbd:
    uVar39 = uVar31 | 1;
    fVar24 = DAT_1804e13c0;
    fVar3 = DAT_1804e1404;
    if ((param_5 & 1) != 0) {
      *(float *)(*param_1 + uVar31 * 4) =
           (float)*(byte *)((longlong)param_3 + uVar31) * DAT_1804e1404 + DAT_1804e13c0;
      uVar31 = uVar39;
      fVar24 = DAT_1804e13c0;
      fVar3 = DAT_1804e1404;
    }
    while (fVar25 = DAT_1804e1404, fVar2 = DAT_1804e13c0, param_5 != uVar39) {
      fVar18 = (float)*(byte *)((longlong)param_3 + uVar31) * DAT_1804e1404 + DAT_1804e13c0;
      DAT_1804e13c0 = fVar24;
      DAT_1804e1404 = fVar3;
      *(float *)(*param_1 + uVar31 * 4) = fVar18;
      *(float *)(*param_1 + uVar31 * 4 + 4) =
           (float)*(byte *)((longlong)param_3 + uVar31 + 1) * fVar25 + fVar2;
      uVar39 = uVar31 + 2;
      uVar31 = uVar39;
      fVar24 = DAT_1804e13c0;
      fVar3 = DAT_1804e1404;
      DAT_1804e1404 = fVar25;
      DAT_1804e13c0 = fVar2;
    }
    DAT_1804e13c0 = fVar24;
    DAT_1804e1404 = fVar3;
    return;
  default:
    return;
  }
switchD_180018a2d_caseD_4:
  if (param_5 == 0) {
    return;
  }
  if ((param_5 < 8) ||
     (param_1 < (undefined1 (*) [32])(param_5 * 3 + (longlong)param_3) &&
      param_3 < *param_1 + param_5 * 4)) {
    uVar31 = 0;
  }
  else {
    uVar31 = param_5 & 0xfffffffffffffff8;
    pbVar34 = (byte *)((longlong)param_3 + 0x17);
    uVar39 = 0;
    do {
      auVar41 = vpinsrw_avx(ZEXT216(*(ushort *)(pbVar34 + -0x17)),(uint)*(ushort *)(pbVar34 + -0x14)
                            ,1);
      auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)(pbVar34 + -0x11),2);
      auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)(pbVar34 + -0xe),3);
      auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)(pbVar34 + -0xb),4);
      auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)(pbVar34 + -8),5);
      auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)(pbVar34 + -5),6);
      auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)(pbVar34 + -2),7);
      auVar56 = vpmovzxwd_avx2(auVar41);
      auVar41 = vpinsrb_avx(ZEXT116(pbVar34[-0x15]),(uint)pbVar34[-0x12],1);
      auVar41 = vpinsrb_avx(auVar41,(uint)pbVar34[-0xf],2);
      auVar41 = vpinsrb_avx(auVar41,(uint)pbVar34[-0xc],3);
      auVar41 = vpinsrb_avx(auVar41,(uint)pbVar34[-9],4);
      auVar41 = vpinsrb_avx(auVar41,(uint)pbVar34[-6],5);
      auVar41 = vpinsrb_avx(auVar41,(uint)pbVar34[-3],6);
      auVar41 = vpinsrb_avx(auVar41,(uint)*pbVar34,7);
      auVar51 = vpslld_avx2(auVar56,8);
      auVar56 = vpmovzxbd_avx2(auVar41);
      auVar56 = vpslld_avx2(auVar56,0x18);
      auVar56 = vpor_avx2(auVar56,auVar51);
      *(undefined1 (*) [32])(*param_1 + uVar39 * 4) = auVar56;
      uVar39 = uVar39 + 8;
      pbVar34 = pbVar34 + 0x18;
    } while (uVar31 != uVar39);
    if (param_5 == uVar31) {
      return;
    }
  }
  uVar39 = uVar31;
  if ((param_5 & 1) != 0) {
    *(uint *)(*param_1 + uVar31 * 4) =
         (uint)*(byte *)((longlong)param_3 + uVar31 * 3 + 2) << 0x18 |
         (uint)*(ushort *)((longlong)param_3 + uVar31 * 3) << 8;
    uVar39 = uVar31 | 1;
  }
  if (param_5 == (uVar31 | 1)) {
    return;
  }
  pbVar34 = (byte *)((longlong)param_3 + uVar39 * 3 + 5);
  do {
    *(uint *)(*param_1 + uVar39 * 4) =
         (uint)pbVar34[-3] << 0x18 | (uint)*(ushort *)(pbVar34 + -5) << 8;
    *(uint *)(*param_1 + uVar39 * 4 + 4) =
         (uint)*pbVar34 << 0x18 | (uint)*(ushort *)(pbVar34 + -2) << 8;
    uVar39 = uVar39 + 2;
    pbVar34 = pbVar34 + 6;
  } while (param_5 != uVar39);
  return;
switchD_180018a9a_caseD_3:
  if (param_5 == 0) {
    return;
  }
  if (0x1f < param_5) {
    auVar21._8_8_ = 0;
    auVar21._0_8_ = param_5 - 1;
    lVar29 = SUB168(auVar21 * ZEXT816(3),0);
    bVar40 = SUB168(auVar21 * ZEXT816(3),8) != 0;
    uVar33 = 0;
    if (((*param_1 + lVar29 + 1 < *param_1 + 1) || (bVar40)) ||
       ((*param_1 + lVar29 + 2 < *param_1 + 2 || (uVar33 = 0, bVar40)))) goto LAB_180018d27;
    if (((undefined1 (*) [32])((longlong)param_3 + param_5 * 4) <= param_1) ||
       (*param_1 + param_5 * 3 <= param_3)) {
      uVar33 = param_5 & 0xfffffffffffffff8;
      uVar30 = 0;
      pauVar37 = param_1;
      do {
        auVar51 = *(undefined1 (*) [32])((longlong)param_3 + uVar30 * 4);
        auVar75 = vpsrld_avx2(auVar51,0x18);
        auVar41 = vpackusdw_avx(auVar75._0_16_,auVar75._16_16_);
        auVar41 = vpackuswb_avx(auVar41,auVar41);
        auVar51 = vpshufb_avx2(auVar51,auVar56);
        auVar59 = vpackuswb_avx(auVar51._0_16_,auVar51._16_16_);
        auVar69 = vpshufd_avx(auVar59,0xd8);
        auVar59 = vpshufb_avx(auVar41,auVar19);
        auVar15 = vpshufb_avx(auVar69,auVar20);
        auVar59 = vpor_avx(auVar15,auVar59);
        auVar60._8_8_ = 0;
        auVar60._0_8_ = uVar31;
        auVar41 = vpshufb_avx(auVar41,auVar60);
        auVar64._8_8_ = 0;
        auVar64._0_8_ = uVar39;
        auVar15 = vpshufb_avx(auVar69,auVar64);
        auVar41 = vpor_avx(auVar15,auVar41);
        *(longlong *)(*pauVar37 + 0x10) = auVar41._0_8_;
        *(undefined1 (*) [16])*pauVar37 = auVar59;
        uVar30 = uVar30 + 8;
        pauVar37 = (undefined1 (*) [32])(*pauVar37 + 0x18);
      } while (uVar33 != uVar30);
      if (param_5 == uVar33) {
        return;
      }
      goto LAB_180018d27;
    }
  }
  uVar33 = 0;
LAB_180018d27:
  uVar31 = uVar33;
  if ((param_5 & 1) != 0) {
    uVar14 = *(undefined4 *)((longlong)param_3 + uVar33 * 4);
    lVar29 = uVar33 * 3;
    (*param_1)[lVar29] = (char)((uint)uVar14 >> 8);
    (*param_1)[lVar29 + 1] = (char)((uint)uVar14 >> 0x10);
    (*param_1)[lVar29 + 2] = (char)((uint)uVar14 >> 0x18);
    uVar31 = uVar33 | 1;
  }
  if (param_5 == (uVar33 | 1)) {
    return;
  }
  puVar27 = *param_1 + uVar31 * 3 + 5;
  do {
    uVar14 = *(undefined4 *)((longlong)param_3 + uVar31 * 4);
    puVar27[-5] = (char)((uint)uVar14 >> 8);
    puVar27[-4] = (char)((uint)uVar14 >> 0x10);
    puVar27[-3] = (char)((uint)uVar14 >> 0x18);
    uVar14 = *(undefined4 *)((longlong)param_3 + uVar31 * 4 + 4);
    puVar27[-2] = (char)((uint)uVar14 >> 8);
    puVar27[-1] = (char)((uint)uVar14 >> 0x10);
    *puVar27 = (char)((uint)uVar14 >> 0x18);
    uVar31 = uVar31 + 2;
    puVar27 = puVar27 + 6;
  } while (param_5 != uVar31);
  return;
switchD_180018b07_caseD_3:
  if (param_5 == 0) {
    return;
  }
  if (3 < param_5) {
    auVar17._8_8_ = 0;
    auVar17._0_8_ = param_5 - 1;
    lVar29 = SUB168(auVar17 * ZEXT816(3),0);
    bVar40 = SUB168(auVar17 * ZEXT816(3),8) != 0;
    uVar31 = 0;
    if ((((*param_1 + lVar29 + 1 < *param_1 + 1) || (bVar40)) ||
        (*param_1 + lVar29 + 2 < *param_1 + 2)) || (uVar31 = 0, bVar40)) goto LAB_180019208;
    if (((undefined1 (*) [32])((longlong)param_3 + param_5 * 2) <= param_1) ||
       (*param_1 + param_5 * 3 <= param_3)) {
      if (param_5 < 0x10) {
        uVar39 = 0;
      }
      else {
        uVar31 = param_5 & 0xfffffffffffffff0;
        uVar39 = 0;
        auVar48._2_2_ = DAT_1804daba8;
        auVar48._0_2_ = DAT_1804daba8;
        auVar48._4_2_ = DAT_1804daba8;
        auVar48._6_2_ = DAT_1804daba8;
        auVar48._8_2_ = DAT_1804daba8;
        auVar48._10_2_ = DAT_1804daba8;
        auVar48._12_2_ = DAT_1804daba8;
        auVar48._14_2_ = DAT_1804daba8;
        auVar48._16_2_ = DAT_1804daba8;
        auVar48._18_2_ = DAT_1804daba8;
        auVar48._20_2_ = DAT_1804daba8;
        auVar48._22_2_ = DAT_1804daba8;
        auVar48._24_2_ = DAT_1804daba8;
        auVar48._26_2_ = DAT_1804daba8;
        auVar48._28_2_ = DAT_1804daba8;
        auVar48._30_2_ = DAT_1804daba8;
        pauVar37 = param_1;
        do {
          auVar56 = *(undefined1 (*) [32])((longlong)param_3 + uVar39 * 2);
          auVar51 = vpand_avx2(auVar56,auVar48);
          auVar19 = vpackuswb_avx(auVar51._0_16_,auVar51._16_16_);
          auVar56 = vpsrlw_avx2(auVar56,8);
          auVar20 = vpackuswb_avx(auVar56._0_16_,auVar56._16_16_);
          auVar15 = vpalignr_avx(auVar19,auVar19,0xb);
          auVar69 = vpslldq_avx(auVar20,0xb);
          auVar71 = vpsrldq_avx(auVar15,5);
          auVar20 = vpalignr_avx(auVar15,auVar20,5);
          auVar19 = vpalignr_avx(auVar19,auVar69,5);
          auVar15 = vpshufb_avx(auVar19,auVar41);
          auVar19 = vpalignr_avx(auVar20,auVar71,5);
          auVar19 = vpshufb_avx(auVar19,auVar41);
          auVar20 = vpshufb_avx(auVar20,auVar59);
          *(undefined1 (*) [16])*pauVar37 = auVar15;
          *(undefined1 (*) [16])pauVar37[1] = auVar20;
          *(undefined1 (*) [16])(*pauVar37 + 0x10) = auVar19;
          uVar39 = uVar39 + 0x10;
          pauVar37 = (undefined1 (*) [32])(pauVar37[1] + 0x10);
        } while (uVar31 != uVar39);
        if (param_5 == uVar31) {
          return;
        }
        uVar39 = uVar31;
        if ((param_5 & 0xc) == 0) goto LAB_180019208;
      }
      auVar41 = _DAT_1804e1420;
      uVar31 = param_5 & 0xfffffffffffffffc;
      puVar38 = (undefined8 *)(*param_1 + uVar39 * 3);
      do {
        auVar49._8_8_ = 0;
        auVar49._0_8_ = *(ulonglong *)((longlong)param_3 + uVar39 * 2);
        auVar59 = vpshufb_avx(auVar49,auVar41);
        *(int *)(puVar38 + 1) = auVar59._8_4_;
        *puVar38 = auVar59._0_8_;
        uVar39 = uVar39 + 4;
        puVar38 = (undefined8 *)((longlong)puVar38 + 0xc);
      } while (uVar31 != uVar39);
      if (param_5 == uVar31) {
        return;
      }
      goto LAB_180019208;
    }
  }
  uVar31 = 0;
LAB_180019208:
  uVar39 = uVar31;
  if ((param_5 & 1) != 0) {
    lVar29 = uVar31 * 3;
    (*param_1)[lVar29] = 0;
    (*param_1)[lVar29 + 1] = *(undefined1 *)((longlong)param_3 + uVar31 * 2);
    (*param_1)[lVar29 + 2] = *(undefined1 *)((longlong)param_3 + uVar31 * 2 + 1);
    uVar39 = uVar31 | 1;
  }
  if (param_5 == (uVar31 | 1)) {
    return;
  }
  puVar27 = *param_1 + uVar39 * 3 + 5;
  do {
    puVar27[-5] = 0;
    puVar27[-4] = *(undefined1 *)((longlong)param_3 + uVar39 * 2);
    puVar27[-3] = *(undefined1 *)((longlong)param_3 + uVar39 * 2 + 1);
    puVar27[-2] = 0;
    puVar27[-1] = *(undefined1 *)((longlong)param_3 + uVar39 * 2 + 2);
    *puVar27 = *(undefined1 *)((longlong)param_3 + uVar39 * 2 + 3);
    uVar39 = uVar39 + 2;
    puVar27 = puVar27 + 6;
  } while (param_5 != uVar39);
  return;
switchD_1800188eb_caseD_3:
  if (param_5 == 0) {
    return;
  }
  if (7 < param_5) {
    auVar16._8_8_ = 0;
    auVar16._0_8_ = param_5 - 1;
    lVar29 = SUB168(auVar16 * ZEXT816(3),0);
    bVar40 = SUB168(auVar16 * ZEXT816(3),8) != 0;
    uVar31 = 0;
    if ((((*param_1 + lVar29 + 1 < *param_1 + 1) || (bVar40)) ||
        (*param_1 + lVar29 + 2 < *param_1 + 2)) || (uVar31 = 0, bVar40)) goto LAB_1800190a4;
    if (((undefined1 (*) [32])((longlong)param_3 + param_5) <= param_1) ||
       (*param_1 + param_5 * 3 <= param_3)) {
      if (param_5 < 0x20) {
        uVar39 = 0;
      }
      else {
        uVar31 = param_5 & 0xffffffffffffffe0;
        uVar39 = 0;
        auVar47[1] = DAT_1804daba6;
        auVar47[0] = DAT_1804daba6;
        auVar47[2] = DAT_1804daba6;
        auVar47[3] = DAT_1804daba6;
        auVar47[4] = DAT_1804daba6;
        auVar47[5] = DAT_1804daba6;
        auVar47[6] = DAT_1804daba6;
        auVar47[7] = DAT_1804daba6;
        auVar47[8] = DAT_1804daba6;
        auVar47[9] = DAT_1804daba6;
        auVar47[10] = DAT_1804daba6;
        auVar47[0xb] = DAT_1804daba6;
        auVar47[0xc] = DAT_1804daba6;
        auVar47[0xd] = DAT_1804daba6;
        auVar47[0xe] = DAT_1804daba6;
        auVar47[0xf] = DAT_1804daba6;
        auVar47[0x10] = DAT_1804daba6;
        auVar47[0x11] = DAT_1804daba6;
        auVar47[0x12] = DAT_1804daba6;
        auVar47[0x13] = DAT_1804daba6;
        auVar47[0x14] = DAT_1804daba6;
        auVar47[0x15] = DAT_1804daba6;
        auVar47[0x16] = DAT_1804daba6;
        auVar47[0x17] = DAT_1804daba6;
        auVar47[0x18] = DAT_1804daba6;
        auVar47[0x19] = DAT_1804daba6;
        auVar47[0x1a] = DAT_1804daba6;
        auVar47[0x1b] = DAT_1804daba6;
        auVar47[0x1c] = DAT_1804daba6;
        auVar47[0x1d] = DAT_1804daba6;
        auVar47[0x1e] = DAT_1804daba6;
        auVar47[0x1f] = DAT_1804daba6;
        auVar54._16_16_ = _DAT_1804e1320;
        auVar54._0_16_ = _DAT_1804e1320;
        pauVar37 = param_1;
        do {
          auVar56 = auVar47 ^ *(undefined1 (*) [32])((longlong)param_3 + uVar39);
          auVar51 = vpslldq_avx2(auVar56,0xb);
          auVar75 = vpsrldq_avx2(auVar56,5);
          auVar51 = vpsrldq_avx2(auVar51,5);
          auVar63 = vpslldq_avx2(auVar75,0xb);
          auVar75 = vpsrldq_avx2(auVar56,10);
          auVar68._0_16_ = ZEXT116(0) * auVar63._0_16_ + ZEXT116(1) * auVar51._0_16_;
          auVar68._16_16_ = ZEXT116(0) * auVar51._16_16_ + ZEXT116(1) * auVar63._0_16_;
          auVar56 = vpshufb_avx2(auVar68,auVar54);
          auVar51 = vpblendd_avx2(auVar75,auVar51,0xf0);
          auVar51 = vpshufb_avx2(auVar51,auVar54);
          auVar75 = vperm2i128_avx2(auVar63,auVar75,0x31);
          auVar75 = vpshufb_avx2(auVar75,auVar54);
          pauVar37[2] = auVar75;
          pauVar37[1] = auVar51;
          *pauVar37 = auVar56;
          uVar39 = uVar39 + 0x20;
          pauVar37 = pauVar37 + 3;
        } while (uVar31 != uVar39);
        if (param_5 == uVar31) {
          return;
        }
        uVar39 = uVar31;
        if ((param_5 & 0x18) == 0) goto LAB_1800190a4;
      }
      auVar56 = _DAT_1804e13e0;
      uVar31 = param_5 & 0xfffffffffffffff8;
      pauVar36 = (undefined1 (*) [16])(*param_1 + uVar39 * 3);
      auVar44[1] = DAT_1804daba6;
      auVar44[0] = DAT_1804daba6;
      auVar44[2] = DAT_1804daba6;
      auVar44[3] = DAT_1804daba6;
      auVar44[4] = DAT_1804daba6;
      auVar44[5] = DAT_1804daba6;
      auVar44[6] = DAT_1804daba6;
      auVar44[7] = DAT_1804daba6;
      auVar44[8] = DAT_1804daba6;
      auVar44[9] = DAT_1804daba6;
      auVar44[10] = DAT_1804daba6;
      auVar44[0xb] = DAT_1804daba6;
      auVar44[0xc] = DAT_1804daba6;
      auVar44[0xd] = DAT_1804daba6;
      auVar44[0xe] = DAT_1804daba6;
      auVar44[0xf] = DAT_1804daba6;
      do {
        auVar55._8_8_ = 0;
        auVar55._0_8_ = *(ulonglong *)((longlong)param_3 + uVar39);
        auVar55 = auVar55 ^ auVar44;
        auVar58._0_16_ = ZEXT116(0) * auVar55 + ZEXT116(1) * auVar55;
        auVar58._16_16_ = ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) + ZEXT116(1) * auVar55;
        auVar51 = vpshufb_avx2(auVar58,auVar56);
        *(longlong *)pauVar36[1] = auVar51._16_8_;
        *pauVar36 = auVar51._0_16_;
        uVar39 = uVar39 + 8;
        pauVar36 = (undefined1 (*) [16])(pauVar36[1] + 8);
      } while (uVar31 != uVar39);
      if (param_5 == uVar31) {
        return;
      }
      goto LAB_1800190a4;
    }
  }
  uVar31 = 0;
LAB_1800190a4:
  uVar39 = uVar31;
  if ((param_5 & 1) != 0) {
    cVar13 = *(char *)((longlong)param_3 + uVar31);
    *(undefined2 *)(*param_1 + uVar31 * 3) = 0;
    (*param_1)[uVar31 * 3 + 2] = cVar13 + -0x80;
    uVar39 = uVar31 | 1;
  }
  if (param_5 != (uVar31 | 1)) {
    pcVar28 = *param_1 + uVar39 * 3 + 5;
    do {
      cVar13 = *(char *)((longlong)param_3 + uVar39);
      pcVar28[-5] = '\0';
      pcVar28[-4] = '\0';
      pcVar28[-3] = cVar13 + -0x80;
      cVar13 = *(char *)((longlong)param_3 + uVar39 + 1);
      pcVar28[-2] = '\0';
      pcVar28[-1] = '\0';
      *pcVar28 = cVar13 + -0x80;
      uVar39 = uVar39 + 2;
      pcVar28 = pcVar28 + 6;
    } while (param_5 != uVar39);
  }
  return;
switchD_1800189c0_caseD_3:
  if (param_5 == 0) {
    return;
  }
  if (0x17 < param_5) {
    auVar15._8_8_ = 0;
    auVar15._0_8_ = param_5 - 1;
    lVar29 = SUB168(auVar15 * ZEXT816(3),0);
    bVar40 = SUB168(auVar15 * ZEXT816(3),8) != 0;
    uVar33 = 0;
    if ((((*param_1 + lVar29 + 1 < *param_1 + 1) || (bVar40)) ||
        (*param_1 + lVar29 + 2 < *param_1 + 2)) || (uVar33 = 0, bVar40)) goto LAB_180018b70;
    if (((undefined1 (*) [32])((longlong)param_3 + param_5 * 4) <= param_1) ||
       (*param_1 + param_5 * 3 <= param_3)) {
      uVar33 = param_5 & 0xfffffffffffffff8;
      auVar63._4_4_ = DAT_1804e13c0;
      auVar63._0_4_ = DAT_1804e13c0;
      auVar63._8_4_ = DAT_1804e13c0;
      auVar63._12_4_ = DAT_1804e13c0;
      auVar63._16_4_ = DAT_1804e13c0;
      auVar63._20_4_ = DAT_1804e13c0;
      auVar63._24_4_ = DAT_1804e13c0;
      auVar63._28_4_ = DAT_1804e13c0;
      auVar50._4_4_ = DAT_1804e1290;
      auVar50._0_4_ = DAT_1804e1290;
      auVar50._8_4_ = DAT_1804e1290;
      auVar50._12_4_ = DAT_1804e1290;
      auVar50._16_4_ = DAT_1804e1290;
      auVar50._20_4_ = DAT_1804e1290;
      auVar50._24_4_ = DAT_1804e1290;
      auVar50._28_4_ = DAT_1804e1290;
      auVar61._4_4_ = DAT_1804e1538;
      auVar61._0_4_ = DAT_1804e1538;
      auVar61._8_4_ = DAT_1804e1538;
      auVar61._12_4_ = DAT_1804e1538;
      auVar61._16_4_ = DAT_1804e1538;
      auVar61._20_4_ = DAT_1804e1538;
      auVar61._24_4_ = DAT_1804e1538;
      auVar61._28_4_ = DAT_1804e1538;
      uVar30 = 0;
      pauVar37 = param_1;
      do {
        auVar56 = *(undefined1 (*) [32])((longlong)param_3 + uVar30 * 4);
        auVar75 = vcmpps_avx(auVar56,auVar63,1);
        auVar56 = vminps_avx(auVar50,auVar56);
        auVar74._0_4_ = (int)(auVar56._0_4_ * fVar18);
        auVar74._4_4_ = (int)(auVar56._4_4_ * fVar18);
        auVar74._8_4_ = (int)(auVar56._8_4_ * fVar18);
        auVar74._12_4_ = (int)(auVar56._12_4_ * fVar18);
        auVar74._16_4_ = (int)(auVar56._16_4_ * fVar18);
        auVar74._20_4_ = (int)(auVar56._20_4_ * fVar18);
        auVar74._24_4_ = (int)(auVar56._24_4_ * fVar18);
        auVar74._28_4_ = (int)auVar56._28_4_;
        auVar56 = vblendvps_avx(auVar74,auVar61,auVar75);
        auVar75 = vpsrld_avx2(auVar56,0x10);
        auVar41 = vpshufb_avx(auVar75._16_16_,ZEXT416(uVar32));
        auVar59 = vpshufb_avx(auVar75._0_16_,ZEXT416(uVar32));
        auVar69 = vpunpckldq_avx(auVar59,auVar41);
        auVar56 = vpshufb_avx2(auVar56,auVar51);
        auVar41 = vpackuswb_avx(auVar56._0_16_,auVar56._16_16_);
        auVar15 = vpshufd_avx(auVar41,0xd8);
        auVar41 = vpshufb_avx(auVar69,auVar19);
        auVar59 = vpshufb_avx(auVar15,auVar20);
        auVar41 = vpor_avx(auVar59,auVar41);
        auVar71._8_8_ = 0;
        auVar71._0_8_ = uVar31;
        auVar59 = vpshufb_avx(auVar69,auVar71);
        auVar69._8_8_ = 0;
        auVar69._0_8_ = uVar39;
        auVar15 = vpshufb_avx(auVar15,auVar69);
        auVar59 = vpor_avx(auVar15,auVar59);
        *(longlong *)(*pauVar37 + 0x10) = auVar59._0_8_;
        *(undefined1 (*) [16])*pauVar37 = auVar41;
        uVar30 = uVar30 + 8;
        pauVar37 = (undefined1 (*) [32])(*pauVar37 + 0x18);
      } while (uVar33 != uVar30);
      if (param_5 == uVar33) {
        return;
      }
      goto LAB_180018b70;
    }
  }
  uVar33 = 0;
LAB_180018b70:
  fVar3 = DAT_1804e1534;
  fVar24 = DAT_1804e13c0;
  uVar32 = DAT_1804e1290;
  puVar27 = *param_1 + uVar33 * 3 + 2;
  do {
    fVar2 = *(float *)((longlong)param_3 + uVar33 * 4);
    iVar35 = -0x7fffff;
    if (fVar24 <= fVar2) {
      auVar41 = vminss_avx(ZEXT416(uVar32),ZEXT416((uint)fVar2));
      iVar35 = (int)(auVar41._0_4_ * fVar3);
    }
    puVar27[-2] = (char)iVar35;
    puVar27[-1] = (char)((uint)iVar35 >> 8);
    *puVar27 = (char)((uint)iVar35 >> 0x10);
    uVar33 = uVar33 + 1;
    puVar27 = puVar27 + 3;
  } while (param_5 != uVar33);
  return;
}



=== FUN_1801b3200 @ 1801b3200  (size 5316) === (recovered: Ghidra 11.4.3, style=decompile, extent 5316 B, v1143-jython.log)

void FUN_1801b3200(undefined4 *param_1,longlong *param_2,uint param_3,int param_4,float *param_5)

{
  byte bVar1;
  char *_Str;
  longlong lVar2;
  ulonglong uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  int iVar12;
  int iVar13;
  size_t sVar14;
  uint uVar15;
  longlong lVar16;
  ulonglong uVar17;
  uint uVar18;
  ulonglong uVar19;
  undefined4 *puVar20;
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [64];
  undefined1 auVar26 [64];
  undefined1 auVar27 [64];
  undefined1 auVar28 [64];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  undefined1 in_ZMM6 [64];
  undefined1 auVar45 [64];
  undefined1 local_f8 [24];
  undefined4 *local_e0;
  longlong *local_d8;
  undefined4 *local_d0;
  float *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [16];

  local_b8 = in_ZMM6._0_16_;
  local_c0 = 0xfffffffffffffffe;
  local_c8 = param_5;
  puVar20 = param_1 + 6;
  iVar12 = _Mtx_lock();
  if (iVar12 == 0) {
    if (param_1[0x19] != 0x7fffffff) {
      _Str = (char *)*param_2;
      if ((*(char *)(param_1 + 0x23) == '\0') &&
         (lVar2 = param_2[1], *(longlong *)(param_1 + 0x1909a) == lVar2)) {
        if (lVar2 != 0) {
          lVar16 = 0;
          do {
            if (*(char *)((longlong)param_1 + lVar16 + 0x64168) != _Str[lVar16]) goto LAB_1801b3319;
            lVar16 = lVar16 + 1;
          } while (lVar2 != lVar16);
        }
        if ((param_1[0x22] == param_3) && (param_1[0x25] == param_4)) {
          if (((float)param_1[0x26] == *local_c8) && (!NAN((float)param_1[0x26]) && !NAN(*local_c8))
             ) {
            if (((float)param_1[0x27] == local_c8[1]) &&
               (!NAN((float)param_1[0x27]) && !NAN(local_c8[1]))) {
              if (((float)param_1[0x28] == local_c8[2]) &&
                 (!NAN((float)param_1[0x28]) && !NAN(local_c8[2]))) goto LAB_1801b4691;
            }
          }
        }
      }
LAB_1801b3319:
      sVar14 = strlen(_Str);
      local_e0 = puVar20;
      if (0xff < sVar14) goto LAB_1801b40de;
      memcpy(param_1 + 0x1905a,_Str,sVar14 + 1);
      *(size_t *)(param_1 + 0x1909a) = sVar14;
      *(undefined1 *)(param_1 + 0x23) = 0;
      param_1[0x22] = param_3;
      param_1[0x25] = param_4;
      *(undefined8 *)(param_1 + 0x26) = *(undefined8 *)local_c8;
      param_1[0x28] = local_c8[2];
      local_d8 = param_2;
      local_d0 = param_1;
      if (param_3 == 0) {
        uVar3 = param_2[1];
        if (uVar3 == 0) {
LAB_1801b33f8:
          param_3 = 2;
        }
        else {
          lVar2 = *(longlong *)(param_1 + 4);
          auVar4 = vpcmpeqd_avx(ZEXT816(0) << 0x40,*(undefined1 (*) [16])(lVar2 + 0x40000));
          if ((((auVar4 >> 0x1f & (undefined1  [16])0x1) != (undefined1  [16])0x0 ||
               (auVar4 >> 0x3f & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
              (auVar4 >> 0x5f & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
              auVar4[0xf] < '\0') goto LAB_1801b33f8;
          lVar16 = *param_2;
          if (uVar3 < 8) {
            uVar17 = 0;
            param_3 = 0;
LAB_1801b37c0:
            do {
              param_3 = param_3 + *(int *)(lVar2 + 0x40010 +
                                          (ulonglong)*(byte *)(lVar16 + uVar17) * 4);
              uVar17 = uVar17 + 1;
joined_r0x0001801b37b7:
            } while (uVar3 != uVar17);
          }
          else {
            if (uVar3 < 0x20) {
              uVar17 = 0;
              param_3 = 0;
LAB_1801b36da:
              auVar45 = ZEXT464(param_3);
              do {
                auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                      (ulonglong)*(byte *)(lVar16 + 4 + uVar17) * 4)
                                            ),*(undefined4 *)
                                               (lVar2 + 0x40010 +
                                               (ulonglong)*(byte *)(lVar16 + 5 + uVar17) * 4),1);
                auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 6 + uVar17) * 4),2);
                auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 7 + uVar17) * 4),3);
                auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                       (ulonglong)*(byte *)(lVar16 + uVar17) * 4)),
                                      *(undefined4 *)
                                       (lVar2 + 0x40010 +
                                       (ulonglong)*(byte *)(lVar16 + 1 + uVar17) * 4),1);
                auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                               (lVar2 + 0x40010 +
                                               (ulonglong)*(byte *)(lVar16 + 2 + uVar17) * 4),2);
                auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                               (lVar2 + 0x40010 +
                                               (ulonglong)*(byte *)(lVar16 + 3 + uVar17) * 4),3);
                auVar21._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
                auVar21._16_16_ = ZEXT116(1) * auVar4;
                auVar29 = vpaddd_avx2(auVar21,auVar45._0_32_);
                auVar45 = ZEXT3264(auVar29);
                uVar17 = uVar17 + 8;
              } while ((uVar3 & 0xfffffffffffffff8) != uVar17);
              auVar4 = vpaddd_avx(auVar29._0_16_,auVar29._16_16_);
              auVar11 = vpshufd_avx(auVar4,0xee);
              auVar4 = vpaddd_avx(auVar4,auVar11);
              auVar11 = vpshufd_avx(auVar4,0x55);
              auVar4 = vpaddd_avx(auVar4,auVar11);
              param_3 = auVar4._0_4_;
              uVar17 = uVar3 & 0xfffffffffffffff8;
              goto joined_r0x0001801b37b7;
            }
            uVar17 = uVar3 & 0xffffffffffffffe0;
            auVar45 = ZEXT1664((undefined1  [16])0x0);
            uVar19 = 0;
            auVar25 = ZEXT1664((undefined1  [16])0x0);
            auVar26 = ZEXT1664((undefined1  [16])0x0);
            auVar28 = ZEXT1664((undefined1  [16])0x0);
            do {
              auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                    (ulonglong)*(byte *)(lVar16 + 4 + uVar19) * 4)),
                                   *(undefined4 *)
                                    (lVar2 + 0x40010 + (ulonglong)*(byte *)(lVar16 + 5 + uVar19) * 4
                                    ),1);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (lVar2 + 0x40010 +
                                           (ulonglong)*(byte *)(lVar16 + 6 + uVar19) * 4),2);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (lVar2 + 0x40010 +
                                           (ulonglong)*(byte *)(lVar16 + 7 + uVar19) * 4),3);
              auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                     (ulonglong)*(byte *)(lVar16 + uVar19) * 4)),
                                    *(undefined4 *)
                                     (lVar2 + 0x40010 +
                                     (ulonglong)*(byte *)(lVar16 + 1 + uVar19) * 4),1);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 2 + uVar19) * 4),2);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 3 + uVar19) * 4),3);
              auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                    (ulonglong)*(byte *)(lVar16 + 0xc + uVar19) * 4)
                                          ),*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 0xd + uVar19) * 4),1);
              auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                           (lVar2 + 0x40010 +
                                           (ulonglong)*(byte *)(lVar16 + 0xe + uVar19) * 4),2);
              auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                           (lVar2 + 0x40010 +
                                           (ulonglong)*(byte *)(lVar16 + 0xf + uVar19) * 4),3);
              auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                    (ulonglong)*(byte *)(lVar16 + 8 + uVar19) * 4)),
                                   *(undefined4 *)
                                    (lVar2 + 0x40010 + (ulonglong)*(byte *)(lVar16 + 9 + uVar19) * 4
                                    ),1);
              auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                           (lVar2 + 0x40010 +
                                           (ulonglong)*(byte *)(lVar16 + 10 + uVar19) * 4),2);
              auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                           (lVar2 + 0x40010 +
                                           (ulonglong)*(byte *)(lVar16 + 0xb + uVar19) * 4),3);
              auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                    (ulonglong)*(byte *)(lVar16 + 0x14 + uVar19) * 4
                                                    )),
                                   *(undefined4 *)
                                    (lVar2 + 0x40010 +
                                    (ulonglong)*(byte *)(lVar16 + 0x15 + uVar19) * 4),1);
              auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                           (lVar2 + 0x40010 +
                                           (ulonglong)*(byte *)(lVar16 + 0x16 + uVar19) * 4),2);
              auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                           (lVar2 + 0x40010 +
                                           (ulonglong)*(byte *)(lVar16 + 0x17 + uVar19) * 4),3);
              auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                    (ulonglong)*(byte *)(lVar16 + 0x10 + uVar19) * 4
                                                    )),
                                   *(undefined4 *)
                                    (lVar2 + 0x40010 +
                                    (ulonglong)*(byte *)(lVar16 + 0x11 + uVar19) * 4),1);
              auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                           (lVar2 + 0x40010 +
                                           (ulonglong)*(byte *)(lVar16 + 0x12 + uVar19) * 4),2);
              auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                           (lVar2 + 0x40010 +
                                           (ulonglong)*(byte *)(lVar16 + 0x13 + uVar19) * 4),3);
              auVar9 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                    (ulonglong)*(byte *)(lVar16 + 0x1c + uVar19) * 4
                                                    )),
                                   *(undefined4 *)
                                    (lVar2 + 0x40010 +
                                    (ulonglong)*(byte *)(lVar16 + 0x1d + uVar19) * 4),1);
              auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                           (lVar2 + 0x40010 +
                                           (ulonglong)*(byte *)(lVar16 + 0x1e + uVar19) * 4),2);
              auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                           (lVar2 + 0x40010 +
                                           (ulonglong)*(byte *)(lVar16 + 0x1f + uVar19) * 4),3);
              auVar10 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                     (ulonglong)*(byte *)(lVar16 + 0x18 + uVar19) *
                                                     4)),
                                    *(undefined4 *)
                                     (lVar2 + 0x40010 +
                                     (ulonglong)*(byte *)(lVar16 + 0x19 + uVar19) * 4),1);
              auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 0x1a + uVar19) * 4),2);
              auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 0x1b + uVar19) * 4),3);
              auVar29._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
              auVar29._16_16_ = ZEXT116(1) * auVar4;
              auVar29 = vpaddd_avx2(auVar29,auVar45._0_32_);
              auVar45 = ZEXT3264(auVar29);
              auVar30._0_16_ = ZEXT116(0) * auVar5 + ZEXT116(1) * auVar6;
              auVar30._16_16_ = ZEXT116(1) * auVar5;
              auVar30 = vpaddd_avx2(auVar30,auVar25._0_32_);
              auVar25 = ZEXT3264(auVar30);
              auVar31._0_16_ = ZEXT116(0) * auVar7 + ZEXT116(1) * auVar8;
              auVar31._16_16_ = ZEXT116(1) * auVar7;
              auVar31 = vpaddd_avx2(auVar31,auVar26._0_32_);
              auVar26 = ZEXT3264(auVar31);
              auVar32._0_16_ = ZEXT116(0) * auVar9 + ZEXT116(1) * auVar10;
              auVar32._16_16_ = ZEXT116(1) * auVar9;
              auVar32 = vpaddd_avx2(auVar32,auVar28._0_32_);
              auVar28 = ZEXT3264(auVar32);
              uVar19 = uVar19 + 0x20;
            } while (uVar17 != uVar19);
            auVar29 = vpaddd_avx2(auVar30,auVar29);
            auVar29 = vpaddd_avx2(auVar31,auVar29);
            auVar29 = vpaddd_avx2(auVar32,auVar29);
            auVar4 = vpaddd_avx(auVar29._0_16_,auVar29._16_16_);
            auVar11 = vpshufd_avx(auVar4,0xee);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            auVar11 = vpshufd_avx(auVar4,0x55);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            param_3 = auVar4._0_4_;
            if (uVar3 != uVar17) {
              if ((uVar3 & 0x18) != 0) goto LAB_1801b36da;
              goto LAB_1801b37c0;
            }
          }
          param_3 = param_3 + 2;
          if (0x2492 < param_3) {
            FUN_180134460(local_f8,"Sprite dimensions exceed fixed voxel capacity");
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(local_f8,(ThrowInfo *)&DAT_18053fc90);
          }
        }
        param_1[0x2a] = 0;
        param_1[0x2b] = param_3;
        *(undefined8 *)(param_1 + 0x2c) = 0x10000000e;
        uVar18 = 0;
        memset(param_1 + 0x1802e,0,0x4000);
        if (param_3 != 0) goto LAB_1801b382e;
      }
      else {
        if (0x2492 < param_3) {
          FUN_180134460(local_f8,"Sprite dimensions exceed fixed voxel capacity");
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_f8,(ThrowInfo *)&DAT_18053fc90);
        }
        param_1[0x2a] = 0;
        param_1[0x2b] = param_3;
        *(undefined8 *)(param_1 + 0x2c) = 0x10000000e;
        memset(param_1 + 0x1802e,0,0x4000);
LAB_1801b382e:
        uVar18 = param_3;
        memset(param_1 + 0x2e,0,(ulonglong)(uVar18 * 0x2a));
      }
      puVar20 = param_1 + 0x2a;
      memset(param_1 + 0x1802e,0,0x4000);
      if (param_4 == 2) {
        uVar3 = param_2[1];
        if (uVar3 != 0) {
          lVar2 = *(longlong *)(local_d0 + 4);
          lVar16 = *local_d8;
          auVar45 = ZEXT1664((undefined1  [16])0x0);
          auVar4 = vpcmpeqd_avx((undefined1  [16])0x0,*(undefined1 (*) [16])(lVar2 + 0x40000));
          uVar15 = 0xffffffff;
          if ((((auVar4 >> 0x1f & (undefined1  [16])0x1) == (undefined1  [16])0x0 &&
               (auVar4 >> 0x3f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
              (auVar4 >> 0x5f & (undefined1  [16])0x1) == (undefined1  [16])0x0) && -1 < auVar4[0xf]
             ) {
            if (uVar3 < 8) {
              uVar19 = 0;
              uVar15 = 0;
LAB_1801b41d6:
              do {
                uVar15 = uVar15 + *(int *)(lVar2 + 0x40010 +
                                          (ulonglong)*(byte *)(lVar16 + uVar19) * 4);
                uVar19 = uVar19 + 1;
LAB_1801b41e7:
              } while (uVar3 != uVar19);
            }
            else {
              if (uVar3 < 0x20) {
                uVar15 = 0;
                uVar17 = 0;
LAB_1801b3fed:
                uVar19 = uVar3 & 0xfffffffffffffff8;
                auVar25 = ZEXT464(uVar15);
                do {
                  auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                        (ulonglong)*(byte *)(lVar16 + 4 + uVar17) *
                                                        4)),
                                       *(undefined4 *)
                                        (lVar2 + 0x40010 +
                                        (ulonglong)*(byte *)(lVar16 + 5 + uVar17) * 4),1);
                  auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                               (lVar2 + 0x40010 +
                                               (ulonglong)*(byte *)(lVar16 + 6 + uVar17) * 4),2);
                  auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                               (lVar2 + 0x40010 +
                                               (ulonglong)*(byte *)(lVar16 + 7 + uVar17) * 4),3);
                  auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                         (ulonglong)*(byte *)(lVar16 + uVar17) * 4))
                                        ,*(undefined4 *)
                                          (lVar2 + 0x40010 +
                                          (ulonglong)*(byte *)(lVar16 + 1 + uVar17) * 4),1);
                  auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                                 (lVar2 + 0x40010 +
                                                 (ulonglong)*(byte *)(lVar16 + 2 + uVar17) * 4),2);
                  auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                                 (lVar2 + 0x40010 +
                                                 (ulonglong)*(byte *)(lVar16 + 3 + uVar17) * 4),3);
                  auVar23._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
                  auVar23._16_16_ = ZEXT116(1) * auVar4;
                  auVar29 = vpaddd_avx2(auVar23,auVar25._0_32_);
                  auVar25 = ZEXT3264(auVar29);
                  uVar17 = uVar17 + 8;
                } while (uVar19 != uVar17);
                auVar4 = vpaddd_avx(auVar29._0_16_,auVar29._16_16_);
                auVar11 = vpshufd_avx(auVar4,0xee);
                auVar4 = vpaddd_avx(auVar4,auVar11);
                auVar11 = vpshufd_avx(auVar4,0x55);
                auVar4 = vpaddd_avx(auVar4,auVar11);
                uVar15 = auVar4._0_4_;
                goto LAB_1801b41e7;
              }
              uVar19 = uVar3 & 0xffffffffffffffe0;
              auVar25 = ZEXT1664((undefined1  [16])0x0);
              uVar17 = 0;
              auVar26 = ZEXT1664((undefined1  [16])0x0);
              auVar28 = ZEXT1664((undefined1  [16])0x0);
              auVar27 = ZEXT1664((undefined1  [16])0x0);
              do {
                auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                      (ulonglong)*(byte *)(lVar16 + 4 + uVar17) * 4)
                                            ),*(undefined4 *)
                                               (lVar2 + 0x40010 +
                                               (ulonglong)*(byte *)(lVar16 + 5 + uVar17) * 4),1);
                auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 6 + uVar17) * 4),2);
                auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 7 + uVar17) * 4),3);
                auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                       (ulonglong)*(byte *)(lVar16 + uVar17) * 4)),
                                      *(undefined4 *)
                                       (lVar2 + 0x40010 +
                                       (ulonglong)*(byte *)(lVar16 + 1 + uVar17) * 4),1);
                auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                               (lVar2 + 0x40010 +
                                               (ulonglong)*(byte *)(lVar16 + 2 + uVar17) * 4),2);
                auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                               (lVar2 + 0x40010 +
                                               (ulonglong)*(byte *)(lVar16 + 3 + uVar17) * 4),3);
                auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                      (ulonglong)*(byte *)(lVar16 + 0xc + uVar17) *
                                                      4)),
                                     *(undefined4 *)
                                      (lVar2 + 0x40010 +
                                      (ulonglong)*(byte *)(lVar16 + 0xd + uVar17) * 4),1);
                auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 0xe + uVar17) * 4),2);
                auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 0xf + uVar17) * 4),3);
                auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                      (ulonglong)*(byte *)(lVar16 + 8 + uVar17) * 4)
                                            ),*(undefined4 *)
                                               (lVar2 + 0x40010 +
                                               (ulonglong)*(byte *)(lVar16 + 9 + uVar17) * 4),1);
                auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 10 + uVar17) * 4),2);
                auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 0xb + uVar17) * 4),3);
                auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                      (ulonglong)*(byte *)(lVar16 + 0x14 + uVar17) *
                                                      4)),
                                     *(undefined4 *)
                                      (lVar2 + 0x40010 +
                                      (ulonglong)*(byte *)(lVar16 + 0x15 + uVar17) * 4),1);
                auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 0x16 + uVar17) * 4),2);
                auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 0x17 + uVar17) * 4),3);
                auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                      (ulonglong)*(byte *)(lVar16 + 0x10 + uVar17) *
                                                      4)),
                                     *(undefined4 *)
                                      (lVar2 + 0x40010 +
                                      (ulonglong)*(byte *)(lVar16 + 0x11 + uVar17) * 4),1);
                auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 0x12 + uVar17) * 4),2);
                auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 0x13 + uVar17) * 4),3);
                auVar9 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                      (ulonglong)*(byte *)(lVar16 + 0x1c + uVar17) *
                                                      4)),
                                     *(undefined4 *)
                                      (lVar2 + 0x40010 +
                                      (ulonglong)*(byte *)(lVar16 + 0x1d + uVar17) * 4),1);
                auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 0x1e + uVar17) * 4),2);
                auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 0x1f + uVar17) * 4),3);
                auVar10 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                       (ulonglong)*(byte *)(lVar16 + 0x18 + uVar17)
                                                       * 4)),
                                      *(undefined4 *)
                                       (lVar2 + 0x40010 +
                                       (ulonglong)*(byte *)(lVar16 + 0x19 + uVar17) * 4),1);
                auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                               (lVar2 + 0x40010 +
                                               (ulonglong)*(byte *)(lVar16 + 0x1a + uVar17) * 4),2);
                auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                               (lVar2 + 0x40010 +
                                               (ulonglong)*(byte *)(lVar16 + 0x1b + uVar17) * 4),3);
                auVar37._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
                auVar37._16_16_ = ZEXT116(1) * auVar4;
                auVar29 = vpaddd_avx2(auVar37,auVar25._0_32_);
                auVar25 = ZEXT3264(auVar29);
                auVar38._0_16_ = ZEXT116(0) * auVar5 + ZEXT116(1) * auVar6;
                auVar38._16_16_ = ZEXT116(1) * auVar5;
                auVar30 = vpaddd_avx2(auVar38,auVar26._0_32_);
                auVar26 = ZEXT3264(auVar30);
                auVar39._0_16_ = ZEXT116(0) * auVar7 + ZEXT116(1) * auVar8;
                auVar39._16_16_ = ZEXT116(1) * auVar7;
                auVar31 = vpaddd_avx2(auVar39,auVar28._0_32_);
                auVar28 = ZEXT3264(auVar31);
                auVar40._0_16_ = ZEXT116(0) * auVar9 + ZEXT116(1) * auVar10;
                auVar40._16_16_ = ZEXT116(1) * auVar9;
                auVar32 = vpaddd_avx2(auVar40,auVar27._0_32_);
                auVar27 = ZEXT3264(auVar32);
                uVar17 = uVar17 + 0x20;
              } while (uVar19 != uVar17);
              auVar29 = vpaddd_avx2(auVar30,auVar29);
              auVar29 = vpaddd_avx2(auVar31,auVar29);
              auVar29 = vpaddd_avx2(auVar32,auVar29);
              auVar4 = vpaddd_avx(auVar29._0_16_,auVar29._16_16_);
              auVar11 = vpshufd_avx(auVar4,0xee);
              auVar4 = vpaddd_avx(auVar4,auVar11);
              auVar11 = vpshufd_avx(auVar4,0x55);
              auVar4 = vpaddd_avx(auVar4,auVar11);
              uVar15 = auVar4._0_4_;
              if (uVar3 != uVar19) {
                uVar17 = uVar19;
                if ((uVar3 & 0x18) != 0) goto LAB_1801b3fed;
                goto LAB_1801b41d6;
              }
            }
            uVar15 = ~uVar15;
          }
          iVar12 = uVar15 + uVar18;
          uVar17 = 0;
          do {
            bVar1 = *(byte *)(lVar16 + uVar17);
            auVar45 = ZEXT1664(auVar45._0_16_);
            FUN_1801e2840(lVar2,(ulonglong)bVar1,puVar20,iVar12,0,0,1,local_c8);
            auVar4 = vpcmpeqd_avx(auVar45._0_16_,*(undefined1 (*) [16])(lVar2 + 0x40000));
            iVar13 = 0;
            if ((((auVar4 >> 0x1f & (undefined1  [16])0x1) == (undefined1  [16])0x0 &&
                 (auVar4 >> 0x3f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
                (auVar4 >> 0x5f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
                -1 < auVar4[0xf]) {
              iVar13 = *(int *)(lVar2 + 0x40010 + (ulonglong)bVar1 * 4);
            }
            iVar12 = iVar12 + iVar13;
            uVar17 = uVar17 + 1;
          } while (uVar17 < uVar3);
        }
      }
      else if (param_4 == 1) {
        uVar3 = param_2[1];
        if (uVar3 != 0) {
          lVar2 = *(longlong *)(local_d0 + 4);
          lVar16 = *local_d8;
          auVar45 = ZEXT1664((undefined1  [16])0x0);
          auVar4 = vpcmpeqd_avx((undefined1  [16])0x0,*(undefined1 (*) [16])(lVar2 + 0x40000));
          uVar15 = 0xffffffff;
          if ((((auVar4 >> 0x1f & (undefined1  [16])0x1) == (undefined1  [16])0x0 &&
               (auVar4 >> 0x3f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
              (auVar4 >> 0x5f & (undefined1  [16])0x1) == (undefined1  [16])0x0) && -1 < auVar4[0xf]
             ) {
            if (uVar3 < 8) {
              uVar19 = 0;
              uVar15 = 0;
LAB_1801b4141:
              do {
                uVar15 = uVar15 + *(int *)(lVar2 + 0x40010 +
                                          (ulonglong)*(byte *)(lVar16 + uVar19) * 4);
                uVar19 = uVar19 + 1;
LAB_1801b4152:
              } while (uVar3 != uVar19);
            }
            else {
              if (uVar3 < 0x20) {
                uVar15 = 0;
                uVar17 = 0;
LAB_1801b3c6c:
                uVar19 = uVar3 & 0xfffffffffffffff8;
                auVar25 = ZEXT464(uVar15);
                do {
                  auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                        (ulonglong)*(byte *)(lVar16 + 4 + uVar17) *
                                                        4)),
                                       *(undefined4 *)
                                        (lVar2 + 0x40010 +
                                        (ulonglong)*(byte *)(lVar16 + 5 + uVar17) * 4),1);
                  auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                               (lVar2 + 0x40010 +
                                               (ulonglong)*(byte *)(lVar16 + 6 + uVar17) * 4),2);
                  auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                               (lVar2 + 0x40010 +
                                               (ulonglong)*(byte *)(lVar16 + 7 + uVar17) * 4),3);
                  auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                         (ulonglong)*(byte *)(lVar16 + uVar17) * 4))
                                        ,*(undefined4 *)
                                          (lVar2 + 0x40010 +
                                          (ulonglong)*(byte *)(lVar16 + 1 + uVar17) * 4),1);
                  auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                                 (lVar2 + 0x40010 +
                                                 (ulonglong)*(byte *)(lVar16 + 2 + uVar17) * 4),2);
                  auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                                 (lVar2 + 0x40010 +
                                                 (ulonglong)*(byte *)(lVar16 + 3 + uVar17) * 4),3);
                  auVar22._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
                  auVar22._16_16_ = ZEXT116(1) * auVar4;
                  auVar29 = vpaddd_avx2(auVar22,auVar25._0_32_);
                  auVar25 = ZEXT3264(auVar29);
                  uVar17 = uVar17 + 8;
                } while (uVar19 != uVar17);
                auVar4 = vpaddd_avx(auVar29._0_16_,auVar29._16_16_);
                auVar11 = vpshufd_avx(auVar4,0xee);
                auVar4 = vpaddd_avx(auVar4,auVar11);
                auVar11 = vpshufd_avx(auVar4,0x55);
                auVar4 = vpaddd_avx(auVar4,auVar11);
                uVar15 = auVar4._0_4_;
                goto LAB_1801b4152;
              }
              uVar19 = uVar3 & 0xffffffffffffffe0;
              auVar25 = ZEXT1664((undefined1  [16])0x0);
              uVar17 = 0;
              auVar26 = ZEXT1664((undefined1  [16])0x0);
              auVar28 = ZEXT1664((undefined1  [16])0x0);
              auVar27 = ZEXT1664((undefined1  [16])0x0);
              do {
                auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                      (ulonglong)*(byte *)(lVar16 + 4 + uVar17) * 4)
                                            ),*(undefined4 *)
                                               (lVar2 + 0x40010 +
                                               (ulonglong)*(byte *)(lVar16 + 5 + uVar17) * 4),1);
                auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 6 + uVar17) * 4),2);
                auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 7 + uVar17) * 4),3);
                auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                       (ulonglong)*(byte *)(lVar16 + uVar17) * 4)),
                                      *(undefined4 *)
                                       (lVar2 + 0x40010 +
                                       (ulonglong)*(byte *)(lVar16 + 1 + uVar17) * 4),1);
                auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                               (lVar2 + 0x40010 +
                                               (ulonglong)*(byte *)(lVar16 + 2 + uVar17) * 4),2);
                auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                               (lVar2 + 0x40010 +
                                               (ulonglong)*(byte *)(lVar16 + 3 + uVar17) * 4),3);
                auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                      (ulonglong)*(byte *)(lVar16 + 0xc + uVar17) *
                                                      4)),
                                     *(undefined4 *)
                                      (lVar2 + 0x40010 +
                                      (ulonglong)*(byte *)(lVar16 + 0xd + uVar17) * 4),1);
                auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 0xe + uVar17) * 4),2);
                auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 0xf + uVar17) * 4),3);
                auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                      (ulonglong)*(byte *)(lVar16 + 8 + uVar17) * 4)
                                            ),*(undefined4 *)
                                               (lVar2 + 0x40010 +
                                               (ulonglong)*(byte *)(lVar16 + 9 + uVar17) * 4),1);
                auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 10 + uVar17) * 4),2);
                auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 0xb + uVar17) * 4),3);
                auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                      (ulonglong)*(byte *)(lVar16 + 0x14 + uVar17) *
                                                      4)),
                                     *(undefined4 *)
                                      (lVar2 + 0x40010 +
                                      (ulonglong)*(byte *)(lVar16 + 0x15 + uVar17) * 4),1);
                auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 0x16 + uVar17) * 4),2);
                auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 0x17 + uVar17) * 4),3);
                auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                      (ulonglong)*(byte *)(lVar16 + 0x10 + uVar17) *
                                                      4)),
                                     *(undefined4 *)
                                      (lVar2 + 0x40010 +
                                      (ulonglong)*(byte *)(lVar16 + 0x11 + uVar17) * 4),1);
                auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 0x12 + uVar17) * 4),2);
                auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 0x13 + uVar17) * 4),3);
                auVar9 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                      (ulonglong)*(byte *)(lVar16 + 0x1c + uVar17) *
                                                      4)),
                                     *(undefined4 *)
                                      (lVar2 + 0x40010 +
                                      (ulonglong)*(byte *)(lVar16 + 0x1d + uVar17) * 4),1);
                auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 0x1e + uVar17) * 4),2);
                auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 0x1f + uVar17) * 4),3);
                auVar10 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                       (ulonglong)*(byte *)(lVar16 + 0x18 + uVar17)
                                                       * 4)),
                                      *(undefined4 *)
                                       (lVar2 + 0x40010 +
                                       (ulonglong)*(byte *)(lVar16 + 0x19 + uVar17) * 4),1);
                auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                               (lVar2 + 0x40010 +
                                               (ulonglong)*(byte *)(lVar16 + 0x1a + uVar17) * 4),2);
                auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                               (lVar2 + 0x40010 +
                                               (ulonglong)*(byte *)(lVar16 + 0x1b + uVar17) * 4),3);
                auVar33._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
                auVar33._16_16_ = ZEXT116(1) * auVar4;
                auVar29 = vpaddd_avx2(auVar33,auVar25._0_32_);
                auVar25 = ZEXT3264(auVar29);
                auVar34._0_16_ = ZEXT116(0) * auVar5 + ZEXT116(1) * auVar6;
                auVar34._16_16_ = ZEXT116(1) * auVar5;
                auVar30 = vpaddd_avx2(auVar34,auVar26._0_32_);
                auVar26 = ZEXT3264(auVar30);
                auVar35._0_16_ = ZEXT116(0) * auVar7 + ZEXT116(1) * auVar8;
                auVar35._16_16_ = ZEXT116(1) * auVar7;
                auVar31 = vpaddd_avx2(auVar35,auVar28._0_32_);
                auVar28 = ZEXT3264(auVar31);
                auVar36._0_16_ = ZEXT116(0) * auVar9 + ZEXT116(1) * auVar10;
                auVar36._16_16_ = ZEXT116(1) * auVar9;
                auVar32 = vpaddd_avx2(auVar36,auVar27._0_32_);
                auVar27 = ZEXT3264(auVar32);
                uVar17 = uVar17 + 0x20;
              } while (uVar19 != uVar17);
              auVar29 = vpaddd_avx2(auVar30,auVar29);
              auVar29 = vpaddd_avx2(auVar31,auVar29);
              auVar29 = vpaddd_avx2(auVar32,auVar29);
              auVar4 = vpaddd_avx(auVar29._0_16_,auVar29._16_16_);
              auVar11 = vpshufd_avx(auVar4,0xee);
              auVar4 = vpaddd_avx(auVar4,auVar11);
              auVar11 = vpshufd_avx(auVar4,0x55);
              auVar4 = vpaddd_avx(auVar4,auVar11);
              uVar15 = auVar4._0_4_;
              if (uVar3 != uVar19) {
                uVar17 = uVar19;
                if ((uVar3 & 0x18) != 0) goto LAB_1801b3c6c;
                goto LAB_1801b4141;
              }
            }
            uVar15 = ~uVar15;
          }
          iVar12 = (int)(uVar15 + uVar18) / 2;
          uVar17 = 0;
          do {
            bVar1 = *(byte *)(lVar16 + uVar17);
            auVar45 = ZEXT1664(auVar45._0_16_);
            FUN_1801e2840(lVar2,(ulonglong)bVar1,puVar20,iVar12,0,0,1,local_c8);
            auVar4 = vpcmpeqd_avx(auVar45._0_16_,*(undefined1 (*) [16])(lVar2 + 0x40000));
            iVar13 = 0;
            if ((((auVar4 >> 0x1f & (undefined1  [16])0x1) == (undefined1  [16])0x0 &&
                 (auVar4 >> 0x3f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
                (auVar4 >> 0x5f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
                -1 < auVar4[0xf]) {
              iVar13 = *(int *)(lVar2 + 0x40010 + (ulonglong)bVar1 * 4);
            }
            iVar12 = iVar12 + iVar13;
            uVar17 = uVar17 + 1;
          } while (uVar17 < uVar3);
        }
      }
      else if ((param_4 == 0) && (uVar3 = local_d8[1], uVar3 != 0)) {
        lVar2 = *(longlong *)(local_d0 + 4);
        lVar16 = *local_d8;
        iVar12 = 0;
        auVar45 = ZEXT1664((undefined1  [16])0x0);
        uVar17 = 0;
        do {
          bVar1 = *(byte *)(lVar16 + uVar17);
          FUN_1801e2840(lVar2,(ulonglong)bVar1,puVar20,iVar12,0,0,1,local_c8);
          auVar4 = vpcmpeqd_avx(auVar45._0_16_,*(undefined1 (*) [16])(lVar2 + 0x40000));
          iVar13 = 0;
          if ((((auVar4 >> 0x1f & (undefined1  [16])0x1) == (undefined1  [16])0x0 &&
               (auVar4 >> 0x3f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
              (auVar4 >> 0x5f & (undefined1  [16])0x1) == (undefined1  [16])0x0) && -1 < auVar4[0xf]
             ) {
            iVar13 = *(int *)(lVar2 + 0x40010 + (ulonglong)bVar1 * 4);
          }
          iVar12 = iVar12 + iVar13;
          uVar17 = uVar17 + 1;
        } while (uVar17 < uVar3);
      }
      FUN_1803908d0(puVar20,0);
      uVar3 = local_d8[1];
      iVar12 = 1;
      if (uVar3 != 0) {
        lVar2 = *(longlong *)(local_d0 + 4);
        auVar4 = vpcmpeqd_avx((undefined1  [16])0x0,*(undefined1 (*) [16])(lVar2 + 0x40000));
        if ((((auVar4 >> 0x1f & (undefined1  [16])0x1) == (undefined1  [16])0x0 &&
             (auVar4 >> 0x3f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
            (auVar4 >> 0x5f & (undefined1  [16])0x1) == (undefined1  [16])0x0) && -1 < auVar4[0xf])
        {
          lVar16 = *local_d8;
          if (uVar3 < 8) {
            uVar17 = 0;
            uVar18 = 0;
LAB_1801b4660:
            do {
              uVar18 = uVar18 + *(int *)(lVar2 + 0x40010 + (ulonglong)*(byte *)(lVar16 + uVar17) * 4
                                        );
              uVar17 = uVar17 + 1;
joined_r0x0001801b4652:
            } while (uVar3 != uVar17);
          }
          else {
            if (uVar3 < 0x20) {
              uVar17 = 0;
              uVar18 = 0;
LAB_1801b457a:
              auVar45 = ZEXT464(uVar18);
              do {
                auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                      (ulonglong)*(byte *)(lVar16 + 4 + uVar17) * 4)
                                            ),*(undefined4 *)
                                               (lVar2 + 0x40010 +
                                               (ulonglong)*(byte *)(lVar16 + 5 + uVar17) * 4),1);
                auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 6 + uVar17) * 4),2);
                auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 7 + uVar17) * 4),3);
                auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                       (ulonglong)*(byte *)(lVar16 + uVar17) * 4)),
                                      *(undefined4 *)
                                       (lVar2 + 0x40010 +
                                       (ulonglong)*(byte *)(lVar16 + 1 + uVar17) * 4),1);
                auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                               (lVar2 + 0x40010 +
                                               (ulonglong)*(byte *)(lVar16 + 2 + uVar17) * 4),2);
                auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                               (lVar2 + 0x40010 +
                                               (ulonglong)*(byte *)(lVar16 + 3 + uVar17) * 4),3);
                auVar24._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
                auVar24._16_16_ = ZEXT116(1) * auVar4;
                auVar29 = vpaddd_avx2(auVar24,auVar45._0_32_);
                auVar45 = ZEXT3264(auVar29);
                uVar17 = uVar17 + 8;
              } while ((uVar3 & 0xfffffffffffffff8) != uVar17);
              auVar4 = vpaddd_avx(auVar29._0_16_,auVar29._16_16_);
              auVar11 = vpshufd_avx(auVar4,0xee);
              auVar4 = vpaddd_avx(auVar4,auVar11);
              auVar11 = vpshufd_avx(auVar4,0x55);
              auVar4 = vpaddd_avx(auVar4,auVar11);
              uVar18 = auVar4._0_4_;
              uVar17 = uVar3 & 0xfffffffffffffff8;
              goto joined_r0x0001801b4652;
            }
            uVar17 = uVar3 & 0xffffffffffffffe0;
            auVar45 = ZEXT1664((undefined1  [16])0x0);
            uVar19 = 0;
            auVar25 = ZEXT1664((undefined1  [16])0x0);
            auVar26 = ZEXT1664((undefined1  [16])0x0);
            auVar28 = ZEXT1664((undefined1  [16])0x0);
            do {
              auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                    (ulonglong)*(byte *)(lVar16 + 4 + uVar19) * 4)),
                                   *(undefined4 *)
                                    (lVar2 + 0x40010 + (ulonglong)*(byte *)(lVar16 + 5 + uVar19) * 4
                                    ),1);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (lVar2 + 0x40010 +
                                           (ulonglong)*(byte *)(lVar16 + 6 + uVar19) * 4),2);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (lVar2 + 0x40010 +
                                           (ulonglong)*(byte *)(lVar16 + 7 + uVar19) * 4),3);
              auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                     (ulonglong)*(byte *)(lVar16 + uVar19) * 4)),
                                    *(undefined4 *)
                                     (lVar2 + 0x40010 +
                                     (ulonglong)*(byte *)(lVar16 + 1 + uVar19) * 4),1);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 2 + uVar19) * 4),2);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 3 + uVar19) * 4),3);
              auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                    (ulonglong)*(byte *)(lVar16 + 0xc + uVar19) * 4)
                                          ),*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 0xd + uVar19) * 4),1);
              auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                           (lVar2 + 0x40010 +
                                           (ulonglong)*(byte *)(lVar16 + 0xe + uVar19) * 4),2);
              auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                           (lVar2 + 0x40010 +
                                           (ulonglong)*(byte *)(lVar16 + 0xf + uVar19) * 4),3);
              auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                    (ulonglong)*(byte *)(lVar16 + 8 + uVar19) * 4)),
                                   *(undefined4 *)
                                    (lVar2 + 0x40010 + (ulonglong)*(byte *)(lVar16 + 9 + uVar19) * 4
                                    ),1);
              auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                           (lVar2 + 0x40010 +
                                           (ulonglong)*(byte *)(lVar16 + 10 + uVar19) * 4),2);
              auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                           (lVar2 + 0x40010 +
                                           (ulonglong)*(byte *)(lVar16 + 0xb + uVar19) * 4),3);
              auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                    (ulonglong)*(byte *)(lVar16 + 0x14 + uVar19) * 4
                                                    )),
                                   *(undefined4 *)
                                    (lVar2 + 0x40010 +
                                    (ulonglong)*(byte *)(lVar16 + 0x15 + uVar19) * 4),1);
              auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                           (lVar2 + 0x40010 +
                                           (ulonglong)*(byte *)(lVar16 + 0x16 + uVar19) * 4),2);
              auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                           (lVar2 + 0x40010 +
                                           (ulonglong)*(byte *)(lVar16 + 0x17 + uVar19) * 4),3);
              auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                    (ulonglong)*(byte *)(lVar16 + 0x10 + uVar19) * 4
                                                    )),
                                   *(undefined4 *)
                                    (lVar2 + 0x40010 +
                                    (ulonglong)*(byte *)(lVar16 + 0x11 + uVar19) * 4),1);
              auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                           (lVar2 + 0x40010 +
                                           (ulonglong)*(byte *)(lVar16 + 0x12 + uVar19) * 4),2);
              auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                           (lVar2 + 0x40010 +
                                           (ulonglong)*(byte *)(lVar16 + 0x13 + uVar19) * 4),3);
              auVar9 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                    (ulonglong)*(byte *)(lVar16 + 0x1c + uVar19) * 4
                                                    )),
                                   *(undefined4 *)
                                    (lVar2 + 0x40010 +
                                    (ulonglong)*(byte *)(lVar16 + 0x1d + uVar19) * 4),1);
              auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                           (lVar2 + 0x40010 +
                                           (ulonglong)*(byte *)(lVar16 + 0x1e + uVar19) * 4),2);
              auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                           (lVar2 + 0x40010 +
                                           (ulonglong)*(byte *)(lVar16 + 0x1f + uVar19) * 4),3);
              auVar10 = vpinsrd_avx(ZEXT416(*(uint *)(lVar2 + 0x40010 +
                                                     (ulonglong)*(byte *)(lVar16 + 0x18 + uVar19) *
                                                     4)),
                                    *(undefined4 *)
                                     (lVar2 + 0x40010 +
                                     (ulonglong)*(byte *)(lVar16 + 0x19 + uVar19) * 4),1);
              auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 0x1a + uVar19) * 4),2);
              auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                             (lVar2 + 0x40010 +
                                             (ulonglong)*(byte *)(lVar16 + 0x1b + uVar19) * 4),3);
              auVar41._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
              auVar41._16_16_ = ZEXT116(1) * auVar4;
              auVar29 = vpaddd_avx2(auVar41,auVar45._0_32_);
              auVar45 = ZEXT3264(auVar29);
              auVar42._0_16_ = ZEXT116(0) * auVar5 + ZEXT116(1) * auVar6;
              auVar42._16_16_ = ZEXT116(1) * auVar5;
              auVar30 = vpaddd_avx2(auVar42,auVar25._0_32_);
              auVar25 = ZEXT3264(auVar30);
              auVar43._0_16_ = ZEXT116(0) * auVar7 + ZEXT116(1) * auVar8;
              auVar43._16_16_ = ZEXT116(1) * auVar7;
              auVar31 = vpaddd_avx2(auVar43,auVar26._0_32_);
              auVar26 = ZEXT3264(auVar31);
              auVar44._0_16_ = ZEXT116(0) * auVar9 + ZEXT116(1) * auVar10;
              auVar44._16_16_ = ZEXT116(1) * auVar9;
              auVar32 = vpaddd_avx2(auVar44,auVar28._0_32_);
              auVar28 = ZEXT3264(auVar32);
              uVar19 = uVar19 + 0x20;
            } while (uVar17 != uVar19);
            auVar29 = vpaddd_avx2(auVar30,auVar29);
            auVar29 = vpaddd_avx2(auVar31,auVar29);
            auVar29 = vpaddd_avx2(auVar32,auVar29);
            auVar4 = vpaddd_avx(auVar29._0_16_,auVar29._16_16_);
            auVar11 = vpshufd_avx(auVar4,0xee);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            auVar11 = vpshufd_avx(auVar4,0x55);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            uVar18 = auVar4._0_4_;
            if (uVar3 != uVar17) {
              if ((uVar3 & 0x18) != 0) goto LAB_1801b457a;
              goto LAB_1801b4660;
            }
          }
          iVar12 = uVar18 + 1;
        }
      }
      *local_d0 = local_d0[0x2b];
      local_d0[1] = local_d0[0x2c];
      local_d0[2] = iVar12;
      puVar20 = local_e0;
LAB_1801b4691:
      _Mtx_unlock(puVar20);
      return;
    }
  }
  else {
    std::_Throw_Cpp_error(5);
  }
  param_1[0x19] = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
LAB_1801b40de:
  FUN_1801d5900(local_f8,"w::string capacity exceeded");
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_f8,(ThrowInfo *)&DAT_180545da0);
}



=== FUN_18026a150 @ 18026a150  (size 2798) === (recovered: Ghidra 11.4.3, style=decompile, extent 2798 B, v1143-jython.log)

undefined1 (*) [32]
FUN_18026a150(undefined1 (*param_1) [32],longlong param_2,undefined8 *param_3,int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulonglong uVar9;
  char *pcVar10;
  undefined1 (*_Dst) [32];
  char *_Src;
  int iVar11;
  uint uVar12;
  int iVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  undefined1 auVar17 [64];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [64];
  undefined1 auVar21 [64];
  undefined1 auVar22 [64];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 local_138 [32];
  undefined1 local_118 [32];
  undefined1 local_f8 [32];
  undefined1 local_d8 [32];
  ulonglong local_b8;
  int local_ac;

  *(undefined8 *)param_1[3] = 0;
  *(undefined8 *)(param_1[3] + 8) = 0;
  *(undefined8 *)(param_1[3] + 0x10) = 0;
  *(undefined8 *)(param_1[3] + 0x18) = 0;
  *(undefined8 *)param_1[2] = 0;
  *(undefined8 *)(param_1[2] + 8) = 0;
  *(undefined8 *)(param_1[2] + 0x10) = 0;
  *(undefined8 *)(param_1[2] + 0x18) = 0;
  *(undefined8 *)param_1[1] = 0;
  *(undefined8 *)(param_1[1] + 8) = 0;
  *(undefined8 *)(param_1[1] + 0x10) = 0;
  *(undefined8 *)(param_1[1] + 0x18) = 0;
  *(undefined8 *)*param_1 = 0;
  *(undefined8 *)(*param_1 + 8) = 0;
  *(undefined8 *)(*param_1 + 0x10) = 0;
  *(undefined8 *)(*param_1 + 0x18) = 0;
  *(undefined8 *)param_1[4] = 0;
  if (param_4 < 1) {
    return param_1;
  }
  _Src = (char *)*param_3;
  uVar16 = param_3[1];
  if ((uVar16 == 0) ||
     (auVar1 = vpcmpeqd_avx((undefined1  [16])0x0,*(undefined1 (*) [16])(param_2 + 0x40000)),
     (((auVar1 >> 0x1f & (undefined1  [16])0x1) != (undefined1  [16])0x0 ||
      (auVar1 >> 0x3f & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
     (auVar1 >> 0x5f & (undefined1  [16])0x1) != (undefined1  [16])0x0) || auVar1[0xf] < '\0')) {
    if (param_4 < 1) goto LAB_18026a1f8;
  }
  else {
    if (uVar16 < 8) {
      uVar9 = 0;
      uVar12 = 0;
LAB_18026abaf:
      do {
        uVar12 = uVar12 + *(int *)(param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar9] * 4);
        uVar9 = uVar9 + 1;
LAB_18026abbf:
      } while (uVar16 != uVar9);
    }
    else {
      if (uVar16 < 0x20) {
        uVar12 = 0;
        uVar14 = 0;
LAB_18026aadb:
        uVar9 = uVar16 & 0xfffffffffffffff8;
        auVar17 = ZEXT464(uVar12);
        do {
          auVar1 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                (ulonglong)(byte)_Src[uVar14 + 4] * 4)),
                               *(undefined4 *)
                                (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 5] * 4),1);
          auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                       (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 6] * 4),2
                              );
          auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                       (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 7] * 4),3
                              );
          auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                (ulonglong)(byte)_Src[uVar14] * 4)),
                               *(undefined4 *)
                                (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 1] * 4),1);
          auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                       (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 2] * 4),2
                              );
          auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                       (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 3] * 4),3
                              );
          auVar19._0_16_ = ZEXT116(0) * auVar1 + ZEXT116(1) * auVar8;
          auVar19._16_16_ = ZEXT116(1) * auVar1;
          auVar27 = vpaddd_avx2(auVar19,auVar17._0_32_);
          auVar17 = ZEXT3264(auVar27);
          uVar14 = uVar14 + 8;
        } while (uVar9 != uVar14);
        auVar1 = vpaddd_avx(auVar27._0_16_,auVar27._16_16_);
        auVar8 = vpshufd_avx(auVar1,0xee);
        auVar1 = vpaddd_avx(auVar1,auVar8);
        auVar8 = vpshufd_avx(auVar1,0x55);
        auVar1 = vpaddd_avx(auVar1,auVar8);
        uVar12 = auVar1._0_4_;
        goto LAB_18026abbf;
      }
      uVar9 = uVar16 & 0xffffffffffffffe0;
      auVar17 = ZEXT1664((undefined1  [16])0x0);
      uVar14 = 0;
      auVar20 = ZEXT1664((undefined1  [16])0x0);
      auVar21 = ZEXT1664((undefined1  [16])0x0);
      auVar22 = ZEXT1664((undefined1  [16])0x0);
      do {
        auVar1 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 4] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 5] * 4),1);
        auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 6] * 4),2);
        auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 7] * 4),3);
        auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14] * 4
                                              )),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 1] * 4),1);
        auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 2] * 4),2);
        auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 3] * 4),3);
        auVar2 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 0xc] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0xd] * 4),1);
        auVar2 = vpinsrd_avx(auVar2,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0xe] * 4),2
                            );
        auVar2 = vpinsrd_avx(auVar2,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0xf] * 4),3
                            );
        auVar3 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 8] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 9] * 4),1);
        auVar3 = vpinsrd_avx(auVar3,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 10] * 4),2)
        ;
        auVar3 = vpinsrd_avx(auVar3,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0xb] * 4),3
                            );
        auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 0x14] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x15] * 4),1);
        auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x16] * 4),
                             2);
        auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x17] * 4),
                             3);
        auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 0x10] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x11] * 4),1);
        auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x12] * 4),
                             2);
        auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x13] * 4),
                             3);
        auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 0x1c] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x1d] * 4),1);
        auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x1e] * 4),
                             2);
        auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x1f] * 4),
                             3);
        auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 0x18] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x19] * 4),1);
        auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x1a] * 4),
                             2);
        auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x1b] * 4),
                             3);
        auVar27._0_16_ = ZEXT116(0) * auVar1 + ZEXT116(1) * auVar8;
        auVar27._16_16_ = ZEXT116(1) * auVar1;
        auVar27 = vpaddd_avx2(auVar27,auVar17._0_32_);
        auVar17 = ZEXT3264(auVar27);
        auVar28._0_16_ = ZEXT116(0) * auVar2 + ZEXT116(1) * auVar3;
        auVar28._16_16_ = ZEXT116(1) * auVar2;
        auVar28 = vpaddd_avx2(auVar28,auVar20._0_32_);
        auVar20 = ZEXT3264(auVar28);
        auVar29._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar5;
        auVar29._16_16_ = ZEXT116(1) * auVar4;
        auVar29 = vpaddd_avx2(auVar29,auVar21._0_32_);
        auVar21 = ZEXT3264(auVar29);
        auVar30._0_16_ = ZEXT116(0) * auVar6 + ZEXT116(1) * auVar7;
        auVar30._16_16_ = ZEXT116(1) * auVar6;
        auVar30 = vpaddd_avx2(auVar30,auVar22._0_32_);
        auVar22 = ZEXT3264(auVar30);
        uVar14 = uVar14 + 0x20;
      } while (uVar9 != uVar14);
      auVar27 = vpaddd_avx2(auVar28,auVar27);
      auVar27 = vpaddd_avx2(auVar29,auVar27);
      auVar27 = vpaddd_avx2(auVar30,auVar27);
      auVar1 = vpaddd_avx(auVar27._0_16_,auVar27._16_16_);
      auVar8 = vpshufd_avx(auVar1,0xee);
      auVar1 = vpaddd_avx(auVar1,auVar8);
      auVar8 = vpshufd_avx(auVar1,0x55);
      auVar1 = vpaddd_avx(auVar1,auVar8);
      uVar12 = auVar1._0_4_;
      if (uVar16 != uVar9) {
        uVar14 = uVar9;
        if ((uVar16 & 0x18) != 0) goto LAB_18026aadb;
        goto LAB_18026abaf;
      }
    }
    if (param_4 < (int)(uVar12 + 1)) {
LAB_18026a1f8:
      auVar1 = vpcmpeqd_avx((undefined1  [16])0x0,*(undefined1 (*) [16])(param_2 + 0x40000));
      uVar14 = local_b8;
      if ((((auVar1 >> 0x1f & (undefined1  [16])0x1) == (undefined1  [16])0x0 &&
           (auVar1 >> 0x3f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
          (auVar1 >> 0x5f & (undefined1  [16])0x1) == (undefined1  [16])0x0) && -1 < auVar1[0xf]) {
        if (uVar16 != 0) {
          pcVar10 = _Src + uVar16;
          iVar11 = *(int *)(param_2 + 0x400c8) * 3 + 1;
          local_ac = iVar11;
          do {
            uVar14 = *(ulonglong *)param_1[4];
            local_d8 = param_1[3];
            local_f8 = param_1[2];
            local_118 = param_1[1];
            local_138 = *param_1;
            if (0x7f < uVar14 + 1) break;
            local_b8 = uVar14 + 1;
            local_138[uVar14] = *_Src;
            local_138[local_b8] = 0;
            if (local_b8 == 0) {
              iVar13 = 1;
            }
            else {
              if (local_b8 < 8) {
                uVar16 = 0;
                uVar12 = 0;
LAB_18026a6b0:
                do {
                  uVar12 = uVar12 + *(int *)(param_2 + 0x40010 +
                                            (ulonglong)(byte)local_138[uVar16] * 4);
                  uVar16 = uVar16 + 1;
joined_r0x00018026a6a4:
                } while (local_b8 != uVar16);
              }
              else {
                if (local_b8 < 0x20) {
                  uVar16 = 0;
                  uVar12 = 0;
LAB_18026a5c4:
                  auVar17 = ZEXT464(uVar12);
                  do {
                    auVar1 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                          (ulonglong)(byte)local_138[uVar16 + 4] * 4
                                                          )),
                                         *(undefined4 *)
                                          (param_2 + 0x40010 +
                                          (ulonglong)(byte)local_138[uVar16 + 5] * 4),1);
                    auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                                 (param_2 + 0x40010 +
                                                 (ulonglong)(byte)local_138[uVar16 + 6] * 4),2);
                    auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                                 (param_2 + 0x40010 +
                                                 (ulonglong)(byte)local_138[uVar16 + 7] * 4),3);
                    auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                          (ulonglong)(byte)local_138[uVar16] * 4)),
                                         *(undefined4 *)
                                          (param_2 + 0x40010 +
                                          (ulonglong)(byte)local_138[uVar16 + 1] * 4),1);
                    auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                                 (param_2 + 0x40010 +
                                                 (ulonglong)(byte)local_138[uVar16 + 2] * 4),2);
                    auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                                 (param_2 + 0x40010 +
                                                 (ulonglong)(byte)local_138[uVar16 + 3] * 4),3);
                    auVar18._0_16_ = ZEXT116(0) * auVar1 + ZEXT116(1) * auVar8;
                    auVar18._16_16_ = ZEXT116(1) * auVar1;
                    auVar27 = vpaddd_avx2(auVar18,auVar17._0_32_);
                    auVar17 = ZEXT3264(auVar27);
                    uVar16 = uVar16 + 8;
                  } while ((local_b8 & 0xfffffffffffffff8) != uVar16);
                  auVar1 = vpaddd_avx(auVar27._0_16_,auVar27._16_16_);
                  auVar8 = vpshufd_avx(auVar1,0xee);
                  auVar1 = vpaddd_avx(auVar1,auVar8);
                  auVar8 = vpshufd_avx(auVar1,0x55);
                  auVar1 = vpaddd_avx(auVar1,auVar8);
                  uVar12 = auVar1._0_4_;
                  uVar16 = local_b8 & 0xfffffffffffffff8;
                  iVar11 = local_ac;
                  goto joined_r0x00018026a6a4;
                }
                uVar16 = local_b8 & 0xffffffffffffffe0;
                auVar17 = ZEXT1664((undefined1  [16])0x0);
                uVar14 = 0;
                auVar20 = ZEXT1664((undefined1  [16])0x0);
                auVar21 = ZEXT1664((undefined1  [16])0x0);
                auVar22 = ZEXT1664((undefined1  [16])0x0);
                do {
                  auVar1 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_138[uVar14 + 4] * 4))
                                       ,*(undefined4 *)
                                         (param_2 + 0x40010 +
                                         (ulonglong)(byte)local_138[uVar14 + 5] * 4),1);
                  auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_138[uVar14 + 6] * 4),2);
                  auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_138[uVar14 + 7] * 4),3);
                  auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_138[uVar14] * 4)),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_138[uVar14 + 1] * 4),1);
                  auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_138[uVar14 + 2] * 4),2);
                  auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_138[uVar14 + 3] * 4),3);
                  auVar2 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_138[uVar14 + 0xc] * 4
                                                        )),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_138[uVar14 + 0xd] * 4),1);
                  auVar2 = vpinsrd_avx(auVar2,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_138[uVar14 + 0xe] * 4),2);
                  auVar2 = vpinsrd_avx(auVar2,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_138[uVar14 + 0xf] * 4),3);
                  auVar3 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_138[uVar14 + 8] * 4))
                                       ,*(undefined4 *)
                                         (param_2 + 0x40010 +
                                         (ulonglong)(byte)local_138[uVar14 + 9] * 4),1);
                  auVar3 = vpinsrd_avx(auVar3,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_138[uVar14 + 10] * 4),2);
                  auVar3 = vpinsrd_avx(auVar3,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_138[uVar14 + 0xb] * 4),3);
                  auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_138[uVar14 + 0x14] *
                                                        4)),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_138[uVar14 + 0x15] * 4),1);
                  auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_138[uVar14 + 0x16] * 4),2);
                  auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_138[uVar14 + 0x17] * 4),3);
                  auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_138[uVar14 + 0x10] *
                                                        4)),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_138[uVar14 + 0x11] * 4),1);
                  auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_138[uVar14 + 0x12] * 4),2);
                  auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_138[uVar14 + 0x13] * 4),3);
                  auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_138[uVar14 + 0x1c] *
                                                        4)),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_138[uVar14 + 0x1d] * 4),1);
                  auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_138[uVar14 + 0x1e] * 4),2);
                  auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_138[uVar14 + 0x1f] * 4),3);
                  auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_138[uVar14 + 0x18] *
                                                        4)),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_138[uVar14 + 0x19] * 4),1);
                  auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_138[uVar14 + 0x1a] * 4),2);
                  auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_138[uVar14 + 0x1b] * 4),3);
                  auVar23._0_16_ = ZEXT116(0) * auVar1 + ZEXT116(1) * auVar8;
                  auVar23._16_16_ = ZEXT116(1) * auVar1;
                  auVar27 = vpaddd_avx2(auVar23,auVar17._0_32_);
                  auVar17 = ZEXT3264(auVar27);
                  auVar24._0_16_ = ZEXT116(0) * auVar2 + ZEXT116(1) * auVar3;
                  auVar24._16_16_ = ZEXT116(1) * auVar2;
                  auVar28 = vpaddd_avx2(auVar24,auVar20._0_32_);
                  auVar20 = ZEXT3264(auVar28);
                  auVar25._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar5;
                  auVar25._16_16_ = ZEXT116(1) * auVar4;
                  auVar29 = vpaddd_avx2(auVar25,auVar21._0_32_);
                  auVar21 = ZEXT3264(auVar29);
                  auVar26._0_16_ = ZEXT116(0) * auVar6 + ZEXT116(1) * auVar7;
                  auVar26._16_16_ = ZEXT116(1) * auVar6;
                  auVar30 = vpaddd_avx2(auVar26,auVar22._0_32_);
                  auVar22 = ZEXT3264(auVar30);
                  uVar14 = uVar14 + 0x20;
                } while (uVar16 != uVar14);
                auVar27 = vpaddd_avx2(auVar28,auVar27);
                auVar27 = vpaddd_avx2(auVar29,auVar27);
                auVar27 = vpaddd_avx2(auVar30,auVar27);
                auVar1 = vpaddd_avx(auVar27._0_16_,auVar27._16_16_);
                auVar8 = vpshufd_avx(auVar1,0xee);
                auVar1 = vpaddd_avx(auVar1,auVar8);
                auVar8 = vpshufd_avx(auVar1,0x55);
                auVar1 = vpaddd_avx(auVar1,auVar8);
                uVar12 = auVar1._0_4_;
                if (local_b8 != uVar16) {
                  if ((local_b8 & 0x18) != 0) goto LAB_18026a5c4;
                  goto LAB_18026a6b0;
                }
              }
              iVar13 = uVar12 + 1;
            }
            uVar14 = local_b8;
            if (param_4 < iVar13 + iVar11) break;
            *(ulonglong *)param_1[4] = local_b8;
            *(undefined8 *)param_1[3] = local_d8._0_8_;
            *(undefined8 *)(param_1[3] + 8) = local_d8._8_8_;
            *(undefined8 *)(param_1[3] + 0x10) = local_d8._16_8_;
            *(undefined8 *)(param_1[3] + 0x18) = local_d8._24_8_;
            *(undefined8 *)param_1[2] = local_f8._0_8_;
            *(undefined8 *)(param_1[2] + 8) = local_f8._8_8_;
            *(undefined8 *)(param_1[2] + 0x10) = local_f8._16_8_;
            *(undefined8 *)(param_1[2] + 0x18) = local_f8._24_8_;
            *(undefined8 *)param_1[1] = local_118._0_8_;
            *(undefined8 *)(param_1[1] + 8) = local_118._8_8_;
            *(undefined8 *)(param_1[1] + 0x10) = local_118._16_8_;
            *(undefined8 *)(param_1[1] + 0x18) = local_118._24_8_;
            *(undefined8 *)*param_1 = local_138._0_8_;
            *(undefined8 *)(*param_1 + 8) = local_138._8_8_;
            *(undefined8 *)(*param_1 + 0x10) = local_138._16_8_;
            *(undefined8 *)(*param_1 + 0x18) = local_138._24_8_;
            _Src = _Src + 1;
          } while (_Src != pcVar10);
        }
      }
      else if (uVar16 != 0) {
        if (param_4 == 1) {
          local_f8 = ZEXT832(0) << 0x20;
          local_138 = ZEXT832(0) << 0x20;
          local_b8 = 0;
          local_118 = local_138;
          local_d8 = local_f8;
          uVar14 = local_b8;
        }
        else {
          uVar9 = 0;
          do {
            uVar14 = *(ulonglong *)param_1[4];
            local_138 = *param_1;
            local_118 = param_1[1];
            local_f8 = param_1[2];
            local_d8 = param_1[3];
            local_b8 = uVar14 + 1;
            if (0x7f < local_b8) break;
            local_138[uVar14] = _Src[uVar9];
            local_138[local_b8] = 0;
            *(ulonglong *)param_1[4] = local_b8;
            *(undefined8 *)param_1[3] = local_d8._0_8_;
            *(undefined8 *)(param_1[3] + 8) = local_d8._8_8_;
            *(undefined8 *)(param_1[3] + 0x10) = local_d8._16_8_;
            *(undefined8 *)(param_1[3] + 0x18) = local_d8._24_8_;
            *(undefined8 *)param_1[2] = local_f8._0_8_;
            *(undefined8 *)(param_1[2] + 8) = local_f8._8_8_;
            *(undefined8 *)(param_1[2] + 0x10) = local_f8._16_8_;
            *(undefined8 *)(param_1[2] + 0x18) = local_f8._24_8_;
            *(undefined8 *)param_1[1] = local_118._0_8_;
            *(undefined8 *)(param_1[1] + 8) = local_118._8_8_;
            *(undefined8 *)(param_1[1] + 0x10) = local_118._16_8_;
            *(undefined8 *)(param_1[1] + 0x18) = local_118._24_8_;
            *(undefined8 *)*param_1 = local_138._0_8_;
            *(undefined8 *)(*param_1 + 8) = local_138._8_8_;
            *(undefined8 *)(*param_1 + 0x10) = local_138._16_8_;
            *(undefined8 *)(*param_1 + 0x18) = local_138._24_8_;
            uVar9 = uVar9 + 1;
            uVar14 = local_b8;
          } while (uVar16 != uVar9);
        }
      }
      local_b8 = uVar14;
      lVar15 = *(longlong *)param_1[4];
      uVar14 = 3;
      if (0x7fU - lVar15 < 3) {
        uVar14 = 0x7fU - lVar15;
      }
      if (0x7f < uVar14 + lVar15) {
        return param_1;
      }
      _Src = "...";
      _Dst = (undefined1 (*) [32])(*param_1 + lVar15);
      goto LAB_18026abe0;
    }
  }
  _Dst = param_1;
  uVar14 = 0x7f;
  if (uVar16 < 0x7f) {
    uVar14 = uVar16;
  }
LAB_18026abe0:
  memcpy(_Dst,_Src,uVar14);
  lVar15 = uVar14 + *(longlong *)param_1[4];
  *(longlong *)param_1[4] = lVar15;
  (*param_1)[lVar15] = 0;
  return param_1;
}



=== FUN_1802907c0 @ 1802907c0  (size 2524) === (recovered: Ghidra 11.4.3, style=decompile, extent 2524 B, v1143-jython.log)

undefined1 (*) [32]
FUN_1802907c0(undefined1 (*param_1) [32],longlong param_2,undefined8 *param_3,int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulonglong uVar9;
  char *pcVar10;
  undefined1 (*_Dst) [32];
  char *_Src;
  int iVar11;
  uint uVar12;
  int iVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  undefined1 auVar17 [64];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [64];
  undefined1 auVar21 [64];
  undefined1 auVar22 [64];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 local_d8 [32];
  ulonglong local_b8;
  int local_ac;

  *(undefined8 *)*param_1 = 0;
  *(undefined8 *)(*param_1 + 8) = 0;
  *(undefined8 *)(*param_1 + 0x10) = 0;
  *(undefined8 *)(*param_1 + 0x18) = 0;
  *(undefined8 *)param_1[1] = 0;
  if (param_4 < 1) {
    return param_1;
  }
  _Src = (char *)*param_3;
  uVar16 = param_3[1];
  if ((uVar16 == 0) ||
     (auVar1 = vpcmpeqd_avx((undefined1  [16])0x0,*(undefined1 (*) [16])(param_2 + 0x40000)),
     (((auVar1 >> 0x1f & (undefined1  [16])0x1) != (undefined1  [16])0x0 ||
      (auVar1 >> 0x3f & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
     (auVar1 >> 0x5f & (undefined1  [16])0x1) != (undefined1  [16])0x0) || auVar1[0xf] < '\0')) {
    if (param_4 < 1) goto LAB_18029084d;
  }
  else {
    if (uVar16 < 8) {
      uVar9 = 0;
      uVar12 = 0;
LAB_18029111f:
      do {
        uVar12 = uVar12 + *(int *)(param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar9] * 4);
        uVar9 = uVar9 + 1;
LAB_18029112f:
      } while (uVar16 != uVar9);
    }
    else {
      if (uVar16 < 0x20) {
        uVar12 = 0;
        uVar14 = 0;
LAB_18029104b:
        uVar9 = uVar16 & 0xfffffffffffffff8;
        auVar17 = ZEXT464(uVar12);
        do {
          auVar1 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                (ulonglong)(byte)_Src[uVar14 + 4] * 4)),
                               *(undefined4 *)
                                (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 5] * 4),1);
          auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                       (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 6] * 4),2
                              );
          auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                       (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 7] * 4),3
                              );
          auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                (ulonglong)(byte)_Src[uVar14] * 4)),
                               *(undefined4 *)
                                (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 1] * 4),1);
          auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                       (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 2] * 4),2
                              );
          auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                       (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 3] * 4),3
                              );
          auVar19._0_16_ = ZEXT116(0) * auVar1 + ZEXT116(1) * auVar8;
          auVar19._16_16_ = ZEXT116(1) * auVar1;
          auVar27 = vpaddd_avx2(auVar19,auVar17._0_32_);
          auVar17 = ZEXT3264(auVar27);
          uVar14 = uVar14 + 8;
        } while (uVar9 != uVar14);
        auVar1 = vpaddd_avx(auVar27._0_16_,auVar27._16_16_);
        auVar8 = vpshufd_avx(auVar1,0xee);
        auVar1 = vpaddd_avx(auVar1,auVar8);
        auVar8 = vpshufd_avx(auVar1,0x55);
        auVar1 = vpaddd_avx(auVar1,auVar8);
        uVar12 = auVar1._0_4_;
        goto LAB_18029112f;
      }
      uVar9 = uVar16 & 0xffffffffffffffe0;
      auVar17 = ZEXT1664((undefined1  [16])0x0);
      uVar14 = 0;
      auVar20 = ZEXT1664((undefined1  [16])0x0);
      auVar21 = ZEXT1664((undefined1  [16])0x0);
      auVar22 = ZEXT1664((undefined1  [16])0x0);
      do {
        auVar1 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 4] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 5] * 4),1);
        auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 6] * 4),2);
        auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 7] * 4),3);
        auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14] * 4
                                              )),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 1] * 4),1);
        auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 2] * 4),2);
        auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 3] * 4),3);
        auVar2 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 0xc] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0xd] * 4),1);
        auVar2 = vpinsrd_avx(auVar2,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0xe] * 4),2
                            );
        auVar2 = vpinsrd_avx(auVar2,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0xf] * 4),3
                            );
        auVar3 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 8] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 9] * 4),1);
        auVar3 = vpinsrd_avx(auVar3,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 10] * 4),2)
        ;
        auVar3 = vpinsrd_avx(auVar3,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0xb] * 4),3
                            );
        auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 0x14] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x15] * 4),1);
        auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x16] * 4),
                             2);
        auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x17] * 4),
                             3);
        auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 0x10] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x11] * 4),1);
        auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x12] * 4),
                             2);
        auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x13] * 4),
                             3);
        auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 0x1c] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x1d] * 4),1);
        auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x1e] * 4),
                             2);
        auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x1f] * 4),
                             3);
        auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 0x18] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x19] * 4),1);
        auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x1a] * 4),
                             2);
        auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x1b] * 4),
                             3);
        auVar27._0_16_ = ZEXT116(0) * auVar1 + ZEXT116(1) * auVar8;
        auVar27._16_16_ = ZEXT116(1) * auVar1;
        auVar27 = vpaddd_avx2(auVar27,auVar17._0_32_);
        auVar17 = ZEXT3264(auVar27);
        auVar28._0_16_ = ZEXT116(0) * auVar2 + ZEXT116(1) * auVar3;
        auVar28._16_16_ = ZEXT116(1) * auVar2;
        auVar28 = vpaddd_avx2(auVar28,auVar20._0_32_);
        auVar20 = ZEXT3264(auVar28);
        auVar29._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar5;
        auVar29._16_16_ = ZEXT116(1) * auVar4;
        auVar29 = vpaddd_avx2(auVar29,auVar21._0_32_);
        auVar21 = ZEXT3264(auVar29);
        auVar30._0_16_ = ZEXT116(0) * auVar6 + ZEXT116(1) * auVar7;
        auVar30._16_16_ = ZEXT116(1) * auVar6;
        auVar30 = vpaddd_avx2(auVar30,auVar22._0_32_);
        auVar22 = ZEXT3264(auVar30);
        uVar14 = uVar14 + 0x20;
      } while (uVar9 != uVar14);
      auVar27 = vpaddd_avx2(auVar28,auVar27);
      auVar27 = vpaddd_avx2(auVar29,auVar27);
      auVar27 = vpaddd_avx2(auVar30,auVar27);
      auVar1 = vpaddd_avx(auVar27._0_16_,auVar27._16_16_);
      auVar8 = vpshufd_avx(auVar1,0xee);
      auVar1 = vpaddd_avx(auVar1,auVar8);
      auVar8 = vpshufd_avx(auVar1,0x55);
      auVar1 = vpaddd_avx(auVar1,auVar8);
      uVar12 = auVar1._0_4_;
      if (uVar16 != uVar9) {
        uVar14 = uVar9;
        if ((uVar16 & 0x18) != 0) goto LAB_18029104b;
        goto LAB_18029111f;
      }
    }
    if (param_4 < (int)(uVar12 + 1)) {
LAB_18029084d:
      auVar1 = vpcmpeqd_avx((undefined1  [16])0x0,*(undefined1 (*) [16])(param_2 + 0x40000));
      uVar14 = local_b8;
      if ((((auVar1 >> 0x1f & (undefined1  [16])0x1) == (undefined1  [16])0x0 &&
           (auVar1 >> 0x3f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
          (auVar1 >> 0x5f & (undefined1  [16])0x1) == (undefined1  [16])0x0) && -1 < auVar1[0xf]) {
        if (uVar16 != 0) {
          pcVar10 = _Src + uVar16;
          iVar11 = *(int *)(param_2 + 0x400c8) * 3 + 1;
          local_ac = iVar11;
          do {
            uVar14 = *(ulonglong *)param_1[1];
            local_d8 = *param_1;
            if (0x1f < uVar14 + 1) break;
            local_b8 = uVar14 + 1;
            local_d8[uVar14] = *_Src;
            local_d8[local_b8] = 0;
            if (local_b8 == 0) {
              iVar13 = 1;
            }
            else {
              if (local_b8 < 8) {
                uVar16 = 0;
                uVar12 = 0;
LAB_180290cb0:
                do {
                  uVar12 = uVar12 + *(int *)(param_2 + 0x40010 +
                                            (ulonglong)(byte)local_d8[uVar16] * 4);
                  uVar16 = uVar16 + 1;
joined_r0x000180290ca1:
                } while (local_b8 != uVar16);
              }
              else {
                if (local_b8 < 0x20) {
                  uVar16 = 0;
                  uVar12 = 0;
LAB_180290bc4:
                  auVar17 = ZEXT464(uVar12);
                  do {
                    auVar1 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                          (ulonglong)(byte)local_d8[uVar16 + 4] * 4)
                                                ),*(undefined4 *)
                                                   (param_2 + 0x40010 +
                                                   (ulonglong)(byte)local_d8[uVar16 + 5] * 4),1);
                    auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                                 (param_2 + 0x40010 +
                                                 (ulonglong)(byte)local_d8[uVar16 + 6] * 4),2);
                    auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                                 (param_2 + 0x40010 +
                                                 (ulonglong)(byte)local_d8[uVar16 + 7] * 4),3);
                    auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                          (ulonglong)(byte)local_d8[uVar16] * 4)),
                                         *(undefined4 *)
                                          (param_2 + 0x40010 +
                                          (ulonglong)(byte)local_d8[uVar16 + 1] * 4),1);
                    auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                                 (param_2 + 0x40010 +
                                                 (ulonglong)(byte)local_d8[uVar16 + 2] * 4),2);
                    auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                                 (param_2 + 0x40010 +
                                                 (ulonglong)(byte)local_d8[uVar16 + 3] * 4),3);
                    auVar18._0_16_ = ZEXT116(0) * auVar1 + ZEXT116(1) * auVar8;
                    auVar18._16_16_ = ZEXT116(1) * auVar1;
                    auVar27 = vpaddd_avx2(auVar18,auVar17._0_32_);
                    auVar17 = ZEXT3264(auVar27);
                    uVar16 = uVar16 + 8;
                  } while ((local_b8 & 0xfffffffffffffff8) != uVar16);
                  auVar1 = vpaddd_avx(auVar27._0_16_,auVar27._16_16_);
                  auVar8 = vpshufd_avx(auVar1,0xee);
                  auVar1 = vpaddd_avx(auVar1,auVar8);
                  auVar8 = vpshufd_avx(auVar1,0x55);
                  auVar1 = vpaddd_avx(auVar1,auVar8);
                  uVar12 = auVar1._0_4_;
                  uVar16 = local_b8 & 0xfffffffffffffff8;
                  iVar11 = local_ac;
                  goto joined_r0x000180290ca1;
                }
                uVar16 = local_b8 & 0xffffffffffffffe0;
                auVar17 = ZEXT1664((undefined1  [16])0x0);
                uVar14 = 0;
                auVar20 = ZEXT1664((undefined1  [16])0x0);
                auVar21 = ZEXT1664((undefined1  [16])0x0);
                auVar22 = ZEXT1664((undefined1  [16])0x0);
                do {
                  auVar1 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_d8[uVar14 + 4] * 4)),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_d8[uVar14 + 5] * 4),1);
                  auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_d8[uVar14 + 6] * 4),2);
                  auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_d8[uVar14 + 7] * 4),3);
                  auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_d8[uVar14] * 4)),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_d8[uVar14 + 1] * 4),1);
                  auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_d8[uVar14 + 2] * 4),2);
                  auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_d8[uVar14 + 3] * 4),3);
                  auVar2 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_d8[uVar14 + 0xc] * 4)
                                              ),*(undefined4 *)
                                                 (param_2 + 0x40010 +
                                                 (ulonglong)(byte)local_d8[uVar14 + 0xd] * 4),1);
                  auVar2 = vpinsrd_avx(auVar2,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_d8[uVar14 + 0xe] * 4),2);
                  auVar2 = vpinsrd_avx(auVar2,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_d8[uVar14 + 0xf] * 4),3);
                  auVar3 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_d8[uVar14 + 8] * 4)),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_d8[uVar14 + 9] * 4),1);
                  auVar3 = vpinsrd_avx(auVar3,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_d8[uVar14 + 10] * 4),2);
                  auVar3 = vpinsrd_avx(auVar3,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_d8[uVar14 + 0xb] * 4),3);
                  auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_d8[uVar14 + 0x14] * 4
                                                        )),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_d8[uVar14 + 0x15] * 4),1);
                  auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_d8[uVar14 + 0x16] * 4),2);
                  auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_d8[uVar14 + 0x17] * 4),3);
                  auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_d8[uVar14 + 0x10] * 4
                                                        )),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_d8[uVar14 + 0x11] * 4),1);
                  auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_d8[uVar14 + 0x12] * 4),2);
                  auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_d8[uVar14 + 0x13] * 4),3);
                  auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_d8[uVar14 + 0x1c] * 4
                                                        )),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_d8[uVar14 + 0x1d] * 4),1);
                  auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_d8[uVar14 + 0x1e] * 4),2);
                  auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_d8[uVar14 + 0x1f] * 4),3);
                  auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_d8[uVar14 + 0x18] * 4
                                                        )),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_d8[uVar14 + 0x19] * 4),1);
                  auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_d8[uVar14 + 0x1a] * 4),2);
                  auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_d8[uVar14 + 0x1b] * 4),3);
                  auVar23._0_16_ = ZEXT116(0) * auVar1 + ZEXT116(1) * auVar8;
                  auVar23._16_16_ = ZEXT116(1) * auVar1;
                  auVar27 = vpaddd_avx2(auVar23,auVar17._0_32_);
                  auVar17 = ZEXT3264(auVar27);
                  auVar24._0_16_ = ZEXT116(0) * auVar2 + ZEXT116(1) * auVar3;
                  auVar24._16_16_ = ZEXT116(1) * auVar2;
                  auVar28 = vpaddd_avx2(auVar24,auVar20._0_32_);
                  auVar20 = ZEXT3264(auVar28);
                  auVar25._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar5;
                  auVar25._16_16_ = ZEXT116(1) * auVar4;
                  auVar29 = vpaddd_avx2(auVar25,auVar21._0_32_);
                  auVar21 = ZEXT3264(auVar29);
                  auVar26._0_16_ = ZEXT116(0) * auVar6 + ZEXT116(1) * auVar7;
                  auVar26._16_16_ = ZEXT116(1) * auVar6;
                  auVar30 = vpaddd_avx2(auVar26,auVar22._0_32_);
                  auVar22 = ZEXT3264(auVar30);
                  uVar14 = uVar14 + 0x20;
                } while (uVar16 != uVar14);
                auVar27 = vpaddd_avx2(auVar28,auVar27);
                auVar27 = vpaddd_avx2(auVar29,auVar27);
                auVar27 = vpaddd_avx2(auVar30,auVar27);
                auVar1 = vpaddd_avx(auVar27._0_16_,auVar27._16_16_);
                auVar8 = vpshufd_avx(auVar1,0xee);
                auVar1 = vpaddd_avx(auVar1,auVar8);
                auVar8 = vpshufd_avx(auVar1,0x55);
                auVar1 = vpaddd_avx(auVar1,auVar8);
                uVar12 = auVar1._0_4_;
                if (local_b8 != uVar16) {
                  if ((local_b8 & 0x18) != 0) goto LAB_180290bc4;
                  goto LAB_180290cb0;
                }
              }
              iVar13 = uVar12 + 1;
            }
            uVar14 = local_b8;
            if (param_4 < iVar13 + iVar11) break;
            *(ulonglong *)param_1[1] = local_b8;
            *(undefined8 *)*param_1 = local_d8._0_8_;
            *(undefined8 *)(*param_1 + 8) = local_d8._8_8_;
            *(undefined8 *)(*param_1 + 0x10) = local_d8._16_8_;
            *(undefined8 *)(*param_1 + 0x18) = local_d8._24_8_;
            _Src = _Src + 1;
          } while (_Src != pcVar10);
        }
      }
      else if (uVar16 != 0) {
        if (param_4 == 1) {
          local_d8 = ZEXT832(0) << 0x20;
          local_b8 = 0;
          uVar14 = local_b8;
        }
        else {
          uVar9 = 0;
          do {
            uVar14 = *(ulonglong *)param_1[1];
            local_d8 = *param_1;
            local_b8 = uVar14 + 1;
            if (0x1f < local_b8) break;
            local_d8[uVar14] = _Src[uVar9];
            local_d8[local_b8] = 0;
            *(ulonglong *)param_1[1] = local_b8;
            *(undefined8 *)*param_1 = local_d8._0_8_;
            *(undefined8 *)(*param_1 + 8) = local_d8._8_8_;
            *(undefined8 *)(*param_1 + 0x10) = local_d8._16_8_;
            *(undefined8 *)(*param_1 + 0x18) = local_d8._24_8_;
            uVar9 = uVar9 + 1;
            uVar14 = local_b8;
          } while (uVar16 != uVar9);
        }
      }
      local_b8 = uVar14;
      lVar15 = *(longlong *)param_1[1];
      uVar14 = 3;
      if (0x1fU - lVar15 < 3) {
        uVar14 = 0x1fU - lVar15;
      }
      if (0x1f < uVar14 + lVar15) {
        return param_1;
      }
      _Src = "...";
      _Dst = (undefined1 (*) [32])(*param_1 + lVar15);
      goto LAB_180291150;
    }
  }
  _Dst = param_1;
  uVar14 = 0x1f;
  if (uVar16 < 0x1f) {
    uVar14 = uVar16;
  }
LAB_180291150:
  memcpy(_Dst,_Src,uVar14);
  lVar15 = uVar14 + *(longlong *)param_1[1];
  *(longlong *)param_1[1] = lVar15;
  (*param_1)[lVar15] = 0;
  return param_1;
}



=== FUN_180296580 @ 180296580  (size 2589) === (recovered: Ghidra 11.4.3, style=decompile, extent 2589 B, v1143-jython.log)

undefined1 (*) [32]
FUN_180296580(undefined1 (*param_1) [32],longlong param_2,undefined8 *param_3,int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulonglong uVar9;
  char *pcVar10;
  undefined1 (*_Dst) [32];
  char *_Src;
  int iVar11;
  uint uVar12;
  int iVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  undefined1 auVar17 [64];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [64];
  undefined1 auVar21 [64];
  undefined1 auVar22 [64];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 local_f8 [32];
  undefined1 local_d8 [32];
  ulonglong local_b8;
  int local_ac;

  *(undefined8 *)param_1[1] = 0;
  *(undefined8 *)(param_1[1] + 8) = 0;
  *(undefined8 *)(param_1[1] + 0x10) = 0;
  *(undefined8 *)(param_1[1] + 0x18) = 0;
  *(undefined8 *)*param_1 = 0;
  *(undefined8 *)(*param_1 + 8) = 0;
  *(undefined8 *)(*param_1 + 0x10) = 0;
  *(undefined8 *)(*param_1 + 0x18) = 0;
  *(undefined8 *)param_1[2] = 0;
  if (param_4 < 1) {
    return param_1;
  }
  _Src = (char *)*param_3;
  uVar16 = param_3[1];
  if ((uVar16 == 0) ||
     (auVar1 = vpcmpeqd_avx((undefined1  [16])0x0,*(undefined1 (*) [16])(param_2 + 0x40000)),
     (((auVar1 >> 0x1f & (undefined1  [16])0x1) != (undefined1  [16])0x0 ||
      (auVar1 >> 0x3f & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
     (auVar1 >> 0x5f & (undefined1  [16])0x1) != (undefined1  [16])0x0) || auVar1[0xf] < '\0')) {
    if (param_4 < 1) goto LAB_180296618;
  }
  else {
    if (uVar16 < 8) {
      uVar9 = 0;
      uVar12 = 0;
LAB_180296f0f:
      do {
        uVar12 = uVar12 + *(int *)(param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar9] * 4);
        uVar9 = uVar9 + 1;
LAB_180296f1f:
      } while (uVar16 != uVar9);
    }
    else {
      if (uVar16 < 0x20) {
        uVar12 = 0;
        uVar14 = 0;
LAB_180296e3b:
        uVar9 = uVar16 & 0xfffffffffffffff8;
        auVar17 = ZEXT464(uVar12);
        do {
          auVar1 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                (ulonglong)(byte)_Src[uVar14 + 4] * 4)),
                               *(undefined4 *)
                                (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 5] * 4),1);
          auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                       (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 6] * 4),2
                              );
          auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                       (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 7] * 4),3
                              );
          auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                (ulonglong)(byte)_Src[uVar14] * 4)),
                               *(undefined4 *)
                                (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 1] * 4),1);
          auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                       (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 2] * 4),2
                              );
          auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                       (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 3] * 4),3
                              );
          auVar19._0_16_ = ZEXT116(0) * auVar1 + ZEXT116(1) * auVar8;
          auVar19._16_16_ = ZEXT116(1) * auVar1;
          auVar27 = vpaddd_avx2(auVar19,auVar17._0_32_);
          auVar17 = ZEXT3264(auVar27);
          uVar14 = uVar14 + 8;
        } while (uVar9 != uVar14);
        auVar1 = vpaddd_avx(auVar27._0_16_,auVar27._16_16_);
        auVar8 = vpshufd_avx(auVar1,0xee);
        auVar1 = vpaddd_avx(auVar1,auVar8);
        auVar8 = vpshufd_avx(auVar1,0x55);
        auVar1 = vpaddd_avx(auVar1,auVar8);
        uVar12 = auVar1._0_4_;
        goto LAB_180296f1f;
      }
      uVar9 = uVar16 & 0xffffffffffffffe0;
      auVar17 = ZEXT1664((undefined1  [16])0x0);
      uVar14 = 0;
      auVar20 = ZEXT1664((undefined1  [16])0x0);
      auVar21 = ZEXT1664((undefined1  [16])0x0);
      auVar22 = ZEXT1664((undefined1  [16])0x0);
      do {
        auVar1 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 4] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 5] * 4),1);
        auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 6] * 4),2);
        auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 7] * 4),3);
        auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14] * 4
                                              )),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 1] * 4),1);
        auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 2] * 4),2);
        auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 3] * 4),3);
        auVar2 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 0xc] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0xd] * 4),1);
        auVar2 = vpinsrd_avx(auVar2,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0xe] * 4),2
                            );
        auVar2 = vpinsrd_avx(auVar2,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0xf] * 4),3
                            );
        auVar3 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 8] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 9] * 4),1);
        auVar3 = vpinsrd_avx(auVar3,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 10] * 4),2)
        ;
        auVar3 = vpinsrd_avx(auVar3,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0xb] * 4),3
                            );
        auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 0x14] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x15] * 4),1);
        auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x16] * 4),
                             2);
        auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x17] * 4),
                             3);
        auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 0x10] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x11] * 4),1);
        auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x12] * 4),
                             2);
        auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x13] * 4),
                             3);
        auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 0x1c] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x1d] * 4),1);
        auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x1e] * 4),
                             2);
        auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x1f] * 4),
                             3);
        auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 0x18] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x19] * 4),1);
        auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x1a] * 4),
                             2);
        auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x1b] * 4),
                             3);
        auVar27._0_16_ = ZEXT116(0) * auVar1 + ZEXT116(1) * auVar8;
        auVar27._16_16_ = ZEXT116(1) * auVar1;
        auVar27 = vpaddd_avx2(auVar27,auVar17._0_32_);
        auVar17 = ZEXT3264(auVar27);
        auVar28._0_16_ = ZEXT116(0) * auVar2 + ZEXT116(1) * auVar3;
        auVar28._16_16_ = ZEXT116(1) * auVar2;
        auVar28 = vpaddd_avx2(auVar28,auVar20._0_32_);
        auVar20 = ZEXT3264(auVar28);
        auVar29._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar5;
        auVar29._16_16_ = ZEXT116(1) * auVar4;
        auVar29 = vpaddd_avx2(auVar29,auVar21._0_32_);
        auVar21 = ZEXT3264(auVar29);
        auVar30._0_16_ = ZEXT116(0) * auVar6 + ZEXT116(1) * auVar7;
        auVar30._16_16_ = ZEXT116(1) * auVar6;
        auVar30 = vpaddd_avx2(auVar30,auVar22._0_32_);
        auVar22 = ZEXT3264(auVar30);
        uVar14 = uVar14 + 0x20;
      } while (uVar9 != uVar14);
      auVar27 = vpaddd_avx2(auVar28,auVar27);
      auVar27 = vpaddd_avx2(auVar29,auVar27);
      auVar27 = vpaddd_avx2(auVar30,auVar27);
      auVar1 = vpaddd_avx(auVar27._0_16_,auVar27._16_16_);
      auVar8 = vpshufd_avx(auVar1,0xee);
      auVar1 = vpaddd_avx(auVar1,auVar8);
      auVar8 = vpshufd_avx(auVar1,0x55);
      auVar1 = vpaddd_avx(auVar1,auVar8);
      uVar12 = auVar1._0_4_;
      if (uVar16 != uVar9) {
        uVar14 = uVar9;
        if ((uVar16 & 0x18) != 0) goto LAB_180296e3b;
        goto LAB_180296f0f;
      }
    }
    if (param_4 < (int)(uVar12 + 1)) {
LAB_180296618:
      auVar1 = vpcmpeqd_avx((undefined1  [16])0x0,*(undefined1 (*) [16])(param_2 + 0x40000));
      uVar14 = local_b8;
      if ((((auVar1 >> 0x1f & (undefined1  [16])0x1) == (undefined1  [16])0x0 &&
           (auVar1 >> 0x3f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
          (auVar1 >> 0x5f & (undefined1  [16])0x1) == (undefined1  [16])0x0) && -1 < auVar1[0xf]) {
        if (uVar16 != 0) {
          pcVar10 = _Src + uVar16;
          iVar11 = *(int *)(param_2 + 0x400c8) * 3 + 1;
          local_ac = iVar11;
          do {
            uVar14 = *(ulonglong *)param_1[2];
            local_d8 = param_1[1];
            local_f8 = *param_1;
            if (0x3f < uVar14 + 1) break;
            local_b8 = uVar14 + 1;
            local_f8[uVar14] = *_Src;
            local_f8[local_b8] = 0;
            if (local_b8 == 0) {
              iVar13 = 1;
            }
            else {
              if (local_b8 < 8) {
                uVar16 = 0;
                uVar12 = 0;
LAB_180296a80:
                do {
                  uVar12 = uVar12 + *(int *)(param_2 + 0x40010 +
                                            (ulonglong)(byte)local_f8[uVar16] * 4);
                  uVar16 = uVar16 + 1;
joined_r0x000180296a71:
                } while (local_b8 != uVar16);
              }
              else {
                if (local_b8 < 0x20) {
                  uVar16 = 0;
                  uVar12 = 0;
LAB_180296994:
                  auVar17 = ZEXT464(uVar12);
                  do {
                    auVar1 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                          (ulonglong)(byte)local_f8[uVar16 + 4] * 4)
                                                ),*(undefined4 *)
                                                   (param_2 + 0x40010 +
                                                   (ulonglong)(byte)local_f8[uVar16 + 5] * 4),1);
                    auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                                 (param_2 + 0x40010 +
                                                 (ulonglong)(byte)local_f8[uVar16 + 6] * 4),2);
                    auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                                 (param_2 + 0x40010 +
                                                 (ulonglong)(byte)local_f8[uVar16 + 7] * 4),3);
                    auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                          (ulonglong)(byte)local_f8[uVar16] * 4)),
                                         *(undefined4 *)
                                          (param_2 + 0x40010 +
                                          (ulonglong)(byte)local_f8[uVar16 + 1] * 4),1);
                    auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                                 (param_2 + 0x40010 +
                                                 (ulonglong)(byte)local_f8[uVar16 + 2] * 4),2);
                    auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                                 (param_2 + 0x40010 +
                                                 (ulonglong)(byte)local_f8[uVar16 + 3] * 4),3);
                    auVar18._0_16_ = ZEXT116(0) * auVar1 + ZEXT116(1) * auVar8;
                    auVar18._16_16_ = ZEXT116(1) * auVar1;
                    auVar27 = vpaddd_avx2(auVar18,auVar17._0_32_);
                    auVar17 = ZEXT3264(auVar27);
                    uVar16 = uVar16 + 8;
                  } while ((local_b8 & 0xfffffffffffffff8) != uVar16);
                  auVar1 = vpaddd_avx(auVar27._0_16_,auVar27._16_16_);
                  auVar8 = vpshufd_avx(auVar1,0xee);
                  auVar1 = vpaddd_avx(auVar1,auVar8);
                  auVar8 = vpshufd_avx(auVar1,0x55);
                  auVar1 = vpaddd_avx(auVar1,auVar8);
                  uVar12 = auVar1._0_4_;
                  uVar16 = local_b8 & 0xfffffffffffffff8;
                  iVar11 = local_ac;
                  goto joined_r0x000180296a71;
                }
                uVar16 = local_b8 & 0xffffffffffffffe0;
                auVar17 = ZEXT1664((undefined1  [16])0x0);
                uVar14 = 0;
                auVar20 = ZEXT1664((undefined1  [16])0x0);
                auVar21 = ZEXT1664((undefined1  [16])0x0);
                auVar22 = ZEXT1664((undefined1  [16])0x0);
                do {
                  auVar1 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_f8[uVar14 + 4] * 4)),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_f8[uVar14 + 5] * 4),1);
                  auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_f8[uVar14 + 6] * 4),2);
                  auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_f8[uVar14 + 7] * 4),3);
                  auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_f8[uVar14] * 4)),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_f8[uVar14 + 1] * 4),1);
                  auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_f8[uVar14 + 2] * 4),2);
                  auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_f8[uVar14 + 3] * 4),3);
                  auVar2 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_f8[uVar14 + 0xc] * 4)
                                              ),*(undefined4 *)
                                                 (param_2 + 0x40010 +
                                                 (ulonglong)(byte)local_f8[uVar14 + 0xd] * 4),1);
                  auVar2 = vpinsrd_avx(auVar2,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_f8[uVar14 + 0xe] * 4),2);
                  auVar2 = vpinsrd_avx(auVar2,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_f8[uVar14 + 0xf] * 4),3);
                  auVar3 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_f8[uVar14 + 8] * 4)),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_f8[uVar14 + 9] * 4),1);
                  auVar3 = vpinsrd_avx(auVar3,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_f8[uVar14 + 10] * 4),2);
                  auVar3 = vpinsrd_avx(auVar3,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_f8[uVar14 + 0xb] * 4),3);
                  auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_f8[uVar14 + 0x14] * 4
                                                        )),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_f8[uVar14 + 0x15] * 4),1);
                  auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_f8[uVar14 + 0x16] * 4),2);
                  auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_f8[uVar14 + 0x17] * 4),3);
                  auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_f8[uVar14 + 0x10] * 4
                                                        )),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_f8[uVar14 + 0x11] * 4),1);
                  auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_f8[uVar14 + 0x12] * 4),2);
                  auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_f8[uVar14 + 0x13] * 4),3);
                  auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_f8[uVar14 + 0x1c] * 4
                                                        )),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_f8[uVar14 + 0x1d] * 4),1);
                  auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_f8[uVar14 + 0x1e] * 4),2);
                  auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_f8[uVar14 + 0x1f] * 4),3);
                  auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_f8[uVar14 + 0x18] * 4
                                                        )),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_f8[uVar14 + 0x19] * 4),1);
                  auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_f8[uVar14 + 0x1a] * 4),2);
                  auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_f8[uVar14 + 0x1b] * 4),3);
                  auVar23._0_16_ = ZEXT116(0) * auVar1 + ZEXT116(1) * auVar8;
                  auVar23._16_16_ = ZEXT116(1) * auVar1;
                  auVar27 = vpaddd_avx2(auVar23,auVar17._0_32_);
                  auVar17 = ZEXT3264(auVar27);
                  auVar24._0_16_ = ZEXT116(0) * auVar2 + ZEXT116(1) * auVar3;
                  auVar24._16_16_ = ZEXT116(1) * auVar2;
                  auVar28 = vpaddd_avx2(auVar24,auVar20._0_32_);
                  auVar20 = ZEXT3264(auVar28);
                  auVar25._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar5;
                  auVar25._16_16_ = ZEXT116(1) * auVar4;
                  auVar29 = vpaddd_avx2(auVar25,auVar21._0_32_);
                  auVar21 = ZEXT3264(auVar29);
                  auVar26._0_16_ = ZEXT116(0) * auVar6 + ZEXT116(1) * auVar7;
                  auVar26._16_16_ = ZEXT116(1) * auVar6;
                  auVar30 = vpaddd_avx2(auVar26,auVar22._0_32_);
                  auVar22 = ZEXT3264(auVar30);
                  uVar14 = uVar14 + 0x20;
                } while (uVar16 != uVar14);
                auVar27 = vpaddd_avx2(auVar28,auVar27);
                auVar27 = vpaddd_avx2(auVar29,auVar27);
                auVar27 = vpaddd_avx2(auVar30,auVar27);
                auVar1 = vpaddd_avx(auVar27._0_16_,auVar27._16_16_);
                auVar8 = vpshufd_avx(auVar1,0xee);
                auVar1 = vpaddd_avx(auVar1,auVar8);
                auVar8 = vpshufd_avx(auVar1,0x55);
                auVar1 = vpaddd_avx(auVar1,auVar8);
                uVar12 = auVar1._0_4_;
                if (local_b8 != uVar16) {
                  if ((local_b8 & 0x18) != 0) goto LAB_180296994;
                  goto LAB_180296a80;
                }
              }
              iVar13 = uVar12 + 1;
            }
            uVar14 = local_b8;
            if (param_4 < iVar13 + iVar11) break;
            *(ulonglong *)param_1[2] = local_b8;
            *(undefined8 *)param_1[1] = local_d8._0_8_;
            *(undefined8 *)(param_1[1] + 8) = local_d8._8_8_;
            *(undefined8 *)(param_1[1] + 0x10) = local_d8._16_8_;
            *(undefined8 *)(param_1[1] + 0x18) = local_d8._24_8_;
            *(undefined8 *)*param_1 = local_f8._0_8_;
            *(undefined8 *)(*param_1 + 8) = local_f8._8_8_;
            *(undefined8 *)(*param_1 + 0x10) = local_f8._16_8_;
            *(undefined8 *)(*param_1 + 0x18) = local_f8._24_8_;
            _Src = _Src + 1;
          } while (_Src != pcVar10);
        }
      }
      else if (uVar16 != 0) {
        if (param_4 == 1) {
          local_f8 = ZEXT832(0) << 0x20;
          local_b8 = 0;
          local_d8 = local_f8;
          uVar14 = local_b8;
        }
        else {
          uVar9 = 0;
          do {
            uVar14 = *(ulonglong *)param_1[2];
            local_f8 = *param_1;
            local_d8 = param_1[1];
            local_b8 = uVar14 + 1;
            if (0x3f < local_b8) break;
            local_f8[uVar14] = _Src[uVar9];
            local_f8[local_b8] = 0;
            *(ulonglong *)param_1[2] = local_b8;
            *(undefined8 *)param_1[1] = local_d8._0_8_;
            *(undefined8 *)(param_1[1] + 8) = local_d8._8_8_;
            *(undefined8 *)(param_1[1] + 0x10) = local_d8._16_8_;
            *(undefined8 *)(param_1[1] + 0x18) = local_d8._24_8_;
            *(undefined8 *)*param_1 = local_f8._0_8_;
            *(undefined8 *)(*param_1 + 8) = local_f8._8_8_;
            *(undefined8 *)(*param_1 + 0x10) = local_f8._16_8_;
            *(undefined8 *)(*param_1 + 0x18) = local_f8._24_8_;
            uVar9 = uVar9 + 1;
            uVar14 = local_b8;
          } while (uVar16 != uVar9);
        }
      }
      local_b8 = uVar14;
      lVar15 = *(longlong *)param_1[2];
      uVar14 = 3;
      if (0x3fU - lVar15 < 3) {
        uVar14 = 0x3fU - lVar15;
      }
      if (0x3f < uVar14 + lVar15) {
        return param_1;
      }
      _Src = "...";
      _Dst = (undefined1 (*) [32])(*param_1 + lVar15);
      goto LAB_180296f40;
    }
  }
  _Dst = param_1;
  uVar14 = 0x3f;
  if (uVar16 < 0x3f) {
    uVar14 = uVar16;
  }
LAB_180296f40:
  memcpy(_Dst,_Src,uVar14);
  lVar15 = uVar14 + *(longlong *)param_1[2];
  *(longlong *)param_1[2] = lVar15;
  (*param_1)[lVar15] = 0;
  return param_1;
}



=== FUN_1802c2260 @ 1802c2260  (size 2695) === (recovered: Ghidra 11.4.3, style=decompile, extent 2695 B, v1143-jython.log)

undefined1 (*) [32]
FUN_1802c2260(undefined1 (*param_1) [32],longlong param_2,undefined8 *param_3,int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulonglong uVar9;
  char *pcVar10;
  undefined1 (*_Dst) [32];
  char *_Src;
  int iVar11;
  uint uVar12;
  int iVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  undefined1 auVar17 [64];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [64];
  undefined1 auVar21 [64];
  undefined1 auVar22 [64];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 local_118 [32];
  undefined1 local_f8 [32];
  undefined1 local_d8 [32];
  ulonglong local_b8;
  int local_ac;

  *(undefined8 *)param_1[2] = 0;
  *(undefined8 *)(param_1[2] + 8) = 0;
  *(undefined8 *)(param_1[2] + 0x10) = 0;
  *(undefined8 *)(param_1[2] + 0x18) = 0;
  *(undefined8 *)param_1[1] = 0;
  *(undefined8 *)(param_1[1] + 8) = 0;
  *(undefined8 *)(param_1[1] + 0x10) = 0;
  *(undefined8 *)(param_1[1] + 0x18) = 0;
  *(undefined8 *)*param_1 = 0;
  *(undefined8 *)(*param_1 + 8) = 0;
  *(undefined8 *)(*param_1 + 0x10) = 0;
  *(undefined8 *)(*param_1 + 0x18) = 0;
  *(undefined8 *)param_1[3] = 0;
  if (param_4 < 1) {
    return param_1;
  }
  _Src = (char *)*param_3;
  uVar16 = param_3[1];
  if ((uVar16 == 0) ||
     (auVar1 = vpcmpeqd_avx((undefined1  [16])0x0,*(undefined1 (*) [16])(param_2 + 0x40000)),
     (((auVar1 >> 0x1f & (undefined1  [16])0x1) != (undefined1  [16])0x0 ||
      (auVar1 >> 0x3f & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
     (auVar1 >> 0x5f & (undefined1  [16])0x1) != (undefined1  [16])0x0) || auVar1[0xf] < '\0')) {
    if (param_4 < 1) goto LAB_1802c2300;
  }
  else {
    if (uVar16 < 8) {
      uVar9 = 0;
      uVar12 = 0;
LAB_1802c2c5f:
      do {
        uVar12 = uVar12 + *(int *)(param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar9] * 4);
        uVar9 = uVar9 + 1;
LAB_1802c2c6f:
      } while (uVar16 != uVar9);
    }
    else {
      if (uVar16 < 0x20) {
        uVar12 = 0;
        uVar14 = 0;
LAB_1802c2b8b:
        uVar9 = uVar16 & 0xfffffffffffffff8;
        auVar17 = ZEXT464(uVar12);
        do {
          auVar1 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                (ulonglong)(byte)_Src[uVar14 + 4] * 4)),
                               *(undefined4 *)
                                (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 5] * 4),1);
          auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                       (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 6] * 4),2
                              );
          auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                       (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 7] * 4),3
                              );
          auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                (ulonglong)(byte)_Src[uVar14] * 4)),
                               *(undefined4 *)
                                (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 1] * 4),1);
          auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                       (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 2] * 4),2
                              );
          auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                       (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 3] * 4),3
                              );
          auVar19._0_16_ = ZEXT116(0) * auVar1 + ZEXT116(1) * auVar8;
          auVar19._16_16_ = ZEXT116(1) * auVar1;
          auVar27 = vpaddd_avx2(auVar19,auVar17._0_32_);
          auVar17 = ZEXT3264(auVar27);
          uVar14 = uVar14 + 8;
        } while (uVar9 != uVar14);
        auVar1 = vpaddd_avx(auVar27._0_16_,auVar27._16_16_);
        auVar8 = vpshufd_avx(auVar1,0xee);
        auVar1 = vpaddd_avx(auVar1,auVar8);
        auVar8 = vpshufd_avx(auVar1,0x55);
        auVar1 = vpaddd_avx(auVar1,auVar8);
        uVar12 = auVar1._0_4_;
        goto LAB_1802c2c6f;
      }
      uVar9 = uVar16 & 0xffffffffffffffe0;
      auVar17 = ZEXT1664((undefined1  [16])0x0);
      uVar14 = 0;
      auVar20 = ZEXT1664((undefined1  [16])0x0);
      auVar21 = ZEXT1664((undefined1  [16])0x0);
      auVar22 = ZEXT1664((undefined1  [16])0x0);
      do {
        auVar1 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 4] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 5] * 4),1);
        auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 6] * 4),2);
        auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 7] * 4),3);
        auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14] * 4
                                              )),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 1] * 4),1);
        auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 2] * 4),2);
        auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 3] * 4),3);
        auVar2 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 0xc] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0xd] * 4),1);
        auVar2 = vpinsrd_avx(auVar2,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0xe] * 4),2
                            );
        auVar2 = vpinsrd_avx(auVar2,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0xf] * 4),3
                            );
        auVar3 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 8] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 9] * 4),1);
        auVar3 = vpinsrd_avx(auVar3,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 10] * 4),2)
        ;
        auVar3 = vpinsrd_avx(auVar3,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0xb] * 4),3
                            );
        auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 0x14] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x15] * 4),1);
        auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x16] * 4),
                             2);
        auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x17] * 4),
                             3);
        auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 0x10] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x11] * 4),1);
        auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x12] * 4),
                             2);
        auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x13] * 4),
                             3);
        auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 0x1c] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x1d] * 4),1);
        auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x1e] * 4),
                             2);
        auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x1f] * 4),
                             3);
        auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 0x18] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x19] * 4),1);
        auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x1a] * 4),
                             2);
        auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x1b] * 4),
                             3);
        auVar27._0_16_ = ZEXT116(0) * auVar1 + ZEXT116(1) * auVar8;
        auVar27._16_16_ = ZEXT116(1) * auVar1;
        auVar27 = vpaddd_avx2(auVar27,auVar17._0_32_);
        auVar17 = ZEXT3264(auVar27);
        auVar28._0_16_ = ZEXT116(0) * auVar2 + ZEXT116(1) * auVar3;
        auVar28._16_16_ = ZEXT116(1) * auVar2;
        auVar28 = vpaddd_avx2(auVar28,auVar20._0_32_);
        auVar20 = ZEXT3264(auVar28);
        auVar29._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar5;
        auVar29._16_16_ = ZEXT116(1) * auVar4;
        auVar29 = vpaddd_avx2(auVar29,auVar21._0_32_);
        auVar21 = ZEXT3264(auVar29);
        auVar30._0_16_ = ZEXT116(0) * auVar6 + ZEXT116(1) * auVar7;
        auVar30._16_16_ = ZEXT116(1) * auVar6;
        auVar30 = vpaddd_avx2(auVar30,auVar22._0_32_);
        auVar22 = ZEXT3264(auVar30);
        uVar14 = uVar14 + 0x20;
      } while (uVar9 != uVar14);
      auVar27 = vpaddd_avx2(auVar28,auVar27);
      auVar27 = vpaddd_avx2(auVar29,auVar27);
      auVar27 = vpaddd_avx2(auVar30,auVar27);
      auVar1 = vpaddd_avx(auVar27._0_16_,auVar27._16_16_);
      auVar8 = vpshufd_avx(auVar1,0xee);
      auVar1 = vpaddd_avx(auVar1,auVar8);
      auVar8 = vpshufd_avx(auVar1,0x55);
      auVar1 = vpaddd_avx(auVar1,auVar8);
      uVar12 = auVar1._0_4_;
      if (uVar16 != uVar9) {
        uVar14 = uVar9;
        if ((uVar16 & 0x18) != 0) goto LAB_1802c2b8b;
        goto LAB_1802c2c5f;
      }
    }
    if (param_4 < (int)(uVar12 + 1)) {
LAB_1802c2300:
      auVar1 = vpcmpeqd_avx((undefined1  [16])0x0,*(undefined1 (*) [16])(param_2 + 0x40000));
      uVar14 = local_b8;
      if ((((auVar1 >> 0x1f & (undefined1  [16])0x1) == (undefined1  [16])0x0 &&
           (auVar1 >> 0x3f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
          (auVar1 >> 0x5f & (undefined1  [16])0x1) == (undefined1  [16])0x0) && -1 < auVar1[0xf]) {
        if (uVar16 != 0) {
          pcVar10 = _Src + uVar16;
          iVar11 = *(int *)(param_2 + 0x400c8) * 3 + 1;
          local_ac = iVar11;
          do {
            uVar14 = *(ulonglong *)param_1[3];
            local_d8 = param_1[2];
            local_f8 = param_1[1];
            local_118 = *param_1;
            if (0x5f < uVar14 + 1) break;
            local_b8 = uVar14 + 1;
            local_118[uVar14] = *_Src;
            local_118[local_b8] = 0;
            if (local_b8 == 0) {
              iVar13 = 1;
            }
            else {
              if (local_b8 < 8) {
                uVar16 = 0;
                uVar12 = 0;
LAB_1802c27a0:
                do {
                  uVar12 = uVar12 + *(int *)(param_2 + 0x40010 +
                                            (ulonglong)(byte)local_118[uVar16] * 4);
                  uVar16 = uVar16 + 1;
joined_r0x0001802c2794:
                } while (local_b8 != uVar16);
              }
              else {
                if (local_b8 < 0x20) {
                  uVar16 = 0;
                  uVar12 = 0;
LAB_1802c26b4:
                  auVar17 = ZEXT464(uVar12);
                  do {
                    auVar1 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                          (ulonglong)(byte)local_118[uVar16 + 4] * 4
                                                          )),
                                         *(undefined4 *)
                                          (param_2 + 0x40010 +
                                          (ulonglong)(byte)local_118[uVar16 + 5] * 4),1);
                    auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                                 (param_2 + 0x40010 +
                                                 (ulonglong)(byte)local_118[uVar16 + 6] * 4),2);
                    auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                                 (param_2 + 0x40010 +
                                                 (ulonglong)(byte)local_118[uVar16 + 7] * 4),3);
                    auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                          (ulonglong)(byte)local_118[uVar16] * 4)),
                                         *(undefined4 *)
                                          (param_2 + 0x40010 +
                                          (ulonglong)(byte)local_118[uVar16 + 1] * 4),1);
                    auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                                 (param_2 + 0x40010 +
                                                 (ulonglong)(byte)local_118[uVar16 + 2] * 4),2);
                    auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                                 (param_2 + 0x40010 +
                                                 (ulonglong)(byte)local_118[uVar16 + 3] * 4),3);
                    auVar18._0_16_ = ZEXT116(0) * auVar1 + ZEXT116(1) * auVar8;
                    auVar18._16_16_ = ZEXT116(1) * auVar1;
                    auVar27 = vpaddd_avx2(auVar18,auVar17._0_32_);
                    auVar17 = ZEXT3264(auVar27);
                    uVar16 = uVar16 + 8;
                  } while ((local_b8 & 0xfffffffffffffff8) != uVar16);
                  auVar1 = vpaddd_avx(auVar27._0_16_,auVar27._16_16_);
                  auVar8 = vpshufd_avx(auVar1,0xee);
                  auVar1 = vpaddd_avx(auVar1,auVar8);
                  auVar8 = vpshufd_avx(auVar1,0x55);
                  auVar1 = vpaddd_avx(auVar1,auVar8);
                  uVar12 = auVar1._0_4_;
                  uVar16 = local_b8 & 0xfffffffffffffff8;
                  iVar11 = local_ac;
                  goto joined_r0x0001802c2794;
                }
                uVar16 = local_b8 & 0xffffffffffffffe0;
                auVar17 = ZEXT1664((undefined1  [16])0x0);
                uVar14 = 0;
                auVar20 = ZEXT1664((undefined1  [16])0x0);
                auVar21 = ZEXT1664((undefined1  [16])0x0);
                auVar22 = ZEXT1664((undefined1  [16])0x0);
                do {
                  auVar1 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_118[uVar14 + 4] * 4))
                                       ,*(undefined4 *)
                                         (param_2 + 0x40010 +
                                         (ulonglong)(byte)local_118[uVar14 + 5] * 4),1);
                  auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_118[uVar14 + 6] * 4),2);
                  auVar1 = vpinsrd_avx(auVar1,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_118[uVar14 + 7] * 4),3);
                  auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_118[uVar14] * 4)),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_118[uVar14 + 1] * 4),1);
                  auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_118[uVar14 + 2] * 4),2);
                  auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_118[uVar14 + 3] * 4),3);
                  auVar2 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_118[uVar14 + 0xc] * 4
                                                        )),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_118[uVar14 + 0xd] * 4),1);
                  auVar2 = vpinsrd_avx(auVar2,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_118[uVar14 + 0xe] * 4),2);
                  auVar2 = vpinsrd_avx(auVar2,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_118[uVar14 + 0xf] * 4),3);
                  auVar3 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_118[uVar14 + 8] * 4))
                                       ,*(undefined4 *)
                                         (param_2 + 0x40010 +
                                         (ulonglong)(byte)local_118[uVar14 + 9] * 4),1);
                  auVar3 = vpinsrd_avx(auVar3,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_118[uVar14 + 10] * 4),2);
                  auVar3 = vpinsrd_avx(auVar3,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_118[uVar14 + 0xb] * 4),3);
                  auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_118[uVar14 + 0x14] *
                                                        4)),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_118[uVar14 + 0x15] * 4),1);
                  auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_118[uVar14 + 0x16] * 4),2);
                  auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_118[uVar14 + 0x17] * 4),3);
                  auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_118[uVar14 + 0x10] *
                                                        4)),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_118[uVar14 + 0x11] * 4),1);
                  auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_118[uVar14 + 0x12] * 4),2);
                  auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_118[uVar14 + 0x13] * 4),3);
                  auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_118[uVar14 + 0x1c] *
                                                        4)),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_118[uVar14 + 0x1d] * 4),1);
                  auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_118[uVar14 + 0x1e] * 4),2);
                  auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_118[uVar14 + 0x1f] * 4),3);
                  auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_118[uVar14 + 0x18] *
                                                        4)),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_118[uVar14 + 0x19] * 4),1);
                  auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_118[uVar14 + 0x1a] * 4),2);
                  auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_118[uVar14 + 0x1b] * 4),3);
                  auVar23._0_16_ = ZEXT116(0) * auVar1 + ZEXT116(1) * auVar8;
                  auVar23._16_16_ = ZEXT116(1) * auVar1;
                  auVar27 = vpaddd_avx2(auVar23,auVar17._0_32_);
                  auVar17 = ZEXT3264(auVar27);
                  auVar24._0_16_ = ZEXT116(0) * auVar2 + ZEXT116(1) * auVar3;
                  auVar24._16_16_ = ZEXT116(1) * auVar2;
                  auVar28 = vpaddd_avx2(auVar24,auVar20._0_32_);
                  auVar20 = ZEXT3264(auVar28);
                  auVar25._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar5;
                  auVar25._16_16_ = ZEXT116(1) * auVar4;
                  auVar29 = vpaddd_avx2(auVar25,auVar21._0_32_);
                  auVar21 = ZEXT3264(auVar29);
                  auVar26._0_16_ = ZEXT116(0) * auVar6 + ZEXT116(1) * auVar7;
                  auVar26._16_16_ = ZEXT116(1) * auVar6;
                  auVar30 = vpaddd_avx2(auVar26,auVar22._0_32_);
                  auVar22 = ZEXT3264(auVar30);
                  uVar14 = uVar14 + 0x20;
                } while (uVar16 != uVar14);
                auVar27 = vpaddd_avx2(auVar28,auVar27);
                auVar27 = vpaddd_avx2(auVar29,auVar27);
                auVar27 = vpaddd_avx2(auVar30,auVar27);
                auVar1 = vpaddd_avx(auVar27._0_16_,auVar27._16_16_);
                auVar8 = vpshufd_avx(auVar1,0xee);
                auVar1 = vpaddd_avx(auVar1,auVar8);
                auVar8 = vpshufd_avx(auVar1,0x55);
                auVar1 = vpaddd_avx(auVar1,auVar8);
                uVar12 = auVar1._0_4_;
                if (local_b8 != uVar16) {
                  if ((local_b8 & 0x18) != 0) goto LAB_1802c26b4;
                  goto LAB_1802c27a0;
                }
              }
              iVar13 = uVar12 + 1;
            }
            uVar14 = local_b8;
            if (param_4 < iVar13 + iVar11) break;
            *(ulonglong *)param_1[3] = local_b8;
            *(undefined8 *)param_1[2] = local_d8._0_8_;
            *(undefined8 *)(param_1[2] + 8) = local_d8._8_8_;
            *(undefined8 *)(param_1[2] + 0x10) = local_d8._16_8_;
            *(undefined8 *)(param_1[2] + 0x18) = local_d8._24_8_;
            *(undefined8 *)param_1[1] = local_f8._0_8_;
            *(undefined8 *)(param_1[1] + 8) = local_f8._8_8_;
            *(undefined8 *)(param_1[1] + 0x10) = local_f8._16_8_;
            *(undefined8 *)(param_1[1] + 0x18) = local_f8._24_8_;
            *(undefined8 *)*param_1 = local_118._0_8_;
            *(undefined8 *)(*param_1 + 8) = local_118._8_8_;
            *(undefined8 *)(*param_1 + 0x10) = local_118._16_8_;
            *(undefined8 *)(*param_1 + 0x18) = local_118._24_8_;
            _Src = _Src + 1;
          } while (_Src != pcVar10);
        }
      }
      else if (uVar16 != 0) {
        if (param_4 == 1) {
          local_f8 = ZEXT832(0) << 0x20;
          local_118 = ZEXT832(0) << 0x20;
          local_b8 = 0;
          local_d8 = local_f8;
          uVar14 = local_b8;
        }
        else {
          uVar9 = 0;
          do {
            uVar14 = *(ulonglong *)param_1[3];
            local_118 = *param_1;
            local_f8 = param_1[1];
            local_d8 = param_1[2];
            local_b8 = uVar14 + 1;
            if (0x5f < local_b8) break;
            local_118[uVar14] = _Src[uVar9];
            local_118[local_b8] = 0;
            *(ulonglong *)param_1[3] = local_b8;
            *(undefined8 *)param_1[2] = local_d8._0_8_;
            *(undefined8 *)(param_1[2] + 8) = local_d8._8_8_;
            *(undefined8 *)(param_1[2] + 0x10) = local_d8._16_8_;
            *(undefined8 *)(param_1[2] + 0x18) = local_d8._24_8_;
            *(undefined8 *)param_1[1] = local_f8._0_8_;
            *(undefined8 *)(param_1[1] + 8) = local_f8._8_8_;
            *(undefined8 *)(param_1[1] + 0x10) = local_f8._16_8_;
            *(undefined8 *)(param_1[1] + 0x18) = local_f8._24_8_;
            *(undefined8 *)*param_1 = local_118._0_8_;
            *(undefined8 *)(*param_1 + 8) = local_118._8_8_;
            *(undefined8 *)(*param_1 + 0x10) = local_118._16_8_;
            *(undefined8 *)(*param_1 + 0x18) = local_118._24_8_;
            uVar9 = uVar9 + 1;
            uVar14 = local_b8;
          } while (uVar16 != uVar9);
        }
      }
      local_b8 = uVar14;
      lVar15 = *(longlong *)param_1[3];
      uVar14 = 3;
      if (0x5fU - lVar15 < 3) {
        uVar14 = 0x5fU - lVar15;
      }
      if (0x5f < uVar14 + lVar15) {
        return param_1;
      }
      _Src = "...";
      _Dst = (undefined1 (*) [32])(*param_1 + lVar15);
      goto LAB_1802c2c90;
    }
  }
  _Dst = param_1;
  uVar14 = 0x5f;
  if (uVar16 < 0x5f) {
    uVar14 = uVar16;
  }
LAB_1802c2c90:
  memcpy(_Dst,_Src,uVar14);
  lVar15 = uVar14 + *(longlong *)param_1[3];
  *(longlong *)param_1[3] = lVar15;
  (*param_1)[lVar15] = 0;
  return param_1;
}



=== FUN_1802c2d00 @ 1802c2d00  (size 2885) === (recovered: Ghidra 11.4.3, style=decompile, extent 2885 B, v1143-jython.log)

undefined1 (*) [32]
FUN_1802c2d00(undefined1 (*param_1) [32],longlong param_2,undefined8 *param_3,int param_4)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  ulonglong uVar10;
  char *pcVar11;
  undefined1 (*_Dst) [32];
  char *_Src;
  uint uVar12;
  int iVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  undefined1 auVar17 [64];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [64];
  undefined1 auVar21 [64];
  undefined1 auVar22 [64];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 local_158 [32];
  undefined1 local_138 [32];
  undefined1 local_118 [32];
  undefined1 local_f8 [32];
  undefined1 local_d8 [32];
  ulonglong local_b8;

  *(undefined8 *)param_1[4] = 0;
  *(undefined8 *)(param_1[4] + 8) = 0;
  *(undefined8 *)(param_1[4] + 0x10) = 0;
  *(undefined8 *)(param_1[4] + 0x18) = 0;
  *(undefined8 *)param_1[3] = 0;
  *(undefined8 *)(param_1[3] + 8) = 0;
  *(undefined8 *)(param_1[3] + 0x10) = 0;
  *(undefined8 *)(param_1[3] + 0x18) = 0;
  *(undefined8 *)param_1[2] = 0;
  *(undefined8 *)(param_1[2] + 8) = 0;
  *(undefined8 *)(param_1[2] + 0x10) = 0;
  *(undefined8 *)(param_1[2] + 0x18) = 0;
  *(undefined8 *)param_1[1] = 0;
  *(undefined8 *)(param_1[1] + 8) = 0;
  *(undefined8 *)(param_1[1] + 0x10) = 0;
  *(undefined8 *)(param_1[1] + 0x18) = 0;
  *(undefined8 *)*param_1 = 0;
  *(undefined8 *)(*param_1 + 8) = 0;
  *(undefined8 *)(*param_1 + 0x10) = 0;
  *(undefined8 *)(*param_1 + 0x18) = 0;
  *(undefined8 *)param_1[5] = 0;
  if (param_4 < 1) {
    return param_1;
  }
  _Src = (char *)*param_3;
  uVar16 = param_3[1];
  if ((uVar16 == 0) ||
     (auVar2 = vpcmpeqd_avx((undefined1  [16])0x0,*(undefined1 (*) [16])(param_2 + 0x40000)),
     (((auVar2 >> 0x1f & (undefined1  [16])0x1) != (undefined1  [16])0x0 ||
      (auVar2 >> 0x3f & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
     (auVar2 >> 0x5f & (undefined1  [16])0x1) != (undefined1  [16])0x0) || auVar2[0xf] < '\0')) {
    if (param_4 < 1) goto LAB_1802c2db0;
  }
  else {
    if (uVar16 < 8) {
      uVar10 = 0;
      uVar12 = 0;
LAB_1802c37af:
      do {
        uVar12 = uVar12 + *(int *)(param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar10] * 4);
        uVar10 = uVar10 + 1;
LAB_1802c37bf:
      } while (uVar16 != uVar10);
    }
    else {
      if (uVar16 < 0x20) {
        uVar12 = 0;
        uVar14 = 0;
LAB_1802c36db:
        uVar10 = uVar16 & 0xfffffffffffffff8;
        auVar17 = ZEXT464(uVar12);
        do {
          auVar2 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                (ulonglong)(byte)_Src[uVar14 + 4] * 4)),
                               *(undefined4 *)
                                (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 5] * 4),1);
          auVar2 = vpinsrd_avx(auVar2,*(undefined4 *)
                                       (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 6] * 4),2
                              );
          auVar2 = vpinsrd_avx(auVar2,*(undefined4 *)
                                       (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 7] * 4),3
                              );
          auVar9 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                (ulonglong)(byte)_Src[uVar14] * 4)),
                               *(undefined4 *)
                                (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 1] * 4),1);
          auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                       (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 2] * 4),2
                              );
          auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                       (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 3] * 4),3
                              );
          auVar19._0_16_ = ZEXT116(0) * auVar2 + ZEXT116(1) * auVar9;
          auVar19._16_16_ = ZEXT116(1) * auVar2;
          auVar27 = vpaddd_avx2(auVar19,auVar17._0_32_);
          auVar17 = ZEXT3264(auVar27);
          uVar14 = uVar14 + 8;
        } while (uVar10 != uVar14);
        auVar2 = vpaddd_avx(auVar27._0_16_,auVar27._16_16_);
        auVar9 = vpshufd_avx(auVar2,0xee);
        auVar2 = vpaddd_avx(auVar2,auVar9);
        auVar9 = vpshufd_avx(auVar2,0x55);
        auVar2 = vpaddd_avx(auVar2,auVar9);
        uVar12 = auVar2._0_4_;
        goto LAB_1802c37bf;
      }
      uVar10 = uVar16 & 0xffffffffffffffe0;
      auVar17 = ZEXT1664((undefined1  [16])0x0);
      uVar14 = 0;
      auVar20 = ZEXT1664((undefined1  [16])0x0);
      auVar21 = ZEXT1664((undefined1  [16])0x0);
      auVar22 = ZEXT1664((undefined1  [16])0x0);
      do {
        auVar2 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 4] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 5] * 4),1);
        auVar2 = vpinsrd_avx(auVar2,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 6] * 4),2);
        auVar2 = vpinsrd_avx(auVar2,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 7] * 4),3);
        auVar9 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14] * 4
                                              )),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 1] * 4),1);
        auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 2] * 4),2);
        auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 3] * 4),3);
        auVar3 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 0xc] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0xd] * 4),1);
        auVar3 = vpinsrd_avx(auVar3,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0xe] * 4),2
                            );
        auVar3 = vpinsrd_avx(auVar3,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0xf] * 4),3
                            );
        auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 8] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 9] * 4),1);
        auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 10] * 4),2)
        ;
        auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0xb] * 4),3
                            );
        auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 0x14] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x15] * 4),1);
        auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x16] * 4),
                             2);
        auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x17] * 4),
                             3);
        auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 0x10] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x11] * 4),1);
        auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x12] * 4),
                             2);
        auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x13] * 4),
                             3);
        auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 0x1c] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x1d] * 4),1);
        auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x1e] * 4),
                             2);
        auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x1f] * 4),
                             3);
        auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                              (ulonglong)(byte)_Src[uVar14 + 0x18] * 4)),
                             *(undefined4 *)
                              (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x19] * 4),1);
        auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x1a] * 4),
                             2);
        auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                     (param_2 + 0x40010 + (ulonglong)(byte)_Src[uVar14 + 0x1b] * 4),
                             3);
        auVar27._0_16_ = ZEXT116(0) * auVar2 + ZEXT116(1) * auVar9;
        auVar27._16_16_ = ZEXT116(1) * auVar2;
        auVar27 = vpaddd_avx2(auVar27,auVar17._0_32_);
        auVar17 = ZEXT3264(auVar27);
        auVar28._0_16_ = ZEXT116(0) * auVar3 + ZEXT116(1) * auVar4;
        auVar28._16_16_ = ZEXT116(1) * auVar3;
        auVar28 = vpaddd_avx2(auVar28,auVar20._0_32_);
        auVar20 = ZEXT3264(auVar28);
        auVar29._0_16_ = ZEXT116(0) * auVar5 + ZEXT116(1) * auVar6;
        auVar29._16_16_ = ZEXT116(1) * auVar5;
        auVar29 = vpaddd_avx2(auVar29,auVar21._0_32_);
        auVar21 = ZEXT3264(auVar29);
        auVar30._0_16_ = ZEXT116(0) * auVar7 + ZEXT116(1) * auVar8;
        auVar30._16_16_ = ZEXT116(1) * auVar7;
        auVar30 = vpaddd_avx2(auVar30,auVar22._0_32_);
        auVar22 = ZEXT3264(auVar30);
        uVar14 = uVar14 + 0x20;
      } while (uVar10 != uVar14);
      auVar27 = vpaddd_avx2(auVar28,auVar27);
      auVar27 = vpaddd_avx2(auVar29,auVar27);
      auVar27 = vpaddd_avx2(auVar30,auVar27);
      auVar2 = vpaddd_avx(auVar27._0_16_,auVar27._16_16_);
      auVar9 = vpshufd_avx(auVar2,0xee);
      auVar2 = vpaddd_avx(auVar2,auVar9);
      auVar9 = vpshufd_avx(auVar2,0x55);
      auVar2 = vpaddd_avx(auVar2,auVar9);
      uVar12 = auVar2._0_4_;
      if (uVar16 != uVar10) {
        uVar14 = uVar10;
        if ((uVar16 & 0x18) != 0) goto LAB_1802c36db;
        goto LAB_1802c37af;
      }
    }
    if (param_4 < (int)(uVar12 + 1)) {
LAB_1802c2db0:
      auVar2 = vpcmpeqd_avx((undefined1  [16])0x0,*(undefined1 (*) [16])(param_2 + 0x40000));
      uVar14 = local_b8;
      if ((((auVar2 >> 0x1f & (undefined1  [16])0x1) == (undefined1  [16])0x0 &&
           (auVar2 >> 0x3f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
          (auVar2 >> 0x5f & (undefined1  [16])0x1) == (undefined1  [16])0x0) && -1 < auVar2[0xf]) {
        if (uVar16 != 0) {
          pcVar11 = _Src + uVar16;
          iVar1 = *(int *)(param_2 + 0x400c8);
          do {
            uVar14 = *(ulonglong *)param_1[5];
            local_d8 = param_1[4];
            local_f8 = param_1[3];
            local_118 = param_1[2];
            local_138 = param_1[1];
            local_158 = *param_1;
            if (0x9f < uVar14 + 1) break;
            local_b8 = uVar14 + 1;
            local_158[uVar14] = *_Src;
            local_158[local_b8] = 0;
            if (local_b8 == 0) {
              iVar13 = 1;
            }
            else {
              if (local_b8 < 8) {
                uVar16 = 0;
                uVar12 = 0;
LAB_1802c3280:
                do {
                  uVar12 = uVar12 + *(int *)(param_2 + 0x40010 +
                                            (ulonglong)(byte)local_158[uVar16] * 4);
                  uVar16 = uVar16 + 1;
joined_r0x0001802c3271:
                } while (local_b8 != uVar16);
              }
              else {
                if (local_b8 < 0x20) {
                  uVar16 = 0;
                  uVar12 = 0;
LAB_1802c3194:
                  auVar17 = ZEXT464(uVar12);
                  do {
                    auVar2 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                          (ulonglong)(byte)local_158[uVar16 + 4] * 4
                                                          )),
                                         *(undefined4 *)
                                          (param_2 + 0x40010 +
                                          (ulonglong)(byte)local_158[uVar16 + 5] * 4),1);
                    auVar2 = vpinsrd_avx(auVar2,*(undefined4 *)
                                                 (param_2 + 0x40010 +
                                                 (ulonglong)(byte)local_158[uVar16 + 6] * 4),2);
                    auVar2 = vpinsrd_avx(auVar2,*(undefined4 *)
                                                 (param_2 + 0x40010 +
                                                 (ulonglong)(byte)local_158[uVar16 + 7] * 4),3);
                    auVar9 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                          (ulonglong)(byte)local_158[uVar16] * 4)),
                                         *(undefined4 *)
                                          (param_2 + 0x40010 +
                                          (ulonglong)(byte)local_158[uVar16 + 1] * 4),1);
                    auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                                 (param_2 + 0x40010 +
                                                 (ulonglong)(byte)local_158[uVar16 + 2] * 4),2);
                    auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                                 (param_2 + 0x40010 +
                                                 (ulonglong)(byte)local_158[uVar16 + 3] * 4),3);
                    auVar18._0_16_ = ZEXT116(0) * auVar2 + ZEXT116(1) * auVar9;
                    auVar18._16_16_ = ZEXT116(1) * auVar2;
                    auVar27 = vpaddd_avx2(auVar18,auVar17._0_32_);
                    auVar17 = ZEXT3264(auVar27);
                    uVar16 = uVar16 + 8;
                  } while ((local_b8 & 0xfffffffffffffff8) != uVar16);
                  auVar2 = vpaddd_avx(auVar27._0_16_,auVar27._16_16_);
                  auVar9 = vpshufd_avx(auVar2,0xee);
                  auVar2 = vpaddd_avx(auVar2,auVar9);
                  auVar9 = vpshufd_avx(auVar2,0x55);
                  auVar2 = vpaddd_avx(auVar2,auVar9);
                  uVar12 = auVar2._0_4_;
                  uVar16 = local_b8 & 0xfffffffffffffff8;
                  goto joined_r0x0001802c3271;
                }
                uVar16 = local_b8 & 0xffffffffffffffe0;
                auVar17 = ZEXT1664((undefined1  [16])0x0);
                uVar14 = 0;
                auVar20 = ZEXT1664((undefined1  [16])0x0);
                auVar21 = ZEXT1664((undefined1  [16])0x0);
                auVar22 = ZEXT1664((undefined1  [16])0x0);
                do {
                  auVar2 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_158[uVar14 + 4] * 4))
                                       ,*(undefined4 *)
                                         (param_2 + 0x40010 +
                                         (ulonglong)(byte)local_158[uVar14 + 5] * 4),1);
                  auVar2 = vpinsrd_avx(auVar2,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_158[uVar14 + 6] * 4),2);
                  auVar2 = vpinsrd_avx(auVar2,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_158[uVar14 + 7] * 4),3);
                  auVar9 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_158[uVar14] * 4)),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_158[uVar14 + 1] * 4),1);
                  auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_158[uVar14 + 2] * 4),2);
                  auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_158[uVar14 + 3] * 4),3);
                  auVar3 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_158[uVar14 + 0xc] * 4
                                                        )),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_158[uVar14 + 0xd] * 4),1);
                  auVar3 = vpinsrd_avx(auVar3,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_158[uVar14 + 0xe] * 4),2);
                  auVar3 = vpinsrd_avx(auVar3,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_158[uVar14 + 0xf] * 4),3);
                  auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_158[uVar14 + 8] * 4))
                                       ,*(undefined4 *)
                                         (param_2 + 0x40010 +
                                         (ulonglong)(byte)local_158[uVar14 + 9] * 4),1);
                  auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_158[uVar14 + 10] * 4),2);
                  auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_158[uVar14 + 0xb] * 4),3);
                  auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_158[uVar14 + 0x14] *
                                                        4)),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_158[uVar14 + 0x15] * 4),1);
                  auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_158[uVar14 + 0x16] * 4),2);
                  auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_158[uVar14 + 0x17] * 4),3);
                  auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_158[uVar14 + 0x10] *
                                                        4)),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_158[uVar14 + 0x11] * 4),1);
                  auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_158[uVar14 + 0x12] * 4),2);
                  auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_158[uVar14 + 0x13] * 4),3);
                  auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_158[uVar14 + 0x1c] *
                                                        4)),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_158[uVar14 + 0x1d] * 4),1);
                  auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_158[uVar14 + 0x1e] * 4),2);
                  auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_158[uVar14 + 0x1f] * 4),3);
                  auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(param_2 + 0x40010 +
                                                        (ulonglong)(byte)local_158[uVar14 + 0x18] *
                                                        4)),
                                       *(undefined4 *)
                                        (param_2 + 0x40010 +
                                        (ulonglong)(byte)local_158[uVar14 + 0x19] * 4),1);
                  auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_158[uVar14 + 0x1a] * 4),2);
                  auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                               (param_2 + 0x40010 +
                                               (ulonglong)(byte)local_158[uVar14 + 0x1b] * 4),3);
                  auVar23._0_16_ = ZEXT116(0) * auVar2 + ZEXT116(1) * auVar9;
                  auVar23._16_16_ = ZEXT116(1) * auVar2;
                  auVar27 = vpaddd_avx2(auVar23,auVar17._0_32_);
                  auVar17 = ZEXT3264(auVar27);
                  auVar24._0_16_ = ZEXT116(0) * auVar3 + ZEXT116(1) * auVar4;
                  auVar24._16_16_ = ZEXT116(1) * auVar3;
                  auVar28 = vpaddd_avx2(auVar24,auVar20._0_32_);
                  auVar20 = ZEXT3264(auVar28);
                  auVar25._0_16_ = ZEXT116(0) * auVar5 + ZEXT116(1) * auVar6;
                  auVar25._16_16_ = ZEXT116(1) * auVar5;
                  auVar29 = vpaddd_avx2(auVar25,auVar21._0_32_);
                  auVar21 = ZEXT3264(auVar29);
                  auVar26._0_16_ = ZEXT116(0) * auVar7 + ZEXT116(1) * auVar8;
                  auVar26._16_16_ = ZEXT116(1) * auVar7;
                  auVar30 = vpaddd_avx2(auVar26,auVar22._0_32_);
                  auVar22 = ZEXT3264(auVar30);
                  uVar14 = uVar14 + 0x20;
                } while (uVar16 != uVar14);
                auVar27 = vpaddd_avx2(auVar28,auVar27);
                auVar27 = vpaddd_avx2(auVar29,auVar27);
                auVar27 = vpaddd_avx2(auVar30,auVar27);
                auVar2 = vpaddd_avx(auVar27._0_16_,auVar27._16_16_);
                auVar9 = vpshufd_avx(auVar2,0xee);
                auVar2 = vpaddd_avx(auVar2,auVar9);
                auVar9 = vpshufd_avx(auVar2,0x55);
                auVar2 = vpaddd_avx(auVar2,auVar9);
                uVar12 = auVar2._0_4_;
                if (local_b8 != uVar16) {
                  if ((local_b8 & 0x18) != 0) goto LAB_1802c3194;
                  goto LAB_1802c3280;
                }
              }
              iVar13 = uVar12 + 1;
            }
            uVar14 = local_b8;
            if (param_4 < iVar13 + iVar1 * 3 + 1) break;
            *(ulonglong *)param_1[5] = local_b8;
            *(undefined8 *)param_1[4] = local_d8._0_8_;
            *(undefined8 *)(param_1[4] + 8) = local_d8._8_8_;
            *(undefined8 *)(param_1[4] + 0x10) = local_d8._16_8_;
            *(undefined8 *)(param_1[4] + 0x18) = local_d8._24_8_;
            *(undefined8 *)param_1[3] = local_f8._0_8_;
            *(undefined8 *)(param_1[3] + 8) = local_f8._8_8_;
            *(undefined8 *)(param_1[3] + 0x10) = local_f8._16_8_;
            *(undefined8 *)(param_1[3] + 0x18) = local_f8._24_8_;
            *(undefined8 *)param_1[2] = local_118._0_8_;
            *(undefined8 *)(param_1[2] + 8) = local_118._8_8_;
            *(undefined8 *)(param_1[2] + 0x10) = local_118._16_8_;
            *(undefined8 *)(param_1[2] + 0x18) = local_118._24_8_;
            *(undefined8 *)param_1[1] = local_138._0_8_;
            *(undefined8 *)(param_1[1] + 8) = local_138._8_8_;
            *(undefined8 *)(param_1[1] + 0x10) = local_138._16_8_;
            *(undefined8 *)(param_1[1] + 0x18) = local_138._24_8_;
            *(undefined8 *)*param_1 = local_158._0_8_;
            *(undefined8 *)(*param_1 + 8) = local_158._8_8_;
            *(undefined8 *)(*param_1 + 0x10) = local_158._16_8_;
            *(undefined8 *)(*param_1 + 0x18) = local_158._24_8_;
            _Src = _Src + 1;
          } while (_Src != pcVar11);
        }
      }
      else if (uVar16 != 0) {
        if (param_4 == 1) {
          local_f8 = ZEXT832(0) << 0x20;
          local_158 = ZEXT832(0) << 0x20;
          local_b8 = 0;
          local_138 = local_158;
          local_118 = local_158;
          local_d8 = local_f8;
          uVar14 = local_b8;
        }
        else {
          uVar10 = 0;
          do {
            uVar14 = *(ulonglong *)param_1[5];
            local_d8 = param_1[4];
            local_158 = *param_1;
            local_138 = param_1[1];
            local_118 = param_1[2];
            local_f8 = param_1[3];
            local_b8 = uVar14 + 1;
            if (0x9f < local_b8) break;
            local_158[uVar14] = _Src[uVar10];
            local_158[local_b8] = 0;
            *(ulonglong *)param_1[5] = local_b8;
            *(undefined8 *)param_1[4] = local_d8._0_8_;
            *(undefined8 *)(param_1[4] + 8) = local_d8._8_8_;
            *(undefined8 *)(param_1[4] + 0x10) = local_d8._16_8_;
            *(undefined8 *)(param_1[4] + 0x18) = local_d8._24_8_;
            *(undefined8 *)param_1[3] = local_f8._0_8_;
            *(undefined8 *)(param_1[3] + 8) = local_f8._8_8_;
            *(undefined8 *)(param_1[3] + 0x10) = local_f8._16_8_;
            *(undefined8 *)(param_1[3] + 0x18) = local_f8._24_8_;
            *(undefined8 *)param_1[2] = local_118._0_8_;
            *(undefined8 *)(param_1[2] + 8) = local_118._8_8_;
            *(undefined8 *)(param_1[2] + 0x10) = local_118._16_8_;
            *(undefined8 *)(param_1[2] + 0x18) = local_118._24_8_;
            *(undefined8 *)param_1[1] = local_138._0_8_;
            *(undefined8 *)(param_1[1] + 8) = local_138._8_8_;
            *(undefined8 *)(param_1[1] + 0x10) = local_138._16_8_;
            *(undefined8 *)(param_1[1] + 0x18) = local_138._24_8_;
            *(undefined8 *)*param_1 = local_158._0_8_;
            *(undefined8 *)(*param_1 + 8) = local_158._8_8_;
            *(undefined8 *)(*param_1 + 0x10) = local_158._16_8_;
            *(undefined8 *)(*param_1 + 0x18) = local_158._24_8_;
            uVar10 = uVar10 + 1;
            uVar14 = local_b8;
          } while (uVar16 != uVar10);
        }
      }
      local_b8 = uVar14;
      lVar15 = *(longlong *)param_1[5];
      uVar14 = 3;
      if (0x9fU - lVar15 < 3) {
        uVar14 = 0x9fU - lVar15;
      }
      if (0x9f < uVar14 + lVar15) {
        return param_1;
      }
      _Src = "...";
      _Dst = (undefined1 (*) [32])(*param_1 + lVar15);
      goto LAB_1802c37e3;
    }
  }
  _Dst = param_1;
  uVar14 = 0x9f;
  if (uVar16 < 0x9f) {
    uVar14 = uVar16;
  }
LAB_1802c37e3:
  memcpy(_Dst,_Src,uVar14);
  lVar15 = uVar14 + *(longlong *)param_1[5];
  *(longlong *)param_1[5] = lVar15;
  (*param_1)[lVar15] = 0;
  return param_1;
}


