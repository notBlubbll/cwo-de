// FUN_1800e57c0 @ 1800e57c0 size 1175
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800e57c0(undefined1 *param_1,longlong param_2,uint param_3,uint param_4,uint param_5)

{
  longlong lVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x14) = DAT_180501ad0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  if (param_3 < *(uint *)(param_2 + 0x360)) {
    return;
  }
  if (*(uint *)(param_2 + 0x368) <= param_3) {
    return;
  }
  if (param_4 < *(uint *)(param_2 + 0x364)) {
    return;
  }
  if (*(uint *)(param_2 + 0x36c) <= param_4) {
    return;
  }
  lVar1 = (ulonglong)(param_3 - *(uint *)(param_2 + 0x360)) +
          (ulonglong)(param_4 - *(uint *)(param_2 + 0x364)) * 6;
  bVar3 = *(byte *)(param_2 + 0xf + lVar1 * 0x18);
  if ((byte)(bVar3 - 0x11) < 4) {
    return;
  }
  lVar1 = param_2 + lVar1 * 0x18;
  if ((((byte)(bVar3 - 0x17) < 2) && ((byte)(*(byte *)(lVar1 + 0xb) - 1) < 0x40)) &&
     (uVar11 = (ulonglong)(*(byte *)(lVar1 + 0xb) - 1 >> 2),
     uVar9 = ((uint)*(byte *)(lVar1 + 0x16) * 0x1eef + (param_4 >> 6) +
             (uint)(byte)(&DAT_1805023d1)[uVar11 * 2] * 0x4273) * 0x27d4eb2f +
             ((uint)(byte)(&DAT_1805023d0)[uVar11 * 2] * 0x32cf + (param_3 >> 6)) * 0x165667b1,
     uVar9 = (uVar9 >> 0xd ^ uVar9) * 0x4bf19f61, uVar9 = (uVar9 >> 0x10 ^ uVar9) + 0x41524348,
     uVar9 = (uVar9 >> 0x10 ^ uVar9 ^ 0x3d) * 9, uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d,
     ((uVar9 >> 0xf ^ uVar9) & 3) == 0)) {
    return;
  }
  if (*(char *)(lVar1 + 0x15) == '\"') {
    return;
  }
  if ((bVar3 < 0x20) && ((0xe6000002U >> (bVar3 & 0x1f) & 1) != 0)) {
    return;
  }
  uVar9 = (uint)bVar3;
  if (7 < param_5) {
    return;
  }
  if (*(char *)(lVar1 + 0x15) == '#' && bVar3 == 0x1c) {
    return;
  }
  if ((*(byte *)(lVar1 + 0x10) >> (param_5 & 0x1f) & 1) == 0) {
    return;
  }
  if (uVar9 < 0x21) {
    iVar10 = 0xf;
    if ((0x111c1c000U >> ((ulonglong)uVar9 & 0x3f) & 1) != 0) goto LAB_1800e599e;
    if ((ulonglong)uVar9 == 10) {
      iVar10 = 0xc;
      goto LAB_1800e599e;
    }
  }
  iVar10 = 8;
