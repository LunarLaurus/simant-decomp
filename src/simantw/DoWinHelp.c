// 1:5aac MATCH flags=/AM /G2 /Ox /Gs size=30
#include "winapi.h"

extern HWND rootWnd;
extern char __far helpFile[];

void __far DoWinHelp(unsigned context)
{
    WinHelp(rootWnd, helpFile, HELP_CONTEXT, (DWORD)(context & 0xff00));
}
