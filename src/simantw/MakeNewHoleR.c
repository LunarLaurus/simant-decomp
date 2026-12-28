// 5:1d02 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_MakeNewHoleR" is 648 bytes, declared 651
// OPEN: the tile chain is written in place; an inline function is further. The program keeps the random number
// OPEN: in memory and the loop counter in DI; ours differs in register choice.
// DISTANCE order=59 size=3 slots=10 regs_local=13 regs_eval=7 bytes=500 (patch 0005)
#include "winapi.h"
extern unsigned char MapA[][64];
extern int __far TERRAINset;
extern char __far Dx8[];
extern char __far Dy8[];
extern unsigned char __far HoleMapR[];
extern POINT __far LastNewHoleR;
extern POINT __far LastNewExitR;
extern int __far IsClear3x3(int which, int x, int y);
extern int __far SRand1(int range);
extern unsigned char MapR[][64];
extern long __far TileTotXR;
extern long __far TileTotYR;
extern int __far TilesDugR;
extern int __far TileMassXR;
extern int __far TileMassYR;
extern int __far IsItDirt(int tile);
extern int __far SRand8(void);
extern void __far SmoothEdgesR(int x, int y);
extern void __far FixExitMapR(int x, int y);
static char holeEdge[8] = { 25, 26, 28, 31, 30, 29, 27, 24 };

/* DigTileR's body, repeated here as the program repeats it. */
static __inline void DigRed(int x, int y)
{
    if (IsItDirt(MapR[x][y])) {
        MapR[x][y] = SRand8();
        TileTotXR += x;
        TileTotYR += y;
        TilesDugR++;
        if (TilesDugR > 0) {
            TileMassXR = TileTotXR / TilesDugR;
            TileMassYR = TileTotYR / TilesDugR;
        }
    }
    SmoothEdgesR(x, y - 1);
    SmoothEdgesR(x + 1, y);
    SmoothEdgesR(x, y + 1);
    SmoothEdgesR(x - 1, y);
    FixExitMapR(x, y);
}

void __far MakeNewHoleR(int x)
{
    int i;
    int j;
    int r;
    int t;
    int y;
    int nx;
    int ny;
    int tile;

    r = SRand1(31);
    if (TERRAINset) {
        for (i = 0; i < 34; i++) {
            y = 126 - (r + i) % 32;
            tile = MapA[y][x];
            if (tile == 0)
                t = 0x86;
            else if (tile == 2 || tile == 3)
                t = 0x8a;
            else if (tile < 0x5e)
                t = 0;
            else if (tile < 0x62)
                t = tile + 0x22;
            else if (tile == 0x66)
                t = 0x85;
            else if (tile == 0x68)
                t = 0x84;
            else
                t = 0;
            if (t) {
                MapA[y][x] = t;
                LastNewHoleR.x = y;
                LastNewHoleR.y = x;
                LastNewExitR.x = x;
                LastNewExitR.y = 0;
                break;
            }
        }
    } else {
        for (i = 0; i < 34; i++) {
            y = 126 - (r + i) % 32;
            if (IsClear3x3(1, y, x)) {
                MapA[y][x] = 0x50;
                LastNewHoleR.x = y;
                LastNewHoleR.y = x;
                LastNewExitR.x = x;
                LastNewExitR.y = 0;
                for (j = 0; j < 8; j++) {
                    nx = y + Dx8[j];
                    ny = x + Dy8[j];
                    if (nx >= 0 && nx <= 127 && ny >= 0 && ny <= 63 && MapA[nx][ny] < 0x50)
                        MapA[nx][ny] = holeEdge[j];
                }
                break;
            }
        }
    }
    if (i == 34)
        return;
    HoleMapR[x] = y;
    DigRed(x, 1);
}
