// 3:79a8 MATCH flags=/AM /G2 /Ox /Gs size=83
// Takes the red ant at a square out of the list and off the map. Parameter and local names are guesses.
extern unsigned char __based(__segname("SEG8")) RlistT[];
extern unsigned char __based(__segname("SEG8")) RlistX[];
extern unsigned char __based(__segname("SEG8")) RlistY[];
extern unsigned char LifeR[][64];
extern int __far ListIndexR;

void __far ClearLifeR(int x, int y)
{
    int i = ListIndexR;

    while (i) {
        i--;
        if (RlistT[i] && RlistX[i] == x && RlistY[i] == y)
            RlistT[i] = 0;
    }
    LifeR[x][y] = 0;
}
