// 6:1cb4 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoReturnFoodAnt" is 372 bytes, declared 398
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=39 size=26 slots=14 regs_local=0 regs_eval=3 bytes=265 (patch 0005)
extern unsigned char __based(__segname("SEG8")) AlistS[];
extern unsigned char __based(__segname("SEG8")) AlistT[];
extern unsigned char __based(__segname("SEG8")) AlistX[];
extern unsigned char __based(__segname("SEG8")) AlistY[];
extern int __far Barrier;
extern unsigned char LifeA[][64];
extern unsigned char MapA[][64];
extern int __far TERRAINset;
extern int __far GetNestDir(int x, int y, int dir, int nest);
extern void __near GoInNest(int x, int y, int ant);
extern int __far IsValidA(int x, int y);
extern void __far JamScentBT(int x, int y, int strength);
extern void __near JamScentRT(int x, int y, int strength);
extern int __far SRand8(void);

void __near DoReturnFoodAnt(int param_1)
{
    unsigned char __far *v0;
    int bVar1;
    int bVar2;
    unsigned uVar3;
    int iVar4;
    char *pcVar5;
    int iVar6;
    unsigned uVar7;
    short local_c;
    unsigned char local_8;
    unsigned char local_6;

    uVar7 = *(unsigned __far *)((char __far *)&AlistX + param_1) & 0xff;
    uVar3 = (unsigned)*(unsigned char __far *)((char __far *)&AlistY + param_1);
    v0 = (unsigned char __far *)((char __far *)&AlistT + param_1);
    bVar1 = *v0;
    iVar4 = IsValidA(uVar7, uVar3);
    if (iVar4 != 0) {
        if (TERRAINset == 0) {
            if (((unsigned char *)MapA)[0x40 * uVar7 + uVar3] == 'P') {
LAB_1028_1d1f:
                bVar2 = 1;
                goto LAB_1028_1d22;
            }
        } else if ((0x7f < (unsigned char)((unsigned char *)MapA)[uVar7 * 0x40 + uVar3]) && ((unsigned char)((unsigned char *)MapA)[uVar7 * 0x40 + uVar3] <= 143)) {
            goto LAB_1028_1d1f;
        }
    }
    bVar2 = 0;
LAB_1028_1d22:
    if (bVar2) {
        GoInNest(uVar7, uVar3, param_1);
    } else {
        local_c = bVar1 & 0xf8;
        pcVar5 = (char *)GetNestDir(uVar7, uVar3, bVar1 & 7, (unsigned)bVar1);
        iVar4 = (int)*pcVar5 + uVar7;
        iVar6 = (int)pcVar5[8] + uVar3;
        if (Barrier < (int)(unsigned)(unsigned char)((unsigned char *)MapA)[iVar4 * 0x40 + iVar6]) {
            iVar4 = SRand8();
            *(unsigned char __far *)((char __far *)&AlistT + param_1) = local_c |= *(unsigned char *)((bVar1 & 7) * 8 + iVar4 + 0x24);
            ((unsigned char *)LifeA)[uVar7 * 0x40 + uVar3] = *(unsigned char __far *)((char __far *)&AlistT + param_1);
            return;
        }
        local_6 = (unsigned char)pcVar5;
        ((unsigned char *)LifeA)[iVar4 * 0x40 + iVar6] = local_6 | local_c;
        ((unsigned char *)LifeA)[uVar7 * 0x40 + uVar3] = 0;
        local_8 = (unsigned char)iVar4;
        *(unsigned char __far *)((char __far *)&AlistX + param_1) = local_8;
        *(unsigned char __far *)((char __far *)&AlistY + param_1) = iVar6;
        if (*(char __far *)((char __far *)&AlistS + param_1) != '\0') {
            *(char __far *)((char __far *)&AlistS + param_1) = *(char __far *)((char __far *)&AlistS + param_1) + -1;
            if ((bVar1 & 0x80) != 0) {
                JamScentRT(iVar4, iVar6, *(unsigned char __far *)((char __far *)&AlistS + param_1));
            } else {
                JamScentBT(iVar4, iVar6, *(unsigned char __far *)((char __far *)&AlistS + param_1));
            }
        }
    }
}
