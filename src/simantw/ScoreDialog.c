// 1:5caa OPEN flags=/AM /G2 /Ox /Gs size=244
// OPEN: DIFFERENT byte 1 (1:5cab): differs: 12, the program has 20
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=2 size=0 slots=8 regs_local=0 regs_eval=0 bytes=5 (patch 0005)
#include "winapi.h"
extern long __far OverallScore;
extern char __far *__far*__far WindPromptStrs;
extern HANDLE win_hwnd[];
extern long __far CalcScore(int __far *scores);
extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);
extern void __far __cdecl win_SetObjFormatStr(int obj, ...);
extern void __far win_FlushEvents(void);
extern void __far win_Open(int win);
extern void __far win_Close(int win);
extern int __far win_IsWinOpen(int win);
extern int __far win_Events(void);
extern void __far MySetCapture(HANDLE window);
extern void __far MyReleaseCapture(void);
extern void __far font_SetFont(int font);
extern void __far DialogClearWaitInit(void);
extern void __far DialogClearWait(void);
extern int __far DialogAbort(void);
extern void __far DialogDone(void);

int ScoreDialog(void)
{
    int i;
    volatile int v0;
    int scores[8];

    OverallScore = CalcScore(scores), (win_LockWin(0x1800), i = 0);
    if (i < 4) {
        do {
            win_SetObjFormatStr(0x1802 + i, scores[i]);
            i++;
        } while (i < 4);
    }
    win_SetObjFormatStr(0x180c, WindPromptStrs[14]);
    win_FlushEvents();
    win_Open(0x1800);
    MySetCapture(win_hwnd[0x18]);
    v0 = 0;
    font_SetFont(0);
    DialogClearWaitInit();
    while (win_IsWinOpen(0x1800)) {
        DialogClearWait();
        if (win_Events() || DialogAbort()) {
            MyReleaseCapture();
            win_Close(0x1800);
        }
    }
    DialogDone();
    win_FlushEvents();
    win_UnlockWin(0x1800);
}
