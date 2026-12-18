=== FUN_180111000 @ 180111000  (size 1402) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180111000(undefined1 *param_1,float *param_2)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  ulonglong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 extraout_var [56];
  undefined1 auVar18 [64];
  undefined1 auVar19 [64];
  undefined1 auVar20 [64];
  undefined1 auVar21 [64];
  ulonglong local_44;
  float local_3c;
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];

  param_2[0] = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  switch(*param_1) {
  case 0:
    auVar15._4_4_ = DAT_1804e1290;
    auVar15._0_4_ = DAT_1804e1290;
    auVar15._8_4_ = DAT_1804e1290;
    auVar15._12_4_ = DAT_1804e1290;
    uVar4 = vmovlps_avx(auVar15);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 6.0;
    break;
  case 1:
    *(ulonglong *)param_2 = DAT_1804e7f90;
    param_2[2] = 3.0;
    break;
  case 2:
  case 0x1e:
    uVar4 = DAT_1804e8100;
    goto LAB_1801114be;
  case 3:
  case 0x41:
  case 0x42:
  case 0x49:
  case 0x4e:
  case 0x5a:
    *(ulonglong *)param_2 = DAT_1804e7f90;
    goto LAB_18011106b;
  case 4:
    auVar13._4_4_ = DAT_1804e1290;
    auVar13._0_4_ = DAT_1804e1290;
    auVar13._8_4_ = DAT_1804e1290;
    auVar13._12_4_ = DAT_1804e1290;
    goto LAB_180111424;
  case 5:
  case 6:
  case 7:
  case 8:
    *(ulonglong *)param_2 = DAT_1804e80e0;
    param_2[2] = 0.9;
    break;
  case 9:
    uVar4 = DAT_1804e80d0;
    goto LAB_180111330;
  case 10:
  case 0xb:
  case 0xc:
  case 0xe:
  case 0xf:
  case 0x10:
    uVar4 = DAT_1804e7f90;
    goto LAB_180111330;
  default:
    auVar6._4_4_ = DAT_1804e1290;
    auVar6._0_4_ = DAT_1804e1290;
    auVar6._8_4_ = DAT_1804e1290;
    auVar6._12_4_ = DAT_1804e1290;
    goto LAB_180111051;
  case 0x11:
  case 0x1d:
  case 0x23:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x4c:
  case 0x4d:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x57:
  case 0x58:
  case 0x59:
    auVar5._4_4_ = DAT_1804e1fd8;
    auVar5._0_4_ = DAT_1804e1fd8;
    auVar5._8_4_ = DAT_1804e1fd8;
    auVar5._12_4_ = DAT_1804e1fd8;
    goto LAB_180111067;
  case 0x12:
    auVar13._4_4_ = DAT_1804e1fc8;
    auVar13._0_4_ = DAT_1804e1fc8;
    auVar13._8_4_ = DAT_1804e1fc8;
    auVar13._12_4_ = DAT_1804e1fc8;
    goto LAB_180111424;
  case 0x13:
  case 0x15:
  case 0x19:
  case 0x1a:
  case 0x25:
  case 0x26:
  case 0x29:
  case 0x56:
  case 0x5b:
    auVar5._4_4_ = DAT_1804e1290;
    auVar5._0_4_ = DAT_1804e1290;
    auVar5._8_4_ = DAT_1804e1290;
    auVar5._12_4_ = DAT_1804e1290;
LAB_180111067:
    uVar4 = vmovlps_avx(auVar5);
    *(ulonglong *)param_2 = uVar4;
    goto LAB_18011106b;
  case 0x1b:
    auVar14._4_4_ = DAT_1804e1fd8;
    auVar14._0_4_ = DAT_1804e1fd8;
    auVar14._8_4_ = DAT_1804e1fd8;
    auVar14._12_4_ = DAT_1804e1fd8;
    uVar4 = vmovlps_avx(auVar14);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 0.5;
    break;
  case 0x1c:
    *(ulonglong *)param_2 = DAT_1804e80f0;
    param_2[2] = 6.0;
    break;
  case 0x1f:
  case 0x34:
    uVar4 = DAT_1804e7fb0;
LAB_180111330:
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 1.0;
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    auVar10._4_4_ = DAT_1804e80c0;
    auVar10._0_4_ = DAT_1804e80c0;
    auVar10._8_4_ = DAT_1804e80c0;
    auVar10._12_4_ = DAT_1804e80c0;
    uVar4 = vmovlps_avx(auVar10);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 0.99;
    break;
  case 0x24:
    *(ulonglong *)param_2 = DAT_1804e8000;
    goto LAB_18011106b;
  case 0x27:
    uVar4 = DAT_1804e7f90;
LAB_1801114be:
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 4.0;
    break;
  case 0x28:
    auVar13._4_4_ = DAT_1804e45bc;
    auVar13._0_4_ = DAT_1804e45bc;
    auVar13._8_4_ = DAT_1804e45bc;
    auVar13._12_4_ = DAT_1804e45bc;
LAB_180111424:
    uVar4 = vmovlps_avx(auVar13);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 3.0;
    break;
  case 0x2a:
    auVar9._4_4_ = DAT_1804e45bc;
    auVar9._0_4_ = DAT_1804e45bc;
    auVar9._8_4_ = DAT_1804e45bc;
    auVar9._12_4_ = DAT_1804e45bc;
    goto LAB_1801111fd;
  case 0x2b:
    *(ulonglong *)param_2 = DAT_1804e7fb0;
    goto LAB_18011106b;
  case 0x2c:
  case 0x2d:
  case 0x2e:
    *(ulonglong *)param_2 = DAT_1804e7fa0;
    param_2[2] = 1.125;
    break;
  case 0x3c:
    uVar4 = DAT_1804e7ff0;
    goto LAB_18011140b;
  case 0x3d:
    *(ulonglong *)param_2 = DAT_1804e7fe0;
    param_2[2] = 1.3;
    break;
  case 0x3e:
    *(ulonglong *)param_2 = DAT_1804e7fd0;
    param_2[2] = 1.7;
    break;
  case 0x3f:
    *(ulonglong *)param_2 = DAT_1804e7fc0;
    param_2[2] = 4.5;
    break;
  case 0x43:
  case 0x44:
  case 0x4b:
    auVar9._4_4_ = DAT_1804e1fd8;
    auVar9._0_4_ = DAT_1804e1fd8;
    auVar9._8_4_ = DAT_1804e1fd8;
    auVar9._12_4_ = DAT_1804e1fd8;
LAB_1801111fd:
    uVar4 = vmovlps_avx(auVar9);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 4.0;
    break;
  case 0x4a:
    *(ulonglong *)param_2 = DAT_1804e4660;
LAB_18011106b:
    param_2[2] = 2.0;
    break;
  case 0x5c:
    auVar16._4_4_ = DAT_1804e1290;
    auVar16._0_4_ = DAT_1804e1290;
    auVar16._8_4_ = DAT_1804e1290;
    auVar16._12_4_ = DAT_1804e1290;
    uVar4 = vmovlps_avx(auVar16);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 6.75;
    break;
  case 0x5d:
  case 0x5e:
    FUN_1801115a0(&local_44,*param_1,0,*(undefined4 *)(param_1 + 0x30));
    param_2[2] = local_3c;
    *(ulonglong *)param_2 = local_44;
    break;
  case 0x5f:
    auVar6._4_4_ = DAT_1804e1fc8;
    auVar6._0_4_ = DAT_1804e1fc8;
    auVar6._8_4_ = DAT_1804e1fc8;
    auVar6._12_4_ = DAT_1804e1fc8;
LAB_180111051:
    uVar4 = vmovlps_avx(auVar6);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 1.0;
    break;
  case 0x60:
    fVar3 = (float)FUN_180111580();
    fVar3 = fVar3 * DAT_1804e8010;
    goto LAB_180111529;
  case 0x61:
    fVar3 = (float)FUN_180111580();
    fVar3 = fVar3 * DAT_1804e4634;
    goto LAB_180111529;
  case 0x62:
    fVar3 = (float)FUN_180111580();
    fVar3 = fVar3 * DAT_1804e463c;
LAB_180111529:
    *(ulonglong *)param_2 = DAT_1804e48e0;
    param_2[2] = fVar3;
    break;
  case 99:
    auVar19._0_8_ = FUN_180111580();
    auVar19._8_56_ = extraout_var_01;
    auVar21 = ZEXT1664(auVar19._0_16_);
    auVar20._0_8_ = FUN_180111580(param_1);
    auVar20._8_56_ = extraout_var_02;
    auVar8 = vinsertps_avx(auVar20._0_16_,auVar21._0_16_,0x10);
    auVar17._0_4_ = auVar8._0_4_ * _DAT_1804e80b0;
    auVar17._4_4_ = auVar8._4_4_ * _UNK_1804e80b4;
    auVar17._8_4_ = auVar8._8_4_ * _UNK_1804e80b8;
    auVar17._12_4_ = auVar8._12_4_ * _UNK_1804e80bc;
    uVar4 = vmovlps_avx(auVar17);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 1.0;
    break;
  case 100:
    fVar2 = (float)FUN_180111580();
    fVar3 = fVar2 * DAT_1804e4628;
    *param_2 = fVar2 * DAT_1804e8064;
    param_2[1] = fVar3;
    param_2[2] = fVar3;
    break;
  case 0x65:
    fVar3 = (float)FUN_180111580();
    fVar3 = fVar3 * DAT_1804e8060;
    goto LAB_18011148b;
  case 0x66:
  case 0x67:
    fVar3 = (float)FUN_180111580();
    fVar3 = fVar3 * DAT_1804e4634;
LAB_18011148b:
    fVar2 = (float)FUN_180111580(param_1);
    *param_2 = fVar2 * DAT_1804e463c;
    param_2[1] = 1.0;
    param_2[2] = fVar3;
    break;
  case 0x68:
  case 0x69:
    fVar3 = (float)FUN_180111580();
    auVar8._0_4_ = fVar3 * _DAT_1804e8050;
    auVar8._4_4_ = fVar3 * _UNK_1804e8054;
    auVar8._8_4_ = fVar3 * _UNK_1804e8058;
    auVar8._12_4_ = fVar3 * _UNK_1804e805c;
    goto LAB_180111452;
  case 0x6a:
    fVar3 = (float)FUN_180111580();
    auVar8._0_4_ = fVar3 * _DAT_1804e8040;
    auVar8._4_4_ = fVar3 * _UNK_1804e8044;
    auVar8._8_4_ = fVar3 * _UNK_1804e8048;
    auVar8._12_4_ = fVar3 * _UNK_1804e804c;
    goto LAB_180111452;
  case 0x6b:
    fVar3 = (float)FUN_180111580();
    auVar8._0_4_ = fVar3 * _DAT_1804e8030;
    auVar8._4_4_ = fVar3 * _UNK_1804e8034;
    auVar8._8_4_ = fVar3 * _UNK_1804e8038;
    auVar8._12_4_ = fVar3 * _UNK_1804e803c;
    goto LAB_180111452;
  case 0x6c:
  case 0x6d:
  case 0x6e:
    fVar3 = (float)FUN_180111580();
    auVar8._0_4_ = fVar3 * _DAT_1804e8020;
    auVar8._4_4_ = fVar3 * _UNK_1804e8024;
    auVar8._8_4_ = fVar3 * _UNK_1804e8028;
    auVar8._12_4_ = fVar3 * _UNK_1804e802c;
    goto LAB_180111452;
  case 0x6f:
    fVar3 = (float)FUN_180111580();
    auVar8._0_4_ = fVar3 * _DAT_1804e8070;
    auVar8._4_4_ = fVar3 * _UNK_1804e8074;
    auVar8._8_4_ = fVar3 * _UNK_1804e8078;
    auVar8._12_4_ = fVar3 * _UNK_1804e807c;
    goto LAB_180111452;
  case 0x70:
    uVar4 = DAT_1804e4660;
LAB_18011140b:
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 1.6;
    break;
  case 0x71:
    fVar3 = (float)FUN_180111580();
    auVar21._0_8_ = FUN_180111580(param_1);
    auVar21._8_56_ = extraout_var;
    auVar21 = ZEXT1664(auVar21._0_16_);
    auVar18._0_8_ = FUN_180111580(param_1);
    auVar18._8_56_ = extraout_var_00;
    auVar8 = vinsertps_avx(auVar18._0_16_,auVar21._0_16_,0x10);
    auVar12._0_4_ = auVar8._0_4_ * _DAT_1804e80a0;
    auVar12._4_4_ = auVar8._4_4_ * _UNK_1804e80a4;
    auVar12._8_4_ = auVar8._8_4_ * _UNK_1804e80a8;
    auVar12._12_4_ = auVar8._12_4_ * _UNK_1804e80ac;
    uVar4 = vmovlps_avx(auVar12);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = fVar3;
    break;
  case 0x72:
    fVar2 = (float)FUN_180111580();
    fVar3 = fVar2 * DAT_1804e8010;
    auVar11._0_4_ = fVar2 * _DAT_1804e8090;
    auVar11._4_4_ = fVar2 * _UNK_1804e8094;
    auVar11._8_4_ = fVar2 * _UNK_1804e8098;
    auVar11._12_4_ = fVar2 * _UNK_1804e809c;
    uVar4 = vmovlps_avx(auVar11);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = fVar3;
    break;
  case 0x73:
    fVar3 = (float)FUN_180111580();
    auVar8._0_4_ = fVar3 * _DAT_1804e8080;
    auVar8._4_4_ = fVar3 * _UNK_1804e8084;
    auVar8._8_4_ = fVar3 * _UNK_1804e8088;
    auVar8._12_4_ = fVar3 * _UNK_1804e808c;
LAB_180111452:
    *param_2 = auVar8._0_4_;
    uVar1 = vmovlps_avx(auVar8);
    *(undefined8 *)(param_2 + 1) = uVar1;
  }
  if ((param_1[0x24] & 1) != 0) {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = *(ulonglong *)param_2;
    auVar8 = vshufps_avx(auVar7,auVar7,0xe1);
    uVar4 = vmovlps_avx(auVar8);
    *(ulonglong *)param_2 = uVar4;
  }
  return;
}

 (GhidraScript)
