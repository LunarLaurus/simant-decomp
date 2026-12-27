// 6:28c0 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 353 bytes in the program, 358 here. The program stores the zero through the counter it just compared, this
// reloads the pointer; and the two coordinates of the old body sit in the other registers. Declaration order, the
// order of the two reads and both forms of the increment changed neither.
// DISTANCE order=5 size=5 slots=2 regs_local=8 regs_eval=0 bytes=260 (patch 0005)
extern unsigned char MapA[][64];
extern unsigned char LifeA[][64];
extern unsigned char __far DeadX[];
extern unsigned char __far DeadY[];
extern int __far DdPtr;
extern int __far TERRAINset;
extern int __far SRand1(int range);
extern int __far SRand4(void);
extern int __far SRand16(void);

/* Leaves a dead ant on the yard. Only the last hundred stay: the oldest one's square is cleared again. */
void __far DeadAntHere(int x, int y, int red)
{
    int ox, oy, tile;

    DdPtr++;
    if (DdPtr >= 100)
        DdPtr = 0;
    oy = DeadY[DdPtr];
    ox = DeadX[DdPtr];
    tile = MapA[ox][oy];
    if (!TERRAINset) {
        if (tile >= 0x10 && tile < 0x18)
            MapA[ox][oy] = SRand16();
        DeadX[DdPtr] = x;
        DeadY[DdPtr] = y;
        if (MapA[x][y] < 0x18) {
            if (red)
                MapA[x][y] = SRand4() + 0x14;
            else
                MapA[x][y] = SRand4() + 0x10;
        }
    } else {
        if (tile >= 8 && tile < 0x18)
            MapA[ox][oy] = (tile - 8) >> 2;
        DeadX[DdPtr] = x;
        DeadY[DdPtr] = y;
        tile = MapA[x][y];
        if (tile < 4) {
            if (red)
                MapA[x][y] = SRand1(2) + (tile << 2) + 10;
            else
                MapA[x][y] = SRand1(2) + ((tile + 2) << 2);
        }
    }
    LifeA[x][y] = 0;
}
