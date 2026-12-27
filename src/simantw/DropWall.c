// 3:7450 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT byte 8 (3:7458): differs: 08, the program has 06
// OPEN: the compiler puts x in di and y in si; the program has them the other way round. Tried do, while and for loops and /Oxaz.
// DISTANCE order=8 size=0 slots=0 regs_local=17 regs_eval=0 bytes=18 (patch 0005)
// Walls laid cell by cell from x, y towards the second point. Parameter and local names are guesses.
#include "winapi.h"

extern unsigned char MapA[][64];
extern unsigned char LifeA[][64];
extern char __far ExpSubStates[];
extern char __far Dx9[];
extern char __far Dy9[];
extern int __far IsValidA(int x, int y);
extern int __far SRand1(int range);
extern int __far GetDir(int x1, int y1, int x2, int y2);
extern void __far ConnectAll(int x, int y);
extern void __far myBeginSound(int sound, int pitch, int priority);

void __far DropWall(int x, int y, int tx, int ty)
{
    int dir;

    while (IsValidA(x, y)) {
        if (GetAsyncKeyState(0x11) & 0x8000) {
            if (MapA[x][y] > 0x50 && MapA[x][y] < 0x68)
                MapA[x][y] = SRand1(16);
            ConnectAll(x, y);
        } else if (!ExpSubStates[1]) {
            if (MapA[x][y] < 0x50 && !LifeA[x][y])
                MapA[x][y] = 0x60;
            ConnectAll(x, y);
            myBeginSound(0x28, 0, 0x7e);
        } else {
            if (MapA[x][y] < 0x50 && !LifeA[x][y])
                MapA[x][y] = SRand1(3) + 0x51;
            myBeginSound(10, SRand1(10000) + 2000, 0x7e);
        }
        dir = GetDir(x, y, tx, ty);
        if (Dx9[dir])
            x += Dx9[dir];
        else
            y += Dy9[dir];
        if (!dir)
            break;
    }
}
