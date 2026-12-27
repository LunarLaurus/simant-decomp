// 5:35e2 OPEN flags=/AM /G2 /Oxaz /Gs size=182
// OPEN: DIFFERENT size differs: the object's function "_CarpetFloorR" is 174 bytes, declared 182
// OPEN: the fill loops give the program's rep stosw, with dx where the program has bx, and the program also
// OPEN: keeps a two-byte frame.
// DISTANCE order=19 size=8 slots=1 regs_local=8 regs_eval=0 bytes=145 (patch 0005)
extern unsigned char MapA[][64];
extern int __far DROPdir;
extern int __far SRand1(int range);
extern void __far MakeOutletH(int x, int y);

void __far CarpetFloorR(void)
{
    int x, y;

    for (x = 0; x <= 104; x++)
        for (y = 0; y < 64; y++)
            MapA[x][y] = 3;
    for (x = 0; x <= 105; x++)
        for (y = 0; y <= 63; y++)
            if (SRand1(200) == 0)
                MapA[x][y] = SRand1(2) + 0x3e;
    for (x = 106; x <= 106; x++)
        for (y = 0; y < 64; y++)
            MapA[x][y] = 124;
    for (x = 104; x <= 105; x++)
        for (y = 0; y < 64; y++)
            MapA[x][y] = 123;
    for (x = 106; x <= 127; x++)
        for (y = 0; y < 64; y++)
            MapA[x][y] = 100;
    MakeOutletH(0x71, 0x23);
    DROPdir = 3;
}
