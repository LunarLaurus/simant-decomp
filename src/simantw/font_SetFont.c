// 2:611c MATCH flags=/AM /G2 /Ox /Gs size=80
// curFontPtr is named by SIMANTW.SYM; the table of font pointers at 9:8e58 is not (a static far table
// here, six entries judging by the bounds), and the font numbers 0 and 1 (the two built-in fonts) are guesses.
extern void __far *curFontPtr;
extern void __far GSetBigFont(void);
extern void __far GSetSmallFont(void);

static void __far * __far fontTable[6];

void __far font_SetFont(int which)
{
    switch (which) {
    case 0:
        GSetBigFont();
        curFontPtr = 0;
        break;
    case 1:
        GSetSmallFont();
        curFontPtr = 0;
        break;
    default:
        if (which > 5 || which < 0)
            which = 2;
        curFontPtr = fontTable[which];
        break;
    }
}
