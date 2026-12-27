// 1:1cbe MATCH flags=/AM /G2 /Ox /Gs size=179
// Shows the average time between calls, and the calls per minute, every fifth call. Names are guesses.
#include "winapi.h"

extern void __far MSClipStart(HWND window);
extern void __far MSClipEnd(void);
extern void __far font_SetFont(int font);
extern void __far __cdecl win_PrintfAtObj(int obj, char __far *format, ...);
extern unsigned long __far __pascal GetTickCount(void);
extern HWND win_hwnd[];

void __far DoDebugWin(void)
{
    static long last = -1;
    static long calls = 0;
    static long total = 0;
    long average;

    if (last != -1) {
        calls++;
        total += GetTickCount() - last;
        if (calls % 5 == 0) {
            MSClipStart(win_hwnd[0x1c]);
            font_SetFont(2);
            average = total / calls;
            win_PrintfAtObj(0x1c03, "Ave Length: %lu Speed: %lu", average, 60000L / average);
            font_SetFont(0);
            MSClipEnd();
        }
    }
    last = GetTickCount();
}
