// 6:5344 MATCH flags=/AM /G2 /Ox /Gs size=95
extern unsigned char __based(__segname("SEG8")) RlistX[];
extern unsigned char __based(__segname("SEG8")) RlistY[];
extern unsigned char __based(__segname("SEG8")) RlistT[];
extern int __far ListIndexR;
extern int __based(__segname("SEG9")) Tindex;
extern void __far DoNestAntR(int x, int y, int type);

void __far DoAntSimR(void)
{
    for (Tindex = ListIndexR; Tindex > 0; ) {
        int x;
        int y;
        int t;

        Tindex--;
        x = RlistX[Tindex];
        y = RlistY[Tindex] & 0xff;
        t = RlistT[Tindex];
        if (t)
            DoNestAntR(x, y, t);
    }
}
