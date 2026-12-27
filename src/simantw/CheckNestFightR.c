// 6:61a2 MATCH flags=/AM /G2 /Ox /Gs size=160
// The red ant in the nest meets what stands on a square. Parameter and local names are guesses.
extern unsigned char __based(__segname("SEG8")) RlistS[];
extern unsigned char __based(__segname("SEG8")) RlistT[];
extern unsigned char __based(__segname("SEG8")) RlistM[];
extern unsigned char LifeR[][64];
extern int MeColor;
extern int __far Tindex;
extern int __far FindInRList(int x, int y, int t);
extern int __near GetWinner(int type, int other);
extern int __far IsYellowAnt(int type);
extern void __far YellowFight(int side, int index);

int __far CheckNestFightR(int x, int y, int type)
{
    int life = LifeR[x][y];
    int i;

    if (life > 7 && life < 0x68) {
        i = FindInRList(x, y, life);
        if (i >= 0) {
            int w = GetWinner(life, type);

            RlistS[i] = w;
            RlistT[i] = (w & 0x80) + 0x70;
            LifeR[x][y] = (w & 0x80) + 0x70;
            RlistM[i] = 10;
            return 1;
        }
    } else if (IsYellowAnt(life) && MeColor == 0) {
        YellowFight(3, Tindex);
        return 1;
    }
    return 0;
}
