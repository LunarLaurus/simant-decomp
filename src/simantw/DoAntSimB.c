// 6:2d4e MATCH flags=/AM /G2 /Ox /Gs size=95
extern unsigned char __based(__segname("SEG8")) BlistX[];
extern unsigned char __based(__segname("SEG8")) BlistY[];
extern unsigned char __based(__segname("SEG8")) BlistT[];
extern int __far ListIndexB;
extern int __based(__segname("SEG9")) Tindex;
extern void __far DoNestAntB(int x, int y, int type);

void __far DoAntSimB(void)
{
    for (Tindex = ListIndexB; Tindex > 0; ) {
        int x;
        int y;
        int t;

        Tindex--;
        x = BlistX[Tindex];
        y = BlistY[Tindex] & 0xff;
        t = BlistT[Tindex];
        if (t)
            DoNestAntB(x, y, t);
    }
}
