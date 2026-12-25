// 0x004072dd MATCH flags=/O1 /G6 size=44
#include <windows.h>

/* GUESS: opens or creates a key below HKEY_CURRENT_USER; the call is the ADVAPI32 import at 0x0040a000. */
extern "C" HKEY __stdcall fn_004072dd(const char* name)
{
    HKEY key = 0;
    RegCreateKeyExA(HKEY_CURRENT_USER, name, 0, 0, 0, KEY_ALL_ACCESS, 0, &key, 0);
    return key;
}
