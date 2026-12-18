// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
=== FUN_180107b20 @ 180107b20 (size 1285) === (GhidraScript) 
ulonglong FUN_180107b20(longlong param_1,uint param_2,uint param_3,uint param_4,int param_5,
 int param_6,int param_7)
{
byte bVar1;
byte bVar2;
byte bVar3;
char cVar4;
uint uVar5;
longlong lVar6;
byte bVar7;
uint uVar8;
ulonglong uVar9;
uint uVar10;
ulonglong unaff_RBP;
ulonglong uVar11;
ulonglong uVar12;
int iVar13;
uint uVar14;
uint uVar15;
ulonglong uVar16;
longlong lVar17;
uint uVar18;
uVar9 = (ulonglong)param_2;
uVar14 = param_6 + param_2;
if (param_2 < uVar14) {
bVar7 = (byte)param_4;
uVar8 = 1 << (bVar7 & 0x1f);
uVar15 = 2 << (bVar7 & 0x1f);
if (param_3 < param_3 + param_7) {
if (7 < param_4) {
LAB_180107b84:
 uVar11 = 0;
goto LAB_180108018;
}
 uVar5 = *(uint *)(param_1 + 0x364);
uVar12 = (ulonglong)param_3 + 1;
lVar17 = (ulonglong)param_3 * 0x90 + uVar9 * 0x18 + param_1;
lVar6 = -((ulonglong)uVar5 * 0x90 + (ulonglong)*(uint *)(param_1 + 0x360) * 0x18);
uVar16 = uVar9;
do {
uVar11 = 0;
if ((*(uint *)(param_1 + 0x368) <= uVar16 || uVar16 < *(uint *)(param_1 + 0x360)) ||
 (*(uint *)(param_1 + 0x36c) <= param_3 || param_3 < uVar5)) 
goto LAB_180108018;
cVar4 = *(char *)(lVar17 + 0x15 + lVar6);
if (cVar4 == '\"') 
goto LAB_180107b84;
bVar1 = *(byte *)(lVar17 + 0xf + lVar6);
if ((((byte)(bVar1 - 1) < 0x1f) && ((0x73000001U >> (bVar1 - 1 & 0x1f) & 1) != 0)) ||
 ((cVar4 == '#' && (bVar1 == 0x1c)))) 
goto LAB_180107b84;
bVar2 = *(byte *)(lVar17 + 0x10 + lVar6);
if ((uVar8 & bVar2) == 0) 
goto LAB_180107b84;
bVar3 = *(byte *)(lVar17 + 0x11 + lVar6);
uVar10 = (uint)bVar1;
uVar18 = 6;
if (param_4 < 7) {
if (((uVar8 & bVar3) != 0) &&
 (((0x1a < uVar10 || ((0x6000002U >> (uVar10 & 0x1f) & 1) == 0)) &&
 ((uVar15 & bVar2) != 0)))) 
goto LAB_180107b84;
uVar18 = param_4 - 1;
if (param_4 != 0) 
goto LAB_180107d58;
}
 
else {
LAB_180107d58:
 if ((((((bVar3 >> (uVar18 & 0x1f) & 1) != 0) &&
 ((0x1a < uVar10 || ((0x6000002U >> (uVar10 & 0x1f) & 1) == 0)))) &&
 ((1 << ((byte)uVar18 & 0x1f) & (uint)bVar2) != 0)) &&
 ((0x1a < uVar10 || ((0x6000002U >> (uVar10 & 0x1f) & 1) == 0)))) &&
 ((bVar2 >> ((byte)uVar18 & 0x1f) & 2) != 0)) 
goto LAB_180107b84;
}
 if (uVar10 < 0x21) {
iVar13 = 0xf;
if ((0x111c1c000U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0) {
if ((ulonglong)bVar1 != 10) 
goto LAB_180107f2a;
iVar13 = 0xc;
}
}
 
else {
LAB_180107f2a:
 iVar13 = 8;
}
 uVar11 = 0;
uVar18 = *(ushort *)(lVar17 + 4 + lVar6) >> (bVar7 * '\x04' & 0x1f) & 0xf;
if (3 < param_4) {
uVar18 = 0;
}
 if (uVar18 + iVar13 * param_4 + (uint)*(ushort *)(lVar17 + 2 + lVar6) + 2 != param_5)
 
goto LAB_180108018;
if (param_3 + param_7 != (uint)uVar12) {
if ((*(uint *)(param_1 + 0x36c) <= uVar12 || param_3 < uVar5) ||
 (cVar4 = *(char *)(lVar17 + 0xa5 + lVar6), cVar4 == '\"')) 
goto LAB_180107b84;
bVar1 = *(byte *)(lVar17 + 0x9f + lVar6);
if ((((byte)(bVar1 - 1) < 0x1f) && ((0x73000001U >> (bVar1 - 1 & 0x1f) & 1) != 0)) ||
 ((cVar4 == '#' && (bVar1 == 0x1c)))) 
goto LAB_180107b84;
bVar2 = *(byte *)(lVar17 + 0xa0 + lVar6);
if ((uVar8 & bVar2) == 0) 
goto LAB_180107b84;
bVar3 = *(byte *)(lVar17 + 0xa1 + lVar6);
uVar10 = (uint)bVar1;
uVar18 = 6;
if (param_4 < 7) {
if (((uVar8 & bVar3) != 0) &&
 (((0x1a < uVar10 || ((0x6000002U >> (uVar10 & 0x1f) & 1) == 0)) &&
 ((uVar15 & bVar2) != 0)))) 
goto LAB_180107b84;
uVar18 = param_4 - 1;
if (param_4 != 0) 
goto LAB_180107e89;
}
 
else {
LAB_180107e89:
 if (((((bVar3 >> (uVar18 & 0x1f) & 1) != 0) &&
 ((0x1a < uVar10 || ((0x6000002U >> (uVar10 & 0x1f) & 1) == 0)))) &&
 ((1 << ((byte)uVar18 & 0x1f) & (uint)bVar2) != 0)) &&
 (((0x1a < uVar10 || ((0x6000002U >> (uVar10 & 0x1f) & 1) == 0)) &&
 ((bVar2 >> ((byte)uVar18 & 0x1f) & 2) != 0)))) 
goto LAB_180107b84;
}
 if (uVar10 < 0x21) {
iVar13 = 0xf;
if ((0x111c1c000U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0) {
if ((ulonglong)bVar1 != 10) 
goto LAB_180107c37;
iVar13 = 0xc;
}
}
 
else {
LAB_180107c37:
 iVar13 = 8;
}
 uVar11 = 0;
uVar18 = *(ushort *)(lVar17 + 0x94 + lVar6) >> (bVar7 * '\x04' & 0x1f) & 0xf;
if (3 < param_4) {
uVar18 = 0;
}
 if (uVar18 + iVar13 * param_4 + (uint)*(ushort *)(lVar17 + 0x92 + lVar6) + 2 != param_5)
 
goto LAB_180108018;
}
 unaff_RBP = 0;
uVar16 = uVar16 + 1;
lVar6 = lVar6 + 0x18;
} while (uVar14 != uVar16);
}
}
 uVar8 = param_2 + 1;
if ((uVar8 < uVar14) &&
 (iVar13 = param_7, uVar15 = param_3, uVar12 = uVar9, param_3 < param_3 + param_7)) {
do {
do {
cVar4 = FUN_180108030(param_1,uVar12,uVar15,uVar8,uVar15,param_4);
if (cVar4 == '\0') 
goto LAB_180107b84;
iVar13 = iVar13 + -1;
uVar15 = uVar15 + 1;
} while (iVar13 != 0);
uVar5 = uVar8 + 1;
unaff_RBP = (ulonglong)uVar8;
iVar13 = param_7;
uVar15 = param_3;
uVar12 = unaff_RBP;
uVar8 = uVar5;
} while (uVar5 != uVar14);
}
 uVar11 = CONCAT71((int7)(unaff_RBP >> 8),1);
if (param_2 < uVar14) {
uVar8 = param_3;
do {
while( true ) {
uVar15 = uVar8 + 1;
if (param_7 + param_3 <= uVar15) break;
cVar4 = FUN_180108030(param_1,uVar9,uVar8,uVar9,uVar15,param_4);
uVar8 = uVar15;
if (cVar4 == '\0') 
goto LAB_180107b84;
}
 uVar15 = (int)uVar9 + 1;
uVar9 = (ulonglong)uVar15;
uVar8 = param_3;
} while (uVar15 != uVar14);
}
LAB_180108018:
 return uVar11 & 0xffffffff;
}
