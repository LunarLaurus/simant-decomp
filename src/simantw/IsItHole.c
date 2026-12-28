// 6:2cc0 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT byte 7 (6:2cc7): differs: 06, the program has 08
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=2 size=0 slots=0 regs_local=7 regs_eval=0 bytes=8 (patch 0005)
extern int __far TERRAINset;
extern unsigned char MapA[][64];
extern int __far IsValidA(int x, int y);

int __far IsItHole(int x, int y)
{
    int tile;

    if (IsValidA(x, y)) {
        if (TERRAINset == 0) {
            return MapA[x][y] == 0x50;
        } else if ((tile = MapA[x][y]) < 0x80) {
            return 0;
        }
        return tile > 143 ? 0 : 1;
    }
}
