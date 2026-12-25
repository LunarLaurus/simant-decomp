// 0x00407262 MATCH flags=/O1 /G6 size=22
#include <windows.h>

extern "C" HKEY __stdcall fn_00407278(HKEY key);  // GUESS: opens a key below key (it calls RegOpenKeyExA)

/* GUESS: the class name; it holds one registry key. */
class RegKey {
public:
    HKEY fKey;
    RegKey(const RegKey& parent);
};

RegKey::RegKey(const RegKey& parent)
{
    fKey = fn_00407278(parent.fKey);
}
