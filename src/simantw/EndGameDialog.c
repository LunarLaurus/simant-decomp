// 1:6602 OPEN flags=/AM /G2 /Ox /Gs size=312
// OPEN: size differs: the object's function "_EndGameDialog" is 308 bytes, declared 312. The program pushes and
// stores literal zeros where ours reuses si. Tried /Oxaz, /Oa, /Ow, /Oailt and ?: or if/else for the song.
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
extern int __far OptionStates[];
extern int __far BlackWon;
extern HWND win_hwnd[];
extern void __far myBeginSong(int song, int priority);
extern int __far mySongIsDone(void);
extern int __far SRand2(void);
extern void __far EditMessage(char __far *text, int a, int b, int c);
extern void __far win_Open(int win);
extern void __far win_Close(int win);
extern int __far win_IsWinOpen(int win);
extern int __far win_GetEvent(struct event __far *event);
extern void __far win_MakeObjSelectable(int obj);
extern HWND __far MySetCapture(HWND window);
extern void __far MyReleaseCapture(void);
extern void __far UpdateAllWindows(void);
extern void __far DialogAbortAll(void);
extern int __far NewGame(int how);
extern void __far CleanUp(void);

/* The end of game window: plays a song, waits for the button, then starts over. */
void __far EndGameDialog(void)
{
    struct event event;
    HWND captured;
    int again;
    int done = 0;

    if (OptionStates[1]) {
        if (!BlackWon)
            myBeginSong(0x271a, 0x7e);
        else
            myBeginSong(0x2718, 0x7e);
    }
    EditMessage(0L, -2, -1, 1);
    win_Open(0x400);
    captured = MySetCapture(win_hwnd[4]);
    again = 0;
    UpdateAllWindows();
    win_MakeObjSelectable(0x401);
    while (win_IsWinOpen(0x400) && !done) {
        if (win_GetEvent(&event) && event.object == 0x401)
            done = 1;
        if (mySongIsDone() && !again) {
            again++;
            myBeginSong(SRand2() + 0x2713, 0x7e);
        }
    }
    if (captured && IsWindowVisible(captured)) {
        GetProp(captured, "INDEX");
        MySetCapture(captured);
    } else
        MyReleaseCapture();
    win_Close(0x400);
    UpdateAllWindows();
    DialogAbortAll();
    if (NewGame(0) < 0) {
        CleanUp();
        PostQuitMessage(0);
    }
}
