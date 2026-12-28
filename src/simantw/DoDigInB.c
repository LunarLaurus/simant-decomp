// 6:4bd0 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoDigInB" is 728 bytes, declared 735
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=150 size=7 slots=30 regs_local=27 regs_eval=1 bytes=536 (patch 0005)
extern int __far BlistM;
extern int __far BlistS;
extern int __far BlistT;
extern int __far BlistX;
extern int __far BlistY;
extern int BpopT;
extern int __far EatCountB;
extern int __far FoodB;
extern int HealthB;
extern unsigned char LifeB[];
extern unsigned char MapB[];
extern int __far Tindex;
extern int grndTile[];
static int g_1048_c352;
static int g_1048_c374;
static int g_1048_ac98;
extern int __far DigTileThemB();
extern int __far FindInBList();
extern void __far FixExitMapB();
extern int __far GetEnterDirB();
extern int __far GetNewModeB();
extern void __far GetOutB();
extern int __far GetWinner();
extern int __far IsItDirt();
extern int __far IsYellowAnt();
extern int __far SRand4();
extern int __far SRand64();
extern int __far SRand8();
extern void __far YellowFight();
extern void __far myBeginSound();

void __far DoDigInB(int a1, int a2, unsigned char a3, int a4)
{
    char *v1;
    int v2;
    int v3;
    unsigned char v4;
    char v5;
    unsigned char v6;
    char *v7;
    unsigned v8;
    int v9;
    int v10;
    int v11;
    unsigned v12;
    int v13;
    int __far *l12;
    unsigned char la;
    unsigned char l8;

    if ((a4 == 2) || (a4 == 6)) {
        v7 = (char *)GetEnterDirB(a1, a2, a3 & 7);
        if ((int)v7 < 0) {
            v7 = (char *)SRand8();
        }
        v8 = (a3 & 0xf8) | (unsigned)v7;
        v4 = (unsigned char)v8;
        ((unsigned char *)LifeB)[a1 * 0x40 + a2] = v4;
        l12 = (int __far *)&Tindex;
        *(unsigned char __far *)((char __far *)&BlistT + Tindex) = v4;
        if (a2 != 0x3f) {
            v11 = v7[8] + a2;
            v13 = *v7 + a1;
            if (0x3f < v13) {
                return;
            }
            if (v13 < 0) {
                return;
            }
            if (0x3f < v11) {
                return;
            }
            if (v11 < 1) {
                GetOutB(a1);
                return;
            }
            v10 = v13 * 0x40 + v11;
            if (0x2f < (unsigned char)((unsigned char *)MapB)[v10]) {
                return;
            }
            v9 = IsItDirt(((unsigned char *)MapB)[v10]);
            if (v9 == 0) {
LAB_1028_4d21:
                ((unsigned char *)LifeB)[a2 + a1 * 0x40] = 0;
                if (((((unsigned char *)LifeB)[v10] & 0x80) != 0) && (v9 = IsYellowAnt(((unsigned char *)LifeB)[v10]), (v9 == 0) || (((int *)grndTile)[1] != 0))) {
                    v12 = *(unsigned *)((unsigned char *)LifeB + v10) & 0xff;
                    v9 = IsYellowAnt(v12);
                    if ((v9 == 1) && (((int *)grndTile)[1] != 0)) {
                        YellowFight(2, *l12);
                        v2 = 1;
                    } else if ((v12 < 0x88) || (0xe7 < v12) || (v9 = FindInBList(v13, v11, v12), v9 < 0)) {
                        v2 = 0;
                    } else {
                        v6 = GetWinner(v12, v8);
                        v3 = g_1048_c352;
                        *(unsigned char __far *)((char __far *)&BlistS + v9) = v6;
                        v5 = (v6 & 0x80) + 0x70;
                        *(char __far *)((char __far *)&BlistT + v9) = v5;
                        ((unsigned char *)LifeB)[v10] = v5;
                        *(unsigned char __far *)((char __far *)&BlistM + v9) = 10;
                        v2 = 1;
                    }
                    if (v2) {
                        return;
                    }
                }
                v3 = g_1048_c352;
                v9 = *l12;
                v6 = (*(unsigned char __far *)((char __far *)&BlistT + v9) & 0xf8) | (unsigned char)v7;
                *(unsigned char __far *)((char __far *)&BlistT + v9) = v6;
                ((unsigned char *)LifeB)[v10] = v6;
                la = (unsigned char)v13;
                *(unsigned char __far *)((char __far *)&BlistX + v9) = la;
                l8 = (unsigned char)v11;
                *(unsigned char __far *)((char __far *)&BlistY + v9) = l8;
                v9 = SRand64();
                if ((HealthB < v9) && (v6 = ((unsigned char *)MapB)[v10], 0xf < v6) && (v6 < 0x14)) {
                    if (v6 == 0x10) {
                        v4 = SRand8();
                        ((unsigned char *)MapB)[v10] = v4;
                    } else {
                        ((unsigned char *)MapB)[v10] = ((unsigned char *)MapB)[v10] + -1;
                    }
                    if (0 < FoodB) {
                        FoodB = FoodB + -1;
                    }
                    v3 = g_1048_c374;
                    v10 = BpopT + g_1048_ac98;
                    EatCountB = EatCountB + 5;
                    if (((v10 >> 4) < EatCountB) && (*(int __far *)&EatCountB = 0, HealthB < 100)) {
                        HealthB = HealthB + 1;
                    }
                }
                v10 = SRand4();
                if (v10 == 0) {
                    FixExitMapB(v13, v11);
                }
                return;
            }
            v9 = DigTileThemB(v13, v11);
            v3 = g_1048_c352;
            if (v9 != 0) {
                v9 = *l12;
                v1 = (char *)(v9 + 0x3d18);
                *v1 = *v1 + '\x18';
                *(unsigned char __far *)((char __far *)&BlistM + v9) = 5;
                myBeginSound(0x11, 0, 0);
                goto LAB_1028_4d21;
            }
        }
        v4 = GetNewModeB(a4);
        v11 = *l12;
    } else {
        v4 = GetNewModeB(a4);
        v11 = Tindex;
    }
    *(unsigned char __far *)((char __far *)&BlistM + v11) = v4;
    return;
}
