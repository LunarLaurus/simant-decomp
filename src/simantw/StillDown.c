// 2:4716 MATCH flags=/AM /G2 /Ox /Gs size=161
#include "winapi.h"

/* The mouse buttons held: 1 the left (or Insert or space), 2 the right (or Delete). */
int __far StillDown(void)
{
    int buttons = 0;

    if (SwapMouseButton(0)) {
        if ((GetAsyncKeyState(2) & 0x8000) || (GetAsyncKeyState(0x2d) & 0x8000) || (GetAsyncKeyState(0x20) & 0x8000))
            buttons = 1;
        if ((GetAsyncKeyState(1) & 0x8000) || (GetAsyncKeyState(0x2e) & 0x8000))
            buttons |= 2;
        SwapMouseButton(1);
    } else {
        if ((GetAsyncKeyState(1) & 0x8000) || (GetAsyncKeyState(0x2d) & 0x8000) || (GetAsyncKeyState(0x20) & 0x8000))
            buttons = 1;
        if ((GetAsyncKeyState(2) & 0x8000) || (GetAsyncKeyState(0x2e) & 0x8000))
            buttons |= 2;
        SwapMouseButton(0);
    }
    return buttons;
}
