// 1:6a38 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_processEdit" is 1200 bytes, declared 1168
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=339 size=32 slots=35 regs_local=26 regs_eval=14 bytes=831 (patch 0005)
extern int __far CurGameTool;
extern int __far CurGameType;
extern int MapPlane;
extern int __far MapPnt;
extern int __far MeCmd;
extern int __far MeCrazyCnt;
extern int __far MeGoalPlane;
extern int __far MeGoalX;
extern int __far MeGoalY;
extern int __far MeMode;
extern int __far MeMoveMe;
extern int MePlane;
extern int __far MeTargIndex;
extern int __far MeTargLife;
extern int __far MeTargLifePlane;
extern int __far MeTargLifeX;
extern int __far MeTargLifeY;
extern int MeType;
extern int __far YellowDied;
extern int __far editTileRect;
extern long grndTile[];
extern int tileHeight;
extern int tileWidth;
extern void __far AntMenu();
extern void __far CenterAnt();
extern void __far ExchangeLives();
extern int __far FindAntIndex();
extern int __far GetLife();
extern int __far GetMap();
extern int __far IsItDigable();
extern int __far IsItYellow();
extern int __far IsLiftable();
extern int __far IsThisGrass();
extern int __far IsYellowAnt();
extern int __far MagnifyMenu();
extern int __far TickCount();
extern void __far UpdateEdit();
extern void __far WinPrintf();
extern int __far myButton();
extern void __far processExp();
extern int __far processSpider();
extern int __far win_IsWinInFront();

