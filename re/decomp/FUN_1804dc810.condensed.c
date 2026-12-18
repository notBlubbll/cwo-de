// FUN_1804dc810 @ 1804dc810 size 1813
/* WARNING: Removing unreachable block (ram,0x0001804dcc7f) */
/* WARNING: Removing unreachable block (ram,0x0001804dca62) */
/* WARNING: Removing unreachable block (ram,0x0001804dca4b) */
/* WARNING: Removing unreachable block (ram,0x0001804dcc9a) */
/* WARNING: Removing unreachable block (ram,0x0001804dccff) */

undefined8 FUN_1804dc810(longlong param_1,int param_2,int param_3,uint param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  byte bVar4;
  bool bVar5;
  char cVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  uint uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  bool bVar20;
  uint uVar21;
  undefined4 local_74;
  uint local_70;
  undefined4 local_6c;
  uint local_68;
  uint local_64;
  ulonglong local_60;
  uint *local_58;
  int local_4c;
  uint local_48;
  int local_44;
  
  iVar11 = 0;
  if (param_4 == 0) {
LAB_1804dcf52:
    uVar7 = 0;
  }
  else {
    uVar18 = (ulonglong)param_4;
    uVar15 = param_4 - 1;
    local_58 = (uint *)(param_1 + 0xa0);
    local_68 = param_4 + 1;
    uVar8 = CONCAT71((int7)((ulonglong)param_1 >> 8),1);
    local_70 = uVar15;
    local_60 = uVar18;
    local_4c = param_2;
    local_44 = param_3;
    do {
      local_48 = (uint)uVar8;
      uVar12 = iVar11 + local_4c;
      local_64 = uVar12 >> 5;
      iVar11 = 0;
      bVar5 = true;
      do {
        bVar20 = bVar5;
        uVar14 = local_70;
        uVar10 = iVar11 + local_44;
        uVar17 = *(uint *)(param_1 + 4);
        uVar2 = (ulonglong)uVar12 % (ulonglong)(uVar17 << 5);
        uVar3 = (ulonglong)uVar10 % (ulonglong)(uVar17 << 5);
        uVar21 = uVar10 >> 5;
        puVar9 = (uint *)(*(longlong *)(param_1 + 0xb8) * ((ulonglong)uVar21 % (ulonglong)uVar17) *
                          0x90d20 + 0x18 +
                         ((ulonglong)local_64 % (ulonglong)uVar17) * 0x90d20 +
                         *(longlong *)(param_1 + 0xb0));
        uVar13 = uVar15 - *puVar9;
        if (uVar15 < *puVar9) {
          FUN_1800e05e0(param_1,&local_6c,uVar12,uVar10,uVar15);
          uVar17 = (uint)local_6c._3_1_;
          if (local_6c._3_1_ < 0x15) goto LAB_1804dcac0;
        }
        else {
          if (uVar13 < (uint)(*(int *)(param_1 + 8) << 5)) {
            lVar1 = *(longlong *)(param_1 + 0x10);
            lVar16 = *(longlong *)(param_1 + 0x18) * lVar1;
            if (*(int *)(*(longlong *)(param_1 + 0x30) +
                         ((ulonglong)local_64 % (ulonglong)uVar17) * 4 +
                         ((ulonglong)uVar21 % (ulonglong)uVar17) * lVar1 * 4 +
                        (ulonglong)(uVar13 >> 5) * lVar16 * 4) == -1) {
              FUN_1800e05e0(param_1,&local_6c,uVar12,uVar10,local_70);
              uVar17 = local_6c;
              uVar18 = local_60;
              bVar4 = local_6c._3_1_;
            }
            else {
              uVar17 = 0;
              if ((uVar3 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5) &&
                   uVar2 < (ulonglong)(lVar1 << 5)) &&
                 ((ulonglong)uVar13 < (ulonglong)(*(longlong *)(param_1 + 0x20) << 5))) {
                uVar18 = (ulonglong)
                         *(uint *)(*(longlong *)(param_1 + 0x30) + (uVar2 >> 5) * 4 +
                                   lVar1 * (uVar3 >> 5) * 4 + lVar16 * (ulonglong)(uVar13 >> 5) * 4)
                ;
                puVar9 = local_58;
                if (uVar18 != 0xffffffff) {
                  puVar9 = (uint *)(((ulonglong)((uVar13 & 0x1f) << 10) |
                                    (ulonglong)(((uint)uVar3 & 0x1f) << 5) |
                                    (ulonglong)((uint)uVar2 & 0x1f) | uVar18 << 0xf) * 4 +
                                   *(longlong *)(param_1 + 0x28));
                }
                uVar17 = *puVar9;
              }
              uVar18 = local_60;
              if (((uint)local_60 < 0x1f6) &&
                 ((uVar15 = local_70, uVar17 >> 0x18 == 0x14 || (uVar17 >> 0x18 == 0))))
              goto LAB_1804dca39;
              local_6c._3_1_ = (byte)(uVar17 >> 0x18);
              bVar4 = local_6c._3_1_;
            }
            local_6c = uVar17;
            uVar17 = (uint)bVar4;
            uVar15 = uVar14;
            local_60 = uVar18;
            if (0x14 < bVar4) goto LAB_1804dcace;
          }
          else if ((uint)uVar18 < 0x1f6) {
LAB_1804dca39:
            local_6c = 0xa0000ff;
            uVar17 = 10;
          }
          else {
            local_6c = 0xff;
            uVar17 = 0;
          }
LAB_1804dcac0:
          if ((0x100401U >> (uVar17 & 0x1f) & 1) != 0) goto LAB_1804dcf52;
        }
LAB_1804dcace:
        uVar17 = *(uint *)(param_1 + 4);
        uVar2 = (ulonglong)uVar12 % (ulonglong)(uVar17 << 5);
        uVar3 = (ulonglong)uVar10 % (ulonglong)(uVar17 << 5);
        uVar13 = (uint)uVar18;
        puVar9 = (uint *)(*(longlong *)(param_1 + 0xb8) * ((ulonglong)uVar21 % (ulonglong)uVar17) *
                          0x90d20 + 0x18 +
                         ((ulonglong)local_64 % (ulonglong)uVar17) * 0x90d20 +
                         *(longlong *)(param_1 + 0xb0));
        uVar14 = uVar13 - *puVar9;
        if (uVar13 < *puVar9) {
          FUN_1800e05e0(param_1,&local_74,uVar12,uVar10,uVar13);
          cVar6 = local_74._3_1_;
          if (local_74._3_1_ != '\x14') goto LAB_1804dcd20;
        }
        else {
          if (uVar14 < (uint)(*(int *)(param_1 + 8) << 5)) {
            lVar1 = *(longlong *)(param_1 + 0x10);
            lVar16 = *(longlong *)(param_1 + 0x18) * lVar1;
            uVar18 = local_60;
            if (*(int *)(*(longlong *)(param_1 + 0x30) +
                         ((ulonglong)local_64 % (ulonglong)uVar17) * 4 +
                         ((ulonglong)uVar21 % (ulonglong)uVar17) * lVar1 * 4 +
                        (ulonglong)(uVar14 >> 5) * lVar16 * 4) == -1) {
              FUN_1800e05e0(param_1,&local_74,uVar12,uVar10,(uint)local_60);
              cVar6 = local_74._3_1_;
              uVar15 = local_70;
            }
            else {
              uVar17 = 0;
              if ((uVar3 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5) &&
                   uVar2 < (ulonglong)(lVar1 << 5)) &&
                 ((ulonglong)uVar14 < (ulonglong)(*(longlong *)(param_1 + 0x20) << 5))) {
                uVar19 = (ulonglong)
                         *(uint *)(*(longlong *)(param_1 + 0x30) + (uVar2 >> 5) * 4 +
                                   lVar1 * (uVar3 >> 5) * 4 + lVar16 * (ulonglong)(uVar14 >> 5) * 4)
                ;
                puVar9 = local_58;
                if (uVar19 != 0xffffffff) {
                  puVar9 = (uint *)(((ulonglong)((uVar14 & 0x1f) << 10) |
                                    (ulonglong)(((uint)uVar3 & 0x1f) << 5) |
                                    (ulonglong)((uint)uVar2 & 0x1f) | uVar19 << 0xf) * 4 +
                                   *(longlong *)(param_1 + 0x28));
                }
                uVar17 = *puVar9;
              }
              uVar15 = local_70;
              if (((uint)local_60 < 0x1f5) && ((uVar17 >> 0x18 == 0x14 || (uVar17 >> 0x18 == 0)))) {
                local_74 = 0xa0000ff;
                cVar6 = '\n';
                goto LAB_1804dcd20;
              }
              local_74._3_1_ = (char)(uVar17 >> 0x18);
              cVar6 = local_74._3_1_;
              local_74 = uVar17;
            }
            local_70 = uVar15;
            if (cVar6 == '\x14') goto LAB_1804dcd28;
          }
          else if (uVar13 < 0x1f5) {
            local_74 = 0xa0000ff;
            cVar6 = '\n';
          }
          else {
            local_74 = 0xff;
            cVar6 = '\0';
          }
LAB_1804dcd20:
          if (cVar6 != '\0') goto LAB_1804dcf52;
        }
LAB_1804dcd28:
        uVar17 = *(uint *)(param_1 + 4);
        uVar2 = (ulonglong)uVar12 % (ulonglong)(uVar17 << 5);
        uVar3 = (ulonglong)uVar10 % (ulonglong)(uVar17 << 5);
        puVar9 = (uint *)(*(longlong *)(param_1 + 0xb8) * ((ulonglong)uVar21 % (ulonglong)uVar17) *
                          0x90d20 + 0x18 +
                         ((ulonglong)local_64 % (ulonglong)uVar17) * 0x90d20 +
                         *(longlong *)(param_1 + 0xb0));
        uVar14 = local_68 - *puVar9;
        if (local_68 < *puVar9) {
          FUN_1800e05e0(param_1,&local_74,uVar12,uVar10,local_68);
        }
        else if (uVar14 < (uint)(*(int *)(param_1 + 8) << 5)) {
          lVar1 = *(longlong *)(param_1 + 0x10);
          lVar16 = *(longlong *)(param_1 + 0x18) * lVar1;
          if (*(int *)(*(longlong *)(param_1 + 0x30) + ((ulonglong)local_64 % (ulonglong)uVar17) * 4
                       + ((ulonglong)uVar21 % (ulonglong)uVar17) * lVar1 * 4 +
                      (ulonglong)(uVar14 >> 5) * lVar16 * 4) == -1) {
            FUN_1800e05e0(param_1,&local_74,uVar12,uVar10,local_68);
            uVar15 = local_70;
          }
          else {
            local_74 = 0;
            if ((uVar3 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5) &&
                 uVar2 < (ulonglong)(lVar1 << 5)) &&
               ((ulonglong)uVar14 < (ulonglong)(*(longlong *)(param_1 + 0x20) << 5))) {
              uVar19 = (ulonglong)
                       *(uint *)(*(longlong *)(param_1 + 0x30) + (uVar2 >> 5) * 4 +
                                 lVar1 * (uVar3 >> 5) * 4 + lVar16 * (ulonglong)(uVar14 >> 5) * 4);
              puVar9 = local_58;
              if (uVar19 != 0xffffffff) {
                puVar9 = (uint *)(((ulonglong)((uVar14 & 0x1f) << 10) |
                                  (ulonglong)(((uint)uVar3 & 0x1f) << 5) |
                                  (ulonglong)((uint)uVar2 & 0x1f) | uVar19 << 0xf) * 4 +
                                 *(longlong *)(param_1 + 0x28));
              }
              local_74 = *puVar9;
            }
            uVar15 = local_70;
            if ((local_68 < 0x1f5) && ((local_74 >> 0x18 == 0x14 || (local_74 >> 0x18 == 0)))) {
              local_74 = 0xa0000ff;
            }
          }
        }
        else if (local_68 < 0x1f5) {
          local_74 = 0xa0000ff;
        }
        else {
          local_74 = 0xff;
        }
        if ((local_74._3_1_ != '\x14') && (local_74._3_1_ != '\0')) goto LAB_1804dcf52;
        iVar11 = 1;
        bVar5 = false;
      } while (bVar20);
      uVar7 = 1;
      iVar11 = 1;
      uVar8 = 0;
    } while ((local_48 & 1) != 0);
  }
  return uVar7;
}
