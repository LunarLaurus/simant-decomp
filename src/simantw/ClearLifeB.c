// 3:7954 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: the program loads the segment of the list arrays (segment 8) once, the compiler once per extern __far
// OPEN: array. The based-pointer keyword would give it, and the gate refuses that keyword.
extern int __far ListIndexB;
extern unsigned char __far BlistX[];
extern unsigned char __far BlistY[];
extern unsigned char __far BlistT[];
extern unsigned char LifeB[64][64];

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
