// 2:4c6c MATCH flags=/AM /G2 /Ox /Gs size=50
// CheckMenuItem is USER.154 in the exe's import. The sixteen menu handles at 9:7262
// are not named by SIMANTW.SYM; their name and the parameter names are guesses.
#include "winapi.h"

static HANDLE __far menus[16];

void __far SetMenuOptionState(int item, int state)
{
    CheckMenuItem(menus[(item & 0xf0) >> 4], item | 0xfd00, state ? 8 : 0);
}
