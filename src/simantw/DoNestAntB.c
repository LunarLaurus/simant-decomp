// 6:2dae OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoNestAntB" is 1876 bytes, declared 1909
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=686 size=33 slots=96 regs_local=61 regs_eval=2 bytes=1466 (patch 0005)
extern unsigned char __based(__segname("SEG8")) BlistM[];
extern unsigned char __based(__segname("SEG8")) BlistS[];
extern unsigned char __based(__segname("SEG8")) BlistT[];
extern unsigned char __based(__segname("SEG8")) BlistX[];
extern unsigned char __based(__segname("SEG8")) BlistY[];
extern int __far FlyAwayB;
extern int HealthB;
extern unsigned char LifeB[][64];
extern unsigned char MapB[][64];
extern int MePlane;
extern int __far Tindex;
extern int grndTile[];
static int g_1048_c352;
static int g_1048_c360;
static int g_1048_c356;
static int g_1048_c35c;
extern int __far DoDigInB();
extern void __far DoDigOutB(int x, int y, int type);
extern int __far DoFoodInB();
extern void __far DoNestFightB(int x, int y);
extern int __far DoNestingB();
extern int __far FindInBList(int x, int y, int t);
extern int __far GetExitDirB(int x, int y, int range);
extern int __far GetNewMode(int caste, int flags);
extern int __far GetNewModeB(int caste);
extern int __near GetWinner(int type, int other);
extern int __far IsYellowAnt(int colony);
extern void __far RaidInB(int x, int y, int dir);
extern void __far RestBalloons(int x, int y, int plane);
extern int __far SRand1(int range);
extern int __far SRand256();
extern int __far SRand32(void);
extern int __far SRand8(void);
extern void SimEggB(int x, int y);
extern int __far SimQueenB();
extern int __far TryMoveDirB(int x, int y, int dir);
extern void __far YellowFight(int list, int i);

