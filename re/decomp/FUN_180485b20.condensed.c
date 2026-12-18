// FUN_180485b20 @ 180485b20 size 513
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
void FUN_180485b20(longlong param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6,
                  float *param_7)

{
  uint *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  byte bVar5;
  byte bVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34 [2];
  byte local_32;
  byte local_31;
  
  uVar7 = param_2 * 0x20;
  bVar5 = 0;
  bVar6 = 0;
  if (uVar7 <= param_4) {
    bVar6 = 0;
    if ((param_5 < param_3 * 0x20 + 0x20U) && (param_4 < uVar7 + 0x20)) {
      bVar5 = 0;
      if ((uint)(param_3 * 0x20) <= param_5) {
        bVar5 = 0;
        puVar1 = (uint *)(((ulonglong)(param_5 >> 5) % (ulonglong)*(uint *)(param_1 + 4)) *
                          *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                         ((ulonglong)(param_4 >> 5) % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                         *(longlong *)(param_1 + 0xb0));
        bVar6 = 0;
        if ((*puVar1 <= param_6) &&
           (bVar6 = 0, param_6 - *puVar1 < (uint)(*(int *)(param_1 + 8) << 5))) {
          FUN_1800e0420(param_1,local_34,param_4,param_5,param_6);
          bVar5 = local_32 & 1;
          bVar6 = local_31;
        }
      }
    }
    else {
      bVar5 = 0;
    }
  }
  if ((bVar6 != 0x14) && ((bVar6 < 2 & bVar5) == 0)) {
    auVar8 = ZEXT416(DAT_1804fef74);
    auVar3 = vminss_avx(auVar8,ZEXT416((uint)(DAT_1804fb6e8 * *param_7)));
    auVar9 = ZEXT816(0) << 0x40;
    auVar2 = vcmpss_avx(ZEXT416((uint)(DAT_1804fb6e8 * *param_7)),auVar9,1);
    auVar2 = vandnps_avx(auVar2,auVar3);
    auVar4 = vminss_avx(auVar8,ZEXT416((uint)(DAT_1804fb6e8 * param_7[1])));
    auVar3 = vcmpss_avx(ZEXT416((uint)(DAT_1804fb6e8 * param_7[1])),auVar9,1);
    auVar3 = vandnps_avx(auVar3,auVar4);
    auVar8 = vminss_avx(auVar8,ZEXT416((uint)(DAT_1804fb6e8 * param_7[2])));
    auVar4 = vcmpss_avx(ZEXT416((uint)(DAT_1804fb6e8 * param_7[2])),auVar9,1);
    local_38 = (undefined1)(int)auVar2._0_4_;
    auVar2 = vandnps_avx(auVar4,auVar8);
    local_37 = (undefined1)(int)auVar3._0_4_;
    local_36 = (undefined1)(int)auVar2._0_4_;
    local_35 = *(undefined1 *)(param_7 + 3);
    if (((uVar7 <= param_4) &&
        (((param_5 < param_3 * 0x20 + 0x20U && (param_4 < uVar7 + 0x20)) &&
         ((uint)(param_3 * 0x20) <= param_5)))) &&
       ((puVar1 = (uint *)(((ulonglong)(param_5 >> 5) % (ulonglong)*(uint *)(param_1 + 4)) *
                           *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                          ((ulonglong)(param_4 >> 5) % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20
                          + *(longlong *)(param_1 + 0xb0)), *puVar1 <= param_6 &&
        (param_6 - *puVar1 < (uint)(*(int *)(param_1 + 8) << 5))))) {
      FUN_1801143a0(auVar2._0_8_,param_4,param_5,param_6,&local_38);
    }
  }
  return;
}


