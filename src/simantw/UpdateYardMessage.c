// 3:ac0e MATCH flags=/AM /G2 /Ox /Ow /Gs size=202
// Writes the yard window's message line, or clears it once the message has had its time.
#include "winapi.h"

extern long __far mapMessageRemoveTime;
extern char __far * __far mapMessage;
extern char __far * __far editMessage;
extern HWND win_hwnd[];
extern int __far win_IsWinOpen(int win);
extern void __far MSClipStart(HWND window);
extern void __far MSClipEnd(void);
extern long __far TickCount(void);
extern void __far font_SetFont(int font);
extern void __far __cdecl win_PrintfAtObj(int obj, char __far *format, ...);
extern int __far ConvColor(int color);
extern void __far win_FillObjRect(int obj, int color);

void __far UpdateYardMessage(void)
{
    if (win_IsWinOpen(0x1900) && win_hwnd[0x23] && win_IsWinOpen(0x1900)) {
        MSClipStart(win_hwnd[0x19]);
        if (TickCount() > mapMessageRemoveTime) {
            editMessage = 0;
            mapMessage = 0;
        } else if (mapMessage) {
            font_SetFont(2);
            win_PrintfAtObj(0x1916, mapMessage);
            font_SetFont(0);
            goto done;
        }
        win_FillObjRect(0x1916, ConvColor(12));
done:
        MSClipEnd();
    }
}
