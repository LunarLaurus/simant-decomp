// 2:3fb4 MATCH flags=/AM /G2 /Ox /Gs size=132
#include "winapi.h"

extern char displayType;
extern HANDLE clipDC;

void __far GLine(int x1, int y1, int x2, int y2, int color)
{
    HANDLE pen, old;

    if (!(displayType & 1))
        pen = CreatePen(0, 1, 0x01000000L | (color & 0xf));
    else if (color & 0x40)
        pen = CreatePen(0, 1, 0x00ffffffL);
    else
        pen = CreatePen(0, 1, 0L);
    old = SelectObject(clipDC, pen);
    MoveTo(clipDC, x1, y1);
    LineTo(clipDC, x2, y2);
    SelectObject(clipDC, old);
    DeleteObject(pen);
}
