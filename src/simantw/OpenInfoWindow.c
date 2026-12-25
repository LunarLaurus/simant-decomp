// 4:60da MATCH flags=/AM /G2 /Ox /Gs size=49
// The words of the record at 9:a434 are in infodata.h; every name is a guess.
#include "infodata.h"

extern int __far win_IsWinOpen(int win);
extern void __far win_Open(int win);

void __far OpenInfoWindow(void)
{
    if (!win_IsWinOpen(0x500)) {
        infoCard = 0x80;
        infoA = 0x80;
        infoB = 0;
    }
    win_Open(0x500);
}
