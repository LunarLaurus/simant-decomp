// 4:534e MATCH flags=/AM /G2 /Ox /Gs size=25
// The word at 9:a456 is infoCard in infodata.h (not named by SIMANTW.SYM; its name and type are guesses).
#include "infodata.h"

extern void __far DisplayCard(int card);

void __far win_DrawInfoWindow(int flags)
{
    if (flags & 2)
        DisplayCard(infoCard);
}
