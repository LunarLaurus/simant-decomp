// 6:3610 MATCH flags=/AM /G2 /Ox /Gs size=110
extern int __far Tindex;
extern unsigned char __far BlistT[];
extern unsigned char LifeB[][64];
extern int __far GetExitDirB(int x, int y, int range);
extern int __far SRand8(void);
extern int __far TryMoveDirB(int x, int y, int dir);

void __far RaidOutB(int x, int y)
{
    int dir = GetExitDirB(x, y, 8);

    if (dir == 0)
        dir = SRand8();
    else
        dir--;
    if (!TryMoveDirB(x, y, dir) && !TryMoveDirB(x, y, SRand8()))
        LifeB[x][y] = BlistT[Tindex];
}
