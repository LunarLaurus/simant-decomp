// 6:53a4 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoNestAntR" is 1906 bytes, declared 1925
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=710 size=19 slots=109 regs_local=30 regs_eval=6 bytes=1515 (patch 0005)
extern int __far FlyAwayR;
extern int HealthR;
extern unsigned char LifeR[][64];
extern unsigned char MapR[][64];
extern int MePlane;
extern unsigned char __based(__segname("SEG8")) RlistM[];
extern unsigned char __based(__segname("SEG8")) RlistS[];
extern unsigned char __based(__segname("SEG8")) RlistT[];
extern unsigned char __based(__segname("SEG8")) RlistX[];
extern unsigned char __based(__segname("SEG8")) RlistY[];
extern int __far Tindex;
extern int grndTile[];
static int g_1048_c386;
static int g_1048_c38a;
static int g_1048_c390;
extern int __far DoDigInR();
extern int __far DoDigOutR();
extern int __far DoFoodInR();
extern int __far DoNestFightR();
extern int __far DoNestingR();
extern int __far FindInRList(int x, int y, int t);
extern int __far GetExitDirR(int x, int y, int range);
extern int __far GetNewMode(int caste, int flags);
extern int __far GetNewModeR(int caste);
extern int __near GetWinner(int type, int other);
extern int __far IsYellowAnt(int colony);
extern void __far RaidInR(int x, int y, int dir);
extern void __far RestBalloons(int x, int y, int plane);
extern int __far SRand1(int range);
extern int __far SRand256();
extern int __far SRand32(void);
extern int __far SRand8(void);
extern int __far SimEggR();
extern int __far SimQueenR();
extern void __far StayInR(int x, int y, int dir);
extern int __far TryMoveDirR(int x, int y, int dir);
extern void __far YellowFight(int list, int i);

