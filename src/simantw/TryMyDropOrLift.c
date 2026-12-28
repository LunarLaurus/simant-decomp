// 5:98de OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_TryMyDropOrLift" is 604 bytes, declared 619
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=217 size=15 slots=27 regs_local=16 regs_eval=2 bytes=468 (patch 0005)
extern int __far CommandKey;
extern int __far MeEggCarried;
extern int __far MeFoodInType;
extern int MeHealth;
extern int MeLocX;
extern int MePlane, MeLocX, MeLocY;
extern int __far MeNestStarted;
extern int MePlane;
extern int MeType;
extern int __far DigMyNewHole(int x, int y);
extern void __far DoEditUpdateDraw(void);
extern int __far DropMyEgg(int a, int b, int c, int d, int e);
extern int __far DropMyFood(int a, int b, int c, int d, int e);
extern int __far DropMyRock(int a, int b, int c, int d, int e);
extern void __far EatMyFood(int amount);
extern void __far EnterNest(void);
extern int __far FindEggAt();
extern int __far GetDir(int x1, int y1, int x2, int y2);
extern void __far GotoMyAnt(void);
extern void __far MoveMyLife(int plane, int x, int y, int type, int dir);
extern int __far PickupMyFood(int plane, int x, int y);
extern int __far PickupMyRock(int plane, int x, int y);
extern void __far SetAntIndex(int list, int i, int x, int y, int t, int m, int s);
extern void __far SetLife(int plane, int x, int y, int value);
extern void __far myBeginSound(int sound, int a, int volume);

int __far TryMyDropOrLift(int a1, int a2, int a3)
{
    char v1;
    int v2;
    int __far *lc;
    int l4;

    if ((MeType & 8) != 0) {
        if (MeType == 0x48) {
LAB_1020_994c:
            v2 = DropMyRock(a1, MeLocX, *(long *)&MeLocY, a2, a3);
        } else {
            if (0x48 < MeType) {
LAB_1020_9916:
                v2 = 0;
                goto LAB_1020_9965;
            }
            v1 = (char)MeType;
            if (v1 == '\b') {
                v2 = DropMyEgg(a1, MeLocX, *(long *)&MeLocY, a2, a3);
                goto LAB_1020_9965;
            }
            if (v1 != '\x18') {
                if (v1 == '(') {
                    goto LAB_1020_994c;
                }
                if (v1 != '8') {
                    goto LAB_1020_9916;
                }
            }
            v2 = DropMyFood(a1, MeLocX, *(long *)&MeLocY, a2, a3);
        }
LAB_1020_9965:
        return (-(unsigned)(v2 == 0) & 0xfffe) + 1;
    }
    if ((MeType & 8) != 0) {
        v2 = 0;
        goto LAB_1020_99c2;
    }
    if ((MeType == 0x10) || (MeHealth < 10)) {
        *(int __far *)&MeEggCarried = 0xfd;
        v2 = FindEggAt(&l4);
        if (v2 < 0) {
            goto LAB_1020_9990;
        }
        SetAntIndex(a1, l4, 0, 0, 0, 0, 0);
        if ((a2 != MeLocX) || (a3 != *(long *)&MeLocY)) {
            SetLife(a1, a2, a3, 0);
        }
        if (MeHealth < 10) {
            *(int __far *)&MeFoodInType = 3;
        } else {
            myBeginSound(0x1c, 0, 0x7e);
            MeEggCarried = v2;
            MeType = 8;
        }
        v2 = 1;
    } else {
LAB_1020_9990:
        v2 = 0;
    }
    if ((v2 == 0) && (v2 = PickupMyRock(a1, a2, a3), v2 == 0)) {
        v2 = PickupMyFood(a1, a2, a3);
    }
LAB_1020_99c2:
    if (v2 == 0) {
        if (((CommandKey == 0) && ((MeType != 0x40) || (MeNestStarted != 0))) || (MePlane != 1) || ((a2 != MeLocX) || (a3 != *(long *)&MeLocY))) {
            return 0;
        }
        v2 = DigMyNewHole(a2, a3);
        if (v2 == 0) {
            return -1;
        }
        EnterNest();
        GotoMyAnt();
    } else {
        l4 = GetDir(MeLocX, *(long *)&MeLocY, a2, a3);
        if (0 < l4) {
            MoveMyLife(MePlane, MeLocX, *(long *)&MeLocY, MeType, l4 + -1);
        }
        DoEditUpdateDraw();
        lc = (int __far *)&MeFoodInType;
        if (-1 < MeFoodInType) {
            EatMyFood(*(int __far *)&MeFoodInType);
            *lc = 0xffff;
        }
    }
    return 1;
}
