// FUN_18038e8a0 @ 18038e8a0 size 796
// from cwo-tgen-road-network-decompile-2026-12-02 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
 (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_18038e8a0(uint param_1,uint param_2,char *param_3)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 local_28 [16];
  uint uVar6;
  uint uVar7;
  
  auVar10._4_4_ = DAT_1804e8220;
  auVar10._0_4_ = DAT_1804e8220;
  auVar10._8_4_ = DAT_1804e8220;
  auVar10._12_4_ = DAT_1804e8220;
  auVar9 = vpmulld_avx(ZEXT416(param_1),auVar10);
  auVar12._4_4_ = DAT_1804e8224;
  auVar12._0_4_ = DAT_1804e8224;
  auVar12._8_4_ = DAT_1804e8224;
  auVar12._12_4_ = DAT_1804e8224;
  auVar10 = vpmulld_avx(ZEXT416(param_2),auVar12);
  auVar9 = vpaddd_avx(auVar10,auVar9);
  auVar9._4_4_ = auVar9._0_4_;
  auVar9._8_4_ = auVar9._0_4_;
  auVar9._12_4_ = auVar9._0_4_;
  auVar9 = vpaddd_avx(auVar9,_DAT_180510260);
  auVar10 = vpsrld_avx(auVar9,0xd);
  auVar11._4_4_ = DAT_1804e7c00;
  auVar11._0_4_ = DAT_1804e7c00;
  auVar11._8_4_ = DAT_1804e7c00;
  auVar11._12_4_ = DAT_1804e7c00;
  auVar9 = vpmulld_avx(auVar10 ^ auVar9,auVar11);
  local_28 = vpsrld_avx(auVar9,0x10);
  local_28 = local_28 ^ auVar9;
  uVar3 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0xf4872ae4;
  uVar3 = (uVar3 >> 0xd ^ uVar3) * 0x4bf19f61;
  cVar1 = *param_3;
  uVar5 = local_28._4_4_;
  uVar6 = local_28._8_4_;
  uVar7 = local_28._12_4_;
  if (0x22 < (uVar3 >> 0x10 ^ uVar3) % 100) {
    uVar3 = 0xffffffff;
    bVar2 = 1;
    if ((cVar1 != '\0') && (param_3[1] == '\x01')) {
      bVar2 = param_3[2] ^ 1;
      uVar3 = -(uint)bVar2;
    }
    if ((((param_3[3] == '\x01') && (param_3[4] == '\x01')) && (param_3[5] == '\x01')) &&
       ((bVar2 != 0 || (uVar5 < *(uint *)(local_28 + (ulonglong)uVar3 * 4))))) {
      uVar3 = 1;
    }
    if (((param_3[6] == '\x01') && (param_3[7] == '\x01')) &&
       ((param_3[8] == '\x01' &&
        ((uVar3 == 0xffffffff || (uVar6 < *(uint *)(local_28 + (ulonglong)uVar3 * 4))))))) {
      uVar3 = 2;
    }
    if (((param_3[9] == '\x01') && (param_3[10] == '\x01')) && (param_3[0xb] == '\x01')) {
      if ((uVar3 == 0xffffffff) || (uVar7 < *(uint *)(local_28 + (ulonglong)uVar3 * 4))) {
        uVar3 = 3;
      }
    }
    else if (uVar3 == 0xffffffff) {
      return 0;
    }
    return 1 << ((byte)uVar3 & 0x1f);
  }
  uVar3 = 0xffffffff;
  bVar2 = 1;
  if ((cVar1 != '\0') && (param_3[1] == '\x01')) {
    bVar2 = param_3[2] ^ 1;
    uVar3 = -(uint)bVar2;
  }
  if ((((param_3[3] == '\x01') && (param_3[4] == '\x01')) && (param_3[5] == '\x01')) &&
     ((bVar2 != 0 || (uVar5 < *(uint *)(local_28 + (ulonglong)uVar3 * 4))))) {
    uVar3 = 1;
  }
  if (((param_3[6] == '\x01') && (param_3[7] == '\x01')) &&
     ((param_3[8] == '\x01' &&
      ((uVar3 == 0xffffffff || (uVar6 < *(uint *)(local_28 + (ulonglong)uVar3 * 4))))))) {
    uVar3 = 2;
  }
  if (((param_3[9] == '\x01') && (param_3[10] == '\x01')) && (param_3[0xb] == '\x01')) {
    if ((uVar3 == 0xffffffff) || (uVar7 < *(uint *)(local_28 + (ulonglong)uVar3 * 4))) {
      uVar3 = 3;
    }
  }
  else if (uVar3 == 0xffffffff) {
    return 0;
  }
  uVar4 = 1 << ((byte)uVar3 & 0x1f);
  uVar8 = 0xffffffff;
  bVar2 = 1;
  if ((cVar1 != '\0') && (param_3[1] == '\x01')) {
    bVar2 = uVar3 == 0 | param_3[2] ^ 1U;
    uVar8 = -(uint)bVar2;
  }
  if ((((param_3[3] != '\0') && (param_3[4] == '\x01')) && (param_3[5] == '\x01')) &&
     (((uVar4 & 2) == 0 && ((bVar2 != 0 || (uVar5 < *(uint *)(local_28 + (ulonglong)uVar8 * 4)))))))
  {
    uVar8 = 1;
  }
  if ((((param_3[6] != '\0') && (param_3[7] == '\x01')) &&
      ((param_3[8] == '\x01' && ((uVar4 & 4) == 0)))) &&
     ((uVar8 == 0xffffffff || (uVar6 < *(uint *)(local_28 + (ulonglong)uVar8 * 4))))) {
    uVar8 = 2;
  }
  if ((((param_3[9] == '\0') || (param_3[10] != '\x01')) || (param_3[0xb] != '\x01')) ||
     ((uVar4 & 8) != 0)) {
    if (uVar8 == 0xffffffff) {
      return uVar4;
    }
  }
  else if ((uVar8 == 0xffffffff) || (uVar7 < *(uint *)(local_28 + (ulonglong)uVar8 * 4))) {
    uVar8 = 3;
  }
  return uVar4 | 1 << (uVar8 & 0x1f);
}

 (GhidraScript)  
