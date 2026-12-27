// 6:5d10 MATCH flags=/AM /G2 /Ox /Gs size=110
extern int __far Tindex;
extern unsigned char __far RlistT[];
extern unsigned char LifeR[][64];
extern int __far GetExitDirR(int x, int y, int range);
extern int __far SRand8(void);
extern int __far TryMoveDirR(int x, int y, int dir);

void __far RaidOutR(int x, int y)
{
    int dir = GetExitDirR(x, y, 8);

    if (dir == 0)
        dir = SRand8();
    else
        dir--;
    if (!TryMoveDirR(x, y, dir) && !TryMoveDirR(x, y, SRand8()))
        LifeR[x][y] = RlistT[Tindex];
}
