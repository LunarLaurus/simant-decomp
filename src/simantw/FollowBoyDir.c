// 7:316e OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_FollowBoyDir" is 268 bytes, declared 311
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=69 size=43 slots=7 regs_local=2 regs_eval=1 bytes=176 (patch 0005)
extern int __far BoyIsMowing;
extern int __far BoyPx;
extern int __far BoyPy;
extern int __far DogBarkDelay;
extern int __far DogPx;
extern int __far DogPy;
extern int __far MapMode;
extern int __far YardCycle;
extern int YardMode;
static int DAT_1048_c560;
extern int __far MacTickCount();
extern int __far SRand1();
extern void __far myBeginSound();

unsigned char __far FollowBoyDir(void)
{
    int v0;
    unsigned uVar5;
    int iVar2;
    unsigned uVar4;
    int uVar1;
    int in_DX;
    int iVar6;
    int iVar7 = DogPy - BoyPy;

    if ((iVar2 = DogPx - BoyPx) < 0) {
        v0 = -iVar2;
    }
    if ((v0 < 1) && (-iVar7 <= 0) && (BoyIsMowing != 0) && ((MapMode == 0) && (YardMode < 2))) {
        uVar4 = MacTickCount();
        if ((*(int *)0x9de8 <= in_DX) && ((*(int *)0x9de8 < in_DX) || (*(unsigned __far *)&DogBarkDelay < MacTickCount()))) {
            myBeginSound(0x15, 0, 0x7f);
            uVar4 = SRand1(0x1e);
            uVar5 = MacTickCount();
            iVar6 = (int)SRand1(0x1e) >> 0xf;
            uVar1 = DAT_1048_c560;
            DogBarkDelay = uVar5 + uVar4 + 0x3c;
        }
    }
    if ((1 < v0) || (1 < -iVar7)) {
        if (iVar7 < 0) {
            return 2;
        }
        if (1 < iVar7) {
            return 0;
        }
        if (iVar2 < 0) {
            return 1;
        }
        if (1 < iVar2) {
            return 3;
        }
    }
    return *(unsigned char __far *)&YardCycle & 3;
}
