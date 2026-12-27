// 6:515e MATCH flags=/AM /G2 /Ox /Gs size=172
// Sends the black ant in the nest out through the hole above it. Parameter and local names are guesses.
extern unsigned char __based(__segname("SEG8")) BlistT[];
extern unsigned char __based(__segname("SEG8")) BlistM[];
extern unsigned char __based(__segname("SEG8")) BlistS[];
extern unsigned char __far HoleMapB[];
extern int __based(__segname("SEG9")) Tindex;
extern unsigned char LifeB[][64];
extern void __far MakeNewHoleB(int x);
extern int __far ExitHole(int hole, int x, int type, int mode, int s);
extern int __far SRand8(void);

int __far LeaveNestB(int x, int y)
{
    int type = BlistT[Tindex];

    BlistT[Tindex] = 0;
    if (!HoleMapB[x])
        MakeNewHoleB(x);
    if (ExitHole(HoleMapB[x], x, SRand8() + (type & 0xf8), BlistM[Tindex], BlistS[Tindex])) {
        LifeB[x][y] = 0;
        return 1;
    }
    BlistT[Tindex] = type;
    BlistM[Tindex] = 0;
    return 0;
}
