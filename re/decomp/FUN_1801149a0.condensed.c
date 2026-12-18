// FUN_1801149a0 @ 1801149a0 size 965
// from cwo-tgen-wall-rva-verification-2026-12-02.ps1 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
 (GhidraScript)  
INFO  DecompTargets.java> 
int FUN_1801149a0(longlong param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  float fVar12;
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  
  if (*(char *)(param_1 + 0x15) == '\"') {
    uVar1 = (param_3 >> 10) * 0x27d4eb2f + (param_2 >> 10) * 0x165667b1;
    uVar1 = (uVar1 >> 0xd ^ uVar1) * 0x4bf19f61;
    uVar2 = uVar1 >> 0x10 ^ (uint)*(byte *)(param_1 + 0x16) * -0x61c88647 ^ uVar1;
    fVar12 = (float)(param_2 % 0x18) / DAT_1804e8200;
    fVar12 = fVar12 * fVar12 * (DAT_1804e1fc8 - (fVar12 + fVar12));
    fVar14 = (float)(param_3 % 0x18) / DAT_1804e8200;
    iVar3 = (uVar2 ^ param_2 / 0x18) * 0x165667b1;
    iVar11 = (param_3 / 0x18 + uVar2) * 0x27d4eb2f;
    uVar1 = iVar11 + iVar3;
    uVar5 = (uVar1 >> 0xd ^ uVar1) * 0x4bf19f61;
    fVar14 = fVar14 * fVar14 * (DAT_1804e1fc8 - (fVar14 + fVar14));
    iVar9 = (param_2 / 0x18 + 1 ^ uVar2) * 0x165667b1;
    uVar1 = iVar11 + iVar9;
    uVar6 = (uVar1 >> 0xd ^ uVar1) * 0x4bf19f61;
    uVar1 = iVar3 + iVar11 + 0x27d4eb2f;
    uVar4 = (uVar1 >> 0xd ^ uVar1) * 0x4bf19f61;
    uVar1 = iVar9 + iVar11 + 0x27d4eb2f;
    uVar10 = (uVar1 >> 0xd ^ uVar1) * 0x4bf19f61;
    fVar16 = (float)(param_2 % 7) / DAT_1804e4628;
    fVar16 = fVar16 * fVar16 * (DAT_1804e1fc8 - (fVar16 + fVar16));
    fVar15 = (float)(param_3 % 7) / DAT_1804e4628;
    fVar15 = fVar15 * fVar15 * (DAT_1804e1fc8 - (fVar15 + fVar15));
    iVar9 = (uVar2 + 0x11 ^ param_2 / 7) * 0x165667b1;
    iVar3 = (uVar2 + param_3 / 7 + 0x11) * 0x27d4eb2f;
    uVar1 = iVar3 + iVar9;
    uVar7 = (uVar1 >> 0xd ^ uVar1) * 0x4bf19f61;
    iVar11 = (param_2 / 7 + 1 ^ uVar2 + 0x11) * 0x165667b1;
    uVar1 = iVar3 + iVar11;
    uVar8 = (uVar1 >> 0xd ^ uVar1) * 0x4bf19f61;
    uVar1 = iVar9 + iVar3 + 0x27d4eb2f;
    uVar2 = (uVar1 >> 0xd ^ uVar1) * 0x4bf19f61;
    uVar1 = iVar3 + iVar11 + 0x27d4eb2f;
    uVar1 = (uVar1 >> 0xd ^ uVar1) * 0x4bf19f61;
    auVar13 = ZEXT416((uint)(((((float)(uVar8 & 0xffff ^ uVar8 >> 0x10) / DAT_1804e8204) * fVar16 +
                              ((float)(uVar7 & 0xffff ^ uVar7 >> 0x10) / DAT_1804e8204) *
                              (DAT_1804e1290 - fVar16)) * (DAT_1804e1290 - fVar15) +
                              fVar15 * (((float)(uVar2 & 0xffff ^ uVar2 >> 0x10) / DAT_1804e8204) *
                                        (DAT_1804e1290 - fVar16) +
                                       fVar16 * ((float)(uVar1 & 0xffff ^ uVar1 >> 0x10) /
                                                DAT_1804e8204)) + DAT_1804e4520) * DAT_1804e1fc8 +
                            ((((float)(uVar5 & 0xffff ^ uVar5 >> 0x10) / DAT_1804e8204) *
                              (DAT_1804e1290 - fVar12) +
                             fVar12 * ((float)(uVar6 & 0xffff ^ uVar6 >> 0x10) / DAT_1804e8204)) *
                             (DAT_1804e1290 - fVar14) +
                            fVar14 * (((float)(uVar4 & 0xffff ^ uVar4 >> 0x10) / DAT_1804e8204) *
                                      (DAT_1804e1290 - fVar12) +
                                     ((float)(uVar10 & 0xffff ^ uVar10 >> 0x10) / DAT_1804e8204) *
                                     fVar12)) * DAT_1804e8208 + DAT_1804e820c));
    auVar13 = vroundss_avx(auVar13,auVar13,9);
    iVar3 = (int)auVar13._0_4_;
  }
  else {
    iVar3 = 0xe;
    if (*(char *)(param_1 + 0xf) == '\x1a') {
      iVar3 = (uint)(*(char *)(param_1 + 0x10) != '\x01') * 8 + 0xc;
    }
  }
  return iVar3;
}

 (GhidraScript)  
