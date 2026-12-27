// 5:2d66 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: the program loads the segment of the list arrays (segment 8) once, the compiler once per extern __far
// OPEN: array. The based-pointer keyword would give it, and the gate refuses that keyword.
extern int __far ListIndexR;
extern unsigned char __far RlistY[];
extern unsigned char __far RlistT[];
extern unsigned char __far RlistM[];

void __far DrownRList(int row)
{
    int i = ListIndexR;
    int kind;

    while (i > 0) {
        i--;
        if (RlistY[i] == row && RlistT[i]) {
            kind = (RlistT[i] & 0x78) >> 3;
            if (kind > 0 && kind < 12)
                RlistM[i] = 0x11;
        }
    }
}
