// 2:45fa MATCH flags=/AM /G2 /Ox /Gs size=16
#include "winapi.h"

int __far ms_CheckKeyState(int key)
{
    return GetAsyncKeyState(key) & 0x8000;
}
