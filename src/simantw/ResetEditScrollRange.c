// 3:6086 OPEN flags=/AM /G2 /Os /Gs
// OPEN: DIFFERENT size differs: the object's function "_ResetEditScrollRange" is 238 bytes, declared 1751
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=606 size=1513 slots=135 regs_local=1 regs_eval=1 bytes=133 (patch 0005)
#include "winapi.h"
extern int __far MapMode;
extern int __far MapPnt;
extern int editHeight;
extern int editWidth;
extern int win_hwnd;
static int g_1048_14f8;
static int g_1048_14fa;
static int g_1048_14fc;

void __far ResetEditScrollRange(void)
{
    int v1;
    int __far *l6;

    if (win_hwnd != 0) {
        l6 = (int __far *)&MapMode;
        if ((MapMode != g_1048_14f8) || (g_1048_14fa != editHeight) || (g_1048_14fc != editWidth)) {
            SetScrollRange(0, 1, 0x40 - editHeight, 0, 1);
            if ((*l6 == 2) || (*l6 == 3)) {
                v1 = 0x40;
            } else {
                v1 = 0x80;
            }
            SETSCROLLRANGE((char *)")(%#x)\n", 1, v1 - editWidth, 0, 0);
            g_1048_14f8 = *l6;
            g_1048_14fa = editHeight;
            g_1048_14fc = editWidth;
        }
        v1 = GetScrollPos(0, 0);
        if (v1 != MapPnt) {
            SETSCROLLPOS((char *)")(%#x)\n", 1, *(int __far *)&MapPnt, 0);
        }
        v1 = GETSCROLLPOS((char *)")(%#x)\n", 1);
        if (v1 != *(int *)0x7d30) {
            SETSCROLLPOS((char *)")(%#x)\n", 1, *(int *)0x7d30, 1);
        }
    }
    return;
}
