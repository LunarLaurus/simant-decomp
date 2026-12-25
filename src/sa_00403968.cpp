// 0x00403968 MATCH flags=/O1 /G6 size=194
#include <windows.h>

extern "C" const char** g_0040d864;  // GUESS: three texts for the dialog
extern "C" HINSTANCE g_0040d6dc;
extern "C" int g_0040d6e0;
extern "C" HWND __stdcall fn_00406283(int handle);  // GUESS: gives the window of a handle
extern "C" BOOL __stdcall fn_00403884(HWND dialog, UINT message, WPARAM wParam, LPARAM lParam);

/* GUESS: the names; a dialog procedure that shows three texts, ends on the buttons 1 and 2, and opens a second dialog
   on the button 0x3f2. */
extern "C" BOOL __stdcall fn_00403968(HWND dialog, UINT message, WPARAM wParam, LPARAM lParam)
{
    BOOL result = 0;
    switch (message) {
    case WM_INITDIALOG: {
        HWND item = GetDlgItem(dialog, 0x3f3);
        if (item)
            SetWindowTextA(item, g_0040d864[0]);
        item = GetDlgItem(dialog, 0x3f4);
        if (item)
            SetWindowTextA(item, g_0040d864[1]);
        item = GetDlgItem(dialog, 0x3f5);
        if (item)
            SetWindowTextA(item, g_0040d864[2]);
        break;
    }
    case WM_COMMAND:
        switch (wParam) {
        case 1:
            result = 1;
        case 2:
            EndDialog(dialog, result);
            break;
        case 0x3f2:
            result = DialogBoxParamA(g_0040d6dc, MAKEINTRESOURCE(0x67), fn_00406283(g_0040d6e0),
                                     (DLGPROC)fn_00403884, 0);
            break;
        }
        break;
    }
    return result;
}
