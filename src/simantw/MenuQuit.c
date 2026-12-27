// 1:d628 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: the branches are laid out differently: the exe places the "return quitting = 1" block before the Yes case,
// which jumps back to it. Tried: plain cases, a label and goto, fall through from Yes to Cancel. The names are guesses.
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
            if (!SaveGame(0))
                return 0;
        }
        quitting = 1;
    }
    return 1;
}
