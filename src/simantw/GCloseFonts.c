// 2:1768 MATCH flags=/AM /G2 /Ox /Gs size=42
// DeleteObject is GDI.69 and RemoveFontResource is GDI.136 in the exe's import; the
// file name is the string the exe holds at DGROUP 0xba5d. The handles' types are guesses.
#include "winapi.h"

extern HANDLE bigFontH;
extern HANDLE smallFontH;

void __far GCloseFonts(void)
{
    if (bigFontH != 0)
        DeleteObject(bigFontH);
    if (smallFontH != 0)
        DeleteObject(smallFontH);
    RemoveFontResource("fontres.fon");
}
