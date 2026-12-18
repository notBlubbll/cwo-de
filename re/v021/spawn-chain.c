=== FUN_18034a920 @ 18034a920  (size 1656) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_18034a920(longlong param_1,uint param_2,uint param_3,undefined8 param_4,uint param_5,
             float *param_6,ulonglong *param_7)

{
  float fVar1;
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  byte bVar17;
  longlong lVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  undefined1 auVar23 [32];
  float fVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [64];
  float fVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [64];
  undefined1 auVar30 [16];
  undefined1 auVar31 [64];
  ulonglong *in_stack_fffffffffffffed8;
  undefined8 local_e0;
  ulonglong uStack_d8;
  ulonglong local_d0;
  undefined1 local_c8 [3];
  byte local_c5;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  undefined4 local_b8;
  uint local_b4;
  uint *local_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  ulonglong local_98;
  byte local_8c;
  byte local_8b;
  byte local_8a;
  byte local_89;
  byte local_88;
  byte local_87;
  byte local_86;
  undefined1 local_85 [2];
  byte local_83;
  byte local_82;
  byte local_81;
  undefined8 local_80;

  local_80 = 0xfffffffffffffffe;
  iVar5 = _Mtx_lock(param_1 + 0x198);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0x1e4) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x1e4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  uVar6 = param_2 << 4;
  uVar9 = (param_2 & 0xfffffff) >> 1;
  if (*(uint *)(param_1 + 0x188) <= uVar9) {
    local_bc = param_3 << 4;
    uVar7 = (param_3 & 0xfffffff) >> 1;
    local_c0 = uVar6;
    if ((*(uint *)(param_1 + 0x18c) <= uVar7) &&
       (uVar6 = *(uint *)(param_1 + 4),
       uVar7 < *(uint *)(param_1 + 0x18c) + uVar6 && uVar9 < *(uint *)(param_1 + 0x188) + uVar6)) {
      lVar18 = ((ulonglong)uVar7 % (ulonglong)uVar6) * *(longlong *)(param_1 + 0xb8);
      local_b0 = (uint *)(((ulonglong)uVar9 % (ulonglong)uVar6) * 0x90d20 +
                         *(longlong *)(param_1 + 0xb0));
      uVar20 = 0;
      if ((local_b0[lVar18 * 0x24348] & 1) == 0) goto LAB_18034aa63;
      local_b0 = local_b0 + lVar18 * 0x24348;
      if (param_5 != 0xffffffff) {
        if ((param_5 & 0x40) != 0) {
          in_stack_fffffffffffffed8 = param_7;
          cVar4 = FUN_18034b020(local_b0,param_2,param_3,param_4,param_7);
          uVar20 = 1;
          if (cVar4 != '\0') goto LAB_18034aa63;
        }
        if ((param_5 & 0x2f00) != 0) goto LAB_18034aa60;
      }
      local_8a = (param_5 & 0xffff10bf) != 0 && param_5 != 0xffffffff;
      auVar23._4_4_ = param_5;
      auVar23._0_4_ = param_5;
      auVar23._8_4_ = param_5;
      auVar23._12_4_ = param_5;
      auVar23._16_4_ = param_5;
      auVar23._20_4_ = param_5;
      auVar23._24_4_ = param_5;
      auVar23._28_4_ = param_5;
      auVar3 = vpmovsxwd_avx2(_DAT_18050ff60);
      auVar23 = vpand_avx2(auVar23,auVar3);
      local_b0 = local_b0 + 6;
      auVar2 = vpcmpeqd_avx2(auVar23,SUB6432(ZEXT1664((undefined1  [16])0x0),0));
      local_b4 = vmovmskps_avx(auVar2);
      local_88 = ((byte)local_b4 & 2) >> 1;
      local_89 = ((byte)local_b4 & 4) >> 2;
      auVar23 = vpcmpeqd_avx2(auVar23,auVar3);
      uVar10 = vmovmskps_avx(auVar23);
      bVar17 = (byte)uVar10;
      local_87 = (bVar17 & 8) >> 3;
      local_86 = (bVar17 & 0x10) >> 4;
      local_b8 = CONCAT31((int3)((uint)uVar10 >> 8),bVar17 >> 7);
      local_8c = bVar17 >> 7 & local_8a;
      local_8b = (bVar17 & 0x40) >> 6 & param_5 != 0xffffffff;
      local_81 = bVar17 >> 5 & local_8a;
      iVar5 = 0;
      auVar26 = ZEXT464(DAT_1804e16e8);
      auVar29 = ZEXT464(DAT_1804e4dc4);
      auVar31 = ZEXT464(DAT_1804e17e8);
      do {
        uVar6 = (int)param_4 + iVar5;
        uVar6 = (uVar6 >> 0x10 ^ uVar6 ^ 0x3d) * 9;
        uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
        uVar6 = uVar6 >> 0xf ^ uVar6;
        local_a8 = (ulonglong)(uVar6 & 0xf | local_c0);
        local_98 = (ulonglong)(uVar6 >> 4 & 0xf | local_bc);
        uVar6 = *(int *)(param_1 + 4) << 5;
        puVar8 = (uint *)((local_a8 % (ulonglong)uVar6) * 4 + *(longlong *)(param_1 + 0xe0) +
                         (local_98 % (ulonglong)uVar6) * *(longlong *)(param_1 + 0xe8) * 4);
        if (local_8c != 0) {
          puVar8 = local_b0;
        }
        uVar6 = *puVar8;
        for (uVar9 = 0; uVar9 < 0x60; uVar9 = uVar9 + 1) {
          in_stack_fffffffffffffed8 =
               (ulonglong *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffed8 >> 0x20),uVar6);
          auVar26 = ZEXT1664(auVar26._0_16_);
          auVar29 = ZEXT1664(auVar29._0_16_);
          auVar31 = ZEXT1664(auVar31._0_16_);
          FUN_1800e0330(param_1,&local_e0,local_a8,local_98,in_stack_fffffffffffffed8);
          if ((local_e0._3_1_ < 0x15) && ((0x100401U >> (local_e0._3_1_ & 0x1f) & 1) != 0)) break;
          uVar6 = uVar6 + 1;
        }
        uVar9 = 0;
        do {
          uVar7 = uVar6 - 1;
          in_stack_fffffffffffffed8 =
               (ulonglong *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffed8 >> 0x20),uVar7);
          auVar26 = ZEXT1664(auVar26._0_16_);
          auVar29 = ZEXT1664(auVar29._0_16_);
          auVar31 = ZEXT1664(auVar31._0_16_);
          FUN_1800e0330(param_1,&local_e0,local_a8,local_98,in_stack_fffffffffffffed8);
          uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffed8 >> 0x20);
          auVar30 = auVar31._0_16_;
          auVar28 = auVar29._0_16_;
          auVar25 = auVar26._0_16_;
          if ((0x14 < local_e0._3_1_) || ((0x100401U >> (local_e0._3_1_ & 0x1f) & 1) == 0)) break;
          uVar9 = uVar9 + 1;
          uVar6 = uVar7;
        } while (uVar9 < 0x60);
        uVar13 = local_a8 << 0x20 | 0x80000000;
        uVar19 = local_98 << 0x20 | 0x80000000;
        local_d0 = (longlong)(auVar26._0_4_ * param_6[2] * auVar29._0_4_) +
                   ((ulonglong)uVar6 << 0x20);
        local_e0 = uVar13;
        uStack_d8 = uVar19;
        local_a0 = local_d0;
        if (local_8b == 0) {
LAB_18034ad20:
          if (local_81 == 0) {
            in_stack_fffffffffffffed8 = (ulonglong *)CONCAT44(uVar10,uVar6 - 1);
            auVar26 = ZEXT1664(auVar25);
            auVar29 = ZEXT1664(auVar28);
            auVar31 = ZEXT1664(auVar30);
            FUN_1800e0330(param_1,local_c8,local_a8,local_98,in_stack_fffffffffffffed8);
            if (((((local_c5 != 3 | local_89) & local_8a) != 1) ||
                (((local_88 == 0 && ((local_c5 == 5 || (local_c5 == 9)))) ||
                 ((local_c5 == 7 & (byte)local_b8) != 0 ||
                  ((local_c5 == 0xb & local_87) != 0 || (local_c5 == 6 & local_86) != 0))))) ||
               (((local_b4 & 1) == 0 && ((local_c5 & 0xfb) == 0x11)))) goto LAB_18034adb8;
          }
          else {
            in_stack_fffffffffffffed8 = (ulonglong *)CONCAT44(uVar10,(int)(local_a0 >> 0x20));
            auVar26 = ZEXT1664(auVar25);
            auVar29 = ZEXT1664(auVar28);
            auVar31 = ZEXT1664(auVar30);
            FUN_1800e0330(param_1,local_85,local_a8,local_98,in_stack_fffffffffffffed8);
            if (local_82 == 10) {
LAB_18034adb8:
              uVar6 = 0;
              while (uVar6 < 3) {
                if (local_81 != 0) {
                  in_stack_fffffffffffffed8 =
                       (ulonglong *)
                       CONCAT44((int)((ulonglong)in_stack_fffffffffffffed8 >> 0x20),
                                (int)(local_a0 >> 0x20));
                  FUN_1800e0330(param_1,local_85,local_a8,local_98,in_stack_fffffffffffffed8);
                  if (local_82 != 10) break;
                }
                fVar24 = auVar26._0_4_;
                fVar27 = auVar29._0_4_;
                fVar1 = fVar24 * param_6[2] * fVar27;
                local_c4 = uVar6;
                if ((ulonglong)
                    ((longlong)(fVar1 - auVar31._0_4_) & (longlong)fVar1 >> 0x3f | (longlong)fVar1)
                    < local_a0) {
                  lVar18 = (longlong)(fVar24 * *param_6 * fVar27);
                  uVar16 = uVar13 - lVar18 >> 0x20;
                  uVar21 = lVar18 + uVar13;
                  if (uVar16 <= uVar21 >> 0x20) {
                    lVar18 = (longlong)(fVar24 * param_6[1] * fVar27);
                    uVar11 = uVar19 - lVar18;
                    uVar12 = uVar11 >> 0x20;
                    uVar6 = (uint)(lVar18 + uVar19 >> 0x20);
                    if ((uint)(uVar11 >> 0x20) <= uVar6) {
                      uVar14 = local_a0 - (longlong)fVar1;
                      uVar15 = uVar14 >> 0x20;
                      uVar9 = (uint)((longlong)fVar1 + local_a0 >> 0x20);
                      uVar11 = uVar15;
                      uVar22 = uVar12;
                      if ((uint)(uVar14 >> 0x20) <= uVar9) {
                        do {
                          in_stack_fffffffffffffed8 =
                               (ulonglong *)
                               CONCAT44((int)((ulonglong)in_stack_fffffffffffffed8 >> 0x20),
                                        (int)uVar11);
                          FUN_1801ba8d0(param_1,local_85,uVar16,uVar22,in_stack_fffffffffffffed8);
                          if ((0x14 < local_82) || ((0x100401U >> (local_82 & 0x1f) & 1) == 0))
                          goto LAB_18034adc0;
                          uVar7 = (int)uVar11 + 1;
                          uVar11 = (ulonglong)uVar7;
                        } while ((uVar7 <= uVar9) ||
                                ((uVar7 = (int)uVar22 + 1, uVar11 = uVar15,
                                 uVar22 = (ulonglong)uVar7, uVar7 <= uVar6 ||
                                 (uVar7 = (int)uVar16 + 1, uVar16 = (ulonglong)uVar7,
                                 uVar22 = uVar12, uVar7 <= (uint)(uVar21 >> 0x20)))));
                      }
                    }
                  }
                  cVar4 = FUN_18034b6c0(param_1,&local_e0,param_6,param_5);
                  if (cVar4 != '\0') {
                    param_7[2] = local_d0;
                    *param_7 = local_e0;
                    param_7[1] = uStack_d8;
                    uVar20 = CONCAT71((uint7)(uVar21 >> 0x28),1);
                    goto LAB_18034aa63;
                  }
                }
LAB_18034adc0:
                local_d0 = local_a0 + 0x100000000;
                local_a0 = local_d0;
                uVar6 = local_c4 + 1;
              }
            }
          }
        }
        else {
          in_stack_fffffffffffffed8 = (ulonglong *)CONCAT44(uVar10,uVar6);
          auVar26 = ZEXT1664(auVar25);
          auVar29 = ZEXT1664(auVar28);
          auVar31 = ZEXT1664(auVar30);
          FUN_1800e0330(param_1,local_85,local_a8,local_98,in_stack_fffffffffffffed8);
          uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffed8 >> 0x20);
          auVar30 = auVar31._0_16_;
          auVar28 = auVar29._0_16_;
          auVar25 = auVar26._0_16_;
          if ((1 < local_82) || ((local_83 & 1) == 0)) goto LAB_18034ad20;
        }
        iVar5 = iVar5 + 1;
        uVar20 = 0;
      } while (iVar5 != 0x100);
      goto LAB_18034aa63;
    }
  }
