// 5:2d16 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: the program loads the segment of the list arrays (segment 8) once, the compiler once per extern __far
// OPEN: array. The based-pointer keyword would give it, and the gate refuses that keyword.
extern int __far ListIndexB;
extern unsigned char __far BlistY[];
extern unsigned char __far BlistT[];
extern unsigned char __far BlistM[];

void __far DrownBList(int row)
{
    int i = ListIndexB;
    int kind;

    while (i > 0) {
        i--;
        if (BlistY[i] == row && BlistT[i]) {
            kind = (BlistT[i] & 0x78) >> 3;
            if (kind > 0 && kind < 12)
                BlistM[i] = 0x11;
        }
    }
}
