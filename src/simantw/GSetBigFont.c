// 2:1664 OPEN flags=/AM /G2 /Ox /Gs size=259
// OPEN: DIFFERENT byte 222 (2:1742): the module's _BSS starts at 10:cc55 by one use and cc54 by another
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=30 size=0 slots=0 regs_local=0 regs_eval=0 bytes=1 (patch 0005)
#include "winapi.h"
typedef struct tagTEXTMETRIC {
    int tmHeight, tmAscent, tmDescent, tmInternalLeading, tmExternalLeading, tmAveCharWidth, tmMaxCharWidth,
        tmWeight;
    // STAND-IN: char[15], the byte members after the weight, none read here
    char tmRest[15];
} TEXTMETRIC;
extern int __far __pascal AddFontResource(const char __far *file);
extern HANDLE __far __pascal CreateFont(int height, int width, int escapement, int orientation, int weight,
    unsigned char italic, unsigned char underline, unsigned char strikeOut, unsigned char charSet,
    unsigned char outPrecision, unsigned char clipPrecision, unsigned char quality, unsigned char pitch,
    const char __far *face);
extern int __far __pascal GetTextMetrics(HANDLE dc, TEXTMETRIC __far *metrics);
extern unsigned long __far __pascal SetMapperFlags(HANDLE dc, unsigned long flags);
extern long __far __pascal SendMessage(HWND wnd, WORD message, WORD wparam, long lparam);
extern HWND rootWnd;
extern HANDLE clipDC;
extern HANDLE bigFontH;
extern char fontWidth;
extern char fontHeight;
static HANDLE oldFont;
static char smallHeight;
static char __far smallWidth;

void GSetBigFont(void)
{
    TEXTMETRIC tm;
    HANDLE dc;

    if (!bigFontH) {
        if (AddFontResource("fontres.fon")) {
            SendMessage(0xffff, 0x1d, 0, 0L);
        }
        bigFontH = CreateFont(8, 8, 0, 0, 400, 0, 0, 0, 0, 2, 1, 2, 1, "Gaia8x8");
        oldFont = SelectObject(dc = GetDC(rootWnd), bigFontH);
        GetTextMetrics(dc, &tm);
        smallHeight = tm.tmHeight + tm.tmExternalLeading;
        smallWidth = (tm.tmAveCharWidth + tm.tmMaxCharWidth) / 2;
        SetMapperFlags(dc, 0L);
        SelectObject(dc, oldFont);
        ReleaseDC(rootWnd, dc);
        oldFont = 0;
    }
    if (clipDC) {
        SetMapperFlags(clipDC, 0L);
        if (!oldFont) {
            oldFont = SelectObject(clipDC, bigFontH);
        } else {
            SelectObject(clipDC, bigFontH);
        }
    }
    fontWidth = smallWidth;
    fontHeight = smallHeight;
}