void __far processEdit(long a1)
{
    int v1;
    unsigned v2;
    unsigned v3;
    unsigned v4;
    int v5;
    int v6;
    int v7;
    int in_DX;
    int v8;
    char *v9;
    char *v10;
    int l4;

    v4 = (unsigned)((*(unsigned *)((int)a1 + 6) & 0x6000) != 0);
    WinPrintf(0x974, (char *)".\n", *(unsigned *)((int)a1 + 6));
    if ((v4 == 0) && (v1 = win_IsWinInFront(0), v1 != 0)) {
        v2 = TickCount();
        in_DX = in_DX + (unsigned)(0xfff9 < v2);
        v1 = in_DX;
        do {
            do {
                v3 = TickCount();
            } while (v1 < in_DX);
        } while ((v1 <= in_DX) && (v3 < (v2 + 6)));
    }
    v1 = (*(int *)((int)a1 + 8) - editTileRect) / tileWidth + MapPnt;
    v8 = (*(int *)((int)a1 + 10) - *(int *)0x9b0a) / tileHeight + *(int *)0x7d30;
    if (CurGameType == 3) {
        processExp(v1, v8, v4);
        return;
    }
    if (YellowDied != 0) {
        YellowDied = 0;
    }
    if (CurGameTool != -1) {
        if (CurGameTool == 10) {
            UpdateEdit();
            if (MapPlane == 0) {
                l4 = 1;
            } else {
                l4 = *(int *)&MapPlane;
            }
            ExchangeLives(l4, v1, v8);
            return;
        }
        if (CurGameTool != 0xb) {
            return;
        }
        if (1 < MapPlane) {
            return;
        }
        if (MeMode != 1) {
            return;
        }
        goto code_r0x10006ebd;
    }
    if (v4 == 0) {
        v6 = IsItYellow(*(int *)&MePlane, v1, v8);
        if (v6 == 1) {
            v10 = (char *)" command\n";
            v9 = (char *)0x6b45;
            v6 = myButton();
            if (v6 == 1) {
                v10 = (char *)0x10;
                v9 = (char *)" command\n";
                v4 = GETASYNCKEYSTATE((char *)" command\n", 0x10);
                if ((v4 & 0x8000) == 0) {
                    AntMenu((int)a1, ((int *)&a1)[1]);
                    return;
                }
            }
            v1 = GetLife(*(int *)&MePlane, v1, v8, v9, v10);
            if (v1 == 0xfe) {
                return;
            }
            CenterAnt();
            return;
        }
        v6 = myButton();
        if ((v6 == 1) && (v2 = GETASYNCKEYSTATE((char *)" command\n", 0x10), (v2 & 0x8000) == 0) && (v6 = MagnifyMenu(v1, v8, *(int *)&MapPlane), -1 < v6)) {
            return;
        }
LAB_1000_6ce4:
        if (MapPlane < 2) {
            if (MeMode != 1) {
                v6 = MapPlane;
                MeGoalPlane = v6;
                if (v6 == 0) {
                    MeGoalPlane = 1;
                }
                MeGoalX = v1;
                if ((1 < v6) && (v8 < 2)) {
                    if (v1 < 1) {
                        MeGoalX = 1;
                    } else if (0x3e < v1) {
                        MeGoalX = 0x3e;
                    }
                }
                MeCmd = v4;
                MeGoalY = v8;
                MeMoveMe = 1;
                MeCrazyCnt = 0xfffe;
                return;
            }
code_r0x10006ebd:
            processSpider(v1, v8, v4);
            return;
        }
        if (MeMode != 0) {
            return;
        }
        if (v4 == 1) {
            v6 = IsItDigable(*(int *)&MapPlane, v1, v8);
            if (v6 != 1) {
                if ((1 < MePlane) && (v8 < 1)) {
                    v7 = GetMap(*(int *)&MapPlane, v1, v8);
                    v6 = IsThisGrass(*(int *)&MapPlane, v7);
                    if (v6 == 1) {
                        goto LAB_1000_6ded;
                    }
                }
                if (((*(unsigned char *)&MeType & 8) != 0) || (v6 = IsLiftable(*(int *)&MapPlane, v1, v8), v6 != 0)) {
                    *(int __far *)&MeCmd = 1;
                    goto LAB_1000_6e16;
                }
            }
LAB_1000_6ded:
            *(int __far *)&MeCmd = 2;
        } else {
            *(int __far *)&MeCmd = 0;
        }
LAB_1000_6e16:
        v6 = MapPlane;
        v5 = v6;
        if (v6 == 0) {
            v5 = 1;
        }
        MeGoalPlane = v5;
        MeGoalX = v1;
        MeGoalY = v8;
        *(int __far *)&MeCrazyCnt = 0xfffe;
        if ((v6 < 2) || (1 < v8)) {
            goto LAB_1000_6cd5;
        }
        if (v1 < 1) {
            goto LAB_1000_6e62;
        }
LAB_1000_6cc4:
        if (0x3e < v1) {
            v1 = 0x3e;
        }
    } else {
        if ((MeMode != 0) || (v6 = GetLife(*(int *)&MapPlane, v1, v8), v6 < 0) || ((((unsigned char)v6 & 0x7f) < 8) || (v5 = IsYellowAnt(v6), v5 != 0))) {
            goto LAB_1000_6ce4;
        }
        v5 = FindAntIndex(*(int *)&MapPlane, v1, v8, v6);
        MeTargIndex = v5;
        if (v5 < 0) {
            return;
        }
        MeCmd = (-(unsigned)(((*(unsigned char *)((int)(long *)grndTile + 2) ^ (unsigned char)v6) & 0x80) == 0) & 1) + 3;
        MeTargLife = v6;
        if (MapPlane == 0) {
            *(int __far *)&MeTargLifePlane = 1;
        } else {
            *(int __far *)&MeTargLifePlane = *(int *)&MapPlane;
        }
        MeTargLifeX = v1;
        MeTargLifeY = v8;
        v6 = MapPlane;
        v5 = v6;
        if (v6 == 0) {
            v5 = 1;
        }
        MeGoalPlane = v5;
        MeGoalX = v1;
        MeGoalY = v8;
        *(int __far *)&MeCrazyCnt = 0xfffe;
        if ((v6 < 2) || (1 < v8)) {
            goto LAB_1000_6cd5;
        }
        if (0 < v1) {
            goto LAB_1000_6cc4;
        }
LAB_1000_6e62:
        v1 = 1;
    }
    MeGoalX = v1;
LAB_1000_6cd5:
    *(int __far *)&MeMoveMe = 1;
    return;
}
