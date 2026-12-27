// 2:1664 OPEN flags=/AM /G2 /Ox /Gs size=259
// OPEN: size differs: ours is 250 bytes, declared 259. The same source for the small font (GSetSmallFont) is SAME.
// Tried both functions in one file.
// DISTANCE order=35 size=9 slots=0 regs_local=0 regs_eval=0 bytes=53 (patched gate)
/* Selects the large font for drawing text, creating it the first time. Parameter and static names are guesses. */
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
static char smallHeight, bigHeight;
static char __far smallWidth, bigWidth;

void __far GSetBigFont(void)
{
    HANDLE dc;
    TEXTMETRIC tm;

    if (!bigFontH) {
        if (AddFontResource("fontres.fon"))
            SendMessage(0xffff, 0x1d, 0, 0L);
        bigFontH = CreateFont(14, 8, 0, 0, 400, 0, 0, 0, 0, 2, 1, 2, 1, "Gaia8x14");
        dc = GetDC(rootWnd);
        oldFont = SelectObject(dc, bigFontH);
        GetTextMetrics(dc, &tm);
        bigHeight = tm.tmHeight + tm.tmExternalLeading;
        bigWidth = (tm.tmAveCharWidth + tm.tmMaxCharWidth) / 2;
        SetMapperFlags(dc, 0L);
        SelectObject(dc, oldFont);
        ReleaseDC(rootWnd, dc);
        oldFont = 0;
    }
    if (clipDC) {
        SetMapperFlags(clipDC, 0L);
        if (!oldFont)
            oldFont = SelectObject(clipDC, bigFontH);
        else
            SelectObject(clipDC, bigFontH);
    }
    fontWidth = bigWidth;
    fontHeight = bigHeight;
}
