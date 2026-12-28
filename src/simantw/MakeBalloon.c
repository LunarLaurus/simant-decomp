// 2:59e4 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_MakeBalloon" is 1164 bytes, declared 1100
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=406 size=64 slots=145 regs_local=33 regs_eval=23 bytes=905 (patch 0005)
extern unsigned char bottom_edge[];
extern unsigned char center[];
extern int curFontPtr;
extern int displayType;
extern unsigned char left_edge[];
extern unsigned char left_wedge[];
extern unsigned char lower_left_corner[];
extern unsigned char lower_right_corner[];
extern unsigned char right_edge[];
extern unsigned char right_wedge[];
extern unsigned char top_edge[];
extern unsigned char upper_right_corner[];
static int g_1048_c288;
static int g_1048_1688;
extern void __far ClearBuffer();
extern int __far ConvertMonoMaskToColor();
extern int __far ConvertMonoMaskToTandy();
extern void __far CopyChar();
extern void __far CopyCharRep();
extern void __far MoveTextToBalloon();
extern void __far Punt();
extern int __far _font_FontHeight();
extern void __far exchange();
extern int __far font_MakeImage();
extern int __far font_StringWidth();
extern void __far free();
extern int __far malloc();
extern int __far mem_Alloc();
extern int __far mem_Lock();
extern void __far mem_Unlock();

