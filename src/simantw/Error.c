// 2:1892 MATCH flags=/AM /G2 /Ox /Gs size=26
#include "winapi.h"

extern HWND rootWnd;

void __far Error(char __far *text)
{
    MessageBox(rootWnd, text, "Error Message", MB_ICONHAND);
}
