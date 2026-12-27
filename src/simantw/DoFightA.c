// 6:27e6 OPEN flags=/AM /G2 /Ox /Gs size=217
// OPEN: DIFFERENT size differs: the object's function "_DoFightA" is 230 bytes, declared 217
// OPEN: best attempt so far; it does not match even with based segment externs. Names inside are guesses.
// DISTANCE order=24 size=13 slots=16 regs_local=10 regs_eval=0 bytes=161 (patch 0005)
extern unsigned char __far AlistT[];
extern unsigned char __far AlistM[];
extern unsigned char __far AlistS[];
extern unsigned char __far AlistX[];
extern unsigned char __far AlistY[];
extern unsigned char LifeA[][64];
extern int __far Tindex;
extern int __far OptionStates[];
extern int __far SRand1(int range);
extern int __far SRand16(void);
extern int __far GetNewMode(int caste, int type);
extern void __far DeadAntHere(int x, int y, int color);
extern void __far FightBalloons(int x, int y, int plane);

/* Two ants fighting on a square of the yard: the picture changes, and now and then the fight ends. */
void __near DoFightA(int ant)
{
    int x = AlistX[ant];
    int y = AlistY[ant];
    unsigned char __far *type;

    *(type = &AlistT[ant]) = (*type & 0xf8) + SRand1(7);
    LifeA[x][y] = *type;
    if (!SRand16()) {
        LifeA[x][y] = *type = AlistS[ant];
        AlistM[Tindex] = GetNewMode((*type & 0x78) >> 3, *type);
        AlistS[ant] = 0;
        DeadAntHere(x, y, *type & 0x80);
    } else if (OptionStates[5] == 1)
        FightBalloons(x, y, 1);
}
