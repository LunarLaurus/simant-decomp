// 2:18ac MATCH flags=/AM /G2 /Ox /Gs size=17
#include "winapi.h"

/* Windows counts milliseconds; the game counts ticks of 55 ms. */
long __far TickCount(void)
{
    return GetTickCount() / 55;
}
