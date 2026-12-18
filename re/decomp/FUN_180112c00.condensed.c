// FUN_180112c00 @ 180112c00 size 387
void FUN_180112c00(longlong param_1,int param_2,int param_3,longlong param_4,uint param_5,
                  uint param_6,uint param_7)

{
  uint *puVar1;
  undefined1 uVar2;
  ushort uVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 in_stack_ffffffffffffffa8;
  undefined4 uVar11;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  float local_4c;
  float local_48;
  float local_44;
  
  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
  lVar4 = *(longlong *)(param_4 + 0x30);
  if ((lVar4 != 0) &&
     (uVar3 = *(ushort *)(lVar4 + 2), iVar8 = FUN_180117650(lVar4,param_5,param_6),
     (longlong)((longlong)iVar8 + (ulonglong)uVar3) < (longlong)(ulonglong)param_7)) {
    return;
  }
  uVar2 = *(undefined1 *)(param_4 + 0x28);
  FUN_180117a20(&local_4c,param_4,param_5,param_6,CONCAT44(uVar11,param_7));
  auVar9 = ZEXT416(DAT_1804fef74);
  auVar6 = vminss_avx(auVar9,ZEXT416((uint)(DAT_1804fb6e8 * local_4c)));
  auVar10 = ZEXT816(0) << 0x40;
  auVar5 = vcmpss_avx(ZEXT416((uint)(DAT_1804fb6e8 * local_4c)),auVar10,1);
  auVar5 = vandnps_avx(auVar5,auVar6);
  auVar7 = vminss_avx(auVar9,ZEXT416((uint)(DAT_1804fb6e8 * local_48)));
  auVar6 = vcmpss_avx(ZEXT416((uint)(DAT_1804fb6e8 * local_48)),auVar10,1);
  auVar6 = vandnps_avx(auVar6,auVar7);
  auVar9 = vminss_avx(auVar9,ZEXT416((uint)(DAT_1804fb6e8 * local_44)));
  auVar7 = vcmpss_avx(ZEXT416((uint)(DAT_1804fb6e8 * local_44)),auVar10,1);
  local_50 = (undefined1)(int)auVar5._0_4_;
  auVar5 = vandnps_avx(auVar7,auVar9);
  local_4f = (undefined1)(int)auVar6._0_4_;
  local_4e = (undefined1)(int)auVar5._0_4_;
  if (((((uint)(param_2 * 0x20) <= param_5) && (param_6 < param_3 * 0x20 + 0x20U)) &&
      (param_5 < param_2 * 0x20 + 0x20U)) &&
     ((((uint)(param_3 * 0x20) <= param_6 &&
       (puVar1 = (uint *)(((ulonglong)(param_6 >> 5) % (ulonglong)*(uint *)(param_1 + 4)) *
                          *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                         ((ulonglong)(param_5 >> 5) % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                         *(longlong *)(param_1 + 0xb0)), *puVar1 <= param_7)) &&
      (param_7 - *puVar1 < (uint)(*(int *)(param_1 + 8) << 5))))) {
    local_4d = uVar2;
    FUN_1801143a0(param_1,param_5,param_6,param_7,&local_50);
  }
  return;
}
