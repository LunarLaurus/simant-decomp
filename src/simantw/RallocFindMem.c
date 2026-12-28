// 2:56a8 OPEN flags=/AM /G2 /Oswg /Gs
// OPEN: DIFFERENT size differs: the object's function "_RallocFindMem" is 434 bytes, declared 329
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=113 size=105 slots=23 regs_local=0 regs_eval=3 bytes=231 (patch 0005)
#include "winapi.h"
static int g_1048_087e;
static int g_1048_c350;
static int g_1048_087c;
static int g_1048_0880;
extern void __far CleanUp();
extern void __far PopMsg();
extern void __far SetPause();
extern void __far WinPrintf();
extern void __far exit();

void __far RallocFindMem(int a1, int a2)
{
    unsigned long v1;
    char *v2;
    unsigned long v3;
    long v4;
    long v5;
    int v6;

    v1 = ((long)a2 << 16) | (unsigned)a1;
    if (g_1048_087e == 0) {
        GLOBALCOMPACT(0, 0xffff);
        g_1048_087e = GLOBALALLOC((char *)")(%#x)\n", (int *)&g_1048_c350, 0);
    }
    v2 = 0;
    if (g_1048_087c == 0) {
        v2 = (char *)")(%#x)\n";
        v3 = GLOBALCOMPACT(0, 0);
        if (((int)(v3 >> 0x10) != 0) && ((0x1ffff < v3) || (0x86a0 < (unsigned)v3))) {
            GlobalCompact((char *)")(%#x)\n", 0xffff);
            v2 = (char *)")(%#x)\n";
            g_1048_087c = GLOBALALLOC((char *)")(%#x)\n", 0x86a0, 1);
            g_1048_0880 = 0;
        }
    }
    if ((a1 != -1) || (a2 != -1)) {
        v6 = 0;
        v3 = GLOBALCOMPACT(v2, 0);
        if ((v3 < v1) || (v3 = GetFreeSpace((char *)")(%#x)\n", 0, v6), v3 < v1)) {
            if (g_1048_087c != 0) {
                GlobalFree((char *)")(%#x)\n", g_1048_087c);
                g_1048_087c = 0;
            }
            v6 = 0xffff;
            v3 = GlobalCompact((char *)")(%#x)\n", 0xffff);
            if ((v3 < v1) || (g_1048_0880 != 0)) {
                v5 = 0;
                v4 = GlobalCompact((char *)")(%#x)\n", 0);
                WinPrintf(0x882, (char *)".\n", v4, v5, a1, a2, v6);
                if (g_1048_087e != 0) {
                    GlobalFree((char *)")(%#x)\n", g_1048_087e);
                }
                v6 = 0xffff;
                GlobalCompact((char *)")(%#x)\n", 0xffff);
                PopMsg(0x897, (char *)".\n", v6);
                CleanUp();
                POSTQUITMESSAGE(0x1000, 0);
                v2 = (char *)"";
                exit((char *)")(%#x)\n", 0);
            } else {
                v2 = (char *)0x1000;
                SetPause(1);
                PopMsg(0x8bc, (char *)".\n");
                g_1048_0880 = 1;
            }
            GLOBALCOMPACT(v2, 0xffff);
        }
    }
    return;
}
