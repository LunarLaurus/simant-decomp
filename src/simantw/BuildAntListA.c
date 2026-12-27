// 5:3046 MATCH flags=/AM /G2 /Ox /Gs size=162
extern unsigned char LifeA[][64];
extern int __far ListIndexA;
extern unsigned char __based(__segname("SEG8")) AlistX[];
extern unsigned char __based(__segname("SEG8")) AlistY[];
extern unsigned char __based(__segname("SEG8")) AlistM[];
extern unsigned char __based(__segname("SEG8")) AlistT[];
extern unsigned char __based(__segname("SEG8")) AlistS[];
extern int __far IsYellowAnt(int type);

/* Rebuilds the list of ants above ground from the map of them. The names inside are guesses. */
void __far BuildAntListA(void)
{
    int x, y;
    int type;

    ListIndexA = 0;
    for (x = 0; x < 128; x++)
        for (y = 0; y < 64; y++) {
            type = LifeA[x][y];
            if (type && IsYellowAnt(type) != 1) {
                AlistX[ListIndexA] = x;
                AlistY[ListIndexA] = y;
                AlistM[ListIndexA] = 2;
                AlistT[ListIndexA] = type;
                AlistS[ListIndexA] = 0;
                if (ListIndexA < 997)
                    ListIndexA++;
            }
        }
}
