// 6:0e66 OPEN flags=/AM /G2 /Os /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoRandAntA" is 1006 bytes, declared 974
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=246 size=32 slots=112 regs_local=46 regs_eval=5 bytes=792 (patch 0005)
extern unsigned char __based(__segname("SEG8")) AlistM[];
extern unsigned char __based(__segname("SEG8")) AlistS[];
extern unsigned char __based(__segname("SEG8")) AlistT[];
extern unsigned char __based(__segname("SEG8")) AlistX[];
extern unsigned char __based(__segname("SEG8")) AlistY[];
extern int __far Barrier;
extern unsigned char LifeA[][64];
extern unsigned char MapA[][64];
extern int __far MeWantFood;
extern int __far TERRAINset;
extern char grndTile[];
static int g_1048_c318;
extern void __near AlarmHere2(int x, int y, int strength);
extern void __near DecTSmell(int x, int y, int red);
extern void __far DoTroph(int x, int y, int dir);
extern int __far FindInAList(int x, int y);
extern int __far GetNewMode(int caste, int flags);
extern int __far GetRandDir(int x, int y, int dir);
extern int __near GetWinner(int type, int other);
extern void __near GoInNest(int x, int y, int ant);
extern int __far IsValidA(int x, int y);
extern int __far IsYellowAnt(int colony);
extern void __near JamScentBN(int x, int y, int strength);
extern void __near JamScentRN(int x, int y, int strength);
extern void __far PickupFoodA(int x, int y);
extern int __far SRand8(void);
extern void __far YellowFight(int list, int i);

