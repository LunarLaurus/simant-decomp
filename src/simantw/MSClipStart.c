// 2:3dfa MATCH flags=/AM /G2 /Ox /Gs size=81
#include "winapi.h"

extern HWND clipWind;
extern HANDLE clipDC;
extern HANDLE paletteH;
extern HANDLE updateRgn;
extern void __far RallocFindMem(long key);
extern void __far InitPalette(void);
extern void __far GSetBigFont(void);

/* The palette and object that were selected before the clip; the names are guesses. */
static HANDLE oldPalette;
static HANDLE oldObject;

void __far MSClipStart(HWND wnd)
{
    RallocFindMem(20000L);
    updateRgn = 0;
    clipDC = GetDC(clipWind = wnd);
    InitPalette();
    oldPalette = SelectPalette(clipDC, paletteH, 0);
    RealizePalette(clipDC);
    oldObject = 0;
    GSetBigFont();
}
