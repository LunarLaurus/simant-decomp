// 5:171a MATCH flags=/AM /G2 /Ox /Gs size=506
#include "winapi.h"
extern unsigned char MapA[][64];
extern int __far TERRAINset;
extern char __far Dx8[];
extern char __far Dy8[];
extern unsigned char __far HoleMapR[];
extern POINT __far LastNewHoleR;
extern POINT __far LastNewExitR;
extern unsigned char __far HoleMapB[];
extern POINT __far LastNewHoleB;
extern POINT __far LastNewExitB;
extern void __far DigTileB(int x, int y);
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

void __far CreateNewHole(int x, int y)
{
    int j;
    int nx;
    int ny;

    if (x >= 1 && x < 127 && y >= 1 && y < 63) {
        if (TERRAINset) {
            MapA[x][y] = 0x59;
        } else {
            MapA[x][y] = 0x50;
            for (j = 0; j < 8; j++) {
                nx = x + Dx8[j];
                ny = y + Dy8[j];
                if (nx >= 0 && nx <= 127 && ny >= 0 && ny <= 63 && MapA[nx][ny] < 0x50)
                    MapA[nx][ny] = holeEdge[j];
            }
        }
        if (x < 64) {
            HoleMapB[y] = x;
            DigTileB(y, 1);
            LastNewHoleB.x = x;
            LastNewHoleB.y = y;
            LastNewExitB.x = y;
            LastNewExitB.y = 0;
        } else {
            HoleMapR[y] = x;
            DigRed(y, 1);
            LastNewHoleR.x = x;
            LastNewHoleR.y = y;
            LastNewExitR.x = y;
            LastNewExitR.y = 0;
        }
    }
}
