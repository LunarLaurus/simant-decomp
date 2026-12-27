// 6:5b2a MATCH flags=/AM /G2 /Ox /Gs size=235
// Parameter and local names are guesses.
extern unsigned char MapR[][64];
extern unsigned char LifeR[][64];
extern unsigned char __based(__segname("SEG8")) RlistM[];
extern unsigned char __based(__segname("SEG8")) RlistT[];
extern int __far FoodR;
extern int __far Tindex;
extern int __far SRand1(int n);
extern int __far SRand8(void);
extern int __far TryMoveDirR(int x, int y, int dir);
extern int __far GetEnterDirR(int x, int y, int dir);

void __far RaidInR(int x, int y, int dir)
{
    int d;

    if (MapR[x][y] >= 0x10 && MapR[x][y] <= 0x13) {
        if (MapR[x][y] == 0x10)
            MapR[x][y] = SRand8();
        else
            MapR[x][y]--;
        if (FoodR > 0)
            FoodR--;
        RlistM[Tindex] = 3;
        RlistT[Tindex] |= 8;
        LifeR[x][y] = RlistT[Tindex];
    } else if (!TryMoveDirR(x, y, (SRand1(3) + dir - 2) & 7)) {
        d = GetEnterDirR(x, y, dir & 7);
        if (d < 0)
            d = SRand1(8);
        if (!TryMoveDirR(x, y, d)) {
            RlistM[Tindex] = 1;
            LifeR[x][y] = RlistT[Tindex];
        }
    }
}
