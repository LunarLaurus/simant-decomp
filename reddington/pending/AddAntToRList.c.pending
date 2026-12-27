// 5:2fa4 MATCH flags=/AM /G2 /Ox /Gs size=89
// Adds an ant to the list and to the map. Parameter names are guesses.
extern unsigned char __based(__segname("SEG8")) RlistX[];
extern unsigned char __based(__segname("SEG8")) RlistY[];
extern unsigned char __based(__segname("SEG8")) RlistM[];
extern unsigned char __based(__segname("SEG8")) RlistT[];
extern unsigned char __based(__segname("SEG8")) RlistS[];
extern unsigned char LifeR[][64];
extern int __far ListIndexR;

void __far AddAntToRList(int x, int y, int type, int mode, int s)
{
    if (ListIndexR < 500) {
        RlistX[ListIndexR] = x;
        RlistY[ListIndexR] = y;
        RlistM[ListIndexR] = mode;
        RlistT[ListIndexR] = type;
        RlistS[ListIndexR] = s;
        LifeR[x][y] = type;
        ListIndexR++;
    }
}
