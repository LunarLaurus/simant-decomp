// 6:266a MATCH flags=/AM /G2 /Ox /Gs size=137
extern unsigned char __based(__segname("SEG8")) AlistT[];
extern unsigned char __based(__segname("SEG8")) AlistM[];
extern unsigned char __based(__segname("SEG8")) AlistS[];
extern unsigned char LifeA[][64];
extern int __far FindInAList(int x, int y);
extern int __near GetWinner(int type, int other);
extern void __near AlarmHere2(int x, int y, int strength);

/* The ant leaves its square for the enemy's: the two fight there as one, in the winner's color. */
void __near StartFightA(int ant, int x, int y, int tx, int ty)
{
    int type = AlistT[ant];
    int enemy, winner;

    AlistT[ant] = 0;
    LifeA[x][y] = 0;
    enemy = FindInAList(tx, ty);
    if (enemy >= 0) {
        winner = GetWinner(AlistT[enemy], type);
        AlistT[enemy] = (winner & 0x80) + 0x70;
        LifeA[tx][ty] = (winner & 0x80) + 0x70;
        AlistM[enemy] = 10;
        AlistS[enemy] = winner;
        AlarmHere2(tx, ty, 0x28);
    }
}
