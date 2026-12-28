// 7:e406 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_AutoSize" is 212 bytes, declared 225
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=94 size=13 slots=11 regs_local=0 regs_eval=0 bytes=140 (patch 0005)
static int g_1048_cc5e;
static int g_1048_cc60;
extern int __far font_FontHeight();
extern int __far font_StringWidth();
extern int __far gr_BitMapSize();

int __far win_AutoSize(int *a1)
{
    int v1;
    int v2;
    int v4;

    v4 = (int)((unsigned long)a1 >> 0x10);
    switch (*(unsigned char *)((int)a1 + 0x21)) {
    case 5:
    case 0xc:
        a1 = a1 + 0x14;
        break;
    case 6:
    case 0xd:
        gr_BitMapSize((int *)&g_1048_cc5e, (char *)".\n", a1[0x14]);
        return g_1048_cc5e;
    default:
        g_1048_cc5e = a1[2] - *a1;
        g_1048_cc60 = a1[3] - a1[1];
        return a1[2] - *a1;
    case 9:
        a1 = a1 + 0x14;
        goto LAB_1030_e47d;
    case 0x10:
    case 0x12:
        a1 = a1 + 0x16;
LAB_1030_e47d:
        v1 = font_StringWidth(a1, v4);
        g_1048_cc60 = font_FontHeight();
        g_1048_cc5e = v1;
        return v1;
    case 0x11:
        a1 = a1 + 0x16;
    }
    v1 = font_StringWidth(a1, v4);
    v2 = font_FontHeight();
    g_1048_cc60 = v2 + 8;
    g_1048_cc5e = v1 + 8;
    return v1 + 8;
}
