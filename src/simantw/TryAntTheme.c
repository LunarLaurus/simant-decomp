// 5:1414 MATCH flags=/AM /G2 /Os /Gs size=104
extern long __far TickCount(void);
extern void __far myBeginSong(int song, int priority);
extern long __far LastThemeTime;
extern int __far LastThemeSong;

/* Starts the next of three themes, if the last began more than 0x1c20 ticks ago. */
void __far TryAntTheme(void)
{
    if (LastThemeTime + 0x1c20 <= TickCount()) {
        int __far *song;

        song = &LastThemeSong;
        LastThemeTime = TickCount();
        if (++*song > 2)
            *song = 0;
        myBeginSong(*song + 10003, 0x7e);
    }
}
