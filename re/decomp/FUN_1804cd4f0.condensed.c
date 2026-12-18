// FUN_1804cd4f0 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), decompiled 2026-12-03 via DecompCreate.java
INFO  DecompCreate.java> === FUN_1804cd4f0 @ 1804cd4f0  (size 849) === (GhidraScript)  
INFO  DecompCreate.java> 
/* WARNING: Removing unreachable block (ram,0x0001804cd7f4) */
/* WARNING: Removing unreachable block (ram,0x0001804cd776) */

char FUN_1804cd4f0(longlong param_1,uint param_2,uint param_3,uint param_4,char param_5)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  byte bVar13;
  byte bVar14;
  bool bVar15;
  uint uVar16;
  byte bVar17;
  char cVar18;
  byte local_8f;
  char local_8e;
  byte local_8d;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  ulonglong local_78;
  ulonglong local_70;
  ulonglong local_68;
  uint *local_60;
  uint *local_58;
  uint *local_50;
  byte *local_48;
  
  cVar6 = '\0';
  if (param_4 - 1 < 8 && param_5 == '\x01') {
    bVar17 = *(byte *)(param_1 + 0xf);
    local_78 = (ulonglong)bVar17;
    if ((byte)(bVar17 - 0x19) < 2) {
      bVar14 = (byte)param_2 & 0xf;
      bVar13 = (byte)param_4;
      bVar2 = bVar14 / bVar13;
      uVar1 = ((ushort)param_3 & 0xf) / (ushort)bVar13;
      local_7c = (uint)bVar2;
      local_80 = (uint)(byte)uVar1;
      local_8f = 0;
      local_8c = param_4;
      if (bVar17 == 0x1a) {
        uVar3 = (uint)(byte)(((short)param_4 + 0xfU & 0xff) / (ushort)bVar13);
        if (((uVar1 & 1) != 0) || (local_8f = 1, bVar13 <= bVar14 && local_7c + 1 != uVar3)) {
          if (((byte)param_3 & 0xf) < bVar13 || local_80 + 1 == uVar3) {
            local_8f = ~bVar2 & 1;
          }
          else {
            local_8f = 0;
          }
        }
      }
      else {
        local_60 = &local_8c;
        local_58 = &local_7c;
        local_50 = &local_80;
        local_48 = &local_8f;
        FUN_1804ceba0();
      }
      bVar15 = false;
      local_70 = (ulonglong)(param_2 - param_2 % local_8c);
      iVar12 = param_3 - param_3 % local_8c;
      bVar17 = 0;
      local_68 = 0;
      uVar3 = local_8c;
      do {
        uVar11 = (int)local_68 + (int)local_70;
        uVar10 = uVar11 & 0xf;
        local_88 = uVar10 - 0xc;
        local_8d = 0xfffffff7 < local_88;
        local_8e = uVar10 - 4 < 8;
        if ((char)local_78 == '\x1a') {
          uVar10 = 0;
          do {
            iVar4 = FUN_180117650(param_1,uVar11,uVar10 + iVar12);
            bVar15 = (bool)(bVar15 | 0 < iVar4);
            iVar7 = (uint)(*(char *)(param_1 + 0x10) != '\x01') * 8 + 0xc;
            if (*(char *)(param_1 + 0xf) != '\x1a') {
              iVar7 = 0xe;
            }
            bVar17 = bVar17 | iVar7 <= iVar4;
            uVar10 = uVar10 + 1;
            uVar3 = local_8c;
          } while (uVar10 < local_8c);
        }
        else {
          local_84 = uVar10 - 0xe;
          cVar6 = *(char *)(param_1 + 0xf);
          uVar16 = 0;
          do {
            uVar5 = uVar16 + iVar12 & 0xf;
            if (cVar6 == '\x19') {
              bVar2 = *(byte *)(param_1 + 0x11);
              if ((bVar2 & 0xc) == 0 || (bVar2 & 3) == 0) {
                cVar18 = local_8e;
                if ((bVar2 & 3) == 0) {
                  if ((bVar2 & 0xc) == 0) {
                    cVar6 = '\x19';
                    goto LAB_1804cd71a;
                  }
                  cVar18 = uVar5 - 4 < 8;
                }
              }
              else {
                uVar9 = -(bVar2 & 1) & 0xc;
                cVar18 = false;
                if ((0xfffffff7 < local_88) &&
                   (uVar8 = (int)((uint)bVar2 << 0x1d) >> 0x1f & 0xc, uVar8 <= uVar5)) {
                  cVar18 = uVar5 < uVar8 + 4;
                }
                if ((((uVar10 < uVar9 + 4 && uVar9 <= uVar10) | local_8d) & uVar5 - 4 < 8) != 0)
                goto LAB_1804cd6e0;
              }
              cVar6 = '\x19';
              if (cVar18 != '\0') goto LAB_1804cd6e0;
            }
            else if ((cVar6 == '\x1a') &&
                    ((local_84 < 0xfffffff4 || (cVar6 = '\x1a', uVar5 - 0xe < 0xfffffff4)))) {
LAB_1804cd6e0:
              iVar4 = FUN_180117650(param_1,uVar11);
              bVar15 = (bool)(bVar15 | 0 < iVar4);
              cVar6 = *(char *)(param_1 + 0xf);
              iVar7 = (uint)(*(char *)(param_1 + 0x10) != '\x01') * 8 + 0xc;
              if (cVar6 != '\x1a') {
                iVar7 = 0xe;
              }
              bVar17 = bVar17 | iVar7 <= iVar4;
              uVar3 = local_8c;
            }
LAB_1804cd71a:
            uVar16 = uVar16 + 1;
          } while (uVar16 < uVar3);
        }
        uVar10 = (int)local_68 + 1;
        local_68 = (ulonglong)uVar10;
      } while (uVar10 < uVar3);
      cVar6 = '\0';
      if (bVar15) {
        cVar6 = '\x01';
        if ((char)local_78 == '\x1a') {
          cVar6 = (*(char *)(param_1 + 0x10) != '\x01') + '\x01';
        }
        bVar2 = 0;
        if (local_8f != 0) {
          bVar2 = bVar17;
        }
        cVar6 = bVar2 + cVar6;
      }
    }
  }
  return cVar6;
}

