// FUN_180113c80 @ 180113c80 size 1402
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180113c80(undefined1 *param_1,float *param_2)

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
  undefined1 auVar18 [64];
  undefined1 auVar19 [64];
  undefined1 auVar20 [64];
  undefined1 auVar21 [64];
  ulonglong local_44;
  float local_3c;
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  
  param_2[0] = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  switch(*param_1) {
  case 0:
    auVar15._4_4_ = DAT_1804fb290;
    auVar15._0_4_ = DAT_1804fb290;
    auVar15._8_4_ = DAT_1804fb290;
    auVar15._12_4_ = DAT_1804fb290;
    uVar4 = vmovlps_avx(auVar15);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 6.0;
    break;
  case 1:
    *(ulonglong *)param_2 = DAT_1805020f0;
    param_2[2] = 3.0;
    break;
  case 2:
  case 0x1e:
    uVar4 = DAT_180502260;
    goto LAB_18011413e;
  case 3:
  case 0x41:
  case 0x42:
  case 0x49:
  case 0x4e:
  case 0x5a:
    *(ulonglong *)param_2 = DAT_1805020f0;
    goto LAB_180113ceb;
  case 4:
    auVar13._4_4_ = DAT_1804fb290;
    auVar13._0_4_ = DAT_1804fb290;
    auVar13._8_4_ = DAT_1804fb290;
    auVar13._12_4_ = DAT_1804fb290;
    goto LAB_1801140a4;
  case 5:
  case 6:
  case 7:
  case 8:
    *(ulonglong *)param_2 = DAT_180502240;
    param_2[2] = 0.9;
    break;
  case 9:
    uVar4 = DAT_180502230;
    goto LAB_180113fb0;
  case 10:
  case 0xb:
  case 0xc:
  case 0xe:
  case 0xf:
  case 0x10:
    uVar4 = DAT_1805020f0;
    goto LAB_180113fb0;
  default:
    auVar6._4_4_ = DAT_1804fb290;
    auVar6._0_4_ = DAT_1804fb290;
    auVar6._8_4_ = DAT_1804fb290;
    auVar6._12_4_ = DAT_1804fb290;
    goto LAB_180113cd1;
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
    auVar5._4_4_ = DAT_1804fbfd8;
    auVar5._0_4_ = DAT_1804fbfd8;
    auVar5._8_4_ = DAT_1804fbfd8;
    auVar5._12_4_ = DAT_1804fbfd8;
    goto LAB_180113ce7;
  case 0x12:
    auVar13._4_4_ = DAT_1804fbfc8;
    auVar13._0_4_ = DAT_1804fbfc8;
    auVar13._8_4_ = DAT_1804fbfc8;
    auVar13._12_4_ = DAT_1804fbfc8;
    goto LAB_1801140a4;
  case 0x13:
  case 0x15:
  case 0x19:
  case 0x1a:
  case 0x25:
  case 0x26:
  case 0x29:
  case 0x56:
  case 0x5b:
    auVar5._4_4_ = DAT_1804fb290;
    auVar5._0_4_ = DAT_1804fb290;
    auVar5._8_4_ = DAT_1804fb290;
    auVar5._12_4_ = DAT_1804fb290;
LAB_180113ce7:
    uVar4 = vmovlps_avx(auVar5);
    *(ulonglong *)param_2 = uVar4;
    goto LAB_180113ceb;
  case 0x1b:
    auVar14._4_4_ = DAT_1804fbfd8;
    auVar14._0_4_ = DAT_1804fbfd8;
    auVar14._8_4_ = DAT_1804fbfd8;
    auVar14._12_4_ = DAT_1804fbfd8;
    uVar4 = vmovlps_avx(auVar14);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 0.5;
    break;
  case 0x1c:
    *(ulonglong *)param_2 = DAT_180502250;
    param_2[2] = 6.0;
    break;
  case 0x1f:
  case 0x34:
    uVar4 = DAT_180502110;
LAB_180113fb0:
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 1.0;
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    auVar9._4_4_ = DAT_180502220;
    auVar9._0_4_ = DAT_180502220;
    auVar9._8_4_ = DAT_180502220;
    auVar9._12_4_ = DAT_180502220;
    uVar4 = vmovlps_avx(auVar9);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 0.99;
    break;
  case 0x24:
    *(ulonglong *)param_2 = DAT_180502160;
    goto LAB_180113ceb;
  case 0x27:
    uVar4 = DAT_1805020f0;
LAB_18011413e:
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 4.0;
    break;
  case 0x28:
    auVar13._4_4_ = DAT_1804fe5dc;
    auVar13._0_4_ = DAT_1804fe5dc;
    auVar13._8_4_ = DAT_1804fe5dc;
    auVar13._12_4_ = DAT_1804fe5dc;
LAB_1801140a4:
    uVar4 = vmovlps_avx(auVar13);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 3.0;
    break;
  case 0x2a:
    auVar8._4_4_ = DAT_1804fe5dc;
    auVar8._0_4_ = DAT_1804fe5dc;
    auVar8._8_4_ = DAT_1804fe5dc;
    auVar8._12_4_ = DAT_1804fe5dc;
    goto LAB_180113e7d;
  case 0x2b:
    *(ulonglong *)param_2 = DAT_180502110;
    goto LAB_180113ceb;
  case 0x2c:
  case 0x2d:
  case 0x2e:
    *(ulonglong *)param_2 = DAT_180502100;
    param_2[2] = 1.125;
    break;
  case 0x3c:
    uVar4 = DAT_180502150;
    goto LAB_18011408b;
  case 0x3d:
    *(ulonglong *)param_2 = DAT_180502140;
    param_2[2] = 1.3;
    break;
  case 0x3e:
    *(ulonglong *)param_2 = DAT_180502130;
    param_2[2] = 1.7;
    break;
  case 0x3f:
    *(ulonglong *)param_2 = DAT_180502120;
    param_2[2] = 4.5;
    break;
  case 0x43:
  case 0x44:
  case 0x4b:
    auVar8._4_4_ = DAT_1804fbfd8;
    auVar8._0_4_ = DAT_1804fbfd8;
    auVar8._8_4_ = DAT_1804fbfd8;
    auVar8._12_4_ = DAT_1804fbfd8;
LAB_180113e7d:
    uVar4 = vmovlps_avx(auVar8);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 4.0;
    break;
  case 0x4a:
    *(ulonglong *)param_2 = DAT_1804fe680;
LAB_180113ceb:
    param_2[2] = 2.0;
    break;
  case 0x5c:
    auVar16._4_4_ = DAT_1804fb290;
    auVar16._0_4_ = DAT_1804fb290;
    auVar16._8_4_ = DAT_1804fb290;
    auVar16._12_4_ = DAT_1804fb290;
    uVar4 = vmovlps_avx(auVar16);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 6.75;
    break;
  case 0x5d:
  case 0x5e:
    FUN_180114220(&local_44,*param_1,0,*(undefined4 *)(param_1 + 0x30));
    param_2[2] = local_3c;
    *(ulonglong *)param_2 = local_44;
    break;
  case 0x5f:
    auVar6._4_4_ = DAT_1804fbfc8;
    auVar6._0_4_ = DAT_1804fbfc8;
    auVar6._8_4_ = DAT_1804fbfc8;
    auVar6._12_4_ = DAT_1804fbfc8;
LAB_180113cd1:
    uVar4 = vmovlps_avx(auVar6);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 1.0;
    break;
  case 0x60:
    fVar3 = (float)FUN_180114200();
    fVar3 = fVar3 * DAT_180502170;
    goto LAB_1801141a9;
  case 0x61:
    fVar3 = (float)FUN_180114200();
    fVar3 = fVar3 * DAT_1804fe654;
    goto LAB_1801141a9;
  case 0x62:
    fVar3 = (float)FUN_180114200();
    fVar3 = fVar3 * DAT_1804fe65c;
LAB_1801141a9:
    *(ulonglong *)param_2 = DAT_1804fe900;
    param_2[2] = fVar3;
    break;
  case 99:
    auVar20._0_8_ = FUN_180114200();
    auVar20._8_56_ = extraout_var_01;
    auVar11 = auVar20._0_16_;
    auVar21._0_8_ = FUN_180114200(param_1);
    auVar21._8_56_ = extraout_var_02;
    auVar11 = vinsertps_avx(auVar21._0_16_,auVar11,0x10);
    auVar17._0_4_ = auVar11._0_4_ * _DAT_180502210;
    auVar17._4_4_ = auVar11._4_4_ * _UNK_180502214;
    auVar17._8_4_ = auVar11._8_4_ * _UNK_180502218;
    auVar17._12_4_ = auVar11._12_4_ * _UNK_18050221c;
    uVar4 = vmovlps_avx(auVar17);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 1.0;
    break;
  case 100:
    fVar2 = (float)FUN_180114200();
    fVar3 = fVar2 * DAT_1804fe648;
    *param_2 = fVar2 * DAT_1805021c4;
    param_2[1] = fVar3;
    param_2[2] = fVar3;
    break;
  case 0x65:
    fVar3 = (float)FUN_180114200();
    fVar3 = fVar3 * DAT_1805021c0;
    goto LAB_18011410b;
  case 0x66:
  case 0x67:
    fVar3 = (float)FUN_180114200();
    fVar3 = fVar3 * DAT_1804fe654;
LAB_18011410b:
    fVar2 = (float)FUN_180114200(param_1);
    *param_2 = fVar2 * DAT_1804fe65c;
    param_2[1] = 1.0;
    param_2[2] = fVar3;
    break;
  case 0x68:
  case 0x69:
    fVar3 = (float)FUN_180114200();
    auVar11._0_4_ = fVar3 * _DAT_1805021b0;
    auVar11._4_4_ = fVar3 * _UNK_1805021b4;
    auVar11._8_4_ = fVar3 * _UNK_1805021b8;
    auVar11._12_4_ = fVar3 * _UNK_1805021bc;
    goto LAB_1801140d2;
  case 0x6a:
    fVar3 = (float)FUN_180114200();
    auVar11._0_4_ = fVar3 * _DAT_1805021a0;
    auVar11._4_4_ = fVar3 * _UNK_1805021a4;
    auVar11._8_4_ = fVar3 * _UNK_1805021a8;
    auVar11._12_4_ = fVar3 * _UNK_1805021ac;
    goto LAB_1801140d2;
  case 0x6b:
    fVar3 = (float)FUN_180114200();
    auVar11._0_4_ = fVar3 * _DAT_180502190;
    auVar11._4_4_ = fVar3 * _UNK_180502194;
    auVar11._8_4_ = fVar3 * _UNK_180502198;
    auVar11._12_4_ = fVar3 * _UNK_18050219c;
    goto LAB_1801140d2;
  case 0x6c:
  case 0x6d:
  case 0x6e:
    fVar3 = (float)FUN_180114200();
    auVar11._0_4_ = fVar3 * _DAT_180502180;
    auVar11._4_4_ = fVar3 * _UNK_180502184;
    auVar11._8_4_ = fVar3 * _UNK_180502188;
    auVar11._12_4_ = fVar3 * _UNK_18050218c;
    goto LAB_1801140d2;
  case 0x6f:
    fVar3 = (float)FUN_180114200();
    auVar11._0_4_ = fVar3 * _DAT_1805021d0;
    auVar11._4_4_ = fVar3 * _UNK_1805021d4;
    auVar11._8_4_ = fVar3 * _UNK_1805021d8;
    auVar11._12_4_ = fVar3 * _UNK_1805021dc;
    goto LAB_1801140d2;
  case 0x70:
    uVar4 = DAT_1804fe680;
LAB_18011408b:
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 1.6;
    break;
  case 0x71:
    fVar3 = (float)FUN_180114200();
    auVar18._0_8_ = FUN_180114200(param_1);
    auVar18._8_56_ = extraout_var;
    auVar11 = auVar18._0_16_;
    auVar19._0_8_ = FUN_180114200(param_1);
    auVar19._8_56_ = extraout_var_00;
    auVar11 = vinsertps_avx(auVar19._0_16_,auVar11,0x10);
    auVar12._0_4_ = auVar11._0_4_ * _DAT_180502200;
    auVar12._4_4_ = auVar11._4_4_ * _UNK_180502204;
    auVar12._8_4_ = auVar11._8_4_ * _UNK_180502208;
    auVar12._12_4_ = auVar11._12_4_ * _UNK_18050220c;
    uVar4 = vmovlps_avx(auVar12);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = fVar3;
    break;
  case 0x72:
    fVar2 = (float)FUN_180114200();
    fVar3 = fVar2 * DAT_180502170;
    auVar10._0_4_ = fVar2 * _DAT_1805021f0;
    auVar10._4_4_ = fVar2 * _UNK_1805021f4;
    auVar10._8_4_ = fVar2 * _UNK_1805021f8;
    auVar10._12_4_ = fVar2 * _UNK_1805021fc;
    uVar4 = vmovlps_avx(auVar10);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = fVar3;
    break;
  case 0x73:
    fVar3 = (float)FUN_180114200();
    auVar11._0_4_ = fVar3 * _DAT_1805021e0;
    auVar11._4_4_ = fVar3 * _UNK_1805021e4;
    auVar11._8_4_ = fVar3 * _UNK_1805021e8;
    auVar11._12_4_ = fVar3 * _UNK_1805021ec;
LAB_1801140d2:
    *param_2 = auVar11._0_4_;
    uVar1 = vmovlps_avx(auVar11);
    *(undefined8 *)(param_2 + 1) = uVar1;
  }
  if ((param_1[0x24] & 1) != 0) {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = *(ulonglong *)param_2;
    auVar11 = vshufps_avx(auVar7,auVar7,0xe1);
    uVar4 = vmovlps_avx(auVar11);
    *(ulonglong *)param_2 = uVar4;
  }
  return;
}
