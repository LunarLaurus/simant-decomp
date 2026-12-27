// 5:5362 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 112 bytes, the program 113: it forms sx + dx in ax and moves it to di. Tried plain conditions, x/y locals, an inline and a macro test.
// DISTANCE order=39 size=31 slots=12 regs_local=8 regs_eval=5 bytes=94 (patch 0005)
extern int SpidX;
extern int SpidY;
extern unsigned char LifeA[][64];

static __inline int InMap(int x, int y)
{
    return x >= 0 && x <= 127 && y >= 0 && y <= 63;
}

/* The ants in the sixteen cells around the spider's. */
int __far ScanForAnts(void)
{
    int sx = SpidX >> 4;
    int sy = SpidY >> 4;
    int n = 0;
    int dx, dy;

    for (dx = -1; dx < 3; dx++)
        for (dy = -1; dy < 3; dy++)
            if (InMap(sx + dx, sy + dy) && LifeA[sx + dx][sy + dy])
                n++;
    return n;
}
