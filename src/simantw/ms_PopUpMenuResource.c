// 2:514c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_ms_PopUpMenuResource" is 344 bytes, declared 320
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=110 size=24 slots=42 regs_local=10 regs_eval=6 bytes=249 (patch 0005)
#include "winapi.h"
extern int __far popUpMenuId;
extern int rootWnd;
static int g_1048_c6c2;
extern int __far MyGetTopWindow();
extern void __far mem_free();
extern int __far ms_LoadPopUpResource();

void __far ms_PopUpMenuResource(int a1, int a2, int a3, char *a4)
{
    int copy_a2 = a2;
    int v1;
    int v2;
    char *v3;
    long *v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int __far *l1c;
    int l14;
    int l10;
    int la;
    long *l8;
    int l6;
    int l4;

    l8 = (long *)ms_LoadPopUpResource(a3, &l10);
    if (0 < l10) {
        if (l10 < *a4) {
            *a4 = -1;
        }
        la = CreatePopupMenu();
        l4 = 0;
        if (0 < l10) {
            v2 = 0;
            v4 = l8;
            do {
                v5 = (int)((unsigned long)*v4 >> 0x10);
                v3 = (char *)((int)*v4 + 1);
                if (*v3 == '-') {
                    v9 = 0x800;
                    v5 = 0;
                    v3 = (char *)0x0;
                } else {
                    v9 = 0;
                }
                APPENDMENU((char *)")(%#x)\n", v3, v5, (v2 + 1U) | 0xf900, v9);
                v4 = v4 + 1;
                v2 = v2 + 1;
            } while (v2 < l10);
        }
        mem_free(l8, l6);
        l14 = a1;
        v9 = copy_a2;
        v1 = MyGetTopWindow(rootWnd);
        ClientToScreen(0x1030, &l14);
        v5 = g_1048_c6c2;
        l1c = (int __far *)&popUpMenuId;
        *(int __far *)&popUpMenuId = 0;
        v8 = 0;
        v6 = 0;
        v7 = l14;
        v1 = MyGetTopWindow(rootWnd, 0, v9, l14, 0, la, v1);
        v2 = TRACKPOPUPMENU(0x1030, 0, 0, v1, v6, v9, v7, v8);
        if (v2 == 0) {
            DestroyMenu((char *)")(%#x)\n", la);
        } else {
            DestroyMenu((char *)")(%#x)\n", la);
            if (*l1c != 0) {
                *a4 = (char)*l1c;
                return *(int __far *)&popUpMenuId;
            }
        }
    }
    return 0;
}
