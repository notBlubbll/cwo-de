// FUN_180113830 @ 180113830 size 1060
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
void FUN_180113830(longlong param_1,int param_2,int param_3,uint param_4,uint param_5,int param_6,
                  int param_7,int param_8)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  char cVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  ulonglong local_90;
  longlong local_88;
  ulonglong local_80;
  longlong local_78;
  longlong local_70;
  uint *local_68;
  uint *local_60;
  uint *local_58;
  uint *local_50;
  uint *local_48;
  
  uVar7 = param_7 + param_4;
  local_a8 = 0;
  if ((param_4 < uVar7) && (param_5 < param_8 + param_5)) {
    local_90 = (ulonglong)(uint)(param_2 * 0x20);
    local_80 = (ulonglong)(uint)(param_3 * 0x20);
    local_78 = param_1 + 0x10;
    local_88 = param_1 + 0xa0;
    do {
      if (param_4 < param_2 * 0x20 + 0x20U && (uint)local_90 <= param_4) {
        uVar9 = param_5;
        do {
          if (uVar9 < param_3 * 0x20 + 0x20U && (uint)local_80 <= uVar9) {
            uVar13 = param_6 + 1;
            do {
              uVar2 = *(uint *)(param_1 + 4);
              uVar4 = (ulonglong)(param_4 >> 5) % (ulonglong)uVar2;
              uVar5 = (ulonglong)(uVar9 >> 5) % (ulonglong)uVar2;
              puVar1 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar5 * 0x90d20 + 0x18 +
                               uVar4 * 0x90d20 + *(longlong *)(param_1 + 0xb0));
              uVar12 = uVar13 - *puVar1;
              if (*puVar1 <= uVar13) {
                if ((uint)(*(int *)(param_1 + 8) << 5) <= uVar12) break;
                lVar8 = *(longlong *)(param_1 + 0x10);
                lVar10 = *(longlong *)(param_1 + 0x18) * lVar8;
                if (*(int *)(*(longlong *)(param_1 + 0x30) + uVar4 * 4 + uVar5 * lVar8 * 4 +
                            (ulonglong)(uVar12 >> 5) * lVar10 * 4) == -1) {
                  FUN_1800e05e0(param_1,&local_70,param_4,uVar9,uVar13);
                  uVar14 = (uint)((ulonglong)local_70 >> 0x18) & 0xff;
                }
                else {
                  uVar14 = 0;
                  uVar4 = (ulonglong)uVar9 % (ulonglong)(uVar2 << 5);
                  uVar5 = (ulonglong)param_4 % (ulonglong)(uVar2 << 5);
                  if (uVar4 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5) &&
                      uVar5 < (ulonglong)(lVar8 << 5)) {
                    if ((ulonglong)uVar12 < (ulonglong)(*(longlong *)(param_1 + 0x20) << 5)) {
                      uVar11 = (ulonglong)
                               *(uint *)(*(longlong *)(param_1 + 0x30) + (uVar5 >> 5) * 4 +
                                         lVar8 * (uVar4 >> 5) * 4 +
                                        lVar10 * (ulonglong)(uVar12 >> 5) * 4);
                      lVar8 = local_88;
                      if (uVar11 != 0xffffffff) {
                        lVar8 = ((ulonglong)((uVar12 & 0x1f) << 10) |
                                (ulonglong)(((uint)uVar4 & 0x1f) << 5) |
                                (ulonglong)((uint)uVar5 & 0x1f) | uVar11 << 0xf) * 4 +
                                *(longlong *)(param_1 + 0x28);
                      }
                      uVar14 = (uint)*(byte *)(lVar8 + 3);
                    }
                    else {
                      uVar14 = 0;
                    }
                  }
                  if ((uVar13 < 0x1f5) && (((char)uVar14 == '\x14' || (uVar14 == 0)))) break;
                }
                if (((byte)uVar14 < 0x15) && ((0x100401U >> (uVar14 & 0x1f) & 1) != 0)) break;
              }
              uVar2 = *(uint *)(param_1 + 4);
              uVar4 = (ulonglong)(uVar9 >> 5) % (ulonglong)uVar2;
              lVar8 = ((ulonglong)(param_4 >> 5) % (ulonglong)uVar2) * 0x90d20;
              uVar12 = *(uint *)(*(longlong *)(param_1 + 0xb8) * uVar4 * 0x90d20 + 0x18 +
                                *(longlong *)(param_1 + 0xb0) + lVar8);
              if ((uVar12 <= uVar13) && (uVar13 - uVar12 < (uint)(*(int *)(param_1 + 8) << 5))) {
                uVar5 = (ulonglong)param_4 % (ulonglong)(uVar2 << 5);
                uVar11 = (ulonglong)uVar9 % (ulonglong)(uVar2 << 5);
                local_9c = (uint)uVar5 & 0xffffffe0;
                local_a0 = (uint)uVar11 & 0xffffffe0;
                local_68 = &local_94;
                local_60 = &local_9c;
                local_58 = &local_98;
                local_50 = &local_a0;
                local_48 = &local_a4;
                local_a4 = uVar12;
                local_98 = uVar9 & 0xffffffe0;
                local_94 = param_4 & 0xffffffe0;
                local_70 = param_1;
                cVar6 = FUN_180114510(local_78,uVar5,uVar11,uVar13 - uVar12,&local_a8,&local_70);
                if (cVar6 == '\0') {
                  lVar8 = lVar8 + *(longlong *)(param_1 + 0xb0);
                  lVar10 = uVar4 * *(longlong *)(param_1 + 0xb8) * 0x90d20;
                  iVar3 = *(int *)(lVar10 + 0x1c + lVar8);
                  *(int *)(lVar10 + 0x1c + lVar8) = iVar3 + 1;
                  if (iVar3 == 0) {
                    lVar8 = lVar8 + lVar10;
                    *(uint *)(lVar8 + 0x20) = param_4;
                    *(uint *)(lVar8 + 0x24) = uVar9;
                    *(uint *)(lVar8 + 0x28) = uVar13;
                  }
                }
              }
              uVar13 = uVar13 + 1;
            } while( true );
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 != param_8 + param_5);
      }
      param_4 = param_4 + 1;
    } while (param_4 != uVar7);
  }
  return;
}


