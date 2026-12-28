// 3:0000 OPEN flags=/AM /G2 /Ox /Gs size=76
// local copy of x after the visibility test. editWidth and editHeight are named by SIMANTW.SYM; the far pointer at DGROUP 0x1442 (the edit map) is
// not, so it is a static here. The types, TileIsVisible's prototype and the parameter names are guesses.
// OPEN: DIFFERENT size differs: the object's function "_ZapEuMapAt" is 74 bytes, declared 76
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=9 size=2 slots=1 regs_local=7 regs_eval=0 bytes=57 (patch 0005)
extern int editWidth;
extern int editHeight;
extern int __far TileIsVisible(int a, int x, int y);
static int __far *editMap;

void ZapEuMapAt(int a, int x, int y)
{
    int v0 = 0;

    if ((TileIsVisible(a, x, y) == 1) && ((x >= v0) && (x < editWidth) && (y >= v0) && (y < editHeight))) {
        editMap[x + y * editWidth] = -1;
    }
}
