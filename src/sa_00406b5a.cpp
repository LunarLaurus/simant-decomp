// 0x00406b5a MATCH flags=/O1 /G6 size=94
#include <windows.h>

extern "C" char g_0040c524[];  // GUESS: text put between the two parts of the command
extern "C" int __stdcall fn_00406bb8(char* buffer, int size);  // GUESS: writes the command of the program
extern "C" char* __cdecl fn_00408ffa(char* dest, const char* source);  // strcat (import thunk)

/* GUESS: the names; builds a command line from the program's own command and the argument, runs it and tells
   whether WinExec accepted it (a result above 31). */
extern "C" int __stdcall fn_00406b5a(const char* argument)
{
    char command[0x400];
    if (!fn_00406bb8(command, sizeof command))
        return 0;
    fn_00408ffa(command, g_0040c524);
    fn_00408ffa(command, argument);
    return WinExec(command, SW_SHOWNORMAL) > 31;
}
