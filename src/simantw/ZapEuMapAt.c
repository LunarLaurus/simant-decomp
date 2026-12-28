// 3:0000 OPEN flags=/AM /G2 /Ox /Gs size=76
// local copy of x after the visibility test. editWidth and editHeight are named by SIMANTW.SYM; the far pointer at DGROUP 0x1442 (the edit map) is
// not, so it is a static here. The types, TileIsVisible's prototype and the parameter names are guesses.
// OPEN: DIFFERENT byte 52 (3:0034): _editWidth is at 10:cc80, the program has offset f7c3
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=7 size=0 slots=1 regs_local=8 regs_eval=0 bytes=55 (patch 0005)
extern int editWidth;
extern int editHeight;
extern int __far TileIsVisible(int a, int x, int y);
static int __far *editMap;

int ZapEuMapAt(int a, int x, int y)
{
    int copy_x = x;
    int v0 = 0;

    if ((TileIsVisible(a, copy_x, y) == 1) && ((copy_x >= 0) && (copy_x < editWidth) && (y >= v0) && (editHeight > y))) {
        editMap[y * editWidth + copy_x] = -1;
    }
    return 1;
}
