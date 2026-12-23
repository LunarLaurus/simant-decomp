// 2:a266 MATCH flags=/AM /G2 /Ox /Gs size=8
#include "winapi.h"

void __far Beep(void)
{
    MessageBeep(0);
}
