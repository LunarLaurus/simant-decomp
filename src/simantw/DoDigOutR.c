// 6:722a OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT byte 612 (6:748e): _RpopT is at 10:ac84, the program has offset aca4
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=156 size=0 slots=40 regs_local=25 regs_eval=2 bytes=443 (patch 0005)
extern int __far EatCountR;
extern int __far FoodR;
extern int HealthR;
extern unsigned char LifeR[];
extern unsigned char MapR[];
extern int __far RlistM;
extern int __far RlistS;
extern int __far RlistT;
extern int __far RlistX;
extern int __far RlistY;
extern int RpopT;
extern int __far Tindex;
extern int grndTile[];
static int g_1048_c386;
static int g_1048_c3a4;
static int g_1048_aca4;
extern int __far FindInRList();
extern int __far GetExitDirR();
extern void __far GetOutR();
extern int __far GetWinner();
extern int __far IsItDirt();
extern int __far IsYellowAnt();
extern int __far RandTurn();
extern int __far SRand64();
extern int __far SRand8();
extern void __far YellowFight();

void __far DoDigOutR(int a1, int a2, unsigned char a3)
{
    int copy_a2 = a2;
    char *v1;
    int v2;
    int v3;
    unsigned char v4;
    char v5;
    unsigned char v6;
    int v7;
    unsigned v8;
    int v9;
    int v10;
    int v11;
    char *v12;
    int __far *l16;
    unsigned char l10;
    unsigned char l8;
    unsigned char l6;

    v7 = GetExitDirR(a1, copy_a2, a3 & 7);
    if (v7 < 1) {
        v12 = (char *)RandTurn(a3 & 7);
    } else {
        v12 = (char *)(v7 + -1);
    }
    v8 = (a3 & 0xf8) | (unsigned)v12;
    v10 = a1 * 0x40 + copy_a2;
    v6 = (unsigned char)v8;
    ((unsigned char *)LifeR)[v10] = v6;
    l16 = (int __far *)&Tindex;
    *(unsigned char __far *)((char __far *)&RlistT + Tindex) = v6;
    v7 = *v12 + a1;
    copy_a2 = v12[8] + copy_a2;
    if (v7 < 0) {
        return;
    }
    if (0x3f < v7) {
        return;
    }
    if (0x3f < copy_a2) {
        return;
    }
    if (copy_a2 < 1) {
        GetOutR(a1);
        return;
    }
    v11 = v7 * 0x40 + copy_a2;
    if (0x2f < (unsigned char)((unsigned char *)MapR)[v11]) {
        if (((char *)"ocPlayMemUnFormat")[v10] != '\0') {
            ((char *)"ocPlayMemUnFormat")[v10] = ((char *)"ocPlayMemUnFormat")[v10] + -1;
        }
        v3 = g_1048_c386;
        v7 = (int)(a3 & 0x78) >> 3;
        if ((v7 == 5) || (v7 == 9)) {
            v10 = *l16;
            v1 = (char *)(v10 + 0x46e6);
            *v1 = *v1 + -0x18;
            *(unsigned char __far *)((char __far *)&RlistM + v10) = 4;
        }
        if ((v7 != 2) && (v7 != 6)) {
            return;
        }
        *(unsigned char *)(*l16 + 0x44f0) = 4;
        return;
    }
    v9 = IsItDirt(((unsigned char *)MapR)[v11]);
    if (v9 != 0) {
        return;
    }
    ((unsigned char *)LifeR)[v10] = 0;
    v4 = ((unsigned char *)LifeR)[v11];
    if ((v4 < 8) || (0x67 < v4)) {
        v9 = IsYellowAnt(v4);
        if ((v9 == 0) || (((int *)grndTile)[1] != 0)) {
            goto LAB_1028_7400;
        }
        YellowFight(3, *l16);
    } else {
        v9 = FindInRList(v7, copy_a2, v4);
        if (v9 < 0) {
LAB_1028_7400:
            v2 = 0;
            goto LAB_1028_7405;
        }
        v4 = GetWinner(v4, v8);
        v3 = g_1048_c386;
        *(unsigned char __far *)((char __far *)&RlistS + v9) = v4;
        v5 = (v4 & 0x80) + 0x70;
        *(char __far *)((char __far *)&RlistT + v9) = v5;
        ((unsigned char *)LifeR)[v11] = v5;
        *(unsigned char __far *)((char __far *)&RlistM + v9) = 10;
    }
    v2 = 1;
LAB_1028_7405:
    v3 = g_1048_c386;
    if (!v2) {
        v9 = *l16;
        l10 = (unsigned char)v12;
        l10 = (*(unsigned char __far *)((char __far *)&RlistT + v9) & 0xf8) | l10;
        ((unsigned char *)LifeR)[v11] = l10;
        *(unsigned char __far *)((char __far *)&RlistT + v9) = l10;
        l8 = (unsigned char)v7;
        *(unsigned char __far *)((char __far *)&RlistX + v9) = l8;
        l6 = (unsigned char)copy_a2;
        *(unsigned char __far *)((char __far *)&RlistY + v9) = l6;
        v7 = SRand64();
        if ((HealthR < v7) && (v4 = ((unsigned char *)MapR)[v10], 0xf < v4) && (v4 < 0x14)) {
            if (v4 == 0x10) {
                v6 = SRand8();
                ((unsigned char *)MapR)[v10] = v6;
            } else {
                ((unsigned char *)MapR)[v10] = ((unsigned char *)MapR)[v10] + -1;
            }
            if (0 < FoodR) {
                FoodR = FoodR + -1;
            }
            v3 = g_1048_c3a4;
            v7 = RpopT + g_1048_aca4;
            EatCountR = EatCountR + 5;
            if (((v7 >> 4) < EatCountR) && (*(int __far *)&EatCountR = 0, HealthR < 100)) {
                HealthR = HealthR + 1;
            }
        }
    }
    return;
}
