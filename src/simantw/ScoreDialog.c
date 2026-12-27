// 1:5caa OPEN flags=/AM /G2 /Ox /Gs size=244
// OPEN: byte 1 (1:5cab): differs: 12, the program has 20. The program's frame is 0x20 and it stores 0 at bp-0x14
// before font_SetFont. A volatile array of eight with a store to element 6 reproduces every byte, but nothing
// explains it, so it is not used. The volatile flag here is a guess.
// DISTANCE order=2 size=0 slots=8 regs_local=7 regs_eval=0 bytes=12 (patch 0005)
#include "winapi.h"

extern long __far OverallScore;
extern char __far * __far * __far WindPromptStrs;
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

/* The score window: four category strings, the overall prompt, then waits to be closed. */
void __far ScoreDialog(void)
{
    int scores[8];
    volatile int done;
    int i;

    OverallScore = CalcScore(scores);
    win_LockWin(0x1800);
    for (i = 0; i < 4; i++)
        win_SetObjFormatStr(0x1802 + i, scores[i]);
    win_SetObjFormatStr(0x180c, WindPromptStrs[14]);
    win_FlushEvents();
    win_Open(0x1800);
    MySetCapture(win_hwnd[0x18]);
    done = 0;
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
