// 3:756e OPEN flags=/AM /G2 /Ox /Gs size=997
// OPEN: DIFFERENT byte 863 (3:78cd): _TilesDugR is at 9:7a56, the program has offset 0fff
// OPEN: the program keeps six far pointers to the dig counts in locals and reads through them; C 7.0 folds
// OPEN: ours away. An inline walker holding them was too large for the compiler to inline. Names are guesses.
// DISTANCE order=132 size=0 slots=24 regs_local=4 regs_eval=0 bytes=622 (patch 0005)
#include "winapi.h"
extern int MapPlane;
extern unsigned char MapB[][64];
extern unsigned char MapR[][64];
extern unsigned char LifeB[][64];
extern unsigned char LifeR[][64];
extern unsigned char __far ExitMapB[][64];
extern unsigned char __far ExitMapR[][64];
extern char __far DirKey;
extern char __far Dx9[];
extern char __far Dy9[];
extern char __far * __far * __far WindPromptStrs;
extern int __far ListIndexB;
extern int __far ListIndexR;
extern unsigned char __far BlistT[];
extern unsigned char __far BlistX[];
extern unsigned char __far BlistY[];
extern unsigned char __far RlistT[];
extern unsigned char __far RlistX[];
extern unsigned char __far RlistY[];
extern int __far TilesDugB;
extern long __far TileTotXB;
extern long __far TileTotYB;
extern int __far TilesDugR;
extern long __far TileTotXR;
extern long __far TileTotYR;
extern int __far DigMyNewHole(int x, int y);
extern int __far IsItDigable(int which, int x, int y);
extern void __far DigTileB(int x, int y);
extern void __far DigTileR(int x, int y);
extern void __far MakeNewHoleB(int x);
extern void __far MakeNewHoleR(int x);
extern void __far SmoothEdgesB(int x, int y);
extern void __far SmoothEdgesR(int x, int y);
extern void __far myBeginSound(int sound, int a, int b);
extern void __far EditMessage(char __far *text, int a, int b, int c);
extern int __far GetDir(int x1, int y1, int x2, int y2);

static __inline void KillB(int x, int y)
{
    int i = ListIndexB;

    while (i--)
        if (BlistT[i] && BlistX[i] == x && BlistY[i] == y)
            BlistT[i] = 0;
}

static __inline void KillR(int x, int y)
{
    int i = ListIndexR;

    while (i--)
        if (RlistT[i] && RlistX[i] == x && RlistY[i] == y)
            RlistT[i] = 0;
}

void __far ExpDig(int ax, int ay, int tx, int ty)
{
    int fill;
    int dir;
    int x;
    int y;
    int __far *dugB;
    long __far *totXB;
    long __far *totYB;
    int __far *dugR;
    long __far *totXR;
    long __far *totYR;

    fill = DirKey;
    if (GetAsyncKeyState(0x11) & 0x8000)
        fill ^= 1;
    x = ax;
    dugB = &TilesDugB;
    totXB = &TileTotXB;
    totYB = &TileTotYB;
    dugR = &TilesDugR;
    totXR = &TileTotXR;
    totYR = &TileTotYR;
    y = ay;
    do {
        if (!fill) {
            switch (MapPlane) {
            case 0:
            case 1:
                if (DigMyNewHole(x, y)) {
                    myBeginSound(0x13, 0, 0x7e);
                } else {
                    myBeginSound(1, 0, 0x7e);
                    EditMessage(WindPromptStrs[22], 0x78, 0, 1);
                }
                break;
            case 2:
                if (IsItDigable(2, x, y) && y) {
                    DigTileB(x, y);
                    if (y == 1)
                        MakeNewHoleB(x);
                    myBeginSound(0x13, 0, 0x7e);
                }
                break;
            case 3:
                if (IsItDigable(3, x, y) && y) {
                    DigTileR(x, y);
                    if (y == 1)
                        MakeNewHoleR(x);
                    myBeginSound(0x13, 0, 0x7e);
                }
                break;
            }
        } else {
            switch (MapPlane) {
            case 0:
            case 1:
                myBeginSound(1, 0, 0x7e);
                EditMessage(WindPromptStrs[21], 0xb4, 0, 1);
                break;
            case 2:
                if (!IsItDigable(2, x, y) && y) {
                    if (LifeB[x][y]) {
                        KillB(x, y);
                        LifeB[x][y] = 0;
                    }
                    MapB[x][y] = 0x2e;
                    LifeB[x][y] = 0;
                    if (*dugB > 1) {
                        *totXB -= x;
                        if (*totXB < 0)
                            *totXB = 0;
                        *totYB -= y;
                        if (*totYB < 0)
                            *totYB = 0;
                        (*dugB)--;
                    }
                    SmoothEdgesB(x, y - 1);
                    SmoothEdgesB(x + 1, y);
                    SmoothEdgesB(x, y + 1);
                    SmoothEdgesB(x - 1, y);
                    ExitMapB[x][y] = 0;
                    myBeginSound(0x12, 0, 0x7e);
                }
                break;
            case 3:
                if (!IsItDigable(3, x, y) && y) {
                    if (LifeR[x][y]) {
                        KillR(x, y);
                        LifeR[x][y] = 0;
                    }
                    MapR[x][y] = 0x2e;
                    LifeR[x][y] = 0;
                    if (*dugR > 1) {
                        *totXR -= x;
                        if (*totXR < 0)
                            *totXR = 0;
                        *totYR -= y;
                        if (*totYR < 0)
                            *totYR = 0;
                        (*dugR)--;
                    }
                    SmoothEdgesR(x, y - 1);
                    SmoothEdgesR(x + 1, y);
                    SmoothEdgesR(x, y + 1);
                    SmoothEdgesR(x - 1, y);
                    ExitMapR[x][y] = 0;
                    myBeginSound(0x12, 0, 0x7e);
                }
                break;
            }
        }
        dir = GetDir(x, y, tx, ty);
        x += Dx9[dir];
        y += Dy9[dir];
    } while (dir);
}
