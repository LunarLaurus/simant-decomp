// 6:5f7a MATCH flags=/AM /G2 /Ox /Gs size=248
extern unsigned char __based(__segname("SEG8")) RlistT[];
extern unsigned char __based(__segname("SEG8")) RlistM[];
extern unsigned char __based(__segname("SEG8")) RlistS[];
extern unsigned char LifeR[][64];
extern int MeColor;
extern int __far Tindex;
extern int __far IsYellowAnt(int tile);
extern int __far FindInRList(int x, int y, int type);
extern int __near GetWinner(int type, int other);
extern void __far YellowFight(int plane, int ant);
extern int __far SRand8(void);
extern int __far SRand32(void);
extern int __far GetNewModeR(int caste);
extern int __far TryMoveDirR(int x, int y, int dir);

/* A red ant of the nest meets what stands at its square: a black ant or the player's is fought there. */
static __inline int MeetEnemyR(int x, int y, int type)
{
    int tile = LifeR[x][y];
    int enemy, winner;

    if (tile > 7 && tile < 0x68) {
        enemy = FindInRList(x, y, tile);
        if (enemy >= 0) {
            winner = GetWinner(tile, type);
            RlistS[enemy] = winner;
            LifeR[x][y] = RlistT[enemy] = (winner & 0x80) + 0x70;
            RlistM[enemy] = 10;
            return 1;
        }
    } else if (IsYellowAnt(tile) && !MeColor) {
        YellowFight(3, Tindex);
        return 1;
    }
    return 0;
}

void __far DoRandR(int x, int y, int type, int caste)
{
    if (!SRand32())
        RlistM[Tindex] = GetNewModeR(caste);
    if (!MeetEnemyR(x, y, type)) {
        if (!TryMoveDirR(x, y, type & 7))
            TryMoveDirR(x, y, SRand8());
    }
}
