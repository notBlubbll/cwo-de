// FUN_18037ecb0 @ 18037ecb0 size 995
// from cwo-tgen-settlement-temple-decompile-2026-12-03 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
  (GhidraScript)  
=== FUN_18037ecb0 @ 18037ecb0  (size 995) === (GhidraScript)  

undefined4
FUN_18037ecb0(longlong param_1,uint param_2,uint param_3,uint param_4,undefined1 *param_5)

{
  byte *pbVar1;
  ushort *puVar2;
  char cVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  int iVar14;
  uint uVar15;
  ulonglong uVar16;
  ushort uVar17;
  uint local_74;
  uint local_70;
  byte local_6c;
  byte local_6b;
  byte local_6a;
  ulonglong local_68;
  ulonglong local_60;
  longlong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  uVar15 = (param_4 + 0x9e3779b9 >> 0x10 ^ param_4 + 0x9e3779b9 ^ 0x3d) * 9;
  uVar10 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
  uVar10 = uVar10 >> 0xf ^ uVar10;
  local_60 = (ulonglong)(uVar10 % 6);
  uVar15 = (param_4 + 0x85ebca6b >> 0x10 ^ param_4 + 0x85ebca6b ^ 0x3d) * 9;
  uVar11 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
  uVar11 = uVar11 >> 0xf ^ uVar11;
  cVar3 = param_5[1];
  uVar15 = uVar10 + 6 + (uVar10 / 6) * -6;
  if ((uVar11 & 1) == 0) {
    uVar15 = uVar10 % 6;
  }
  uVar10 = uVar15 - 6 & 0xff;
  if (uVar15 < 6) {
    uVar10 = uVar15;
  }
  local_58 = param_1;
  cVar6 = FUN_18037f480(param_1,(ulonglong)param_2,param_3,cVar3 == '\x01',0,*param_5,(char)uVar10,
                        param_4);
  local_68 = (ulonglong)param_2;
  local_50 = (ulonglong)param_3;
  local_48 = (ulonglong)param_4;
  FUN_18038d370(&local_74,param_2,param_3,param_4,0,param_5);
  uVar5 = local_48;
  uVar4 = local_50;
  uVar16 = local_68;
  if (local_74 < local_6c + local_74) {
    if (local_70 < local_70 + local_6b) {
      uVar17 = ~(ushort)(0xf << ((local_6a & 7) << 2));
      uVar15 = local_74;
      do {
        uVar8 = uVar15 & 0x3f;
        bVar7 = (byte)(1 << (local_6a & 0x1f));
        uVar10 = local_70;
        if ((local_6b & 1) != 0) {
          uVar13 = (ulonglong)((local_70 & 0x3f) << 6 | uVar8);
          pbVar1 = (byte *)(param_1 + 0x16 + uVar13 * 0x18);
          *pbVar1 = *pbVar1 | bVar7;
          puVar2 = (ushort *)(param_1 + 10 + uVar13 * 0x18);
          *puVar2 = *puVar2 & uVar17;
          uVar10 = local_70 + 1;
        }
        if (local_6b != 1) {
          iVar14 = (local_70 + local_6b) - uVar10;
          uVar10 = uVar10 << 6;
          do {
            uVar13 = (ulonglong)(uVar10 & 0xfc0 | uVar8);
            pbVar1 = (byte *)(param_1 + 0x16 + uVar13 * 0x18);
            *pbVar1 = *pbVar1 | bVar7;
            puVar2 = (ushort *)(param_1 + 10 + uVar13 * 0x18);
            *puVar2 = *puVar2 & uVar17;
            uVar13 = (ulonglong)(uVar10 + 0x40 & 0xfc0 | uVar8);
            pbVar1 = (byte *)(param_1 + 0x16 + uVar13 * 0x18);
            *pbVar1 = *pbVar1 | bVar7;
            puVar2 = (ushort *)(param_1 + 10 + uVar13 * 0x18);
            *puVar2 = *puVar2 & uVar17;
            uVar10 = uVar10 + 0x80;
            iVar14 = iVar14 + -2;
          } while (iVar14 != 0);
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 != local_6c + local_74);
    }
  }
  uVar15 = (uint)local_50;
  uVar10 = (uint)local_68;
  uVar8 = uVar10;
  uVar12 = uVar15 + 7;
  if (cVar6 != '\x03') {
    uVar8 = uVar10 + 7;
    if (cVar6 == '\x02') {
      uVar12 = uVar15 + 0xe;
    }
    else {
      uVar12 = uVar15;
      if (cVar6 == '\x01') {
        uVar8 = uVar10 + 0xe;
        uVar12 = uVar15 + 7;
      }
    }
  }
  uVar13 = (ulonglong)((uVar12 & 0x3f) << 6 | uVar8 & 0x3f);
  bVar7 = '\x01' << (param_5[1] != '\x01' && cVar3 == '\x01');
  pbVar1 = (byte *)(param_1 + 0x16 + uVar13 * 0x18);
  *pbVar1 = *pbVar1 | bVar7;
  pbVar1 = (byte *)(param_1 + 0x17 + uVar13 * 0x18);
  *pbVar1 = *pbVar1 | bVar7;
  iVar14 = (int)local_60 + (uVar11 & 1) * 4;
  uVar10 = iVar14 + 1;
  uVar15 = iVar14 - 5U & 0xff;
  if (uVar10 < 6) {
    uVar15 = uVar10;
  }
  uVar9 = FUN_18037f480(local_58,local_68 & 0xffffffff,local_50 & 0xffffffff,param_5[1] != '\x01',1,
                        cVar6,(char)uVar15,(int)local_48);
  FUN_18038d370(&local_74,uVar16 & 0xffffffff,uVar4 & 0xffffffff,uVar5 & 0xffffffff,1,param_5);
  uVar15 = local_6c + local_74;
  if (local_74 < uVar15) {
    if (local_70 < local_70 + local_6b) {
      uVar17 = ~(ushort)(0xf << ((local_6a & 7) << 2));
      do {
        uVar11 = local_74 & 0x3f;
        bVar7 = (byte)(1 << (local_6a & 0x1f));
        uVar10 = local_70;
        if ((local_6b & 1) != 0) {
          uVar16 = (ulonglong)((local_70 & 0x3f) << 6 | uVar11);
          pbVar1 = (byte *)(param_1 + 0x16 + uVar16 * 0x18);
          *pbVar1 = *pbVar1 | bVar7;
          puVar2 = (ushort *)(param_1 + 10 + uVar16 * 0x18);
          *puVar2 = *puVar2 & uVar17;
          uVar10 = local_70 + 1;
        }
        if (local_6b != 1) {
          iVar14 = (local_70 + local_6b) - uVar10;
          uVar10 = uVar10 << 6;
          do {
            uVar16 = (ulonglong)(uVar10 & 0xfc0 | uVar11);
            pbVar1 = (byte *)(param_1 + 0x16 + uVar16 * 0x18);
            *pbVar1 = *pbVar1 | bVar7;
            puVar2 = (ushort *)(param_1 + 10 + uVar16 * 0x18);
            *puVar2 = *puVar2 & uVar17;
            uVar16 = (ulonglong)(uVar10 + 0x40 & 0xfc0 | uVar11);
            pbVar1 = (byte *)(param_1 + 0x16 + uVar16 * 0x18);
            *pbVar1 = *pbVar1 | bVar7;
            puVar2 = (ushort *)(param_1 + 10 + uVar16 * 0x18);
            *puVar2 = *puVar2 & uVar17;
            uVar10 = uVar10 + 0x80;
            iVar14 = iVar14 + -2;
          } while (iVar14 != 0);
        }
        local_74 = local_74 + 1;
      } while (local_74 != uVar15);
    }
  }
  return uVar9;
}
