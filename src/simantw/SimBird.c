// 7:28aa OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_SimBird" is 678 bytes, declared 633
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=187 size=45 slots=4 regs_local=2 regs_eval=5 bytes=474 (patch 0005)
extern int __far BirdDelay;
extern int BirdFrame;
extern int __far BirdGoalX;
extern int __far BirdGoalY;
extern int BirdOn;
extern int BirdX;
extern int BirdY;
extern int __far CurYardPnt;
extern int __far MapMode;
extern int QueenStorageB;
extern int QueenStorageR;
extern int __far SwarmCntB;
extern int __far SwarmCntR;
extern int YardMode;
extern int __far gameCycles;
static int g_1048_c4fc;
extern void __far InvalQueenStorageDisp();
extern int __far SRand2();
extern int __far SRand64();
extern void __far myBeginSound();

void __far SimBird(void)
{
    int v1;
    int v2;
    unsigned v3;

    if (BirdOn == 0) {
        v3 = *(unsigned __far *)&gameCycles;
        v2 = *(int *)0x9b2e;
        v1 = *(int *)&g_1048_c4fc;
        if ((*(int *)0x9fbe <= v2) && ((*(int *)0x9fbe < v2) || (*(unsigned __far *)&BirdDelay < v3))) {
            BirdDelay = v3 + 0x14;
            *(int *)0x9fbe = v2 + (unsigned)(0xffeb < v3);
            if ((4 < CurYardPnt) && (v2 = SRand2(), (v2 == 0) && ((0 < SwarmCntB) || (0 < SwarmCntR)))) {
                v2 = *(int *)0x7a62;
                BirdGoalX = CurYardPnt * 0x1c + v2 * -10 + 0xb2;
                BirdGoalY = v2 * 10 + 0x2e;
                *(int *)&BirdOn = 1;
                *(int *)&BirdX = 0;
                v2 = SRand64();
                BirdY = v2 + 4;
                *(int *)&BirdFrame = 0;
            }
        }
        return;
    }
    if (BirdOn == 1) {
        v2 = 0x10;
    } else {
        v2 = 8;
    }
    BirdX = BirdX + v2;
    if (BirdOn == 1) {
        v3 = BirdGoalY - BirdY;
        if (v3 != 0) {
            if ((int)((v3 ^ ((int)v3 >> 0xf)) - ((int)v3 >> 0xf)) < 4) {
                if ((int)v3 < 1) {
                    v2 = -1;
                } else {
                    v2 = 1;
                }
            } else if ((int)v3 < 1) {
                v2 = -4;
            } else {
                v2 = 4;
            }
            BirdY = BirdY + v2;
        }
    } else {
        BirdY = BirdY + -8;
    }
    *(unsigned *)&BirdFrame = (unsigned char)(*(char *)&BirdFrame + 1) & 1;
    if ((-1 < BirdX) && (BirdX < 0x200) && (-1 < BirdY) && (BirdY < 0x100)) {
        if ((BirdOn == 1) && (BirdGoalX <= BirdX) && (((BirdGoalY + -4) <= BirdY) && (BirdY <= (BirdGoalY + 4)))) {
            if (0 < SwarmCntB) {
                SwarmCntB = SwarmCntB - ((SwarmCntB + 7) >> 3);
            }
            if (0 < QueenStorageB) {
                QueenStorageB = QueenStorageB - ((QueenStorageB + 7) >> 3);
                InvalQueenStorageDisp();
            }
            v1 = *(int *)0xc54c;
            if (0 < SwarmCntR) {
                SwarmCntR = SwarmCntR - ((SwarmCntR + 7) >> 3);
            }
            if (0 < QueenStorageR) {
                QueenStorageR = QueenStorageR - ((QueenStorageR + 7) >> 3);
            }
            if ((MapMode == 0) && (YardMode < 2) && (v2 = SRand2(), v2 == 0)) {
                myBeginSound(7, 0, 6);
            }
            *(int *)&BirdOn = 2;
            return;
        }
        return;
    }
    *(int *)&BirdOn = 0;
    v3 = *(unsigned __far *)&gameCycles;
    v2 = *(int *)0x9b2e;
    v1 = *(int *)&g_1048_c4fc;
    BirdDelay = v3 + 0x1e;
    *(int *)0x9fbe = v2 + (unsigned)(0xffe1 < v3);
    return;
}
