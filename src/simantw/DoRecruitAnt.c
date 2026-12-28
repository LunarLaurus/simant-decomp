// 6:22a8 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoRecruitAnt" is 728 bytes, declared 722
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=253 size=6 slots=66 regs_local=16 regs_eval=4 bytes=580 (patch 0005)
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
extern int __far GetAlarmDir(int x, int y, int dir);
extern int __far GetDefendDir(int x, int y, int dir);
extern int __far GetRedDefendDir(int x, int y, int dir);
extern int __near GetWinner(int type, int other);
extern void __near GoInNest(int x, int y, int ant);
extern int __far IsValidA(int x, int y);
extern int __far IsYellowAnt(int colony);
extern int __far SRand8(void);
extern void __far YellowFight(int list, int i);

void __near DoRecruitAnt(int a1)
{
    unsigned char v1;
    unsigned v2;
    int v3;
    int v4;
    unsigned char v5;
    unsigned char v6;
    unsigned v7;
    int v8;
    char *v9;
    int v10;
    int v11;
    unsigned char *v12;
    unsigned v13;
    unsigned l14;
    unsigned char l12;
    unsigned char l10;
    unsigned char le;
    unsigned char l8;

    v2 = *(unsigned __far *)((char __far *)&AlistX + a1);
    v13 = v2 & 0xff;
    v7 = (unsigned)*(unsigned char __far *)((char __far *)&AlistY + a1);
    v5 = *(unsigned char __far *)((char __far *)&AlistT + a1);
    v8 = IsValidA(v13, v7);
    if (v8 != 0) {
        if (TERRAINset == 0) {
            if (((unsigned char *)MapA)[v13 * 0x40 + v7] == 'P') {
LAB_1028_2313:
                v3 = 1;
                goto LAB_1028_2316;
            }
        } else if ((0x7f < (unsigned char)((unsigned char *)MapA)[v13 * 0x40 + v7]) && ((unsigned char)((unsigned char *)MapA)[v13 * 0x40 + v7] < 0x90)) {
            goto LAB_1028_2313;
        }
    }
    v3 = 0;
LAB_1028_2316:
    if (v3) {
        GoInNest(v13, v7, a1);
        return;
    }
    le = v5 & 0xf8;
    if (*(char *)((v2 & 0xfe) * 0x10 + ((int)v7 >> 1) + 0x52d2) == '\0') {
        if (v5 < 0x80) {
            l14 = v5 & 7;
            v9 = (char *)GetDefendDir(v13, v7, l14);
        } else {
            l14 = v5 & 7;
            v9 = (char *)GetRedDefendDir(v13, v7, l14);
        }
    } else {
        l14 = v5 & 7;
        v9 = (char *)GetAlarmDir(v13, v7, l14);
    }
    v8 = (int)v9[8] + v7;
    v11 = (int)*v9 + v13;
    if (Barrier < (int)(unsigned)(unsigned char)((unsigned char *)MapA)[v11 * 0x40 + v8]) {
        v5 = SRand8();
    } else {
        v12 = (unsigned char *)LifeA + v11 * 0x40 + v8;
        v6 = *v12;
        l8 = (unsigned char)v9;
        if (v6 == 0) {
            *v12 = l8 | le;
            *(unsigned char __far *)((char __far *)&AlistT + a1) = l8 | le;
            ((unsigned char *)LifeA)[v13 * 0x40 + v7] = 0;
            l12 = (unsigned char)v11;
            *(unsigned char __far *)((char __far *)&AlistX + a1) = l12;
            l10 = (unsigned char)v8;
            *(unsigned char __far *)((char __far *)&AlistY + a1) = l10;
            return;
        }
        v10 = IsYellowAnt(v6);
        if (v10 == 0) {
            if (((v6 ^ v5) & 0x80) == 0) {
                v8 = SRand8();
                le = le | *(unsigned char *)(l14 * 8 + v8 + 0x24);
                *(unsigned char __far *)((char __far *)&AlistT + a1) = le;
                ((unsigned char *)LifeA)[v7 + v13 * 0x40] = le;
                return;
            }
            v1 = *(unsigned char __far *)((char __far *)&AlistT + a1);
            *(unsigned char __far *)((char __far *)&AlistT + a1) = 0;
            ((unsigned char *)LifeA)[v7 + v13 * 0x40] = 0;
            v10 = FindInAList(v11, v8);
            if (v10 < 0) {
                return;
            }
            v5 = GetWinner(*(unsigned char __far *)((char __far *)&AlistT + v10), v1);
            v4 = g_1048_c318;
            v6 = (v5 & 0x80) + 0x70;
            *(unsigned char __far *)((char __far *)&AlistT + v10) = v6;
            *v12 = v6;
            *(unsigned char __far *)((char __far *)&AlistM + v10) = 10;
            *(unsigned char __far *)((char __far *)&AlistS + v10) = v5;
            AlarmHere2(v11, v8, 0x28);
            return;
        }
        if (((v5 ^ ((char *)grndTile)[2]) & 0x80) != 0) {
            YellowFight(1, a1);
            return;
        }
        if (MeWantFood != 0) {
            *(unsigned char __far *)((char __far *)&AlistT + a1) = l8 | le;
            ((unsigned char *)LifeA)[v13 * 0x40 + v7] = l8 | le;
            DoTroph(v13, v7, v9);
        }
        v8 = SRand8();
        v5 = *(unsigned char *)(l14 * 8 + v8 + 0x24);
    }
    *(unsigned char __far *)((char __far *)&AlistT + a1) = v5 | le;
    ((unsigned char *)LifeA)[v13 * 0x40 + v7] = v5 | le;
    return;
}
