// 1:8a2c MATCH flags=/AM /G2 /Ox /Gs size=62
// rootWnd, helpFile, MeMode and MeType are named by SIMANTW.SYM; their types are guesses, and so is the
// meaning of the context's high word (1, 2 or 3 over window 0x100).
#include "winapi.h"

extern HWND rootWnd;
extern char __far helpFile[];
extern int __far MeMode;
extern int MeType;

void __far YellowHelp(void)
{
    DWORD context;

    if (MeMode == 0) {
        if (MeType == 0x40)
            context = 0x00030100L;
        else
            context = 0x00010100L;
    } else {
        context = 0x00020100L;
    }
    WinHelp(rootWnd, helpFile, HELP_CONTEXT, context);
}
