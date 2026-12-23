// 0x00404395 MATCH flags=/O1 size=26
#include <windows.h>

extern "C" HWND g_0040dda0;

/* GUESS: what the window is; this redraws its frame without moving or sizing it. */
extern "C" void fn_00404395(void)
{
    if (g_0040dda0 != 0)
        SetWindowPos(g_0040dda0, 0, 0, 0, 0, 0, SWP_NOSIZE | SWP_NOMOVE);
}
