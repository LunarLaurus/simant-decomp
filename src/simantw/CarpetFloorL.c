// 5:34c2 OPEN flags=/AM /G2 /Oxaz /Gs size=181
// OPEN: DIFFERENT size differs: the object's function "_CarpetFloorL" is 174 bytes, declared 181
// OPEN: word fills written as plain byte loops, which /Oxaz turns into rep stosw as in the program.
// DISTANCE order=20 size=7 slots=1 regs_local=8 regs_eval=0 bytes=146 (patch 0005)
extern unsigned char MapA[128][64];
extern int __far DROPdir;
extern int __far SRand1(int range);
extern void __far MakeOutletH(int x, int y);

void __far CarpetFloorL(void)
{
    int x, y;

    for (x = 0; x <= 20; x++) {
        for (y = 0; y < 64; y++)
            MapA[x][y] = 0x64;
    }
    for (x = 21; x <= 21; x++) {
        for (y = 0; y < 64; y++)
            MapA[x][y] = 0x7a;
    }
    for (x = 22; x <= 23; x++) {
        for (y = 0; y < 64; y++)
            MapA[x][y] = 0x7b;
    }
    for (x = 23; x <= 127; x++) {
        for (y = 0; y < 64; y++)
            MapA[x][y] = 3;
    }
    for (x = 23; x <= 127; x++)
        for (y = 0; y <= 63; y++)
            if (SRand1(200) == 0)
                MapA[x][y] = SRand1(2) + 0x3e;
    MakeOutletH(2, 0x19);
    DROPdir = 1;
}
