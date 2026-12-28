// 6:1e42 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoForageAnt" is 1138 bytes, declared 1126
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=413 size=12 slots=82 regs_local=26 regs_eval=6 bytes=890 (patch 0005)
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
extern long grndTile[];
static int g_1048_c318;
extern void __near AlarmHere2(int x, int y, int strength);
extern void __near DecTSmell(int x, int y, int red);
extern void __far DoTroph(int x, int y, int dir);
extern int __far FindInAList(int x, int y);
extern int __far GetForageDir();
extern int __far GetNewMode(int caste, int flags);
extern int __near GetWinner(int type, int other);
extern void __near GoInNest(int x, int y, int ant);
extern int __far IsValidA(int x, int y);
extern int __far IsYellowAnt(int colony);
extern void __near JamScentBN(int x, int y, int strength);
extern void __near JamScentRN(int x, int y, int strength);
extern void __far PickupFoodA(int x, int y);
extern int __far SRand16(void);
extern int __far SRand32(void);
extern int __far SRand8(void);
extern void __far YellowFight(int list, int i);

void __near DoForageAnt(int a1)
{
    int v1;
    unsigned char v2;
    unsigned char v3;
    unsigned char v4;
    unsigned char v5;
    unsigned v6;
    unsigned v7;
    int v8;
    unsigned v9;
    char *v10;
    int v11;
    int v12;
    unsigned char *v13;
    unsigned v14;
    int v15;
    unsigned char l12;

    v9 = *(unsigned __far *)((char __far *)&AlistX + a1);
    v14 = v9 & 0xff;
    v6 = (unsigned)*(unsigned char __far *)((char __far *)&AlistY + a1);
    v4 = *(unsigned char __far *)((char __far *)&AlistT + a1);
    v7 = (unsigned)v4;
    v8 = IsValidA(v14, v6);
    if (v8 == 0) {
LAB_1028_1e77:
        v1 = 0;
    } else {
        if (TERRAINset != 0) {
            if ((0x7f < (unsigned char)((unsigned char *)MapA)[v14 * 0x40 + v6]) && ((unsigned char)((unsigned char *)MapA)[v14 * 0x40 + v6] < 0x90)) {
                goto LAB_1028_1ead;
            }
            goto LAB_1028_1e77;
        }
        if (((unsigned char *)MapA)[v14 * 0x40 + v6] != 'P') {
            goto LAB_1028_1e77;
        }
LAB_1028_1ead:
        v1 = 1;
    }
    if (v1) {
        GoInNest(v14, v6, a1);
        return;
    }
    v8 = SRand32();
    if (v8 == 0) {
        *(unsigned char __far *)((char __far *)&AlistM + a1) = 0xd;
        return;
    }
    l12 = v4 & 0xf8;
    v12 = (int)(v7 & 0x78) >> 3;
    v8 = (int)v6 >> 1;
    if (*(char *)((v9 & 0xfe) * 0x10 + v8 + 0x52d2) != '\0') {
        *(unsigned char __far *)((char __far *)&AlistM + a1) = 0xb;
        return;
    }
    if ((v12 != 6) && (v10 = (char *)".\n", v12 != 2)) {
        goto LAB_1028_1f31;
    }
    v9 = v7 & 7;
    v10 = (char *)GetForageDir(v14, v6, v9, v7);
    if ((int)v10 < 0) {
        v11 = SRand8();
        v15 = g_1048_c318;
        if (v11 == 0) {
            v2 = GetNewMode(v12, v7);
            v15 = g_1048_c318;
            *(unsigned char __far *)((char __far *)&AlistM + a1) = v2;
        } else {
            *(unsigned char __far *)((char __far *)&AlistM + a1) = 0;
        }
        *(unsigned char __far *)((char __far *)&AlistS + a1) = 0;
        v11 = (int)v14 >> 1;
        goto LAB_1028_2149;
    }
    v8 = (int)v10[8] + v6;
    v11 = (int)*v10 + v14;
    v5 = ((unsigned char *)MapA)[v11 * 0x40 + v8];
    if (TERRAINset == 0) {
        if ((0x47 < v5) && (v5 < 0x4c)) {
            goto LAB_1028_2005;
        }
LAB_1028_2014:
        v1 = 0;
    } else {
        if ((v5 < 0x18) || (0x27 < v5)) {
            goto LAB_1028_2014;
        }
LAB_1028_2005:
        v1 = 1;
    }
    v3 = (unsigned char)v10;
    if (v1) {
        v4 = v3 | l12 | 8;
        v15 = *(int *)&g_1048_c318;
        *(unsigned char __far *)((char __far *)&AlistT + a1) = v4;
        ((unsigned char *)LifeA)[v14 * 0x40 + v6] = v4;
        *(unsigned char __far *)((char __far *)&AlistM + a1) = 3;
        PickupFoodA(v11, v8);
        *(unsigned char __far *)((char __far *)&AlistS + a1) = 200;
        return;
    }
    if ((int)(unsigned)v5 <= Barrier) {
        v13 = (unsigned char *)LifeA + v11 * 0x40 + v8;
        v5 = *v13;
        if (v5 != 0) {
            v12 = IsYellowAnt(v5);
            if (v12 == 1) {
                if (((v4 ^ *(unsigned char *)((int)(long *)grndTile + 2)) & 0x80) != 0) {
                    YellowFight(1, a1);
                    return;
                }
                if (MeWantFood == 1) {
                    *(unsigned char __far *)((char __far *)&AlistT + a1) = l12 | v3;
                    ((unsigned char *)LifeA)[v14 * 0x40 + v6] = l12 | v3;
                    DoTroph(v14, v6, v10);
                }
                v8 = SRand8();
                l12 = l12 | *(unsigned char *)(v9 * 8 + v8 + 0x24);
                *(unsigned char __far *)((char __far *)&AlistT + a1) = l12;
                v9 = v14 << 6;
            } else {
                if (((v5 ^ v4) & 0x80) != 0) {
                    v2 = *(unsigned char __far *)((char __far *)&AlistT + a1);
                    *(unsigned char __far *)((char __far *)&AlistT + a1) = 0;
                    ((unsigned char *)LifeA)[v6 + v14 * 0x40] = 0;
                    v12 = FindInAList(v11, v8);
                    if (v12 < 0) {
                        return;
                    }
                    v4 = GetWinner(*(unsigned char __far *)((char __far *)&AlistT + v12), v2);
                    v15 = *(int *)&g_1048_c318;
                    v5 = (v4 & 0x80) + 0x70;
                    *(unsigned char __far *)((char __far *)&AlistT + v12) = v5;
                    *v13 = v5;
                    *(unsigned char __far *)((char __far *)&AlistM + v12) = 10;
                    *(unsigned char __far *)((char __far *)&AlistS + v12) = v4;
                    AlarmHere2(v11, v8, 0x28);
                    return;
                }
                v8 = SRand8();
                l12 = l12 | *(unsigned char *)(v9 * 8 + v8 + 0x24);
                *(unsigned char __far *)((char __far *)&AlistT + a1) = l12;
                v9 = v6;
                v6 = v14 << 6;
            }
            ((unsigned char *)LifeA)[v9 + v6] = l12;
            return;
        }
        *v13 = v3 | l12;
        *(unsigned char __far *)((char __far *)&AlistT + a1) = v3 | l12;
        ((unsigned char *)LifeA)[v14 * 0x40 + v6] = 0;
        *(unsigned char __far *)((char __far *)&AlistX + a1) = (char)v11;
        *(unsigned char __far *)((char __far *)&AlistY + a1) = (char)v8;
        if (*(char __far *)((char __far *)&AlistS + a1) != '\0') {
            *(char __far *)((char __far *)&AlistS + a1) = *(char __far *)((char __far *)&AlistS + a1) + -1;
            if ((v4 & 0x80) == 0) {
                JamScentBN(v11, v8, *(unsigned char __far *)((char __far *)&AlistS + a1));
            } else {
                JamScentRN(v11, v8, *(unsigned char __far *)((char __far *)&AlistS + a1));
            }
        }
LAB_1028_2149:
        DecTSmell(v11, v8, v7 & 0x80);
        return;
    }
    v8 = SRand8();
    l12 = *(unsigned char *)(v9 * 8 + v8 + 0x24) | l12;
    *(unsigned char __far *)((char __far *)&AlistT + a1) = l12;
    ((unsigned char *)LifeA)[v14 * 0x40 + v6] = l12;
    v8 = SRand16();
    v10 = 0;
    if (v8 != 0) {
        return;
    }
LAB_1028_1f31:
    v2 = GetNewMode(v12, v7);
    v15 = *(int *)&g_1048_c318;
    *(unsigned char __far *)((char __far *)&AlistM + a1) = v2;
    *(unsigned char __far *)((char __far *)&AlistS + a1) = 0;
    return;
}
