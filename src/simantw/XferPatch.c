// 1:ab90 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_XferPatch" is 382 bytes, declared 385
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=68 size=3 slots=4 regs_local=15 regs_eval=0 bytes=277 (patch 0005)
extern int BpopT;
extern int ColonyTotalBlack;
extern int __far CurGameType;
extern int __far CurYardPnt;
extern int HealthR;
extern int __far JustXfered;
extern int __far MeNestStarted;
extern unsigned int MeType;
extern int QueenStorageB;
extern int QueenStorageR;
extern int __far SwarmCntB;
extern int __far SwarmCntR;
extern int __far YMapPnt;
extern int __far YMapPopR;
static int __far DAT_1040_78a0;
static int __far DAT_1040_7a62;
static int DAT_1048_c0f2;
extern void __far ClearBookmarks();
extern void __far DrawMap();
extern void __far InvalQueenStorageDisp();
extern void __far PictStrnDialog();
extern void __far RandWorld();
extern void __far myBeginSong();
extern void __far myBeginSound();

void XferPatch(void)
{
    int v5;
    int v3;
    int v2;
    int iVar1;
    int iVar3;
    int uVar4;
    int v0;
    int iVar2;
    int uVar5;

    iVar2 = DAT_1040_78a0;
    iVar1 = YMapPnt;
    if ((CurYardPnt == YMapPnt) && (DAT_1040_7a62 == DAT_1040_78a0)) {
        return;
    }
    if (CurGameType != 2) {
        myBeginSound(1, 0, 0x7e);
        PictStrnDialog(0, uVar4 = 10000, uVar5 = 1);
    } else if ((ColonyTotalBlack > 1) || (BpopT > 1)) {
        if ((*(char *)((iVar3 = (YMapPnt << 4) + DAT_1040_78a0) + 0xa4) != '\0') || ((MeType == 0x40) && (MeNestStarted == 0))) {
            myBeginSong(0x2afa, 0x7e);
            uVar4 = *(int *)&DAT_1048_c0f2;
            CurYardPnt = iVar1;
            *(int *)0x7a62 = iVar2;
            DrawMap();
            *(int *)&QueenStorageB = 0;
            *(int *)&QueenStorageR = 0;
            *(int __far *)&SwarmCntB = 0;
            *(int __far *)&JustXfered = 1;
            *(int __far *)&SwarmCntR = 0;
            InvalQueenStorageDisp();
            *(int __far *)&MeNestStarted = 1;
            RandWorld(*(int *)((*(int *)0x7a62 * 0xc + iVar1) * 2 + 0x224), *(unsigned char *)(iVar3 + 0xa4), *(unsigned char __far *)((char __far *)&YMapPopR + iVar3), iVar1, v3 = 0);
            if (*(char __far *)((char __far *)&YMapPopR + iVar3) == '\0') {
                v5 = 0;
                *(int *)&HealthR = v5;
            }
            ClearBookmarks();
            if (iVar3 > 36) {
                uVar4 = 0x2716;
                uVar5 = 0;
            } else {
                uVar5 = 0;
                uVar4 = 0x2717;
            }
            v2 = 0;
        } else {
            myBeginSound(1, 0, 0x7e);
            uVar5 = 1;
            v0 = 0x2714;
            v2 = 0;
        }
        PictStrnDialog(v2, uVar4, 0);
    } else {
        myBeginSound(1, 0, 0x7e);
        uVar5 = 1;
        uVar4 = 0x2712;
        v2 = 0;
        PictStrnDialog(v2, uVar4, 0);
    }
}
