// 5:0eaa OPEN flags=/AM /G2 /Ox /Gs
// STAND-IN: unnamed direction tables, four steps each.
// OPEN: DIFFERENT byte 25 (5:0ec3): the module's _BSS starts at 10:22be by one use and 26c2 by another
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=6 size=0 slots=10 regs_local=2 regs_eval=0 bytes=33 (patch 0005)
extern unsigned char MapA[][64];
extern int __far FoodA;
extern int __far DROPdir;
static unsigned char dropX[4];
static unsigned char dropY[4];

void FoodFall(int x, int y)
{
    int v1;
    long v0;
    int drop;
    int v;

    do {
        v1 = 1;
        if ((v = MapA[x][y]) < 4) {
            MapA[x][y] = (v + 6) * 4;
            FoodA++;
            drop = 0;
        }
        x += dropX[DROPdir];
        y += dropY[DROPdir];
        if ((x < 0) || (x > 127)) {
            drop = 0;
        }
        v0 = 63;
        if ((y < 0) || (y > v0)) {
            drop = 0;
        }
    } while (drop);
}
