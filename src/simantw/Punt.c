// 2:18be MATCH flags=/AM /G2 /Ox /Gs size=67
#include "winapi.h"

extern HWND rootWnd;
extern void __far __cdecl exit(int status);

void __far __cdecl Punt(char __far *format, ...)
{
    char text[0x200];

    KillTimer(rootWnd, 0);
    wvsprintf(text, format, &format + 1);
    MessageBox(rootWnd, text, "Fatal Error", MB_ICONHAND);
    exit(1);
}
