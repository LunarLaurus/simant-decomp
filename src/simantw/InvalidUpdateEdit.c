// 3:1bee MATCH flags=/AM /G2 /Ox /Gs size=41
// InvalidateRect is USER.125 in the exe's import. editBufInvalidFlag, editForce and scrollBarFlag are
// named by SIMANTW.SYM; their types are guesses.
#include "winapi.h"

extern HWND win_hwnd[];
extern int editForce;
extern int scrollBarFlag;
extern int __far editBufInvalidFlag;

void __far InvalidUpdateEdit(void)
{
    if (editBufInvalidFlag != 0 && scrollBarFlag == 0) {
        editForce = 1;
        InvalidateRect(win_hwnd[0], 0, 0);
    }
}
