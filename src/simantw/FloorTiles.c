// 5:3406 MATCH flags=/AM /G2 /Ox /Gs size=188
extern unsigned char MapA[][64];
extern int __far DROPdir;

/* The kitchen floor: a checker pattern, the tiles for it, and their edges. The local names are guesses. */
void __far FloorTiles(void)
{
    int x, y;

    for (x = 0; x < 128; x++)
        for (y = 0; y < 64; y++)
            if (((x >> 4) + (y >> 4)) & 1)
                MapA[x][y] = 0;
            else
                MapA[x][y] = 1;
    for (y = 0; y < 64; y += 16)
        for (x = 0; x < 128; x++)
            MapA[x][y] = (x + y) & 0x10 ? 0x60 : 0x61;
    for (x = 0; x < 128; x += 16)
        for (y = 0; y < 64; y++)
            if (MapA[x][y] < 2) {
                if ((x + y) & 0x10)
                    MapA[x][y] = 0x5e;
                else
                    MapA[x][y] = 0x5f;
            } else {
                if ((x + y) & 0x10)
                    MapA[x][y] = 0x5d;
                else
                    MapA[x][y] = 0x5c;
            }
    DROPdir = 0;
}
