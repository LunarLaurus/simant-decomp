// 6:75f4 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoAntMoveY" is 1862 bytes, declared 1793
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=295 size=69 slots=84 regs_local=21 regs_eval=12 bytes=1175 (patch 0005)
extern int __far AlwaysHealthy;
extern int HealthB;
extern unsigned char MapA[][64];
extern int MapPlane;
extern int __far MeCmd;
extern int MePlane, MeLocX, MeLocY, MeType, MeDir;
extern int __far MeDropAlarm;
extern int __far MeGoalPlane;
extern int __far MeGoalX;
extern int __far MeGoalY;
extern int MeHealth;
extern int __far MeLastX;
extern int __far MeLastY;
extern int MeLocX;
extern int MePlane, MeLocX, MeLocY;
extern int __far MeMoveMe;
extern int __far MeNestStarted;
extern int MePlane;
extern int MeScent;
extern int __far MeStartedFight;
extern int __far MeSteps;
extern int __far MeTargIndex;
extern int __far MeTargLife;
extern int __far MeTargLifePlane;
extern int __far MeTargLifeX;
extern int __far MeTargLifeY;
extern int MeType;
extern int __far OptionStates[];
extern int __far TERRAINset;
extern char __far *__far*__far WindPromptStrs;
extern int grndTile[];
extern int __far ABS(int x);
extern void __near AlarmHere(int x, int y, int amount);
extern void __far ClearMyLife(int plane, int x, int y, int type, int dir);
extern void __far DigMyTile(int plane, int x, int y);
extern void __far DoEditAndMapUpdateDraw(void);
extern void __far DoEditUpdateDraw(void);
extern void __far EatMyFood(int amount);
extern void __far EditMessage();
extern void __far ExitNest(void);
extern void __far FixExitMapB(int x, int y);
extern void __far FixExitMapR(int x, int y);
extern int __far GetAntIndex();
extern int __far GetDir(int x1, int y1, int x2, int y2);
extern int __far GetMap(int plane, int x, int y);
extern int __near GetMyDir(int how, int x, int y, int plane, int tx, int ty);
extern void __far GotoMyAnt(void);
extern int __far IsItHole(int x, int y);
extern void __far JamScentBT(int x, int y, int strength);
extern void __near JamScentRT(int x, int y, int strength);
extern void __far MoveMyLife(int plane, int x, int y, int type, int dir);
extern void __far ResetYellowVars(int plane, int x, int y);
extern void __far SetAlarmDropState(int drop, int quiet);
extern void __far SetAntIndex(int list, int i, int x, int y, int t, int m, int s);
extern void __far SetLife(int plane, int x, int y, int value);
extern void __far SetMyHealth(int health);
extern void __far SetMyLife(int plane, int x, int y, int type, int dir, int value);
extern void __far TryAntTheme(void);
extern int __far TryMyDropOrLift();
extern void __far YellowDeath(int cause);
extern void __far YellowFight(int list, int i);
extern void __far myBeginSound(int sound, int a, int volume);

