// 5:1414 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 108 bytes, the program 104: the stored far pointer to LastThemeSong costs an extra reload. Tried inline helpers and a block local.
// DISTANCE order=19 size=4 slots=3 regs_local=0 regs_eval=0 bytes=65 (patch 0005)
extern long __far TickCount(void);
extern void __far myBeginSong(int song, int priority);
extern long __far LastThemeTime;
extern int __far LastThemeSong;

/* Starts the next of three themes, if the last began more than 0x1c20 ticks ago. */
void __far TryAntTheme(void)
{
    if (LastThemeTime + 0x1c20 <= TickCount()) {
        int __far *song;

        LastThemeTime = TickCount();
        song = &LastThemeSong;
        if (++*song > 2)
            *song = 0;
        myBeginSong(*song + 10003, 0x7e);
    }
}