void __far DoNestAntB(int a1, int a2, unsigned a3)
{
    int *v1;
    unsigned *v2;
    int v3;
    int v4;
    unsigned char v5;
    unsigned char v6;
    char v7;
    int v8;
    int v9;
    int v10;
    unsigned v11;
    unsigned v12;
    int lc;
    int __far *la;
    int l4;

    v8 = (int)(a3 & 0x78) >> 3;
    if ((a3 & 0x80) != 0) {
        la = (int __far *)&Tindex;
        v11 = *(unsigned __far *)((char __far *)&BlistM + Tindex) & 0xff;
        v1 = (int *)(v11 * 2 + 0x7be4);
        *v1 = *v1 + 1;
        if ((int)a3 < 0xf0) {
            v10 = a1 * 0x40 + a2;
            v12 = *(unsigned *)((unsigned char *)LifeB + v10) & 0xff;
            v8 = IsYellowAnt(v12);
            if ((v8 == 1) && (((int *)grndTile)[1] == 0)) {
                YellowFight(2, *la);
                return;
            }
            if ((v12 != 0) && (v12 < 0x68) && (v8 = FindInBList(a1, a2, v12), v9 = g_1048_c352, -1 < v8)) {
                if (0x5f < v12) {
                    *(unsigned char __far *)((char __far *)&BlistT + v8) = 0;
                    ((unsigned char *)LifeB)[(unsigned)*(unsigned char __far *)((char __far *)&BlistX + v8) * 0x40 + (unsigned)*(unsigned char __far *)((char __far *)&BlistY + v8)] = 0;
                }
                v9 = g_1048_c352;
                if (7 < v12) {
                    v6 = GetWinner(*(unsigned char __far *)((char __far *)&BlistT + v8), a3);
                    v9 = g_1048_c352;
                    *(unsigned char *)(*la + 0x3d18) = 0;
                    *(unsigned char __far *)((char __far *)&BlistS + v8) = v6;
                    v7 = (v6 & 0x80) + 0x70;
                    *(char __far *)((char __far *)&BlistT + v8) = v7;
                    ((unsigned char *)LifeB)[v10] = v7;
                    *(unsigned char __far *)((char __far *)&BlistM + v8) = 10;
                    return;
                }
                v3 = *la;
                *(unsigned char __far *)((char __far *)&BlistM + v3) = 3;
                *(unsigned char __far *)((char __far *)&BlistT + v3) = *(unsigned char __far *)((char __far *)&BlistT + v3) | 8;
                ((unsigned char *)LifeB)[v10] = *(unsigned char __far *)((char __far *)&BlistT + v3);
                *(unsigned char __far *)((char __far *)&BlistT + v8) = 0;
                v9 = g_1048_c360;
                v2 = (unsigned *)0x7c1e;
                v11 = *v2;
                *v2 = *v2 + 1;
                *(int *)0x7c20 = *(int *)0x7c20 + (unsigned)(0xfffe < v11);
                return;
            }
            if (v11 == 7) {
                RaidInB(a1, a2, a3);
                return;
            }
            v8 = GetExitDirB(a1, a2, 8);
            if (v8 == 0) {
                v8 = SRand8();
            } else {
                v8 = v8 + -1;
            }
            v8 = TryMoveDirB(a1, a2, v8);
            if (v8 == 0) {
                v9 = SRand8();
                v8 = TryMoveDirB(a1, a2, v9);
                if (v8 == 0) {
                    ((unsigned char *)LifeB)[v10] = *(unsigned char *)(*la + 0x3d18);
                    return;
                }
                return;
            }
            return;
        }
switchD_1028_2e48_caseD_a:
        DoNestFightB(a1, a2);
        return;
    }
    la = (int __far *)&Tindex;
    v11 = (unsigned)*(unsigned char __far *)((char __far *)&BlistM + Tindex);
    v1 = (int *)(v11 * 2 + 0x786a);
    *v1 = *v1 + 1;
    v10 = SRand256();
    if ((v10 == 0) && (v11 != 9) && (v10 = SRand32(), HealthB < v10)) {
        *(unsigned char *)(*la + 0x3d18) = 0;
        ((unsigned char *)LifeB)[a2 + a1 * 0x40] = 0;
LAB_1028_2e2b:
        v9 = g_1048_c356;
        v2 = (unsigned *)0x9b26;
        v11 = *v2;
        *v2 = *v2 + 1;
        *(int *)0x9b28 = *(int *)0x9b28 + (unsigned)(0xfffe < v11);
        return;
    }
    switch (v11) {
    case 0:
        v10 = SRand32();
        if (v10 == 0) {
            v5 = GetNewModeB(v8);
            *(unsigned char *)(*la + 0x3b22) = v5;
        }
        lc = a1 * 0x40 + a2;
        v6 = ((unsigned char *)LifeB)[lc];
        v8 = IsYellowAnt(v6);
        if ((v8 != 1) || (((int *)grndTile)[1] == 0)) {
            goto LAB_1028_2ec1;
        }
LAB_1028_2f74:
        YellowFight(2, *la);
        v4 = 1;
        goto LAB_1028_3031;
    case 1:
        DoNestingB(a1, a2, a3, v8);
        break;
    case 2:
    case 5:
    case 7:
    case 0xb:
    case 0xc:
    case 0xf:
    case 0x10:
switchD_1028_2e48_caseD_2:
        DoDigOutB(a1, a2, a3);
        return;
    case 3:
        DoFoodInB(a1, a2, a3);
        break;
    case 4:
        DoDigInB(a1, a2, a3, v8);
        break;
    case 6:
        if (MePlane != 2) {
            goto switchD_1028_2e48_caseD_2;
        }
        lc = a1 * 0x40 + a2;
        v6 = ((unsigned char *)LifeB)[lc];
        v8 = IsYellowAnt(v6);
        if ((v8 == 1) && (((int *)grndTile)[1] != 0)) {
            goto LAB_1028_2f74;
        }
        if ((0x87 < v6) && ((v6 < 0xe8) && (l4 = FindInBList(a1, a2, v6), -1 < l4))) {
            goto LAB_1028_2eea;
        }
LAB_1028_302f:
        v4 = 0;
        goto LAB_1028_3031;
    case 8:
        SimEggB(a1, a2);
        break;
    case 9:
        SimQueenB(a1, a2, v8, a3);
        break;
    case 10:
        goto switchD_1028_2e48_caseD_a;
    case 0xd:
        v10 = a1 * 0x40 + a2;
        v11 = *(unsigned *)((unsigned char *)LifeB + v10) & 0xff;
        v8 = IsYellowAnt(v11);
        if ((v8 == 1) && (((int *)grndTile)[1] != 0)) {
            YellowFight(2, *la);
            v4 = 1;
        } else if ((v11 < 0x88) || ((0xe7 < v11) || (v8 = FindInBList(a1, a2, v11), v8 < 0))) {
            v4 = 0;
        } else {
            v6 = GetWinner(v11, a3);
            v9 = g_1048_c352;
            *(unsigned char __far *)((char __far *)&BlistS + v8) = v6;
            v7 = (v6 & 0x80) + 0x70;
            *(char __far *)((char __far *)&BlistT + v8) = v7;
            ((unsigned char *)LifeB)[v10] = v7;
            *(unsigned char __far *)((char __far *)&BlistM + v8) = 10;
            v4 = 1;
        }
        if (v4) {
            return;
        }
        ((unsigned char *)LifeB)[v10] = *(unsigned char *)(*la + 0x3d18);
        v8 = SRand1(0x14);
        if (v8 != 0) {
            if (*(int *)0x85fc == 1) {
                RestBalloons(a1, a2, 2);
                return;
            }
            return;
        }
        v5 = GetNewMode((int)(*(unsigned char *)(*la + 0x3d18) & 0x78) >> 3, *(unsigned char *)(*la + 0x3d18));
        goto LAB_1028_3179;
    case 0xe:
        v10 = SRand32();
        if (v10 == 0) {
            v5 = GetNewModeB(v8);
            *(unsigned char *)(*la + 0x3b22) = v5;
        }
        v10 = a1 * 0x40 + a2;
        v6 = ((unsigned char *)LifeB)[v10];
        v8 = IsYellowAnt(v6);
        if ((v8 == 1) && (((int *)grndTile)[1] != 0)) {
            YellowFight(2, *la);
            v4 = 1;
        } else if ((v6 < 0x88) || ((0xe7 < v6) || (v8 = FindInBList(a1, a2, v6), v8 < 0))) {
            v4 = 0;
        } else {
            v6 = GetWinner(v6, a3);
            v9 = g_1048_c352;
            *(unsigned char __far *)((char __far *)&BlistS + v8) = v6;
            v7 = (v6 & 0x80) + 0x70;
            *(char __far *)((char __far *)&BlistT + v8) = v7;
            ((unsigned char *)LifeB)[v10] = v7;
            *(unsigned char __far *)((char __far *)&BlistM + v8) = 10;
            v4 = 1;
        }
        if (!v4 && (v8 = TryMoveDirB(a1, a2, a3 & 7), v8 == 0)) {
            v9 = SRand8();
            TryMoveDirB(a1, a2, v9);
        }
        if (100 < FlyAwayB) {
            *(unsigned char *)(*la + 0x3b22) = 0xf;
            return;
        }
        break;
    case 0x11:
        a2 = a1 * 0x40 + a2;
        if (0x13 < (unsigned char)((unsigned char *)MapB)[a2]) {
            v7 = SRand1(3);
            v6 = ((v7 + (unsigned char)a3 - 1) & 7) | ((unsigned char)a3 & 0xf8);
            *(unsigned char *)(*la + 0x3d18) = v6;
            ((unsigned char *)LifeB)[a2] = v6;
            v8 = SRand1(100);
            if (v8 != 0) {
                return;
            }
            ((unsigned char *)LifeB)[a2] = 0;
            *(unsigned char *)(*la + 0x3d18) = 0;
            v9 = g_1048_c35c;
            if ((a3 & 0x80) != 0) {
                v2 = (unsigned *)0x9fc6;
                v11 = *v2;
                *v2 = *v2 + 1;
                *(int *)0x9fc8 = *(int *)0x9fc8 + (unsigned)(0xfffe < v11);
                return;
            }
            goto LAB_1028_2e2b;
        }
        v5 = GetNewModeB((int)(a3 & 0x78) >> 3);
LAB_1028_3179:
        *(unsigned char *)(*la + 0x3b22) = v5;
        break;
    default:
        v10 = SRand32();
        if (v10 == 0) {
            v5 = GetNewModeB(v8);
            *(unsigned char *)(*la + 0x3b22) = v5;
        }
        lc = a1 * 0x40 + a2;
        v6 = ((unsigned char *)LifeB)[lc];
        v8 = IsYellowAnt(v6);
        if ((v8 == 1) && (((int *)grndTile)[1] != 0)) {
            goto LAB_1028_2f74;
        }
LAB_1028_2ec1:
        if ((v6 < 0x88) || (0xe7 < v6) || (l4 = FindInBList(a1, a2, v6), l4 < 0)) {
            goto LAB_1028_302f;
        }
LAB_1028_2eea:
        v6 = GetWinner(v6, a3);
        v9 = g_1048_c352;
        *(unsigned char __far *)((char __far *)&BlistS + l4) = v6;
        v7 = (v6 & 0x80) + 0x70;
        *(char __far *)((char __far *)&BlistT + l4) = v7;
        ((unsigned char *)LifeB)[lc] = v7;
        *(unsigned char __far *)((char __far *)&BlistM + l4) = 10;
        v4 = 1;
LAB_1028_3031:
        if (!v4 && (v8 = TryMoveDirB(a1, a2, a3 & 7), v8 == 0)) {
            v9 = SRand8();
            TryMoveDirB(a1, a2, v9);
        }
    }
    return;
}
