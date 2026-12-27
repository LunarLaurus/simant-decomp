// 7:4222 MATCH flags=/AM /G2 /Ox /Gs
/* Puts an ant lion's pit on a random clear square and lists it. The ring of tiles round the pit is the game's
   table; its values are not in this repository. */
extern char __far Dx8[8];
extern char __far Dy8[8];
extern int __far LionIndex;
extern unsigned char __far LionListX[];
extern unsigned char __far LionListY[];
extern unsigned char __far LionListM[];
extern unsigned char __far LionListS[];
extern unsigned char __far LionListT[];
extern int __far SRand1(int range);
extern int __far IsClear3x3(int plane, int x, int y);
extern int __far IsClearTile(int plane, int x, int y);
extern void __far SetMap(int plane, int x, int y, int tile);

static unsigned char ringTiles[8];

void __far AddRandAntLion(void)
{
    int tries, x, y, i, nx, ny;

    tries = 0;
    do {
        x = SRand1(64) + SRand1(65);
        y = SRand1(32) + SRand1(33);
        if (IsClear3x3(1, x, y) == 1)
            goto found;
        if (IsClearTile(1, x, y) == 1 && tries >= 100)
            goto found;
    } while (++tries < 200);
    return;

found:
    SetMap(1, x, y, 0x38);
    for (i = 0; i < 8; i++) {
        ny = Dy8[i] + y;
        nx = Dx8[i] + x;
        if (IsClearTile(1, nx, ny) == 1)
            SetMap(1, nx, ny, ringTiles[i] + 0x30);
    }
    LionListX[LionIndex] = x;
    LionListY[LionIndex] = y;
    LionListM[LionIndex] = 0;
    LionListS[LionIndex] = 0;
    LionListT[LionIndex] = 0;
    if (LionIndex < 9)
        LionIndex++;
}