LAB_18034aa60:
  uVar20 = 0;
LAB_18034aa63:
  _Mtx_unlock(param_1 + 0x198);
  return uVar20;
}

 (GhidraScript)
=== FUN_180111580 @ 180111580  (size 31) === (GhidraScript)

undefined4 FUN_180111580(byte *param_1)

{
  if ((ulonglong)*param_1 < 0x74) {
    return *(undefined4 *)(&DAT_1804e7580 + (ulonglong)*param_1 * 4);
  }
  return DAT_1804e4f44;
}

 (GhidraScript)
=== FUN_18010b370 @ 18010b370  (size 884) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_18010b370(undefined8 param_1,undefined4 param_2,undefined4 param_3,uint *param_4,
                  undefined8 param_5,uint param_6,uint param_7,uint param_8,longlong param_9)

{
  undefined1 auVar1 [16];
  char cVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  double dVar11;
  double dVar13;
  undefined1 auVar12 [32];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  ulonglong uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [64];
  double local_d8;
  double dStack_d0;
  undefined1 local_b8 [32];
  ulonglong local_98;
  ulonglong uStack_90;
  undefined1 auStack_88 [16];
  ulonglong local_78;
  ulonglong uStack_70;
  undefined1 auStack_68 [16];

  FUN_180111000(param_9,local_b8);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = local_b8._0_8_;
  auVar1 = vcvtps2pd_avx(auVar1);
  auVar20 = ZEXT1664(*(undefined1 (*) [16])(param_9 + 8));
  FUN_180111000(param_9,local_b8);
  auVar14 = vroundss_avx(ZEXT416((uint)local_b8._8_4_),ZEXT416((uint)local_b8._8_4_),10);
  uVar3 = (int)(longlong)auVar14._0_4_ + 1;
  uVar4 = 4;
  if (4 < uVar3) {
    uVar4 = uVar3;
  }
  uVar7 = param_4[2];
  uVar3 = param_8 + 1;
  if (uVar3 < param_4[0x18]) {
    uVar10 = 0;
    if (uVar3 < 4) {
      uVar10 = (ushort)((ushort)param_4[6] >> ((char)uVar3 * '\x04' & 0x1fU)) & 0xf;
    }
    uVar10 = uVar10 + param_4[5] * uVar3 + uVar7;
  }
  else {
    uVar10 = param_4[4] + uVar7;
  }
  bVar6 = (char)param_8 * '\x04';
  uVar3 = (ushort)((ushort)param_4[6] >> (bVar6 & 0x1f)) & 0xf;
  if (3 < param_8) {
    uVar3 = 0;
  }
  uVar3 = uVar3 + param_4[5] * param_8 + uVar7;
  uVar8 = uVar10 - uVar3;
  uVar7 = 3;
  if (3 < uVar8) {
    uVar7 = uVar8;
  }
  if ((uVar3 < uVar10) && (uVar4 <= uVar7 - 2)) {
    auVar14 = vpsrlq_avx(auVar20._0_16_,0x20);
    auVar17 = vpblendd_avx2(auVar20._0_16_,ZEXT816(0) << 0x20,10);
    auVar14 = vpor_avx(auVar14,_DAT_1804e7eb0);
    auVar17 = vpor_avx(auVar17,_DAT_1804e7a10);
    auVar14 = vsubpd_avx(auVar14,_DAT_1804e7ec0);
    local_d8 = auVar1._0_8_;
    dStack_d0 = auVar1._8_8_;
    dVar11 = (auVar17._0_8_ + auVar14._0_8_) * _DAT_1804e7ed0;
    dVar13 = (auVar17._8_8_ + auVar14._8_8_) * _UNK_1804e7ed8;
    auVar12._0_8_ =
         (double)((ulonglong)local_d8 ^ DAT_1804e1718) * DAT_1804e15c8 + dVar11 + _DAT_1804e7f20;
    auVar12._8_8_ =
         (double)((ulonglong)dStack_d0 ^ DAT_1804e1718) * DAT_1804e15c8 + dVar13 + _UNK_1804e7f28;
    auVar12._16_8_ = local_d8 * DAT_1804e15c8 + dVar11 + _UNK_1804e7f30;
    auVar12._24_8_ = dStack_d0 * DAT_1804e15c8 + dVar13 + _UNK_1804e7f38;
    auVar12 = vroundpd_avx(auVar12,9);
    auVar1 = vshufpd_avx(auVar12._0_16_,auVar12._0_16_,1);
    auVar17 = vshufpd_avx(auVar12._16_16_,auVar12._16_16_,1);
    auVar14._8_8_ = 0;
    auVar14._0_8_ = (longlong)auVar12._0_8_;
    auVar15._8_8_ = 0;
    auVar15._0_8_ = (longlong)auVar1._0_8_;
    auVar14 = vpunpcklqdq_avx(auVar14,auVar15);
    auVar16._8_8_ = 0;
    auVar16._0_8_ = (longlong)auVar12._16_8_;
    auVar19._8_8_ = 0;
    auVar19._0_8_ = (longlong)auVar17._0_8_;
    auVar1 = vpunpcklqdq_avx(auVar16,auVar19);
    auVar14 = ZEXT116(0) * auVar1 | ZEXT116(1) * auVar14;
    auVar1 = ZEXT116(1) * auVar1;
    local_b8._16_16_ = auVar1;
    local_b8._0_16_ = auVar14;
    uVar18 = auVar14._0_8_;
    if ((longlong)(ulonglong)*param_4 <= (longlong)uVar18) {
      uVar5 = auVar14._8_8_;
      if ((longlong)CONCAT44(0,param_4[1]) <= (longlong)uVar5) {
        auVar17._8_8_ = 0;
        auVar17._0_8_ = CONCAT44(0,param_4[1]);
        auVar14 = vpunpcklqdq_avx(ZEXT416(*param_4),auVar17);
        auVar14 = vpaddq_avx(auVar14,_DAT_1804e8250);
        auVar14 = vpcmpgtq_avx(auVar14,auVar1);
        uVar3 = vmovmskpd_avx(auVar14);
        if (((((uVar3 & 1) != 0) && ((byte)((byte)uVar3 >> 1) != 0)) &&
            (uVar9 = (ulonglong)param_6 * 0x10,
            (uVar9 | 9) < uVar18 || auVar1._0_8_ < (longlong)(uVar9 + 6))) &&
           (uVar9 = (ulonglong)param_7 * 0x10,
           (uVar9 | 9) < uVar5 || auVar1._8_8_ < (longlong)(uVar9 + 6))) {
          cVar2 = FUN_180103ba0(param_4,param_5,(ulonglong)param_6,(ulonglong)param_7,param_8,
                                local_b8);
          if (cVar2 != '\0') {
            return 0;
          }
          uVar3 = (ushort)((ushort)param_4[6] >> (bVar6 & 0x1f)) & 0xf;
          if (3 < param_8) {
            uVar3 = 0;
          }
          local_78 = uVar18;
          uStack_70 = uVar5;
          auStack_68 = auVar1;
          cVar2 = FUN_1801045e0(param_1,param_2,param_3,&local_78,
                                uVar3 + param_4[5] * param_8 + param_4[2],uVar4);
          if (cVar2 != '\0') {
            local_98 = uVar18;
            uStack_90 = uVar5;
            auStack_88 = auVar1;
            uVar4 = FUN_180109ed0(param_1,param_2,param_3,param_4,param_8,&local_98);
            return uVar4 ^ 1;
          }
          return 0;
        }
      }
    }
  }
  return 0;
}

 (GhidraScript)
