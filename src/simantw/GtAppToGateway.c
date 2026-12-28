// 4:7eea OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_GtAppToGateway" is 866 bytes, declared 718
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=373 size=148 slots=56 regs_local=23 regs_eval=12 bytes=500 (patch 0005)
#include "winapi.h"
extern unsigned char commandStr[];
extern int __far theDDEDataH;
static int g_1048_2068;
static int g_1048_206a;
extern void __far DebugWinPrintf();
extern int __far MaAllocHandle();
extern int __far MaLock();
extern void __far MaMemCpy();
extern void __far MaUnlock();

unsigned __far GtAppToGateway(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, unsigned a10, int a11, int *a12)
{
    int *v1;
    int *v2;
    int v3;
    unsigned v4;
    int *v5;
    int v6;
    char *v7;
    unsigned v8;
    long v9;
    int v10;
    char *v11;
    int v12;
    int __far *le;
    unsigned uStack_6;

    if (g_1048_2068 == 0) {
        v11 = (char *)"Client ERROR: Server window handle is NULL.\n\r";
    } else {
        if (g_1048_206a != 0) {
            v12 = 0x2042;
            v3 = GLOBALALLOC(0, a10 + 0x3a, a11 + (unsigned)(0xffc5 < a10));
            v11 = (char *)")(%#x)\n";
            v9 = GlobalLock((char *)")(%#x)\n", v3, v12);
            v7 = (char *)((unsigned long)v9 >> 0x10);
            v6 = (int)v9;
            *(int *)(v6 + 4) = a1;
            *(int *)(v6 + 8) = a2;
            if ((a4 != 0) || (a3 != 0)) {
                v11 = v7;
                LSTRCPY((char *)")(%#x)\n", a3, a4, v6 + 10);
            }
            *(int *)(v6 + 0x2a) = a5;
            *(int *)(v6 + 0x2c) = a6;
            *(int *)(v6 + 0x2e) = a7;
            *(int *)(v6 + 0x30) = a8;
            *(int *)(v6 + 0x32) = a9;
            *(unsigned *)(v6 + 0x34) = a10;
            *(int *)(v6 + 0x36) = a11;
            if ((a11 != 0) || (a10 != 0)) {
                MaMemCpy(v6 + 0x38, v7, (int *)a12, ((int *)&a12)[1], a10, a11, v11);
            }
            GlobalUnlock((char *)")(%#x)\n", v3);
            DebugWinPrintf((char *)"Client: WM_DDE_POKE(%#x): %s\n", (char *)".\n", g_1048_2068, *(int *)((unsigned char *)commandStr + a1 * 4), *(int *)(a1 * 4 + 0x201c));
            le = (int __far *)&theDDEDataH;
            *(int __far *)&theDDEDataH = 0;
            v10 = g_1048_2068;
            SENDMESSAGE((char *)"Tempo: %lu %#lx\n", v3, 0, g_1048_206a, 999);
            v4 = *(int *)(v6 + 4) - 1;
            switch (v4) {
            case 0:
            case 1:
            case 3:
            case 8:
            case 0xb:
                v9 = GLOBALLOCK((char *)"", *le, v10);
                v4 = *(unsigned *)((int)v9 + 8);
                GlobalUnlock((char *)")(%#x)\n", *le);
                GlobalFree((char *)")(%#x)\n", *le);
                return v4;
            case 2:
            case 4:
            case 9:
            case 10:
                return 0;
            case 5:
            case 6:
                v9 = GLOBALLOCK((char *)"", *le, v10);
                v3 = (int)((unsigned long)v9 >> 0x10);
                v6 = (int)v9;
                uStack_6 = *(unsigned *)(v6 + 4);
                v4 = *(unsigned *)(v6 + 6);
                v8 = v4 | uStack_6;
                if (v8 == 0) {
                    *a12 = 0;
                } else {
                    v3 = MaAllocHandle(uStack_6, v4, v6 + 8, v3, uStack_6, v4);
                    v12 = MaLock(v3);
                    MaMemCpy(v12, v8);
                    MaUnlock(v3);
                    *a12 = v3;
                }
                break;
            case 7:
                v9 = GLOBALLOCK((char *)"", *le, v10);
                v4 = *(unsigned *)((int)v9 + 8);
                GlobalUnlock((char *)")(%#x)\n", *le);
                GlobalFree((char *)")(%#x)\n", *le);
                return v4;
            case 0xc:
                v9 = GLOBALLOCK((char *)"", *le, v10);
                uStack_6 = *(unsigned *)((int)v9 + 8);
                break;
            case 0xd:
            case 0xe:
            case 0xf:
            case 0x10:
            case 0x11:
                v9 = GLOBALLOCK((char *)"", *le, v10);
                v3 = (int)((unsigned long)v9 >> 0x10);
                v6 = (int)v9;
                if ((*(int *)(v6 + 4) == 0x1a) && (*(int *)(v6 + 6) == 0)) {
                    v5 = (int *)(v6 + 8);
                    for (v6 = 0xd; v6 != 0; v6 = v6 + -1) {
                        v2 = (int *)a12;
                        ((int *)&a12)[0] = (int *)a12 + 1;
                        v1 = v5;
                        v5 = v5 + 1;
                        *v2 = *v1;
                    }
                    GlobalUnlock((char *)")(%#x)\n", *le);
                    GlobalFree((char *)")(%#x)\n", *le);
                    return 1;
                }
                GlobalUnlock((char *)")(%#x)\n", *le);
                GlobalFree((char *)")(%#x)\n", *le);
                return 0;
            default:
                return v4;
            }
            GlobalUnlock((char *)")(%#x)\n", *le);
            GlobalFree((char *)")(%#x)\n", *le);
            return uStack_6;
        }
        v11 = (char *)"Client ERROR: Client window handle is NULL.\n\r";
    }
    DebugWinPrintf(v11, (char *)".\n");
    return 0xffff;
}
