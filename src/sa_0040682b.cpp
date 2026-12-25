// 0x0040682b MATCH flags=/O1 /G6 size=255
#include <windows.h>

extern "C" char* g_0040d9b0;  // GUESS: the path of the folder that was made
extern "C" char g_0040c50c[];
extern "C" char g_0040c504[];
extern "C" void* __cdecl fn_00409012(unsigned size);  // operator new (import thunk)
extern "C" void __cdecl fn_0040900c(void* p);  // operator delete (import thunk)
extern "C" char* __cdecl fn_00408ffa(char* dest, const char* source);  // strcat (import thunk)
extern "C" unsigned __cdecl fn_00409000(const char* text);  // strlen (import thunk)
extern "C" void __stdcall fn_0040680b(char* path);  // ends a folder path with a backslash

/* GUESS: the names; makes a folder with a name of the temporary folder, two texts and three letters that count up
   from 'a' until the folder can be made, keeps its path in g_0040d9b0 and gives it back when it fails. */
extern "C" int __cdecl fn_0040682b()
{
    int made = 0;
    g_0040d9b0 = (char*)fn_00409012(0x104);
    if (g_0040d9b0) {
        if (GetTempPathA(0x104, g_0040d9b0)) {
            fn_0040680b(g_0040d9b0);
            fn_00408ffa(g_0040d9b0, g_0040c50c);
            fn_00408ffa(g_0040d9b0, g_0040c504);
            int length = fn_00409000(g_0040d9b0);
            while (!CreateDirectoryA(g_0040d9b0, 0)) {
                char* letter = &g_0040d9b0[length - 1];
                int value = *letter;
                if (value < 'z') {
                    *letter = value + 1;
                } else {
                    *letter = 'a';
                    letter = &g_0040d9b0[length - 2];
                    value = *letter;
                    if (value < 'z') {
                        *letter = value + 1;
                    } else {
                        *letter = 'a';
                        letter = &g_0040d9b0[length - 3];
                        value = *letter;
                        if (value >= 'z')
                            goto done;
                        *letter = value + 1;
                    }
                }
            }
            fn_0040680b(g_0040d9b0);
            made = 1;
        }
    }
done:
    if (!made && g_0040d9b0) {
        fn_0040900c(g_0040d9b0);
        g_0040d9b0 = 0;
    }
    return made;
}
