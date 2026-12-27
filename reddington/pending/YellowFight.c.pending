// 6:823e MATCH flags=/AM /G2 /Ox /Gs size=457
extern unsigned char __based(__segname("SEG8")) AlistX[];
extern unsigned char __based(__segname("SEG8")) AlistY[];
extern unsigned char __based(__segname("SEG8")) AlistT[];
extern unsigned char __based(__segname("SEG8")) BlistX[];
extern unsigned char __based(__segname("SEG8")) BlistY[];
extern unsigned char __based(__segname("SEG8")) BlistT[];
extern unsigned char __based(__segname("SEG8")) RlistX[];
extern unsigned char __based(__segname("SEG8")) RlistY[];
extern unsigned char __based(__segname("SEG8")) RlistT[];
extern int MePlane, MeLocX, MeLocY, MeType, MeDir, MeColor;
extern int __far MeCmd;
extern int __far MeTargLifePlane;
extern int __far MeTargIndex;
extern void __far ClearLife(int list, int x, int y, int type);
extern void __far SetLife(int list, int x, int y, int type);
extern void __far SetMyLife(int plane, int x, int y, int type, int dir, int life);
extern int __near GetWinner(int type, int other);
extern void __far GotoMyAnt(void);
extern void __far AnimYellowFight(int plane, int x, int y, int dir, int frames, int how);
extern void __far DeadAntHere(int x, int y, int red);
extern void __far ResetYellowVars(int plane, int x, int y);
extern void __far YellowDeath(int cause);

/* The player's ant fights the ant at this index of a list; one of the two dies. */
void __far YellowFight(int list, int i)
{
    unsigned char __far *xs;
    unsigned char __far *ys;
    unsigned char __far *types;
    int winner;

    if (list <= 1) {
        xs = AlistX;
        ys = AlistY;
        types = AlistT;
    } else if (list == 2) {
        xs = BlistX;
        ys = BlistY;
        types = BlistT;
    } else {
        xs = RlistX;
        ys = RlistY;
        types = RlistT;
    }
    ClearLife(list, xs[i], ys[i], types[i]);
    winner = GetWinner(MeType, types[i]);
    if (winner != MeType)
        GotoMyAnt();
    AnimYellowFight(MePlane, MeLocX, MeLocY, MeDir, 0x70, 0);
    if (winner == MeType) {
        SetMyLife(MePlane, MeLocX, MeLocY, MeType, MeDir, 0xff);
        if (list <= 1)
            DeadAntHere(xs[i], ys[i], types[i] & 0x80);
        types[i] = 0;
        if (MeCmd == 3 && MeTargLifePlane == MePlane && MeTargIndex == i)
            ResetYellowVars(MePlane, MeLocX, MeLocY);
    } else {
        SetLife(list, xs[i], ys[i], types[i]);
        if (list <= 1)
            DeadAntHere(MeLocX, MeLocY, MeColor);
        YellowDeath(0);
    }
}
