// 0x00407310 MATCH flags=/O1 /G6 size=77
#include <windows.h>

/* GUESS: the class names; StringHolder holds a counted string whose text starts one byte in (see sa_00407078.cpp). */
class StringHolder {
public:
    const char* fn_00407192();
};

/* GUESS: the class name; it holds one registry key (see sa_00407262.cpp). Members are named after their addresses. */
class RegKey {
public:
    HKEY fKey;
    RegKey* fn_00407310(RegKey* result, StringHolder* name);
    RegKey* fn_00407262(const RegKey* source);
    void fn_00407309();
};

extern "C" RegKey* __stdcall fn_0040735d(RegKey* key);  // GUESS: makes an empty key

/* Opens the subkey of this key that name gives and hands it back in result. */
RegKey* RegKey::fn_00407310(RegKey* result, StringHolder* name)
{
    RegKey subKey;
    fn_0040735d(&subKey);
    HKEY parent = fKey;
    if (parent)
        RegOpenKeyExA(parent, name->fn_00407192(), 0, KEY_ALL_ACCESS, &subKey.fKey);
    result->fn_00407262(&subKey);
    subKey.fn_00407309();
    return result;
}
