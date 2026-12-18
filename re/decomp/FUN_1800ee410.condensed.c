// FUN_1800ee410 @ 1800ee410 size 5917
void FUN_1800ee410(longlong param_1,int param_2,int param_3,longlong param_4,uint param_5,
                  uint param_6)

{
  byte bVar1;
  ushort uVar2;
  longlong lVar3;
  undefined1 uVar4;
  ulonglong uVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  longlong lVar19;
  int iVar20;
  longlong lVar21;
  ulonglong uVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  float fVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar35;
  float fVar36;
  undefined1 in_ZMM8 [64];
  undefined1 auVar37 [64];
  undefined1 auVar38 [64];
  undefined8 uVar39;
  undefined8 uVar40;
  uint *in_stack_fffffffffffffdf8;
  undefined4 uVar44;
  undefined8 uVar41;
  uint *puVar42;
  uint *puVar43;
  ulonglong *in_stack_fffffffffffffe00;
  undefined4 uVar45;
  float local_194;
  float local_190;
  float local_18c;
  ulonglong local_188;
  uint local_180;
  ulonglong local_17c;
  float local_174;
  uint local_170;
  ulonglong local_16c;
  undefined8 local_164;
  uint local_15c;
  undefined1 local_158;
  longlong local_150;
  ulonglong local_148;
  ulonglong local_140;
  uint local_134;
  uint local_130 [2];
  undefined8 local_128;
  undefined8 local_120;
  ulonglong local_118;
  ulonglong local_110;
  undefined4 local_108;
  undefined1 local_104;
  undefined4 local_100;
  undefined2 local_fc;
  undefined8 local_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined8 uStack_e4;
  undefined4 local_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  ulonglong local_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  undefined1 local_78 [16];
  
  uVar44 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
  uVar45 = (undefined4)((ulonglong)in_stack_fffffffffffffe00 >> 0x20);
  local_78 = in_ZMM8._0_16_;
  local_134 = param_2 * 0x20;
  local_a8 = (ulonglong)local_134;
  if (param_5 < local_134 >> 4) {
    return;
  }
  uVar7 = param_3 * 0x20;
  local_140 = (ulonglong)uVar7;
  if (param_6 < uVar7 >> 4) {
    return;
  }
  local_134 = local_134 + 0x20;
  if (local_134 >> 4 <= param_5) {
    return;
  }
  local_c0 = CONCAT44(local_c0._4_4_,uVar7 + 0x20);
  if (uVar7 + 0x20 >> 4 <= param_6) {
    return;
  }
  uVar18 = param_6 - *(uint *)(param_4 + 0x364);
  uVar7 = param_5 - *(uint *)(param_4 + 0x360);
  uVar15 = (ulonglong)uVar7;
  lVar3 = (ulonglong)uVar18 * 6;
  lVar21 = (lVar3 + uVar15) * 0x18 + param_4;
  bVar1 = *(byte *)(param_4 + 0x14 + (lVar3 + uVar15) * 0x18);
  if ((bVar1 & 0x10) == 0) goto joined_r0x0001800eeffe;
  uVar9 = param_5 * 0x10;
  uVar14 = uVar9 + 0x10;
  uVar17 = param_6 * 0x10;
  lVar19 = uVar15 + (ulonglong)(~*(uint *)(param_4 + 0x364) + param_6) * 6;
  uVar8 = uVar14;
  uVar13 = uVar9;
  if (((*(byte *)(param_4 + 0x14 + lVar19 * 0x18) & 8) != 0) ||
     ((*(byte *)(param_4 + 0x14 + (uVar15 + (ulonglong)(uVar18 + 1) * 6) * 0x18) & 8) != 0)) {
    bVar1 = *(byte *)(param_4 + 0x14 + ((ulonglong)(uVar7 + 1) + lVar3) * 0x18);
    if ((*(byte *)(param_4 + 0x14 +
                  ((ulonglong)(~*(uint *)(param_4 + 0x360) + param_5) + lVar3) * 0x18) & 0x10) == 0)
    {
      uVar13 = uVar9 | 7;
      if ((bVar1 & 0x10) == 0) {
        uVar13 = uVar9;
      }
    }
    else {
      uVar8 = uVar9 | 10;
      if ((bVar1 & 0x10) != 0) {
        uVar8 = uVar14;
      }
    }
  }
  uVar18 = uVar17 + 8;
  uVar7 = uVar8;
  if (*(char *)(lVar21 + 0x15) == '\x01') {
    cVar6 = FUN_1800efb80(param_4,param_5 + 1,param_6,
                          CONCAT71((int7)((ulonglong)(lVar19 * 3) >> 8),2));
    uVar16 = uVar9;
    if (cVar6 != '\0') {
      do {
        cVar6 = FUN_1800efbc0(param_4,uVar16,uVar18);
        uVar7 = uVar16;
        if (cVar6 != '\0') break;
        uVar16 = uVar16 + 1;
        uVar7 = uVar14;
      } while (uVar16 < uVar14);
      uVar14 = uVar9 | 4;
      if ((uVar9 | 4) < uVar7) {
        uVar14 = uVar7;
      }
      uVar7 = uVar14 - 4;
      if (uVar8 <= uVar14 - 4) {
        uVar7 = uVar8;
      }
      goto LAB_1800ee6d1;
    }
    cVar6 = FUN_1800efb80(param_4,param_5 - 1,param_6,2);
    if (cVar6 == '\0') goto LAB_1800ee6d1;
    uVar7 = uVar9 + 0x11;
    do {
      uVar16 = uVar7 - 1;
      uVar14 = uVar9;
      if (uVar16 <= uVar9) break;
      cVar6 = FUN_1800efbc0(param_4,uVar7 - 2,uVar18);
      uVar14 = uVar16;
      uVar7 = uVar16;
    } while (cVar6 == '\0');
    uVar16 = uVar9 | 0xc;
    if (uVar14 <= (uVar9 | 0xc)) {
      uVar16 = uVar14;
    }
    uVar7 = uVar16 + 4;
    if (uVar16 + 4 < uVar13) {
      uVar7 = uVar13;
    }
  }
  else {
LAB_1800ee6d1:
    uVar8 = uVar7;
    uVar7 = uVar13;
  }
  local_148 = CONCAT44(local_148._4_4_,uVar17 + 7);
  uVar14 = 0;
  if (uVar7 < uVar8) {
    uVar14 = 0;
    fVar36 = 0.0;
    uVar13 = uVar14;
    uVar9 = uVar7;
    fVar35 = DAT_1804fb6e8;
    do {
      FUN_180112830(&local_180,uVar9,uVar18);
      if (*(char *)(lVar21 + 0x15) == ' ') {
LAB_1800ee793:
        FUN_18011a750(param_4,&local_128,uVar9,uVar18,&local_180);
        uVar15 = local_148;
        if (local_128._4_4_ <= fVar35) {
          FUN_180112830(&local_128,uVar9,local_148 & 0xffffffff);
          fVar26 = (float)FUN_180111db0(param_4,uVar9,uVar15 & 0xffffffff,&local_128);
          uVar13 = (uint)(longlong)(fVar26 + fVar35);
          uVar16 = uVar14;
          if (uVar14 <= uVar13) {
            uVar16 = uVar13;
          }
          uVar13 = uVar14;
          if (fVar36 < fVar26) {
            uVar14 = uVar16;
            uVar13 = uVar16;
          }
        }
      }
      else {
        FUN_18011a360(param_4,&local_128,uVar9,uVar18,&local_180);
        if ((float)local_120 + local_120._4_4_ <= fVar35) goto LAB_1800ee793;
      }
      FUN_180112830(&local_180,uVar9,uVar18);
      if (*(char *)(lVar21 + 0x15) == ' ') {
LAB_1800ee846:
        FUN_18011a750(param_4,&local_128,uVar9,uVar18,&local_180);
        if (local_128._4_4_ <= fVar35) {
          FUN_180112830(&local_128,uVar9,uVar17 | 8);
          fVar26 = (float)FUN_180111db0(param_4,uVar9,uVar17 | 8,&local_128);
          uVar13 = (uint)(longlong)(fVar26 + fVar35);
          uVar16 = uVar14;
          if (uVar14 <= uVar13) {
            uVar16 = uVar13;
          }
          uVar13 = uVar14;
          if (fVar36 < fVar26) {
            uVar14 = uVar16;
            uVar13 = uVar16;
          }
        }
      }
      else {
        FUN_18011a360(param_4,&local_128,uVar9,uVar18,&local_180);
        if ((float)local_120 + local_120._4_4_ <= fVar35) goto LAB_1800ee846;
      }
      FUN_180112830(&local_180,uVar9,uVar18);
      if (*(char *)(lVar21 + 0x15) == ' ') {
LAB_1800ee8fa:
        in_stack_fffffffffffffdf8 = &local_180;
        FUN_18011a750(param_4,&local_128,uVar9,uVar18,&local_180);
        if (local_128._4_4_ <= fVar35) {
          FUN_180112830(&local_128,uVar9,uVar17 | 9);
          fVar26 = (float)FUN_180111db0(param_4,uVar9,uVar17 | 9,&local_128);
          uVar12 = (uint)(longlong)(fVar26 + fVar35);
          uVar16 = uVar14;
          if (uVar14 <= uVar12) {
            uVar16 = uVar12;
          }
          uVar14 = uVar13;
          if (fVar36 < fVar26) {
            uVar14 = uVar16;
            uVar13 = uVar16;
          }
        }
      }
      else {
        in_stack_fffffffffffffdf8 = &local_180;
        FUN_18011a360(param_4,&local_128,uVar9,uVar18,&local_180);
        if ((float)local_120 + local_120._4_4_ <= fVar35) goto LAB_1800ee8fa;
      }
      uVar9 = uVar9 + 1;
    } while (uVar8 != uVar9);
  }
  if (*(char *)(lVar21 + 0x15) == '\x01') {
    in_stack_fffffffffffffe00 =
         (ulonglong *)
         CONCAT71((int7)((ulonglong)in_stack_fffffffffffffe00 >> 8),
                  (*(byte *)(lVar21 + 0x17) & 8) >> 3);
    in_stack_fffffffffffffdf8 =
         (uint *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20),uVar14);
    FUN_1800ec430(&local_180,param_5,param_6,lVar21,in_stack_fffffffffffffdf8,
                  in_stack_fffffffffffffe00);
  }
  else {
    local_180 = uVar14 - 1;
    if (uVar14 == 0) {
      local_180 = 0;
    }
    local_17c = DAT_180501d30;
    local_174 = 170.0;
    local_170 = uVar14 + 3;
    auVar27._4_4_ = DAT_1804fe78c;
    auVar27._0_4_ = DAT_1804fe78c;
    auVar27._8_4_ = DAT_1804fe78c;
    auVar27._12_4_ = DAT_1804fe78c;
    local_16c = vmovlps_avx(auVar27);
    local_164 = 0x543480000;
    uVar13 = param_6 * 0x27d4eb2f + param_5 * 0x165667b1;
    local_15c = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
    local_15c = local_15c >> 0x10 ^ local_15c;
    local_158 = 6;
    local_150 = 0;
  }
  if (uVar7 < uVar8) {
    uVar13 = uVar14 + 3;
    local_b0 = CONCAT44(local_b0._4_4_,(uVar14 + uVar18) * 0x27d4eb2f + 0x74aa6a5c);
    local_b8 = (ulonglong)uVar13 << 0x20;
    local_a0 = (ulonglong)uVar18 << 0x20 | 0x80000000;
    uVar22 = (ulonglong)uVar7;
    uVar11 = (ulonglong)local_134;
    local_188 = local_a8 & 0xffffffff;
    uVar15 = (ulonglong)uVar8;
    auVar37 = ZEXT1664(ZEXT816(0) << 0x40);
    auVar38 = ZEXT464(DAT_1804fef74);
    uVar40 = 0;
    uVar39 = 0;
    fVar35 = DAT_1804fb6e8;
    fVar36 = DAT_1804fe5d4;
    local_c8 = uVar15;
    do {
      puVar43 = local_130;
      FUN_180112830(puVar43,uVar22 & 0xffffffff,uVar18);
      if (*(char *)(lVar21 + 0x15) == ' ') {
LAB_1800eebd8:
        FUN_18011a750(param_4,&local_128,uVar22 & 0xffffffff,uVar18,puVar43);
        in_stack_fffffffffffffdf8 = puVar43;
        if (local_128._4_4_ <= fVar35) {
          uVar7 = (uint)local_148;
          do {
            FUN_180112830(&local_128,uVar22 & 0xffffffff,uVar7);
            fVar26 = (float)FUN_180111db0(param_4,uVar22 & 0xffffffff,uVar7,&local_128);
            fVar26 = fVar26 + fVar36;
            auVar27 = vroundss_avx(ZEXT416((uint)fVar26),ZEXT416((uint)fVar26),9);
            uVar14 = (uint)(longlong)auVar27._0_4_;
            if (fVar26 <= auVar37._0_4_) {
              uVar14 = 0;
            }
            if (uVar14 < uVar13) {
              bVar24 = local_188 <= uVar22;
              bVar25 = (uint)local_140 <= uVar7;
              bVar23 = uVar7 < (uint)local_c0;
              uVar15 = (ulonglong)uVar14;
              iVar20 = uVar13 - uVar14;
              do {
                uVar45 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
                if (local_150 == 0) {
LAB_1800eed02:
                  uVar4 = local_158;
                  iVar10 = (int)uVar15;
                  if ((local_170 - local_180 == 0) || (uVar15 <= local_180)) {
                    in_stack_fffffffffffffe00 = &local_17c;
                  }
                  else if (uVar15 < local_170) {
                    fVar26 = (float)(iVar10 - local_180) / (float)(local_170 - local_180);
                    auVar31._8_8_ = 0;
                    auVar31._0_8_ = local_16c;
                    auVar33._8_8_ = 0;
                    auVar33._0_8_ = local_17c;
                    auVar27 = vsubps_avx(auVar31,auVar33);
                    auVar29._0_4_ = (float)local_17c + fVar26 * auVar27._0_4_;
                    auVar29._4_4_ = (float)(local_17c >> 0x20) + fVar26 * auVar27._4_4_;
                    auVar29._8_4_ = fVar26 * auVar27._8_4_ + 0.0;
                    auVar29._12_4_ = fVar26 * auVar27._12_4_ + 0.0;
                    local_128 = vmovlps_avx(auVar29);
                    local_120 = CONCAT44(local_120._4_4_,
                                         local_174 + fVar26 * ((float)local_164 - local_174));
                    in_stack_fffffffffffffe00 = &local_128;
                  }
                  else {
                    in_stack_fffffffffffffe00 = &local_16c;
                  }
                  in_stack_fffffffffffffdf8 = (uint *)CONCAT44(uVar45,iVar10);
                  FUN_180117ad0(&local_194,&local_180,uVar22 & 0xffffffff,uVar7,
                                in_stack_fffffffffffffdf8,in_stack_fffffffffffffe00);
                  uVar5 = local_128;
                  auVar33 = auVar38._0_16_;
                  auVar29 = vminss_avx(auVar33,ZEXT416((uint)(fVar35 * local_194)));
                  auVar28 = auVar37._0_16_;
                  auVar27 = vcmpss_avx(ZEXT416((uint)(fVar35 * local_194)),auVar28,1);
                  auVar27 = vandnps_avx(auVar27,auVar29);
                  auVar31 = vminss_avx(auVar33,ZEXT416((uint)(fVar35 * local_190)));
                  auVar29 = vcmpss_avx(ZEXT416((uint)(fVar35 * local_190)),auVar28,1);
                  auVar29 = vandnps_avx(auVar29,auVar31);
                  auVar33 = vminss_avx(auVar33,ZEXT416((uint)(fVar35 * local_18c)));
                  auVar31 = vcmpss_avx(ZEXT416((uint)(fVar35 * local_18c)),auVar28,1);
                  auVar31 = vandnps_avx(auVar31,auVar33);
                  local_128._0_2_ = CONCAT11((char)(int)auVar29._0_4_,(char)(int)auVar27._0_4_);
                  local_128._0_3_ = CONCAT12((char)(int)auVar31._0_4_,(undefined2)local_128);
                  local_128._4_4_ = SUB84(uVar5,4);
                  local_128._0_4_ = CONCAT13(uVar4,(undefined3)local_128);
                  if ((((bVar25 && bVar24) && (bVar23 && uVar22 < uVar11)) &&
                      (uVar14 = *(uint *)(((ulonglong)(uVar7 >> 5) %
                                          (ulonglong)*(uint *)(param_1 + 4)) *
                                          *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                                         ((ulonglong)((uint)(uVar22 >> 5) & 0x7ffffff) %
                                         (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                                         *(longlong *)(param_1 + 0xb0)), uVar14 <= uVar15)) &&
                     (iVar10 - uVar14 < (uint)(*(int *)(param_1 + 8) << 5))) {
                    in_stack_fffffffffffffdf8 = (uint *)&local_128;
                    FUN_1801143a0(param_1,uVar22 & 0xffffffff,uVar7,uVar15 & 0xffffffff,
                                  in_stack_fffffffffffffdf8);
                  }
                }
                else {
                  uVar2 = *(ushort *)(local_150 + 2);
                  iVar10 = FUN_180117650(local_150,uVar22 & 0xffffffff,uVar7);
                  uVar45 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
                  if ((longlong)uVar15 <= (longlong)((longlong)iVar10 + (ulonglong)uVar2))
                  goto LAB_1800eed02;
                }
                uVar15 = uVar15 + 1;
                iVar20 = iVar20 + -1;
              } while (iVar20 != 0);
            }
            uVar15 = local_c8;
            bVar24 = uVar7 != (uVar17 | 9);
            uVar7 = uVar7 + 1;
          } while (bVar24);
          if ((uVar22 & 7) == 0) {
            in_stack_fffffffffffffe00 =
                 (ulonglong *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffe00 >> 0x20),uVar18);
            in_stack_fffffffffffffdf8 =
                 (uint *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20),(int)uVar22);
            FUN_180110440(param_1,param_2,param_3,&local_180,in_stack_fffffffffffffdf8,
                          in_stack_fffffffffffffe00,uVar13,1,1,2);
            uVar15 = local_c8;
          }
          else if ((uVar22 & 1) == 0) {
            local_104 = 0;
            local_108 = 0;
            local_100 = 0x3f800000;
            local_fc = 0xff00;
            uStack_e8 = (undefined4)((ulonglong)uVar39 >> 0x20);
            uStack_f0 = (undefined4)uVar40;
            uStack_ec = (undefined4)((ulonglong)uVar40 >> 0x20);
            local_dc = 1;
            uVar7 = (int)uVar22 * 0x165667b1 + (int)local_b0;
            uVar7 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
            uVar7 = uVar7 >> 0x10 ^ uVar7;
            local_128 = CONCAT71(local_128._1_7_,(char)uVar7 + (char)(uVar7 / 3) * -3 + '\n');
            local_120 = uVar22 << 0x20 | 0x80000000;
            local_118 = local_a0;
            local_110 = local_b8;
            local_f8 = uVar39;
            uStack_e4 = uVar40;
            local_d8 = uVar39;
            uStack_d0 = uVar40;
            FUN_1800e46d0(param_1,param_2,param_3,&local_128);
          }
        }
      }
      else {
        in_stack_fffffffffffffdf8 = puVar43;
        FUN_18011a360(param_4,&local_128,uVar22 & 0xffffffff,uVar18,puVar43);
        if ((float)local_120 + local_120._4_4_ <= fVar35) goto LAB_1800eebd8;
      }
      uVar22 = uVar22 + 1;
    } while (uVar22 != uVar15);
  }
  uVar44 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
  uVar45 = (undefined4)((ulonglong)in_stack_fffffffffffffe00 >> 0x20);
  bVar1 = *(byte *)(lVar21 + 0x14);
