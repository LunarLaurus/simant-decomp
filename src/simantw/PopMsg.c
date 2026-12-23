// 2:1878 MATCH flags=/AM /G2 /Ox /Gs size=26
#include "winapi.h"

extern HWND rootWnd;

void __far PopMsg(char __far *text)
{
    MessageBox(rootWnd, text, "Message", MB_ICONASTERISK);
}
