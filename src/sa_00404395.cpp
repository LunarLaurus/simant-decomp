// 0x00404395 OPEN flags=/O1 size=26
// OPEN: the code is equal (DISTANCE order=0 size=0 ... bytes=0), but the gate masks the call through the import table:
// "__imp__SetWindowPos@28, which the symbol map does not hold". Needs the gate to resolve __imp__ names to the IAT.
#include <windows.h>

extern "C" HWND g_0040dda0;

/* GUESS: what the window is; this redraws its frame without moving or sizing it. */
extern "C" void fn_00404395(void)
{
    if (g_0040dda0 != 0)
        SetWindowPos(g_0040dda0, 0, 0, 0, 0, 0, SWP_NOSIZE | SWP_NOMOVE);
}
