// 7:d150 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_GetEvent" is 540 bytes, declared 420
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=171 size=120 slots=56 regs_local=15 regs_eval=14 bytes=324 (patch 0005)
#include "winapi.h"
extern int rootWnd;
extern unsigned char win_handles[];
extern int __far MyGetCapture();
extern int __far PointInRect();

int __far win_GetEvent(long a1)
{
    int v1;
    int v2;
    long *v4;
    unsigned v5;
    int v6;
    int v7;
    char *v8;
    unsigned char l26[2];
    int l24;
    int l22;
    int l14;
    int l12;
    int l10;
    int le;
    unsigned lc;
    int l6;
    int l4;

    v6 = 0;
    v1 = PEEKMESSAGE(0, 1, 0, 0, 0, l26);
    while ((v1 != 0) && (v6 == 0)) {
        if ((l24 == 0x201) || (l24 == 0x202)) {
            v6 = 1;
        }
        if ((l24 == 0x100) && ((l22 == 0x20) || (l22 == 0x2d))) {
            v6 = 1;
        }
        TranslateMessage((char *)")(%#x)\n", l26);
        DispatchMessage((char *)")(%#x)\n", l26);
        v1 = PEEKMESSAGE((char *)")(%#x)\n", 1, 0, 0, 0, l26);
    }
    l10 = v6;
    if (v6 != 0) {
        v8 = (char *)"Tempo: %lu %#lx\n";
        v6 = MyGetCapture();
        v7 = (int)((unsigned long)a1 >> 0x10);
        v1 = (int)a1;
        *(int *)(v1 + 0xc) = 0;
        if (v6 == 0) {
            v8 = (char *)")(%#x)\n";
            v2 = GETTOPWINDOW((char *)"Tempo: %lu %#lx\n", rootWnd);
            if (v2 != 0) {
                do {
                    v6 = ISWINDOWVISIBLE();
                    if (v6 != 0) {
                        break;
                    }
                    v2 = GETNEXTWINDOW((char *)")(%#x)\n", 2);
                } while (v2 != 0);
                if ((v2 != 0) && (v6 = GETWINDOW((char *)")(%#x)\n", 4), v6 != 0)) {
                    v2 = GETWINDOW((char *)")(%#x)\n", 4);
                }
                v8 = (char *)")(%#x)\n";
                v6 = v2;
            }
        }
        if ((v6 != 0) && (v2 = v6, le = GETPROP(v8, (char *)"INDEX", (char *)".\n"), 0 < (int)le)) {
            GetCursorPos((char *)")(%#x)\n", v1 + 8, v7, v2);
            SCREENTOCLIENT((char *)")(%#x)\n", v1 + 8, v7);
            l12 = (int)((unsigned long)*(long *)((unsigned char *)win_handles + ((int)le >> 8) * 4) >> 0x10);
            l14 = (int)*(long *)((unsigned char *)win_handles + ((int)le >> 8) * 4);
            lc = *(int *)(l14 + 0xc) - 1;
            v5 = le;
            if (-1 < (int)lc) {
                v4 = (long *)(lc * 4 + l14 + 0x2c);
                do {
                    l4 = (int)((unsigned long)*v4 >> 0x10);
                    l6 = (int)*v4;
                    if (((*(unsigned char *)(l6 + 0x24) & 2) != 0) && (v2 = PointInRect(v1 + 8, v7, l6, l4, v6), v2 != 0)) {
                        v5 = lc | le;
                        break;
                    }
                    v4 = v4 + -1;
                    lc = lc - 1;
                    v5 = le;
                } while (-1 < (int)lc);
            }
            *(unsigned *)(v1 + 0xc) = v5;
            if (v5 == 0) {
                *(int *)(v1 + 0xc) = CONCAT11(0xff, ((char *)&le)[1]);
            }
        }
    }
    return l10;
}
