// 1:9b6c MATCH flags=/AM /G2 /Ox /Gs size=46
extern long __far TickCount(void);

/* The dialog nesting depth, when each level's wait began and how long it lasts; all three names are guesses. */
static int depth = -1;
static long started[8];
static int limits[8];

void __far DialogClearWait(void)
{
    if (limits[depth] != -1) {
        started[depth] = TickCount();
        limits[depth] = 0x1518;
    }
}