void __far DoAntMoveY(void)
{
    int v1;
    char *v2;
    int v3;
    int v4;
    int v5;
    int __far *l1e;
    int __far *l1a;
    int __far *l16;
    int l12;
    int l10;
    int le;
    unsigned lc;
    int la;
    char *l8;
    int l6;
    int l4;

    if (MeMoveMe == 0) {
        return;
    }
    l8 = (char *)0x0;
    if (MeCmd < 3) {
LAB_1028_76f0:
        if ((MeCmd == 1) && (MeGoalPlane == MePlane)) {
            l16 = (int __far *)&MeGoalY;
            l1a = (int __far *)&MeGoalX;
            v4 = GetDir(MeLocX, *(long *)&MeLocY, *(int __far *)&MeGoalX, *(int __far *)&MeGoalY);
            l6 = *(char *)(v4 + 0x10) + MeLocX;
            l4 = *(char *)(v4 + 0x1a) + *(long *)&MeLocY;
            if ((l6 < 0) || (0x7f < l6)) {
                l6 = MeLocX;
            }
            if ((l4 < 0) || (0x3f < l4)) {
                l4 = *(long *)&MeLocY;
            }
            if ((*l1a == l6) && (*l16 == l4) && (l8 = (char *)TryMyDropOrLift(MePlane, l6, l4), l8 != (char *)0x0)) {
                if (l8 == (char *)0x1) {
                    v2 = (char *)0xffff;
                } else {
                    v2 = (char *)0xfffe;
                }
                goto LAB_1028_7b70;
            }
        }
        l16 = (int __far *)&MeGoalY;
        l1a = (int __far *)&MeGoalX;
        l1e = (int __far *)&MeGoalPlane;
        v2 = (char *)GetMyDir(MePlane, MeLocX, *(long *)&MeLocY, *(int __far *)&MeGoalPlane, *(int __far *)&MeGoalX, *(int __far *)&MeGoalY);
        v4 = MeLocX;
        if ((int)v2 < 0) {
            goto LAB_1028_7b70;
        }
        v3 = v2[8] + *(long *)&MeLocY;
        MeLastX = MeLocX;
        MeLastY = *(long *)&MeLocY;
        l6 = v4 + *v2;
        MoveMyLife(MePlane, l6, v3, MeType, v2);
        MeSteps = MeSteps + 1;
        if (MePlane == 1) {
            if ((0 < MeScent) && ((MeType == 0x18) || (MeType == 0x38))) {
                if (((int *)grndTile)[1] == 0) {
                    JamScentBT(MeLocX, *(long *)&MeLocY, MeScent);
                } else {
                    JamScentRT(MeLocX, *(long *)&MeLocY, MeScent);
                }
                if (10 < MeScent) {
                    MeScent = MeScent + -1;
                }
            }
            if (MeDropAlarm != 0) {
                AlarmHere(MeLocX, *(long *)&MeLocY, 0x32);
            }
        } else if (MePlane == 2) {
            FixExitMapB(MeLocX, *(long *)&MeLocY);
        } else {
            FixExitMapR(MeLocX, *(long *)&MeLocY);
        }
        if ((*(unsigned char __far *)&MeSteps & 1) != 0) {
            if ((MeType == 0x40) && (MeNestStarted == 0) && ((0 < HealthB) && (AlwaysHealthy == 0))) {
                HealthB = HealthB + -1;
            }
            SetMyHealth(MeHealth + -1);
        }
        if (MePlane == 1) {
            v4 = IsItHole(MeLocX, *(long *)&MeLocY);
            v2 = l8;
            if ((v4 == 0) || ((*l1e < 2) && ((*l1e != MePlane) || (*l1a != MeLocX) || (*l16 != *(long *)&MeLocY)))) {
                goto LAB_1028_7b70;
            }
            DoEditAndMapUpdateDraw();
            v4 = MePlane;
            TryAntTheme();
            if (MeDropAlarm != 0) {
                SetAlarmDropState(0, 1);
            }
            ClearMyLife(MePlane, MeLocX, *(long *)&MeLocY, MeType, MeDir);
            v1 = *(long *)&MeLocY;
            if (MeLocX < 0x41) {
                MePlane = 2;
            } else {
                MePlane = 3;
            }
            MeLocX = *(long *)&MeLocY;
            if (MeType == 0x60) {
                *(long *)&MeLocY = 2;
            } else {
                *(long *)&MeLocY = 1;
            }
            MeDir = 4;
            DigMyTile(MePlane, v1, *(long *)&MeLocY);
            SetMyLife(MePlane, MeLocX, *(long *)&MeLocY, MeType, MeDir, 0xff);
        } else {
            if (*(long *)&MeLocY != 0) {
                v4 = GetMap(MePlane, *l1a, *l16);
                v2 = l8;
                if ((v4 != 0x14) || (MeType == 0x60) || ((*l1a != MeLocX) || (*l16 != *(long *)&MeLocY))) {
                    goto LAB_1028_7b70;
                }
                ClearMyLife(MePlane, MeLocX, *(long *)&MeLocY, MeType, MeDir);
                if (MePlane == 2) {
                    MePlane = 3;
                } else {
                    MePlane = 2;
                }
                SetMyLife(MePlane, MeLocX, *(long *)&MeLocY, MeType, MeDir, 0xff);
                myBeginSound(1, 0, 0x7e);
                GotoMyAnt();
                if (MePlane == 3) {
                    v5 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
                    v4 = (int)*(long __far *)&WindPromptStrs;
                    EditMessage(*(int *)(v4 + 0x10), *(int *)(v4 + 0x12), 0x168, 0, 0);
                }
                goto LAB_1028_7b6b;
            }
            DoEditAndMapUpdateDraw();
            v4 = MePlane;
            ExitNest();
        }
        v2 = l8;
        if ((*l1e != v4) || (*l1a != l6) || ((*l16 != v3) || (MePlane == MapPlane))) {
            goto LAB_1028_7b70;
        }
        if (OptionStates == 0) {
            GotoMyAnt();
        }
    } else {
        v4 = GetAntIndex(*(int __far *)&MeTargLifePlane, *(int __far *)&MeTargIndex, &le);
        if ((v4 == 0) || (((*(unsigned char __far *)&MeTargLife ^ (unsigned char)lc) & 0xf0) != 0)) {
            l8 = (char *)0xfffe;
            v2 = l8;
            goto LAB_1028_7b70;
        }
        if (MeTargLifePlane != MePlane) {
LAB_1028_76ca:
            MeTargLifeX = le;
            MeGoalX = le;
            MeTargLifeY = la;
            MeGoalY = la;
            goto LAB_1028_76f0;
        }
        v4 = ABS(MeLocX - le);
        v3 = ABS(*(long *)&MeLocY - la);
        if ((1 < v4) || (1 < v3)) {
            goto LAB_1028_76ca;
        }
        v4 = GetDir(MeLocX, *(long *)&MeLocY, le, la);
        if (-1 < (v4 + -1)) {
            MeDir = v4 + -1;
        }
        DoEditUpdateDraw();
    }
LAB_1028_7b6b:
    l8 = (char *)0xffff;
    v2 = l8;
LAB_1028_7b70:
    l8 = v2;
    if (OptionStates != 0) {
        GotoMyAnt();
    }
    if ((l8 == (char *)0x0) && (MeGoalPlane == MePlane) && (MeGoalX == MeLocX) && ((MeGoalY == *(long *)&MeLocY) && (MeCmd == 0))) {
        l8 = (char *)0xffff;
    }
    if (l8 != (char *)0x0) {
        if (l8 == (char *)0xfffe) {
            myBeginSound(1, 0, 0x7e);
            GotoMyAnt();
        } else if (MeCmd == 3) {
            *(int __far *)&MeStartedFight = 1;
            YellowFight(*(int __far *)&MeTargLifePlane, *(int __far *)&MeTargIndex);
            *(int __far *)&MeStartedFight = 0;
        } else if (MeCmd == 4) {
            v4 = GetDir(le, la, MeLocX, *(long *)&MeLocY);
            if ((-1 < (int)(v4 - 1U)) && (((unsigned char)lc & 0x70) != 0x60)) {
                lc = (lc & 0xf8) | (v4 - 1U);
                SetAntIndex(MePlane, *(int __far *)&MeTargIndex, le, la, lc, l12, l10);
                SetLife(MePlane, le, la, lc);
                DoEditUpdateDraw();
            }
            EatMyFood(1);
        }
        ResetYellowVars(MePlane, MeLocX, *(long *)&MeLocY);
        if ((TERRAINset != 0) && (MePlane == 1) && ((((unsigned char *)MapA)[*(long *)&MeLocY + MeLocX * 0x40] == 'v') || (((unsigned char *)MapA)[*(long *)&MeLocY + MeLocX * 0x40] == 'x'))) {
            YellowDeath(10);
        }
    }
    return;
}
