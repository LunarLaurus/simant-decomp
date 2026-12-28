// 2:1ab2 OPEN flags=/AM /G2 /Ox /Gs
// Fills the box between two corners with a brush for the pattern. Parameter and helper names are guesses.
// the program keeps pattern in DI and takes the minimum with top from memory
// OPEN: DIFFERENT size differs: the object's function "_GPatBox" is 194 bytes, declared 205
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=34 size=11 slots=3 regs_local=4 regs_eval=5 bytes=148 (patch 0005)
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

void GPatBox(int left, int top, int right, int bottom, int color)
{
    int copy_color = color;
    int v1;
    HANDLE v0;
    RECT r;

    v1 = left;
    r.left = min(right, v1);
    r.right = max(right, v1) + 1;
    r.bottom = max(bottom, top) + 1;
    FillRect(clipDC, &r, v0 = Brush(copy_color));
    DeleteObject(v0);
}
