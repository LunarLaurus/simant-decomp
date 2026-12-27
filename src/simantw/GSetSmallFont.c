// 2:1560 MATCH flags=/AM /G2 /Ox /Gs size=259
/* Selects the small font for drawing text, creating it the first time. Parameter and static names are guesses. */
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
extern HANDLE smallFontH;
extern char fontWidth;
extern char fontHeight;

static HANDLE oldFont;
static char smallHeight;
static char __far smallWidth;

void __far GSetSmallFont(void)
{
    HANDLE dc;
    TEXTMETRIC tm;

    if (!smallFontH) {
        if (AddFontResource("fontres.fon"))
            SendMessage(0xffff, 0x1d, 0, 0L);
        smallFontH = CreateFont(8, 8, 0, 0, 400, 0, 0, 0, 0, 2, 1, 2, 1, "Gaia8x8");
        dc = GetDC(rootWnd);
        oldFont = SelectObject(dc, smallFontH);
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
        if (!oldFont)
            oldFont = SelectObject(clipDC, smallFontH);
        else
            SelectObject(clipDC, smallFontH);
    }
    fontWidth = smallWidth;
    fontHeight = smallHeight;
}