LAB_1800e599e:
  uVar9 = 0;
  if (param_5 < 4) {
    uVar9 = *(ushort *)(lVar1 + 4) >> ((char)param_5 * '\x04' & 0x1fU) & 0xf;
  }
  iVar10 = uVar9 + 2 + (uint)*(ushort *)(lVar1 + 2) + iVar10 * param_5;
  cVar2 = FUN_180107b20(param_2,param_3,param_4,param_5,iVar10,1,1);
  if ((cVar2 != '\0') &&
     (uVar9 = param_3 * 0x65667b10 + (param_5 * 0xd + param_4 * 0x10) * 0x27d4eb2f + 0x151f628a,
     uVar5 = (uVar9 >> 0xd ^ uVar9) * 0x4bf19f61, uVar9 = (uVar5 ^ 0x3d) * 9,
     uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d, ((uVar9 >> 0xf ^ uVar9) & 3) == 0)) {
    uVar5 = uVar5 >> 0x10 ^ uVar5;
    auVar13._4_4_ = uVar5;
    auVar13._0_4_ = uVar5;
    auVar13._8_4_ = uVar5;
    auVar13._12_4_ = uVar5;
    auVar13 = vpaddd_avx(auVar13,_DAT_180501ae0);
    auVar12 = vpsrld_avx(auVar13,0x10);
    auVar16._4_4_ = DAT_1805019e0;
    auVar16._0_4_ = DAT_1805019e0;
    auVar16._8_4_ = DAT_1805019e0;
    auVar16._12_4_ = DAT_1805019e0;
    auVar12 = auVar13 ^ auVar16 ^ auVar12;
    auVar13 = vpslld_avx(auVar12,3);
    auVar13 = vpaddd_avx(auVar12,auVar13);
    auVar12 = vpsrld_avx(auVar13,4);
    auVar14._4_4_ = DAT_1805019e4;
    auVar14._0_4_ = DAT_1805019e4;
    auVar14._8_4_ = DAT_1805019e4;
    auVar14._12_4_ = DAT_1805019e4;
    auVar13 = vpmulld_avx(auVar12 ^ auVar13,auVar14);
    auVar12 = vpsrld_avx(auVar13,0xf);
    auVar15._4_4_ = DAT_1804fb6f8;
    auVar15._0_4_ = DAT_1804fb6f8;
    auVar15._8_4_ = DAT_1804fb6f8;
    auVar15._12_4_ = DAT_1804fb6f8;
    auVar13 = vpand_avx(auVar12 ^ auVar13,auVar15);
    auVar12 = vpcmpeqd_avx(auVar15,auVar15);
    auVar13 = vpsubd_avx(auVar13,auVar12);
    iVar8 = auVar13._4_4_;
    cVar2 = FUN_180107b20(param_2,param_3,param_4,param_5,iVar10,auVar13._0_4_,iVar8);
    if (cVar2 == '\0') {
      auVar12._4_4_ = DAT_180501af0;
      auVar12._0_4_ = DAT_180501af0;
      auVar12._8_4_ = DAT_180501af0;
      auVar12._12_4_ = DAT_180501af0;
      auVar13 = vpcmpeqd_avx(auVar13,auVar12);
      auVar13 = vpmovsxdq_avx(auVar13);
      uVar9 = vmovmskpd_avx(auVar13);
      if (uVar9 == 3) {
        bVar3 = FUN_180107b20(param_2,param_3,param_4,param_5,iVar10,2,1);
        bVar4 = FUN_180107b20(param_2,param_3,param_4,param_5,iVar10,1,2);
        if ((bVar3 & bVar4) == 1) {
          uVar9 = (uVar5 + 0x445 >> 0x10 ^ uVar5 + 0x445 ^ 0x3d) * 9;
          uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
          uVar9 = (uVar9 >> 0xf ^ uVar9) & 1;
          iVar8 = 2 - uVar9;
        }
        else {
          iVar8 = 1;
          if (bVar3 == 0) {
            iVar8 = bVar4 + 1;
          }
          uVar9 = (uint)bVar3;
        }
        iVar6 = uVar9 + 1;
      }
      else {
        iVar6 = 1;
        iVar7 = iVar8;
        if ((byte)((byte)uVar9 >> 1) != 0) {
          iVar7 = 1;
        }
        if ((uVar9 & 1) == 0) {
          iVar8 = iVar7;
        }
      }
    }
    else {
      iVar6 = auVar13._0_4_;
    }
    *param_1 = 1;
    *(uint *)(param_1 + 4) = param_3;
    *(uint *)(param_1 + 8) = param_4;
    *(uint *)(param_1 + 0xc) = param_5;
    *(int *)(param_1 + 0x10) = iVar10;
    *(int *)(param_1 + 0x14) = iVar6;
    *(int *)(param_1 + 0x18) = iVar8;
    *(uint *)(param_1 + 0x1c) = uVar5;
    uVar9 = (uVar5 + 0x4b1 >> 0x10 ^ uVar5 + 0x4b1 ^ 0x3d) * 9;
    uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
    *(uint *)(param_1 + 0x20) = uVar9 >> 0xf ^ uVar9;
  }
  return;
}


