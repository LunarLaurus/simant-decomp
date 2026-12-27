// 6:3a54 OPEN flags=/AM /G2 /Ox /Gs size=334
// OPEN: DIFFERENT size differs: the object's function "_DoNestFightB" is 346 bytes, declared 334
// OPEN: best attempt so far; it does not match even with based segment externs. Names inside are guesses.
// DISTANCE order=80 size=12 slots=13 regs_local=6 regs_eval=4 bytes=240 (patch 0005)
extern unsigned char __far BlistX[];
extern unsigned char __far BlistY[];
extern unsigned char __far BlistT[];
extern unsigned char __far BlistM[];
extern unsigned char __far BlistS[];
extern unsigned char LifeB[][64];
extern char __far Dx8[8];
extern char __far Dy8[8];
extern int __far Tindex;
extern int __far OptionStates[];
extern int __far SRand1(int range);
extern int __far SRand16(void);
extern int __far GetNewMode(int caste, int type);
extern void __far AddAntToBList(int x, int y, int type, int mode, int strength);
extern void __far FightBalloons(int x, int y, int plane);

/* A black ant of the nest in a fight; when it ends the winner stands on the square. */
void __far DoNestFightB(int x, int y)
{
    BlistT[Tindex] = (BlistT[Tindex] & 0xf8) + SRand1(7);
    LifeB[x][y] = BlistT[Tindex];
    if (!SRand16()) {
        unsigned char winner = BlistS[Tindex];

        BlistT[Tindex] = LifeB[x][y] = winner;
        if ((winner & 0x78) == 0x60)
            AddAntToBList(BlistX[Tindex] + Dx8[(BlistT[Tindex] & 7) ^ 4],
                          BlistY[Tindex] + Dy8[(BlistT[Tindex] & 7) ^ 4], BlistT[Tindex] + 8, 9, 0);
        if (BlistT[Tindex] & 0x80)
            BlistM[Tindex] = 7;
        else
            BlistM[Tindex] = GetNewMode((BlistT[Tindex] & 0x78) >> 3, BlistT[Tindex]);
    } else if (OptionStates[5] == 1)
        FightBalloons(x, y, 2);
}
