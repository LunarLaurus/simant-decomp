// 1:94a4 MATCH flags=/AM /G2 /Ox /Gs size=108
// Shows which lay-down-queen mode is chosen. Table names are guesses; the tables are initialised game data,
// declared here without their contents.
#include "winapi.h"

extern HWND win_hwnd[];
extern int __far LayDownQueenMode;
extern void __far clip_Push(void);
extern void __far clip_SetWin(int win);
extern void __far clip_Pop(void);
extern int __far win_IsWinOpen(int win);
extern void __far win_SetGroupSelectedObj(int group, int count, int obj);
extern void __far win_MakeObjSelected(int obj);

static int popupChoice[2];
static int windowChoice[2];

void __far UpdateLayQueenModeDisplay(void)
{
    clip_Push();
    if (win_hwnd[35])
        win_SetGroupSelectedObj(0x2300, 3, popupChoice[LayDownQueenMode == 0]);
    else {
        if (win_IsWinOpen(0x1900))
            clip_SetWin(0x1900);
        win_MakeObjSelected(windowChoice[LayDownQueenMode == 0]);
    }
    clip_Pop();
}
