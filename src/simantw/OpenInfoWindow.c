// 4:60da MATCH flags=/AM /G2 /Ox /Gs size=49
// The words at 9:a434, 9:a454 and 9:a456 are not named by SIMANTW.SYM (9:a456 is also read by
// win_DrawInfoWindow); every name is a guess.
extern int __far win_IsWinOpen(int win);
extern void __far win_Open(int win);

static int __far infoA;
// STAND-IN: int[15], unused words at +0x02 of the record at 9:a434, what they hold is unknown
static int __far infoUnknown[15];
static int __far infoB;
static int __far infoC;

void __far OpenInfoWindow(void)
{
    if (!win_IsWinOpen(0x500)) {
        infoC = 0x80;
        infoA = 0x80;
        infoB = 0;
    }
    win_Open(0x500);
}
