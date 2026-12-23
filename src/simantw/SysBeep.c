// 2:828a MATCH flags=/AM /G2 /Ox /Gs size=8
#include "winapi.h"

void __far SysBeep(void)
{
    MessageBeep(0);
}