joined_r0x0001800eeffe:
  if ((bVar1 & 8) == 0) {
    cVar6 = *(char *)(lVar21 + 0x15);
  }
  else {
    uVar44 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
    uVar17 = param_6 * 0x10;
    uVar7 = uVar17 + 0x10;
    uVar8 = param_5 * 0x10;
    uVar18 = *(uint *)(param_4 + 0x360);
    uVar9 = param_6 - *(uint *)(param_4 + 0x364);
    lVar3 = (ulonglong)uVar9 * 6;
    lVar19 = (ulonglong)(~uVar18 + param_5) + lVar3;
    uVar15 = lVar19 * 3;
    uVar14 = uVar17;
    uVar13 = uVar7;
    if (((*(byte *)(param_4 + 0x14 + lVar19 * 0x18) & 0x10) != 0) ||
       (uVar15 = (ulonglong)((param_5 - uVar18) + 1),
       (*(byte *)(param_4 + 0x14 + (lVar3 + uVar15) * 0x18) & 0x10) != 0)) {
      bVar1 = *(byte *)(param_4 + 0x14 +
                       ((ulonglong)(param_5 - uVar18) + (ulonglong)(uVar9 + 1) * 6) * 0x18);
      if ((*(byte *)(param_4 + 0x14 +
                    ((ulonglong)(param_5 - uVar18) +
                    (ulonglong)(~*(uint *)(param_4 + 0x364) + param_6) * 6) * 0x18) & 8) == 0) {
        uVar14 = uVar17 | 7;
        if ((bVar1 & 8) == 0) {
          uVar14 = uVar17;
        }
      }
      else {
        uVar13 = uVar17 | 9;
        if ((bVar1 & 8) != 0) {
          uVar13 = uVar7;
        }
      }
    }
    uVar9 = uVar8 + 8;
    uVar18 = uVar14;
    if (*(char *)(lVar21 + 0x15) == '\x01') {
      cVar6 = FUN_1800efb80(param_4,param_5,param_6 + 1,CONCAT71((int7)(uVar15 >> 8),1));
      uVar44 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
      if (cVar6 == '\0') {
        cVar6 = FUN_1800efb80(param_4,param_5,param_6 - 1,1);
        uVar44 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
        if (cVar6 != '\0') {
          uVar7 = uVar17 + 0x11;
          do {
            uVar44 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
            uVar16 = uVar7 - 1;
            uVar18 = uVar17;
            if (uVar16 <= uVar17) break;
            cVar6 = FUN_1800efca0(param_4,uVar9,uVar7 - 2);
            uVar44 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
            uVar18 = uVar16;
            uVar7 = uVar16;
          } while (cVar6 == '\0');
          uVar7 = uVar17 | 0xc;
          if (uVar18 <= (uVar17 | 0xc)) {
            uVar7 = uVar18;
          }
          uVar18 = uVar7 + 4;
          if (uVar7 + 4 < uVar14) {
            uVar18 = uVar14;
          }
        }
      }
      else {
        uVar14 = uVar17;
        uVar16 = uVar7;
        if (param_6 != 0xfffffff) {
          do {
            cVar6 = FUN_1800efca0(param_4,uVar9,uVar14);
            uVar44 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
            uVar16 = uVar14;
            if (cVar6 != '\0') break;
            uVar14 = uVar14 + 1;
            uVar16 = uVar7;
          } while (uVar14 < uVar7);
        }
        uVar7 = uVar17 | 4;
        if ((uVar17 | 4) < uVar16) {
          uVar7 = uVar16;
        }
        if (uVar7 - 4 < uVar13) {
          uVar13 = uVar7 - 4;
        }
      }
    }
    local_188 = CONCAT44(local_188._4_4_,uVar8 + 7);
    uVar7 = 0;
    if (uVar18 < uVar13) {
      fVar36 = 0.0;
      uVar7 = 0;
      uVar14 = uVar18;
      fVar35 = DAT_1804fb6e8;
      do {
        FUN_180112830(&local_180,uVar9,uVar14);
        uVar17 = uVar7;
        if (*(char *)(lVar21 + 0x15) == ' ') {
LAB_1800ef26d:
          uVar15 = local_188;
          FUN_18011a750(param_4,&local_128,local_188 & 0xffffffff,uVar14,&local_180);
          if (local_128._4_4_ <= fVar35) {
            FUN_180112830(&local_128,uVar15 & 0xffffffff,uVar14);
            fVar26 = (float)FUN_180111db0(param_4,uVar15 & 0xffffffff,uVar14,&local_128);
            uVar17 = (uint)(longlong)(fVar26 + fVar35);
            if (uVar17 < uVar7) {
              uVar17 = uVar7;
            }
            if (fVar26 <= fVar36) {
              uVar17 = uVar7;
            }
          }
        }
        else {
          FUN_18011a360(param_4,&local_128,local_188 & 0xffffffff,uVar14,&local_180);
          if ((float)local_120 + local_120._4_4_ <= fVar35) goto LAB_1800ef26d;
        }
        uVar14 = uVar14 + 1;
        uVar7 = uVar17;
      } while (uVar13 != uVar14);
      uVar14 = uVar8 | 8;
      fVar36 = 0.0;
      uVar7 = uVar18;
      do {
        FUN_180112830(&local_180,uVar9,uVar7);
        uVar16 = uVar17;
        if (*(char *)(lVar21 + 0x15) == ' ') {
LAB_1800ef357:
          FUN_18011a750(param_4,&local_128,uVar14,uVar7,&local_180);
          if (local_128._4_4_ <= fVar35) {
            FUN_180112830(&local_128,uVar14,uVar7);
            fVar26 = (float)FUN_180111db0(param_4,uVar14,uVar7,&local_128);
            uVar16 = (uint)(longlong)(fVar26 + fVar35);
            if (uVar16 < uVar17) {
              uVar16 = uVar17;
            }
            if (fVar26 <= fVar36) {
              uVar16 = uVar17;
            }
          }
        }
        else {
          FUN_18011a360(param_4,&local_128,uVar14,uVar7,&local_180);
          if ((float)local_120 + local_120._4_4_ <= fVar35) goto LAB_1800ef357;
        }
        uVar7 = uVar7 + 1;
        uVar17 = uVar16;
      } while (uVar13 != uVar7);
      uVar17 = uVar8 | 9;
      fVar36 = 0.0;
      uVar14 = uVar18;
      do {
        FUN_180112830(&local_180,uVar9,uVar14);
        uVar7 = uVar16;
        if (*(char *)(lVar21 + 0x15) == ' ') {
LAB_1800ef437:
          puVar43 = &local_180;
          FUN_18011a750(param_4,&local_128,uVar17,uVar14,&local_180);
          uVar44 = (undefined4)((ulonglong)puVar43 >> 0x20);
          if (local_128._4_4_ <= fVar35) {
            FUN_180112830(&local_128,uVar17,uVar14);
            fVar26 = (float)FUN_180111db0(param_4,uVar17,uVar14,&local_128);
            uVar7 = (uint)(longlong)(fVar26 + fVar35);
            if (uVar7 < uVar16) {
              uVar7 = uVar16;
            }
            if (fVar26 <= fVar36) {
              uVar7 = uVar16;
            }
          }
        }
        else {
          puVar43 = &local_180;
          FUN_18011a360(param_4,&local_128,uVar17,uVar14,&local_180);
          uVar44 = (undefined4)((ulonglong)puVar43 >> 0x20);
          if ((float)local_120 + local_120._4_4_ <= fVar35) goto LAB_1800ef437;
        }
        uVar14 = uVar14 + 1;
        uVar16 = uVar7;
      } while (uVar13 != uVar14);
    }
    if (*(char *)(lVar21 + 0x15) == '\x01') {
      in_stack_fffffffffffffe00 =
           (ulonglong *)
           CONCAT71((int7)((ulonglong)in_stack_fffffffffffffe00 >> 8),
                    (*(byte *)(lVar21 + 0x17) & 8) >> 3);
      uVar40 = CONCAT44(uVar44,uVar7);
      FUN_1800ec430(&local_180,param_5,param_6,lVar21,uVar40,in_stack_fffffffffffffe00);
      uVar44 = (undefined4)((ulonglong)uVar40 >> 0x20);
    }
    else {
      local_180 = uVar7 - 1;
      if (uVar7 == 0) {
        local_180 = 0;
      }
      local_17c = DAT_180501d30;
      local_174 = 170.0;
      local_170 = uVar7 + 3;
      auVar28._4_4_ = DAT_1804fe78c;
      auVar28._0_4_ = DAT_1804fe78c;
      auVar28._8_4_ = DAT_1804fe78c;
      auVar28._12_4_ = DAT_1804fe78c;
      local_16c = vmovlps_avx(auVar28);
      local_164 = 0x543480000;
      uVar14 = param_6 * 0x27d4eb2f + param_5 * 0x165667b1;
      local_15c = (uVar14 >> 0xd ^ uVar14) * 0x4bf19f61;
      local_15c = local_15c >> 0x10 ^ local_15c;
      local_158 = 6;
      local_150 = 0;
    }
    uVar45 = (undefined4)((ulonglong)in_stack_fffffffffffffe00 >> 0x20);
    if (uVar18 < uVar13) {
      uVar14 = uVar7 + 3;
      local_c8 = CONCAT44(local_c8._4_4_,(uVar7 + uVar9) * 0x165667b1 + 0x2ff26528);
      local_b0 = (ulonglong)uVar14 << 0x20;
      local_b8 = (ulonglong)uVar9 << 0x20 | 0x80000000;
      uVar22 = (ulonglong)uVar18;
      local_c0 = local_c0 & 0xffffffff;
      uVar11 = local_140 & 0xffffffff;
      uVar15 = (ulonglong)uVar13;
      auVar37 = ZEXT1664(ZEXT816(0) << 0x40);
      auVar38 = ZEXT464(DAT_1804fef74);
      uVar40 = 0;
      uVar39 = 0;
      uVar7 = (uint)local_188;
      fVar35 = DAT_1804fb6e8;
      fVar36 = DAT_1804fe5d4;
      local_148 = uVar15;
      do {
        puVar43 = local_130;
        FUN_180112830(puVar43,uVar9,uVar22 & 0xffffffff);
        if (*(char *)(lVar21 + 0x15) == ' ') {
LAB_1800ef72c:
          FUN_18011a750(param_4,&local_128,uVar9,uVar22 & 0xffffffff,puVar43);
          uVar44 = (undefined4)((ulonglong)puVar43 >> 0x20);
          if (local_128._4_4_ <= fVar35) {
            local_140 = CONCAT71(local_140._1_7_,local_c0 <= uVar22 || uVar22 < uVar11);
            do {
              FUN_180112830(&local_128,uVar7,uVar22 & 0xffffffff);
              fVar26 = (float)FUN_180111db0(param_4,uVar7,uVar22 & 0xffffffff,&local_128);
              fVar26 = fVar26 + fVar36;
              auVar27 = vroundss_avx(ZEXT416((uint)fVar26),ZEXT416((uint)fVar26),9);
              uVar18 = (uint)(longlong)auVar27._0_4_;
              if (fVar26 <= auVar37._0_4_) {
                uVar18 = 0;
              }
              if (uVar18 < uVar14) {
                bVar24 = (uint)local_a8 <= uVar7;
                bVar25 = uVar7 < local_134;
                cVar6 = (char)local_140;
                uVar15 = (ulonglong)uVar18;
                iVar20 = uVar14 - uVar18;
                do {
                  uVar45 = (undefined4)((ulonglong)puVar43 >> 0x20);
                  if (local_150 == 0) {
LAB_1800ef862:
                    uVar4 = local_158;
                    iVar10 = (int)uVar15;
                    if ((local_170 - local_180 == 0) || (uVar15 <= local_180)) {
                      in_stack_fffffffffffffe00 = &local_17c;
                    }
                    else if (uVar15 < local_170) {
                      fVar26 = (float)(iVar10 - local_180) / (float)(local_170 - local_180);
                      auVar32._8_8_ = 0;
                      auVar32._0_8_ = local_16c;
                      auVar34._8_8_ = 0;
                      auVar34._0_8_ = local_17c;
                      auVar27 = vsubps_avx(auVar32,auVar34);
                      auVar30._0_4_ = (float)local_17c + fVar26 * auVar27._0_4_;
                      auVar30._4_4_ = (float)(local_17c >> 0x20) + fVar26 * auVar27._4_4_;
                      auVar30._8_4_ = fVar26 * auVar27._8_4_ + 0.0;
                      auVar30._12_4_ = fVar26 * auVar27._12_4_ + 0.0;
                      local_128 = vmovlps_avx(auVar30);
                      local_120 = CONCAT44(local_120._4_4_,
                                           local_174 + fVar26 * ((float)local_164 - local_174));
                      in_stack_fffffffffffffe00 = &local_128;
                    }
                    else {
                      in_stack_fffffffffffffe00 = &local_16c;
                    }
                    puVar43 = (uint *)CONCAT44(uVar45,iVar10);
                    FUN_180117ad0(&local_194,&local_180,uVar7,uVar22 & 0xffffffff,puVar43,
                                  in_stack_fffffffffffffe00);
                    uVar5 = local_128;
                    auVar33 = auVar38._0_16_;
                    auVar29 = vminss_avx(auVar33,ZEXT416((uint)(fVar35 * local_194)));
                    auVar28 = auVar37._0_16_;
                    auVar27 = vcmpss_avx(ZEXT416((uint)(fVar35 * local_194)),auVar28,1);
                    auVar27 = vandnps_avx(auVar27,auVar29);
                    auVar31 = vminss_avx(auVar33,ZEXT416((uint)(fVar35 * local_190)));
                    auVar29 = vcmpss_avx(ZEXT416((uint)(fVar35 * local_190)),auVar28,1);
                    auVar29 = vandnps_avx(auVar29,auVar31);
                    auVar33 = vminss_avx(auVar33,ZEXT416((uint)(fVar35 * local_18c)));
                    auVar31 = vcmpss_avx(ZEXT416((uint)(fVar35 * local_18c)),auVar28,1);
                    auVar31 = vandnps_avx(auVar31,auVar33);
                    local_128._0_2_ = CONCAT11((char)(int)auVar29._0_4_,(char)(int)auVar27._0_4_);
                    local_128._0_3_ = CONCAT12((char)(int)auVar31._0_4_,(undefined2)local_128);
                    local_128._4_4_ = SUB84(uVar5,4);
                    local_128._0_4_ = CONCAT13(uVar4,(undefined3)local_128);
                    if ((((bVar25 && cVar6 == '\0') && bVar24) &&
                        (uVar18 = *(uint *)(((ulonglong)((uint)(uVar22 >> 5) & 0x7ffffff) %
                                            (ulonglong)*(uint *)(param_1 + 4)) *
                                            *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                                           ((ulonglong)(uVar7 >> 5) %
                                           (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                                           *(longlong *)(param_1 + 0xb0)), uVar18 <= uVar15)) &&
                       (iVar10 - uVar18 < (uint)(*(int *)(param_1 + 8) << 5))) {
                      puVar43 = (uint *)&local_128;
                      FUN_1801143a0(param_1,uVar7,uVar22 & 0xffffffff,uVar15 & 0xffffffff,puVar43);
                    }
                  }
                  else {
                    uVar2 = *(ushort *)(local_150 + 2);
                    iVar10 = FUN_180117650(local_150,uVar7,uVar22 & 0xffffffff);
                    uVar45 = (undefined4)((ulonglong)puVar43 >> 0x20);
                    if ((longlong)uVar15 <= (longlong)((longlong)iVar10 + (ulonglong)uVar2))
                    goto LAB_1800ef862;
                  }
                  uVar15 = uVar15 + 1;
                  iVar20 = iVar20 + -1;
                } while (iVar20 != 0);
              }
              uVar15 = local_148;
              uVar44 = (undefined4)((ulonglong)puVar43 >> 0x20);
              bVar24 = uVar7 != (uVar8 | 9);
              uVar7 = uVar7 + 1;
            } while (bVar24);
            if ((uVar22 & 7) == 0) {
              in_stack_fffffffffffffe00 =
                   (ulonglong *)
                   CONCAT44((int)((ulonglong)in_stack_fffffffffffffe00 >> 0x20),(int)uVar22);
              uVar41 = CONCAT44(uVar44,uVar9);
              FUN_180110440(param_1,param_2,param_3,&local_180,uVar41,in_stack_fffffffffffffe00,
                            uVar14,1,1,2);
              uVar44 = (undefined4)((ulonglong)uVar41 >> 0x20);
              uVar15 = local_148;
              uVar7 = (uint)local_188;
            }
            else {
              uVar7 = (uint)local_188;
              if ((uVar22 & 1) == 0) {
                local_108 = 0;
                local_100 = 0x3f800000;
                local_fc = 0xff00;
                uStack_e8 = (undefined4)((ulonglong)uVar39 >> 0x20);
                uStack_f0 = (undefined4)uVar40;
                uStack_ec = (undefined4)((ulonglong)uVar40 >> 0x20);
                local_dc = 1;
                uVar18 = (int)uVar22 * 0x27d4eb2f + (int)local_c8;
                uVar18 = (uVar18 >> 0xd ^ uVar18) * 0x4bf19f61;
                uVar18 = uVar18 >> 0x10 ^ uVar18;
                local_128 = CONCAT71(local_128._1_7_,(char)uVar18 + (char)(uVar18 / 3) * -3 + '\n');
                local_118 = uVar22 << 0x20 | 0x80000000;
                local_120 = local_b8;
                local_110 = local_b0;
                local_104 = 1;
                local_f8 = uVar39;
                uStack_e4 = uVar40;
                local_d8 = uVar39;
                uStack_d0 = uVar40;
                FUN_1800e46d0(param_1,param_2,param_3,&local_128);
              }
            }
          }
        }
        else {
          puVar42 = puVar43;
          FUN_18011a360(param_4,&local_128,uVar9,uVar22 & 0xffffffff,puVar43);
          uVar44 = (undefined4)((ulonglong)puVar42 >> 0x20);
          if ((float)local_120 + local_120._4_4_ <= fVar35) goto LAB_1800ef72c;
        }
        uVar45 = (undefined4)((ulonglong)in_stack_fffffffffffffe00 >> 0x20);
        uVar22 = uVar22 + 1;
      } while (uVar22 != uVar15);
    }
    cVar6 = *(char *)(lVar21 + 0x15);
  }
  if (cVar6 == '\x01') {
    FUN_1800ee170(param_1,param_2,param_3,param_4,CONCAT44(uVar44,param_5),CONCAT44(uVar45,param_6))
    ;
  }
  return;
}
