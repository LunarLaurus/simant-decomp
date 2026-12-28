// 1:1a6e OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_AdjustWndMinMax" is 754 bytes, declared 457
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=266 size=297 slots=63 regs_local=26 regs_eval=6 bytes=353 (patch 0005)
#include "winapi.h"
extern int displayType;
extern int editBuf;
extern int rootWnd;
extern int win_hwnd;
extern void __far _aFCIsqrt();
extern int __far _aFftol();
extern int __far _aFldiv();
extern int __far mem_Size();
extern void __far win_GetObjRect();

void __far AdjustWndMinMax(long a1)
{
    unsigned long v1;
    int v2;
    int in_DX;
    int v4;
    unsigned v5;
    int v6;
    int v7;
    unsigned v8;
    char *v9;
    long v10;
    int v11;
    unsigned char l22[4];
    int l1e;
    int l1c;
    int l1a;
    int l18;
    int l16;
    int l14;
    unsigned char l12[4];
    int le;
    int lc;
    unsigned l8;
    int l6;
    int l4;

    v2 = mem_Size(*(int *)&editBuf);
    v11 = 0xffff;
    v10 = GLOBALCOMPACT((char *)"Tempo: %lu %#lx\n", 0xffff);
    v10 = v10 + (((long)in_DX << 16) | (unsigned)v2);
    v5 = (unsigned)v10;
    v7 = (int)((unsigned long)v10 >> 0x10);
    v8 = ((v7 * 2) | (unsigned)((int)v5 < 0)) + v7 + (unsigned)CARRY2(v5 * 2, v5);
    l6 = (int)v8 >> 2;
    l8 = (unsigned)((((unsigned long)((((int)v8 >> 1) & 1U) != 0) << 0x10) | (unsigned long)(CONCAT12((v8 & 1) != 0, v5 * 3) >> 1)) >> 1);
    GetSystemMetrics((char *)")(%#x)\n", 0x20, v11);
    GetSystemMetrics((char *)")(%#x)\n", 0x10);
    GetSystemMetrics((char *)")(%#x)\n", 0x21);
    GetSystemMetrics((char *)")(%#x)\n", 0x11);
    GetSystemMetrics((char *)")(%#x)\n", 0xf);
    v11 = rootWnd;
    GETCLIENTRECT((char *)")(%#x)\n", l12);
    v2 = win_hwnd;
    GETWINDOWRECT((char *)")(%#x)\n", &l1a);
    v7 = GetSystemMetrics((char *)")(%#x)\n", 0x20, v2, v11);
    v6 = v7 * 2 + le;
    v9 = (char *)")(%#x)\n";
    v7 = GetSystemMetrics((char *)")(%#x)\n", 0x21);
    v7 = v7 * 2 + lc;
    if ((displayType & 1) == 0) {
        v1 = (long)v7 * (long)v6;
        l4 = (int)((long)v1 >> 0x11);
        if ((l6 <= l4) && ((l6 < l4) || (l8 < (unsigned)((((unsigned long)((v1 & 0x10000) != 0) << 0x10) | (v1 & 0xffff)) >> 1)))) {
            _aFCIsqrt((char *)")(%#x)\n");
            l4 = _aFftol();
            if ((v7 < l4) || (v4 = l4, v6 < l4)) {
                if (v7 <= v6) {
                    v9 = (char *)"";
                    v6 = _aFldiv(l8, l6, v7, v7 >> 0xf);
                    v6 = v6 << 1;
                    goto LAB_1000_1b91;
                }
                l4 = _aFldiv(l8, l6, v6 >> 1, v6 >> 0xf);
                v4 = v6;
            }
            v6 = v4;
            v9 = (char *)"";
            v7 = l4;
        }
    }
LAB_1000_1b91:
    l4 = l16 - l1a;
    if ((l16 - l1a) < v6) {
        l4 = v6;
    }
    v2 = (int)((unsigned long)a1 >> 0x10);
    v4 = (int)a1;
    *(int *)(v4 + 4) = l4;
    *(int *)(v4 + 0x10) = l4;
    v6 = l14 - l18;
    if ((l14 - l18) < v7) {
        v6 = v7;
    }
    *(int *)(v4 + 6) = v6;
    *(int *)(v4 + 0x12) = v6;
    v7 = GETSYSTEMMETRICS(v9, 0x20);
    *(int *)(v4 + 8) = -v7;
    v7 = GetSystemMetrics((char *)")(%#x)\n", 0x21);
    *(int *)(v4 + 10) = -v7;
    win_GetObjRect(0x13, l22);
    v7 = GETSYSTEMMETRICS(0x1030, 2);
    v6 = GetSystemMetrics((char *)")(%#x)\n", 0x20);
    *(int *)(v4 + 0xc) = (v7 + v6) * 2 + l1e + l1c;
    v7 = GetSystemMetrics((char *)")(%#x)\n", 3);
    v6 = GetSystemMetrics((char *)")(%#x)\n", 0x21);
    l4 = GetSystemMetrics((char *)")(%#x)\n", 4);
    *(int *)(v4 + 0xe) = (v7 + v6) * 2 + l4 + l1c;
}
