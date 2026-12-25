// 2:4c36 MATCH flags=/AM /G2 /Ox /Gs size=53
// CheckMenuItem is USER.154 in the exe's import. The sixteen menu handles at 9:7262
// are not named by SIMANTW.SYM; their name and the parameter names are guesses. The high byte 0xfd of the id and the
// handle chosen by the id's high nibble are what the exe does.
#include "winapi.h"

static HANDLE __far menus[16];

void __far SetMenuItemState(int item, int state)
{
    CheckMenuItem(menus[(item & 0xf0) >> 4], item | 0xfd00, state == 0x10 ? 8 : 0);
}
