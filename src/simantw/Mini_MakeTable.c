// 3:e302 MATCH flags=/AM /G2 /Ox /Gs size=114
extern char displayType;
extern int __far multiplier;

extern void __far WindowsMono_MakeTable2x2a(void __far *to, void __far *from, int m, int extra);
extern void __far WindowsMono_MakeTable2x2b(void __far *to, void __far *from, int m, int extra);
extern void __far Windows_MakeTable1x1(void __far *to, void __far *from, int m);

/* The small map's lookup table for this display. Parameter names are guesses. */
void __far Mini_MakeTable(void __far *to, void __far *from, int extra)
{
    switch (displayType) {
    case 9: {
        int m = multiplier;

        if (m == 0x40)
            WindowsMono_MakeTable2x2b(to, from, m, extra);
        else
            WindowsMono_MakeTable2x2a(to, from, m, extra);
        break;
    }
    case 10:
        Windows_MakeTable1x1(to, from, multiplier);
        break;
    }
}
