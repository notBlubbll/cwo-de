// FUN_1800f2540 @ 1800f2540 size 9618
/* WARNING: Removing unreachable block (ram,0x0001800f3ef4) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800f2540(ulonglong param_1,uint param_2,uint param_3,longlong param_4)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  ulonglong uVar4;
  float fVar5;
  double dVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  float fVar9;
  uint uVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  float *pfVar16;
  byte bVar17;
  ushort uVar18;
  int iVar19;
  float fVar20;
  ulonglong uVar21;
  longlong lVar22;
  uint uVar23;
  int iVar24;
  ulonglong uVar25;
  float fVar26;
  ulonglong uVar27;
  int *piVar28;
  uint uVar29;
  uint uVar30;
  byte *pbVar31;
  uint uVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  longlong lVar35;
  uint uVar36;
  float fVar37;
  bool bVar38;
  bool bVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  double dVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  double dVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  double dVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  double dVar51;
  double dVar52;
  double dVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [64];
  undefined1 auVar56 [64];
  undefined4 uVar57;
  undefined1 in_ZMM8 [64];
  double dVar58;
  undefined1 auVar59 [64];
  undefined1 auVar60 [64];
  undefined1 auVar61 [64];
  undefined1 in_ZMM12 [64];
  undefined1 auVar62 [64];
  double dVar63;
  double dVar64;
  undefined1 auVar65 [64];
  undefined1 *in_stack_fffffffffffffcb8;
  undefined4 uVar66;
  undefined4 local_304;
  float local_300;
  float local_2fc;
  undefined8 local_2f8;
  uint local_2ec;
  ulonglong local_2e8;
  uint local_2e0;
  uint local_2dc;
  ulonglong local_2d8;
  undefined4 local_2d0;
  undefined1 local_2cc;
  undefined1 local_2cb;
  undefined1 local_2ca;
  undefined1 local_2c9;
  ulonglong local_2c8;
  ulonglong local_2c0;
  uint local_2b8;
  uint local_2b4;
  uint local_2b0;
  uint local_2ac;
  uint local_2a8;
  uint local_2a4;
  uint local_2a0;
  uint local_29c;
  ulonglong local_298;
  ulonglong local_290;
  ulonglong local_288;
  uint local_280;
  float local_27c;
  undefined8 local_278;
  uint *local_270;
  uint *local_268;
  uint *local_260;
  uint *local_258;
  uint *local_250;
  ulonglong local_248;
  ulonglong local_240;
  uint *local_238;
  ulonglong local_230;
  uint local_228;
  uint local_224;
  int local_220;
  int local_21c;
  uint local_218;
  uint local_214;
  uint local_210;
  uint local_20c;
  uint local_208;
  uint local_204;
  uint local_200;
  uint local_1fc;
  ulonglong local_1f8;
  ulonglong local_1f0;
  longlong local_1e8;
  longlong local_1e0;
  uint local_1d8;
  uint local_1d4;
  int local_1d0;
  uint local_1cc;
  int local_1c4;
  ushort local_1c0;
  int local_1bc;
  uint local_174;
  byte local_170;
  byte local_16f;
  byte local_16e;
  int local_168 [2];
  int local_160;
  int local_15c;
  int local_154;
  ushort local_14c;
  ushort local_14a;
  ushort local_148;
  ushort local_146;
  byte local_103;
  byte local_101;
  byte local_100;
  byte local_fe;
  byte local_f8;
  byte local_f7;
  byte local_f6;
  byte local_f5;
  undefined1 local_c8 [16];
  undefined1 local_88 [16];
  
  local_88 = in_ZMM12._0_16_;
  local_c8 = in_ZMM8._0_16_;
  uVar12 = param_2 * 0x20;
  local_288 = (ulonglong)uVar12;
  uVar23 = param_3 * 0x20;
  local_290 = (ulonglong)uVar23;
  local_2b8 = uVar12 + 0x20;
  local_2b4 = uVar23 + 0x20;
  uVar12 = uVar12 >> 4;
  local_1f0 = (ulonglong)(uVar23 >> 4);
  auVar56 = ZEXT464(DAT_1804fe5d0);
  auVar59 = ZEXT464(DAT_1804fe758);
  auVar60 = ZEXT464(DAT_1804fe670);
  auVar61 = ZEXT864(DAT_1804fb580);
  auVar62 = ZEXT864(DAT_1804fb630);
  local_1e0 = param_1 + 0x10;
  local_238 = (uint *)(param_1 + 0xa0);
  local_21c = (uVar23 >> 4) + 1;
  local_220 = uVar12 + 1;
  auVar65 = ZEXT864(DAT_1804fb5c8);
  auVar55 = ZEXT864(DAT_1804ff160);
  local_228 = param_2;
  local_224 = param_3;
  local_1e8 = param_4;
  do {
    uVar25 = (ulonglong)uVar12;
    local_280 = uVar12 >> 6;
    local_240 = (ulonglong)(uVar12 & 0x1fffffc0);
    uVar27 = local_1f0 & 0xffffffff;
    local_248 = uVar25;
    do {
      uVar12 = (uint)uVar27;
      lVar22 = (ulonglong)(uint)((int)uVar25 - *(int *)(param_4 + 0x360)) +
               (ulonglong)(uVar12 - *(int *)(param_4 + 0x364)) * 6;
      if ((byte)(*(char *)(param_4 + 0xf + lVar22 * 0x18) - 0x17U) < 2) {
        lVar22 = param_4 + lVar22 * 0x18;
        if (((byte)(*(byte *)(lVar22 + 0xb) - 1) < 0x40) &&
           (iVar24 = (int)(uVar27 >> 6), uVar25 = (ulonglong)(*(byte *)(lVar22 + 0xb) - 1 >> 2),
           uVar23 = ((uint)*(byte *)(lVar22 + 0x16) * 0x1eef + iVar24 +
                    (uint)(byte)(&DAT_1805023d1)[uVar25 * 2] * 0x4273) * 0x27d4eb2f +
                    ((uint)(byte)(&DAT_1805023d0)[uVar25 * 2] * 0x32cf + local_280) * 0x165667b1,
           uVar23 = (uVar23 >> 0xd ^ uVar23) * 0x4bf19f61,
           uVar23 = (uVar23 >> 0x10 ^ uVar23) + 0x41524348,
           uVar23 = (uVar23 >> 0x10 ^ uVar23 ^ 0x3d) * 9,
           uVar23 = (uVar23 >> 4 ^ uVar23) * 0x27d4eb2d, uVar25 = local_248,
           ((uVar23 >> 0xf ^ uVar23) & 3) == 0)) {
          FUN_18010ed80(&local_1d8,param_4,local_248,uVar27);
          bVar17 = *(byte *)(lVar22 + 0xb);
          bVar38 = true;
          if ((byte)(bVar17 - 1) < 0x40) {
            uVar25 = (ulonglong)(bVar17 - 1 >> 2);
            bVar1 = (&DAT_1805023d0)[uVar25 * 2];
            bVar2 = (&DAT_1805023d1)[uVar25 * 2];
            uVar23 = ((uint)*(byte *)(lVar22 + 0x16) * 0x1eef + iVar24 + (uint)bVar2 * 0x4273) *
                     0x27d4eb2f + ((uint)bVar1 * 0x32cf + local_280) * 0x165667b1;
            uVar23 = (uVar23 >> 0xd ^ uVar23) * 0x4bf19f61;
            uVar23 = (uVar23 >> 0x10 ^ uVar23) + 0x9e3779b9;
            uVar23 = (uVar23 >> 0x10 ^ uVar23 ^ 0x3d) * 9;
            uVar23 = (uVar23 >> 4 ^ uVar23) * 0x27d4eb2d;
            uVar23 = (uVar23 >> 0xf ^ uVar23) % 6;
            if (uVar23 == 1) {
LAB_1800f28c9:
              bVar17 = bVar17 & 3;
            }
            else {
              if (uVar23 == 2) {
                bVar17 = bVar17 - 2;
                goto LAB_1800f28c9;
              }
              bVar17 = (byte)(bVar17 - 1) & 3 ^ 2;
            }
            uVar32 = (uVar12 & 0x1fffffc0) + (uint)bVar2 + 7;
            uVar23 = uVar32;
            if (bVar17 == 1) {
              iVar24 = (int)local_240 + (uint)bVar1 + 0xd;
              iVar19 = (uint)bVar1 + (int)local_240 + 0xe;
            }
            else if (bVar17 == 3) {
              iVar19 = (uint)bVar1 + (int)local_240;
              iVar24 = iVar19 + 1;
            }
            else {
              uVar23 = (uVar12 & 0x1fffffc0) + (uint)bVar2;
              iVar24 = (int)local_240 + (uint)bVar1 + 7;
              iVar19 = iVar24;
              if (bVar17 == 2) {
                uVar32 = uVar23 + 0xd;
                uVar23 = uVar23 + 0xe;
              }
              else {
                uVar32 = uVar23 + (bVar17 == 0);
              }
            }
            if ((iVar24 != (int)local_248) || (uVar32 != uVar12)) {
              bVar38 = uVar23 == uVar12 && iVar19 == (int)local_248;
            }
          }
          uVar25 = local_248;
          param_4 = local_1e8;
          if (local_174 != 0) {
            uVar33 = 0;
            local_1f8 = uVar27;
            do {
              uVar12 = (uint)uVar33;
              bVar17 = (byte)uVar33;
              local_2e0 = 1 << (bVar17 & 0x1f);
              if ((uVar12 < 8) && (uVar23 = (uint)local_170, (local_2e0 & local_170) != 0)) {
                uVar32 = 6;
                local_230 = uVar33;
                if (uVar12 < 7) {
                  if (((local_2e0 & local_16f) == 0) ||
                     (uVar32 = (uint)local_16f, (local_170 >> (bVar17 & 0x1f) & 2) == 0)) {
                    if (uVar12 != 0) {
                      uVar32 = uVar12 - 1;
                      goto LAB_1800f2a3d;
                    }
                    goto LAB_1800f2a5d;
                  }
LAB_1800f36f2:
                  if (((local_2e0 & uVar23) == 0) ||
                     (uVar33 = local_230, (uVar23 >> ((byte)local_230 & 0x1f) & 2) == 0)) {
LAB_1800f3710:
                    if ((int)local_230 != 0) {
                      uVar12 = (int)local_230 - 1;
                      goto LAB_1800f3719;
                    }
                    goto LAB_1800f3740;
                  }
                }
                else {
LAB_1800f2a3d:
                  if ((((local_16f >> (uVar32 & 0x1f) & 1) == 0) ||
                      ((1 << ((byte)uVar32 & 0x1f) & (uint)local_170) == 0)) ||
                     ((local_170 >> ((byte)uVar32 & 0x1f) & 2) == 0)) {
LAB_1800f2a5d:
                    uVar32 = local_1c0 >> (bVar17 * '\x04' & 0x1f) & 0xf;
                    if (3 < uVar12) {
                      uVar32 = 0;
                    }
                    uVar32 = uVar32 + local_1c4 * uVar12 + local_1d0;
                    if (uVar32 + 1 != 0) {
                      local_2ec = uVar32 + 1;
                      uVar25 = (ulonglong)local_1d8;
                      uVar27 = (ulonglong)local_1d4;
                      uVar12 = (uVar12 * -0x61c88647 + local_1bc) * 0x165667b1 + 0x706e8d57;
                      uVar23 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                      uVar23 = uVar23 >> 0x10 ^ uVar23;
                      uVar36 = local_1d4 + 1;
                      local_29c = local_1d4 + 2;
                      local_2a0 = local_1d8 + 0xe;
                      local_2c0 = CONCAT44(local_2c0._4_4_,local_1d8 + 0xd);
                      local_2a4 = local_1d8 + 1;
                      local_2a8 = local_1d8 + 2;
                      local_2ac = local_1d4 + 0xe;
                      local_2b0 = local_1d4 + 0xd;
                      uVar12 = uVar32 + 2;
                      local_2d8 = CONCAT44(local_2d8._4_4_,uVar32 + 3);
                      local_298 = (ulonglong)(uVar32 + 1) << 0x20;
                      iVar24 = 0;
                      do {
                        uVar13 = (uVar23 >> 0x10 ^ uVar23 ^ 0x3d) * 9;
                        uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
                        uVar13 = uVar13 >> 0xf ^ uVar13;
                        if (uVar13 * -0x33333333 < 0x33333334) {
                          uVar14 = (uVar13 + 0x101 >> 0x10 ^ uVar13 + 0x101 ^ 0x3d) * 9;
                          uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
                          iVar19 = (uVar14 >> 0xf ^ uVar14) % 7 + 5;
                          if (iVar24 == 2) {
                            uVar57 = auVar56._0_4_;
                            uVar14 = uVar36;
                            uVar29 = local_29c;
joined_r0x0001800f2cbc:
                            uVar10 = iVar19 + (int)uVar25;
                            uVar33 = (ulonglong)uVar10;
                            uVar30 = uVar10;
                          }
                          else {
                            if (iVar24 == 1) {
                              uVar33 = local_2c0 & 0xffffffff;
                              uVar57 = auVar59._0_4_;
                              uVar10 = local_2a0;
                              uVar30 = (uint)local_2c0;
                            }
                            else {
                              if (iVar24 != 0) {
                                uVar57 = 0;
                                uVar14 = local_2ac;
                                uVar29 = local_2b0;
                                goto joined_r0x0001800f2cbc;
                              }
                              uVar33 = (ulonglong)local_2a8;
                              uVar57 = auVar60._0_4_;
                              uVar10 = local_2a4;
                              uVar30 = local_2a8;
                            }
                            uVar14 = iVar19 + (int)uVar27;
                            uVar29 = uVar14;
                          }
                          if ((((uint)local_288 <= uVar30) &&
                              (uVar21 = (ulonglong)uVar29, uVar29 < local_2b4)) &&
                             (((uint)uVar33 < local_2b8 && ((uint)local_290 <= uVar29)))) {
                            uVar7 = uVar33 >> 5;
                            uVar30 = *(uint *)(param_1 + 4);
                            uVar4 = uVar7 % (ulonglong)uVar30;
                            uVar8 = (ulonglong)(uVar29 >> 5);
                            uVar34 = uVar8 % (ulonglong)uVar30;
                            local_2e8 = uVar33;
                            puVar15 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar34 * 0x90d20 +
                                               0x18 + uVar4 * 0x90d20 +
                                                      *(longlong *)(param_1 + 0xb0));
                            uVar29 = uVar32 - *puVar15;
                            if ((*puVar15 <= uVar32) &&
                               (uVar29 < (uint)(*(int *)(param_1 + 8) << 5))) {
                              local_2c8 = uVar27;
                              lVar22 = *(longlong *)(param_1 + 0x10);
                              lVar35 = *(longlong *)(param_1 + 0x18) * lVar22;
                              local_2f8 = uVar25;
                              if (*(int *)(*(longlong *)(param_1 + 0x30) + uVar4 * 4 +
                                           uVar34 * lVar22 * 4 +
                                          (ulonglong)(uVar29 >> 5) * lVar35 * 4) == -1) {
                                in_stack_fffffffffffffcb8 =
                                     (undefined1 *)
                                     CONCAT44((int)((ulonglong)in_stack_fffffffffffffcb8 >> 0x20),
                                              uVar32);
                                FUN_1800e05e0(param_1,&local_278,uVar33,uVar21,
                                              in_stack_fffffffffffffcb8);
                                bVar17 = local_278._3_1_;
                                uVar25 = local_2f8;
                              }
                              else {
                                bVar17 = 0;
                                uVar4 = uVar21 % (ulonglong)(uVar30 << 5);
                                uVar33 = uVar33 % (ulonglong)(uVar30 << 5);
                                if ((uVar4 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5)) &&
                                   (uVar33 < (ulonglong)(lVar22 << 5))) {
                                  if ((ulonglong)uVar29 <
                                      (ulonglong)(*(longlong *)(param_1 + 0x20) << 5)) {
                                    uVar34 = (ulonglong)
                                             *(uint *)(*(longlong *)(param_1 + 0x30) +
                                                       (uVar33 >> 5) * 4 + (uVar4 >> 5) * lVar22 * 4
                                                      + lVar35 * (ulonglong)(uVar29 >> 5) * 4);
                                    puVar15 = local_238;
                                    if (uVar34 != 0xffffffff) {
                                      puVar15 = (uint *)(((ulonglong)((uVar29 & 0x1f) << 10) |
                                                         (ulonglong)(((uint)uVar4 & 0x1f) << 5) |
                                                         (ulonglong)((uint)uVar33 & 0x1f) |
                                                         uVar34 << 0xf) * 4 +
                                                        *(longlong *)(param_1 + 0x28));
                                    }
                                    bVar17 = *(byte *)((longlong)puVar15 + 3);
                                  }
                                  else {
                                    bVar17 = 0;
                                  }
                                }
                                if ((uVar32 < 0x1f5) && ((bVar17 == 0x14 || (bVar17 == 0))))
                                goto LAB_1800f2b90;
                              }
                              uVar27 = local_2c8;
                              local_2f8 = uVar25;
                              if ((0x14 < bVar17) || ((0x100401U >> (bVar17 & 0x1f) & 1) == 0)) {
                                local_278._4_4_ = (uint)(local_278 >> 0x20);
                                uVar66 = (undefined4)((ulonglong)in_stack_fffffffffffffcb8 >> 0x20);
                                if ((((uVar10 < (uint)local_288) || (local_2b4 <= uVar14)) ||
                                    (local_2b8 <= uVar10)) || (uVar14 < (uint)local_290)) {
                                  local_278 = (ulonglong)local_278._4_4_ << 0x20;
                                  puVar15 = (uint *)((uVar8 % (ulonglong)*(uint *)(param_1 + 4)) *
                                                     *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18
                                                    + (uVar7 % (ulonglong)*(uint *)(param_1 + 4)) *
                                                      0x90d20 + *(longlong *)(param_1 + 0xb0));
                                  if ((*puVar15 <= local_2ec) &&
                                     (local_2ec - *puVar15 < (uint)(*(int *)(param_1 + 8) << 5))) {
                                    in_stack_fffffffffffffcb8 =
                                         (undefined1 *)CONCAT44(uVar66,local_2ec);
                                    FUN_1800e0420(param_1,&local_304,local_2e8,uVar21,
                                                  in_stack_fffffffffffffcb8);
                                    uVar27 = local_2c8;
                                    if (((0x14 < local_278._3_1_) ||
                                        ((0x100403U >> (local_278._3_1_ & 0x1f) & 1) == 0)) &&
                                       ((local_304._3_1_ == '\x14' ||
                                        (bVar39 = local_304._3_1_ == '\0', bVar39)))) {
                                      local_278 = local_278 & 0xffffffff00000000;
                                      puVar15 = (uint *)((uVar8 % (ulonglong)*(uint *)(param_1 + 4))
                                                         * *(longlong *)(param_1 + 0xb8) * 0x90d20 +
                                                         0x18 + (uVar7 % (ulonglong)
                                                                         *(uint *)(param_1 + 4)) *
                                                                0x90d20 + *(longlong *)
                                                                           (param_1 + 0xb0));
                                      if ((*puVar15 <= uVar12) &&
                                         (uVar12 - *puVar15 < (uint)(*(int *)(param_1 + 8) << 5))) {
                                        in_stack_fffffffffffffcb8 =
                                             (undefined1 *)
                                             CONCAT44((int)((ulonglong)in_stack_fffffffffffffcb8 >>
                                                           0x20),uVar12);
                                        FUN_1800e0420(param_1,&local_304,local_2e8,uVar21,
                                                      in_stack_fffffffffffffcb8);
                                        uVar66 = (undefined4)
                                                 ((ulonglong)in_stack_fffffffffffffcb8 >> 0x20);
                                        uVar27 = local_2c8;
                                        if (((0x14 < local_278._3_1_) ||
                                            ((0x100403U >> (local_278._3_1_ & 0x1f) & 1) == 0)) &&
                                           ((local_304._3_1_ == '\x14' ||
                                            (bVar39 = local_304._3_1_ == '\0', bVar39)))) {
                                          local_278 = local_278 & 0xffffffff00000000;
                                          puVar15 = (uint *)((uVar8 % (ulonglong)
                                                                      *(uint *)(param_1 + 4)) *
                                                             *(longlong *)(param_1 + 0xb8) * 0x90d20
                                                             + 0x18 + (uVar7 % (ulonglong)
                                                                               *(uint *)(param_1 + 4
                                                                                        )) * 0x90d20
                                                                      + *(longlong *)
                                                                         (param_1 + 0xb0));
                                          if ((*puVar15 <= (uint)local_2d8) &&
                                             ((uint)local_2d8 - *puVar15 <
                                              (uint)(*(int *)(param_1 + 8) << 5)))
                                          goto LAB_1800f34c6;
                                        }
                                      }
                                    }
                                  }
                                }
                                else {
                                  uVar30 = uVar14 >> 5;
                                  uVar29 = *(uint *)(param_1 + 4);
                                  local_2f8._4_4_ = (undefined4)(uVar25 >> 0x20);
                                  local_2f8 = CONCAT44(local_2f8._4_4_,uVar10 >> 5);
                                  lVar22 = *(longlong *)(param_1 + 0xb0);
                                  lVar35 = *(longlong *)(param_1 + 0xb8);
                                  puVar15 = (uint *)(((ulonglong)uVar30 % (ulonglong)uVar29) *
                                                     lVar35 * 0x90d20 + 0x18 +
                                                    ((ulonglong)(uVar10 >> 5) % (ulonglong)uVar29) *
                                                    0x90d20 + lVar22);
                                  if ((local_2ec < *puVar15) ||
                                     ((uint)(*(int *)(param_1 + 8) << 5) <= local_2ec - *puVar15)) {
                                    local_278 = (ulonglong)local_278._4_4_ << 0x20;
                                  }
                                  else {
                                    in_stack_fffffffffffffcb8 =
                                         (undefined1 *)CONCAT44(uVar66,local_2ec);
                                    FUN_1800e0420(param_1,&local_278,uVar10,uVar14,
                                                  in_stack_fffffffffffffcb8);
                                    uVar29 = *(uint *)(param_1 + 4);
                                    lVar22 = *(longlong *)(param_1 + 0xb0);
                                    lVar35 = *(longlong *)(param_1 + 0xb8);
                                  }
                                  puVar15 = (uint *)((uVar8 % (ulonglong)uVar29) * lVar35 * 0x90d20
                                                     + 0x18 + (uVar7 % (ulonglong)uVar29) * 0x90d20
                                                              + lVar22);
                                  if ((local_2ec < *puVar15) ||
                                     ((uint)(*(int *)(param_1 + 8) << 5) <= local_2ec - *puVar15)) {
                                    local_304 = 0.0;
                                    uVar29 = (uint)local_278._3_1_;
                                    if (local_278._3_1_ < 0x15) goto LAB_1800f2b73;
                                  }
                                  else {
                                    in_stack_fffffffffffffcb8 =
                                         (undefined1 *)
                                         CONCAT44((int)((ulonglong)in_stack_fffffffffffffcb8 >> 0x20
                                                       ),local_2ec);
                                    FUN_1800e0420(param_1,&local_304,local_2e8,uVar21,
                                                  in_stack_fffffffffffffcb8);
                                    uVar29 = (uint)local_278._3_1_;
                                    if (uVar29 < 0x15) {
LAB_1800f2b73:
                                      uVar27 = local_2c8;
                                      if ((0x100403U >> (uVar29 & 0x1f) & 1) != 0)
                                      goto LAB_1800f2b90;
                                    }
                                  }
                                  if ((local_304._3_1_ == '\x14') ||
                                     (bVar39 = local_304._3_1_ == '\0', uVar27 = local_2c8, bVar39))
                                  {
                                    uVar29 = *(uint *)(param_1 + 4);
                                    lVar22 = *(longlong *)(param_1 + 0xb0);
                                    lVar35 = *(longlong *)(param_1 + 0xb8);
                                    puVar15 = (uint *)(((ulonglong)uVar30 % (ulonglong)uVar29) *
                                                       lVar35 * 0x90d20 + 0x18 +
                                                      ((local_2f8 & 0xffffffff) % (ulonglong)uVar29)
                                                      * 0x90d20 + lVar22);
                                    if ((uVar12 < *puVar15) ||
                                       ((uint)(*(int *)(param_1 + 8) << 5) <= uVar12 - *puVar15)) {
                                      local_278 = local_278 & 0xffffffff00000000;
                                    }
                                    else {
                                      in_stack_fffffffffffffcb8 =
                                           (undefined1 *)
                                           CONCAT44((int)((ulonglong)in_stack_fffffffffffffcb8 >>
                                                         0x20),uVar12);
                                      FUN_1800e0420(param_1,&local_278,uVar10,uVar14,
                                                    in_stack_fffffffffffffcb8);
                                      uVar29 = *(uint *)(param_1 + 4);
                                      lVar22 = *(longlong *)(param_1 + 0xb0);
                                      lVar35 = *(longlong *)(param_1 + 0xb8);
                                    }
                                    puVar15 = (uint *)((uVar8 % (ulonglong)uVar29) * lVar35 *
                                                       0x90d20 + 0x18 +
                                                      (uVar7 % (ulonglong)uVar29) * 0x90d20 + lVar22
                                                      );
                                    if ((uVar12 < *puVar15) ||
                                       ((uint)(*(int *)(param_1 + 8) << 5) <= uVar12 - *puVar15)) {
                                      local_304 = 0.0;
                                    }
                                    else {
                                      in_stack_fffffffffffffcb8 =
                                           (undefined1 *)
                                           CONCAT44((int)((ulonglong)in_stack_fffffffffffffcb8 >>
                                                         0x20),uVar12);
                                      FUN_1800e0420(param_1,&local_304,local_2e8,uVar21,
                                                    in_stack_fffffffffffffcb8);
                                    }
                                    uVar27 = local_2c8;
                                    if (((0x14 < local_278._3_1_) ||
                                        ((0x100403U >> (local_278._3_1_ & 0x1f) & 1) == 0)) &&
                                       ((local_304._3_1_ = (char)((uint)local_304 >> 0x18),
                                        local_304._3_1_ == '\x14' ||
                                        (bVar39 = local_304._3_1_ == '\0', bVar39)))) {
                                      uVar29 = *(uint *)(param_1 + 4);
                                      lVar22 = *(longlong *)(param_1 + 0xb0);
                                      lVar35 = *(longlong *)(param_1 + 0xb8);
                                      puVar15 = (uint *)(((ulonglong)uVar30 % (ulonglong)uVar29) *
                                                         lVar35 * 0x90d20 + 0x18 +
                                                        ((local_2f8 & 0xffffffff) %
                                                        (ulonglong)uVar29) * 0x90d20 + lVar22);
                                      if (((uint)local_2d8 < *puVar15) ||
                                         ((uint)(*(int *)(param_1 + 8) << 5) <=
                                          (uint)local_2d8 - *puVar15)) {
                                        local_278 = local_278 & 0xffffffff00000000;
                                      }
                                      else {
                                        in_stack_fffffffffffffcb8 =
                                             (undefined1 *)
                                             CONCAT44((int)((ulonglong)in_stack_fffffffffffffcb8 >>
                                                           0x20),(uint)local_2d8);
                                        FUN_1800e0420(param_1,&local_278,uVar10,uVar14,
                                                      in_stack_fffffffffffffcb8);
                                        uVar29 = *(uint *)(param_1 + 4);
                                        lVar22 = *(longlong *)(param_1 + 0xb0);
                                        lVar35 = *(longlong *)(param_1 + 0xb8);
                                      }
                                      uVar66 = (undefined4)
                                               ((ulonglong)in_stack_fffffffffffffcb8 >> 0x20);
                                      puVar15 = (uint *)((uVar8 % (ulonglong)uVar29) * lVar35 *
                                                         0x90d20 + 0x18 +
                                                        (uVar7 % (ulonglong)uVar29) * 0x90d20 +
                                                        lVar22);
                                      if (((uint)local_2d8 < *puVar15) ||
                                         ((uint)(*(int *)(param_1 + 8) << 5) <=
                                          (uint)local_2d8 - *puVar15)) {
                                        local_304 = 0.0;
                                      }
                                      else {
LAB_1800f34c6:
                                        in_stack_fffffffffffffcb8 =
                                             (undefined1 *)CONCAT44(uVar66,(uint)local_2d8);
                                        FUN_1800e0420(param_1,&local_304,local_2e8,uVar21,
                                                      in_stack_fffffffffffffcb8);
                                      }
                                      uVar27 = local_2c8;
                                      if (((0x14 < local_278._3_1_) ||
                                          ((0x100403U >> (local_278._3_1_ & 0x1f) & 1) == 0)) &&
                                         ((local_304._3_1_ == '\0' ||
                                          (bVar39 = local_304._3_1_ == '\x14', bVar39)))) {
                                        local_278 = 0x1f001e001d001c;
                                        lVar35 = ((ulonglong)local_228 %
                                                 (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                                                 *(longlong *)(param_1 + 0xb0);
                                        lVar22 = ((ulonglong)local_224 %
                                                 (ulonglong)*(uint *)(param_1 + 4)) *
                                                 *(longlong *)(param_1 + 0xb8) * 0x90d20;
                                        uVar33 = *(ulonglong *)(lVar22 + 0x80048 + lVar35);
                                        if (uVar33 < 0x2000) {
                                          lVar22 = lVar22 + lVar35;
                                          uVar14 = (uVar13 + 0x103 >> 0x10 ^ uVar13 + 0x103 ^ 0x3d)
                                                   * 9;
                                          uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
                                          fVar5 = (float)((uVar14 >> 0xf ^ uVar14) % 6) *
                                                  DAT_1804fe604 + DAT_1804fe510;
                                          uVar13 = (uVar13 + 0x102 >> 0x10 ^ uVar13 + 0x102 ^ 0x3d)
                                                   * 9;
                                          uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
                                          uVar3 = *(undefined2 *)
                                                   ((longlong)&local_278 +
                                                   (ulonglong)((uVar13 >> 0xf ^ uVar13) & 3) * 2);
                                          *(ulonglong *)(lVar22 + 0x80048) = uVar33 + 1;
                                          lVar35 = uVar33 * 0x40;
                                          *(undefined2 *)(lVar22 + 0x48 + lVar35) = uVar3;
                                          *(ulonglong *)(lVar22 + 0x50 + lVar35) =
                                               local_2e8 << 0x20 | 0x80000000;
                                          *(ulonglong *)(lVar22 + 0x58 + lVar35) =
                                               uVar21 << 0x20 | 0x80000000;
                                          *(ulonglong *)(lVar22 + 0x60 + lVar35) = local_298;
                                          *(float *)(lVar22 + 0x68 + lVar35) = fVar5;
                                          *(undefined4 *)(lVar22 + 0x6c + lVar35) = uVar57;
                                          *(undefined4 *)(lVar22 + 0x70 + lVar35) = 0x3f800000;
                                          *(undefined8 *)(lVar22 + 0x74 + lVar35) = 0;
                                          *(undefined8 *)(lVar22 + 0x79 + lVar35) = 0;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
LAB_1800f2b90:
                        iVar24 = iVar24 + 1;
                        uVar23 = uVar23 + 0x85ebca6b;
                      } while (iVar24 != 4);
                      uVar23 = (uint)local_170;
                      uVar27 = local_1f8;
                    }
                  }
                  uVar32 = (uint)local_16f;
                  uVar12 = 6;
                  if ((uint)local_230 < 7) {
                    uVar32 = (uint)local_16f;
                    if ((local_2e0 & local_16f) != 0) goto LAB_1800f36f2;
                    goto LAB_1800f3710;
                  }
LAB_1800f3719:
                  if (((uVar32 >> (uVar12 & 0x1f) & 1) == 0) ||
                     ((1 << ((byte)uVar12 & 0x1f) & uVar23) == 0)) {
LAB_1800f3740:
                    cVar11 = '\0';
                  }
                  else {
                    cVar11 = (char)((uVar23 >> ((byte)uVar12 & 0x1f) & 2) >> 1);
                  }
                  uVar33 = local_230;
                  if ((cVar11 == '\0' && !bVar38) && local_16e != 0x18) {
                    iVar24 = local_1c4 * (uint)local_230 + local_1d0;
                    bVar17 = (char)local_230 * '\x04';
                    uVar12 = local_1c0 >> (bVar17 & 0x1f) & 0xf;
                    if (3 < (uint)local_230) {
                      uVar12 = 0;
                    }
                    fVar5 = (float)(iVar24 + uVar12);
                    local_27c = fVar5;
                    local_2ec = iVar24 + uVar12 + 1;
                    if (500 < local_2ec) {
                      uVar25 = (ulonglong)local_1d8;
                      if (local_1d8 < (uint)local_288) {
                        uVar25 = local_288 & 0xffffffff;
                      }
                      local_218 = local_1d4;
                      if (local_1d4 < (uint)local_290) {
                        local_218 = (uint)local_290;
                      }
                      local_214 = local_1d8 + 0x10;
                      if (local_2b8 <= local_1d8 + 0x10) {
                        local_214 = local_2b8;
                      }
                      uVar12 = local_1d4 + 0x10;
                      if (local_2b4 <= local_1d4 + 0x10) {
                        uVar12 = local_2b4;
                      }
                      if (local_218 < uVar12 && (uint)uVar25 < local_214) {
                        do {
                          uVar23 = (uint)uVar25;
                          dVar48 = (double)uVar25 * DAT_1804ff0d8 + DAT_180501db0;
                          dVar63 = (double)uVar25 * DAT_180501db8 + DAT_180501dc0;
                          local_2d8 = (ulonglong)~uVar23;
                          local_298 = CONCAT44(local_298._4_4_,(int)(uVar25 >> 5));
                          local_2f8 = CONCAT44(local_2f8._4_4_,uVar23);
                          local_210 = uVar23 & 0xffffffe0;
                          auVar56 = ZEXT1664(CONCAT88(dVar63,dVar63));
                          auVar59 = ZEXT1664(CONCAT88(dVar48,dVar48));
                          uVar23 = local_218;
                          do {
                            dVar63 = (double)uVar23;
                            dVar48 = dVar63 * DAT_1804ff0d8 + DAT_180501dc8;
                            if (*(int *)(*(longlong *)
                                          ((longlong)ThreadLocalStoragePointer +
                                          (ulonglong)_tls_index * 8) + 0x3c) < DAT_18059c578) {
                              FUN_1804eec14(&DAT_18059c578);
                              auVar41 = auVar65._0_16_;
                              auVar49 = auVar62._0_16_;
                              auVar46 = auVar59._0_16_;
                              auVar43 = auVar61._0_16_;
                              auVar40 = auVar56._0_16_;
                              auVar54 = auVar55._0_16_;
                              if (DAT_18059c578 == -1) {
                                memcpy(&DAT_18059bb38,&DAT_180500f10,0x120);
                                memcpy(&DAT_18059bc58,&DAT_180501030,0x400);
                                _DAT_18059c058 = _DAT_180501430;
                                uRam000000018059c060 = _UNK_180501438;
                                uRam000000018059c068 = _UNK_180501440;
                                uRam000000018059c070 = _UNK_180501448;
                                _DAT_18059c078 = _DAT_180501450;
                                uRam000000018059c080 = _UNK_180501458;
                                uRam000000018059c088 = _UNK_180501460;
                                uRam000000018059c090 = _UNK_180501468;
                                _DAT_18059c098 = _DAT_180501470;
                                uRam000000018059c0a0 = _UNK_180501478;
                                uRam000000018059c0a8 = _UNK_180501480;
                                uRam000000018059c0b0 = _UNK_180501488;
                                _DAT_18059c0b8 = _DAT_180501490;
                                uRam000000018059c0c0 = _UNK_180501498;
                                uRam000000018059c0c8 = _UNK_1805014a0;
                                uRam000000018059c0d0 = _UNK_1805014a8;
                                _DAT_18059c0d8 = _DAT_1805014b0;
                                uRam000000018059c0e0 = _UNK_1805014b8;
                                uRam000000018059c0e8 = _UNK_1805014c0;
                                uRam000000018059c0f0 = _UNK_1805014c8;
                                _DAT_18059c0f8 = _DAT_1805014d0;
                                uRam000000018059c100 = _UNK_1805014d8;
                                uRam000000018059c108 = _UNK_1805014e0;
                                uRam000000018059c110 = _UNK_1805014e8;
                                _DAT_18059c118 = _DAT_1805014f0;
                                uRam000000018059c120 = _UNK_1805014f8;
                                uRam000000018059c128 = _UNK_180501500;
                                uRam000000018059c130 = _UNK_180501508;
                                _DAT_18059c138 = _DAT_180501510;
                                uRam000000018059c140 = _UNK_180501518;
                                uRam000000018059c148 = _UNK_180501520;
                                uRam000000018059c150 = _UNK_180501528;
                                DAT_18059c558 = _DAT_1804ff020;
                                DAT_18059c560 = _UNK_1804ff028;
                                uRam000000018059c568 = _UNK_1804ff030;
                                uRam000000018059c570 = _UNK_1804ff038;
                                lVar22 = 0;
                                do {
                                  bVar1 = (&DAT_18059c058)[(uint)lVar22 & 0xfe];
                                  (&DAT_18059c158)[lVar22] = bVar1;
                                  (&DAT_18059c358)[lVar22] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
                                  bVar1 = (&DAT_18059c058)[(uint)lVar22 + 1 & 0xff];
                                  (&DAT_18059c159)[lVar22] = bVar1;
                                  (&DAT_18059c359)[lVar22] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
                                  lVar22 = lVar22 + 2;
                                } while (lVar22 != 0x200);
                                auVar55 = ZEXT1664(auVar54);
                                auVar56 = ZEXT1664(auVar40);
                                auVar61 = ZEXT1664(auVar43);
                                auVar59 = ZEXT1664(auVar46);
                                auVar62 = ZEXT1664(auVar49);
                                auVar65 = ZEXT1664(auVar41);
                                _Init_thread_footer(&DAT_18059c578);
                              }
                            }
                            auVar43._0_8_ =
                                 (auVar59._0_8_ * _DAT_1804ff140 + dVar48 * _DAT_1804ff130) *
                                 _DAT_1804ff150;
                            auVar43._8_8_ =
                                 (auVar59._8_8_ * _UNK_1804ff148 + dVar48 * _UNK_1804ff138) *
                                 _UNK_1804ff158;
                            auVar54 = vshufpd_avx(auVar43,auVar43,1);
                            dVar48 = (auVar43._0_8_ + auVar54._0_8_) * DAT_18059c558;
                            auVar40._0_8_ = auVar43._0_8_ + dVar48;
                            auVar40._8_8_ = auVar43._8_8_ + dVar48;
                            auVar46._0_4_ = (int)auVar40._0_8_;
                            auVar46._4_4_ = (int)auVar40._8_8_;
                            auVar46._8_8_ = 0;
                            auVar54 = vcvtdq2pd_avx(auVar46);
                            auVar54 = vcmppd_avx(auVar40,auVar54,1);
                            auVar54 = vshufps_avx(auVar54,auVar54,0xe8);
                            auVar40 = vpaddd_avx(auVar54,auVar46);
                            dVar48 = DAT_18059c560 * (double)(int)(auVar40._0_4_ + auVar40._4_4_);
                            auVar54 = vcvtdq2pd_avx(auVar40);
                            auVar49._8_8_ = dVar48;
                            auVar49._0_8_ = dVar48;
                            auVar54 = vsubpd_avx(auVar54,auVar49);
                            auVar43 = vsubpd_avx(auVar43,auVar54);
                            auVar54 = vshufpd_avx(auVar43,auVar43,1);
                            dVar45 = auVar43._0_8_;
                            dVar42 = auVar54._0_8_;
                            dVar48 = 0.0;
                            dVar58 = auVar61._0_8_;
                            if (dVar45 <= dVar42) {
                              dVar52 = dVar58;
                              dVar58 = 0.0;
                            }
                            else {
                              dVar52 = 0.0;
                            }
                            uVar32 = auVar40._0_4_ & 0xff;
                            uVar25 = (ulonglong)(auVar40._4_4_ & 0xff);
                            dVar64 = auVar65._0_8_;
                            dVar53 = (dVar64 - dVar45 * dVar45) - dVar42 * dVar42;
                            if (0.0 <= dVar53) {
                              dVar48 = dVar53 * dVar53 * dVar53 * dVar53 *
                                       (dVar45 * *(double *)
                                                  (&DAT_18059bb38 +
                                                  (ulonglong)
                                                  (byte)(&DAT_18059c358)
                                                        [(ulonglong)uVar32 +
                                                         (ulonglong)(byte)(&DAT_18059c158)[uVar25]]
                                                  * 0x18) +
                                       dVar42 * *(double *)
                                                 (&DAT_18059bb40 +
                                                 (ulonglong)
                                                 (byte)(&DAT_18059c358)
                                                       [(ulonglong)uVar32 +
                                                        (ulonglong)(byte)(&DAT_18059c158)[uVar25]] *
                                                 0x18));
                            }
                            dVar58 = DAT_18059c560 + (dVar45 - dVar58);
                            dVar52 = DAT_18059c560 + (dVar42 - dVar52);
                            dVar6 = (dVar64 - dVar58 * dVar58) - dVar52 * dVar52;
                            dVar51 = 0.0;
                            dVar53 = 0.0;
                            if (0.0 <= dVar6) {
                              dVar53 = dVar6 * dVar6 * dVar6 * dVar6 *
                                       (dVar58 * *(double *)
                                                  (&DAT_18059bb38 +
                                                  (ulonglong)
                                                  (byte)(&DAT_18059c358)
                                                        [(ulonglong)(dVar42 < dVar45) +
                                                         (ulonglong)
                                                         ((byte)(&DAT_18059c158)
                                                                [(dVar45 <= dVar42) + uVar25] +
                                                         uVar32)] * 0x18) +
                                       dVar52 * *(double *)
                                                 (&DAT_18059bb40 +
                                                 (ulonglong)
                                                 (byte)(&DAT_18059c358)
                                                       [(ulonglong)(dVar42 < dVar45) +
                                                        (ulonglong)
                                                        ((byte)(&DAT_18059c158)
                                                               [(dVar45 <= dVar42) + uVar25] +
                                                        uVar32)] * 0x18));
                            }
                            dVar58 = DAT_18059c560 + DAT_18059c560 + auVar62._0_8_ + dVar45;
                            dVar42 = DAT_18059c560 + DAT_18059c560 + auVar62._0_8_ + dVar42;
                            dVar45 = (dVar64 - dVar58 * dVar58) - dVar42 * dVar42;
                            if (0.0 <= dVar45) {
                              dVar51 = dVar45 * dVar45 * dVar45 * dVar45 *
                                       (dVar58 * *(double *)
                                                  (&DAT_18059bb38 +
                                                  (ulonglong)
                                                  (byte)(&DAT_18059c359)
                                                        [(ulonglong)(byte)(&DAT_18059c159)[uVar25] +
                                                         (ulonglong)uVar32] * 0x18) +
                                       dVar42 * *(double *)
                                                 (&DAT_18059bb40 +
                                                 (ulonglong)
                                                 (byte)(&DAT_18059c359)
                                                       [(ulonglong)(byte)(&DAT_18059c159)[uVar25] +
                                                        (ulonglong)uVar32] * 0x18));
                            }
                            dVar58 = (dVar48 + dVar53 + dVar51) * auVar55._0_8_;
                            dVar48 = dVar63 * DAT_180501db8 + DAT_180501dd0;
                            if (*(int *)(*(longlong *)
                                          ((longlong)ThreadLocalStoragePointer +
                                          (ulonglong)_tls_index * 8) + 0x3c) < DAT_18059c578) {
                              FUN_1804eec14(&DAT_18059c578);
                              auVar41 = auVar65._0_16_;
                              auVar49 = auVar62._0_16_;
                              auVar46 = auVar59._0_16_;
                              auVar43 = auVar61._0_16_;
                              auVar40 = auVar56._0_16_;
                              auVar54 = auVar55._0_16_;
                              if (DAT_18059c578 == -1) {
                                memcpy(&DAT_18059bb38,&DAT_180500f10,0x120);
                                memcpy(&DAT_18059bc58,&DAT_180501030,0x400);
                                _DAT_18059c058 = _DAT_180501430;
                                uRam000000018059c060 = _UNK_180501438;
                                uRam000000018059c068 = _UNK_180501440;
                                uRam000000018059c070 = _UNK_180501448;
                                _DAT_18059c078 = _DAT_180501450;
                                uRam000000018059c080 = _UNK_180501458;
                                uRam000000018059c088 = _UNK_180501460;
                                uRam000000018059c090 = _UNK_180501468;
                                _DAT_18059c098 = _DAT_180501470;
                                uRam000000018059c0a0 = _UNK_180501478;
                                uRam000000018059c0a8 = _UNK_180501480;
                                uRam000000018059c0b0 = _UNK_180501488;
                                _DAT_18059c0b8 = _DAT_180501490;
                                uRam000000018059c0c0 = _UNK_180501498;
                                uRam000000018059c0c8 = _UNK_1805014a0;
                                uRam000000018059c0d0 = _UNK_1805014a8;
                                _DAT_18059c0d8 = _DAT_1805014b0;
                                uRam000000018059c0e0 = _UNK_1805014b8;
                                uRam000000018059c0e8 = _UNK_1805014c0;
                                uRam000000018059c0f0 = _UNK_1805014c8;
                                _DAT_18059c0f8 = _DAT_1805014d0;
                                uRam000000018059c100 = _UNK_1805014d8;
                                uRam000000018059c108 = _UNK_1805014e0;
                                uRam000000018059c110 = _UNK_1805014e8;
                                _DAT_18059c118 = _DAT_1805014f0;
                                uRam000000018059c120 = _UNK_1805014f8;
                                uRam000000018059c128 = _UNK_180501500;
                                uRam000000018059c130 = _UNK_180501508;
                                _DAT_18059c138 = _DAT_180501510;
                                uRam000000018059c140 = _UNK_180501518;
                                uRam000000018059c148 = _UNK_180501520;
                                uRam000000018059c150 = _UNK_180501528;
                                DAT_18059c558 = _DAT_1804ff020;
                                DAT_18059c560 = _UNK_1804ff028;
                                uRam000000018059c568 = _UNK_1804ff030;
                                uRam000000018059c570 = _UNK_1804ff038;
                                lVar22 = 0;
                                do {
                                  bVar1 = (&DAT_18059c058)[(uint)lVar22 & 0xfe];
                                  (&DAT_18059c158)[lVar22] = bVar1;
                                  (&DAT_18059c358)[lVar22] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
                                  bVar1 = (&DAT_18059c058)[(uint)lVar22 + 1 & 0xff];
                                  (&DAT_18059c159)[lVar22] = bVar1;
                                  (&DAT_18059c359)[lVar22] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
                                  lVar22 = lVar22 + 2;
                                } while (lVar22 != 0x200);
                                auVar55 = ZEXT1664(auVar54);
                                auVar56 = ZEXT1664(auVar40);
                                auVar61 = ZEXT1664(auVar43);
                                auVar59 = ZEXT1664(auVar46);
                                auVar62 = ZEXT1664(auVar49);
                                auVar65 = ZEXT1664(auVar41);
                                _Init_thread_footer(&DAT_18059c578);
                              }
                            }
                            auVar44._0_8_ =
                                 (auVar56._0_8_ * _DAT_1804ff140 + dVar48 * _DAT_1804ff130) *
                                 _DAT_1804ff150;
                            auVar44._8_8_ =
                                 (auVar56._8_8_ * _UNK_1804ff148 + dVar48 * _UNK_1804ff138) *
                                 _UNK_1804ff158;
                            auVar54 = vshufpd_avx(auVar44,auVar44,1);
                            dVar48 = (auVar44._0_8_ + auVar54._0_8_) * DAT_18059c558;
                            auVar41._0_8_ = auVar44._0_8_ + dVar48;
                            auVar41._8_8_ = auVar44._8_8_ + dVar48;
                            auVar47._0_4_ = (int)auVar41._0_8_;
                            auVar47._4_4_ = (int)auVar41._8_8_;
                            auVar47._8_8_ = 0;
                            auVar54 = vcvtdq2pd_avx(auVar47);
                            auVar54 = vcmppd_avx(auVar41,auVar54,1);
                            auVar54 = vshufps_avx(auVar54,auVar54,0xe8);
                            auVar40 = vpaddd_avx(auVar54,auVar47);
                            dVar48 = DAT_18059c560 * (double)(int)(auVar40._0_4_ + auVar40._4_4_);
                            auVar54 = vcvtdq2pd_avx(auVar40);
                            auVar50._8_8_ = dVar48;
                            auVar50._0_8_ = dVar48;
                            auVar54 = vsubpd_avx(auVar54,auVar50);
                            auVar43 = vsubpd_avx(auVar44,auVar54);
                            auVar54 = vshufpd_avx(auVar43,auVar43,1);
                            dVar45 = auVar43._0_8_;
                            dVar42 = auVar54._0_8_;
                            dVar48 = 0.0;
                            dVar63 = auVar61._0_8_;
                            if (dVar45 <= dVar42) {
                              dVar52 = dVar63;
                              dVar63 = 0.0;
                            }
                            else {
                              dVar52 = 0.0;
                            }
                            uVar32 = auVar40._0_4_ & 0xff;
                            uVar25 = (ulonglong)(auVar40._4_4_ & 0xff);
                            dVar64 = auVar65._0_8_;
                            dVar53 = (dVar64 - dVar45 * dVar45) - dVar42 * dVar42;
                            if (0.0 <= dVar53) {
                              dVar48 = dVar53 * dVar53 * dVar53 * dVar53 *
                                       (dVar45 * *(double *)
                                                  (&DAT_18059bb38 +
                                                  (ulonglong)
                                                  (byte)(&DAT_18059c358)
                                                        [(ulonglong)uVar32 +
                                                         (ulonglong)(byte)(&DAT_18059c158)[uVar25]]
                                                  * 0x18) +
                                       dVar42 * *(double *)
                                                 (&DAT_18059bb40 +
                                                 (ulonglong)
                                                 (byte)(&DAT_18059c358)
                                                       [(ulonglong)uVar32 +
                                                        (ulonglong)(byte)(&DAT_18059c158)[uVar25]] *
                                                 0x18));
                            }
                            dVar63 = DAT_18059c560 + (dVar45 - dVar63);
                            dVar52 = DAT_18059c560 + (dVar42 - dVar52);
                            dVar6 = (dVar64 - dVar63 * dVar63) - dVar52 * dVar52;
                            dVar51 = 0.0;
                            dVar53 = 0.0;
                            if (0.0 <= dVar6) {
                              dVar53 = dVar6 * dVar6 * dVar6 * dVar6 *
                                       (dVar63 * *(double *)
                                                  (&DAT_18059bb38 +
                                                  (ulonglong)
                                                  (byte)(&DAT_18059c358)
                                                        [(ulonglong)(dVar42 < dVar45) +
                                                         (ulonglong)
                                                         ((byte)(&DAT_18059c158)
                                                                [(dVar45 <= dVar42) + uVar25] +
                                                         uVar32)] * 0x18) +
                                       dVar52 * *(double *)
                                                 (&DAT_18059bb40 +
                                                 (ulonglong)
                                                 (byte)(&DAT_18059c358)
                                                       [(ulonglong)(dVar42 < dVar45) +
                                                        (ulonglong)
                                                        ((byte)(&DAT_18059c158)
                                                               [(dVar45 <= dVar42) + uVar25] +
                                                        uVar32)] * 0x18));
                            }
                            dVar63 = DAT_18059c560 + DAT_18059c560 + auVar62._0_8_ + dVar45;
                            dVar42 = DAT_18059c560 + DAT_18059c560 + auVar62._0_8_ + dVar42;
                            dVar45 = (dVar64 - dVar63 * dVar63) - dVar42 * dVar42;
                            if (0.0 <= dVar45) {
                              dVar51 = dVar45 * dVar45 * dVar45 * dVar45 *
                                       (dVar63 * *(double *)
                                                  (&DAT_18059bb38 +
                                                  (ulonglong)
                                                  (byte)(&DAT_18059c359)
                                                        [(ulonglong)(byte)(&DAT_18059c159)[uVar25] +
                                                         (ulonglong)uVar32] * 0x18) +
                                       dVar42 * *(double *)
                                                 (&DAT_18059bb40 +
                                                 (ulonglong)
                                                 (byte)(&DAT_18059c359)
                                                       [(ulonglong)(byte)(&DAT_18059c159)[uVar25] +
                                                        (ulonglong)uVar32] * 0x18));
                            }
                            if (DAT_1804fec38 <
                                (float)dVar58 * DAT_1804fe5a0 +
                                (float)((dVar48 + dVar53 + dVar51) * auVar55._0_8_) * DAT_1804fe530)
                            {
                              local_278 = CONCAT44(local_278._4_4_,0x4030201);
                              uVar25 = (ulonglong)(uint)fVar5;
                              uVar32 = local_2ec;
                              if ((local_2e0 & local_170) != 0) {
                                uVar32 = local_1cc + (int)local_2d8 + local_1d8;
                                local_2e8 = CONCAT44(local_2e8._4_4_,uVar32);
                                local_29c = CONCAT31(local_29c._1_3_,local_103);
                                local_2a0 = CONCAT31(local_2a0._1_3_,local_100);
                                local_2a4 = CONCAT31(local_2a4._1_3_,local_f5);
                                local_2a8 = CONCAT31(local_2a8._1_3_,local_f8);
                                local_2ac = CONCAT31(local_2ac._1_3_,local_f6);
                                local_2b0 = CONCAT31(local_2b0._1_3_,local_f7);
                                local_2c8 = CONCAT62(local_2c8._2_6_,local_148);
                                local_2c0 = (ulonglong)(uint)fVar5;
                                lVar22 = 0;
                                do {
                                  bVar1 = *(byte *)((longlong)&local_278 + lVar22);
                                  uVar36 = bVar1 - 1;
                                  switch(uVar36) {
                                  case 0:
                                    bVar2 = local_101;
                                    break;
                                  case 1:
                                    bVar2 = local_100;
                                    break;
                                  case 2:
                                    bVar2 = local_103;
                                    break;
                                  case 3:
                                    bVar2 = local_fe;
                                    break;
                                  default:
                                    goto LAB_1800f3e56;
                                  }
                                  if ((local_2e0 & bVar2) == 0) goto LAB_1800f3e56;
                                  switch(uVar36) {
                                  case 0:
                                    uVar13 = (uint)local_f7;
                                    if (0x18 < local_16e) goto LAB_1800f3e56;
                                    goto LAB_1800f3f70;
                                  case 1:
                                    bVar2 = local_f6;
                                    goto joined_r0x0001800f3f32;
                                  case 2:
                                    bVar2 = local_f8;
joined_r0x0001800f3f32:
                                    uVar13 = (uint)bVar2;
                                    break;
                                  case 3:
                                    uVar13 = (uint)local_f5;
                                    break;
                                  default:
                                    uVar13 = 0;
                                  }
                                  if (local_16e < 0x19) {
LAB_1800f3f70:
                                    if ((((0x1c1c000U >> (local_16e & 0x1f) & 1) != 0) &&
                                        ((byte)uVar13 < 0x19)) &&
                                       ((0x1c1c000U >> (uVar13 & 0x1f) & 1) != 0)) {
                                      if (uVar36 < 4) {
                                        piVar28 = &local_160;
                                        pbVar31 = &local_f7;
                                        switch(uVar36) {
                                        case 1:
                                          iVar24 = local_15c;
                                          bVar2 = local_f6;
                                          break;
                                        case 2:
                                          piVar28 = local_168;
                                          pbVar31 = &local_f8;
                                        case 0:
                                          bVar2 = *pbVar31;
                                          iVar24 = *piVar28;
                                          break;
                                        case 3:
                                          iVar24 = local_154;
                                          bVar2 = local_f5;
                                        }
                                        uVar25 = (ulonglong)bVar2;
                                        if (0x20 < uVar25) goto LAB_1800f4039;
                                        iVar19 = 0xf;
                                        if ((0x111c1c000U >> (uVar25 & 0x3f) & 1) == 0) {
                                          if (uVar25 != 10) goto LAB_1800f4039;
                                          iVar19 = 0xc;
                                        }
                                      }
                                      else {
                                        iVar24 = 0;
LAB_1800f4039:
                                        iVar19 = 8;
                                      }
                                      switch(uVar36) {
                                      case 0:
                                        uVar18 = local_14a;
                                        break;
                                      case 1:
                                        uVar18 = local_148;
                                        break;
                                      case 2:
                                        uVar18 = local_14c;
                                        break;
                                      case 3:
                                        uVar18 = local_146;
                                        break;
                                      default:
                                        uVar18 = 0;
                                      }
                                      uVar36 = uVar18 >> (bVar17 & 0x1f) & 0xf;
                                      if (3 < (uint)local_230) {
                                        uVar36 = 0;
                                      }
                                      fVar26 = (float)(uVar36 + iVar19 * (uint)local_230 + iVar24);
                                      if (fVar26 != fVar5) {
                                        fVar20 = fVar26;
                                        if ((int)fVar5 - (int)fVar26 != 0 &&
                                            (int)fVar26 <= (int)fVar5) {
                                          fVar20 = fVar5;
                                        }
                                        iVar24 = (int)fVar26 - (int)fVar5;
                                        fVar9 = fVar5;
                                        if ((int)fVar26 < (int)fVar5) {
                                          iVar24 = (int)fVar5 - (int)fVar26;
                                          fVar9 = fVar26;
                                        }
                                        fVar37 = (float)(iVar24 / 2 + (int)fVar9 + 1);
                                        if ((int)fVar37 < (int)fVar20) {
                                          fVar20 = fVar37;
                                        }
                                        if ((int)fVar5 <= (int)fVar26) {
                                          fVar20 = (float)(iVar24 / 2 + (int)fVar9);
                                        }
                                        iVar24 = (int)fVar20 - (int)fVar5;
                                        if ((int)fVar20 < (int)fVar5) {
                                          iVar24 = (int)fVar5 - (int)fVar20;
                                        }
                                        uVar36 = iVar24 + 1 + (uint)(iVar24 == 0);
                                        if (local_1cc >> 1 <= uVar36) {
                                          uVar36 = local_1cc >> 1;
                                        }
                                        uVar13 = (uint)local_2f8 - local_1d8;
                                        if (((bVar1 != 1) &&
                                            (uVar13 = uVar23 - local_1d4, bVar1 != 3)) &&
                                           (uVar13 = uVar32, bVar1 != 2)) {
                                          uVar13 = ~uVar23 + local_1cc + local_1d4;
                                        }
                                        if (uVar13 < uVar36) {
                                          if ((int)fVar20 < (int)fVar5) {
                                            local_304 = (float)(uVar13 + (int)fVar20);
                                            pfVar16 = (float *)&local_304;
                                            if ((uint)fVar5 <= uVar13 + (int)fVar20) {
LAB_1800f4147:
                                              pfVar16 = &local_27c;
                                            }
                                          }
                                          else {
                                            local_304 = (float)((int)fVar20 - uVar13);
                                            pfVar16 = (float *)&local_304;
                                            if ((int)fVar20 - uVar13 <= (uint)fVar5)
                                            goto LAB_1800f4147;
                                          }
                                          local_2c0 = (ulonglong)(uint)*pfVar16;
                                        }
                                      }
                                    }
                                  }
LAB_1800f3e56:
                                  lVar22 = lVar22 + 1;
                                } while (lVar22 != 4);
                                uVar32 = (int)local_2c0 + 1;
                                uVar25 = local_2c0;
                              }
                              if (500 < uVar32) {
                                if (((uint)local_2f8 < (uint)local_288) ||
                                   (uVar23 < (uint)local_290)) {
                                  local_2dc = 0;
                                  local_2d0 = 0;
                                }
                                else {
                                  uVar36 = *(uint *)(param_1 + 4);
                                  uVar27 = (local_298 & 0xffffffff) % (ulonglong)uVar36;
                                  uVar33 = (ulonglong)(uVar23 >> 5) % (ulonglong)uVar36;
                                  puVar15 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar33 *
                                                     0x90d20 + 0x18 +
                                                    uVar27 * 0x90d20 + *(longlong *)(param_1 + 0xb0)
                                                    );
                                  uVar14 = (uint)uVar25;
                                  uVar13 = uVar14 - *puVar15;
                                  if ((uVar14 < *puVar15) ||
                                     ((uint)(*(int *)(param_1 + 8) << 5) <= uVar13)) {
                                    local_2dc = 0;
                                  }
                                  else {
                                    lVar22 = *(longlong *)(param_1 + 0x10);
                                    lVar35 = *(longlong *)(param_1 + 0x18) * lVar22;
                                    local_2c0 = uVar25;
                                    if (*(int *)(*(longlong *)(param_1 + 0x30) + uVar27 * 4 +
                                                 uVar33 * lVar22 * 4 +
                                                (ulonglong)(uVar13 >> 5) * lVar35 * 4) == -1) {
                                      in_stack_fffffffffffffcb8 =
                                           (undefined1 *)
                                           CONCAT44((int)((ulonglong)in_stack_fffffffffffffcb8 >>
                                                         0x20),uVar14);
                                      FUN_1800e05e0(param_1,&local_2dc,local_2f8 & 0xffffffff,uVar23
                                                    ,in_stack_fffffffffffffcb8);
                                    }
                                    else {
                                      uVar25 = (ulonglong)uVar23 % (ulonglong)(uVar36 << 5);
                                      uVar27 = (local_2f8 & 0xffffffff) % (ulonglong)(uVar36 << 5);
                                      local_2dc = 0;
                                      if (((uVar25 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5)
                                           ) && (uVar27 < (ulonglong)(lVar22 << 5))) &&
                                         (local_2dc = 0,
                                         (ulonglong)uVar13 <
                                         (ulonglong)(*(longlong *)(param_1 + 0x20) << 5))) {
                                        uVar33 = (ulonglong)
                                                 *(uint *)(*(longlong *)(param_1 + 0x30) +
                                                           (uVar27 >> 5) * 4 +
                                                           (uVar25 >> 5) * lVar22 * 4 +
                                                          lVar35 * (ulonglong)(uVar13 >> 5) * 4);
                                        puVar15 = local_238;
                                        if (uVar33 != 0xffffffff) {
                                          puVar15 = (uint *)(((ulonglong)((uVar13 & 0x1f) << 10) |
                                                             (ulonglong)(((uint)uVar25 & 0x1f) << 5)
                                                             | (ulonglong)((uint)uVar27 & 0x1f) |
                                                               uVar33 << 0xf) * 4 +
                                                            *(longlong *)(param_1 + 0x28));
                                        }
                                        local_2dc = *puVar15;
                                      }
                                      if ((uVar14 < 0x1f5) &&
                                         ((local_2dc >> 0x18 == 0x14 || (local_2dc >> 0x18 == 0))))
                                      {
                                        local_2dc = 0xa0000ff;
                                      }
                                      else {
                                      }
                                    }
                                  }
                                  uVar36 = *(uint *)(param_1 + 4);
                                  uVar25 = (local_298 & 0xffffffff) % (ulonglong)uVar36;
                                  uVar27 = (ulonglong)(uVar23 >> 5) % (ulonglong)uVar36;
                                  puVar15 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar27 *
                                                     0x90d20 + 0x18 +
                                                    uVar25 * 0x90d20 + *(longlong *)(param_1 + 0xb0)
                                                    );
                                  uVar13 = uVar32 - *puVar15;
                                  if ((uVar32 < *puVar15) ||
                                     ((uint)(*(int *)(param_1 + 8) << 5) <= uVar13)) {
                                    local_2d0 = 0;
                                  }
                                  else {
                                    lVar22 = *(longlong *)(param_1 + 0x10);
                                    lVar35 = *(longlong *)(param_1 + 0x18) * lVar22;
                                    if (*(int *)(*(longlong *)(param_1 + 0x30) + uVar25 * 4 +
                                                 uVar27 * lVar22 * 4 +
                                                (ulonglong)(uVar13 >> 5) * lVar35 * 4) == -1) {
                                      in_stack_fffffffffffffcb8 =
                                           (undefined1 *)
                                           CONCAT44((int)((ulonglong)in_stack_fffffffffffffcb8 >>
                                                         0x20),uVar32);
                                      FUN_1800e05e0(param_1,&local_2d0,local_2f8 & 0xffffffff,uVar23
                                                    ,in_stack_fffffffffffffcb8);
                                    }
                                    else {
                                      uVar25 = (ulonglong)uVar23 % (ulonglong)(uVar36 << 5);
                                      uVar27 = (local_2f8 & 0xffffffff) % (ulonglong)(uVar36 << 5);
                                      local_2d0 = 0;
                                      if (((uVar25 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5)
                                           ) && (local_2d0 = 0, uVar27 < (ulonglong)(lVar22 << 5)))
                                         && (local_2d0 = 0,
                                            (ulonglong)uVar13 <
                                            (ulonglong)(*(longlong *)(param_1 + 0x20) << 5))) {
                                        uVar33 = (ulonglong)
                                                 *(uint *)(*(longlong *)(param_1 + 0x30) +
                                                           (uVar27 >> 5) * 4 +
                                                           (uVar25 >> 5) * lVar22 * 4 +
                                                          lVar35 * (ulonglong)(uVar13 >> 5) * 4);
                                        puVar15 = local_238;
                                        if (uVar33 != 0xffffffff) {
                                          puVar15 = (uint *)(((ulonglong)((uVar13 & 0x1f) << 10) |
                                                             (ulonglong)(((uint)uVar25 & 0x1f) << 5)
                                                             | (ulonglong)((uint)uVar27 & 0x1f) |
                                                               uVar33 << 0xf) * 4 +
                                                            *(longlong *)(param_1 + 0x28));
                                        }
                                        local_2d0 = *puVar15;
                                      }
                                    }
                                  }
                                }
                                if (((0x14 < local_2dc >> 0x18) ||
                                    ((0x100401U >> (local_2dc >> 0x18 & 0x1f) & 1) == 0)) &&
                                   ((local_2d0._3_1_ == '\x14' || (local_2d0._3_1_ == '\0')))) {
                                  bVar39 = (uint)local_288 <= (uint)local_2f8;
                                  in_stack_fffffffffffffcb8 =
                                       (undefined1 *)
                                       ((ulonglong)in_stack_fffffffffffffcb8 & 0xffffffff00000000);
                                  FUN_180112d90(&local_304,local_2f8 & 0xffffffff,uVar23,
                                                DAT_1804feeb8,in_stack_fffffffffffffcb8);
                                  auVar46 = ZEXT416(DAT_1804fef74);
                                  auVar40 = vminss_avx(auVar46,ZEXT416((uint)(DAT_1804fb6e8 *
                                                                             local_304)));
                                  auVar49 = ZEXT816(0) << 0x40;
                                  auVar54 = vcmpss_avx(ZEXT416((uint)(DAT_1804fb6e8 * local_304)),
                                                       auVar49,1);
                                  auVar54 = vandnps_avx(auVar54,auVar40);
                                  auVar43 = vminss_avx(auVar46,ZEXT416((uint)(DAT_1804fb6e8 *
                                                                             local_300)));
                                  auVar40 = vcmpss_avx(ZEXT416((uint)(DAT_1804fb6e8 * local_300)),
                                                       auVar49,1);
                                  auVar40 = vandnps_avx(auVar40,auVar43);
                                  auVar46 = vminss_avx(auVar46,ZEXT416((uint)(DAT_1804fb6e8 *
                                                                             local_2fc)));
                                  auVar43 = vcmpss_avx(ZEXT416((uint)(DAT_1804fb6e8 * local_2fc)),
                                                       auVar49,1);
                                  auVar43 = vandnps_avx(auVar43,auVar46);
                                  local_2cc = (char)(int)auVar54._0_4_;
                                  local_2cb = (char)(int)auVar40._0_4_;
                                  local_2ca = (char)(int)auVar43._0_4_;
                                  local_2c9 = 3;
                                  if ((uint)local_290 <= uVar23 && bVar39) {
                                    uVar36 = *(uint *)(param_1 + 4);
                                    uVar25 = (ulonglong)(uVar23 >> 5) % (ulonglong)uVar36;
                                    lVar22 = ((local_298 & 0xffffffff) % (ulonglong)uVar36) *
                                             0x90d20;
                                    uVar13 = *(uint *)(*(longlong *)(param_1 + 0xb8) * uVar25 *
                                                       0x90d20 + 0x18 +
                                                      *(longlong *)(param_1 + 0xb0) + lVar22);
                                    if ((uVar13 <= uVar32) &&
                                       (uVar32 - uVar13 < (uint)(*(int *)(param_1 + 8) << 5))) {
                                      uVar27 = (local_2f8 & 0xffffffff) % (ulonglong)(uVar36 << 5);
                                      uVar33 = (ulonglong)uVar23 % (ulonglong)(uVar36 << 5);
                                      local_1fc = local_210;
                                      local_200 = uVar23 & 0xffffffe0;
                                      local_204 = (uint)uVar27 & 0xffffffe0;
                                      local_208 = (uint)uVar33 & 0xffffffe0;
                                      local_270 = &local_1fc;
                                      local_268 = &local_204;
                                      local_260 = &local_200;
                                      local_258 = &local_208;
                                      local_250 = &local_20c;
                                      in_stack_fffffffffffffcb8 = &local_2cc;
                                      local_278 = param_1;
                                      local_20c = uVar13;
                                      cVar11 = FUN_180114510(local_1e0,uVar27,uVar33,uVar32 - uVar13
                                                             ,in_stack_fffffffffffffcb8,&local_278);
                                      if (cVar11 == '\0') {
                                        lVar22 = lVar22 + *(longlong *)(param_1 + 0xb0);
                                        lVar35 = uVar25 * *(longlong *)(param_1 + 0xb8) * 0x90d20;
                                        iVar24 = *(int *)(lVar35 + 0x1c + lVar22);
                                        *(int *)(lVar35 + 0x1c + lVar22) = iVar24 + 1;
                                        if (iVar24 == 0) {
                                          lVar22 = lVar22 + lVar35;
                                          *(uint *)(lVar22 + 0x20) = (uint)local_2f8;
                                          *(uint *)(lVar22 + 0x24) = uVar23;
                                          *(uint *)(lVar22 + 0x28) = uVar32;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            uVar23 = uVar23 + 1;
                          } while (uVar23 != uVar12);
                          uVar25 = (ulonglong)((uint)local_2f8 + 1);
                        } while ((uint)local_2f8 + 1 != local_214);
                      }
                    }
                    auVar56 = ZEXT464(DAT_1804fe5d0);
                    auVar59 = ZEXT464(DAT_1804fe758);
                    auVar60 = ZEXT464(DAT_1804fe670);
                    uVar27 = local_1f8;
                    uVar33 = local_230;
                  }
                }
              }
              uVar12 = (int)uVar33 + 1;
              uVar33 = (ulonglong)uVar12;
              uVar25 = local_248;
              param_4 = local_1e8;
            } while (uVar12 < local_174);
          }
        }
      }
      iVar24 = (int)uVar27;
      uVar27 = (ulonglong)(iVar24 + 1);
    } while (iVar24 != local_21c);
    uVar12 = (int)uVar25 + 1;
    if ((int)uVar25 == local_220) {
      return;
    }
  } while( true );
}
