// 1:4c0c MATCH flags=/AM /G2 /Ox /Gs size=23
#include "winapi.h"

extern HANDLE paletteH;

void __far ClosePalette(void)
{
    if (paletteH) {
        DeleteObject(paletteH);
        paletteH = 0;
    }
}
