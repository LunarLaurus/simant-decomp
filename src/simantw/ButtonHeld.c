// 2:4a4e OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_ButtonHeld" is 508 bytes, declared 441
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=137 size=67 slots=2 regs_local=0 regs_eval=0 bytes=293 (patch 0005)
#include "winapi.h"
static int g_1048_c6bc;
static int __far g_1040_7234;
extern int __far TickCount();

int __far ButtonHeld(void)
{
    int v1;
    int v2;
    unsigned v3;
    int in_DX;
    unsigned v4;
    int v5;

    if (*(int *)0x7236 != 0) {
        v1 = TickCount();
        if ((v1 == *(int *)0x7230) && (in_DX == *(int *)0x7232)) {
            return 1;
        }
        *(int *)0x7236 = *(int *)0x7236 + -1;
        v2 = TickCount();
        v5 = g_1048_c6bc;
        *(int *)0x7230 = v2;
        *(int *)0x7232 = in_DX;
        return 1;
    }
    if (g_1040_7234 == 0) {
        v4 = 0;
        v1 = SWAPMOUSEBUTTON();
        if (v1 == 0) {
            v3 = GetAsyncKeyState((char *)")(%#x)\n", 1);
            if (((v3 & 0x8000) != 0) || (v3 = GetAsyncKeyState((char *)")(%#x)\n", 0x2d), (v3 & 0x8000) != 0) || (v3 = GetAsyncKeyState((char *)")(%#x)\n", 0x20), (v3 & 0x8000) != 0)) {
                v4 = 1;
            }
            v3 = GetAsyncKeyState((char *)")(%#x)\n", 2);
            if (((v3 & 0x8000) != 0) || (v3 = GetAsyncKeyState((char *)")(%#x)\n", 0x2e), (v3 & 0x8000) != 0)) {
                v4 = v4 | 2;
            }
            v5 = 0;
        } else {
            v3 = GetAsyncKeyState((char *)")(%#x)\n", 2);
            if (((v3 & 0x8000) != 0) || (v3 = GetAsyncKeyState((char *)")(%#x)\n", 0x2d), (v3 & 0x8000) != 0) || (v3 = GetAsyncKeyState((char *)")(%#x)\n", 0x20), (v3 & 0x8000) != 0)) {
                v4 = 1;
            }
            v3 = GetAsyncKeyState((char *)")(%#x)\n", 1);
            if (((v3 & 0x8000) != 0) || (v3 = GETASYNCKEYSTATE(), (v3 & 0x8000) != 0)) {
                v4 = v4 | 2;
            }
            v5 = 1;
        }
        SwapMouseButton((char *)")(%#x)\n", v5);
        if (v4 == 0) {
            g_1040_7234 = 0;
            goto LAB_1008_4b53;
        }
    }
    g_1040_7234 = 1;
LAB_1008_4b53:
    if (g_1040_7234 != 0) {
        v4 = 0;
        v1 = SWAPMOUSEBUTTON(0, 0);
        if (v1 == 0) {
            v3 = GetAsyncKeyState((char *)")(%#x)\n", 1);
            if (((v3 & 0x8000) != 0) || (v3 = GetAsyncKeyState((char *)")(%#x)\n", 0x2d), (v3 & 0x8000) != 0) || (v3 = GetAsyncKeyState((char *)")(%#x)\n", 0x20), (v3 & 0x8000) != 0)) {
                v4 = 1;
            }
            v3 = GetAsyncKeyState((char *)")(%#x)\n", 2);
            if (((v3 & 0x8000) != 0) || (v3 = GetAsyncKeyState((char *)")(%#x)\n", 0x2e), (v3 & 0x8000) != 0)) {
                v4 = v4 | 2;
            }
            v5 = 0;
        } else {
            v3 = GetAsyncKeyState((char *)")(%#x)\n", 2);
            if (((v3 & 0x8000) != 0) || (v3 = GetAsyncKeyState((char *)")(%#x)\n", 0x2d), (v3 & 0x8000) != 0) || (v3 = GetAsyncKeyState((char *)")(%#x)\n", 0x20), (v3 & 0x8000) != 0)) {
                v4 = 1;
            }
            v3 = GetAsyncKeyState((char *)")(%#x)\n", 1);
            if (((v3 & 0x8000) != 0) || (v3 = GETASYNCKEYSTATE(), (v3 & 0x8000) != 0)) {
                v4 = v4 | 2;
            }
            v5 = 1;
        }
        SwapMouseButton((char *)")(%#x)\n", v5);
        if (v4 == 0) {
            return 0;
        }
    }
    return 1;
}
