=== FUN_18010ebd0 @ 18010ebd0  (size 1347) ===
// decompiled 2026-12-02, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java
// requested as part of cwo-tgen-tgen partial-resolution follow-up (loose end 1: wallStoneRGB chain)
// FINDING: this is a generic area-grid RECTANGLE-FILL primitive (writes a packed material/color
// value across an x/y/z box, consulting existing terrain and applying special-case overrides such
// as the "0xa0000ff" underwater/void fallback at uVar13<0x1f5). It contains NO RGB-pack/lane()/"/2"
// math anywhere -- it is a geometry/fill utility, not part of wallStoneRGB's colour formula.
// See cwo-tgen-partial-resolution-2026-12-02.md loose end 1 for full analysis.

void FUN_18010ebd0(longlong param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6,
                  int param_7,int param_8,int param_9,byte param_10)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  char cVar4;
  uint uVar5;
  uint *puVar6;
  longlong lVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  undefined4 local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  undefined4 local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint *local_90;
  ulonglong local_88;
  ulonglong local_80;
  longlong local_78;
  longlong local_70;
  uint *local_68;
  uint *local_60;
  uint *local_58;
  uint *local_50;
  uint *local_48;

  local_c8 = 0x6400;
  if ((param_10 < 0x15) && ((0x100003U >> (param_10 & 0x1f) & 1) != 0)) {
    local_c8 = (uint)(param_10 == 0) << 0x10 | 0x6400;
  }
  local_c0 = param_7 + param_4;
  if ((param_4 < local_c0) &&
     (local_b4 = param_8 + param_5, param_6 < param_9 + param_6 && param_5 < local_b4)) {
    local_a8 = (uint)param_10 << 0x18 | local_c8;
    local_88 = (ulonglong)(uint)(param_2 * 0x20);
    local_80 = (ulonglong)(uint)(param_3 * 0x20);
    local_b8 = param_2 * 0x20 + 0x20;
    local_bc = param_3 * 0x20 + 0x20;
    local_78 = param_1 + 0x10;
    local_90 = (uint *)(param_1 + 0xa0);
    local_c8 = local_c8 >> 0x10;
    do {
      local_b0 = param_4 & 0xffffffe0;
      local_cc = param_5;
      local_d0 = param_4;
      do {
        bVar14 = local_d0 < local_b8;
        bVar15 = (uint)local_88 <= local_d0;
        bVar16 = (uint)local_80 <= local_cc;
        bVar17 = local_cc < local_bc;
        uVar12 = local_cc >> 5;
        local_ac = local_cc & 0xffffffe0;
        iVar8 = param_9;
        uVar13 = param_6;
        do {
          local_c4 = local_a8;
          if ((bVar16 && bVar15) && (bVar17 && bVar14)) {
            uVar5 = *(uint *)(param_1 + 4);
            uVar2 = (ulonglong)(param_4 >> 5) % (ulonglong)uVar5;
            uVar3 = (ulonglong)uVar12 % (ulonglong)uVar5;
            puVar6 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar3 * 0x90d20 + 0x18 +
                             uVar2 * 0x90d20 + *(longlong *)(param_1 + 0xb0));
            uVar9 = uVar13 - *puVar6;
            if ((uVar13 < *puVar6) || ((uint)(*(int *)(param_1 + 8) << 5) <= uVar9)) {
              local_d4 = 0;
              goto joined_r0x00018010ef37;
            }
            lVar10 = *(longlong *)(param_1 + 0x10);
            lVar7 = *(longlong *)(param_1 + 0x18) * lVar10;
            if (*(int *)(*(longlong *)(param_1 + 0x30) + uVar2 * 4 + uVar3 * lVar10 * 4 +
                        (ulonglong)(uVar9 >> 5) * lVar7 * 4) != -1) {
              uVar2 = (ulonglong)local_cc % (ulonglong)(uVar5 << 5);
              uVar3 = (ulonglong)local_d0 % (ulonglong)(uVar5 << 5);
              if (uVar2 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5) &&
                  uVar3 < (ulonglong)(lVar10 << 5)) {
                local_d4 = 0;
                if ((ulonglong)uVar9 < (ulonglong)(*(longlong *)(param_1 + 0x20) << 5)) {
                  uVar11 = (ulonglong)
                           *(uint *)(*(longlong *)(param_1 + 0x30) + (uVar3 >> 5) * 4 +
                                     (uVar2 >> 5) * lVar10 * 4 + lVar7 * (ulonglong)(uVar9 >> 5) * 4
                                    );
                  puVar6 = local_90;
                  if (uVar11 != 0xffffffff) {
                    puVar6 = (uint *)(((ulonglong)((uVar9 & 0x1f) << 10) |
                                      (ulonglong)(((uint)uVar2 & 0x1f) << 5) |
                                      (ulonglong)((uint)uVar3 & 0x1f) | uVar11 << 0xf) * 4 +
                                     *(longlong *)(param_1 + 0x28));
                  }
                  local_d4 = *puVar6;
                }
              }
              else {
                local_d4 = 0;
              }
              if ((uVar13 < 0x1f5) && ((local_d4 >> 0x18 == 0x14 || (local_d4 >> 0x18 == 0)))) {
                local_d4 = 0xa0000ff;
              }
              goto joined_r0x00018010ef37;
            }
            FUN_1800e04f0(param_1,&local_d4,local_d0,local_cc,uVar13);
            uVar5 = local_c4 >> 0x10 & 0xff;
            if (local_c4._3_1_ < 2) goto LAB_18010ef39;
          }
          else {
            local_d4 = 0;
joined_r0x00018010ef37:
            uVar5 = local_c8;
            if (param_10 < 2) {
LAB_18010ef39:
              if ((((uVar5 & 1) != 0) && (local_d4._3_1_ < 2)) && ((local_d4._2_1_ & 7) == 7)) {
                local_c4 = CONCAT13(local_c4._3_1_,CONCAT12((char)uVar5,(undefined2)local_c4)) |
                           0x60000;
              }
            }
          }
          if ((bVar16 && bVar15) && (bVar17 && bVar14)) {
            uVar5 = *(uint *)(param_1 + 4);
            uVar2 = (ulonglong)uVar12 % (ulonglong)uVar5;
            lVar10 = ((ulonglong)(param_4 >> 5) % (ulonglong)uVar5) * 0x90d20;
            uVar9 = *(uint *)(*(longlong *)(param_1 + 0xb8) * uVar2 * 0x90d20 + 0x18 +
                             *(longlong *)(param_1 + 0xb0) + lVar10);
            if ((uVar9 <= uVar13) && (uVar13 - uVar9 < (uint)(*(int *)(param_1 + 8) << 5))) {
              uVar3 = (ulonglong)local_d0 % (ulonglong)(uVar5 << 5);
              uVar11 = (ulonglong)local_cc % (ulonglong)(uVar5 << 5);
              local_9c = (uint)uVar3 & 0xffffffe0;
              local_a0 = (uint)uVar11 & 0xffffffe0;
              local_94 = local_b0;
              local_98 = local_ac;
              local_68 = &local_94;
              local_60 = &local_9c;
              local_58 = &local_98;
              local_50 = &local_a0;
              local_48 = &local_a4;
              local_a4 = uVar9;
              local_70 = param_1;
              cVar4 = FUN_180111890(local_78,uVar3,uVar11,uVar13 - uVar9,&local_c4,&local_70);
              if (cVar4 == '\0') {
                lVar10 = lVar10 + *(longlong *)(param_1 + 0xb0);
                lVar7 = uVar2 * *(longlong *)(param_1 + 0xb8) * 0x90d20;
                iVar1 = *(int *)(lVar7 + 0x1c + lVar10);
                *(int *)(lVar7 + 0x1c + lVar10) = iVar1 + 1;
                if (iVar1 == 0) {
                  lVar10 = lVar10 + lVar7;
                  *(uint *)(lVar10 + 0x20) = local_d0;
                  *(uint *)(lVar10 + 0x24) = local_cc;
                  *(uint *)(lVar10 + 0x28) = uVar13;
                }
              }
            }
          }
          uVar13 = uVar13 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        local_cc = local_cc + 1;
      } while (local_cc != local_b4);
      param_4 = local_d0 + 1;
    } while (param_4 != local_c0);
  }
  return;
}
