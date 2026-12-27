// 6:5d7e MATCH flags=/AM /G2 /Ox /Gs size=298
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
extern int __far OptionStates[];
extern int __far SRand1(int range);
extern int __far GetNewMode(int caste, int type);
extern void __far RestBalloons(int x, int y, int plane);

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

void __far DoRestR(int x, int y, int type)
{
    if (MeetEnemyR(x, y, type))
        return;
    LifeR[x][y] = RlistT[Tindex];
    if (!SRand1(20)) {
        int ant = RlistT[Tindex];
        int caste = (ant & 0x78) >> 3;

        RlistM[Tindex] = GetNewMode(caste, ant);
    } else if (OptionStates[5])
        RestBalloons(x, y, 3);
}
