// FUN_18048f9e0 @ 18048f9e0 size 1592
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
void FUN_18048f9e0(longlong param_1,int param_2,int param_3,float *param_4,uint param_5,uint param_6
                  ,uint param_7,float param_8,undefined1 param_9)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  byte bVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  uint *puVar10;
  ulonglong uVar11;
  int iVar12;
  longlong lVar13;
  byte bVar14;
  ulonglong uVar15;
  uint uVar16;
  longlong lVar17;
  ulonglong uVar18;
  float fVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [64];
  undefined1 auVar22 [16];
  undefined1 auVar23 [64];
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  uint local_134;
  undefined1 local_130;
  undefined1 local_12f;
  undefined1 local_12e;
  undefined1 local_12d;
  uint local_12c;
  longlong local_128;
  longlong local_120;
  uint local_118;
  undefined1 local_114 [2];
  byte local_112;
  byte local_111;
  ulonglong local_110;
  float *local_108;
  int local_100;
  uint local_fc;
  ulonglong local_f8;
  ulonglong local_f0;
  ulonglong local_e8;
  uint *local_e0;
  ulonglong local_d8;
  ulonglong local_d0;
  
  uVar7 = (uint)(longlong)param_8;
  uVar9 = param_5 + ~uVar7;
  local_fc = uVar7 + param_5 + 2;
  if ((uVar9 < local_fc) && (uVar16 = ~uVar7 + param_6, uVar16 < uVar7 + 2 + param_6)) {
    local_e0 = (uint *)(param_1 + 0xa0);
    local_d0 = (ulonglong)param_5;
    param_8 = param_8 * param_8;
    uVar15 = (ulonglong)(uint)(param_3 * 0x20);
    local_f0 = (ulonglong)(param_3 * 0x20 + 0x20);
    local_e8 = (ulonglong)(uint)(param_2 * 0x20);
    local_f8 = (ulonglong)(param_2 * 0x20 + 0x20);
    local_d8 = (ulonglong)uVar16;
    uVar11 = (ulonglong)uVar9;
    lVar17 = -(ulonglong)param_6;
    local_100 = uVar7 * 2 + 3;
    auVar21 = ZEXT464(DAT_1804fef74);
    auVar23 = ZEXT1664(ZEXT816(0) << 0x40);
    fVar19 = DAT_1804fb6e8;
    local_128 = lVar17;
    local_120 = param_1;
    local_110 = uVar15;
    local_108 = param_4;
    do {
      local_12c = (uint)(uVar11 >> 5) & 0x7ffffff;
      fVar24 = (float)(longlong)(uVar11 - local_d0) * (float)(longlong)(uVar11 - local_d0);
      uVar18 = local_d8;
      iVar12 = local_100;
      do {
        if (fVar24 + (float)(longlong)(lVar17 + uVar18) * (float)(longlong)(lVar17 + uVar18) <=
            param_8) {
          uVar7 = *(uint *)(param_1 + 4);
          uVar1 = (uVar11 & 0xffffffff) % (ulonglong)(uVar7 << 5);
          uVar2 = (uVar18 & 0xffffffff) % (ulonglong)(uVar7 << 5);
          uVar8 = uVar18 >> 5 & 0x7ffffff;
          local_118 = (uint)uVar8;
          uVar8 = uVar8 % (ulonglong)uVar7;
          puVar10 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar8 * 0x90d20 + 0x18 +
                            ((ulonglong)local_12c % (ulonglong)uVar7) * 0x90d20 +
                            *(longlong *)(param_1 + 0xb0));
          uVar9 = param_7 - *puVar10;
          if (param_7 < *puVar10) {
            FUN_1800e05e0(param_1,&local_134,uVar11 & 0xffffffff,uVar18 & 0xffffffff,param_7);
            lVar17 = local_128;
          }
          else if (uVar9 < (uint)(*(int *)(param_1 + 8) << 5)) {
            lVar17 = *(longlong *)(param_1 + 0x10);
            lVar13 = *(longlong *)(param_1 + 0x18) * lVar17;
            if (*(int *)(*(longlong *)(param_1 + 0x30) +
                         ((ulonglong)local_12c % (ulonglong)uVar7) * 4 + uVar8 * lVar17 * 4 +
                        (ulonglong)(uVar9 >> 5) * lVar13 * 4) == -1) {
              FUN_1800e05e0(param_1,&local_134,uVar11 & 0xffffffff,uVar18 & 0xffffffff,param_7);
              param_4 = local_108;
              lVar17 = local_128;
              uVar15 = local_110;
            }
            else {
              uVar8 = 0;
              local_134 = 0;
              if ((uVar1 < (ulonglong)(lVar17 << 5)) &&
                 (uVar2 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5))) {
                if ((ulonglong)uVar9 < (ulonglong)(*(longlong *)(local_120 + 0x20) << 5)) {
                  uVar15 = (ulonglong)
                           *(uint *)(*(longlong *)(param_1 + 0x30) + (uVar1 >> 5) * 4 +
                                     lVar17 * (uVar2 >> 5) * 4 +
                                    lVar13 * (ulonglong)(uVar9 >> 5) * 4);
                  puVar10 = local_e0;
                  if (uVar15 != 0xffffffff) {
                    puVar10 = (uint *)(((ulonglong)((uVar9 & 0x1f) << 10) |
                                       (ulonglong)(((uint)uVar2 & 0x1f) << 5) |
                                       (ulonglong)((uint)uVar1 & 0x1f) | uVar15 << 0xf) * 4 +
                                      *(longlong *)(local_120 + 0x28));
                  }
                  uVar8 = (ulonglong)*puVar10;
                }
                local_134 = (uint)uVar8;
              }
              param_4 = local_108;
              lVar17 = local_128;
              uVar15 = local_110;
              param_1 = local_120;
              if (param_7 < 0x1f5) {
                local_134 = (uint)uVar8;
                if (((int)(uVar8 >> 0x18) == 0x14) || ((uVar8 & 0xff000000) == 0)) {
                  local_134 = 0xa0000ff;
                }
              }
            }
          }
          else if (param_7 < 0x1f5) {
            local_134 = 0xa0000ff;
            param_1 = local_120;
          }
          else {
            local_134 = 0xff;
            param_1 = local_120;
          }
          if ((local_134 >> 0x18 < 0x15) && ((0x100401U >> (local_134 >> 0x18 & 0x1f) & 1) != 0)) {
            fVar25 = *param_4;
            fVar26 = param_4[1];
            fVar27 = param_4[2];
            bVar6 = 0;
            bVar14 = 0;
            if (local_e8 <= uVar11) {
              bVar6 = 0;
              bVar14 = 0;
              if ((uVar18 < local_f0 && uVar11 < local_f8) && uVar15 <= uVar18) {
                bVar6 = 0;
                puVar10 = (uint *)(((ulonglong)local_118 % (ulonglong)*(uint *)(param_1 + 4)) *
                                   *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                                  ((ulonglong)local_12c % (ulonglong)*(uint *)(param_1 + 4)) *
                                  0x90d20 + *(longlong *)(param_1 + 0xb0));
                bVar14 = 0;
                if ((*puVar10 <= param_7) &&
                   (bVar14 = 0, param_7 - *puVar10 < (uint)(*(int *)(param_1 + 8) << 5))) {
                  FUN_1800e0420(param_1,local_114,uVar11 & 0xffffffff,uVar18 & 0xffffffff,param_7);
                  bVar6 = local_112 & 1;
                  lVar17 = local_128;
                  bVar14 = local_111;
                }
              }
            }
            if ((bVar14 != 0x14) && ((bVar14 < 2 & bVar6) == 0)) {
              auVar20 = auVar21._0_16_;
              auVar4 = vminss_avx(auVar20,ZEXT416((uint)(fVar25 * fVar19)));
              auVar22 = auVar23._0_16_;
              auVar3 = vcmpss_avx(ZEXT416((uint)(fVar25 * fVar19)),auVar22,1);
              auVar3 = vandnps_avx(auVar3,auVar4);
              auVar5 = vminss_avx(auVar20,ZEXT416((uint)(fVar26 * fVar19)));
              auVar4 = vcmpss_avx(ZEXT416((uint)(fVar26 * fVar19)),auVar22,1);
              auVar4 = vandnps_avx(auVar4,auVar5);
              auVar20 = vminss_avx(auVar20,ZEXT416((uint)(fVar27 * fVar19)));
              auVar5 = vcmpss_avx(ZEXT416((uint)(fVar27 * fVar19)),auVar22,1);
              auVar5 = vandnps_avx(auVar5,auVar20);
              local_130 = (undefined1)(int)auVar3._0_4_;
              local_12f = (undefined1)(int)auVar4._0_4_;
              local_12e = (undefined1)(int)auVar5._0_4_;
              local_12d = param_9;
              if ((local_e8 <= uVar11) &&
                 ((((uVar18 < local_f0 && uVar11 < local_f8) && uVar15 <= uVar18 &&
                   (puVar10 = (uint *)(((ulonglong)local_118 % (ulonglong)*(uint *)(param_1 + 4)) *
                                       *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                                      ((ulonglong)local_12c % (ulonglong)*(uint *)(param_1 + 4)) *
                                      0x90d20 + *(longlong *)(param_1 + 0xb0)), *puVar10 <= param_7)
                   ) && (param_7 - *puVar10 < (uint)(*(int *)(param_1 + 8) << 5))))) {
                FUN_1801143a0(param_1,uVar11 & 0xffffffff,uVar18 & 0xffffffff,auVar20._0_8_,
                              &local_130);
                lVar17 = local_128;
              }
            }
          }
        }
        uVar18 = uVar18 + 1;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      uVar11 = uVar11 + 1;
    } while (local_fc != (uint)uVar11);
  }
  return;
}


