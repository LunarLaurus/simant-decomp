// 0x004072c1 OPEN flags=/O1 size=28
// OPEN: first try differs at byte 2 (DISTANCE order=2): the exe compares name with eax (xor eax, eax first), then
// pushes esi.
#include <windows.h>

extern "C" HKEY __stdcall fn_004072dd(const char* name);  // GUESS: creates a key (it calls RegCreateKeyExA)

/* GUESS: the class name; it holds one registry key. */
class RegKey {
public:
    HKEY fKey;
    RegKey(const char* name);
};

RegKey::RegKey(const char* name)
{
    fKey = name != 0 ? fn_004072dd(name) : 0;
}
