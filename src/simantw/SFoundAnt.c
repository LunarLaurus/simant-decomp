// 5:53f6 OPEN flags=/AM /G2 /Ox /Gs
// Looks for an ant the spider can catch: its list index, -1 for the player's ant, -2 for none. Local names are
// guesses.
// OPEN: size differs: the object's function "_SFoundAnt" is 328 bytes, declared 319
// the program loads one segment for AlistT, AlistX and AlistY; plain externs load each
// DISTANCE order=7 size=9 slots=0 regs_local=0 regs_eval=0 bytes=210 (patch 0005)
extern int SpidX, SpidY, SpidDir;
extern int MePlane, MeLocX, MeLocY;
extern int __far MeSMode;
extern int __far MeMode;
extern int __far ListIndexA;
extern unsigned char __far AlistT[];
extern unsigned char __far AlistX[];
extern unsigned char __far AlistY[];
extern char __far Dx8[8];
extern char __far Dy8[8];
extern unsigned char LifeA[][64];
extern unsigned long __far GetDis(int x1, int y1, int x2, int y2);
extern int __far IsValidA(int x, int y);
extern int __far IsYellowAnt(int type);
extern int __far FindAntIndex(int plane, int x, int y, int type);

int __far SFoundAnt(void)
{
    int sx, sy, x, y, i, ant, n;

    sx = SpidX >> 4;
    sy = SpidY >> 4;
    x = sx;
    y = sy;
    if (MeSMode == 7) {
        for (i = ListIndexA - 1; i >= 0; i--)
            if (AlistT[i] && GetDis(sx, sy, AlistX[i], AlistY[i]) <= 800)
                return i;
        if (MeMode == 0 && MePlane == 1 && GetDis(sx, sy, MeLocX, MeLocY) <= 800)
            return -1;
    } else {
        for (i = 0; i < 20; i++) {
            y += Dy8[SpidDir];
            x += Dx8[SpidDir];
            if (!IsValidA(x, y) || GetDis(sx, sy, x, y) > 400)
                break;
            ant = LifeA[x][y];
            if (ant) {
                if (IsYellowAnt(ant))
                    return -1;
                n = FindAntIndex(1, x, y, ant);
                if (n >= 0)
                    return n;
            }
        }
    }
    return -2;
}