int __far MakeBalloon(char *a1, int a2)
{
    char *v1;
    char *v2;
    char *v3;
    unsigned *v6;
    int v7;
    unsigned v8;
    unsigned v9;
    int v10;
    char **v13;
    int *v14;
    char *v16;
    char **v17;
    int v18;
    unsigned char *v19;
    unsigned __far *l64;
    int __far *l5e;
    char *l5a[20];
    char *l32;
    char *pcStack_30;
    int l2e;
    int l2c;
    int l14;
    int le;
    int lc;
    int *la;
    int l6;
    int l4;

    l32 = (char *)malloc(300);
    v7 = g_1048_c288;
    l5e = (int __far *)(((long)g_1048_c288 << 16) | (unsigned)(int *)&curFontPtr);
    if ((*(int *)&g_1048_1688 == 0) && (curFontPtr == 0)) {
        Punt((char *)"BAD font in MakeBaloon", (char *)".\n");
    }
    v3 = l32;
    v18 = (int)((unsigned long)a1 >> 0x10);
    v8 = 0xffff;
    do {
        if (v8 == 0) {
            break;
        }
        v8 = v8 - 1;
        v1 = a1;
        a1 = a1 + 1;
    } while (*v1 != '\0');
    v8 = ~v8;
    a1 = a1 + -v8;
    v16 = l32;
    for (v9 = v8 >> 1; v9 != 0; v9 = v9 - 1) {
        v2 = v16;
        v16 = v16 + 2;
        v1 = a1;
        a1 = a1 + 2;
        *(int *)v2 = *(int *)v1;
    }
    for (v8 = (unsigned)((v8 & 1) != 0); v8 != 0; v8 = v8 - 1) {
        v2 = v16;
        v16 = v16 + 1;
        v1 = a1;
        a1 = a1 + 1;
        *v2 = *v1;
    }
    l5a[0] = l32;
    v10 = 0;
    if (*l32 != '\0') {
        l6 = 0;
        v10 = 0;
        v13 = l5a;
        do {
            if (&l32 <= v13) {
                break;
            }
            lc = l6;
            v17 = v13;
            if ((v3[l6] == '\\') && (v3[l6 + 1] == 'n')) {
                v3[l6] = '\0';
                v10 = v10 + 1;
                lc = l6 + 1;
                v17 = v13 + 2;
                *v17 = v3 + l6 + 2;
                v13[3] = pcStack_30;
            }
            l6 = lc + 1;
            v13 = v17;
        } while (v3[l6] != '\0');
    }
    l2c = 0;
    l6 = 0;
    l2e = v10;
    if (-1 < v10) {
        l6 = 0;
        v13 = l5a;
        lc = v10 + 1;
        l4 = lc;
        do {
            v10 = font_StringWidth(*v13, v13[1]);
            if (l6 < v10) {
                l6 = font_StringWidth(*v13, v13[1]);
            }
            v13 = v13 + 2;
            lc = lc + -1;
        } while (lc != 0);
    }
    v10 = _font_FontHeight(*l5e, *(int *)&g_1048_1688, 1, (char *)"balloon", (char *)".\n");
    v10 = v10 * (l2e + 1);
    l14 = v10 + 0x10;
    v8 = (l6 + 0x17U) & 0xfff8;
    v10 = (v10 + 0x11) * v8;
    v9 = (v10 >> 0xf) & 3;
    v10 = (int)(v10 + v9) >> 2;
    le = mem_Alloc(v10 + 0xc, 0);
    la = (int *)mem_Lock(le);
    v6 = la + 4;
    l64 = (unsigned __far *)(((long)v9 << 16) | (unsigned)v6);
    ClearBuffer(v6, v9, v10);
    *l64 = v8;
    la[5] = l14;
    v10 = l14 + -8;
    l6 = (int)(l6 + 0x17U) >> 3;
    lc = l6 + -2;
    l4 = v10;
    CopyChar((char *)"", (char *)".\n", 0, 0, v6, v9);
    CopyCharRep((unsigned char *)top_edge, (char *)".\n", 1, 0, v6, v9, lc);
    CopyChar((unsigned char *)upper_right_corner, (char *)".\n", l6 + -1, 0, v6, v9);
    l2c = 8;
    if (8 < v10) {
        v10 = 8;
        do {
            v8 = v9;
            v14 = la + 4;
            CopyCharRep((unsigned char *)center, (char *)".\n", 1, v10, v14, v9, lc);
            CopyChar((unsigned char *)left_edge, (char *)".\n", 0, v10, v14, v8);
            CopyChar((unsigned char *)right_edge, (char *)".\n", lc + 1, v10, v14, v8);
            v10 = v10 + 8;
        } while (v10 < l4);
    }
    v10 = 0;
    if (-1 < l2e) {
        v13 = l5a;
        do {
            l6 = _font_FontHeight(*l5e, *(int *)&g_1048_1688);
            v8 = v9;
            l6 = font_StringWidth(*v13, v13[1], *l5e, *(int *)&g_1048_1688, la + 4, v9, 1, l6 * v10 + 6);
            v18 = font_MakeImage(*v13, v13[1], (-l6 & 6U) >> 1);
            MoveTextToBalloon(v18, v8);
            v13 = v13 + 2;
            v10 = v10 + 1;
        } while (v10 <= l2e);
    }
    v8 = v9;
    v14 = la + 4;
    l2c = v10;
    l6 = _font_FontHeight(*l5e, *(int *)&g_1048_1688, v14, v9);
    l4 = l6 * v10 + 6;
    CopyChar((unsigned char *)lower_right_corner, (char *)".\n", lc + 1, l4);
    CopyChar((unsigned char *)lower_left_corner, (char *)".\n", 0, l4, v14, v8);
    CopyCharRep((unsigned char *)bottom_edge, (char *)".\n", 1, l4, v14, v8, lc);
    if (a2 == 0) {
        v10 = 1;
        v19 = (unsigned char *)left_wedge;
    } else {
        v10 = lc + -1;
        v19 = (unsigned char *)right_wedge;
    }
    CopyChar(v19, (char *)".\n", v10, l4, la + 4, v9);
    la[5] = la[5] + -1;
    if (l2e < 1) {
        la[5] = la[5] + -1;
    }
    free(l32, pcStack_30);
    v8 = v9;
    v10 = (int)(la[4] + (((int)la[4] >> 0xf) & 7U)) >> 3;
    l6 = v10;
    if ((displayType == 2) || (displayType == 10)) {
        mem_Unlock(le);
        v7 = ConvertMonoMaskToTandy(le);
    } else {
        if ((displayType & 1) != 0) {
            v14 = la + 6;
            l2c = 0;
            if (0 < l14) {
                l4 = l14;
                do {
                    v9 = v8;
                    exchange(v14, v8, (int)v14 + v10, v8, v10);
                    v14 = (int *)((int)v14 + v10 + v10);
                    l4 = l4 + -1;
                } while (l4 != 0);
                l4 = 0;
            }
            *la = 3;
            *(unsigned char *)(la + 1) = 1;
            v9 = v8;
            mem_Unlock(le);
            return le;
        }
        mem_Unlock(le);
        v7 = ConvertMonoMaskToColor(le);
    }
    return v7;
}
