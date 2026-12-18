=== FUN_1800fb310 @ 1800fb310  (size 659) ===

void FUN_1800fb310(undefined8 param_1,uint param_2,undefined4 param_3,undefined8 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 local_1bf;
  undefined1 local_1be;
  undefined1 local_1bd;
  uint local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  int local_1a8;
  undefined8 local_1a4;
  undefined4 local_19c;
  int local_198;
  undefined8 local_194;
  undefined8 local_18c;
  undefined4 local_184;
  undefined1 local_180;
  undefined8 local_178;
  undefined4 *local_170;
  undefined1 *local_168;
  undefined1 *local_160;
  undefined4 *local_158;
  undefined4 *local_150;
  undefined4 *local_148;
  undefined8 local_140;
  uint *local_138;
  undefined4 *local_130;
  int *local_128;
  undefined1 *local_120;
  undefined4 local_118;
  undefined4 local_114;
  int local_110;
  undefined4 local_10c;
  undefined4 local_fc;
  undefined4 local_ac;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_98;
  undefined4 local_64;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_50;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  
  FUN_18010c2e0(&local_118,param_4,param_5,param_6);
  local_1a8 = local_110 + -10;
  auVar1._4_4_ = DAT_1804e4dbc;
  auVar1._0_4_ = DAT_1804e4dbc;
  auVar1._8_4_ = DAT_1804e4dbc;
  auVar1._12_4_ = DAT_1804e4dbc;
  local_1a4 = vmovlps_avx(auVar1);
  local_19c = 0x43160000;
  local_198 = local_110;
  auVar2._4_4_ = DAT_1804e7d98;
  auVar2._0_4_ = DAT_1804e7d98;
  auVar2._8_4_ = DAT_1804e7d98;
  auVar2._12_4_ = DAT_1804e7d98;
  local_194 = vmovlps_avx(auVar2);
  local_18c = 0x5434d0000;
  local_184 = local_fc;
  local_180 = 6;
  local_178 = 0;
  FUN_180110bb0(param_1,param_2,param_3,local_118,local_114,local_110,local_10c,local_10c);
  FUN_18010d0d0(param_1,param_2,param_3,&local_1a8,local_118,local_114,local_110,local_10c,local_10c
                ,1,2);
  local_1bd = 0x14;
  local_1be = 0;
  local_1ac = 6;
  local_1b0 = 2;
  local_1b4 = 8;
  local_1bf = 1;
  local_168 = &local_1bf;
  local_160 = &local_1be;
  local_158 = &local_1b4;
  local_150 = &local_1b0;
  local_148 = &local_1ac;
  local_138 = &local_1bc;
  local_130 = &local_1b8;
  local_120 = &local_1bd;
  local_1bc = param_2;
  local_1b8 = param_3;
  local_170 = &local_118;
  local_140 = param_1;
  local_128 = &local_1a8;
  FUN_180108660(&local_170,1,local_5c,local_a4,local_3b);
  FUN_180108660(&local_170,2,local_58,local_a0,local_3a);
  FUN_180108660(&local_170,3,local_64,local_ac,local_3c);
  FUN_180108660(&local_170,4,local_50,local_98,local_39);
  return;
}

