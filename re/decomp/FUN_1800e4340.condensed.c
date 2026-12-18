// FUN_1800e4340 @ 1800e4340 size 872
void FUN_1800e4340(undefined8 param_1,undefined4 param_2,undefined4 param_3,longlong param_4,
                  uint param_5,uint param_6,int param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  float fVar3;
  float fVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  float fVar12;
  undefined1 auVar13 [64];
  float fVar14;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  longlong local_110;
  ulonglong local_108;
  longlong local_100;
  ulonglong local_f8;
  undefined8 local_f0;
  byte local_e8 [8];
  ulonglong local_e0;
  longlong local_d8;
  longlong local_d0;
  undefined4 local_c8;
  char local_c4;
  undefined4 local_c0;
  undefined2 local_bc;
  undefined8 local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined8 uStack_a4;
  undefined4 local_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  
  local_114 = param_3;
  local_118 = param_2;
  local_f0 = param_1;
  local_11c = 0x3020100;
  uVar6 = (param_7 + 0x33U >> 0x10 ^ param_7 + 0x33U ^ 0x3d) * 9;
  uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
  uVar8 = (ulonglong)((uVar6 >> 0xf ^ uVar6) & 3);
  local_11c = CONCAT13(*(undefined1 *)((longlong)&local_11c + uVar8),0x20100);
  *(undefined1 *)((longlong)&local_11c + uVar8) = 3;
  uVar6 = (param_7 + 0x22U >> 0x10 ^ param_7 + 0x22U ^ 0x3d) * 9;
  uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
  uVar8 = (ulonglong)((uVar6 >> 0xf ^ uVar6) % 3);
  uVar5 = local_11c._2_1_;
  local_11c._0_3_ = CONCAT12(*(undefined1 *)((longlong)&local_11c + uVar8),(undefined2)local_11c);
  *(undefined1 *)((longlong)&local_11c + uVar8) = uVar5;
  uVar6 = (param_7 + 0x11U >> 0x10 ^ param_7 + 0x11U ^ 0x3d) * 9;
  uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
  uVar8 = (ulonglong)((uVar6 >> 0xf ^ uVar6) & 1);
  uVar5 = local_11c._1_1_;
  local_11c._0_2_ = CONCAT11(*(undefined1 *)((longlong)&local_11c + uVar8),(undefined1)local_11c);
  *(undefined1 *)((longlong)&local_11c + uVar8) = uVar5;
  uVar6 = (param_7 + 0x47U >> 0x10 ^ param_7 + 0x47U ^ 0x3d) * 9;
  uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
  lVar9 = (ulonglong)param_5 << 0x20;
  uVar8 = param_4 << 0x20;
  local_108 = uVar8 - 0x200000000;
  local_f8 = uVar8 + 0x300000000;
  local_110 = lVar9 + 0x300000000;
  local_100 = lVar9 + -0x200000000;
  uVar10 = param_7 + 0x65;
  uVar11 = 0;
  uStack_a4 = 0;
  local_b8 = 0;
  auVar13 = ZEXT1664(CONCAT412(DAT_1804fe928,
                               CONCAT48(DAT_1804fe928,CONCAT44(DAT_1804fe928,DAT_1804fe928))));
  fVar14 = 0.0;
  fVar12 = DAT_1804fe4e4;
  do {
    local_c4 = 0;
    local_c8 = 0;
    local_c0 = 0x3f800000;
    local_bc = 0xff00;
    uStack_a8 = (undefined4)((ulonglong)local_b8 >> 0x20);
    uStack_b0 = (undefined4)uStack_a4;
    uStack_ac = (undefined4)((ulonglong)uStack_a4 >> 0x20);
    local_9c = 1;
    local_98 = local_b8;
    uStack_90 = uStack_a4;
    uVar7 = (uVar10 >> 0x10 ^ uVar10 ^ 0x3d) * 9;
    uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
    uVar7 = uVar7 >> 0xf ^ uVar7;
    local_e8[0] = (char)uVar7 + (char)(uVar7 / 3) * -3 | 0x20;
    local_e0 = uVar8 | 0x80000000;
    local_d8 = lVar9 + 0x80000000;
    local_d0 = (ulonglong)param_6 << 0x20;
    switch(*(undefined1 *)((longlong)&local_11c + uVar11)) {
    case 0:
      local_d8 = local_100;
      break;
    case 1:
      local_e0 = local_f8;
      break;
    case 2:
      local_d8 = local_110;
      break;
    case 3:
      local_e0 = local_108;
    }
    fVar3 = (float)(longlong)((uVar8 | 0x80000000) - local_e0) * fVar12;
    fVar4 = (float)((lVar9 + 0x80000000) - local_d8) * fVar12;
    auVar1 = vandps_avx(auVar13._0_16_,ZEXT416((uint)fVar3));
    auVar2 = vandps_avx(auVar13._0_16_,ZEXT416((uint)fVar4));
    local_c4 = (fVar3 <= fVar14) * '\x02' + '\x01';
    if (auVar1._0_4_ <= auVar2._0_4_) {
      local_c4 = (fVar14 < fVar4) * '\x02';
    }
    FUN_1800e46d0(local_f0,local_118,local_114,local_e8);
    uVar11 = uVar11 + 1;
    uVar10 = uVar10 + 0x17;
  } while ((uVar6 >> 0xf ^ uVar6) % 3 + 1 != uVar11);
  return;
}
