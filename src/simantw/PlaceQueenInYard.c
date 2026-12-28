// 1:ad12 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_PlaceQueenInYard" is 954 bytes, declared 937
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=165 size=17 slots=59 regs_local=7 regs_eval=7 bytes=686 (patch 0005)
#include "winapi.h"
extern int __far BColoniesStarted;
extern int __far ColonyUpdateFlag;
extern int __far CurGameType;
extern int __far CurYardPnt;
extern int __far LayDownQueenMode;
extern int QueenStorageB;
extern int __far WindPromptStrs;
extern int __far YMapPnt;
extern int __far mapTileRect;
extern int patchRgn;
static int __far g_1040_7a62;
static int __far g_1040_8112;
static int g_1048_1896;
static int g_1048_bcd8;
static int g_1048_c0f4;
extern void __far DrawMap();
extern void __far EditMessage();
extern void __far GetMousePos();
extern void __far InvertPatch();
extern void __far MSClipEnd();
extern void __far MSClipStart();
extern void __far MakeDMap();
extern int __far RestartSimulation();
extern void __far StopSimulation();
extern void __far UpdateYard();
extern void __far myBeginSong();
extern void __far myBeginSound();
extern void __far myDelay();
extern void __far win_FlushEvents();
extern int __far win_GetEvent();
extern int __far win_IsWinInFront();

void __far PlaceQueenInYard(void)
{
    char *v1;
    int v2;
    unsigned v3;
    int v4;
    int v5;
    int v6;
    char *v7;
    char *v8;
    unsigned char l28[8];
    int l20;
    int l1c;
    int l18;
    int l16;
    int l14;
    int l12;
    int l10;
    int le;
    int lc;
    int la;
    int l8;
    int l6;
    int l4;

    lc = -1;
    if (QueenStorageB < 1) {
        myBeginSound(1, 0, 0x7e);
        if (CurGameType == 2) {
            v5 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
            v4 = (int)*(long __far *)&WindPromptStrs;
            v6 = *(int *)(v4 + 0x1e);
            v5 = *(int *)(v4 + 0x1c);
        } else {
            v5 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
            v4 = (int)*(long __far *)&WindPromptStrs;
            v6 = *(int *)(v4 + 0x42);
            v5 = *(int *)(v4 + 0x40);
        }
        EditMessage(v5, v6, 0xb4, 0, 1);
        return;
    }
    if (LayDownQueenMode == 1) {
        LayDownQueenMode = 0;
    }
    l14 = CurYardPnt + 3;
    l16 = g_1040_7a62 + -3;
    l12 = g_1040_7a62 + 3;
    l18 = CurYardPnt + -3;
    if (l18 < 0) {
        l18 = 0;
    } else if (0xb < l18) {
        l18 = 0xb;
    }
    if (l14 < 0) {
        l14 = 0;
    } else if (0xb < l14) {
        l14 = 0xb;
    }
    if (l16 < 0) {
        l16 = 0;
    } else if (0xf < l16) {
        l16 = 0xf;
    }
    if (l12 < 0) {
        l12 = 0;
    } else if (0xf < l12) {
        l12 = 0xf;
    }
    StopSimulation();
    win_FlushEvents();
    do {
        v6 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
        EditMessage(*(int *)((int)*(long __far *)&WindPromptStrs + 0x20), *(int *)((int)*(long __far *)&WindPromptStrs + 0x22), 0xfffe, 0xffff, 1);
        l4 = -1;
        l6 = -1;
        l8 = 0;
        do {
            v4 = win_GetEvent(l28);
            if ((v4 == 0) || (l1c != 0x1902)) {
                GetMousePos(&l10);
                ScreenToClient((char *)"Tempo: %lu %#lx\n", &l10);
            } else {
                l10 = l20;
                l8 = 1;
            }
            v4 = win_IsWinInFront(0x1900);
            if (v4 == 0) {
                EditMessage(0, 0, 0xfffe, 0xffff, 1);
                goto code_r0x1000b0b3;
            }
            v4 = (le - g_1040_8112 - g_1048_1896) / 10;
            v2 = (v4 * 10 - mapTileRect - patchRgn + l10) / 0x1c;
            if ((v2 != l4) || (l6 != v4)) {
                l6 = v4;
                l4 = v2;
                if (lc != -1) {
                    MSClipStart(*(int *)&g_1048_bcd8);
                    InvertPatch(lc, la);
                    MSClipEnd();
                    lc = -1;
                }
                if ((l18 <= v2) && (v2 <= l14) && (l16 <= v4) && (v4 <= l12)) {
                    if ((CurYardPnt != v2) || (*(int *)0x7a62 != v4)) {
                        MSClipStart(*(int *)&g_1048_bcd8);
                        InvertPatch(v2, v4);
                        MSClipEnd();
                        lc = v2;
                        la = v4;
                    }
                    v6 = *(int *)&g_1048_c0f4;
                    YMapPnt = v2;
                    *(int *)0x78a0 = v4;
                }
            }
        } while (l8 == 0);
        if (lc != -1) {
            MSClipStart(*(int *)&g_1048_bcd8);
            InvertPatch(lc, la);
            MSClipEnd();
            lc = -1;
        }
        if ((v2 < l18) || (l14 < v2) || ((v4 < l16) || (l12 < v4))) {
            v6 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
            EditMessage(*(int *)((int)*(long __far *)&WindPromptStrs + 0x28), *(int *)((int)*(long __far *)&WindPromptStrs + 0x2a), 0x78, 0, 1);
            myBeginSound(1, 0, 0x7e);
            v8 = (char *)"Tempo: %lu %#lx\n";
            v7 = (char *)")(%#x)\n";
            v3 = GETASYNCKEYSTATE((char *)"Tempo: %lu %#lx\n", 0x10);
            if ((v3 & 0x8000) != 0) {
                myDelay(0x1e, 0);
            }
        } else {
            myBeginSong(0x2afb, 0x7e);
            QueenStorageB = QueenStorageB + -1;
            v1 = (char *)(v2 * 0x10 + v4 + 0xa4);
            *v1 = *v1 + '\x01';
            BColoniesStarted = BColoniesStarted + 1;
            *(int __far *)&ColonyUpdateFlag = 1;
            MakeDMap(1);
            DrawMap();
            v6 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
            EditMessage(*(int *)((int)*(long __far *)&WindPromptStrs + 0x24), *(int *)((int)*(long __far *)&WindPromptStrs + 0x26), 0x78, 0, 1);
            if (QueenStorageB < 1) {
                break;
            }
            v7 = (char *)"lu %#lx\n";
            v8 = (char *)0xb03d;
            UpdateYard();
        }
        v3 = GETASYNCKEYSTATE(v8, 0x10, v7);
    } while ((v3 & 0x8000) != 0);
code_r0x1000b0b3:
    RestartSimulation();
}
