// 2:1966 MATCH flags=/AM /G2 /Ox /Gs size=78
// InvertRect is USER.82 in the exe's import; clipDC is named by SIMANTW.SYM (its type is a guess). The
// corners may be given in either order; the exe takes the lower pair as the top left and adds one to the upper pair.
// The parameter names are guesses.
#include "winapi.h"

extern HANDLE clipDC;

void __far GInvBox(int x0, int y0, int x1, int y1)
{
    RECT box;

    box.left = x1 > x0 ? x0 : x1;
    box.top = y1 > y0 ? y0 : y1;
    box.right = (x1 < x0 ? x0 : x1) + 1;
    box.bottom = (y1 < y0 ? y0 : y1) + 1;
    InvertRect(clipDC, (RECT __far *)&box);
}
