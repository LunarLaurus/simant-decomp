// 6:1480 OPEN flags=/AM /G2 /Os /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoDigOutAntA" is 506 bytes, declared 502
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=108 size=4 slots=64 regs_local=22 regs_eval=2 bytes=392 (patch 0005)
extern unsigned char __based(__segname("SEG8")) AlistM[];
extern unsigned char __based(__segname("SEG8")) AlistS[];
extern unsigned char __based(__segname("SEG8")) AlistT[];
extern unsigned char __based(__segname("SEG8")) AlistX[];
extern unsigned char __based(__segname("SEG8")) AlistY[];
extern int __far Barrier;
extern unsigned char LifeA[][64];
extern unsigned char MapA[][64];
static int g_1048_c318;
extern int __far Bounce(int x, int y);
extern int __far GetNewMode(int caste, int flags);
extern void __near JamScentBN(int x, int y, int strength);
extern void __near JamScentRN(int x, int y, int strength);
extern int __far SRand8(void);

void __near DoDigOutAntA(int a1)
{
    int v1;
    int v2;
    unsigned char v3;
    unsigned v4;
    unsigned v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    char *l10;
    unsigned char le;
    unsigned char lc;
    unsigned char la;

    v4 = (unsigned)*(unsigned char __far *)((char __far *)&AlistX + a1);
    v5 = (unsigned)*(unsigned char __far *)((char __far *)&AlistY + a1);
    v1 = *(unsigned char __far *)((char __far *)&AlistT + a1);
    le = v1 & 0xf8;
    v10 = (int)(v1 & 0x78) >> 3;
    v6 = SRand8();
    v7 = (v1 & 7) * 8;
    l10 = (char *)(int)*(char *)(v6 + v7 + 0x24);
    v6 = Bounce(v4, v5);
    if (v6 != 0) {
        la = (char)v6;
        l10 = (char *)((unsigned char)(la - 1) & 7);
    }
    v6 = (int)*l10 + v4;
    v8 = (int)l10[8] + v5;
    if ((v10 != 5) && (v10 != 9)) {
        v3 = GetNewMode(v10, v1);
        v2 = g_1048_c318;
        *(unsigned char __far *)((char __far *)&AlistM + a1) = v3;
        *(unsigned char __far *)((char __far *)&AlistS + a1) = 0;
        return;
    }
    v9 = SRand8();
    if (v9 == 0) {
        *(char __far *)((char __far *)&AlistT + a1) = *(char __far *)((char __far *)&AlistT + a1) + -0x18;
        v3 = GetNewMode(v10, v1);
        v2 = g_1048_c318;
        *(unsigned char __far *)((char __far *)&AlistM + a1) = v3;
        *(unsigned char __far *)((char __far *)&AlistS + a1) = 0;
        le = *(unsigned char __far *)((char __far *)&AlistT + a1);
    } else {
        v10 = v6 * 0x40 + v8;
        if ((int)(unsigned)(unsigned char)((unsigned char *)MapA)[v10] <= Barrier) {
            if (((unsigned char *)LifeA)[v10] == '\0') {
                ((unsigned char *)LifeA)[v10] = (unsigned char)l10 | le;
                *(unsigned char __far *)((char __far *)&AlistT + a1) = (unsigned char)l10 | le;
                ((unsigned char *)LifeA)[v4 * 0x40 + v5] = 0;
                la = (char)v6;
                *(unsigned char __far *)((char __far *)&AlistX + a1) = la;
                lc = (unsigned char)v8;
                *(unsigned char __far *)((char __far *)&AlistY + a1) = lc;
                if (*(char __far *)((char __far *)&AlistS + a1) != '\0') {
                    *(char __far *)((char __far *)&AlistS + a1) = *(char __far *)((char __far *)&AlistS + a1) + -1;
                    if ((v1 & 0x80) == 0) {
                        JamScentBN(v6, v8, *(unsigned char __far *)((char __far *)&AlistS + a1));
                    } else {
                        JamScentRN(v6, v8, *(unsigned char __far *)((char __far *)&AlistS + a1));
                    }
                    return;
                }
            } else {
                v6 = SRand8();
                le = *(unsigned char *)(v6 + v7 + 0x24) | le;
                *(unsigned char __far *)((char __far *)&AlistT + a1) = le;
                ((unsigned char *)LifeA)[v5 + v4 * 0x40] = le;
            }
            return;
        }
        v6 = SRand8();
        le = *(unsigned char *)(v6 + v7 + 0x24) | le;
        *(unsigned char __far *)((char __far *)&AlistT + a1) = le;
    }
    ((unsigned char *)LifeA)[v4 * 0x40 + v5] = le;
    return;
}
