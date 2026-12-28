// 6:492a OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoFoodInB" is 682 bytes, declared 678
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=164 size=4 slots=41 regs_local=35 regs_eval=2 bytes=519 (patch 0005)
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
static int g_1048_c374;
static int g_1048_ac98;
static int g_1048_c352;
extern int __far FindInBList();
extern int __far GetEnterDirB();
extern int __far GetNewModeB();
extern void __far GetOutB();
extern int __far GetWinner();
extern int __far IsYellowAnt();
extern int __far SRand1();
extern int __far SRand16();
extern int __far SRand8();
extern void __far YellowFight();

void __far DoFoodInB(int a1, int a2, unsigned char a3)
{
    int copy_a2 = a2;
    unsigned char *v1;
    int v2;
    int v3;
    char v4;
    unsigned char v5;
    unsigned char v6;
    char *v7;
    unsigned v8;
    int v9;
    int v10;
    int v11;
    int v12;
    unsigned char *v13;
    int __far *l1a;
    int __far *l12;
    unsigned char l4;

    v7 = (char *)GetEnterDirB(a1, copy_a2, a3 & 7);
    if (((int)v7 < 0) || (v10 = SRand16(), v10 == 0)) {
        v13 = (unsigned char *)MapB + a1 * 0x40 + copy_a2;
        if (*v13 < 0x10) {
            *v13 = 0x10;
        } else if (*v13 < 0x13) {
            *v13 = *v13 + 1;
        }
        l1a = (int __far *)&FoodB;
        FoodB = FoodB + 1;
        l12 = (int __far *)&Tindex;
        if ((*(unsigned char __far *)((char __far *)&BlistT + Tindex) & 8) != 0) {
            v1 = (unsigned char *)(Tindex + 0x3d18);
            *v1 = *v1 - 8;
        }
        v10 = SRand1(100);
        if (HealthB < v10) {
            if (*v13 == 0x10) {
                v5 = SRand8();
                *v13 = v5;
            } else {
                *v13 = *v13 - 1;
            }
            if (0 < *l1a) {
                *l1a = *l1a + -1;
            }
            v3 = g_1048_c374;
            v10 = BpopT + g_1048_ac98;
            EatCountB = EatCountB + 5;
            if (((v10 >> 4) < EatCountB) && (*(int __far *)&EatCountB = 0, HealthB < 100)) {
                HealthB = HealthB + 1;
            }
        }
        v6 = GetNewModeB((int)(a3 & 0x78) >> 3);
        *(unsigned char *)(*l12 + 0x3b22) = v6;
    } else {
        v8 = (a3 & 0xf8) | (unsigned)v7;
        v6 = (unsigned char)v8;
        ((unsigned char *)LifeB)[a1 * 0x40 + copy_a2] = v6;
        l12 = (int __far *)&Tindex;
        *(unsigned char __far *)((char __far *)&BlistT + Tindex) = v6;
        v10 = *v7 + a1;
        v11 = v7[8] + copy_a2;
        if ((v10 < 0x40) && (-1 < v10) && (v11 < 0x40)) {
            if (v11 < 1) {
                GetOutB(a1);
                return;
            }
            v12 = v10 * 0x40 + v11;
            if ((unsigned char)((unsigned char *)MapB)[v12] < 0x30) {
                ((unsigned char *)LifeB)[copy_a2 + a1 * 0x40] = 0;
                if (((((unsigned char *)LifeB)[v12] & 0x80) != 0) && (v9 = IsYellowAnt(((unsigned char *)LifeB)[v12]), (v9 == 0) || (((int *)grndTile)[1] != 0))) {
                    v5 = ((unsigned char *)LifeB)[v12];
                    v9 = IsYellowAnt(v5);
                    if ((v9 == 1) && (((int *)grndTile)[1] != 0)) {
                        YellowFight(2, *l12);
                        v2 = 1;
                    } else if ((v5 < 0x88) || (0xe7 < v5) || (v9 = FindInBList(v10, v11, v5), v9 < 0)) {
                        v2 = 0;
                    } else {
                        v5 = GetWinner(v5, v8);
                        v3 = g_1048_c352;
                        *(unsigned char __far *)((char __far *)&BlistS + v9) = v5;
                        v4 = (v5 & 0x80) + 0x70;
                        *(char __far *)((char __far *)&BlistT + v9) = v4;
                        ((unsigned char *)LifeB)[v12] = v4;
                        *(unsigned char __far *)((char __far *)&BlistM + v9) = 10;
                        v2 = 1;
                    }
                    if (v2) {
                        return;
                    }
                }
                v3 = g_1048_c352;
                v9 = *l12;
                v5 = (*(unsigned char __far *)((char __far *)&BlistT + v9) & 0xf8) | (unsigned char)v7;
                *(unsigned char __far *)((char __far *)&BlistT + v9) = v5;
                ((unsigned char *)LifeB)[v12] = v5;
                *(unsigned char __far *)((char __far *)&BlistX + v9) = (char)v10;
                l4 = (unsigned char)v11;
                *(unsigned char __far *)((char __far *)&BlistY + v9) = l4;
                return;
            }
        }
    }
    return;
}
