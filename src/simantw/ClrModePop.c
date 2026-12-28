// 6:034a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_ClrModePop" is 56 bytes, declared 67
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=12 size=11 slots=0 regs_local=5 regs_eval=0 bytes=43 (patch 0005)
extern int __far FlyAwayB;
extern int __far FlyAwayR;

void __near ClrModePop(void)
{
    int v1;
    unsigned short iVar2;

    for (iVar2 = 0x14; iVar2 != 0; iVar2 = -1 + iVar2, *(int *)v1 = 0) {
        v1 = 0x7be4;
    }
    for (iVar2 = 0x14; iVar2 != 0; *(int *)0x786a = 0) {
        iVar2 += -1;
    }
    if (FlyAwayB != v1) {
        FlyAwayB = -1 + FlyAwayB;
    }
    if (FlyAwayR != 0) {
        FlyAwayR += -1;
    }
}