void __near DoRandAntA(int a1)
{
    int v1;
    int v2;
    unsigned char v3;
    unsigned char v4;
    unsigned char v5;
    unsigned v6;
    unsigned v7;
    unsigned v8;
    int v9;
    unsigned v10;
    char *v11;
    int v12;
    int v13;
    int v14;
    unsigned char *v15;
    unsigned char l12;
    unsigned char l10;
    unsigned char lc;
    unsigned char la;

    v6 = (unsigned)*(unsigned char __far *)((char __far *)&AlistX + a1);
    v7 = (unsigned)*(unsigned char __far *)((char __far *)&AlistY + a1);
    v3 = *(unsigned char __far *)((char __far *)&AlistT + a1);
    v8 = (unsigned)v3;
    v9 = IsValidA(v6, v7);
    if (v9 == 0) {
LAB_1028_0e9c:
        v1 = 0;
    } else {
        if (TERRAINset != 0) {
            if ((0x7f < (unsigned char)((unsigned char *)MapA)[v6 * 0x40 + v7]) && ((unsigned char)((unsigned char *)MapA)[v6 * 0x40 + v7] < 0x90)) {
                goto LAB_1028_0ed8;
            }
            goto LAB_1028_0e9c;
        }
        if (((unsigned char *)MapA)[v6 * 0x40 + v7] != 'P') {
            goto LAB_1028_0e9c;
        }
LAB_1028_0ed8:
        v1 = 1;
    }
    if (v1) {
        GoInNest(v6, v7, a1);
        return;
    }
    la = v3 & 0xf8;
    v9 = (int)(v3 & 0x78) >> 3;
    v10 = v8 & 7;
    v11 = (char *)GetRandDir(v6, v7, v10);
    v2 = g_1048_c318;
    v12 = (int)*v11 + v6;
    v13 = (int)v11[8] + v7;
    v5 = ((unsigned char *)MapA)[v12 * 0x40 + v13];
    if (TERRAINset == 0) {
        if ((v5 < 0x48) || (0x4b < v5)) {
LAB_1028_0f70:
            v1 = 0;
            goto LAB_1028_0f72;
        }
    } else if ((v5 < 0x18) || (0x27 < v5)) {
        goto LAB_1028_0f70;
    }
    v1 = 1;
LAB_1028_0f72:
    lc = (unsigned char)v11;
    if (v1) {
        if ((v9 == 6) || (v9 == 2)) {
            v3 = lc | la | 8;
            *(unsigned char __far *)((char __far *)&AlistT + a1) = v3;
            ((unsigned char *)LifeA)[v6 * 0x40 + v7] = v3;
            *(unsigned char __far *)((char __far *)&AlistM + a1) = 3;
            PickupFoodA(v12, v13);
            *(unsigned char __far *)((char __far *)&AlistS + a1) = 200;
            return;
        }
    } else if (Barrier < (int)(unsigned)v5) {
        v9 = SRand8();
        la = *(unsigned char *)(v10 * 8 + v9 + 0x24) | la;
        *(unsigned char __far *)((char __far *)&AlistT + a1) = la;
        ((unsigned char *)LifeA)[v6 * 0x40 + v7] = la;
        return;
    }
    v15 = (unsigned char *)LifeA + v12 * 0x40 + v13;
    v5 = *v15;
    if (v5 == 0) {
        *v15 = lc | la;
        *(unsigned char __far *)((char __far *)&AlistT + a1) = lc | la;
        ((unsigned char *)LifeA)[v7 + v6 * 0x40] = 0;
        l10 = (unsigned char)v12;
        *(unsigned char __far *)((char __far *)&AlistX + a1) = l10;
        l12 = (unsigned char)v13;
        *(unsigned char __far *)((char __far *)&AlistY + a1) = l12;
        if (*(char __far *)((char __far *)&AlistS + a1) != '\0') {
            *(char __far *)((char __far *)&AlistS + a1) = *(char __far *)((char __far *)&AlistS + a1) + -1;
            if ((v3 & 0x80) == 0) {
                JamScentBN(v12, v13, *(unsigned char __far *)((char __far *)&AlistS + a1));
            } else {
                JamScentRN(v12, v13, *(unsigned char __far *)((char __far *)&AlistS + a1));
            }
        }
        DecTSmell(v12, v13, v8 & 0x80);
        v12 = SRand8();
        if ((v12 == 0) && ((v9 == 6) || (v9 == 2))) {
            *(unsigned char __far *)((char __far *)&AlistM + a1) = 2;
            return;
        }
    } else {
        v14 = IsYellowAnt(v5);
        if (v14 == 1) {
            if (((v3 ^ ((char *)grndTile)[2]) & 0x80) != 0) {
                YellowFight(1, a1);
                return;
            }
            if (MeWantFood == 1) {
                *(unsigned char __far *)((char __far *)&AlistT + a1) = lc | la;
                ((unsigned char *)LifeA)[v6 * 0x40 + v7] = lc | la;
                DoTroph(v6, v7, v11);
            }
            v9 = SRand8();
            la = *(unsigned char *)(v10 * 8 + v9 + 0x24) | la;
            *(unsigned char __far *)((char __far *)&AlistT + a1) = la;
            ((unsigned char *)LifeA)[v6 * 0x40 + v7] = la;
            return;
        }
        if (((v5 ^ v3) & 0x80) == 0) {
            v12 = SRand8();
            la = *(unsigned char *)(v10 * 8 + v12 + 0x24) | la;
            *(unsigned char __far *)((char __far *)&AlistT + a1) = la;
            ((unsigned char *)LifeA)[v7 + v6 * 0x40] = la;
            v4 = GetNewMode(v9, v8);
            *(unsigned char __far *)((char __far *)&AlistM + a1) = v4;
            return;
        }
        v4 = *(unsigned char __far *)((char __far *)&AlistT + a1);
        *(unsigned char __far *)((char __far *)&AlistT + a1) = 0;
        ((unsigned char *)LifeA)[v7 + v6 * 0x40] = 0;
        v9 = FindInAList(v12, v13);
        if (-1 < v9) {
            v3 = GetWinner(*(unsigned char __far *)((char __far *)&AlistT + v9), v4);
            v2 = g_1048_c318;
            v5 = (v3 & 0x80) + 0x70;
            *(unsigned char __far *)((char __far *)&AlistT + v9) = v5;
            *v15 = v5;
            *(unsigned char __far *)((char __far *)&AlistM + v9) = 10;
            *(unsigned char __far *)((char __far *)&AlistS + v9) = v3;
            AlarmHere2(v12, v13, 0x28);
        }
    }
    return;
}
