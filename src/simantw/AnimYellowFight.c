// 6:7e56 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_AnimYellowFight" is 524 bytes, declared 545
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=59 size=21 slots=33 regs_local=2 regs_eval=2 bytes=398 (patch 0005)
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

void AnimYellowFight(int param_1, int param_2, int param_3, short param_4, int param_5, int param_6)
{
    int v2;
    char v0;
    int uVar1;
    char cVar2;
    unsigned uVar3;
    int iVar4;
    int local_18;
    int local_c;
    int local_a;
    int local_4;
    unsigned local_6;
    int uVar5;

    SetMyLife(MePlane, MeLocX, *(long *)&MeLocY, MeType, MeDir, 0xff);
    DoEditUpdateDraw();
    uVar1 = MeType;
    local_a = param_6 == 0 ? 6 : (iVar4 = win_IsWinInFront(0)) != 0 ? *(int *)0x85f4 == 0 ? 65568 : 64 : 8;
    if (param_6 == 10) {
        v0 = ((unsigned char *)MapA)[0x40 * param_2 + param_3];
        local_a = 0x20;
    }
    if (param_6 == 2) {
        local_18 = 3;
    }
    local_6 = MacTickCount();
    local_c = 0;
    while (local_c < local_a) {
        if (local_4 <= local_4) {
            if (local_4 < local_4) {
                goto LAB_1028_7f2d;
            }
            do {
                if (local_6 < MacTickCount()) {
                    break;
                }
LAB_1028_7f2d:
                do {
                    myDelay(1, 0);
                    uVar3 = MacTickCount();
                } while ((unsigned char)local_4 < local_4);
            } while (local_4 <= local_4);
        }
        local_6 = (uVar3 = MacTickCount()) + 6;
        v2 = local_4 + (unsigned)(0xfff9 < uVar3);
        local_4 = 0;
        iVar4 = SRand2();
        myServiceSong();
        if ((param_6 == 0) && (SRand2(), SRand2() != 0)) {
            myBeginSound(0x25, 13000, 0x7e);
        }
        if (param_6 == 10) {
            myBeginSound(0x31, 22000, 0x7f);
            cVar2 = (iVar4 = SRand2()) != 0 ? v0 + -3 : v0;
            ((unsigned char *)MapA)[param_2 * 0x40 + param_3] = cVar2;
        }
        iVar4 = mySongIsDone();
        if ((param_6 != 0) && (param_6 < 10) && (*(int *)0x85f4 != 0) && (iVar4, iVar4 != 0)) {
            break;
        }
        if (param_6 == 2) {
            SetMap(param_1, param_2, param_3, local_18 + 0x38);
            if (local_18 < 5) {
                local_18 = local_18 + 1;
            } else if (3 < local_18) {
                local_18 = -1 + local_18;
            }
        }
        uVar5 = SRand8();
        MoveMyLife(param_1, param_2, param_3, param_5, uVar5);
        DoEditUpdateDraw(), local_c = local_c + 1;
    }
    if (param_6 == 10) {
        ((unsigned char *)MapA)[param_3 + (param_2 << 6)] = v0;
    }
    ClearMyLife(param_1, param_2, param_3, param_5, MeDir);
    *(long *)&MeLocY = param_3;
    MePlane = param_1;
    MeType = uVar1;
    MeDir = param_4;
}
