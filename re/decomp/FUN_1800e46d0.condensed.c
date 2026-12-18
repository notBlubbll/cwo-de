// FUN_1800e46d0 @ 1800e46d0 size 1477
void FUN_1800e46d0(longlong param_1,uint param_2,ulonglong param_3,byte *param_4)

{
  uint *puVar1;
  undefined8 *puVar2;
  byte bVar3;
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
  bool bVar14;
  byte bVar15;
  longlong lVar16;
  undefined8 uVar17;
  longlong lVar18;
  uint uVar19;
  ulonglong uVar20;
  uint uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  uint uVar24;
  uint uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  ulonglong local_d0;
  ulonglong local_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  ulonglong local_98;
  ulonglong local_90;
  longlong local_88;
  longlong local_80;
  
  if (((ulonglong)param_2 << 0x25 <= *(ulonglong *)(param_4 + 8)) &&
     (param_3 << 0x25 <= *(ulonglong *)(param_4 + 0x10))) {
    local_a0 = (ulonglong)(param_2 * 0x20);
    local_90 = (ulonglong)(param_2 * 0x20 + 0x20);
    if (*(ulonglong *)(param_4 + 8) < local_90 << 0x20) {
      uVar19 = (int)param_3 * 0x20;
      local_a8 = (ulonglong)uVar19;
      local_98 = (ulonglong)(uVar19 + 0x20);
      if (*(ulonglong *)(param_4 + 0x10) < local_98 << 0x20) {
        local_80 = ((ulonglong)param_2 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                   *(longlong *)(param_1 + 0xb0);
        local_88 = ((param_3 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) *
                   *(longlong *)(param_1 + 0xb8) * 0x90d20;
        if (*(longlong *)(local_88 + 0x8b058 + local_80) != 0x80) {
          FUN_180113c80(param_4,&local_dc);
          uVar27 = (*(longlong *)(param_4 + 8) -
                   (longlong)(DAT_1804fb6e8 * local_dc * DAT_1804fede4)) + 0x28f5c28U >> 0x20;
          fVar33 = DAT_1804fb6e8;
          fVar32 = DAT_1804fede4;
          FUN_180113c80(param_4,&local_dc);
          fVar34 = fVar33 * local_d8;
          lVar18 = *(longlong *)(param_4 + 0x10);
          local_d0 = *(longlong *)(param_4 + 0x18) + 0x28f5c28;
          FUN_180113c80(param_4,&local_dc);
          uVar26 = (*(longlong *)(param_4 + 8) + (longlong)(fVar33 * local_dc * fVar32)) -
                   0x28f5c28U >> 0x20;
          FUN_180113c80(param_4,&local_dc);
          fVar33 = fVar33 * local_d8;
          lVar16 = *(longlong *)(param_4 + 0x10);
          FUN_180113c80(param_4,&local_dc);
          local_b0 = uVar26;
          if (uVar27 <= uVar26) {
            uVar20 = (lVar18 - (longlong)(fVar34 * fVar32)) + 0x28f5c28;
            local_c0 = uVar20 >> 0x20;
            uVar26 = local_d0 >> 0x20;
            uVar23 = (lVar16 + (longlong)(fVar33 * fVar32)) - 0x28f5c28;
            local_b8 = uVar23 >> 0x20;
            uVar19 = (uint)((ulonglong)
                            (*(longlong *)(param_4 + 0x18) + (longlong)(fVar32 * local_d4) +
                            -0x28f5c28) >> 0x20);
            if (((uint)(uVar20 >> 0x20) <= (uint)(uVar23 >> 0x20)) &&
               (local_d0._0_4_ = (uint)(local_d0 >> 0x20), bVar28 = (uint)local_d0 <= uVar19,
               uVar20 = uVar27, local_d0 = uVar26, bVar28)) {
              do {
                uVar24 = (uint)uVar20;
                if ((uint)local_a0 <= uVar24) {
                  uVar26 = uVar20 >> 5;
                  uVar23 = local_c0 & 0xffffffff;
                  local_c8 = CONCAT44(local_c8._4_4_,(int)uVar26);
                  do {
                    uVar25 = (uint)uVar23;
                    if (((uVar25 < (uint)local_98) && (uVar24 < (uint)local_90)) &&
                       ((uint)local_a8 <= uVar25)) {
                      uVar22 = local_d0 & 0xffffffff;
                      do {
                        uVar21 = (uint)uVar22;
                        puVar1 = (uint *)(((uVar23 >> 5) % (ulonglong)*(uint *)(param_1 + 4)) *
                                          *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                                         (uVar26 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                                         *(longlong *)(param_1 + 0xb0));
                        if ((*puVar1 <= uVar21) &&
                           (uVar21 - *puVar1 < (uint)(*(int *)(param_1 + 8) << 5))) {
                          FUN_1800e0420(param_1,&local_dc,uVar20,uVar23,uVar22);
                          uVar26 = local_c8 & 0xffffffff;
                          if (0x14 < (uint)local_dc >> 0x18) {
                            return;
                          }
                          if ((0x100003U >> ((uint)local_dc >> 0x18 & 0x1f) & 1) == 0) {
                            return;
                          }
                        }
                        uVar22 = (ulonglong)(uVar21 + 1);
                      } while (uVar21 + 1 <= uVar19);
                    }
                    uVar23 = (ulonglong)(uVar25 + 1);
                  } while (uVar25 + 1 <= (uint)local_b8);
                }
                bVar28 = uVar24 + 1 <= (uint)local_b0;
                uVar20 = (ulonglong)(uVar24 + 1);
                uVar26 = local_d0;
              } while (bVar28);
            }
            local_d0 = uVar26;
            if (((uint)local_c0 <= (uint)local_b8) && ((uint)local_d0 <= uVar19)) {
              do {
                uVar26 = uVar27 >> 5;
                uVar20 = local_c0 & 0xffffffff;
                local_c8 = uVar27;
                do {
                  uVar24 = (uint)uVar27;
                  bVar28 = (uint)local_90 <= uVar24;
                  bVar29 = uVar24 < (uint)local_a0;
                  uVar24 = (uint)uVar20;
                  bVar30 = uVar24 < (uint)local_a8;
                  bVar31 = (uint)local_98 <= uVar24;
                  uVar23 = local_d0 & 0xffffffff;
                  do {
                    uVar25 = (uint)uVar23;
                    if ((((bVar30 || bVar29) || (bVar31 || bVar28)) ||
                        (puVar1 = (uint *)(((uVar20 >> 5) % (ulonglong)*(uint *)(param_1 + 4)) *
                                           *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                                          (uVar26 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                                          *(longlong *)(param_1 + 0xb0)), uVar25 < *puVar1)) ||
                       ((uint)(*(int *)(param_1 + 8) << 5) <= uVar25 - *puVar1)) {
                      local_dc = 0.0;
                      bVar15 = 0;
                    }
                    else {
                      FUN_1800e0420(param_1,&local_dc,uVar27 & 0xffffffff,uVar20,uVar23);
                      uVar27 = local_c8;
                      bVar15 = local_dc._3_1_;
                    }
                    bVar3 = *param_4;
                    if (bVar3 != 0x71 && (bVar15 < 2 || bVar15 == 0x14)) {
                      bVar14 = false;
                      if (bVar3 < 0x1f) {
                        if ((0x5000000eU >> (bVar3 & 0x1f) & 1) == 0) {
                          bVar14 = false;
                          if (bVar3 == 4) {
                            bVar14 = true;
                          }
                        }
                        else {
                          bVar14 = param_4[0x2c] != 1;
                        }
                      }
                      if ((bVar15 == 0x14) || (bVar15 == 0)) {
                        local_dc._0_3_ = (uint3)local_dc & 0xf7ffff;
                        local_dc = (float)CONCAT13(1,(uint3)local_dc);
                        bVar15 = 1;
                      }
                      if (bVar14 && bVar15 == 1) {
                        local_dc = (float)((uint)local_dc | 0x80000);
                      }
                      if ((((!bVar30 && !bVar29) && (!bVar31 && !bVar28)) &&
                          (puVar1 = (uint *)(((uVar20 >> 5) % (ulonglong)*(uint *)(param_1 + 4)) *
                                             *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                                            (uVar26 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                                            *(longlong *)(param_1 + 0xb0)), *puVar1 <= uVar25)) &&
                         (uVar25 - *puVar1 < (uint)(*(int *)(param_1 + 8) << 5))) {
                        FUN_1801143a0(param_1,uVar27 & 0xffffffff,uVar20,uVar23,&local_dc);
                        uVar27 = local_c8;
                      }
                    }
                    uVar23 = (ulonglong)(uVar25 + 1);
                  } while (uVar25 + 1 <= uVar19);
                  uVar20 = (ulonglong)(uVar24 + 1);
                } while (uVar24 + 1 <= (uint)local_b8);
                uVar24 = (int)uVar27 + 1;
                uVar27 = (ulonglong)uVar24;
              } while (uVar24 <= (uint)local_b0);
            }
          }
          lVar16 = local_80 + local_88;
          lVar18 = *(longlong *)(lVar16 + 0x8b058);
          if (lVar18 == 0x80) {
            uVar17 = FUN_1800a4660(cout_exref,"too many OBJECTS");
            FUN_1800a4c60(uVar17);
          }
          else {
            *(longlong *)(lVar16 + 0x8b058) = lVar18 + 1;
            lVar18 = lVar18 * 0x60;
            uVar17 = *(undefined8 *)param_4;
            uVar4 = *(undefined8 *)(param_4 + 8);
            uVar5 = *(undefined8 *)(param_4 + 0x10);
            uVar6 = *(undefined8 *)(param_4 + 0x18);
            uVar7 = *(undefined8 *)(param_4 + 0x20);
            uVar8 = *(undefined8 *)(param_4 + 0x28);
            uVar9 = *(undefined8 *)(param_4 + 0x30);
            uVar10 = *(undefined8 *)(param_4 + 0x38);
            uVar11 = *(undefined8 *)(param_4 + 0x48);
            uVar12 = *(undefined8 *)(param_4 + 0x50);
            uVar13 = *(undefined8 *)(param_4 + 0x58);
            puVar2 = (undefined8 *)(lVar16 + 0x88098 + lVar18);
            *puVar2 = *(undefined8 *)(param_4 + 0x40);
            puVar2[1] = uVar11;
            puVar2[2] = uVar12;
            puVar2[3] = uVar13;
            puVar2 = (undefined8 *)(lVar16 + 0x88078 + lVar18);
            *puVar2 = uVar7;
            puVar2[1] = uVar8;
            puVar2[2] = uVar9;
            puVar2[3] = uVar10;
            puVar2 = (undefined8 *)(lVar16 + 0x88058 + lVar18);
            *puVar2 = uVar17;
            puVar2[1] = uVar4;
            puVar2[2] = uVar5;
            puVar2[3] = uVar6;
          }
        }
      }
    }
  }
  return;
}
