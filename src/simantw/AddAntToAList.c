// 5:2ef0 MATCH flags=/AM /G2 /Ox /Gs size=89
// Adds an ant to the list and to the map. Parameter names are guesses.
extern unsigned char __based(__segname("SEG8")) AlistX[];
extern unsigned char __based(__segname("SEG8")) AlistY[];
extern unsigned char __based(__segname("SEG8")) AlistM[];
extern unsigned char __based(__segname("SEG8")) AlistT[];
extern unsigned char __based(__segname("SEG8")) AlistS[];
extern unsigned char LifeA[][64];
extern int __far ListIndexA;

void __far AddAntToAList(int x, int y, int type, int mode, int s)
{
    if (ListIndexA < 1000) {
        AlistX[ListIndexA] = x;
        AlistY[ListIndexA] = y;
        AlistM[ListIndexA] = mode;
        AlistT[ListIndexA] = type;
        AlistS[ListIndexA] = s;
        LifeA[x][y] = type;
        ListIndexA++;
    }
}
