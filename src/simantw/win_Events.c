// 7:d040 MATCH flags=/AM /G2 /Ox /Gs size=112
#include "winapi.h"

/* Passes on every waiting message; says whether one was a left button, space or insert key press. */
int __far win_Events(void)
{
    MSG msg;
    int hit = 0;

    while (PeekMessage(&msg, 0, 0, 0, PM_REMOVE)) {
        if (msg.message == WM_LBUTTONDOWN || msg.message == WM_LBUTTONUP)
            hit = 1;
        if (msg.message == WM_KEYDOWN && (msg.wParam == VK_SPACE || msg.wParam == VK_INSERT))
            hit = 1;
        TranslateMessage(&msg);
        DispatchMessage(&msg);
    }
    return hit;
}
