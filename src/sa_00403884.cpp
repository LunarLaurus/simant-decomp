// 0x00403884 MATCH flags=/O1 /G6 size=228
#include <windows.h>

extern "C" const char** g_0040d864;  // GUESS: texts for the dialog (see sa_00403968.cpp)

/* GUESS: the names; a dialog procedure that shows six texts and ends on the button 1. */
extern "C" BOOL __stdcall fn_00403884(HWND dialog, UINT message, WPARAM wParam, LPARAM lParam)
{
    BOOL result = 0;
    switch (message) {
    case WM_INITDIALOG: {
        HWND item = GetDlgItem(dialog, 0x3f3);
        if (item)
            SetWindowTextA(item, g_0040d864[1]);
        item = GetDlgItem(dialog, 0x3f4);
        if (item)
            SetWindowTextA(item, g_0040d864[4]);
        item = GetDlgItem(dialog, 0x3f5);
        if (item)
            SetWindowTextA(item, g_0040d864[5]);
        item = GetDlgItem(dialog, 0x3f7);
        if (item)
            SetWindowTextA(item, g_0040d864[7]);
        item = GetDlgItem(dialog, 0x3f6);
        if (item)
            SetWindowTextA(item, g_0040d864[6]);
        item = GetDlgItem(dialog, 0x3f8);
        if (item)
            SetWindowTextA(item, g_0040d864[3]);
        break;
    }
    case WM_COMMAND:
        switch (wParam) {
        case 1:
            result = 1;
            EndDialog(dialog, result);
            break;
        }
        break;
    }
    return result;
}
