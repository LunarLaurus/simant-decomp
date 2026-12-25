// 0x004013e1 MATCH flags=/O1 /G6 size=169
#include <windows.h>

extern "C" char g_0040e040[];
extern "C" int g_0040d6e0;
extern "C" int __stdcall fn_004067b9(char* object);
extern "C" HWND __stdcall fn_00406283(int handle);  // GUESS: gives the window of a handle
extern "C" int __stdcall fn_0040148a(MSG* msg);

/* GUESS: the names; looks at the next message without removing it and says whether the program should stop (Alt+F4,
   the close command of the window, or WM_QUIT), when fn_004067b9 allows it; then takes the message and passes it on. */
extern "C" int __cdecl fn_004013e1()
{
    int stop = 0;
    MSG msg;
    int allowed = fn_004067b9(g_0040e040) == 0;
    if (PeekMessageA(&msg, 0, 0, 0, PM_NOREMOVE)) {
        if (msg.message == WM_SYSKEYDOWN && msg.wParam == VK_F4)
            stop = allowed;
        if (msg.message == WM_SYSCOMMAND && msg.wParam == SC_CLOSE && msg.hwnd == fn_00406283(g_0040d6e0))
            stop = allowed;
        if (msg.message == WM_QUIT)
            stop = 1;
        PeekMessageA(&msg, 0, 0, 0, PM_REMOVE);
        if (fn_0040148a(&msg))
            TranslateMessage(&msg);
        DispatchMessageA(&msg);
    }
    return stop;
}
