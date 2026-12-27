// 4:7dc8 MATCH flags=/AM /G2 /Ox /Gs size=94
#include "winapi.h"

typedef struct {
    unsigned style;
    long (__far __pascal *lpfnWndProc)();
    int cbClsExtra, cbWndExtra;
    HANDLE hInstance, hIcon, hCursor, hbrBackground;
    const char __far *lpszMenuName;
    const char __far *lpszClassName;
} WNDCLASS;

extern long __far __pascal GTCLIENTWNDPROC();
extern HANDLE __far __pascal LoadIcon(HANDLE instance, const char __far *name);
extern HANDLE __far __pascal LoadCursor(HANDLE instance, const char __far *name);
extern int __far __pascal RegisterClass(const WNDCLASS __far *wc);

int __far GtRegisterClass(HANDLE instance)
{
    WNDCLASS wc;
    /* The program reserves 0x34 bytes more than the class record and never touches them; what was there is unknown. */
    char unused[0x34];

    wc.style = 0;
    wc.lpfnWndProc = GTCLIENTWNDPROC;
    wc.cbClsExtra = 0;
    wc.cbWndExtra = 0;
    wc.hInstance = instance;
    wc.hIcon = LoadIcon(0, (const char __far *)0x7f00L);
    wc.hCursor = LoadCursor(0, (const char __far *)0x7f00L);
    wc.hbrBackground = 13;
    wc.lpszMenuName = 0;
    wc.lpszClassName = "ClientDDEClass";
    return RegisterClass(&wc);
}
