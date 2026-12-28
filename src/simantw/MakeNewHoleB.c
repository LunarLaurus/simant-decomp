// 5:1b06 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_MakeNewHoleB" is 430 bytes, declared 436
// OPEN: the tile chain is written in place; an inline function is further. The program keeps the random number
// OPEN: in memory and the loop counter in DI; ours differs in register choice.
// DISTANCE order=57 size=6 slots=9 regs_local=15 regs_eval=8 bytes=351 (patch 0005)
#include "winapi.h"
extern unsigned char MapA[][64];
extern int __far TERRAINset;
extern char __far Dx8[];
extern char __far Dy8[];
extern unsigned char __far HoleMapB[];
extern POINT __far LastNewHoleB;
extern POINT __far LastNewExitB;
extern int __far IsClear3x3(int which, int x, int y);
extern int __far SRand1(int range);
extern void __far DigTileB(int x, int y);
static char holeEdge[8] = { 25, 26, 28, 31, 30, 29, 27, 24 };

void __far MakeNewHoleB(int x)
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
            y = (r + i) % 32 + 2;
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
                LastNewHoleB.x = y;
                LastNewHoleB.y = x;
                LastNewExitB.x = x;
                LastNewExitB.y = 0;
                break;
            }
        }
    } else {
        for (i = 0; i < 34; i++) {
            y = (r + i) % 32 + 2;
            if (IsClear3x3(1, y, x)) {
                MapA[y][x] = 0x50;
                LastNewHoleB.x = y;
                LastNewHoleB.y = x;
                LastNewExitB.x = x;
                LastNewExitB.y = 0;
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
    HoleMapB[x] = y;
    DigTileB(x, 1);
}
