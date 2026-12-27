// 1:0de6 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: first difference at byte 4: the program keeps key in bx, the compiler in dx. Tried an inline toggle and other key types.
#include "winapi.h"

extern int bHelp;
extern HANDLE __far hHelpCursor;
extern char __far helpFile[];
extern HWND rootWnd;

int __far HelpKeyDown(HWND wnd, int key)
{
    if (key == 0x70) {
        if (GetKeyState(0x10) & 0x8000) {
            bHelp = !bHelp;
            if (bHelp)
                SetCursor(hHelpCursor);
            else
                SetCursor(GetClassWord(wnd, -12));
        } else {
            WinHelp(rootWnd, helpFile, 3, 0L);
        }
        return 1;
    }
    if (key == 0x1b && bHelp) {
        bHelp = 0;
        SetCursor(GetClassWord(wnd, -12));
        return 1;
    }
    if (key == 0x2e) {
        bHelp = !bHelp;
        if (bHelp)
            SetCursor(hHelpCursor);
        else
            SetCursor(GetClassWord(wnd, -12));
    }
    return 0;
}
