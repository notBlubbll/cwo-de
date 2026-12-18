// FUN_1800ed010 @ 1800ed010 size 959
void FUN_1800ed010(undefined8 param_1,int param_2,int param_3,longlong param_4,uint param_5,
                  uint param_6)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  uint uVar4;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  float fVar15;
  undefined1 local_e8 [8];
  ulonglong local_e0;
  ulonglong local_d8;
  longlong local_d0;
  undefined4 local_c8;
  byte local_c4;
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
  ulonglong local_88;
  ulonglong local_80;
  ulonglong uVar5;
  ulonglong uVar10;
  
  if ((param_2 * 2 & 0xffffffeU) <= param_5) {
    if (((((((param_3 * 2 & 0xffffffeU) <= param_6) && (param_5 < param_2 * 0x20 + 0x20U >> 4)) &&
          (param_6 < param_3 * 0x20 + 0x20U >> 4)) &&
         ((lVar1 = (ulonglong)(param_5 - *(int *)(param_4 + 0x360)) +
                   (ulonglong)(param_6 - *(int *)(param_4 + 0x364)) * 6,
          *(char *)(param_4 + 0x15 + lVar1 * 0x18) == ' ' &&
          (lVar1 = param_4 + lVar1 * 0x18, (*(byte *)(lVar1 + 0xd) & 0xfe) != 2)))) &&
        ((*(char *)(lVar1 + 0x14) == '\0' &&
         ((*(char *)(lVar1 + 0x17) == '\0' && (*(char *)(lVar1 + 0xf) == '\0')))))) &&
       (*(char *)(lVar1 + 0xe) == '\0')) {
      uVar8 = param_6 << 4 | 4;
      uVar10 = (ulonglong)uVar8;
      uVar4 = param_5 << 4 | 2;
      uVar5 = (ulonglong)uVar4;
      FUN_180112830(local_e8,uVar5,uVar10);
      fVar11 = (float)FUN_180111db0(param_4,uVar4,uVar8,local_e8);
      fVar11 = fVar11 + DAT_1804fe5d4;
      auVar2 = vroundss_avx(ZEXT416((uint)fVar11),ZEXT416((uint)fVar11),9);
      local_c8 = 0;
      local_c0 = 0x3f800000;
      local_bc = 0xff00;
      uVar14 = 0;
      uVar13 = 0;
      uStack_b0 = 0;
      uStack_ac = 0;
      uStack_a8 = 0;
      uStack_a4 = 0;
      local_9c = 1;
      local_98 = 0;
      uStack_90 = 0;
      local_e8[0] = 0x5b;
      uVar4 = uVar8 * 0x27d4eb2f + uVar4 * 0x165667b1;
      uVar4 = (uVar4 >> 0xd ^ uVar4) * 0x4bf19f61;
      local_b8 = (ulonglong)(uVar4 >> 0x10 ^ uVar4);
      local_c4 = *(byte *)(lVar1 + 0x16) >> 6;
      fVar15 = 0.0;
      local_d0 = (longlong)auVar2._0_4_ << 0x20;
      if (fVar11 <= 0.0) {
        local_d0 = 0;
      }
      local_d8 = uVar10 << 0x20 | 0x80000000;
      local_e0 = uVar5 << 0x20 | 0x80000000;
      local_88 = uVar10;
      local_80 = uVar5;
      FUN_1800e46d0(param_1,param_2,param_3,local_e8);
      iVar9 = param_6 * 0x27d4eb2f + param_5 * 0x165667b1;
      uVar8 = 1;
      uVar4 = 4;
      fVar11 = DAT_1804fe5d4;
      do {
        iVar9 = iVar9 + -0x52e73c1;
        uVar3 = (uint)*(byte *)(lVar1 + 0x16) * 0xf890e97 + iVar9;
        uVar3 = (uVar3 >> 0xd ^ uVar3) * 0x4bf19f61;
        if ((uVar3 >> 0x10 ^ uVar3) % 100 < 0x4b) {
          uVar6 = uVar4 & 0xc | (uint)local_80;
          uVar7 = (uVar8 >> 2) * 7 + (int)local_88;
          FUN_180112830(local_e8,uVar6,uVar7);
          fVar12 = (float)FUN_180111db0(param_4,uVar6,uVar7,local_e8);
          fVar12 = fVar11 + fVar12;
          auVar2 = vroundss_avx(ZEXT416((uint)fVar12),ZEXT416((uint)fVar12),9);
          local_c8 = 0;
          local_c0 = 0x3f800000;
          local_bc = 0xff00;
          uStack_a8 = (undefined4)((ulonglong)uVar13 >> 0x20);
          uStack_b0 = (undefined4)uVar14;
          uStack_ac = (undefined4)((ulonglong)uVar14 >> 0x20);
          local_9c = 1;
          local_e8[0] = 0x5b;
          uVar3 = uVar7 * 0x27d4eb2f + uVar6 * 0x165667b1;
          uVar3 = (uVar3 >> 0xd ^ uVar3) * 0x4bf19f61;
          local_b8 = CONCAT44(uStack_a8,uVar3 >> 0x10 ^ uVar3);
          local_c4 = *(byte *)(lVar1 + 0x16) >> 6;
          local_d0 = (longlong)auVar2._0_4_ << 0x20;
          if (fVar12 <= fVar15) {
            local_d0 = 0;
          }
          local_d8 = (ulonglong)uVar7 << 0x20 | 0x80000000;
          local_e0 = (ulonglong)uVar6 << 0x20 | 0x80000000;
          uStack_a4 = uVar14;
          local_98 = uVar13;
          uStack_90 = uVar14;
          FUN_1800e46d0(param_1,param_2,param_3,local_e8);
        }
        uVar8 = uVar8 + 1;
        uVar4 = uVar4 + 4;
      } while (uVar8 != 8);
    }
  }
  return;
}
