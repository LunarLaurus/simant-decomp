// 7:e572 MATCH flags=/AM /G2 /Ox /Gs size=60
#include "window.h"

extern int __far win_numOfWindows;

int __far win_GetArg(int id, int n)
{
    if ((id >> 8) >= win_numOfWindows && id < 0x2800)
        return 0x8000;
    return ((int __far *)((char __far *)win_handles[id >> 8] + 0x10))[n];
}
