// 5:2f4a MATCH flags=/AM /G2 /Ox /Gs size=89
// Adds an ant to the list and to the map. Parameter names are guesses.
extern unsigned char __based(__segname("SEG8")) BlistX[];
extern unsigned char __based(__segname("SEG8")) BlistY[];
extern unsigned char __based(__segname("SEG8")) BlistM[];
extern unsigned char __based(__segname("SEG8")) BlistT[];
extern unsigned char __based(__segname("SEG8")) BlistS[];
extern unsigned char LifeB[][64];
extern int __far ListIndexB;

void __far AddAntToBList(int x, int y, int type, int mode, int s)
{
    if (ListIndexB < 500) {
        BlistX[ListIndexB] = x;
        BlistY[ListIndexB] = y;
        BlistM[ListIndexB] = mode;
        BlistT[ListIndexB] = type;
        BlistS[ListIndexB] = s;
        LifeB[x][y] = type;
        ListIndexB++;
    }
}
