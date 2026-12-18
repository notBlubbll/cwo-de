// FUN_1800fb520 @ 1800fb520 size 1814
void FUN_1800fb520(longlong param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  uint *puVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  uint uVar19;
  undefined4 local_a0;
  ulonglong local_98;
  ulonglong local_90;
  longlong local_88;
  undefined4 local_80;
  byte local_7c;
  undefined4 local_78;
  undefined2 local_74;
  undefined8 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined8 uStack_5c;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  ulonglong uVar20;
  
  uVar12 = (ulonglong)param_2;
  uVar17 = param_4 * 0x10;
  uVar16 = param_5 * 0x10;
  uVar7 = uVar16 >> 5;
  if (uVar7 != param_3 || uVar17 >> 5 != param_2) {
    return;
  }
  uVar11 = (ulonglong)param_3;
  uVar13 = uVar17 + 8;
  uVar18 = (ulonglong)uVar13;
  uVar19 = uVar16 + 8;
  uVar20 = (ulonglong)uVar19;
  uVar9 = *(uint *)(param_1 + 4);
  uVar15 = *(uint *)((uVar18 % (ulonglong)(uVar9 << 5)) * 4 + *(longlong *)(param_1 + 0xe0) +
                    (uVar20 % (ulonglong)(uVar9 << 5)) * *(longlong *)(param_1 + 0xe8) * 4);
  uVar8 = param_2 * 0x20;
  if (uVar13 < uVar8) {
    if ((int)uVar15 < 1) goto joined_r0x0001800fb8ae;
    uVar9 = uVar15;
    if ((uVar15 & 7) != 0) {
      uVar9 = 0;
      do {
        uVar9 = uVar9 + 1;
      } while ((uVar15 & 7) != uVar9);
      uVar9 = uVar15 - uVar9;
    }
    if (7 < uVar15) {
      uVar9 = uVar9 - 1;
      do {
        uVar9 = uVar9 - 8;
      } while (uVar9 < 0xfffffffe);
    }
  }
  else {
    uVar14 = param_3 * 0x20;
    if (((uVar19 < uVar14 + 0x20) && (uVar13 < uVar8 + 0x20)) && (uVar14 <= uVar19)) {
      lVar10 = ((ulonglong)param_3 % (ulonglong)uVar9) * *(longlong *)(param_1 + 0xb8);
      lVar6 = ((ulonglong)param_2 % (ulonglong)uVar9) * 0x90d20 + *(longlong *)(param_1 + 0xb0);
      for (; (uVar9 = *(uint *)(lVar10 * 0x90d20 + 0x18 + lVar6), uVar9 <= uVar15 &&
             (uVar15 - uVar9 < (uint)(*(int *)(param_1 + 8) << 5))); uVar15 = uVar15 + 1) {
        FUN_1800e0420(param_1,&local_a0,uVar18,uVar20,uVar15);
        if ((local_a0 >> 0x18 < 0x15) && ((0x100401U >> (local_a0 >> 0x18 & 0x1f) & 1) != 0)) break;
        lVar10 = (uVar11 % (ulonglong)*(uint *)(param_1 + 4)) * *(longlong *)(param_1 + 0xb8);
        lVar6 = ((ulonglong)param_2 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                *(longlong *)(param_1 + 0xb0);
      }
    }
    if ((int)uVar15 < 1) goto joined_r0x0001800fb8ae;
    if (((uVar19 < uVar14 + 0x20) && (uVar13 < uVar8 + 0x20)) && (uVar14 <= uVar19)) {
      do {
        uVar9 = uVar15 - 1;
        puVar2 = (uint *)((uVar11 % (ulonglong)*(uint *)(param_1 + 4)) *
                          *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                         ((ulonglong)param_2 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                         *(longlong *)(param_1 + 0xb0));
        if ((*puVar2 <= uVar9) && (uVar9 - *puVar2 < (uint)(*(int *)(param_1 + 8) << 5))) {
          FUN_1800e0420(param_1,&local_a0,uVar18,uVar19,uVar9);
          if ((0x14 < local_a0 >> 0x18) || ((0x100401U >> (local_a0 >> 0x18 & 0x1f) & 1) == 0))
          goto joined_r0x0001800fb8ae;
        }
        bVar3 = 1 < uVar15;
        uVar15 = uVar9;
      } while (bVar3);
      uVar15 = 0;
      goto joined_r0x0001800fb8ae;
    }
    uVar15 = uVar15 + 1;
    do {
      uVar15 = uVar15 - 1;
    } while (1 < uVar15);
  }
  uVar15 = 0;
joined_r0x0001800fb8ae:
  if (uVar8 <= uVar13) {
    param_3 = param_3 * 0x20;
    uVar9 = param_3 + 0x20;
    if ((((uVar19 < uVar9) && (uVar14 = uVar8 + 0x20, uVar13 < uVar14)) && (param_3 <= uVar19)) &&
       ((puVar2 = (uint *)((uVar11 % (ulonglong)*(uint *)(param_1 + 4)) *
                           *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                          (uVar12 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                          *(longlong *)(param_1 + 0xb0)), *puVar2 <= uVar15 &&
        (uVar15 - *puVar2 < (uint)(*(int *)(param_1 + 8) << 5))))) {
      FUN_1800e0420(param_1,&local_a0,uVar18,uVar20,uVar15);
      if (local_a0._3_1_ == '\n') {
        if (((uVar19 < uVar9) && (uVar13 < uVar14)) && (uVar13 = uVar15, param_3 <= uVar19)) {
          do {
            uVar15 = uVar13;
            puVar2 = (uint *)((uVar11 % (ulonglong)*(uint *)(param_1 + 4)) *
                              *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                             (uVar12 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                             *(longlong *)(param_1 + 0xb0));
            if ((uVar15 < *puVar2) || ((uint)(*(int *)(param_1 + 8) << 5) <= uVar15 - *puVar2))
            break;
            FUN_1800e0420(param_1,&local_a0,uVar18,uVar19,uVar15);
            uVar13 = uVar15 + 1;
          } while (local_a0._3_1_ == '\n');
        }
        uVar13 = uVar16 | 7;
        uVar19 = uVar16 | 8;
        uVar16 = uVar16 | 9;
        iVar5 = 0;
        do {
          uVar1 = iVar5 + uVar17 + 7;
          if ((uVar8 <= uVar1) && (uVar1 < uVar14)) {
            uVar4 = uVar1 >> 5;
            local_a0 = 0x83c556e;
            if ((uVar13 < uVar9 && param_3 <= uVar13) &&
               ((puVar2 = (uint *)(((ulonglong)uVar7 % (ulonglong)*(uint *)(param_1 + 4)) *
                                   *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                                  ((ulonglong)uVar4 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                                  *(longlong *)(param_1 + 0xb0)), *puVar2 <= uVar15 &&
                (uVar15 - *puVar2 < (uint)(*(int *)(param_1 + 8) << 5))))) {
              FUN_1801143a0(param_1,uVar1,uVar13,uVar15,&local_a0);
            }
            local_a0 = 0x83c556e;
            if (((uVar19 < uVar9 && param_3 <= uVar19) &&
                (puVar2 = (uint *)(((ulonglong)uVar7 % (ulonglong)*(uint *)(param_1 + 4)) *
                                   *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                                  ((ulonglong)uVar4 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                                  *(longlong *)(param_1 + 0xb0)), *puVar2 <= uVar15)) &&
               (uVar15 - *puVar2 < (uint)(*(int *)(param_1 + 8) << 5))) {
              FUN_1801143a0(param_1,uVar1,uVar19,uVar15,&local_a0);
            }
            local_a0 = 0x83c556e;
            if (((uVar16 < uVar9 && param_3 <= uVar16) &&
                (puVar2 = (uint *)(((ulonglong)uVar7 % (ulonglong)*(uint *)(param_1 + 4)) *
                                   *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                                  ((ulonglong)uVar4 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                                  *(longlong *)(param_1 + 0xb0)), *puVar2 <= uVar15)) &&
               (uVar15 - *puVar2 < (uint)(*(int *)(param_1 + 8) << 5))) {
              FUN_1801143a0(param_1,uVar1,uVar16,uVar15,&local_a0);
            }
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 != 3);
        uVar15 = uVar15 + 1;
      }
    }
  }
  local_80 = 0;
  local_78 = 0x3f800000;
  local_74 = 0xff00;
  local_70 = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  local_54 = 1;
  local_50 = 0;
  uStack_48 = 0;
  local_a0 = CONCAT31(local_a0._1_3_,0x5c);
  local_88 = (ulonglong)uVar15 << 0x20;
  local_90 = uVar20 << 0x20 | 0x80000000;
  local_98 = uVar18 << 0x20 | 0x80000000;
  uVar7 = param_5 * 0x27d4eb2f + param_4 * 0x165667b1;
  iVar5 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
  local_7c = ((byte)((uint)iVar5 >> 0x10) ^ (byte)iVar5) & 3;
  FUN_1800e46d0(param_1,uVar12,uVar11,&local_a0);
  return;
}
