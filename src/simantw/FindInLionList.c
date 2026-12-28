// 7:4b12 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_FindInLionList" is 66 bytes, declared 69
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=3 size=3 slots=0 regs_local=0 regs_eval=0 bytes=16 (patch 0005)
extern int __far LionIndex;
extern int __far LionListX;
extern int __far LionListY;

void FindInLionList(unsigned param_1, unsigned param_2)
{
    int iVar1 = -1 + LionIndex;

    if (iVar1 < 0) {
        return;
    }
    while ((*(unsigned char __far *)((char __far *)&LionListX + iVar1) != param_1) || (*(unsigned char __far *)((char __far *)&LionListY + iVar1) != param_2)) {
        if ((iVar1 = iVar1 + -1) < 0) {
            return;
        }
    }
}