void __far DoNestAntR(int a1, int a2, unsigned a3)
{
    unsigned *v1;
    int *v2;
    unsigned char *v3;
    int v4;
    int v5;
    unsigned char v6;
    unsigned char v7;
    char v8;
    int v9;
    unsigned v10;
    int v11;
    int v12;
    unsigned v13;
    int la;

    v9 = (int)(a3 & 0x78) >> 3;
    if ((a3 & 0x80) == 0) {
        v10 = (unsigned)*(unsigned char __far *)((char __far *)&RlistM + Tindex);
        v2 = (int *)(v10 * 2 + 0x786a);
        *v2 = *v2 + 1;
        v12 = g_1048_c386;
        if ((int)a3 < 8) {
            v9 = Tindex;
            *(unsigned char __far *)((char __far *)&RlistT + v9) = 0;
            ((unsigned char *)LifeR)[(unsigned)*(unsigned char __far *)((char __far *)&RlistY + v9) + (*(unsigned __far *)((char __far *)&RlistX + v9) & 0xff) * 0x40] = 0;
            return;
        }
        if ((int)a3 < 0x70) {
            v9 = a1 * 0x40 + a2;
            v13 = *(unsigned *)((unsigned char *)LifeR + v9) & 0xff;
            if ((0x80 < v13) && (v13 < 0xe8) && (v11 = FindInRList(a1, a2, v13), -1 < v11)) {
                if (0xdf < v13) {
                    *(unsigned char __far *)((char __far *)&RlistT + v11) = 0;
                    ((unsigned char *)LifeR)[(unsigned)*(unsigned char __far *)((char __far *)&RlistX + v11) * 0x40 + (unsigned)*(unsigned char __far *)((char __far *)&RlistY + v11)] = 0;
                }
                v5 = Tindex;
                if (0x87 < v13) {
                    v7 = GetWinner(*(unsigned char __far *)((char __far *)&RlistT + v11), a3);
                    v12 = *(int *)&g_1048_c386;
                    *(unsigned char __far *)((char __far *)&RlistT + Tindex) = 0;
                    *(unsigned char __far *)((char __far *)&RlistS + v11) = v7;
                    v8 = (v7 & 0x80) + 0x70;
                    *(char __far *)((char __far *)&RlistT + v11) = v8;
                    ((unsigned char *)LifeR)[v9] = v8;
                    *(unsigned char __far *)((char __far *)&RlistM + v11) = 10;
                    return;
                }
                *(unsigned char __far *)((char __far *)&RlistM + Tindex) = 3;
                v3 = (unsigned char *)(v5 + 0x46e6);
                *v3 = *v3 | 8;
                ((unsigned char *)LifeR)[v9] = *(unsigned char __far *)((char __far *)&RlistT + v5);
                *(unsigned char __far *)((char __far *)&RlistT + v11) = 0;
                return;
            }
            if (v10 == 6) {
                if (MePlane == 3) {
                    StayInR(a1, a2, a3);
                    return;
                }
                v11 = GetExitDirR(a1, a2, 8);
            } else {
                if (v10 == 7) {
                    RaidInR(a1, a2, a3);
                    return;
                }
                v11 = GetExitDirR(a1, a2, 8);
            }
            if (v11 == 0) {
                v11 = SRand8();
            } else {
                v11 = v11 + -1;
            }
            v11 = TryMoveDirR(a1, a2, v11);
            if (v11 == 0) {
                v12 = SRand8();
                v11 = TryMoveDirR(a1, a2, v12);
                if (v11 == 0) {
                    ((unsigned char *)LifeR)[v9] = *(unsigned char __far *)((char __far *)&RlistT + Tindex);
                    return;
                }
                return;
            }
            return;
        }
switchD_1028_543c_caseD_a:
        DoNestFightR(a1, a2);
        return;
    }
    v10 = (unsigned)*(unsigned char __far *)((char __far *)&RlistM + Tindex);
    v2 = (int *)(v10 * 2 + 0x7be4);
    *v2 = *v2 + 1;
    v11 = SRand256();
    if ((v11 == 0) && (v10 != 9) && (v11 = SRand32(), HealthR < v11)) {
        *(unsigned char __far *)((char __far *)&RlistT + Tindex) = 0;
        ((unsigned char *)LifeR)[a2 + a1 * 0x40] = 0;
LAB_1028_541e:
        v12 = g_1048_c38a;
        v1 = (unsigned *)0x9fc6;
        v10 = *v1;
        *v1 = *v1 + 1;
        *(int *)0x9fc8 = *(int *)0x9fc8 + (unsigned)(0xfffe < v10);
        return;
    }
    switch (v10) {
    case 0:
        v11 = SRand32();
        if (v11 == 0) {
            v6 = GetNewModeR(v9);
            *(unsigned char __far *)((char __far *)&RlistM + Tindex) = v6;
        }
        la = a1 * 0x40 + a2;
        v7 = ((unsigned char *)LifeR)[la];
        if ((v7 < 8) || (0x67 < v7)) {
            v9 = IsYellowAnt(v7);
            if ((v9 == 0) || (((int *)grndTile)[1] != 0)) {
                goto LAB_1028_5511;
            }
LAB_1028_55ae:
            YellowFight(3, *(int __far *)&Tindex);
        } else {
LAB_1028_54af:
            v9 = FindInRList(a1, a2, v7);
            if (v9 < 0) {
                goto LAB_1028_5511;
            }
            v7 = GetWinner(v7, a3);
            v12 = g_1048_c386;
            *(unsigned char __far *)((char __far *)&RlistS + v9) = v7;
            v8 = (v7 & 0x80) + 0x70;
            *(char __far *)((char __far *)&RlistT + v9) = v8;
            ((unsigned char *)LifeR)[la] = v8;
            *(unsigned char __far *)((char __far *)&RlistM + v9) = 10;
        }
        v4 = 1;
        goto LAB_1028_5516;
    case 1:
        DoNestingR(a1, a2, a3, v9);
        break;
    case 2:
    case 5:
    case 6:
    case 7:
    case 0xb:
    case 0xc:
    case 0xf:
    case 0x10:
        DoDigOutR(a1, a2, a3);
        break;
    case 3:
        DoFoodInR(a1, a2, a3);
        break;
    case 4:
        DoDigInR(a1, a2, a3, v9);
        break;
    case 8:
        SimEggR(a1, a2);
        break;
    case 9:
        SimQueenR(a1, a2, v9, a3);
        break;
    case 10:
        goto switchD_1028_543c_caseD_a;
    case 0xd:
        v9 = a1 * 0x40 + a2;
        v7 = ((unsigned char *)LifeR)[v9];
        if ((v7 < 8) || (0x67 < v7)) {
            v11 = IsYellowAnt(v7);
            if ((v11 == 0) || (((int *)grndTile)[1] != 0)) {
                goto LAB_1028_56c2;
            }
            YellowFight(3, *(int __far *)&Tindex);
            v4 = 1;
        } else {
            v11 = FindInRList(a1, a2, v7);
            if (v11 < 0) {
LAB_1028_56c2:
                v4 = 0;
            } else {
                v7 = GetWinner(v7, a3);
                v12 = g_1048_c386;
                *(unsigned char __far *)((char __far *)&RlistS + v11) = v7;
                v8 = (v7 & 0x80) + 0x70;
                *(char __far *)((char __far *)&RlistT + v11) = v8;
                ((unsigned char *)LifeR)[v9] = v8;
                *(unsigned char __far *)((char __far *)&RlistM + v11) = 10;
                v4 = 1;
            }
        }
        if (v4) {
            return;
        }
        ((unsigned char *)LifeR)[v9] = *(unsigned char __far *)((char __far *)&RlistT + Tindex);
        v9 = SRand1(0x14);
        if (v9 != 0) {
            if (*(int *)0x85fc != 0) {
                RestBalloons(a1, a2, 3);
                return;
            }
            return;
        }
        v6 = GetNewMode((int)(*(unsigned char __far *)((char __far *)&RlistT + Tindex) & 0x78) >> 3, *(unsigned char __far *)((char __far *)&RlistT + Tindex));
        goto LAB_1028_571a;
    case 0xe:
        v11 = SRand32();
        if (v11 == 0) {
            v6 = GetNewModeR(v9);
            *(unsigned char __far *)((char __far *)&RlistM + Tindex) = v6;
        }
        v9 = a1 * 0x40 + a2;
        v7 = ((unsigned char *)LifeR)[v9];
        if ((v7 < 8) || (0x67 < v7)) {
            v9 = IsYellowAnt(v7);
            if ((v9 != 0) && (((int *)grndTile)[1] == 0)) {
                YellowFight(3, *(int __far *)&Tindex);
                goto LAB_1028_57da;
            }
LAB_1028_580c:
            v4 = 0;
        } else {
            v11 = FindInRList(a1, a2, v7);
            if (v11 < 0) {
                goto LAB_1028_580c;
            }
            v7 = GetWinner(v7, a3);
            v12 = g_1048_c386;
            *(unsigned char __far *)((char __far *)&RlistS + v11) = v7;
            v8 = (v7 & 0x80) + 0x70;
            *(char __far *)((char __far *)&RlistT + v11) = v8;
            ((unsigned char *)LifeR)[v9] = v8;
            *(unsigned char __far *)((char __far *)&RlistM + v11) = 10;
LAB_1028_57da:
            v4 = 1;
        }
        if (!v4 && (v9 = TryMoveDirR(a1, a2, a3 & 7), v9 == 0)) {
            v12 = SRand8();
            TryMoveDirR(a1, a2, v12);
        }
        if (100 < FlyAwayR) {
            *(unsigned char __far *)((char __far *)&RlistM + Tindex) = 0xf;
        }
        break;
    case 0x11:
        a2 = a1 * 0x40 + a2;
        if (0x13 < (unsigned char)((unsigned char *)MapR)[a2]) {
            v8 = SRand1(3);
            v7 = ((v8 + (unsigned char)a3 - 1) & 7) | ((unsigned char)a3 & 0xf8);
            *(unsigned char __far *)((char __far *)&RlistT + Tindex) = v7;
            ((unsigned char *)LifeR)[a2] = v7;
            v9 = SRand1(100);
            if (v9 != 0) {
                return;
            }
            ((unsigned char *)LifeR)[a2] = 0;
            *(unsigned char __far *)((char __far *)&RlistT + Tindex) = 0;
            v12 = g_1048_c390;
            if ((a3 & 0x80) == 0) {
                v1 = (unsigned *)0x9b26;
                v10 = *v1;
                *v1 = *v1 + 1;
                *(int *)0x9b28 = *(int *)0x9b28 + (unsigned)(0xfffe < v10);
                return;
            }
            goto LAB_1028_541e;
        }
        v6 = GetNewModeR((int)(a3 & 0x78) >> 3);
LAB_1028_571a:
        *(unsigned char __far *)((char __far *)&RlistM + Tindex) = v6;
        break;
    default:
        v11 = SRand32();
        if (v11 == 0) {
            v6 = GetNewModeR(v9);
            *(unsigned char __far *)((char __far *)&RlistM + Tindex) = v6;
        }
        la = a1 * 0x40 + a2;
        v7 = ((unsigned char *)LifeR)[la];
        if ((7 < v7) && (v7 < 0x68)) {
            goto LAB_1028_54af;
        }
        v9 = IsYellowAnt(v7);
        if ((v9 != 0) && (((int *)grndTile)[1] == 0)) {
            goto LAB_1028_55ae;
        }
LAB_1028_5511:
        v4 = 0;
LAB_1028_5516:
        if (!v4 && (v9 = TryMoveDirR(a1, a2, a3 & 7), v9 == 0)) {
            v12 = SRand8();
            TryMoveDirR(a1, a2, v12);
        }
    }
    return;
}
