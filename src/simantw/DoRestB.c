// 6:367e MATCH flags=/AM /G2 /Ox /Gs size=294
extern unsigned char __based(__segname("SEG8")) BlistT[];
extern unsigned char __based(__segname("SEG8")) BlistM[];
extern unsigned char __based(__segname("SEG8")) BlistS[];
extern unsigned char LifeB[][64];
extern int MeColor;
extern int __far Tindex;
extern int __far IsYellowAnt(int tile);
extern int __far FindInBList(int x, int y, int type);
extern int __near GetWinner(int type, int other);
extern void __far YellowFight(int plane, int ant);
extern int __far OptionStates[];
extern int __far SRand1(int range);
extern int __far GetNewMode(int caste, int type);
extern void __far RestBalloons(int x, int y, int plane);

/* A black ant of the nest meets what stands at its square: the player's ant or a red one is fought there. */
static __inline int MeetEnemyB(int x, int y, int type)
{
    int tile = LifeB[x][y];
    int enemy, winner;

    if (IsYellowAnt(tile) == 1 && MeColor) {
        YellowFight(2, Tindex);
        return 1;
    }
    if (tile > 0x87 && tile < 0xe8) {
        enemy = FindInBList(x, y, tile);
        if (enemy >= 0) {
            winner = GetWinner(tile, type);
            BlistS[enemy] = winner;
            LifeB[x][y] = BlistT[enemy] = (winner & 0x80) + 0x70;
            BlistM[enemy] = 10;
            return 1;
        }
    }
    return 0;
}

void __far DoRestB(int x, int y, int type)
{
    if (MeetEnemyB(x, y, type) == 1)
        return;
    LifeB[x][y] = BlistT[Tindex];
    if (!SRand1(20)) {
        int ant = BlistT[Tindex];
        int caste = (ant & 0x78) >> 3;

        BlistM[Tindex] = GetNewMode(caste, ant);
    } else if (OptionStates[5] == 1)
        RestBalloons(x, y, 2);
}
