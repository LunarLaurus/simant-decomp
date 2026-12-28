// 6:1676 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoToNestAnt" is 866 bytes, declared 915
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=221 size=49 slots=81 regs_local=29 regs_eval=4 bytes=698 (patch 0005)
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
extern void __far DoTroph(int x, int y, int dir);
extern int __far FindInAList(int x, int y);
extern int __far GetNestDir(int x, int y, int dir, int nest);
extern int __near GetWinner(int type, int other);
extern void __near GoInNest(int x, int y, int ant);
extern int __far IsValidA(int x, int y);
extern int __far IsYellowAnt(int colony);
extern void __near JamScentBN(int x, int y, int strength);
extern void __near JamScentRN(int x, int y, int strength);
extern void __far PickupFoodA(int x, int y);
extern int __far SRand8(void);
extern void __far YellowFight(int list, int i);

void __near DoToNestAnt(int a1)
{
    unsigned char v1;
    int v2;
    int v3;
    unsigned char v4;
    unsigned char v5;
    unsigned v6;
    int v7;
    unsigned v8;
    char *v9;
    int v10;
    int v11;
    unsigned v12;
    unsigned char *v13;
    unsigned v14;
    unsigned char l10;
    unsigned char le;
    unsigned char lc;

    v14 = *(unsigned __far *)((char __far *)&AlistX + a1) & 0xff;
    v6 = (unsigned)*(unsigned char __far *)((char __far *)&AlistY + a1);
    v4 = *(unsigned char __far *)((char __far *)&AlistT + a1);
    v7 = IsValidA(v14, v6);
    if (v7 == 0) {
LAB_1028_16ae:
        v2 = 0;
    } else {
        if (TERRAINset != 0) {
            if ((0x7f < (unsigned char)((unsigned char *)MapA)[v6 + v14 * 0x40]) && ((unsigned char)((unsigned char *)MapA)[v6 + v14 * 0x40] < 0x90)) {
                goto LAB_1028_16ea;
            }
            goto LAB_1028_16ae;
        }
        if (((unsigned char *)MapA)[v6 + v14 * 0x40] != 'P') {
            goto LAB_1028_16ae;
        }
LAB_1028_16ea:
        v2 = 1;
    }
    if (v2) {
        GoInNest(v14, v6, a1);
        return;
    }
    le = v4 & 0xf8;
    v7 = (int)(v4 & 0x78) >> 3;
    v8 = v4 & 7;
    v9 = (char *)GetNestDir(v14, v6, v8, (unsigned)v4);
    v3 = g_1048_c318;
    v10 = (int)*v9 + v14;
    v11 = (int)v9[8] + v6;
    v5 = ((unsigned char *)MapA)[v11 + v10 * 0x40];
    if (TERRAINset == 0) {
        if ((0x47 < v5) && (v5 < 0x4c)) {
            goto LAB_1028_1778;
        }
LAB_1028_1788:
        v2 = 0;
    } else {
        if ((v5 < 0x18) || (0x27 < v5)) {
            goto LAB_1028_1788;
        }
LAB_1028_1778:
        v2 = 1;
    }
    l10 = (unsigned char)v9;
    v12 = v6;
    if (v2) {
        if ((v7 == 6) || (v7 == 2)) {
            v4 = l10 | le | 8;
            *(unsigned char __far *)((char __far *)&AlistT + a1) = v4;
            ((unsigned char *)LifeA)[v6 + v14 * 0x40] = v4;
            *(unsigned char __far *)((char __far *)&AlistM + a1) = 3;
            PickupFoodA(v10, v11);
            *(unsigned char __far *)((char __far *)&AlistS + a1) = 200;
            return;
        }
    } else if (Barrier < (int)(unsigned)v5) {
        v7 = SRand8();
        le = *(unsigned char *)(v8 * 8 + v7 + 0x24) | le;
        *(unsigned char __far *)((char __far *)&AlistT + a1) = le;
        v14 = v14 << 6;
        goto LAB_1028_181f;
    }
    v13 = (unsigned char *)LifeA + v10 * 0x40 + v11;
    v5 = *v13;
    if (v5 == 0) {
        *v13 = l10 | le;
        *(unsigned char __far *)((char __far *)&AlistT + a1) = l10 | le;
        ((unsigned char *)LifeA)[v6 + v14 * 0x40] = 0;
        *(unsigned char __far *)((char __far *)&AlistX + a1) = (char)v10;
        lc = (unsigned char)v11;
        *(unsigned char __far *)((char __far *)&AlistY + a1) = lc;
        if (*(char __far *)((char __far *)&AlistS + a1) != '\0') {
            *(char __far *)((char __far *)&AlistS + a1) = *(char __far *)((char __far *)&AlistS + a1) + -1;
            if ((v4 & 0x80) == 0) {
                JamScentBN(v10, v11, *(unsigned char __far *)((char __far *)&AlistS + a1));
            } else {
                JamScentRN(v10, v11, *(unsigned char __far *)((char __far *)&AlistS + a1));
            }
        }
        return;
    }
    v7 = IsYellowAnt(v5);
    if (v7 == 1) {
        if (((v4 ^ ((char *)grndTile)[2]) & 0x80) != 0) {
            YellowFight(1, a1);
            return;
        }
        if (MeWantFood == 1) {
            *(unsigned char __far *)((char __far *)&AlistT + a1) = l10 | le;
            ((unsigned char *)LifeA)[v14 * 0x40 + v6] = l10 | le;
            DoTroph(v14, v6, v9);
        }
        v7 = SRand8();
        le = *(unsigned char *)(v8 * 8 + v7 + 0x24) | le;
        *(unsigned char __far *)((char __far *)&AlistT + a1) = le;
        v12 = v14 << 6;
        v14 = v6;
    } else {
        if (((v5 ^ v4) & 0x80) != 0) {
            v1 = *(unsigned char __far *)((char __far *)&AlistT + a1);
            *(unsigned char __far *)((char __far *)&AlistT + a1) = 0;
            ((unsigned char *)LifeA)[v6 + v14 * 0x40] = 0;
            v7 = FindInAList(v10, v11);
            if (v7 < 0) {
                return;
            }
            v4 = GetWinner(*(unsigned char __far *)((char __far *)&AlistT + v7), v1);
            v3 = g_1048_c318;
            v5 = (v4 & 0x80) + 0x70;
            *(unsigned char __far *)((char __far *)&AlistT + v7) = v5;
            *v13 = v5;
            *(unsigned char __far *)((char __far *)&AlistM + v7) = 10;
            *(unsigned char __far *)((char __far *)&AlistS + v7) = v4;
            AlarmHere2(v10, v11, 0x28);
            return;
        }
        v7 = SRand8();
        le = *(unsigned char *)(v8 * 8 + v7 + 0x24) | le;
        *(unsigned char __far *)((char __far *)&AlistT + a1) = le;
        v14 = v14 << 6;
    }
LAB_1028_181f:
    ((unsigned char *)LifeA)[v12 + v14] = le;
    return;
}
