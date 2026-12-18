// FUN_1800ed3d0 @ 1800ed3d0 size 527
void FUN_1800ed3d0(longlong param_1,int param_2,int param_3,undefined8 param_4,uint param_5,
                  uint param_6)

{
  uint *puVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  undefined1 local_a8 [8];
  undefined1 local_a0 [8];
  ulonglong local_98;
  ulonglong local_90;
  longlong local_88;
  undefined4 local_80;
  undefined1 local_7c;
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
  
  uVar5 = param_2 * 0x20;
  if (uVar5 >> 4 <= param_5) {
    uVar4 = param_3 * 0x20;
    if (((uVar4 >> 4 <= param_6) && (param_5 < uVar5 + 0x20 >> 4)) && (param_6 < uVar4 + 0x20 >> 4))
    {
      uVar3 = param_5 << 4 | 8;
      uVar6 = param_6 << 4 | 8;
      FUN_180112830(local_a8,uVar3,uVar6);
      fVar7 = (float)FUN_180111db0(param_4,uVar3,uVar6,local_a8);
      auVar2 = vroundss_avx(ZEXT416((uint)(fVar7 + DAT_1804fe5d4)),
                            ZEXT416((uint)(fVar7 + DAT_1804fe5d4)),9);
      if (((uVar5 <= uVar3) && (uVar6 < uVar4 + 0x20)) &&
         ((uVar3 < uVar5 + 0x20 && (uVar4 <= uVar6)))) {
        uVar5 = (int)auVar2._0_4_ - 1;
        puVar1 = (uint *)(((ulonglong)(param_6 >> 1) % (ulonglong)*(uint *)(param_1 + 4)) *
                          *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                         ((ulonglong)(param_5 >> 1) % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                         *(longlong *)(param_1 + 0xb0));
        if ((*puVar1 <= uVar5) && (uVar5 - *puVar1 < (uint)(*(int *)(param_1 + 8) << 5))) {
          FUN_1800e0420(param_1,local_a0,uVar3,uVar6,uVar5);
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
      local_a0[0] = 0;
      local_88 = (ulonglong)(uint)(int)auVar2._0_4_ << 0x20;
      local_90 = (ulonglong)uVar6 << 0x20 | 0x80000000;
      local_98 = (ulonglong)uVar3 << 0x20 | 0x80000000;
      local_7c = 1;
      FUN_1800e46d0(param_1,param_2,param_3,local_a0);
    }
  }
  return;
}
