// 6:74ba MATCH flags=/AM /G2 /Ox /Gs size=314
extern unsigned char __based(__segname("SEG8")) RlistT[];
extern unsigned char __based(__segname("SEG8")) RlistM[];
extern unsigned char __based(__segname("SEG8")) RlistS[];
extern unsigned char __based(__segname("SEG8")) ExitMapR[][64];
extern unsigned char MapR[][64];
extern unsigned char LifeR[][64];
extern unsigned char __far HoleMapR[];
extern int __far Tindex;
extern int __far SRand2(void);
extern int __far SRand8(void);
extern void __far MakeNewHoleR(int x);
extern int __far ExitHole(int hole, int x, int type, int mode, int strength);
extern int __far IsItDirt(int tile);
extern void __far DigTileThemR(int x, int y);
extern int __far TryMoveDirR(int x, int y, int dir);

/* At the top of the nest: out through a hole, or along the surface row digging where the dirt is. */
int __far GetOutR(int x)
{
    if (MapR[x][0] == 0x18) {
        int type = RlistT[Tindex];

        RlistT[Tindex] = 0;
        if (!HoleMapR[x])
            MakeNewHoleR(x);
        if (ExitHole(HoleMapR[x], x, SRand8() + (type & 0xf8), RlistM[Tindex], RlistS[Tindex])) {
            LifeR[x][1] = 0;
            return 1;
        }
        RlistT[Tindex] = type;
        RlistM[Tindex] = 0;
        return 0;
    } else {
        if (ExitMapR[x][0])
            ExitMapR[x][0]--;
        if (SRand2()) {
            if (x > 0 && IsItDirt(MapR[x - 1][1]))
                DigTileThemR(x - 1, 1);
        } else {
            if (x < 63 && IsItDirt(MapR[x + 1][1]))
                DigTileThemR(x + 1, 1);
        }
        TryMoveDirR(x, 1, SRand8());
    }
    return 0;
}