=== FUN_18010b6f0 @ 18010b6f0  (size 680) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_18010b6f0(undefined8 param_1,undefined4 param_2,undefined4 param_3,longlong param_4,uint param_5
             ,longlong param_6)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined1 auVar3 [16];
  char cVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  longlong lVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  ulonglong local_50 [2];

  FUN_180111000(param_6,local_50);
  auVar3 = vpblendd_avx2(*(undefined1 (*) [16])(param_6 + 8),(undefined1  [16])0x0,10);
  auVar3 = vpor_avx(auVar3,_DAT_1804e7a10);
  auVar18 = vpsrlq_avx(*(undefined1 (*) [16])(param_6 + 8),0x20);
  auVar18 = vpor_avx(auVar18,_DAT_1804e7eb0);
  auVar18 = vsubpd_avx(auVar18,_DAT_1804e7ec0);
  auVar19._0_8_ = (auVar3._0_8_ + auVar18._0_8_) * _DAT_1804e7ed0;
  auVar19._8_8_ = (auVar3._8_8_ + auVar18._8_8_) * _UNK_1804e7ed8;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = local_50[0];
  auVar3 = vcvtps2pd_avx(auVar3);
  auVar20._0_8_ = auVar3._0_8_ * _DAT_1804e7ee0;
  auVar20._8_8_ = auVar3._8_8_ * _UNK_1804e7ee8;
  auVar3 = vsubpd_avx(auVar19,auVar20);
  auVar18._0_8_ = auVar3._0_8_ + _DAT_1804e7ef0;
  auVar18._8_8_ = auVar3._8_8_ + _UNK_1804e7ef8;
  auVar3 = vroundpd_avx(auVar18,9);
  auVar18 = vshufpd_avx(auVar3,auVar3,1);
  auVar26._0_8_ = auVar20._0_8_ + auVar19._0_8_ + _DAT_1804e7f00;
  auVar26._8_8_ = auVar20._8_8_ + auVar19._8_8_ + _UNK_1804e7f08;
  auVar22._8_8_ = 0;
  auVar22._0_8_ = (longlong)auVar18._0_8_;
  auVar25._8_8_ = 0;
  auVar25._0_8_ = (longlong)auVar3._0_8_;
  auVar3 = vpunpcklqdq_avx(auVar25,auVar22);
  auVar18 = vroundpd_avx(auVar26,9);
  auVar19 = vshufpd_avx(auVar18,auVar18,1);
  auVar21._8_8_ = 0;
  auVar21._0_8_ = (longlong)auVar19._0_8_;
  auVar23._8_8_ = 0;
  auVar23._0_8_ = (longlong)auVar18._0_8_;
  auVar18 = vpunpcklqdq_avx(auVar23,auVar21);
  uVar2 = *(ulonglong *)(&DAT_1804e7460 + (ulonglong)(*(byte *)(param_6 + 0x24) & 3) * 8);
  iVar16 = *(int *)(param_4 + 8);
  iVar6 = param_5 * 4;
  uVar8 = *(ushort *)(param_4 + 0x18) >> ((byte)iVar6 & 0x1f) & 0xf;
  if (3 < param_5) {
    uVar8 = 0;
  }
  uVar12 = param_5 + 1;
  if (uVar12 < *(uint *)(param_4 + 0x60)) {
    iVar6 = uVar12 * 4;
    uVar10 = *(ushort *)(param_4 + 0x18) >> ((byte)iVar6 & 0x1f) & 0xf;
    if (3 < uVar12) {
      uVar10 = 0;
    }
    uVar10 = uVar10 + *(int *)(param_4 + 0x14) * uVar12 + iVar16;
  }
  else {
    uVar10 = *(int *)(param_4 + 0x10) + iVar16;
  }
  auVar24._8_8_ = 0;
  auVar24._0_8_ = uVar2;
  auVar19 = vpcmpgtd_avx(auVar24,(undefined1  [16])0x0);
  auVar21 = vpmovsxdq_avx(auVar19);
  auVar20 = vpcmpeqd_avx((undefined1  [16])0x0,(undefined1  [16])0x0);
  auVar19 = vpaddq_avx(auVar3,auVar20);
  auVar26 = vpinsrb_avx(ZEXT416(CONCAT31((int3)((uint)iVar6 >> 8),(int)uVar2 == 0)),
                        (int)CONCAT71((uint7)(uVar2 >> 0x28),uVar2 >> 0x20 == 0),8);
  auVar20 = vpsubq_avx(auVar18,auVar20);
  auVar26 = vpsllq_avx(auVar26,0x3f);
  auVar3 = vblendvpd_avx(auVar20,auVar3,auVar26);
  auVar3 = vblendvpd_avx(auVar3,auVar19,auVar21);
  auVar18 = vblendvpd_avx(auVar3,auVar18,auVar26);
  auVar19 = vpcmpgtq_avx(auVar3,auVar18);
  uVar5 = 1;
  if ((SUB161(auVar19 >> 0x3f,0) & 1) == 0 && -1 < auVar19[0xf]) {
    iVar6 = *(int *)(param_4 + 0x14) * param_5;
    uVar7 = iVar6 + iVar16 + uVar8;
    uVar11 = uVar10 - uVar7;
    uVar12 = 3;
    if (3 < uVar11) {
      uVar12 = uVar11;
    }
    uVar11 = 10;
    if (uVar12 - 2 < 10) {
      uVar11 = uVar12 - 2;
    }
    iVar13 = 2;
    if (uVar7 < uVar10) {
      iVar13 = uVar11 + 1;
    }
    iVar13 = iVar13 + -1;
    iVar15 = iVar6 + uVar8 + iVar16 + 1;
    lVar9 = auVar3._8_8_;
    lVar14 = auVar3._0_8_;
    iVar6 = iVar13;
    iVar16 = iVar15;
    do {
      cVar4 = FUN_18010abf0(param_1,param_2,param_3,param_4,param_5,lVar14,lVar9,iVar16);
      if (cVar4 == '\0') {
        return 0;
      }
      iVar6 = iVar6 + -1;
      iVar16 = iVar16 + 1;
    } while (((iVar6 != 0) ||
             (bVar17 = lVar9 != auVar18._8_8_, lVar9 = lVar9 + 1, iVar6 = iVar13, iVar16 = iVar15,
             bVar17)) ||
            (lVar1 = lVar14 + 1, bVar17 = lVar14 != auVar18._0_8_, lVar9 = auVar3._8_8_,
            lVar14 = lVar1, bVar17));
    uVar5 = CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
  }
  return uVar5;
}

 (GhidraScript)