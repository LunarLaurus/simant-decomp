// 1:5998 MATCH flags=/AM /G2 /Ox /Gs size=275
#include "winapi.h"

/* The dialog event record; only the object id is read here, and the other members are unknown. */
struct event {
    // STAND-IN: char[0xc], the members before the object id are unknown
    char f00[0xc];
    int object;
    // STAND-IN: int, the member after the object id is unknown
    int f0e;
};

extern HANDLE __far __pascal GetProp(HWND wnd, const char __far *name);
extern HWND win_hwnd[];
extern void __far win_Open(int win);
extern void __far win_Close(int win);
extern void __far win_FlushEvents(void);
extern int __far win_GetEvent(struct event __far *event);
extern HWND __far MySetCapture(HWND window);
extern void __far MyReleaseCapture(void);
extern void __far UpdateAllWindows(void);
extern void __far DialogClearWaitInit(void);
extern void __far DialogClearWait(void);
extern int __far DialogAbort(void);
extern void __far DialogDone(void);

/* The scenario window: waits for a choice, the Enter key or an abort. */
int __far DoScenario(void)
{
    struct event event;
    HWND captured, saved;

    win_Open(0x200);
    captured = MySetCapture(win_hwnd[2]);
    win_FlushEvents();
    DialogClearWaitInit();
    saved = captured;
    do {
        if (win_GetEvent(&event) && event.object != 0x200) {
            DialogDone();
            if (captured && IsWindowVisible(captured)) {
                GetProp(captured, "INDEX");
                MySetCapture(captured);
            } else
                MyReleaseCapture();
            win_Close(0x200);
            UpdateAllWindows();
            return event.object;
        }
        DialogClearWait();
        if (DialogAbort()) {
            if (captured && IsWindowVisible(captured))
                MySetCapture(captured);
            else
                MyReleaseCapture();
            win_Close(0x200);
            DialogDone();
            return 0x205;
        }
    } while (!(GetAsyncKeyState(13) & 0x8000));
    if (captured && IsWindowVisible(captured))
        MySetCapture(captured);
    else
        MyReleaseCapture();
    win_Close(0x200);
    DialogDone();
    return 0x203;
}
