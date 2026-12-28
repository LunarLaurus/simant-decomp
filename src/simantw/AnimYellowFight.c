// 6:7e56 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_AnimYellowFight" is 524 bytes, declared 545
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=89 size=21 slots=34 regs_local=15 regs_eval=1 bytes=397 (patch 0005)
extern unsigned char MapA[][64];
extern int MePlane, MeLocX, MeLocY, MeType, MeDir;
extern int MeLocX;
extern int MePlane, MeLocX, MeLocY;
extern int MePlane;
extern int MeType;
extern void __far ClearMyLife(int plane, int x, int y, int type, int dir);
extern void __far DoEditUpdateDraw(void);
extern long __far MacTickCount(void);
extern void __far MoveMyLife(int plane, int x, int y, int type, int dir);
extern int __far SRand2(void);
extern int __far SRand8(void);
extern void __far SetMap(int plane, int x, int y, int tile);
extern void __far SetMyLife(int plane, int x, int y, int type, int dir, int value);
extern void __far myBeginSound(int sound, int a, int volume);
extern void __far myDelay();
extern void __far myServiceSong(void);
extern int __far mySongIsDone(void);
extern int __far win_IsWinInFront(int win);

void __far AnimYellowFight(int a1, int a2, int a3, int a4, int a5, int a6)
{
    int v1;
    char v2;
    unsigned v3;
    int v4;
    int v5;
    int l18;
    int lc;
    int la;
    char l8;
    unsigned l6;
    int l4;

    SetMyLife(MePlane, MeLocX, *(long *)&MeLocY, MeType, MeDir, 0xff);
    DoEditUpdateDraw();
    v1 = MeType;
    if (a6 == 0) {
        la = 6;
    } else {
        v4 = win_IsWinInFront(0);
        if (v4 == 0) {
            la = 8;
        } else {
            la = (-(unsigned)(*(int *)0x85f4 == 0) & 0xffe0) + 0x40;
        }
    }
    if (a6 == 10) {
        l8 = ((unsigned char *)MapA)[a2 * 0x40 + a3];
        la = 0x20;
    }
    if (a6 == 2) {
        l18 = 3;
    }
    l6 = MacTickCount();
    lc = 0;
    if (0 < la) {
        do {
            v3 = MacTickCount();
            if (l4 <= l4) {
                if (l4 < l4) {
                    goto LAB_1028_7f2d;
                }
                do {
                    if (l6 < v3) {
                        break;
                    }
LAB_1028_7f2d:
                    do {
                        myDelay(1, 0);
                        v3 = MacTickCount();
                    } while (l4 < l4);
                } while (l4 <= l4);
            }
            v3 = MacTickCount();
            l6 = v3 + 6;
            l4 = l4 + (unsigned)(0xfff9 < v3);
            myServiceSong();
            if ((a6 == 0) && (v4 = SRand2(), v4 != 0)) {
                myBeginSound(0x25, 13000, 0x7e);
            }
            if (a6 == 10) {
                myBeginSound(0x31, 22000, 0x7f);
                v4 = SRand2();
                v2 = l8;
                if (v4 != 0) {
                    v2 = l8 + -3;
                }
                ((unsigned char *)MapA)[a2 * 0x40 + a3] = v2;
            }
            if ((a6 != 0) && (a6 < 10) && (*(int *)0x85f4 != 0) && (v4 = mySongIsDone(), v4 != 0)) {
                break;
            }
            if (a6 == 2) {
                SetMap(a1, a2, a3, l18 + 0x38);
                if (l18 < 5) {
                    l18 = l18 + 1;
                } else if (3 < l18) {
                    l18 = l18 + -1;
                }
            }
            v5 = SRand8();
            MoveMyLife(a1, a2, a3, a5, v5);
            DoEditUpdateDraw();
            lc = lc + 1;
        } while (lc < la);
    }
    if (a6 == 10) {
        ((unsigned char *)MapA)[a3 + a2 * 0x40] = l8;
    }
    ClearMyLife(a1, a2, a3, a5, MeDir);
    MePlane = a1;
    MeLocX = a2;
    *(long *)&MeLocY = a3;
    MeType = v1;
    MeDir = a4;
}
