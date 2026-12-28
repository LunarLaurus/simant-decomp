// 1:87ba OPEN flags=/AM /G2 /Oswg /Gs
// OPEN: DIFFERENT size differs: the object's function "_YellowCommand" is 622 bytes, declared 625
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=175 size=3 slots=34 regs_local=1 regs_eval=8 bytes=431 (patch 0005)
extern int ELayerMode;
extern int __far EditColumns;
extern int __far EditRows;
extern int __far IsGameOver;
extern int MeDir;
extern int __far MeDropAlarm;
extern int MeLocX;
extern int MeLocY;
extern int __far MeMode;
extern int MePlane;
extern int __far MeSMode;
extern int MeType;
extern void __far InvalEuMap();
extern int __far Recruit();
extern void __far SetSimCursor();
extern int __far StartLifeTransfer();
extern int __far TargetAnt();
extern int __far TryMyDropOrLift();
extern int __far UnRecruit();
extern void __far YellowBirth();
extern int __far myBeginSong();
extern int __far myBeginSound();
extern void __far win_SetObjSelectedState();

void __far YellowCommand(int a1)
{
    int v1;
    int v2;
    int v3;
    int __far *l10;
    int __far *lc;

    v1 = MeMode;
    if (1 < v1) {
        return;
    }
    if (IsGameOver != 0) {
        return;
    }
    switch (a1) {
    case 0:
        if (v1 == 0) {
            if (MeType == 0x40) {
                v2 = 3;
            } else {
                v2 = 1;
            }
        } else {
            v2 = 2;
        }
        WINHELP(0x1000, 0x100, v2, 1, 0x76ac, (char *)"ip track.\n");
        return;
    case 1:
        myBeginSong(0x2b05, 0x7e);
        v2 = 5;
        goto LAB_1000_885d;
    case 2:
        myBeginSong(0x2b06, 0x7e);
        v2 = 10;
        goto LAB_1000_885d;
    case 3:
        myBeginSong(0x2b07, 0x7e);
        v2 = 1000;
LAB_1000_885d:
        Recruit(v2);
        return;
    case 4:
        myBeginSong(0x2b08, 0x7e);
        v2 = 0;
        goto LAB_1000_889b;
    case 5:
        myBeginSong(0x2b09, 0x7e);
        v2 = 1;
LAB_1000_889b:
        UnRecruit(v2);
        return;
    case 6:
        StartLifeTransfer();
        return;
    case 7:
        lc = (int __far *)&MeDropAlarm;
        if (MeDropAlarm == 0) {
            if ((MePlane != 1) || (v1 != 0)) {
                v2 = 1;
                goto LAB_1000_8925;
            }
            ELayerMode = 0;
            win_SetObjSelectedState(0x10, MeDropAlarm == 0);
            *lc = 1;
        } else {
            *lc = 0;
            win_SetObjSelectedState(0x10, 0);
            ELayerMode = 0xffff;
        }
        v2 = 0xf;
LAB_1000_8925:
        myBeginSound(v2, 0, 0x7e);
        InvalEuMap(0, 0, *(int __far *)&EditColumns, *(int __far *)&EditRows);
        return;
    case 8:
        if ((MePlane == 1) && (v1 = TryMyDropOrLift(1, MeLocX, *(long *)&MeLocY), v1 != -1)) {
            return;
        }
        goto LAB_1000_896f;
    case 9:
        if ((MePlane == 2) && (2 < *(long *)&MeLocY)) {
            SetSimCursor(6);
            YellowBirth(MePlane, *(char *)(MeDir ^ 4) * 2 + MeLocX, ((char *)(MeDir ^ 4))[8] * 2 + *(long *)&MeLocY, 0x10, 1);
            return;
        }
LAB_1000_896f:
        v3 = 0;
        v2 = 1;
        break;
    case 10:
        TargetAnt();
        return;
    case 0xb:
        if (MeSMode == 7) {
LAB_1000_8a07:
            *(int __far *)&MeSMode = 0;
            v3 = 0x56ee;
        } else {
            *(int __far *)&MeSMode = 7;
            v3 = 0x2b77;
        }
        v2 = 2;
        break;
    case 0xc:
        l10 = (int __far *)&MeSMode;
        if (MeSMode == 8) {
            goto LAB_1000_8a07;
        }
        *l10 = 8;
        v3 = 0;
        v2 = 0x29;
        break;
    default:
        goto switchD_1000_87ee_default;
    }
    myBeginSound(v2, v3, 0x7e);
switchD_1000_87ee_default:
    return;
}
