// 3:7450 MATCH flags=/AM /G2 /Ox /Gs size=285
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
    int column = x;
    int dir;

    while (IsValidA(column, y)) {
        if (GetAsyncKeyState(0x11) & 0x8000) {
            if (MapA[column][y] > 0x50 && MapA[column][y] < 0x68)
                MapA[column][y] = SRand1(16);
            ConnectAll(column, y);
        } else if (!ExpSubStates[1]) {
            if (MapA[column][y] < 0x50 && !LifeA[column][y])
                MapA[column][y] = 0x60;
            ConnectAll(column, y);
            myBeginSound(0x28, 0, 0x7e);
        } else {
            if (MapA[column][y] < 0x50 && !LifeA[column][y])
                MapA[column][y] = SRand1(3) + 0x51;
            myBeginSound(10, SRand1(10000) + 2000, 0x7e);
        }
        dir = GetDir(column, y, tx, ty);
        if (Dx9[dir])
            column += Dx9[dir];
        else
            y += Dy9[dir];
        if (!dir)
            break;
    }
}
