// FUN_1800ebc50 @ 1800ebc50 size 2006
void FUN_1800ebc50(undefined8 param_1,int param_2,int param_3,longlong param_4,uint param_5,
                  uint param_6)

{
  longlong lVar1;
  longlong lVar2;
  ushort uVar3;
  undefined1 auVar4 [16];
  byte bVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  undefined1 auVar15 [64];
  undefined1 auVar16 [64];
  undefined1 auVar17 [64];
  undefined1 auVar18 [64];
  float fVar19;
  uint in_stack_ffffffffffffff20;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined1 local_a8 [8];
  longlong local_a0;
  undefined8 local_98;
  int local_90;
  undefined8 local_8c;
  undefined4 local_84;
  int local_80;
  undefined8 local_7c;
  undefined8 local_74;
  uint local_6c;
  undefined1 local_68;
  undefined8 local_60;
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  
  if (((((uint)(param_2 * 0x20) >> 4 <= param_5) && ((uint)(param_3 * 0x20) >> 4 <= param_6)) &&
      (param_5 < param_2 * 0x20 + 0x20U >> 4)) && (param_6 < param_3 * 0x20 + 0x20U >> 4)) {
    lVar1 = (ulonglong)(param_5 - *(int *)(param_4 + 0x360)) +
            (ulonglong)(param_6 - *(int *)(param_4 + 0x364)) * 6;
    lVar2 = param_4 + lVar1 * 0x18;
    uVar10 = param_5 << 4;
    uVar9 = param_6 << 4;
    local_98 = param_1;
    if (*(char *)(param_4 + 0x15 + lVar1 * 0x18) == ' ') {
      FUN_180112830(&local_90,uVar10 | 8,uVar9 | 8);
      local_a0 = param_4;
      fVar14 = (float)FUN_180111db0(param_4,uVar10 | 8,uVar9 | 8,&local_90);
      fVar14 = fVar14 + DAT_1804fe5d4;
      iVar12 = 0;
      fVar19 = 0.0;
      auVar4 = vroundss_avx(ZEXT416((uint)fVar14),ZEXT416((uint)fVar14),9);
      iVar11 = (int)(longlong)auVar4._0_4_;
      if (fVar14 <= 0.0) {
        iVar11 = iVar12;
      }
      local_8c = DAT_180501d00;
      local_84 = 0x42fa0000;
      local_80 = iVar11 + 0xd;
      local_7c = DAT_180501d10;
      local_74 = 0x543340000;
      uVar7 = param_6 * 0x27d4eb2f + param_5 * 0x165667b1;
      local_6c = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
      local_6c = local_6c >> 0x10 ^ local_6c;
      local_68 = 6;
      local_60 = 0;
      iVar13 = iVar11 + 0xc;
      local_90 = iVar11;
      if ((*(byte *)(lVar2 + 0x17) & 1) == 0) {
        uVar9 = uVar9 | 7;
        FUN_180112830(local_a8,uVar10,uVar9);
        auVar15._0_8_ = FUN_180111db0(local_a0,uVar10,uVar9,local_a8);
        uVar8 = local_98;
        auVar15._8_56_ = extraout_var;
        auVar4 = vroundss_avx(auVar15._0_16_,auVar15._0_16_,9);
        iVar6 = (int)(longlong)auVar4._0_4_;
        if ((float)auVar15._0_8_ <= fVar19) {
          iVar6 = iVar12;
        }
        FUN_180110440(local_98,param_2,param_3,&local_90,uVar10,uVar9,iVar6,3,3,iVar13 - iVar6);
        uVar7 = uVar10 | 0xd;
        FUN_180112830(local_a8,uVar7,uVar9);
        auVar16._0_8_ = FUN_180111db0(local_a0,uVar7,uVar9,local_a8);
        auVar16._8_56_ = extraout_var_00;
        auVar4 = vroundss_avx(auVar16._0_16_,auVar16._0_16_,9);
        iVar12 = (int)(longlong)auVar4._0_4_;
        if ((float)auVar16._0_8_ <= fVar19) {
          iVar12 = 0;
        }
        FUN_180110440(uVar8,param_2,param_3,&local_90,uVar7,uVar9,iVar12,3,3,iVar13 - iVar12);
        FUN_180110440(uVar8,param_2,param_3,&local_90,uVar10,uVar9,iVar11 + 10,0x10,3,3);
        FUN_180110440(uVar8,param_2,param_3,&local_90,uVar10 | 3,uVar9,iVar11 + 7,1,3,3);
        FUN_180110440(uVar8,param_2,param_3,&local_90,uVar10 | 0xc,uVar9,iVar11 + 7,1,3,3);
        FUN_180110440(uVar8,param_2,param_3,&local_90,uVar10 | 4,uVar9,iVar11 + 8,1,3,2);
        FUN_180110440(uVar8,param_2,param_3,&local_90,uVar10 | 0xb,uVar9,iVar11 + 8,1,3,2);
        FUN_180110440(uVar8,param_2,param_3,&local_90,uVar10 | 5,uVar9,iVar11 + 9,1,3,1);
        uVar10 = uVar10 | 10;
        uVar21 = 3;
        uVar20 = 1;
      }
      else {
        uVar10 = uVar10 | 7;
        FUN_180112830(local_a8,uVar10,uVar9);
        auVar17._0_8_ = FUN_180111db0(local_a0,uVar10,uVar9,local_a8);
        uVar8 = local_98;
        auVar17._8_56_ = extraout_var_01;
        auVar4 = vroundss_avx(auVar17._0_16_,auVar17._0_16_,9);
        iVar6 = (int)(longlong)auVar4._0_4_;
        if ((float)auVar17._0_8_ <= fVar19) {
          iVar6 = iVar12;
        }
        FUN_180110440(local_98,param_2,param_3,&local_90,uVar10,uVar9,iVar6,3,3,iVar13 - iVar6);
        uVar7 = uVar9 | 0xd;
        FUN_180112830(local_a8,uVar10,uVar7);
        auVar18._0_8_ = FUN_180111db0(local_a0,uVar10,uVar7,local_a8);
        auVar18._8_56_ = extraout_var_02;
        auVar4 = vroundss_avx(auVar18._0_16_,auVar18._0_16_,9);
        iVar12 = (int)(longlong)auVar4._0_4_;
        if ((float)auVar18._0_8_ <= fVar19) {
          iVar12 = 0;
        }
        FUN_180110440(uVar8,param_2,param_3,&local_90,uVar10,uVar7,iVar12,3,3,iVar13 - iVar12);
        FUN_180110440(uVar8,param_2,param_3,&local_90,uVar10,uVar9,iVar11 + 10,3,0x10,3);
        FUN_180110440(uVar8,param_2,param_3,&local_90,uVar10,uVar9 | 3,iVar11 + 7,3,1,3);
        FUN_180110440(uVar8,param_2,param_3,&local_90,uVar10,uVar9 | 0xc,iVar11 + 7,3,1,3);
        FUN_180110440(uVar8,param_2,param_3,&local_90,uVar10,uVar9 | 4,iVar11 + 8,3,1,2);
        FUN_180110440(uVar8,param_2,param_3,&local_90,uVar10,uVar9 | 0xb,iVar11 + 8,3,1,2);
        FUN_180110440(uVar8,param_2,param_3,&local_90,uVar10,uVar9 | 5,iVar11 + 9,3,1,1);
        uVar9 = uVar9 | 10;
        uVar21 = 1;
        uVar20 = 3;
      }
      iVar11 = iVar11 + 9;
      uVar22 = 1;
    }
    else {
      uVar3 = *(ushort *)(lVar2 + 2);
      FUN_1800ec430(&local_90,param_5,param_6,lVar2,uVar3 + 2,in_stack_ffffffffffffff20 & 0xffffff00
                   );
      bVar5 = *(byte *)(lVar2 + 0x17);
      if ((bVar5 & 1) != 0) {
        FUN_180110440(local_98,param_2,param_3,&local_90,uVar10 | 7,uVar9,uVar3 + 0xc,3,0x10,3);
        bVar5 = *(byte *)(lVar2 + 0x17);
      }
      if ((bVar5 & 2) == 0) {
        return;
      }
      uVar9 = uVar9 | 7;
      iVar11 = uVar3 + 0xc;
      uVar22 = 3;
      uVar21 = 3;
      uVar20 = 0x10;
      uVar8 = local_98;
    }
    FUN_180110440(uVar8,param_2,param_3,&local_90,uVar10,uVar9,iVar11,uVar20,uVar21,uVar22);
  }
  return;
}
