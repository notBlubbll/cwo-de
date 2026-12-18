// FUN_1800e05e0 @ 1800e05e0 size 535
undefined4 *
FUN_1800e05e0(longlong param_1,undefined4 *param_2,uint param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  longlong lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float local_28;
  float local_24;
  float local_20;
  undefined1 local_1c;
  
  uVar2 = *(uint *)(param_1 + 4);
  uVar4 = (ulonglong)param_3 % (ulonglong)(uVar2 << 5);
  uVar5 = (ulonglong)param_4 % (ulonglong)(uVar2 << 5);
  puVar1 = (uint *)(((ulonglong)(param_4 >> 5) % (ulonglong)uVar2) * *(longlong *)(param_1 + 0xb8) *
                    0x90d20 + 0x18 +
                   ((ulonglong)(param_3 >> 5) % (ulonglong)uVar2) * 0x90d20 +
                   *(longlong *)(param_1 + 0xb0));
  if (param_5 < *puVar1) {
    lVar3 = *(longlong *)(param_1 + 0x178);
  }
  else {
    if (((uint)(*(int *)(param_1 + 8) << 5) <= param_5 - *puVar1) ||
       (*(uint *)(*(longlong *)(param_1 + 0xe0) + uVar4 * 4 +
                 *(longlong *)(param_1 + 0xe8) * uVar5 * 4) <= param_5)) {
      if (param_5 < 0x1f5) {
        *param_2 = 0xaffffff;
        return param_2;
      }
      *param_2 = 0xff;
      return param_2;
    }
    lVar3 = *(longlong *)(param_1 + 0x178);
  }
  lVar9 = uVar4 * 4;
  FUN_1800e0800(&local_28,param_3,(ulonglong)param_4,param_5,
                *(undefined4 *)
                 (lVar9 + *(longlong *)(param_1 + 0xf8) + uVar5 * *(longlong *)(param_1 + 0x100) * 4
                 ),*(undefined4 *)
                    (*(longlong *)(param_1 + 0x110) + lVar9 +
                    *(longlong *)(param_1 + 0x118) * uVar5 * 4),
                *(undefined4 *)
                 (*(longlong *)(param_1 + 0x128) + lVar9 +
                 *(longlong *)(param_1 + 0x130) * uVar5 * 4),
                *(undefined4 *)
                 (*(longlong *)(param_1 + 0x140) + lVar9 +
                 *(longlong *)(param_1 + 0x148) * uVar5 * 4),
                *(undefined4 *)
                 (*(longlong *)(param_1 + 0x158) + lVar9 +
                 *(longlong *)(param_1 + 0x160) * uVar5 * 4),
                *(undefined4 *)(*(longlong *)(param_1 + 0x170) + lVar9 + lVar3 * uVar5 * 4));
  auVar10 = ZEXT416(DAT_1804fef74);
  auVar7 = vminss_avx(auVar10,ZEXT416((uint)(DAT_1804fb6e8 * local_28)));
  auVar11 = ZEXT816(0) << 0x40;
  auVar6 = vcmpss_avx(ZEXT416((uint)(DAT_1804fb6e8 * local_28)),auVar11,1);
  auVar6 = vandnps_avx(auVar6,auVar7);
  auVar8 = vminss_avx(auVar10,ZEXT416((uint)(DAT_1804fb6e8 * local_24)));
  auVar7 = vcmpss_avx(ZEXT416((uint)(DAT_1804fb6e8 * local_24)),auVar11,1);
  auVar7 = vandnps_avx(auVar7,auVar8);
  auVar10 = vminss_avx(auVar10,ZEXT416((uint)(DAT_1804fb6e8 * local_20)));
  auVar8 = vcmpss_avx(ZEXT416((uint)(DAT_1804fb6e8 * local_20)),auVar11,1);
  auVar8 = vandnps_avx(auVar8,auVar10);
  *(char *)param_2 = (char)(int)auVar6._0_4_;
  *(char *)((longlong)param_2 + 1) = (char)(int)auVar7._0_4_;
  *(char *)((longlong)param_2 + 2) = (char)(int)auVar8._0_4_;
  *(undefined1 *)((longlong)param_2 + 3) = local_1c;
  return param_2;
}
