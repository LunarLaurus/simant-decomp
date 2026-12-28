// 3:149c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_UpdateEditIfBufInvalid" is 84 bytes, declared 82
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=19 size=2 slots=0 regs_local=0 regs_eval=0 bytes=25 (patch 0005)
#include "winapi.h"
extern int __far editBufInvalidFlag;
extern int editForce;
extern int win_hwnd;

int UpdateEditIfBufInvalid(void)
{
    int v2;
    char *v0;
    unsigned int v1;
    int v3;

    if (editBufInvalidFlag != 0) {
        v1 = CreateRectRgn(0, 10, 10, v3 = 0);
        v0 = (char *)")(%#x)\n";
        UpdateWindow(v0, win_hwnd);
        DeleteObject(v0, v1);
        VALIDATERGN(v0, v1, win_hwnd, v2 = win_hwnd, v3);
        editForce = 0;
        editForce = 1;
        FUN_1010_16d4();
    }
}
