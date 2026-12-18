=== FUN_1800e92b0 @ 1800e92b0  (size 1781) ===
// decompiled 2026-12-02, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java
// requested as part of cwo-tgen partial-resolution follow-up (loose end 1: wallStoneRGB chain)
// FINDING: this is a GEOMETRY/PLACEMENT function (decides where wall/tower crenellation or
// stair-like pieces go along one edge across "levels"/storeys, reusing the familiar tower mask
// 0x1041c000 + kind-23/24 margin check to pick a width of 3 or 4), calling positional helpers
// (FUN_180105cd0/FUN_180106460), FUN_18010ebd0 (fill) and FUN_18010d7d0 (masonry writer) to
// actually place material. It contains NO RGB-pack/lane()/"/2" math -- it is not part of
// wallStoneRGB's colour formula. See cwo-tgen-partial-resolution-2026-12-02.md loose end 1.

void FUN_1800e92b0(undefined8 param_1,undefined4 param_2,undefined4 param_3,longlong param_4)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  uint in_stack_ffffffffffffff10;
  byte local_e0 [4];
  uint local_dc;
  uint local_d8;
  uint local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  undefined8 local_b0;
  ulonglong local_a8;
  longlong local_a0;
  ulonglong local_98;
  ulonglong local_90;
  ulonglong local_88;
  ulonglong local_80;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;

  uVar5 = *(uint *)(param_4 + 0x60);
  if (1 < uVar5) {
    uVar4 = 1;
    uVar6 = 0;
    local_d0 = param_2;
    local_cc = param_3;
    local_b0 = param_1;
    do {
      local_80 = (ulonglong)uVar4;
      uVar7 = (uint)uVar6;
      if (uVar7 < 7) {
        bVar3 = (byte)uVar6;
        if ((((*(byte *)(param_4 + 0x65) >> (uVar7 & 0x1f) & 1) != 0) &&
            ((1 << (bVar3 & 0x1f) & (uint)*(byte *)(param_4 + 100)) != 0)) &&
           ((*(byte *)(param_4 + 100) >> (bVar3 & 0x1f) & 2) != 0)) {
          bVar1 = *(byte *)(param_4 + 0x66);
          if (((bVar1 < 0x1d) && ((0x1041c000U >> (bVar1 & 0x1f) & 1) != 0)) ||
             (iVar11 = 3, (byte)(bVar1 - 0x17) < 2)) {
            iVar11 = 4;
          }
          if (iVar11 + 4U < *(uint *)(param_4 + 0xc)) {
            uVar9 = *(uint *)(param_4 + 0x14);
            uVar10 = *(ushort *)(param_4 + 0x18) >> (bVar3 * '\x04' & 0x1f) & 0xf;
            if (3 < uVar7) {
              uVar10 = 0;
            }
            uVar10 = uVar10 + uVar9 * uVar7 + *(int *)(param_4 + 8);
            local_98 = (ulonglong)uVar10;
            local_c8 = *(ushort *)(param_4 + 0x18) >> ((char)uVar4 * '\x04' & 0x1fU) & 0xf;
            if (2 < uVar7) {
              local_c8 = 0;
            }
            local_c8 = local_c8 + uVar9 * uVar4 + *(int *)(param_4 + 8);
            local_c4 = local_c8 - uVar10;
            if (uVar10 <= local_c8 && local_c4 != 0) {
              local_d4 = uVar9 - 2;
              if (uVar9 < 3) {
                local_d4 = uVar9;
              }
              if (local_d4 < 6) {
                local_d4 = 5;
              }
              bVar3 = FUN_180105cd0(param_4,uVar6 & 0xffffffff);
              FUN_180106460(&local_78,param_4,uVar6 & 0xffffffff);
              local_dc = local_70 - iVar11;
              if (local_70 <= local_78 + iVar11) {
                local_dc = local_78;
              }
              local_d8 = local_6c - iVar11;
              if (local_6c <= local_74 + iVar11) {
                local_d8 = local_74;
              }
              if (((bVar1 < 0x1d) && ((0x1041c000U >> (bVar1 & 0x1f) & 1) != 0)) ||
                 (uVar5 = 3, (byte)(bVar1 - 0x17) < 2)) {
                uVar5 = 4;
              }
              uVar4 = local_70 - 1;
              if (local_70 <= local_78) {
                uVar4 = local_78;
              }
              uVar7 = local_6c - 1;
              if (local_6c <= local_74) {
                uVar7 = local_74;
              }
              if (bVar3 == 4) {
                local_dc = ~uVar5 + local_70;
                if (local_dc < local_78) {
                  local_dc = local_78;
                }
                if (local_70 <= uVar5) {
                  local_dc = local_78;
                }
                if (uVar4 <= local_dc) {
                  local_dc = uVar4;
                }
              }
              else if (bVar3 == 2) {
                local_d8 = uVar5 + local_74;
                if (uVar5 + local_74 < local_74) {
                  local_d8 = local_74;
                }
                if (uVar7 <= local_d8) {
                  local_d8 = uVar7;
                }
              }
              else if (bVar3 == 1) {
                local_d8 = ~uVar5 + local_6c;
                if (local_d8 < local_74) {
                  local_d8 = local_74;
                }
                if (local_6c <= uVar5) {
                  local_d8 = local_74;
                }
                local_dc = local_78;
                if (uVar7 <= local_d8) {
                  local_d8 = uVar7;
                }
              }
              else {
                local_dc = uVar5 + local_78;
                if (uVar5 + local_78 < local_78) {
                  local_dc = local_78;
                }
                local_d8 = local_74;
                if (uVar4 <= local_dc) {
                  local_dc = uVar4;
                  local_d8 = local_74;
                }
              }
              local_e0[0] = bVar3;
              FUN_1800e5b40(&local_78,param_4);
              local_a8 = (ulonglong)(iVar11 - 1);
              local_d4 = local_d4 + local_c8;
              local_90 = 0;
              uVar5 = 1;
              local_a0 = param_4;
LAB_1800e9570:
              uVar9 = local_d8;
              uVar7 = local_dc;
              local_88 = (ulonglong)local_e0[0];
              iVar8 = 1;
              uVar4 = (uint)local_98;
              iVar2 = iVar11;
              if (1 < (byte)(local_e0[0] - 1)) {
                iVar8 = iVar11;
                iVar2 = 1;
              }
              param_4 = local_a0;
              if (uVar4 < uVar5 + uVar4) {
                uVar4 = uVar5 + uVar4;
                if ((uVar4 < local_c8) && (local_c8 - uVar4 < 8)) {
                  uVar10 = uVar4 + 1;
                  if (uVar10 <= local_d4 && local_d4 - uVar10 != 0) {
                    FUN_18010ebd0(local_b0,local_d0,local_cc,local_dc,local_d8,uVar10,iVar2,iVar8,
                                  local_d4 - uVar10,in_stack_ffffffffffffff10 & 0xffffff00);
                  }
                }
                in_stack_ffffffffffffff10 = (1 < uVar4) + 1;
                FUN_18010d7d0(local_b0,local_d0,local_cc,&local_78,uVar7,uVar9,uVar4 - (1 < uVar4),
                              iVar2,iVar8,in_stack_ffffffffffffff10);
                param_4 = local_a0;
              }
              local_a0 = param_4;
              if (uVar5 == local_c4) goto LAB_1800e92f8;
              FUN_180106460(&local_c0,param_4,uVar6 & 0xffffffff);
              uVar4 = local_b8 - iVar11;
              if (local_b8 <= local_c0 + iVar11) {
                uVar4 = local_c0;
              }
              uVar10 = local_b4 - iVar11;
              if (local_b4 <= local_bc + iVar11) {
                uVar10 = local_bc;
              }
              switch((int)local_88) {
              case 1:
                uVar7 = uVar9 - 1;
                if (uVar9 == 0) {
                  uVar7 = 0;
                }
                uVar10 = local_bc;
                uVar4 = local_c0;
                if ((int)local_a8 + local_bc < uVar7) break;
LAB_1800e9770:
                uVar7 = (uint)local_98;
                iVar8 = uVar5 + uVar7;
                uVar9 = iVar8 + 1;
                FUN_180106460(&local_c0,param_4,uVar6 & 0xffffffff);
                if (uVar4 < local_c0) {
                  uVar4 = local_c0;
                }
                if (local_b8 - iVar11 <= uVar4) {
                  uVar4 = local_b8 - iVar11;
                }
                if (local_b8 <= local_c0 + iVar11) {
                  uVar4 = local_c0;
                }
                if (uVar10 < local_bc) {
                  uVar10 = local_bc;
                }
                if (local_b4 - iVar11 <= uVar10) {
                  uVar10 = local_b4 - iVar11;
                }
                if (local_b4 <= local_bc + iVar11) {
                  uVar10 = local_bc;
                }
                if (uVar7 < uVar9) {
                  if ((uVar9 < local_c8) && (local_c8 - uVar9 < 8)) {
                    uVar7 = iVar8 + 2;
                    if (uVar7 <= local_d4 && local_d4 - uVar7 != 0) {
                      FUN_18010ebd0(local_b0,local_d0,local_cc,uVar4,uVar10,uVar7,iVar11,iVar11,
                                    local_d4 - uVar7,in_stack_ffffffffffffff10 & 0xffffff00);
                    }
                  }
                  in_stack_ffffffffffffff10 = (1 < uVar9) + 1;
                  FUN_18010d7d0(local_b0,local_d0,local_cc,&local_78,uVar4,uVar10,
                                uVar9 - (1 < uVar9),iVar11,iVar11,in_stack_ffffffffffffff10);
                }
                param_4 = local_a0;
                uVar5 = uVar5 + 1;
                if (uVar5 < local_c4) {
                  FUN_180106460(&local_c0,local_a0,uVar6 & 0xffffffff);
                  uVar4 = local_c0 + iVar11;
                  local_dc = local_b8 - iVar11;
                  if (local_b8 <= uVar4) {
                    local_dc = local_c0;
                  }
                  uVar7 = local_bc + iVar11;
                  uVar9 = local_b4 - iVar11;
                  if (local_b4 <= uVar7) {
                    uVar9 = local_bc;
                  }
                  iVar8 = (int)local_88;
                  local_d8 = uVar9;
                  if (iVar8 == 2) {
                    uVar4 = local_dc - 1;
                    if (local_dc - 1 < local_c0) {
                      uVar4 = local_c0;
                    }
                    bVar12 = local_dc == 0;
                    local_e0[0] = 4;
                    local_dc = uVar4;
                    if (bVar12) {
                      local_dc = local_c0;
                    }
                  }
                  else if (iVar8 == 4) {
                    local_d8 = uVar9 - 1;
                    if (uVar9 - 1 < local_bc) {
                      local_d8 = local_bc;
                    }
                    local_e0[0] = 1;
                    local_dc = local_c0;
                    if (uVar9 == 0) {
                      local_d8 = local_bc;
                    }
                  }
                  else if (iVar8 == 3) {
                    local_e0[0] = 2;
                    if (uVar7 < uVar9) {
                      local_d8 = uVar7;
                    }
                  }
                  else {
                    local_e0[0] = 3;
                    if (uVar4 < local_dc) {
                      local_dc = uVar4;
                    }
                    local_d8 = local_bc;
                  }
                  goto LAB_1800e9722;
                }
LAB_1800e92f8:
                uVar5 = *(uint *)(param_4 + 0x60);
                goto LAB_1800e9310;
              case 2:
                if (uVar10 <= uVar9 + 1) goto LAB_1800e9770;
                break;
              case 3:
                uVar10 = local_bc;
                if (uVar4 <= uVar7 + 1) goto LAB_1800e9770;
                break;
              case 4:
                uVar9 = uVar7 - 1;
                if (uVar7 == 0) {
                  uVar9 = 0;
                }
                uVar4 = local_c0;
                if (uVar9 <= (int)local_a8 + local_c0) goto LAB_1800e9770;
              }
              FUN_1801062f0(param_4,uVar6 & 0xffffffff,local_e0,iVar11);
LAB_1800e9722:
              uVar5 = uVar5 + 1;
              if ((local_c4 < uVar5) ||
                 (uVar4 = (uint)local_90, local_90 = (ulonglong)(uVar4 + 1), 0x7e < uVar4))
              goto LAB_1800e92f8;
              goto LAB_1800e9570;
            }
          }
        }
      }
LAB_1800e9310:
      uVar4 = (int)local_80 + 1;
      uVar6 = local_80;
    } while (uVar4 < uVar5);
  }
  return;
}
