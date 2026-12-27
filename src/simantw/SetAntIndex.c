// 5:584a MATCH flags=/AM /G2 /Ox /Gs size=216
// Writes one ant of a list. The first parameter picks the list. Parameter names are guesses.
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

void __far SetAntIndex(int list, int i, int x, int y, int t, int m, int s)
{
    if (list <= 1) {
        if (i >= 0 && ListIndexA > i) {
            AlistX[i] = x;
            AlistY[i] = y;
            AlistT[i] = t;
            AlistM[i] = m;
            AlistS[i] = s;
        }
    } else if (list == 2) {
        if (i >= 0 && ListIndexB > i) {
            BlistX[i] = x;
            BlistY[i] = y;
            BlistT[i] = t;
            BlistM[i] = m;
            BlistS[i] = s;
        }
    } else {
        if (i >= 0 && ListIndexR > i) {
            RlistX[i] = x;
            RlistY[i] = y;
            RlistT[i] = t;
            RlistM[i] = m;
            RlistS[i] = s;
        }
    }
}
