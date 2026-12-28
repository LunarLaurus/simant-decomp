// 6:9940 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_GetNewRedTask" is 220 bytes, declared 215
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=34 size=5 slots=0 regs_local=3 regs_eval=3 bytes=114 (patch 0005)
extern int __far LastFoodDrop;
extern int MeLocX;
extern int MePlane;
extern int __far RedDestX;
extern int __far RedDestY;
extern int __far RedTask;
static int __far DAT_1038_836c;
static int DAT_1048_aca2;
static int DAT_1048_aca4;
extern void __far RecruitRed(int count);
extern int __far SRand1(int range);
extern int UnRecruitRed(void);

void __far GetNewRedTask(void)
{
    int *v1;
    int iVar1;

    UnRecruitRed();
    if ((MePlane == 1) && ((0x40 + SRand1(0x20)) < MeLocX) && ((iVar1 = SRand1(10)) < *(int *)0x9e7a)) {
        *(int __far *)&RedTask = 2;
        RecruitRed(*(int *)0x9e7a);
        return;
    }
    RedDestX = LastFoodDrop;
    RedDestY = DAT_1038_836c;
    if (LastFoodDrop >= 0x1f) {
        RedDestX = LastFoodDrop + -5;
    } else if (DAT_1038_836c < 0x14) {
        RedDestY = DAT_1038_836c + 5;
    } else if (0x28 < DAT_1038_836c) {
        RedDestY = DAT_1038_836c + -5;
    }
    v1 = (int *)&DAT_1048_aca2;
    iVar1 = *v1 + *(int *)&DAT_1048_aca4;
    if (iVar1 < 0x14) {
        iVar1 >>= 2;
        RecruitRed(iVar1);
    } else {
        iVar1 = iVar1 >> 3;
        RecruitRed(iVar1);
    }
    *(int __far *)&RedTask = 1;
}
