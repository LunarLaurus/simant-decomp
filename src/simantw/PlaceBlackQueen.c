// 7:65ce OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_PlaceBlackQueen" is 316 bytes, declared 332
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=52 size=16 slots=11 regs_local=13 regs_eval=0 bytes=232 (patch 0005)
extern int __far LastBlackEgg;
extern int __far RebornX;
extern int __far RebornY;
static int DAT_1048_c5d8;
static int DAT_1048_78e8;
extern void __far AddAntToBList(int x, int y, int type, int mode, int s);
extern void __far DigTileB(int x, int y);
extern int __far SRand1(int range);
extern int __far SRand2(void);
extern int __far SRand4(void);

void PlaceBlackQueen(void)
{
    int v1;
    int v0;
    int uVar1;
    int iVar2;
    int iVar4;
    int iVar5;
    int local_6;
    int local_4;

    iVar5 = 0x20;
    local_6 = 1;
    iVar2 = SRand4();
    local_6 = 1;
    for (iVar4 = 0; local_6 < (iVar2 + 7); local_6 = local_6 + 1) {
        DigTileB(iVar5, local_6);
        iVar5 = SRand2();
        if (iVar5 == 0) {
            iVar4 = (iVar4 = SRand1(3)) + -1;
        }
        iVar5 = v1 = iVar5 + iVar4;
    }
    local_4 = 2;
    do {
        iVar2 = iVar5;
        DigTileB(iVar5, local_6);
        iVar5 = iVar2 + 1;
        local_6 = local_6 + 1;
        local_4 = local_4 + -1;
    } while (local_4 != 0);
    DigTileB(iVar5, local_6);
    uVar1 = DAT_1048_c5d8;
    LastBlackEgg = iVar5;
    *(int *)0x8364 = local_6;
    RebornX = iVar5;
    iVar2 = iVar2 + 3;
    RebornY = local_6;
    DigTileB(iVar2, local_6);
    DigTileB(iVar2 + *(char *)0x6, local_6 + *(char *)0xe);
    DigTileB(iVar2 + *(char *)0x6 * 2, local_6 + *(char *)0xe * 2);
    AddAntToBList(iVar2, local_6, 0x62, 9, 0);
    v0 = 0xe;
    AddAntToBList(iVar2 + *(char *)0x6, local_6 + *(char *)v0, 0x6a, 9, 0);
    *(int *)&DAT_1048_78e8 = *(int *)&DAT_1048_78e8 + 1;
}
