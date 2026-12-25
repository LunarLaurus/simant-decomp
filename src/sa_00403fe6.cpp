// 0x00403fe6 MATCH flags=/O1 /G6 size=153
#include <windows.h>

extern "C" char g_0040c484[];  // holds "MessageIcon" in the exe
extern "C" char g_0040c470[];  // holds "PlayerMessageWin" in the exe
extern "C" char g_0040c468[];  // holds "Edit" in the exe
extern "C" char g_0040c450[];  // holds "PlayerMessageWin" in the exe
extern "C" WNDPROC g_0040dda4;
extern "C" LRESULT __stdcall fn_00403e8a(HWND window, UINT message, WPARAM wParam, LPARAM lParam);
extern "C" LRESULT __stdcall fn_00403de0(HWND window, UINT message, WPARAM wParam, LPARAM lParam);

/* GUESS: the names; registers the window class of the player's message window, then a second class that is made
   from the edit control's class with its own window procedure (the old one is kept in g_0040dda4). */
extern "C" BOOL __stdcall fn_00403fe6(HINSTANCE instance)
{
    WNDCLASSA windowClass;
    windowClass.lpszClassName = g_0040c470;
    windowClass.style = 0;
    windowClass.lpfnWndProc = fn_00403e8a;
    windowClass.cbClsExtra = 0;
    windowClass.cbWndExtra = 0;
    windowClass.hInstance = instance;
    windowClass.hIcon = LoadIconA(instance, g_0040c484);
    windowClass.hCursor = 0;
    windowClass.hbrBackground = (HBRUSH)GetStockObject(0);
    windowClass.lpszMenuName = 0;
    if (!RegisterClassA(&windowClass))
        return 0;
    GetClassInfoA(0, g_0040c468, &windowClass);
    g_0040dda4 = windowClass.lpfnWndProc;
    windowClass.lpfnWndProc = fn_00403de0;
    windowClass.lpszClassName = g_0040c450;
    windowClass.hInstance = instance;
    return RegisterClassA(&windowClass) != 0;
}
