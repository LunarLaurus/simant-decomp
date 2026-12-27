// 6:520a MATCH flags=/AM /G2 /Ox /Gs size=314
extern unsigned char __based(__segname("SEG8")) BlistT[];
extern unsigned char __based(__segname("SEG8")) BlistM[];
extern unsigned char __based(__segname("SEG8")) BlistS[];
extern unsigned char __based(__segname("SEG8")) ExitMapB[][64];
extern unsigned char MapB[][64];
extern unsigned char LifeB[][64];
extern unsigned char __far HoleMapB[];
extern int __far Tindex;
extern int __far SRand2(void);
extern int __far SRand8(void);
extern void __far MakeNewHoleB(int x);
extern int __far ExitHole(int hole, int x, int type, int mode, int strength);
extern int __far IsItDirt(int tile);
extern void __far DigTileThemB(int x, int y);
extern int __far TryMoveDirB(int x, int y, int dir);

/* At the top of the nest: out through a hole, or along the surface row digging where the dirt is. */
int __far GetOutB(int x)
{
    if (MapB[x][0] == 0x18) {
        int type = BlistT[Tindex];

        BlistT[Tindex] = 0;
        if (!HoleMapB[x])
            MakeNewHoleB(x);
        if (ExitHole(HoleMapB[x], x, SRand8() + (type & 0xf8), BlistM[Tindex], BlistS[Tindex])) {
            LifeB[x][1] = 0;
            return 1;
        }
        BlistT[Tindex] = type;
        BlistM[Tindex] = 0;
        return 0;
    } else {
        if (ExitMapB[x][0])
            ExitMapB[x][0]--;
        if (SRand2()) {
            if (x > 0 && IsItDirt(MapB[x - 1][1]))
                DigTileThemB(x - 1, 1);
        } else {
            if (x < 63 && IsItDirt(MapB[x + 1][1]))
                DigTileThemB(x + 1, 1);
        }
        TryMoveDirB(x, 1, SRand8());
    }
    return 0;
}
