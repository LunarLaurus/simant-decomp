// 0x00404be8 MATCH flags=/O1 /G6 size=218
#define _DLL
#include <windows.h>
#include <string.h>

extern "C" HGLOBAL g_0040d990;  // GUESS: the memory block that holds the collected texts
extern "C" int g_0040d994;
extern "C" char g_0040c4a8[];  // GUESS: the text put after a copy
extern "C" unsigned __cdecl fn_00409000(const char* text);  // strlen (import thunk)
extern "C" void* __cdecl fn_00409006(void* dest, const void* source, unsigned count);  // memcpy (import thunk)
extern "C" char* __cdecl fn_00408ffa(char* dest, const char* source);  // strcat (import thunk)

/* GUESS: the names; puts a text in front of the texts that g_0040d990 holds (making the block larger, or making it
   the first time) and, when asked, hands a copy with the text of g_0040c4a8 behind it to itself, once. */
extern "C" void __stdcall fn_00404be8(const char* text, int copy)
{
    char line[300];
    unsigned length = fn_00409000(text) + 1;
    char* data;
    if (g_0040d990 == 0) {
        g_0040d990 = GlobalAlloc(GMEM_MOVEABLE | GMEM_ZEROINIT, length);
        data = (char*)GlobalLock(g_0040d990);
    } else {
        unsigned size = GlobalSize(g_0040d990);
        if (!GlobalReAlloc(g_0040d990, size + length, GMEM_MOVEABLE))
            return;
        data = (char*)GlobalLock(g_0040d990);
        memmove(data + length, data, size);
    }
    fn_00409006(data, text, length);
    GlobalUnlock(g_0040d990);
    if (copy) {
        g_0040d994 = 1;
        fn_00409006(line, text, length);
        fn_00408ffa(line, g_0040c4a8);
        fn_00404be8(line, 0);
    }
}
