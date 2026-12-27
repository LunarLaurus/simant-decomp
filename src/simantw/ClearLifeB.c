// 3:7954 MATCH flags=/AM /G2 /Ox /Gs size=83
// Takes the black ant at a square out of the list and off the map. Parameter and local names are guesses.
extern unsigned char __based(__segname("SEG8")) BlistT[];
extern unsigned char __based(__segname("SEG8")) BlistX[];
extern unsigned char __based(__segname("SEG8")) BlistY[];
extern unsigned char LifeB[][64];
extern int __far ListIndexB;

void __far ClearLifeB(int x, int y)
{
    int i = ListIndexB;

    while (i) {
        i--;
        if (BlistT[i] && BlistX[i] == x && BlistY[i] == y)
            BlistT[i] = 0;
    }
    LifeB[x][y] = 0;
}
