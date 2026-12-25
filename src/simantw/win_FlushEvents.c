// 7:c20a MATCH flags=/AM /G2 /Ox /Gs size=76
// PeekMessage is USER.109 in the exe's import. It removes the mouse messages (0x200 to 0x209), the key
// messages (0x100 to 0x108) and message 0x21 until none is left.
#include "winapi.h"

void __far win_FlushEvents(void)
{
    MSG msg;

    while (PeekMessage((MSG __far *)&msg, 0, 0x200, 0x209, PM_REMOVE) ||
           PeekMessage((MSG __far *)&msg, 0, 0x100, 0x108, PM_REMOVE) ||
           PeekMessage((MSG __far *)&msg, 0, 0x21, 0x21, PM_REMOVE))
        ;
}
