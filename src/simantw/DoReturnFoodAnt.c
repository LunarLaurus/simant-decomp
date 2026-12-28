// 6:1cb4 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoReturnFoodAnt" is 392 bytes, declared 398
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=87 size=6 slots=19 regs_local=17 regs_eval=2 bytes=283 (patch 0005)
extern int __far AlistS;
extern int __far AlistT;
extern int __far AlistX;
extern int __far AlistY;
extern int __far Barrier;
extern unsigned char LifeA[];
extern unsigned char MapA[];
extern int __far TERRAINset;
extern int __far GetNestDir();
extern void __far GoInNest();
extern int __far IsValidA();
extern void __far JamScentBT();
extern void __far JamScentRT();
extern int __far SRand8();

void __near DoReturnFoodAnt(int a1)
{
    unsigned char v1;
    int v2;
    unsigned v3;
    int v4;
    char *v5;
    int v6;
    unsigned v7;
    unsigned char lc;
    unsigned char la;
    unsigned char l8;
    unsigned char l6;

    v7 = *(unsigned __far *)((char __far *)&AlistX + a1) & 0xff;
    v3 = (unsigned)*(unsigned char __far *)((char __far *)&AlistY + a1);
    v1 = *(unsigned char __far *)((char __far *)&AlistT + a1);
    v4 = IsValidA(v7, v3);
    if (v4 != 0) {
        if (TERRAINset == 0) {
            if (((unsigned char *)MapA)[v7 * 0x40 + v3] == 'P') {
LAB_1028_1d1f:
                v2 = 1;
                goto LAB_1028_1d22;
            }
        } else if ((0x7f < (unsigned char)((unsigned char *)MapA)[v7 * 0x40 + v3]) && ((unsigned char)((unsigned char *)MapA)[v7 * 0x40 + v3] < 0x90)) {
            goto LAB_1028_1d1f;
        }
    }
    v2 = 0;
LAB_1028_1d22:
    if (v2) {
        GoInNest(v7, v3, a1);
    } else {
        lc = v1 & 0xf8;
        v5 = (char *)GetNestDir(v7, v3, v1 & 7, (unsigned)v1);
        v4 = (int)*v5 + v7;
        v6 = (int)v5[8] + v3;
        if (Barrier < (int)(unsigned)(unsigned char)((unsigned char *)MapA)[v4 * 0x40 + v6]) {
            v4 = SRand8();
            lc = *(unsigned char *)((v1 & 7) * 8 + v4 + 0x24) | lc;
            *(unsigned char __far *)((char __far *)&AlistT + a1) = lc;
            ((unsigned char *)LifeA)[v7 * 0x40 + v3] = lc;
            return;
        }
        l6 = (unsigned char)v5;
        ((unsigned char *)LifeA)[v4 * 0x40 + v6] = l6 | lc;
        *(unsigned char __far *)((char __far *)&AlistT + a1) = l6 | lc;
        ((unsigned char *)LifeA)[v7 * 0x40 + v3] = 0;
        l8 = (unsigned char)v4;
        *(unsigned char __far *)((char __far *)&AlistX + a1) = l8;
        la = (unsigned char)v6;
        *(unsigned char __far *)((char __far *)&AlistY + a1) = la;
        if (*(char __far *)((char __far *)&AlistS + a1) != '\0') {
            *(char __far *)((char __far *)&AlistS + a1) = *(char __far *)((char __far *)&AlistS + a1) + -1;
            if ((v1 & 0x80) == 0) {
                JamScentBT(v4, v6, *(unsigned char __far *)((char __far *)&AlistS + a1));
            } else {
                JamScentRT(v4, v6, *(unsigned char __far *)((char __far *)&AlistS + a1));
            }
        }
    }
    return;
}
