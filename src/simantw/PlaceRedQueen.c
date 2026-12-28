// 7:67da OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_PlaceRedQueen" is 290 bytes, declared 299
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=51 size=9 slots=8 regs_local=13 regs_eval=0 bytes=221 (patch 0005)
extern int __far LastRedEgg;
extern int __far RedQueens;
static int DAT_1048_c5da;
extern void __far AddAntToRList(int x, int y, int type, int mode, int s);
extern void DigTileR(int x, int y);
extern int __far SRand1(int range);
extern int __far SRand4(void);

void PlaceRedQueen(void)
{
    int v1;
    int uVar1;
    int iVar2;
    int iVar3;
    int local_6;
    int local_4;

    iVar2 = 0x20;
    iVar2 = SRand4();
    local_6 = 1;
    if (1 < (iVar2 + 7)) {
        local_6 = 1;
        do {
            DigTileR(iVar2, local_6);
            iVar3 = SRand1(3);
            if ((7 < (iVar3 = iVar3 + -1 + iVar2)) && (iVar3 <= 56)) {
                iVar2 = iVar3;
            }
            local_6 = local_6 + 1;
        } while (local_6 < (iVar2 + 7));
    }
    local_4 = 2;
    do {
        DigTileR(iVar2, local_6);
        iVar2 = iVar2 + 1;
        local_6 = local_6 + 1;
        v1 = -1;
        local_4 += v1;
    } while (local_4 != 0);
    DigTileR(iVar2, local_6);
    uVar1 = DAT_1048_c5da;
    LastRedEgg = iVar2;
    *(int *)0x8368 = local_6;
    iVar2 += 3;
    DigTileR(iVar2, local_6);
    DigTileR(iVar2 + *(char *)0x6, local_6 + *(char *)0xe);
    DigTileR(iVar2 + *(char *)0x6 * 2, local_6 + *(char *)0xe * 2);
    AddAntToRList(iVar2, local_6, 0xe2, 9, 0);
    AddAntToRList(iVar2 + *(char *)0x6, local_6 + *(char *)0xe, 0xea, 9, 0);
    RedQueens = RedQueens + 1;
}
