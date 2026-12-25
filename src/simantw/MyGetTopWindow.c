// 7:c0b2 MATCH flags=/AM /G2 /Ox /Gs size=79
// GetTopWindow is USER.229, IsWindowVisible USER.49, GetNextWindow USER.230 and GetWindow USER.262 in
// the exe's import; 2 is GW_HWNDNEXT and 4 is GW_OWNER. The parameter name is a guess.
#include "winapi.h"

HWND __far MyGetTopWindow(HWND parent)
{
    HWND wnd = GetTopWindow(parent);

    if (wnd == 0)
        return 0;
    while (!IsWindowVisible(wnd)) {
        wnd = GetNextWindow(wnd, 2);
        if (wnd == 0)
            break;
    }
    if (wnd != 0 && GetWindow(wnd, 4) != 0)
        wnd = GetWindow(wnd, 4);
    return wnd;
}
