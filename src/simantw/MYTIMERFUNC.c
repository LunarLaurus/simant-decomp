// 1:2440 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "MYTIMERFUNC" is 1140 bytes, declared 973
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=424 size=167 slots=65 regs_local=10 regs_eval=11 bytes=684 (patch 0005)
#include "winapi.h"
extern int __far BlackWon;
extern int __far CurGameTool;
extern int __far GamePaused;
extern int __far GameSpeed;
extern int __far IsGameOver;
extern int __far MeMoveMe;
extern int __far SimAntClientFlag;
extern int __far SimAntClientNum;
extern int __far SimAntServerFlag;
extern int activeAppFlag;
extern int editMessage;
extern int hInst;
extern int mainRootWnd;
extern int mapMessage;
extern int mapMessageRemoveTime;
extern int __far ncbHead;
extern int __far ncbTail;
static int g_1048_bcea;
static int g_1048_19a4;
static int g_1048_19a0;
static int g_1048_be82;
static int g_1048_1448;
static int g_1048_be84;
extern int __far ConvColor();
extern void __far DoAntSim();
extern void __far MSClipEnd();
extern void __far MSClipStart();
extern void __far NetworkSend();
extern void __far ProcessPost();
extern void __far SRand1();
extern int __far TickCount();
extern void __far UpdateWindows();
extern void __far UpdateYardMessage();
extern void __far font_SetFont();
extern void __far myServiceSong();
extern void __far sprintf();
extern void __far win_FillObjRect();
extern int __far win_IsWinOpen();
extern void __far win_PrintfAtObj();

