// FUN_1804875c0 @ 1804875c0 size 1131
void FUN_1804875c0(undefined8 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                  int param_6,uint param_7,int param_8,undefined4 param_9,undefined4 param_10,
                  undefined4 param_11,float param_12)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [12];
  undefined1 in_ZMM3 [64];
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined4 local_c8;
  undefined1 local_c4 [12];
  undefined1 local_b8 [8];
  float local_b0;
  int local_a8;
  undefined8 local_a4;
  float local_9c;
  int local_98;
  undefined8 local_94;
  float local_8c;
  undefined4 local_88;
  undefined1 local_84 [68];
  
  auVar12 = in_ZMM3._4_12_;
  uVar3 = param_4 * 0x165667b1 + param_5 * 0x27d4eb2f + 0x554d99fd;
  uVar5 = (uVar3 >> 0xd ^ uVar3) * 0x4bf19f61;
  fVar14 = param_12;
  fVar15 = param_12;
  fVar16 = param_12;
  local_c8 = param_3;
  FUN_180484000(param_4,param_5,local_b8,local_84,param_9,param_10,param_11,param_12);
  uVar2 = local_c8;
  uVar3 = (uVar5 >> 0x10 ^ uVar5) + 1;
  uVar3 = (uVar3 >> 0x10 ^ uVar3 ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  fVar9 = (float)((uVar3 >> 0xf ^ uVar3) % 1000000) / DAT_1804fb780;
  fVar17 = fVar9 * DAT_1804fe55c;
  uVar3 = (uVar5 ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  auVar10._0_4_ = (float)((uVar3 >> 0xf ^ uVar3) % 0x14 + 0xa0);
  auVar10._4_12_ = auVar12;
  local_9c = fVar9 * DAT_1804fe558 + DAT_1804fe618;
  local_9c = local_9c + param_12 * (DAT_1804fe78c - local_9c);
  local_8c = (local_9c * DAT_1804fe530 + DAT_1804fe5a0 * local_b0) * DAT_1804fb6e8;
  local_98 = param_8 + param_6;
  local_a8 = param_6;
  auVar13._4_4_ = DAT_18052fb50;
  auVar13._0_4_ = DAT_18052fb50;
  auVar13._8_4_ = DAT_18052fb50;
  auVar13._12_4_ = DAT_18052fb50;
  auVar8 = vinsertps_avx(auVar13,auVar10,0x10);
  auVar6._0_4_ = fVar17 + auVar8._0_4_;
  auVar6._4_4_ = fVar17 + auVar8._4_4_;
  auVar6._8_4_ = fVar17 + auVar8._8_4_;
  auVar6._12_4_ = fVar17 + auVar8._12_4_;
  auVar11._8_8_ = 0;
  auVar11._0_8_ = DAT_18051baf0;
  auVar8 = vsubps_avx(auVar11,auVar6);
  auVar7._0_4_ = auVar6._0_4_ + param_12 * auVar8._0_4_;
  auVar7._4_4_ = auVar6._4_4_ + fVar14 * auVar8._4_4_;
  auVar7._8_4_ = auVar6._8_4_ + fVar15 * auVar8._8_4_;
  auVar7._12_4_ = auVar6._12_4_ + fVar16 * auVar8._12_4_;
  local_a4 = vmovlps_avx(auVar7);
  auVar8._0_4_ = (auVar7._0_4_ * DAT_1804fe530 + local_b8._0_4_ * DAT_1804fe5a0) * DAT_1804fb6e8;
  auVar8._4_4_ = (auVar7._4_4_ * DAT_1804fe530 + local_b8._4_4_ * DAT_1804fe5a0) * DAT_1804fb6e8;
  auVar8._8_4_ = (auVar7._8_4_ * DAT_1804fe530 + DAT_1804fe5a0 * 0.0) * DAT_1804fb6e8;
  auVar8._12_4_ = (auVar7._12_4_ * DAT_1804fe530 + DAT_1804fe5a0 * 0.0) * DAT_1804fb6e8;
  local_94 = vmovlps_avx(auVar8);
  local_88 = 0;
  auVar8 = vmaxss_avx(ZEXT416((uint)((float)param_7 * DAT_1804fe518)),ZEXT416((uint)DAT_1804fb290));
  fVar14 = auVar8._0_4_;
  auVar8 = vmaxss_avx(ZEXT416((uint)(fVar14 * DAT_1804fe5a0)),ZEXT416((uint)DAT_1804fb290));
  uVar18 = auVar8._0_4_;
  local_d8 = vmovlps_avx(ZEXT416((uint)DAT_1804fb290));
  local_d0 = 0xbf800000;
  iVar1 = param_6 + 1;
  uVar4 = (undefined4)(longlong)(fVar14 + fVar14);
  fVar17 = DAT_1804fb290;
  FUN_180487a30(local_c4,param_1,param_2,local_c8,&local_a8,param_4 + 1,param_5,iVar1,&local_d8,
                uVar18,uVar18,uVar4);
  local_d8 = vmovlps_avx(ZEXT416(DAT_1804fb3c0));
  local_d0 = 0xbf800000;
  FUN_180487a30(local_c4,param_1,param_2,uVar2,&local_a8,param_4,param_5,iVar1,&local_d8,uVar18,
                uVar18,uVar4);
  local_d8 = DAT_1804fb6a0;
  local_d0 = 0xbf800000;
  FUN_180487a30(local_c4,param_1,param_2,uVar2,&local_a8,param_4,param_5 + 1,iVar1,&local_d8,uVar18,
                uVar18,uVar4);
  local_d8 = DAT_180529fd0;
  local_d0 = 0xbf800000;
  FUN_180487a30(local_c4,param_1,param_2,uVar2,&local_a8,param_4,param_5,iVar1,&local_d8,uVar18,
                uVar18,uVar4);
  FUN_180488440(param_1,param_2,uVar2,&local_a8,param_4,param_5,param_6,fVar14,fVar14,
                (int)(longlong)(fVar14 + fVar17));
  return;
}
