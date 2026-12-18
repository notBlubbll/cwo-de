// FUN_1804891b0 @ 1804891b0 size 4373
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804891b0(longlong param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                  float param_7,uint param_8,char param_9,char param_10,float param_11,
                  undefined4 param_12,undefined4 param_13,undefined4 param_14)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ulonglong uVar13;
  int iVar14;
  longlong lVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  ulonglong uVar20;
  int iVar21;
  int iVar22;
  longlong lVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [16];
  float fVar33;
  float fVar34;
  undefined1 auVar35 [16];
  undefined1 in_ZMM2 [64];
  float fVar36;
  float fVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [64];
  float fVar41;
  undefined1 auVar42 [64];
  undefined1 in_ZMM8 [64];
  undefined1 auVar43 [16];
  undefined1 auVar44 [64];
  undefined1 auVar45 [64];
  float fVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [64];
  float fVar49;
  float fVar50;
  undefined1 *in_stack_fffffffffffffd68;
  undefined4 uVar52;
  undefined1 *puVar51;
  undefined1 *in_stack_fffffffffffffd70;
  undefined4 uVar54;
  undefined8 uVar53;
  undefined1 local_240;
  undefined1 local_23f;
  undefined1 local_23e;
  undefined1 local_23d;
  uint local_23c;
  float local_238;
  uint local_234;
  uint local_230;
  uint local_22c;
  ulonglong local_228;
  ulonglong local_220;
  int local_214;
  int local_210;
  int local_20c;
  ulonglong local_208;
  longlong local_200;
  ulonglong local_1f8;
  ulonglong local_1f0;
  ulonglong local_1e8;
  ulonglong local_1e0;
  ulonglong local_1d8;
  ulonglong local_1d0;
  uint local_1c4;
  int local_1c0 [4];
  uint local_1b0;
  undefined4 local_1ac;
  undefined1 local_1a8;
  undefined1 uStack_1a7;
  byte bStack_1a6;
  byte bStack_1a5;
  undefined4 uStack_1a4;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  int *local_188;
  int *local_180;
  undefined1 local_178 [16];
  undefined1 local_168 [16];
  undefined1 local_158 [16];
  undefined1 local_148 [16];
  undefined1 local_138 [16];
  undefined1 local_128 [8];
  float fStack_120;
  float fStack_11c;
  uint *local_118;
  longlong local_110;
  undefined1 local_108 [8];
  undefined4 local_100;
  undefined1 local_f8 [8];
  undefined4 local_f0;
  undefined1 local_c8 [16];
  
  uVar54 = (undefined4)((ulonglong)in_stack_fffffffffffffd70 >> 0x20);
  uVar52 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
  local_c8 = in_ZMM8._0_16_;
  if (3 < param_8 && DAT_1804fbfd8 <= param_7) {
    local_200 = (longlong)param_7;
    local_22c = param_6 - 2;
    uVar4 = param_4 * 0x165667b1 + param_5 * 0x27d4eb2f + 0x70c7f048;
    uVar5 = (uVar4 >> 0xd ^ uVar4) * 0x4bf19f61;
    uVar4 = (uVar5 >> 0x10 ^ uVar5) + 1;
    local_1f0 = (ulonglong)uVar4;
    uVar4 = (uVar4 >> 0x10 ^ uVar4 ^ 0x3d) * 9;
    uVar8 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
    auVar35._4_12_ = in_ZMM2._4_12_;
    iVar11 = (int)local_200;
    uVar17 = (param_6 + iVar11) - 2;
    local_1f8 = (ulonglong)uVar17;
    uVar4 = (uVar5 ^ 0x3d) * 9;
    uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
    auVar35._0_4_ = (float)((uVar4 >> 0xf ^ uVar4) % 0x14 + 0xa0);
    fVar33 = (float)((uVar8 >> 0xf ^ uVar8) % 1000000) / DAT_1804fb780;
    uVar17 = uVar17 + iVar11;
    auVar35 = vinsertps_avx(_DAT_18052fb70,auVar35,0x10);
    local_168._0_4_ = fVar33 * _DAT_18052fb60 + auVar35._0_4_;
    local_168._4_4_ = fVar33 * _UNK_18052fb64 + auVar35._4_4_;
    local_168._8_4_ = fVar33 * _UNK_18052fb68 + auVar35._8_4_;
    local_168._12_4_ = fVar33 * _UNK_18052fb6c + auVar35._12_4_;
    auVar40 = ZEXT1664(local_168);
    auVar47._0_4_ = (local_168._0_4_ + _DAT_18052fb80) * DAT_1804fb6e8;
    auVar47._4_4_ = (local_168._4_4_ + _UNK_18052fb84) * DAT_1804fb6e8;
    auVar47._8_4_ = (local_168._8_4_ + _UNK_18052fb88) * DAT_1804fb6e8;
    auVar47._12_4_ = (local_168._12_4_ + _UNK_18052fb8c) * DAT_1804fb6e8;
    auVar48 = ZEXT1664(auVar47);
    uVar4 = (uint)param_7;
    local_208 = (ulonglong)uVar4;
    local_23c = param_8 >> 1;
    uVar5 = ~uVar4;
    local_1c4 = uVar4 + 2;
    local_1e0 = (ulonglong)(uint)(param_2 * 0x20);
    local_1e8 = (ulonglong)(uint)(param_3 * 0x20);
    fVar33 = (float)(uint)(iVar11 * 2);
    local_234 = param_2 * 0x20 + 0x20;
    _local_128 = vsubps_avx(local_168,auVar47);
    local_230 = param_3 * 0x20 + 0x20;
    local_238 = fVar33;
    local_214 = param_3;
    local_210 = param_2;
    local_20c = param_4;
    if ((int)uVar5 < (int)local_1c4) {
      local_110 = param_1 + 0x10;
      local_118 = (uint *)(param_1 + 0xa0);
      fVar41 = param_7 * param_7;
      fVar50 = (param_7 + DAT_1804fb3c0) * (param_7 + DAT_1804fb3c0);
      local_178._0_4_ = -local_23c;
      local_1d0 = (ulonglong)(((param_6 + iVar11) - uVar4) - 3);
      local_1d8 = (ulonglong)(~uVar4 + iVar11);
      auVar44 = ZEXT464(DAT_1804fef74);
      auVar45 = ZEXT1664(_DAT_18052fb90);
      auVar42 = ZEXT1664(CONCAT412(DAT_1804fef74,
                                   CONCAT48(DAT_1804fef74,CONCAT44(DAT_1804fef74,DAT_1804fef74))));
      uVar8 = uVar5;
      fVar46 = DAT_1804fe540;
      fVar49 = DAT_1804fef78;
      do {
        do {
          uVar16 = uVar8;
          if (param_10 != '\0') {
            uVar16 = local_178._0_4_;
          }
          local_138._0_4_ = uVar8;
          uVar18 = local_178._0_4_;
          if (param_10 != '\0') {
            uVar18 = uVar8;
          }
          uVar16 = uVar16 + local_20c;
          uVar18 = uVar18 + param_5;
          bVar26 = (uint)local_1e0 <= uVar16;
          bVar27 = (uint)local_1e8 <= uVar18;
          bVar28 = uVar16 < local_234;
          bVar29 = uVar18 < local_230;
          local_220 = CONCAT44(local_220._4_4_,uVar18 >> 5);
          local_228 = CONCAT44(local_228._4_4_,uVar16);
          local_148._0_4_ = uVar16 & 0xffffffe0;
          local_158._0_4_ = uVar18 & 0xffffffe0;
          iVar11 = 0;
          fVar30 = (fVar46 + (float)(int)uVar8) * (fVar46 + (float)(int)uVar8);
          do {
            fVar31 = fVar46 + (float)(int)(uVar5 + iVar11);
            fVar31 = fVar30 + fVar31 * fVar31;
            if ((fVar31 <= fVar41) && ((param_9 == '\0' || (fVar50 <= fVar31)))) {
              uVar8 = (int)local_1d0 + iVar11;
              auVar38 = auVar48._0_16_;
              if ((local_22c < uVar8 && uVar17 != local_22c) &&
                 (auVar38 = auVar40._0_16_, uVar8 < uVar17)) {
                fVar34 = (float)(uint)((int)local_1d8 + iVar11) / fVar33;
                auVar38._0_4_ = auVar48._0_4_ + fVar34 * (float)local_128._0_4_;
                auVar38._4_4_ = auVar48._4_4_ + fVar34 * (float)local_128._4_4_;
                auVar38._8_4_ = auVar48._8_4_ + fVar34 * fStack_120;
                auVar38._12_4_ = auVar48._12_4_ + fVar34 * fStack_11c;
              }
              auVar39 = auVar38;
              if (fVar31 < fVar50) {
                auVar35 = vsqrtss_avx(ZEXT416((uint)fVar31),ZEXT416((uint)fVar31));
                fVar31 = fVar49 + (float)((int)auVar35._0_4_ % 2) * DAT_1804fe760;
                auVar39._0_4_ = auVar38._0_4_ * fVar31;
                auVar39._4_4_ = auVar38._4_4_ * fVar31;
                auVar39._8_4_ = auVar38._8_4_ * fVar31;
                auVar39._12_4_ = auVar38._12_4_ * fVar31;
              }
              bVar3 = 0;
              bVar1 = 0;
              if (((bVar29 && bVar28) && bVar27) && bVar26) {
                uVar9 = *(uint *)(param_1 + 4);
                bVar3 = 0;
                uVar13 = (ulonglong)(uVar16 >> 5) % (ulonglong)uVar9;
                uVar20 = (local_220 & 0xffffffff) % (ulonglong)uVar9;
                bVar1 = 0;
                puVar6 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar20 * 0x90d20 + 0x18 +
                                 uVar13 * 0x90d20 + *(longlong *)(param_1 + 0xb0));
                uVar19 = uVar8 - *puVar6;
                if ((*puVar6 <= uVar8) && (bVar3 = 0, uVar19 < (uint)(*(int *)(param_1 + 8) << 5)))
                {
                  lVar23 = *(longlong *)(param_1 + 0x10);
                  lVar15 = *(longlong *)(param_1 + 0x18) * lVar23;
                  if (*(int *)(*(longlong *)(param_1 + 0x30) + uVar13 * 4 + uVar20 * lVar23 * 4 +
                              (ulonglong)(uVar19 >> 5) * lVar15 * 4) == -1) {
                    in_stack_fffffffffffffd68 =
                         (undefined1 *)
                         CONCAT44((int)((ulonglong)in_stack_fffffffffffffd68 >> 0x20),uVar8);
                    FUN_1800e05e0(param_1,&local_1a8,local_228 & 0xffffffff,uVar18,
                                  in_stack_fffffffffffffd68);
                    auVar40 = ZEXT1664(local_168);
                    fVar33 = local_238;
                    bVar1 = bStack_1a6;
                    bVar3 = bStack_1a5;
                  }
                  else {
                    uVar13 = (ulonglong)uVar18 % (ulonglong)(uVar9 << 5);
                    uVar20 = (local_228 & 0xffffffff) % (ulonglong)(uVar9 << 5);
                    uVar9 = 0;
                    if (((uVar13 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5)) &&
                        (uVar9 = 0, uVar20 < (ulonglong)(lVar23 << 5))) &&
                       ((ulonglong)uVar19 < (ulonglong)(*(longlong *)(param_1 + 0x20) << 5))) {
                      uVar24 = (ulonglong)
                               *(uint *)(*(longlong *)(param_1 + 0x30) + (uVar20 >> 5) * 4 +
                                         (uVar13 >> 5) * lVar23 * 4 +
                                        lVar15 * (ulonglong)(uVar19 >> 5) * 4);
                      puVar6 = local_118;
                      if (uVar24 != 0xffffffff) {
                        puVar6 = (uint *)(((ulonglong)((uVar19 & 0x1f) << 10) |
                                          (ulonglong)(((uint)uVar13 & 0x1f) << 5) |
                                          (ulonglong)((uint)uVar20 & 0x1f) | uVar24 << 0xf) * 4 +
                                         *(longlong *)(param_1 + 0x28));
                      }
                      uVar9 = *puVar6;
                    }
                    bVar7 = (byte)(uVar9 >> 0x18);
                    if (uVar8 < 0x1f5) {
                      bVar1 = 0;
                      bVar3 = 10;
                      if ((bVar7 == 0) || (bVar1 = 0, uVar9 >> 0x18 == 0x14)) goto LAB_1804898e8;
                    }
                    bVar1 = (byte)(uVar9 >> 0x10);
                    bVar3 = bVar7;
                  }
LAB_1804898e8:
                  bVar1 = bVar1 & 1;
                }
              }
              if ((bVar3 != 0x14) && ((bVar3 < 2 & bVar1) == 0)) {
                auVar32._0_4_ = auVar39._0_4_ * DAT_1804fb6e8;
                auVar32._4_4_ = auVar39._4_4_ * DAT_1804fb6e8;
                auVar32._8_4_ = auVar39._8_4_ * DAT_1804fb6e8;
                auVar32._12_4_ = auVar39._12_4_ * DAT_1804fb6e8;
                auVar35 = vshufpd_avx(auVar32,auVar32,1);
                auVar43 = auVar44._0_16_;
                auVar38 = vminss_avx(auVar43,auVar35);
                auVar35 = vshufps_avx(auVar32,auVar32,0xff);
                auVar35 = vcmpss_avx(auVar43,auVar35,1);
                auVar35 = vblendvps_avx(auVar32,auVar42._0_16_,auVar35);
                auVar39 = vmovshdup_avx(auVar32);
                auVar47 = vcmpps_avx(auVar32,auVar45._0_16_,1);
                uVar9 = vmovmskps_avx(auVar47);
                local_240 = (undefined1)(int)auVar38._0_4_;
                if ((uVar9 & 4) != 0) {
                  local_240 = 0;
                }
                auVar47 = vminss_avx(auVar43,auVar39);
                local_23f = (char)(int)auVar47._0_4_;
                if ((uVar9 & 2) != 0) {
                  local_23f = 0;
                }
                local_23e = (undefined1)(int)auVar35._0_4_;
                if ((uVar9 & 1) != 0) {
                  local_23e = 0;
                }
                local_23d = 8;
                if (((bVar29 && bVar28) && bVar27) && bVar26) {
                  uVar9 = *(uint *)(param_1 + 4);
                  uVar13 = (local_220 & 0xffffffff) % (ulonglong)uVar9;
                  lVar23 = (ulonglong)((uVar16 >> 5) % uVar9) * 0x90d20;
                  uVar19 = *(uint *)(*(longlong *)(param_1 + 0xb8) * uVar13 * 0x90d20 + 0x18 +
                                    *(longlong *)(param_1 + 0xb0) + lVar23);
                  if ((uVar19 <= uVar8) && (uVar8 - uVar19 < (uint)(*(int *)(param_1 + 8) << 5))) {
                    uVar20 = (local_228 & 0xffffffff) % (ulonglong)(uVar9 << 5);
                    uVar24 = (ulonglong)uVar18 % (ulonglong)(uVar9 << 5);
                    local_1b0 = (uint)uVar20 & 0xffffffe0;
                    local_1c0[3] = (uint)uVar24 & 0xffffffe0;
                    local_1c0[0] = local_148._0_4_;
                    local_1ac = local_158._0_4_;
                    local_1a8 = (undefined1)param_1;
                    uStack_1a7 = (undefined1)((ulonglong)param_1 >> 8);
                    bStack_1a6 = (byte)((ulonglong)param_1 >> 0x10);
                    bStack_1a5 = (byte)((ulonglong)param_1 >> 0x18);
                    uStack_1a4 = (undefined4)((ulonglong)param_1 >> 0x20);
                    local_1a0 = local_1c0;
                    local_198 = &local_1b0;
                    local_190 = &local_1ac;
                    local_188 = local_1c0 + 3;
                    local_180 = local_1c0 + 2;
                    in_stack_fffffffffffffd70 = &local_1a8;
                    in_stack_fffffffffffffd68 = &local_240;
                    local_1c0[2] = uVar19;
                    cVar2 = FUN_180114510(local_110,uVar20,uVar24,uVar8 - uVar19,
                                          in_stack_fffffffffffffd68,in_stack_fffffffffffffd70);
                    if (cVar2 == '\0') {
                      lVar23 = lVar23 + *(longlong *)(param_1 + 0xb0);
                      lVar15 = uVar13 * *(longlong *)(param_1 + 0xb8) * 0x90d20;
                      iVar12 = *(int *)(lVar15 + 0x1c + lVar23);
                      *(int *)(lVar15 + 0x1c + lVar23) = iVar12 + 1;
                      if (iVar12 == 0) {
                        lVar23 = lVar23 + lVar15;
                        *(undefined4 *)(lVar23 + 0x20) = (undefined4)local_228;
                        *(uint *)(lVar23 + 0x24) = uVar18;
                        *(uint *)(lVar23 + 0x28) = uVar8;
                      }
                    }
                    auVar40 = ZEXT1664(local_168);
                    fVar33 = local_238;
                  }
                }
              }
            }
            uVar54 = (undefined4)((ulonglong)in_stack_fffffffffffffd70 >> 0x20);
            uVar52 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
            iVar11 = iVar11 + 1;
          } while (uVar4 * 2 + 3 != iVar11);
          uVar8 = local_138._0_4_ + 1;
        } while (local_138._0_4_ + 1 != local_1c4);
        uVar16 = local_178._0_4_ + 1;
        local_178._0_4_ = uVar16;
        uVar8 = uVar5;
      } while (uVar16 != local_23c);
    }
    iVar14 = local_20c;
    uVar53 = CONCAT44(uVar54,param_12);
    puVar51 = (undefined1 *)CONCAT44(uVar52,param_11);
    FUN_180484000(local_20c,param_5,local_f8,local_108,puVar51,uVar53,param_13,param_14);
    auVar42 = ZEXT1664(local_168);
    local_1c0[0] = -1;
    local_1c0[1] = 1;
    param_8 = param_8 - 2;
    iVar11 = (int)local_208;
    fVar46 = (float)((int)local_200 - 1);
    local_208 = (ulonglong)(uint)-iVar11;
    local_1f8 = (ulonglong)((int)local_1f8 - 1);
    auVar47 = auVar48._0_16_;
    auVar35 = vmovshdup_avx(auVar47);
    auVar40 = ZEXT1664(auVar35);
    auVar35 = vshufpd_avx(auVar47,auVar47,1);
    auVar44 = ZEXT1664(auVar35);
    local_138 = vmovshdup_avx(local_168);
    local_148 = vshufpd_avx(local_168,local_168,1);
    local_158 = vmovshdup_avx(_local_128);
    local_178 = vshufpd_avx(_local_128,_local_128,1);
    local_228 = 0;
    auVar45 = ZEXT864(0) << 0x20;
    local_1d8 = CONCAT44(local_1d8._4_4_,param_8);
    iVar12 = local_214;
    fVar41 = DAT_1804fb780;
    fVar33 = DAT_1804fb3c0;
    fVar50 = DAT_1804fede4;
    do {
      uVar54 = (undefined4)((ulonglong)uVar53 >> 0x20);
      fVar49 = auVar42._0_4_;
      uVar52 = (undefined4)((ulonglong)puVar51 >> 0x20);
      uVar4 = (uint)local_1f0;
      uVar8 = uVar4 + 1;
      uVar5 = ((uint)(local_1f0 >> 0x10) & 0xffff ^ uVar4 ^ 0x3d) * 9;
      uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
      if (((uVar5 >> 0xf ^ uVar5) & 1) != 0) {
        uVar5 = (uVar8 >> 0x10 ^ uVar8 ^ 0x3d) * 9;
        uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
        iVar10 = ((uVar5 >> 0xf ^ uVar5) % param_8 - local_23c) + 1;
        iVar21 = (int)local_208;
        if (0 < *(int *)((longlong)local_1c0 + local_228)) {
          iVar21 = iVar11 + 1;
        }
        uVar5 = (uVar4 + 2 >> 0x10 ^ uVar4 + 2 ^ 0x3d) * 9;
        uVar8 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
        uVar5 = (uVar4 + 4 >> 0x10 ^ uVar4 + 4 ^ 0x3d) * 9;
        uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
        uVar8 = (uVar8 >> 0xf ^ uVar8) % 3 + (int)local_1f8;
        uVar13 = (ulonglong)uVar8;
        iVar22 = iVar21;
        if (param_10 == '\0') {
          iVar22 = iVar10;
          iVar10 = iVar21;
        }
        uVar16 = iVar22 + param_5;
        uVar18 = iVar10 + iVar14;
        fVar30 = (float)((uVar5 >> 0xf ^ uVar5) % 1000000) / fVar41;
        fVar30 = fVar33 + fVar30 + fVar30;
        if ((uint)local_200 != 0) {
          uVar4 = (uVar4 + 3 >> 0x10 ^ uVar4 + 3 ^ 0x3d) * 9;
          uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
          fVar31 = (float)((uVar4 >> 0xf ^ uVar4) % 1000000) / fVar41;
          fVar33 = fVar33 + fVar31 + fVar31;
          fVar34 = (float)*(int *)((longlong)local_1c0 + local_228);
          fVar31 = fVar34;
          if (param_10 == '\0') {
            fVar31 = fVar33;
            fVar33 = fVar34;
          }
          auVar35 = local_148;
          auVar47 = local_138;
          if (uVar8 < uVar17) {
            fVar34 = (float)(uVar8 - local_22c) / local_238;
            fVar49 = auVar48._0_4_ + fVar34 * (float)local_128._0_4_;
            auVar35 = ZEXT416((uint)(auVar44._0_4_ + fVar34 * (float)local_178._0_4_));
            auVar47 = ZEXT416((uint)(auVar40._0_4_ + fVar34 * (float)local_158._0_4_));
          }
          fVar34 = auVar44._0_4_;
          fVar36 = auVar40._0_4_;
          fVar37 = auVar48._0_4_;
          if (uVar17 != local_22c && (local_22c <= uVar8 && uVar8 - local_22c != 0)) {
            fVar34 = auVar35._0_4_;
            fVar36 = auVar47._0_4_;
            fVar37 = fVar49;
          }
          uVar13 = uVar13 << 0x20;
          uVar20 = (ulonglong)(fVar50 * fVar33);
          uVar24 = (ulonglong)uVar16 << 0x20;
          fVar31 = fVar50 * fVar31;
          uVar25 = (ulonglong)uVar18 << 0x20;
          auVar39 = ZEXT416(DAT_1804fef74);
          auVar47 = vminss_avx(auVar39,ZEXT416((uint)(fVar34 * DAT_1804fb6e8)));
          auVar32 = auVar45._0_16_;
          auVar35 = vcmpss_avx(ZEXT416((uint)(fVar34 * DAT_1804fb6e8)),auVar32,1);
          auVar35 = vandnps_avx(auVar35,auVar47);
          auVar38 = vminss_avx(auVar39,ZEXT416((uint)(fVar36 * DAT_1804fb6e8)));
          auVar47 = vcmpss_avx(ZEXT416((uint)(fVar36 * DAT_1804fb6e8)),auVar32,1);
          auVar47 = vandnps_avx(auVar47,auVar38);
          auVar39 = vminss_avx(auVar39,ZEXT416((uint)(fVar37 * DAT_1804fb6e8)));
          auVar38 = vcmpss_avx(ZEXT416((uint)(fVar37 * DAT_1804fb6e8)),auVar32,1);
          local_1d0 = CONCAT44(local_1d0._4_4_,(int)auVar47._0_4_);
          auVar47 = vandnps_avx(auVar38,auVar39);
          uVar4 = 0;
          auVar40 = ZEXT1664(auVar40._0_16_);
          fVar33 = DAT_1804fb3c0;
          local_220 = uVar20;
          do {
            bVar3 = 0;
            uVar16 = (uint)(uVar25 >> 0x20);
            uVar5 = (uint)(uVar24 >> 0x20);
            uVar8 = (uint)(uVar13 >> 0x20);
            bVar1 = 0;
            if ((uint)local_1e0 <= uVar16) {
              bVar1 = 0;
              if ((uVar5 < local_230) && ((uint)local_1e8 <= uVar5)) {
                bVar1 = 0;
                if (uVar16 < local_234) {
                  bVar3 = 0;
                  puVar6 = (uint *)(((uVar24 >> 0x25) % (ulonglong)*(uint *)(param_1 + 4)) *
                                    *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                                   ((uVar25 >> 0x25) % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20
                                   + *(longlong *)(param_1 + 0xb0));
                  bVar1 = 0;
                  if (*puVar6 <= uVar8) {
                    bVar3 = 0;
                    bVar1 = 0;
                    if (uVar8 - *puVar6 < (uint)(*(int *)(param_1 + 8) << 5)) {
                      puVar51 = (undefined1 *)CONCAT44((int)((ulonglong)puVar51 >> 0x20),uVar8);
                      FUN_1800e0420(param_1,&local_1a8,uVar25 >> 0x20,uVar24 >> 0x20,puVar51);
                      bVar3 = bStack_1a6 & 1;
                      uVar20 = local_220;
                      bVar1 = bStack_1a5;
                    }
                  }
                }
              }
              else {
                bVar3 = 0;
              }
            }
            if ((bVar1 != 0x14) && ((bVar1 < 2 & bVar3) == 0)) {
              local_1a8 = (undefined1)(int)auVar35._0_4_;
              uStack_1a7 = (undefined1)local_1d0;
              bStack_1a6 = (byte)(int)auVar47._0_4_;
              bStack_1a5 = 8;
              if (((uint)local_1e0 <= uVar16) &&
                 ((((uVar5 < local_230 && ((uint)local_1e8 <= uVar5)) && (uVar16 < local_234)) &&
                  ((puVar6 = (uint *)(((uVar24 >> 0x25) % (ulonglong)*(uint *)(param_1 + 4)) *
                                      *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                                     ((uVar25 >> 0x25) % (ulonglong)*(uint *)(param_1 + 4)) *
                                     0x90d20 + *(longlong *)(param_1 + 0xb0)), *puVar6 <= uVar8 &&
                   (uVar8 - *puVar6 < (uint)(*(int *)(param_1 + 8) << 5))))))) {
                puVar51 = &local_1a8;
                FUN_1801143a0(param_1,uVar25 >> 0x20,uVar24 >> 0x20,uVar13 >> 0x20,puVar51);
                uVar20 = local_220;
              }
            }
            uVar54 = (undefined4)((ulonglong)uVar53 >> 0x20);
            uVar52 = (undefined4)((ulonglong)puVar51 >> 0x20);
            uVar25 = uVar25 + uVar20;
            uVar24 = uVar24 + (longlong)fVar31;
            uVar13 = uVar13 + (longlong)(fVar50 * fVar30 * ((float)uVar4 / fVar46));
            uVar4 = uVar4 + 1;
          } while ((uint)local_200 != uVar4);
          uVar18 = (uint)(uVar25 >> 0x20);
          uVar16 = (uint)(uVar24 >> 0x20);
          uVar13 = uVar13 >> 0x20;
          iVar14 = local_20c;
          param_8 = (uint)local_1d8;
          iVar12 = local_214;
        }
        uVar4 = (int)local_1f0 + 5;
        uVar4 = (uVar4 >> 0x10 ^ uVar4 ^ 0x3d) * 9;
        uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
        fVar49 = (float)((uVar4 >> 0xf ^ uVar4) % 1000000) / fVar41 + DAT_1804fb290;
        lVar23 = (longlong)((float)uVar13 - fVar49);
        uVar8 = (int)local_1f0 + 6;
        local_1a8 = (undefined1)lVar23;
        uStack_1a7 = (undefined1)((ulonglong)lVar23 >> 8);
        bStack_1a6 = (byte)((ulonglong)lVar23 >> 0x10);
        bStack_1a5 = (byte)((ulonglong)lVar23 >> 0x18);
        local_1a0._4_4_ = local_f0;
        uStack_1a4 = local_f8._0_4_;
        local_1a0._0_4_ = local_f8._4_4_;
        local_198._0_4_ = (undefined4)(longlong)(fVar49 + (float)uVar13);
        local_190._4_4_ = local_100;
        local_198._4_4_ = local_108._0_4_;
        local_190._0_4_ = local_108._4_4_;
        local_188 = (int *)((ulonglong)local_188 & 0xffffffff00000000);
        uVar53 = CONCAT44(uVar54,uVar16);
        puVar51 = (undefined1 *)CONCAT44(uVar52,uVar18);
        FUN_18048b010(param_1,local_210,iVar12,&local_1a8,puVar51,uVar53,(int)uVar13,fVar49,fVar49,
                      param_11 < DAT_1804fe5fc);
        auVar42 = ZEXT1664(local_168);
      }
      local_228 = local_228 + 4;
      local_1f0 = (ulonglong)uVar8;
    } while (local_228 != 8);
  }
  return;
}