void __far __pascal MYTIMERFUNC(void)
{
    unsigned *v1;
    unsigned char v2;
    int v3;
    int v4;
    int v5;
    unsigned v6;
    int v7;
    int v8;
    char *v9;
    long v10;
    int v11;
    int v12;
    unsigned char l1e[18];
    unsigned char lc[8];
    int l4;

    v7 = 0;
    v8 = 0;
    if (mainRootWnd == 0) {
        return;
    }
    v3 = ISICONIC();
    if (v3 == 0) {
        goto LAB_1000_25a6;
    }
    if (GamePaused == 0) {
        if (IsGameOver != 0) {
            if (BlackWon == 0) {
                v3 = LOADICON((char *)")(%#x)\n", 0x316);
                v4 = GETCLASSWORD((char *)")(%#x)\n", 0xfff2);
                if (v3 == v4) {
                    goto LAB_1000_25a6;
                }
                v12 = *(int *)&hInst;
                v11 = 0x31d;
            } else {
                v3 = LOADICON((char *)")(%#x)\n", 0x304);
                v4 = GETCLASSWORD((char *)")(%#x)\n", 0xfff2);
                if (v3 == v4) {
                    goto LAB_1000_25a6;
                }
                v12 = *(int *)&hInst;
                v11 = 0x30d;
            }
            goto LAB_1000_2529;
        }
        SRand1(7);
        sprintf(lc);
        v3 = LoadIcon((char *)"", lc);
        v4 = GETCLASSWORD((char *)")(%#x)\n", 0xfff2);
        if (v3 == v4) {
            goto LAB_1000_25a6;
        }
        v12 = *(int *)&hInst;
        v11 = LOADICON((char *)")(%#x)\n", lc);
        SETCLASSWORD((char *)")(%#x)\n", v11, v12);
        v12 = *(int *)&mainRootWnd;
        v11 = 1;
    } else {
        v3 = LOADICON((char *)")(%#x)\n", 0x2f6);
        v4 = GETCLASSWORD((char *)")(%#x)\n", 0xfff2);
        if (v3 == v4) {
            goto LAB_1000_25a6;
        }
        v12 = *(int *)&hInst;
        v11 = 0x2fd;
LAB_1000_2529:
        v11 = LOADICON((char *)")(%#x)\n", v11);
        SETCLASSWORD((char *)")(%#x)\n", v11, v12);
        v12 = *(int *)&mainRootWnd;
        v11 = 0;
    }
    INVALIDATERECT((char *)")(%#x)\n", v11, 0, 0, v12);
LAB_1000_25a6:
    *(int *)0x2ee = *(int *)0x2ee + 1;
    do {
        v9 = (char *)")(%#x)\n";
        v12 = *(int *)0xbea0;
        v1 = (unsigned *)0x9b2c;
        v6 = *v1;
        *v1 = *v1 + 1;
        *(int *)0x9b2e = *(int *)0x9b2e + (unsigned)(0xfffe < v6);
        if (SimAntClientFlag == 0) {
            if (((GamePaused == 0) || ((MeMoveMe != 0) && (CurGameTool < 10))) && (v3 = *(int *)(GameSpeed * 2 + -0x79ea), (v3 == -1) || ((v3 == 0) || (v3 <= *(int *)0x2ee))) && (*(int *)0x2f4 == 0)) {
                *(int *)0x2f4 = 1;
                *(int *)0x2ee = 0;
                DoAntSim();
                v9 = (char *)"Tempo: %lu %#lx\n";
                myServiceSong();
                *(int *)0x2f4 = 0;
                if (SimAntServerFlag != 0) {
                    NetworkSend();
                }
                if (mainRootWnd != 0) {
                    v9 = (char *)")(%#x)\n";
                    v3 = ISICONIC((char *)"Tempo: %lu %#lx\n", *(int *)&mainRootWnd);
                    if (v3 == 0) {
                        if (activeAppFlag == 0) {
                            v2 = *(unsigned char *)0x2f0 & 7;
                            goto LAB_1000_26c5;
                        }
                        goto code_r0x100026c8;
                    }
                }
                goto LAB_1000_26cc;
            }
        } else if (ncbTail != ncbHead) {
            ProcessPost((int)*(char __far *)&SimAntClientNum);
            v9 = (char *)")(%#x)\n";
            v3 = IsIconic((char *)")(%#x)\n", *(int *)&mainRootWnd);
            if (v3 == 0) {
                if (activeAppFlag == 0) {
                    v2 = *(unsigned char *)0x2f0 & 3;
LAB_1000_26c5:
                    v9 = (char *)")(%#x)\n";
                    if (v2 != 0) {
                        goto LAB_1000_26cc;
                    }
                }
code_r0x100026c8:
                v9 = (char *)")(%#x)\n";
                UpdateWindows();
            }
LAB_1000_26cc:
            v1 = (unsigned *)0x2f0;
            v6 = *v1;
            *v1 = *v1 + 1;
            *(int *)0x2f2 = *(int *)0x2f2 + (unsigned)(0xfffe < v6);
        }
        if (mainRootWnd != 0) {
            v10 = ISICONIC(v9, *(int *)&mainRootWnd);
            v3 = (int)((unsigned long)v10 >> 0x10);
            v9 = (char *)")(%#x)\n";
            if (((int)v10 == 0) && (activeAppFlag != 0)) {
                v4 = win_IsWinOpen((char *)"ver window handle is NULL.\n\r");
                if (v4 != 0) {
                    MSClipStart(*(int *)&g_1048_bcea);
                    v6 = TickCount();
                    if ((v3 < *(int *)&g_1048_19a4) || ((v3 <= *(int *)&g_1048_19a4) && (v6 <= *(unsigned *)&mapMessageRemoveTime))) {
                        if ((g_1048_19a0 == 0) && (mapMessage == 0)) {
                            goto LAB_1000_2784;
                        }
                        font_SetFont(2);
                        win_PrintfAtObj((char *)"ient ERROR: Client window handle is NULL.\n\r", mapMessage, g_1048_19a0);
                        font_SetFont(0);
                    } else {
                        v12 = *(int *)&g_1048_be82;
                        *(int *)&g_1048_1448 = 0;
                        *(int *)&editMessage = 0;
                        v12 = *(int *)&g_1048_be84;
                        *(int *)&g_1048_19a0 = 0;
                        *(int *)&mapMessage = 0;
LAB_1000_2784:
                        v12 = ConvColor(0xc);
                        win_FillObjRect((char *)"ient ERROR: Client window handle is NULL.\n\r", v12);
                    }
                    MSClipEnd();
                }
                UpdateYardMessage();
                v9 = (char *)"lu %#lx\n";
            }
        }
        v5 = PEEKMESSAGE(v9, 3, 0x113, 0x113, 0, l1e);
        v4 = v8;
        v3 = l4;
        while (l4 = v4, v5 != 0) {
            *(int *)0x2ee = *(int *)0x2ee + 1;
            v7 = v7 + 1;
            v5 = PEEKMESSAGE((char *)")(%#x)\n", 3, 0x113, 0x113, 0, l1e);
            v4 = l4;
            v3 = l4;
        }
        v8 = v8 + 1;
        v12 = 0x27e2;
        l4 = v3;
        myServiceSong();
        if ((mainRootWnd == 0) || (((1 < v7) && ((2 < v8) || (2 < v7))) || (v6 = GETASYNCKEYSTATE(v12, 1, (char *)"Tempo: %lu %#lx\n"), (v6 & 1) != 0))) {
            return;
        }
    } while (1);
}
