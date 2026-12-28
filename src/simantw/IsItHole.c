// 6:2cc0 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT byte 43 (6:2ceb): differs: bf, the program has b9
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=1 (patch 0005)
extern int __far TERRAINset;
extern unsigned char MapA[][64];
extern int __far IsValidA(int x, int y);

int __far IsItHole(int x, int y)
{
    int tile;

    if (IsValidA(x, y)) {
        if (TERRAINset == 0) {
            return MapA[x][0] == 0x50;
        } else if ((tile = MapA[x][y]) < 0x80) {
            return 0;
        }
        return tile > 143 ? 0 : 1;
    }
}
