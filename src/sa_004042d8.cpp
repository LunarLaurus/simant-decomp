// 0x004042d8 OPEN flags=/O1 /G6 size=189
// OPEN: first difference at byte 0x98 (0x00404370), size 188 against 189: the exe reloads g_0040dda0 into ecx
// (mov ecx, [0x40dda0], 6 bytes) before the second test and the call; the compiler loads it into eax (5 bytes). Tried a
// local window variable that is assigned again.
#include <windows.h>

extern "C" HWND g_0040dda0;  // GUESS: the window that is closed here
extern "C" int g_0040dda8;
extern "C" char g_0040d870[];
extern "C" char g_0040c498[];  // holds "%d %d %d %d" in the exe
extern "C" int __cdecl fn_004060d4(char* buffer, const char* format, ...);  // wsprintf-like (the program's own)
extern "C" void __stdcall fn_00406050(int handle, int id, char* buffer, int size);  // GUESS: loads a string by id
extern "C" void __stdcall fn_00405fe1(char* object, char* first, char* second, char* value);

/* GUESS: the names; writes the rectangle of the window under two names, as text, and closes the window. */
extern "C" void __stdcall fn_004042d8(int handle)
{
    HWND window = g_0040dda0;
    if (window) {
        RECT rect = { 0 };
        char value[32];
        char second[256];
        char first[256];
        GetWindowRect(window, &rect);
        fn_004060d4(value, g_0040c498, rect.left, rect.top, rect.right, rect.bottom);
        fn_00406050(handle, 0x57d, first, 256);
        fn_00406050(handle, 0x5b5, second, 256);
        fn_00405fe1(g_0040d870, first, second, value);
        window = g_0040dda0;
        if (window) {
            DestroyWindow(window);
            g_0040dda0 = 0;
            g_0040dda8 = 0;
        }
    }
}
