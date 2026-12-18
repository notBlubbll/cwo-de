// FUN_1800fc820 @ 1800fc820 size 750
void FUN_1800fc820(undefined8 param_1,uint param_2,undefined4 param_3,longlong param_4,int param_5,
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
  undefined4 local_f8;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e4;
  undefined4 local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_9c;
  undefined1 local_88;
  undefined1 local_87;
  undefined1 local_86;
  undefined1 local_85;
  undefined1 local_78 [56];
  
  uVar4 = (undefined4)((ulonglong)in_stack_fffffffffffffde8 >> 0x20);
  iVar1 = *(int *)(param_4 + 0x364);
  iVar2 = *(int *)(param_4 + 0x360);
  FUN_18010ed80(&local_168,param_4);
  FUN_1800e5c60(local_78,&local_168);
  FUN_180113830(param_1,param_2,param_3,local_168,CONCAT44(uVar4,local_164),local_160,local_15c,
                local_15c);
  FUN_18010fd40(param_1,param_2,param_3,local_78,local_168,local_164,local_160,local_15c,local_15c,1
                ,2);
  if (*(char *)(param_4 + 0xf +
               ((ulonglong)(uint)(param_5 - iVar2) + (ulonglong)(uint)(param_6 - iVar1) * 6) * 0x18)
      == '\x13') {
    uVar3 = 2;
    if (2 < local_158) {
      uVar3 = local_158;
    }
    FUN_180111840(param_1,param_2,param_3,local_168,local_164,local_160 + 1,local_15c,local_15c,
                  uVar3 - 1,0x14);
    FUN_1800fcb10(param_1,param_2,param_3,local_78,&local_168);
    FUN_1800e8150(param_1,param_2,param_3,local_78,&local_168);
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
  FUN_18010b0a0(&local_1c0,1,local_a8,local_f0,local_87);
  FUN_18010b0a0(&local_1c0,2,local_a4,local_ec,local_86);
  FUN_18010b0a0(&local_1c0,3,local_b0,local_f8,local_88);
  FUN_18010b0a0(&local_1c0,4,local_9c,local_e4,local_85);
  return;
}
