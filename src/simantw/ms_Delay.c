// 2:462e MATCH flags=/AM /G2 /Ox /Gs size=46
// GetTickCount is USER.13 in the exe's import. The parameter name is a guess.
#include "winapi.h"

void __far ms_Delay(int ms)
{
    DWORD end = GetTickCount() + ms;

    while (GetTickCount() < end)
        ;
}
