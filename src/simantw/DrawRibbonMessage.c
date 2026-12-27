// 1:0b26 MATCH flags=/AM /G2 /Ox /Gs size=156
#include "winapi.h"

extern HWND win_hwnd[];
extern char __far * __far mapMessage;
extern char __far * __far editMessage;
extern long __far mapMessageRemoveTime;
extern void __far MSClipStart(HWND wnd);
extern void __far MSClipEnd(void);
extern long __far TickCount(void);
extern void __far font_SetFont(int font);
extern void __far win_PrintfAtObj(int obj, char __far *format);
extern void __far win_FillObjRect(int obj, int color);
extern int __far ConvColor(int color);

void __far DrawRibbonMessage(void)
{
    MSClipStart(win_hwnd[34]);
    if (TickCount() > mapMessageRemoveTime) {
        editMessage = 0;
        mapMessage = 0;
        win_FillObjRect(0x221f, ConvColor(12));
    } else if (mapMessage) {
        font_SetFont(2);
        win_PrintfAtObj(0x221f, mapMessage);
        font_SetFont(0);
    } else {
        win_FillObjRect(0x221f, ConvColor(12));
    }
    MSClipEnd();
}
