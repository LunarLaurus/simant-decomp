// 4:4c60 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_EditScrollRightColor" is 302 bytes, declared 197
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=156 size=105 slots=51 regs_local=18 regs_eval=5 bytes=193 (patch 0005)
int __far EditScrollRightColor(int *a1, unsigned char *a2, int *a3, int a4, int a5, int a6, unsigned a7)
{
    int copy_a4 = a4;
    int *v1;
    unsigned char *v2;
    int *v3;
    long v4;
    int in_AX;
    unsigned v5;
    int v6;
    int v7;
    int *v8;
    unsigned char *v9;
    unsigned char *v12;
    int v14;
    int v15;
    int v16;

    v4 = (unsigned long)(((a5 * a7 * 4 + 0x1f) >> 5) << 1) * (unsigned long)(unsigned)(copy_a4 * a6);
    v7 = (int)((unsigned long)v4 >> 0x10);
    v5 = (int)v4 - (a7 >> 2);
    v14 = (int)((unsigned long)a1 >> 0x10);
    v8 = a1 + (a7 >> 2);
    v6 = v14;
    if (v7 == 0) {
        if ((v5 & 0x8000) == 0) {
            for (; v5 != 0; v5 = v5 - 1) {
                v3 = a1;
                a1 = a1 + 1;
                v1 = v8;
                v8 = v8 + 1;
                *v3 = *v1;
            }
            goto LAB_1018_4cd5;
        }
        v7 = 1;
    } else {
        v7 = v7 * 2 + 1;
    }
    do {
        do {
            v1 = v8;
            v8 = v8 + 1;
            v3 = a1;
            a1 = a1 + 1;
            *v3 = *v1;
            if (v8 == (int *)0x0) {
                v6 = v6 + 0xa8;
            }
            if (a1 == (int *)0x0) {
                v14 = v14 + 0xa8;
            }
            v5 = v5 - 1;
        } while (v5 != 0);
        v5 = 0x8000;
        v7 = v7 + -1;
    } while (v7 != 0);
LAB_1018_4cd5:
    v15 = (int)((unsigned long)a2 >> 0x10);
    v14 = a5 * copy_a4 + -1;
    v12 = a2;
    v9 = a2;
    for (v6 = v14; v9 = v9 + 1, v6 != 0; v6 = v6 + -1) {
        v2 = v12;
        v12 = v12 + 1;
        *v2 = *v9;
    }
    v16 = (int)((unsigned long)a3 >> 0x10);
    v8 = a3;
    a1 = a3;
    for (; a1 = a1 + 1, v14 != 0; v14 = v14 + -1) {
        v1 = v8;
        v8 = v8 + 1;
        *v1 = *a1;
    }
    a2 = a2 + a5 + -1;
    a3 = a3 + a5 + -1;
    do {
        *a2 = 0xff;
        *a3 = 0xffff;
        a2 = a2 + a5;
        a3 = a3 + a5;
        copy_a4 = copy_a4 + -1;
    } while (copy_a4 != 0);
    return in_AX;
}
