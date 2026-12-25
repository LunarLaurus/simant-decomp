// 0x0040736f MATCH flags=/O1 /G6 size=94
#include <windows.h>

/* GUESS: the class names; the members are named after their addresses. */
class Blob {
public:
    void* fn_00407199(DWORD size);  // makes room for size bytes and gives their address
    void fn_00407204(void* data);
};

class RegKey {
public:
    HKEY fKey;
    bool fn_0040736f(Blob* blob);
};

/* Reads the key's unnamed value into the blob; false when the value cannot be read. */
bool RegKey::fn_0040736f(Blob* blob)
{
    DWORD size = 0;
    DWORD type;
    LONG rc = RegQueryValueExA(fKey, 0, 0, &type, 0, &size);
    if (rc == ERROR_SUCCESS) {
        void* data = blob->fn_00407199(size);
        RegQueryValueExA(fKey, 0, 0, &type, (BYTE*)data, &size);
        blob->fn_00407204(data);
        return true;
    }
    return false;
}
