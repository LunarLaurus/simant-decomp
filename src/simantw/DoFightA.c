// 6:27e6 OPEN flags=/AM /G2 /Ox /Gs size=217
// OPEN: DIFFERENT size differs: the object's function "_DoFightA" is 212 bytes, declared 217
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=10 size=5 slots=0 regs_local=0 regs_eval=0 bytes=85 (patch 0005)
extern unsigned char __based(__segname("SEG8")) AlistT[];
extern unsigned char __based(__segname("SEG8")) AlistM[];
extern unsigned char __based(__segname("SEG8")) AlistS[];
extern unsigned char __based(__segname("SEG8")) AlistX[];
extern unsigned char __based(__segname("SEG8")) AlistY[];
extern char LifeA[][64];
extern int __far Tindex;
extern int __based(__segname("SEG8")) OptionStates[];
extern int __far SRand1(int range);
extern int __far SRand16(void);
extern int __far GetNewMode(int caste, int type);
extern void __far DeadAntHere(int x, int y, int color);
extern void __far FightBalloons(int x, int y, int plane);

void __near DoFightA(short ant)
{
    int x = AlistX[ant];
    int y = AlistY[ant];

    *&AlistT[ant] = (0xf8 & *&AlistT[ant]) + SRand1(7);
    LifeA[x][y] = *&AlistT[ant];
    if (!SRand16()) {
        *&AlistT[ant] = AlistS[ant];
        AlistM[Tindex] = GetNewMode((*&AlistT[ant] & 0x78) >> 3, *&AlistT[ant]);
        LifeA[x][y] = *&AlistT[ant];
        DeadAntHere(x, y, *&AlistT[ant] & 0x80);
    } else if (OptionStates[5] == 1) {
        FightBalloons(x, y, 1);
    }
}
