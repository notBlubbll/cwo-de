// FUN_1804dcf70 @ 1804dcf70 size 2334
void FUN_1804dcf70(ulonglong param_1,longlong param_2,int param_3,undefined8 param_4)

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
          FUN_1800e0420();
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
              FUN_1801143a0();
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
    lVar13 = local_150;
    fVar25 = DAT_1804fb6e8;
    fVar26 = DAT_1804fede4;
    do {
      if (((0x34 < (ulonglong)*pbVar20) ||
          ((0x100000d000000eU >> ((ulonglong)*pbVar20 & 0x3f) & 1) == 0)) || (pbVar20[0x2c] != 1)) {
        FUN_180113c80(pbVar20,&local_f8);
        uVar17 = (*(longlong *)(pbVar20 + 8) - (longlong)(fVar25 * (float)local_f8 * fVar26)) +
                 0x28f5c28U >> 0x20;
        FUN_180113c80(pbVar20,&local_f8);
        fVar27 = fVar25 * local_f8._4_4_;
        local_128 = *(ulonglong *)(pbVar20 + 0x10);
        lVar18 = *(longlong *)(pbVar20 + 0x18);
        FUN_180113c80(pbVar20,&local_f8);
        uVar10 = (*(longlong *)(pbVar20 + 8) + (longlong)(fVar25 * (float)local_f8 * fVar26)) -
                 0x28f5c28U >> 0x20;
        FUN_180113c80(pbVar20,&local_f8);
        fVar28 = fVar25 * local_f8._4_4_;
        lVar15 = *(longlong *)(pbVar20 + 0x10);
        FUN_180113c80(pbVar20,&local_f8);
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
LAB_1804dd620:
                      local_158 = 0;
                      uVar19 = 0;
LAB_1804dd62a:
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
                          cVar6 = FUN_180114510(local_90,uVar11,uVar14,uVar12 - uVar16,&local_158,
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
                      goto LAB_1804dd620;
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
                           (local_158 = (uint)uVar14, 0x14 < bVar5)) goto LAB_1804dd7f0;
LAB_1804dd86e:
                        lVar13 = local_150;
                        lVar15 = local_130;
                        if ((0x100003U >> (uVar19 & 0x1f) & 1) == 0) goto LAB_1804dd7f0;
                        goto LAB_1804dd62a;
                      }
                      FUN_1800e05e0(param_1,&local_158,local_148,local_154,uVar17);
                      uVar19 = (uint)local_158._3_1_;
                      bVar4 = local_158._3_1_ < 0x15;
                      lVar13 = local_150;
                      lVar15 = local_130;
                      if (bVar4) goto LAB_1804dd86e;
                    }
LAB_1804dd7f0:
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
