// 6:2cc0 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 88 bytes against 89: the program puts the shared return 0 between the two tests and the second one's
// OPEN: return 1; no source tried lays the blocks out that way.
extern int __far TERRAINset;
extern unsigned char MapA[][64];
extern int __far IsValidA(int x, int y);

int __far IsItHole(int x, int y)
{
    int tile;

    if (IsValidA(x, y)) {
        if (TERRAINset == 0) {
            if (MapA[x][y] != 0x50)
                return 0;
        } else {
            tile = MapA[x][y];
            if (tile < 0x80 || tile > 0x8f)
                return 0;
        }
        return 1;
    }
}
