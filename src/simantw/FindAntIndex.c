// 5:59fc MATCH flags=/AM /G2 /Ox /Gs size=213
/* The index of the ant of one kind at a place, or -1. Parameter names are guesses. */
extern unsigned char __based(__segname("SEG8")) AlistX[];
extern unsigned char __based(__segname("SEG8")) AlistY[];
extern unsigned char __based(__segname("SEG8")) AlistT[];
extern unsigned char __based(__segname("SEG8")) BlistX[];
extern unsigned char __based(__segname("SEG8")) BlistY[];
extern unsigned char __based(__segname("SEG8")) BlistT[];
extern unsigned char __based(__segname("SEG8")) RlistX[];
extern unsigned char __based(__segname("SEG8")) RlistY[];
extern unsigned char __based(__segname("SEG8")) RlistT[];
extern int __far ListIndexA;
extern int __far ListIndexB;
extern int __far ListIndexR;

int __far FindAntIndex(int list, int x, int y, int type)
{
    unsigned char __far *px;
    unsigned char __far *py;
    unsigned char __far *pt;
    int count;
    int i;

    if (list <= 1) {
        count = ListIndexA;
        px = AlistX;
        py = AlistY;
        pt = AlistT;
    } else if (list == 2) {
        count = ListIndexB;
        px = BlistX;
        py = BlistY;
        pt = BlistT;
    } else {
        count = ListIndexR;
        px = RlistX;
        py = RlistY;
        pt = RlistT;
    }
    for (i = count - 1; i >= 0; i--)
        if (px[i] == x && py[i] == y && pt[i] == type)
            break;
    return i;
}
