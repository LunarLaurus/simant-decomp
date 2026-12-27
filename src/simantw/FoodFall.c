// 5:0eaa OPEN flags=/AM /G2 /Ox /Gs
// OPEN: stays 2 bytes over with a cell pointer: the program keeps bx from the test to the store.
// DISTANCE order=15 size=2 slots=7 regs_local=2 regs_eval=0 bytes=117 (patch 0005)
extern unsigned char MapA[][64];
extern int __far FoodA;
extern int __far DROPdir;
// STAND-IN: unnamed direction tables, four steps each.
static unsigned char dropX[4];
static unsigned char dropY[4];

void __far FoodFall(int x, int y)
{
    int drop, v;

    do {
        drop = 1;
        v = MapA[x][y];
        if (v < 4) {
            MapA[x][y] = (v + 6) << 2;
            FoodA++;
            drop = 0;
        }
        x += dropX[DROPdir];
        y += dropY[DROPdir];
        if (x < 0 || x > 127)
            drop = 0;
        if (y < 0 || y > 63)
            drop = 0;
    } while (drop);
}
