// 2:4a1c MATCH flags=/AM /G2 /Ox /Gs size=16
#include "winapi.h"

void __far GetMousePos(POINT __far *point)
{
    GetCursorPos(point);
}