=== FUN_18010af70 @ 18010af70  (size 1013) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_18010af70(longlong param_1,ulonglong param_2,ulonglong param_3,longlong param_4,
                  longlong param_5,uint param_6,uint param_7,uint param_8,undefined8 *param_9)

{
  ulonglong uVar1;
  double dVar2;
  double dVar3;
  char cVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  longlong lVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined8 *puVar16;
  longlong local_f8;
  longlong local_f0;
  longlong local_e8;
  longlong local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  ulonglong uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uVar17;

  lVar13 = param_5;
  cVar4 = FUN_18010b370(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  if (cVar4 != '\0') {
    uVar14 = CONCAT44((int)((ulonglong)lVar13 >> 0x20),param_8);
    puVar16 = param_9;
    cVar4 = FUN_18010b6f0(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,param_4,uVar14,param_9);
    uVar17 = (undefined4)((ulonglong)puVar16 >> 0x20);
    uVar15 = (undefined4)((ulonglong)uVar14 >> 0x20);
    if (cVar4 != '\0') {
      FUN_180111000(param_9,&local_d8);
      auVar6._8_8_ = 0;
      auVar6._0_8_ = param_9[1];
      auVar8._8_8_ = 0;
      auVar8._0_8_ = DAT_1804e7f40;
      auVar6 = vunpcklps_avx(auVar6,auVar8);
      auVar9 = vsubpd_avx(auVar6,_DAT_1804e7f50);
      auVar6 = vshufpd_avx(auVar9,auVar9,1);
      dVar2 = (auVar6._0_8_ + auVar9._0_8_) * DAT_1804e7f60;
      auVar12._8_8_ = 0;
      auVar12._0_8_ = param_9[2];
      auVar6 = vunpcklps_avx(auVar12,auVar8);
      auVar9 = vsubpd_avx(auVar6,_DAT_1804e7f50);
      auVar6 = vshufpd_avx(auVar9,auVar9,1);
      dVar3 = (auVar6._0_8_ + auVar9._0_8_) * DAT_1804e7f60;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = (double)(float)local_d8 * DAT_1804e15c8 + dVar2 + DAT_1804e7f68;
      auVar6 = vroundsd_avx(auVar9,auVar9,9);
      local_e8 = (longlong)auVar6._0_8_;
      auVar10._8_8_ = 0;
      auVar10._0_8_ = (double)local_d8._4_4_ * DAT_1804e15c8 + dVar3 + DAT_1804e7f68;
      auVar6 = vroundsd_avx(auVar10,auVar10,9);
      lVar13 = *(longlong *)
                (&DAT_1804e7460 + (ulonglong)(*(byte *)((longlong)param_9 + 0x24) & 3) * 8);
      if ((int)lVar13 < 1) {
        auVar11._8_8_ = 0;
        auVar11._0_8_ = (dVar2 - (double)(float)local_d8 * DAT_1804e15c8) + DAT_1804e5030;
        auVar9 = vroundsd_avx(auVar11,auVar11,9);
        local_f8 = (longlong)auVar9._0_8_;
        if ((int)lVar13 < 0) {
          local_e8 = local_f8 + -1;
          local_f8 = local_f8 + -2;
        }
      }
      else {
        local_f8 = local_e8 + 1;
        local_e8 = local_e8 + 2;
      }
      local_e0 = (longlong)auVar6._0_8_;
      if ((int)((ulonglong)lVar13 >> 0x20) < 1) {
        auVar7._8_8_ = 0;
        auVar7._0_8_ = (dVar3 - (double)local_d8._4_4_ * DAT_1804e15c8) + DAT_1804e5030;
        auVar6 = vroundsd_avx(auVar7,auVar7,9);
        local_f0 = (longlong)auVar6._0_8_;
        if (lVar13 < 0) {
          local_e0 = local_f0 + -1;
          local_f0 = local_f0 + -2;
        }
      }
      else {
        local_f0 = local_e0 + 1;
        local_e0 = local_e0 + 2;
      }
      uVar5 = *(ushort *)(param_4 + 0x18) >> ((char)param_8 * '\x04' & 0x1fU) & 0xf;
      if (3 < param_8) {
        uVar5 = 0;
      }
      cVar4 = FUN_1801045e0(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_f8,
                            CONCAT44(uVar15,uVar5 + *(int *)(param_4 + 0x14) * param_8 +
                                                    *(int *)(param_4 + 8)),CONCAT44(uVar17,4));
      if (cVar4 == '\0') {
        return false;
      }
      uVar1 = *(ulonglong *)
               (((param_3 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) *
                *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x8b058 +
               ((param_2 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
               *(longlong *)(param_1 + 0xb0));
      local_d8 = *param_9;
      uStack_d0 = param_9[1];
      uStack_c8 = param_9[2];
      uStack_c0 = param_9[3];
      local_b8 = param_9[4];
      uStack_b0 = param_9[5];
      uStack_a8 = param_9[6];
      uStack_a0 = param_9[7];
      local_98 = param_9[8];
      uStack_90 = param_9[9];
      uStack_88 = param_9[10];
      uStack_80 = param_9[0xb];
      if ((char)local_d8 == 'r') {
        uVar5 = ((uint)*(byte *)(param_5 + 0xb) * 0x23d8 + (param_7 >> 6)) * 0x27d4eb2f +
                ((uint)*(byte *)(param_5 + 0x16) * 0x3f1 + (param_6 >> 6)) * 0x165667b1;
        uVar5 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
        uVar5 = (param_7 * 0x26b + param_6) * 0x27d4eb2f +
                (param_8 * -0x61c88647 + (uVar5 >> 0x10 ^ uVar5)) * 0x165667b1;
        uVar5 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
        uVar5 = (uVar5 >> 0x10 ^ uVar5) * 0x165667b1 + 0x117567c5;
        uVar5 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
        uStack_a8 = CONCAT44(param_8 + 1,uVar5 >> 0x10 ^ uVar5) | 0x4a53000000000000;
      }
      FUN_1800e45e0(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_d8);
      return uVar1 < *(ulonglong *)
                      (((param_3 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) *
                       *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x8b058 +
                      ((param_2 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                      *(longlong *)(param_1 + 0xb0));
    }
  }
  return false;
}

 (GhidraScript)