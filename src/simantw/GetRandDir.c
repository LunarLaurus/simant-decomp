// 7:0f72 MATCH flags=/AM /G2 /Ox /Gs size=179
// A random heading that leads away from the edge of the yard. Parameter and local names are guesses.
extern char __far TurnTab[][8];
extern int __far SRand1(int n);
extern int __far SRand8(void);

static __inline int EdgeDir(int x, int y)
{
    if (x == 0) {
        if (y == 0)
            return SRand1(3) + 3;
        else if (y == 63)
            return SRand1(3) + 1;
        else
            return SRand1(5) + 1;
    } else if (y == 0) {
        if (x == 127)
            return SRand1(3) + 5;
        else
            return SRand1(5) + 3;
    } else if (x == 127) {
        if (y == 63)
            return SRand1(3) + 7;
        else
            return SRand1(5) + 5;
    } else if (y == 63)
        return SRand1(5) + 7;
    return 0;
}

int __far GetRandDir(int x, int y, int dir)
{
    int d;

    d = EdgeDir(x, y);
    if (d)
        return (d - 1) & 7;
    return TurnTab[dir][SRand8()];
}
