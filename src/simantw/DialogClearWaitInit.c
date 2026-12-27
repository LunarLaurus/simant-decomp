// 1:9b9a MATCH flags=/AM /G2 /Ox /Gs size=70
#include "winapi.h"

extern HWND rootWnd;
extern long __far TickCount(void);

static int depth = -1;
static long starts[8];
static int limits[8];

void __far DialogClearWaitInit(void)
{
    depth++;
    if (depth >= 8) {
        depth = 0;
        MessageBox(rootWnd, "DialogClearWaitInit - Overflow", "SimAnt Internal Error", 0x1010);
    }
    starts[depth] = TickCount();
    limits[depth] = 0x1518;
}
