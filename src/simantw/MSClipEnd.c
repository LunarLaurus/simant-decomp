// 2:3e4c MATCH flags=/AM /G2 /Ox /Gs size=70
#include "winapi.h"

extern HWND clipWind;
extern HANDLE clipDC;

/* The palette and object that were selected before the clip; the names are guesses. */
static HANDLE oldPalette;
static HANDLE oldObject;

void __far MSClipEnd(void)
{
    if (oldPalette)
        SelectPalette(clipDC, oldPalette, 0);
    if (oldObject) {
        SelectObject(clipDC, oldObject);
        oldObject = 0;
    }
    ReleaseDC(clipWind, clipDC);
    clipDC = clipWind = 0;
}
