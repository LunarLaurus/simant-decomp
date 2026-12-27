// 5:573c MATCH flags=/AM /G2 /Ox /Gs size=269
// Reads one ant of a list. The first parameter picks the list. Parameter names are guesses.
extern unsigned char __based(__segname("SEG8")) AlistX[];
extern unsigned char __based(__segname("SEG8")) AlistY[];
extern unsigned char __based(__segname("SEG8")) AlistT[];
extern unsigned char __based(__segname("SEG8")) AlistM[];
extern unsigned char __based(__segname("SEG8")) AlistS[];
extern unsigned char __based(__segname("SEG8")) BlistX[];
extern unsigned char __based(__segname("SEG8")) BlistY[];
extern unsigned char __based(__segname("SEG8")) BlistT[];
extern unsigned char __based(__segname("SEG8")) BlistM[];
extern unsigned char __based(__segname("SEG8")) BlistS[];
extern unsigned char __based(__segname("SEG8")) RlistX[];
extern unsigned char __based(__segname("SEG8")) RlistY[];
extern unsigned char __based(__segname("SEG8")) RlistT[];
extern unsigned char __based(__segname("SEG8")) RlistM[];
extern unsigned char __based(__segname("SEG8")) RlistS[];
extern int __far ListIndexA;
extern int __far ListIndexB;
extern int __far ListIndexR;

int __far GetAntIndex(int list, int i, int __far *x, int __far *y, int __far *t, int __far *m, int __far *s)
{
    if (list <= 1) {
        if (i < 0 || ListIndexA <= i)
            return 0;
        *x = AlistX[i];
        *y = AlistY[i];
        *t = AlistT[i];
        *m = AlistM[i];
        *s = AlistS[i];
    } else if (list == 2) {
        if (i < 0 || ListIndexB <= i)
            return 0;
        *x = BlistX[i];
        *y = BlistY[i];
        *t = BlistT[i];
        *m = BlistM[i];
        *s = BlistS[i];
    } else {
        if (i < 0 || ListIndexR <= i)
            return 0;
        *x = RlistX[i];
        *y = RlistY[i];
        *t = RlistT[i];
        *m = RlistM[i];
        *s = RlistS[i];
    }
    return 1;
}
