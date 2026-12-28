// 6:0a74 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT byte 119 (6:0aeb): _FindInAList is at 5:2c42, the program calls offset 76ff
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=42 size=0 slots=7 regs_local=2 regs_eval=2 bytes=116 (patch 0005)
extern int __far AlistT;
extern int __far AlistX;
extern int __far AlistY;
extern unsigned char LifeA[];
extern int __far FindInAList();

void __near SimQueenA(int param_1)
{
    unsigned char bVar1;
    int iVar3;
    unsigned uVar4;
    int iVar5;
    unsigned uVar6;

    bVar1 = *(unsigned char __far *)((char __far *)&AlistT + param_1);
    uVar6 = *(unsigned __far *)((char __far *)&AlistY + param_1) & 0xff;
    uVar4 = (unsigned)*(unsigned char __far *)((char __far *)&AlistX + param_1);
    ((unsigned char *)LifeA)[uVar4 * 0x40 + uVar6] = bVar1;
    if (0x67 < (bVar1 & 0x7f)) {
        iVar3 = (int)*((char *)(bVar1 & 7) + 8) + uVar6;
        if (((((unsigned)(unsigned char)((unsigned char *)LifeA)[(iVar5 = (int)*(char *)(bVar1 & 7) + uVar4) * 0x40 + iVar3] - (unsigned)bVar1) != -8) && !(iVar3 = FindInAList(iVar5, iVar3), -1 < iVar3)) != 0) {
            ((unsigned char *)LifeA)[uVar4 * 0x40 + uVar6] = 0;
            *(unsigned char __far *)((char __far *)&AlistT + param_1) = 0;
        }
        return;
    }
}
