// 0x00406950 MATCH flags=/O1 /G6 size=257
#include <windows.h>

extern "C" char g_0040c51c[];  // holds "*.*" in the exe
extern "C" char g_0040c4a4[];  // holds "." in the exe
extern "C" char g_0040c518[];  // holds ".." in the exe
extern "C" void __stdcall fn_0040680b(char* path);  // ends a folder path with a backslash
extern "C" char* __cdecl fn_00408ff4(char* dest, const char* source);  // strcpy (import thunk)
extern "C" char* __cdecl fn_00408ffa(char* dest, const char* source);  // strcat (import thunk)
extern "C" int __cdecl fn_00409018(const char* first, const char* second);  // strcmp (import thunk)

/* GUESS: the names; deletes a folder with everything in it, going down into the folders. Returns non-zero when it
   all went. */
extern "C" int __stdcall fn_00406950(char* folder)
{
    char path[260];
    WIN32_FIND_DATAA found;
    int ok = 1;
    fn_0040680b(folder);
    fn_00408ff4(path, folder);
    fn_00408ffa(path, g_0040c51c);
    HANDLE search = FindFirstFileA(path, &found);
    if (search != INVALID_HANDLE_VALUE) {
        do {
            if (fn_00409018(found.cFileName, g_0040c4a4) && fn_00409018(found.cFileName, g_0040c518)) {
                fn_00408ff4(path, folder);
                fn_00408ffa(path, found.cFileName);
                if (found.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)
                    ok = fn_00406950(path);
                else
                    ok = DeleteFileA(path);
            }
        } while (ok && FindNextFileA(search, &found));
        FindClose(search);
    }
    if (ok)
        ok = RemoveDirectoryA(folder);
    return ok;
}
