// 1:4fa6 MATCH flags=/AM /G2 /Ox /Gs size=27
#include "winapi.h"

extern HWND rootWnd;
extern char __far helpFile[];

void __far ProcMenuHelp(unsigned context)
{
    WinHelp(rootWnd, helpFile, HELP_CONTEXT, (DWORD)context);
}
