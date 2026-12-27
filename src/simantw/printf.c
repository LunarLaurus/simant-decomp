// 2:6388 MATCH flags=/AM /G2 /Ox /Gs size=43
#include "winapi.h"

extern void __far __cdecl WinPrintf(char __far *format, ...);

void __far __cdecl printf(char __far *format, ...)
{
    char text[0x200];

    wvsprintf(text, format, &format + 1);
    WinPrintf("%s", (char __far *)text);
}
