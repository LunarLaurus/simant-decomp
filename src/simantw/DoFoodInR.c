// 6:6c8c OPEN flags=/AM /G2 /Oswg /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoFoodInR" is 626 bytes, declared 640
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=154 size=14 slots=53 regs_local=11 regs_eval=5 bytes=486 (patch 0005)
extern int __far EatCountR;
extern int __far FoodR;
extern int HealthR;
extern unsigned char LifeR[][64];
extern unsigned char MapR[][64];
extern unsigned char __based(__segname("SEG8")) RlistM[];
extern unsigned char __based(__segname("SEG8")) RlistS[];
extern unsigned char __based(__segname("SEG8")) RlistT[];
extern unsigned char __based(__segname("SEG8")) RlistX[];
extern unsigned char __based(__segname("SEG8")) RlistY[];
extern int RpopT;
extern int __far Tindex;
extern int grndTile[];
static int g_1048_c3a4;
static int g_1048_aca4;
static int g_1048_c386;
extern int __far FindInRList(int x, int y, int t);
extern int __far GetEnterDirR(int x, int y, int from);
extern int __far GetNewModeR(int caste);
extern int __far GetOutR(int x);
extern int __near GetWinner(int type, int other);
extern int __far IsYellowAnt(int colony);
extern int __far SRand1(int range);
extern int __far SRand16(void);
extern int __far SRand8(void);
extern void __far YellowFight(int list, int i);

void __far DoFoodInR(int a1, int a2, unsigned char a3)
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
    unsigned char *v12;
    int v13;
    int __far *l1a;
    int __far *l12;

    v7 = (char *)GetEnterDirR(a1, copy_a2, a3 & 7);
    if (((int)v7 < 0) || (v10 = SRand16(), v10 == 0)) {
        v12 = (unsigned char *)MapR + a1 * 0x40 + copy_a2;
        if (*v12 < 0x10) {
            *v12 = 0x10;
        } else if (*v12 < 0x13) {
            *v12 = *v12 + 1;
        }
        l1a = (int __far *)&FoodR;
        FoodR = FoodR + 1;
        l12 = (int __far *)&Tindex;
        if ((*(unsigned char __far *)((char __far *)&RlistT + Tindex) & 8) != 0) {
            v1 = (unsigned char *)(Tindex + 0x46e6);
            *v1 = *v1 - 8;
        }
        v10 = SRand1(100);
        if (HealthR < v10) {
            if (*v12 == 0x10) {
                v5 = SRand8();
                *v12 = v5;
            } else {
                *v12 = *v12 - 1;
            }
            if (0 < *l1a) {
                *l1a = *l1a + -1;
            }
            v3 = g_1048_c3a4;
            v10 = RpopT + g_1048_aca4;
            EatCountR = EatCountR + 5;
            if (((v10 >> 4) < EatCountR) && (*(int __far *)&EatCountR = 0, HealthR < 100)) {
                HealthR = HealthR + 1;
            }
        }
        v6 = GetNewModeR((int)(a3 & 0x78) >> 3);
        *(unsigned char *)(*l12 + 0x44f0) = v6;
        return;
    }
    v8 = (a3 & 0xf8) | (unsigned)v7;
    v6 = (unsigned char)v8;
    ((unsigned char *)LifeR)[a1 * 0x40 + copy_a2] = v6;
    l12 = (int __far *)&Tindex;
    *(unsigned char __far *)((char __far *)&RlistT + Tindex) = v6;
    v10 = *v7 + a1;
    v13 = v7[8] + copy_a2;
    if (0x3f < v10) {
        return;
    }
    if (v10 < 0) {
        return;
    }
    if (0x3f < v13) {
        return;
    }
    if (v13 < 1) {
        GetOutR(a1);
        return;
    }
    v11 = v10 * 0x40 + v13;
    if (0x2f < (unsigned char)((unsigned char *)MapR)[v11]) {
        return;
    }
    ((unsigned char *)LifeR)[a1 * 0x40 + copy_a2] = 0;
    v5 = ((unsigned char *)LifeR)[v11];
    if ((v5 < 8) || (0x67 < v5)) {
        v9 = IsYellowAnt(v5);
        if ((v9 == 0) || (((int *)grndTile)[1] != 0)) {
            goto LAB_1028_6de8;
        }
        YellowFight(3, *l12);
    } else {
        v9 = FindInRList(v10, v13, v5);
        if (v9 < 0) {
LAB_1028_6de8:
            v2 = 0;
            goto LAB_1028_6ded;
        }
        v5 = GetWinner(v5, v8);
        v3 = g_1048_c386;
        *(unsigned char __far *)((char __far *)&RlistS + v9) = v5;
        v4 = (v5 & 0x80) + 0x70;
        *(char __far *)((char __far *)&RlistT + v9) = v4;
        ((unsigned char *)LifeR)[v11] = v4;
        *(unsigned char __far *)((char __far *)&RlistM + v9) = 10;
    }
    v2 = 1;
LAB_1028_6ded:
    v3 = g_1048_c386;
    if (v2) {
        return;
    }
    v9 = *l12;
    v5 = (*(unsigned char __far *)((char __far *)&RlistT + v9) & 0xf8) | (unsigned char)v7;
    *(unsigned char __far *)((char __far *)&RlistT + v9) = v5;
    ((unsigned char *)LifeR)[v11] = v5;
    *(unsigned char __far *)((char __far *)&RlistX + v9) = (char)v10;
    *(unsigned char __far *)((char __far *)&RlistY + v9) = (char)v13;
    return;
}
