// 7:c3e4 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_SetPalette" is 468 bytes, declared 546
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=127 size=78 slots=35 regs_local=14 regs_eval=13 bytes=378 (patch 0005)
extern int displayType;
extern int __far egargb;
extern int paletteH;
extern int __far rgb;
static int __far g_1038_8c41;
static int __far g_1038_8c42;
extern void __far InitPalette();
extern int __far db_LoadObject();
extern void __far db_ReleaseObject();
extern int __far mem_Lock();
extern void __far mem_Unlock();

void __far win_SetPalette(int a1)
{
    unsigned char v1;
    int v2;
    unsigned char *v3;
    long v4;
    unsigned v5;
    unsigned char *v6;
    unsigned char *v7;
    int v8;
    unsigned char abStack_2a[18];
    int l18;
    int l12;
    unsigned la;
    int l8;
    int l4;

    l18 = db_LoadObject(a1, 0xf, 0);
    if (l18 == 0) {
        v4 = 0;
    } else {
        v2 = mem_Lock(l18);
        if (*(char *)(v2 + 1) == '\0') {
            if (displayType == '\0') {
                v6 = (unsigned char *)(v2 + 2);
                v2 = 0;
                l4 = 0;
                do {
                    abStack_2a[v2] = (*v6 & 0x20) | ((unsigned char)(((unsigned char)(((unsigned char)(((v6[2] & 0x10) >> 1) | (v6[1] & 0x10)) >> 1) | (v6[2] & 0x20) | (*v6 & 0x10)) >> 1) | (v6[1] & 0x20)) >> 1);
                    v6 = v6 + 3;
                    v2 = v2 + 1;
                } while (v2 < 0x10);
            } else if (*(char *)&displayType == '\b') {
                v6 = (unsigned char *)(v2 + 2);
                l12 = 0x10;
                do {
                    la = ((unsigned)g_1038_8c41 - (unsigned)v6[1]) * ((unsigned)g_1038_8c41 - (unsigned)v6[1]) + ((unsigned)g_1038_8c42 - (unsigned)v6[2]) * ((unsigned)g_1038_8c42 - (unsigned)v6[2]) + ((unsigned)rgb - (unsigned)*v6) * ((unsigned)rgb - (unsigned)*v6);
                    v7 = (unsigned char *)0x8c45;
                    do {
                        v5 = ((unsigned)v7[1] - (unsigned)v6[2]) * ((unsigned)v7[1] - (unsigned)v6[2]) + ((unsigned)v7[-1] - (unsigned)*v6) * ((unsigned)v7[-1] - (unsigned)*v6) + ((unsigned)*v7 - (unsigned)v6[1]) * ((unsigned)*v7 - (unsigned)v6[1]);
                        l4 = 0;
                        if (v5 < la) {
                            la = v5;
                        }
                        l8 = 0;
                        v7 = v7 + 4;
                    } while (v7 < (unsigned char *)0x8c81);
                    v6 = v6 + 3;
                    l12 = l12 + -1;
                } while (l12 != 0);
                v3 = (unsigned char *)(v2 + 2);
                v8 = 0;
                do {
                    v1 = *v3;
                    *(unsigned char __far *)((char __far *)&rgb + v8) = v1;
                    *(unsigned char __far *)((char __far *)&egargb + v8) = v1;
                    v1 = v3[1];
                    *(unsigned char *)(v8 + -0x73bf) = v1;
                    *(unsigned char *)(v8 + -0x73ff) = v1;
                    v1 = v3[2];
                    *(unsigned char *)(v8 + -0x73be) = v1;
                    *(unsigned char *)(v8 + -0x73fe) = v1;
                    v3 = v3 + 3;
                    v8 = v8 + 4;
                } while (v8 < 0x40);
                if (paletteH != 0) {
                    DELETEOBJECT((char *)"Tempo: %lu %#lx\n", *(int *)&paletteH);
                    *(int *)&paletteH = 0;
                }
                InitPalette();
            }
        }
        mem_Unlock(l18);
        db_ReleaseObject(a1, 0xf);
        v4 = 1;
    }
    return v4;
}
