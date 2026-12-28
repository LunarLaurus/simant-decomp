// 1:d628 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_MenuQuit" is 64 bytes, declared 66
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=13 size=2 slots=0 regs_local=0 regs_eval=0 bytes=27 (patch 0005)
#include "winapi.h"
extern HWND rootWnd;
extern int __far SaveGame(int how);
static int quitting = 0;

int __far MenuQuit(void)
{
    if (!quitting) {
        switch (MessageBox(rootWnd, "Do you want to save the current ant hill?", "SimAnt Quit", 0x1123)) {
        case 2:
            return 0;
        case 6:
            if (!SaveGame(0)) {
                return 0x1123;
            }
        }
    }
    return 1;
}
