// 2:1ab2 OPEN flags=/AM /G2 /Ox /Gs
// Fills the box between two corners with a brush for the pattern. Parameter and helper names are guesses.
// OPEN: size differs: the object's function "_GPatBox" is 204 bytes, declared 205
// the program keeps pattern in DI and takes the minimum with top from memory
// DISTANCE order=41 size=1 slots=6 regs_local=11 regs_eval=0 bytes=148 (patch 0005)
#include "winapi.h"

#define min(a, b) (((a) < (b)) ? (a) : (b))
#define max(a, b) (((a) > (b)) ? (a) : (b))

extern char displayType;
extern HANDLE clipDC;

static __inline HANDLE Brush(int color)
{
    if (!(displayType & 1))
        return CreateSolidBrush(0x1000000L | (color & 0x0f));
    switch (color & 0x70) {
    case 0x00:
        return CreateSolidBrush(0L);
    case 0x10:
        return CreateSolidBrush(0x606060L);
    case 0x20:
        return CreateSolidBrush(0x808080L);
    case 0x30:
        return CreateSolidBrush(0xa0a0a0L);
    case 0x50:
        return CreateSolidBrush(0xc0c0c0L);
    case 0x60:
        return CreateSolidBrush(0x202020L);
    }
    return CreateSolidBrush(0xffffffL);
}

void __far GPatBox(int left, int top, int right, int bottom, int color)
{
    RECT r;
    HANDLE brush;

    r.left = min(right, left);
    r.top = min(bottom, top);
    r.right = max(right, left) + 1;
    r.bottom = max(bottom, top) + 1;
    brush = Brush(color);
    FillRect(clipDC, &r, brush);
    DeleteObject(brush);
}
