// 6:3524 MATCH flags=/AM /G2 /Ox /Gs size=235
// Parameter and local names are guesses.
extern unsigned char MapB[][64];
extern unsigned char LifeB[][64];
extern unsigned char __based(__segname("SEG8")) BlistM[];
extern unsigned char __based(__segname("SEG8")) BlistT[];
extern int __far FoodB;
extern int __far Tindex;
extern int __far SRand1(int n);
extern int __far SRand8(void);
extern int __far TryMoveDirB(int x, int y, int dir);
extern int __far GetEnterDirB(int x, int y, int dir);

void __far RaidInB(int x, int y, int dir)
{
    int d;

    if (MapB[x][y] >= 0x10 && MapB[x][y] <= 0x13) {
        if (MapB[x][y] == 0x10)
            MapB[x][y] = SRand8();
        else
            MapB[x][y]--;
        if (FoodB > 0)
            FoodB--;
        BlistM[Tindex] = 3;
        BlistT[Tindex] |= 8;
        LifeB[x][y] = BlistT[Tindex];
    } else if (!TryMoveDirB(x, y, (SRand1(3) + dir - 2) & 7)) {
        d = GetEnterDirB(x, y, dir & 7);
        if (d < 0)
            d = SRand1(8);
        if (!TryMoveDirB(x, y, d)) {
            BlistM[Tindex] = 1;
            LifeB[x][y] = BlistT[Tindex];
        }
    }
}
