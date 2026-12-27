// 6:0a1c MATCH flags=/AM /G2 /Ox /Gs size=88
extern unsigned char __based(__segname("SEG8")) AlistX[];
extern unsigned char __based(__segname("SEG8")) AlistY[];
extern unsigned char __based(__segname("SEG8")) AlistT[];
extern unsigned char LifeA[][64];
extern int __far SRand1(int n);

/* An egg lies where the list says, and once in two hundred times it is gone. */
void __near SimEggA(int ant)
{
    int x = AlistX[ant];
    int y = AlistY[ant];

    LifeA[x][y] = AlistT[ant];
    if (!SRand1(200))
        LifeA[x][y] = AlistT[ant] = 0;
}
