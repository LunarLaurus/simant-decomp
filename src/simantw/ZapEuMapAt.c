// 3:0000 OPEN flags=/AM /G2 /Ox /Gs size=76
// OPEN: first difference is the size (74 bytes against 76) at byte 3: the exe saves di as well as si, keeping x in di
// (mov si, [bp+8]; mov di, si after the call) where the compiler uses one register. Tried: the plain condition, and a
// local copy of x after the visibility test. editWidth and editHeight are named by SIMANTW.SYM; the far pointer at DGROUP 0x1442 (the edit map) is
// not, so it is a static here. The types, TileIsVisible's prototype and the parameter names are guesses.
// DISTANCE order=10 size=2 slots=2 regs_local=8 regs_eval=0 bytes=52 (patch 0005)
extern int editWidth;
extern int editHeight;
extern int __far TileIsVisible(int a, int x, int y);

static int __far *editMap;

void __far ZapEuMapAt(int a, int x, int y)
{
    int col;

    if (TileIsVisible(a, x, y) == 1) {
        col = x;
        if (col >= 0 && col < editWidth && y >= 0 && y < editHeight)
            editMap[y * editWidth + col] = -1;
    }
}
