=== FUN_1800fb5b0 @ 1800fb5b0  (size 750) ===

void FUN_1800fb5b0(undefined8 param_1,uint param_2,undefined4 param_3,longlong param_4,int param_5,
                  int param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 in_stack_fffffffffffffde8;
  undefined4 uVar4;
  undefined1 local_1d7;
  undefined1 local_1d6;
  undefined1 local_1d5;
  uint local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 *local_1c0;
  undefined1 *local_1b8;
  undefined1 *local_1b0;
  undefined4 *local_1a8;
  undefined4 *local_1a0;
  undefined4 *local_198;
  undefined8 local_190;
  uint *local_188;
  undefined4 *local_180;
  undefined1 *local_178;
  undefined1 *local_170;
  undefined4 local_168;
  undefined4 local_164;
  int local_160;
  undefined4 local_15c;
  uint local_158;
  undefined4 local_fc;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_e8;
  undefined4 local_b4;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a0;
  undefined1 local_8c;
  undefined1 local_8b;
  undefined1 local_8a;
  undefined1 local_89;
  undefined1 local_78 [56];
  
  uVar4 = (undefined4)((ulonglong)in_stack_fffffffffffffde8 >> 0x20);
  iVar1 = *(int *)(param_4 + 0x364);
  iVar2 = *(int *)(param_4 + 0x360);
  FUN_18010c2e0(&local_168,param_4);
  FUN_1800e5b40(local_78,&local_168);
  FUN_180110bb0(param_1,param_2,param_3,local_168,CONCAT44(uVar4,local_164),local_160,local_15c,
                local_15c);
  FUN_18010d0d0(param_1,param_2,param_3,local_78,local_168,local_164,local_160,local_15c,local_15c,1
                ,2);
  if (*(char *)(param_4 + 0xf +
               ((ulonglong)(uint)(param_5 - iVar2) + (ulonglong)(uint)(param_6 - iVar1) * 6) * 0x18)
      == '\x13') {
    uVar3 = 2;
    if (2 < local_158) {
      uVar3 = local_158;
    }
    FUN_18010ebd0(param_1,param_2,param_3,local_168,local_164,local_160 + 1,local_15c,local_15c,
                  uVar3 - 1,0x14);
    FUN_1800fb8a0(param_1,param_2,param_3,local_78,&local_168);
    FUN_1800e8030(param_1,param_2,param_3,local_78,&local_168);
  }
  local_1d5 = 0x14;
  local_1d6 = 0;
  local_1c4 = 6;
  local_1c8 = 2;
  local_1cc = 8;
  local_1d7 = 1;
  local_1b8 = &local_1d7;
  local_1b0 = &local_1d6;
  local_1a8 = &local_1cc;
  local_1a0 = &local_1c8;
  local_198 = &local_1c4;
  local_188 = &local_1d4;
  local_180 = &local_1d0;
  local_170 = &local_1d5;
  local_1d4 = param_2;
  local_1d0 = param_3;
  local_1c0 = &local_168;
  local_190 = param_1;
  local_178 = local_78;
  FUN_180108660(&local_1c0,1,local_ac,local_f4,local_8b);
  FUN_180108660(&local_1c0,2,local_a8,local_f0,local_8a);
  FUN_180108660(&local_1c0,3,local_b4,local_fc,local_8c);
  FUN_180108660(&local_1c0,4,local_a0,local_e8,local_89);
  return;
}

