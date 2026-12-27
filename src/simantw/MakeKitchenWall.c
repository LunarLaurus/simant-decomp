// 5:3698 OPEN flags=/AM /G2 /Oxaz /Gs size=196
// OPEN: DIFFERENT size differs: the object's function "_MakeKitchenWall" is 182 bytes, declared 196
// OPEN: the program walks the two fill loops with a pointer in bx and keeps an 8-byte frame.
// DISTANCE order=30 size=14 slots=2 regs_local=4 regs_eval=0 bytes=157 (patch 0005)
extern unsigned char MapA[][64];
extern int __far DROPdir;
extern void __far MakeOutletV(int x, int y);

/* The kitchen wall: plaster over the top of the map, its seams, two outlets. The local names are guesses. */
void __far MakeKitchenWall(void)
{
    int x, y;

    for (x = 0; x <= 127; x++)
        for (y = 0; y < 24; y++)
            MapA[x][y] = 0x62;
    for (x = 0; x <= 127; x++)
        for (y = 24; y < 64; y++)
            MapA[x][y] = 0;
    for (y = 0; y < 24; y += 8)
        for (x = 0; x <= 127; x++)
            MapA[x][y] = 0x68;
    for (x = 0; x <= 127; x += 8)
        for (y = 0; y < 24; y++)
            if (MapA[x][y] == 0x62)
                MapA[x][y] = 0x66;
            else
                MapA[x][y] = 0x67;
    for (x = 0; x <= 127; x++)
        MapA[x][23] = MapA[x][23] == 0x62 ? 0x68 : 0x69;
    MakeOutletV(0x24, 2);
    MakeOutletV(0x54, 2);
    DROPdir = 2;
}
