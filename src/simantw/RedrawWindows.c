// 1:1c68 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 92 bytes against 86: the program stores only the segment of enumProc in the frame and keeps the
// OPEN: offset in si alone.
#include "winapi.h"

extern HANDLE hInst;
extern HWND rootWnd;
extern HWND ribbonBarWnd;
extern int __far __pascal __export MYENUMFUNC(HWND wnd, long except);
typedef int (__far __pascal *FARPROC2)();
extern FARPROC2 __far __pascal MakeProcInstance(FARPROC2 proc, HANDLE instance);
extern void __far __pascal FreeProcInstance(FARPROC2 proc);
extern int __far __pascal EnumChildWindows(HWND parent, FARPROC2 proc, long param);

void __far RedrawWindows(HWND except)
{
    FARPROC2 enumProc;

    enumProc = MakeProcInstance((FARPROC2)MYENUMFUNC, hInst);
    EnumChildWindows(rootWnd, enumProc, (long)(unsigned)except);
    FreeProcInstance(enumProc);
    if (ribbonBarWnd && except != ribbonBarWnd)
        InvalidateRect(ribbonBarWnd, 0, 0);
}
