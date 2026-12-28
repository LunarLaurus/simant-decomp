// 2:39b2 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoFastBitmap" is 506 bytes, declared 405
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=187 size=101 slots=28 regs_local=10 regs_eval=6 bytes=359 (patch 0005)
#include "winapi.h"
extern int clipDC;
extern int __far egargb;
extern int __far rgb;
extern int __far _aFldiv();
extern int __far _aFlmul();
extern int __far mem_Alloc();
extern void __far mem_Free();
extern int __far mem_Lock();
extern void __far mem_Unlock();

void __far DoFastBitmap(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
    unsigned char v1;
    int v2;
    int *v3;
    int in_DX;
    int v4;
    int *v5;
    int v6;
    long v7;
    int v8;
    int v9;

    v2 = mem_Alloc(0x68, 0, 0, 0xbab8, (char *)".\n");
    if (((a6 == 0) && (a5 == 0)) || (v2 == 0)) {
        if (v2 == 0) {
            return;
        }
    } else {
        v3 = (int *)mem_Lock(v2);
        v9 = clipDC;
        SetBkMode(0, 1);
        *v3 = 0x28;
        v3[1] = 0;
        v3[2] = a3;
        v3[3] = a3 >> 0xf;
        v4 = a4 >> 0xf;
        v3[4] = a4;
        v3[5] = v4;
        v3[6] = 1;
        v3[7] = 4;
        v3[9] = 0;
        v3[8] = 0;
        v6 = a4;
        v7 = _aFldiv(a3 * 4 + 0x1f, (((((a3 >> 0xf) << 1) | (unsigned)(a3 < 0)) << 1) | (unsigned)((a3 << 1) < 0)) + (unsigned)(0xffe0 < (unsigned)(a3 * 4)), 0x20, 0);
        v7 = _aFlmul(v7, v6, v4);
        v6 = (int)v7;
        v3[10] = v6 * 4;
        v3[0xb] = ((((int)((unsigned long)v7 >> 0x10) << 1) | (unsigned)(v6 < 0)) << 1) | (unsigned)((v6 << 1) < 0);
        v3[0xd] = 0;
        v3[0xc] = 0;
        v3[0xf] = 0;
        v3[0xe] = 0;
        v3[0x11] = 0;
        v3[0x10] = 0;
        v3[0x13] = 0;
        v3[0x12] = 0;
        v5 = v3 + 0x14;
        v6 = 0;
        do {
            if (a7 == 0) {
                *(unsigned char *)v5 = *(unsigned char *)(v6 + -0x73be);
                *(unsigned char *)((int)v5 + 1) = *(unsigned char *)(v6 + -0x73bf);
                v1 = *(unsigned char __far *)((char __far *)&rgb + v6);
            } else {
                *(unsigned char *)v5 = *(unsigned char *)(v6 + -0x73fe);
                *(unsigned char *)((int)v5 + 1) = *(unsigned char *)(v6 + -0x73ff);
                v1 = *(unsigned char __far *)((char __far *)&egargb + v6);
            }
            *(unsigned char *)(v5 + 1) = v1;
            *(unsigned char *)((int)v5 + 3) = 0;
            v5 = v5 + 2;
            v6 = v6 + 4;
        } while (v6 < 0x40);
        v8 = *(int *)&clipDC;
        SETDIBITSTODEVICE((char *)"", 0, v3, in_DX, a5, a6, a4, 0, 0, 0, a4, a3, a2, a1);
        mem_Unlock(v2, v8, v9);
    }
    mem_Free(v2);
    return;
}
