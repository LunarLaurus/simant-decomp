// 2:5f0e OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_ConvertMonoMaskToColor" is 714 bytes, declared 379
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=274 size=335 slots=74 regs_local=27 regs_eval=11 bytes=345 (patch 0005)
extern int displayType;
extern void __far WinPrintf();
extern void __far invert();
extern int __far mem_Alloc();
extern void __far mem_Free();
extern int __far mem_Lock();
extern void __far mem_Unlock();

int __far ConvertMonoMaskToColor(int a1)
{
    int *v1;
    int *v2;
    int v3;
    int v4;
    unsigned v5;
    int v6;
    int v7;
    int *v8;
    unsigned v9;
    int in_DX;
    int *v10;
    int le;
    int *lc;
    int *l6;

    v4 = mem_Lock(a1);
    v3 = *(int *)(v4 + 8);
    v5 = (int)(v3 + ((v3 >> 0xf) & 7U)) >> 3;
    le = *(int *)(v4 + 10);
    v6 = le * v5;
    v7 = mem_Alloc(v6 * 5 + 0xc, 0, 1, 0x1d53, (char *)".\n");
    l6 = (int *)mem_Lock(v7);
    l6[4] = v3;
    l6[5] = le;
    *(unsigned char *)(l6 + 1) = 4;
    *l6 = 3;
    lc = (int *)(v4 + 0xc);
    l6 = l6 + 6;
    WinPrintf((char *)"\nBalloon Size=%d, %d", (char *)".\n", v3, le);
    if (0 < le) {
        do {
            v8 = (int *)((int)lc + v5);
            v10 = l6;
            for (v9 = v5 >> 1; v9 != 0; v9 = v9 - 1) {
                v2 = v10;
                v10 = v10 + 1;
                v1 = v8;
                v8 = v8 + 1;
                *v2 = *v1;
            }
            for (v9 = (unsigned)((v5 & 1) != 0); v9 != 0; v9 = v9 - 1) {
                v2 = v10;
                v10 = (int *)((int)v10 + 1);
                v1 = v8;
                v8 = (int *)((int)v8 + 1);
                *(unsigned char *)v2 = *(unsigned char *)v1;
            }
            if (displayType != '\n') {
                invert(lc, in_DX, v5);
            }
            v8 = lc;
            v10 = (int *)((int)l6 + v5);
            for (v9 = v5 >> 1; v9 != 0; v9 = v9 - 1) {
                v2 = v10;
                v10 = v10 + 1;
                v1 = v8;
                v8 = v8 + 1;
                *v2 = *v1;
            }
            for (v9 = (unsigned)((v5 & 1) != 0); v9 != 0; v9 = v9 - 1) {
                v2 = v10;
                v10 = (int *)((int)v10 + 1);
                v1 = v8;
                v8 = (int *)((int)v8 + 1);
                *(unsigned char *)v2 = *(unsigned char *)v1;
            }
            l6 = (int *)((int)((int)l6 + v5) + v5);
            v8 = lc;
            v10 = l6;
            for (v9 = v5 >> 1; v9 != 0; v9 = v9 - 1) {
                v2 = v10;
                v10 = v10 + 1;
                v1 = v8;
                v8 = v8 + 1;
                *v2 = *v1;
            }
            for (v9 = (unsigned)((v5 & 1) != 0); v9 != 0; v9 = v9 - 1) {
                v2 = v10;
                v10 = (int *)((int)v10 + 1);
                v1 = v8;
                v8 = (int *)((int)v8 + 1);
                *(unsigned char *)v2 = *(unsigned char *)v1;
            }
            l6 = (int *)((int)l6 + v5);
            v8 = lc;
            v10 = l6;
            for (v9 = v5 >> 1; v9 != 0; v9 = v9 - 1) {
                v2 = v10;
                v10 = v10 + 1;
                v1 = v8;
                v8 = v8 + 1;
                *v2 = *v1;
            }
            for (v9 = (unsigned)((v5 & 1) != 0); v9 != 0; v9 = v9 - 1) {
                v2 = v10;
                v10 = (int *)((int)v10 + 1);
                v1 = v8;
                v8 = (int *)((int)v8 + 1);
                *(unsigned char *)v2 = *(unsigned char *)v1;
            }
            l6 = (int *)((int)l6 + v5);
            v8 = lc;
            v10 = l6;
            for (v9 = v5 >> 1; v9 != 0; v9 = v9 - 1) {
                v2 = v10;
                v10 = v10 + 1;
                v1 = v8;
                v8 = v8 + 1;
                *v2 = *v1;
            }
            for (v9 = (unsigned)((v5 & 1) != 0); v9 != 0; v9 = v9 - 1) {
                v2 = v10;
                v10 = (int *)((int)v10 + 1);
                v1 = v8;
                v8 = (int *)((int)v8 + 1);
                *(unsigned char *)v2 = *(unsigned char *)v1;
            }
            l6 = (int *)((int)l6 + v5);
            lc = lc + v5;
            le = le + -1;
        } while (le != 0);
    }
    mem_Unlock(a1);
    mem_Unlock(v7);
    mem_Free(a1);
    return v7;
}
