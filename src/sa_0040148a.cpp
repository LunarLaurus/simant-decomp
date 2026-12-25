// 0x0040148a MATCH flags=/O1 /G6 size=73
#include <windows.h>

/* GUESS: whether the projector passes a message on; Ctrl with a letter key is held back except C, V, X and Z. */
extern "C" int __stdcall fn_0040148a(MSG* msg)
{
    int pass = 1;
    if (msg->message == WM_KEYDOWN && (GetKeyState(VK_CONTROL) & 0x8000)) {
        switch (msg->wParam) {
        case 'C':
        case 'V':
        case 'X':
        case 'Z':
            break;
        default:
            if (msg->wParam >= 'A' && msg->wParam <= 'Z')
                pass = 0;
        }
    }
    return pass;
}
