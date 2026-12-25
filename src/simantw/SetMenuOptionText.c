// 2:4c9e MATCH flags=/AM /G2 /Ox /Gs size=48
// ModifyMenu is USER.414 in the exe's import. The sixteen menu handles at 9:7262 are
// not named by SIMANTW.SYM; their name and the parameter names are guesses.
#include "winapi.h"

static HANDLE __far menus[16];

void __far SetMenuOptionText(int item, const char __far *text)
{
    int id = item | 0xfd00;

    ModifyMenu(menus[(item & 0xf0) >> 4], id, 0, id, text);
}
