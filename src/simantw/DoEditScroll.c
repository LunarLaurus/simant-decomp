// 3:5c6e OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoEditScroll" is 1096 bytes, declared 1047
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=260 size=49 slots=40 regs_local=19 regs_eval=8 bytes=740 (patch 0005)
#include "winapi.h"
extern int __far LessonTemp;
extern int __far MapPnt;
extern int __far OptionStates;
extern int __far TutLesson;
extern int __far editBufInvalidFlag;
extern int editHeight;
extern int editWidth;
extern int scrollBarFlag;
static int g_1048_bf92;
static int g_1048_143e;
static int g_1048_1440;
static int g_1048_1442;
static int g_1048_1444;
static int __far g_1040_7d30;
static int g_1048_bca8;
extern int __far DoEditScrollLine();
extern void __far DrawMapCursor();
extern void __far EditScrollDownAsm();
extern void __far EditScrollLeftAsm();
extern void __far EditScrollRightAsm();
extern void __far EditScrollUpAsm();
extern void __far EraseMapCursor();
extern void __far MSClipEnd();
extern void __far MSClipStart();
extern void __far UpdateEdit();
extern int __far win_IsWinExposed();
extern int __far win_IsWinInFront();
extern int __far win_IsWinOpen();

void __far DoEditScroll(int a1, int a2, int a3, char *a4)
{
    int copy_a1 = a1;
    int v1;
    unsigned v2;
    char *v3;
    char *v4;
    char *v5;
    char **v6;
    int v7;
    char *l8;
    char *l6;

    v4 = (char *)".\n";
    v2 = 0;
    v6 = &l6;
    v5 = 0;
    GetScrollRange(0, &l8, v6, a2 != 0x114);
    v7 = g_1048_bf92;
    v3 = (char *)"lu %#lx\n";
    switch (a3) {
    case 0:
        if (a2 == 0x114) {
            if (MapPnt <= (int)l6) {
                goto switchD_1010_5ca9_default;
            }
            MapPnt = MapPnt + -1;
            SetScrollPos((char *)"lu %#lx\n", 1, *(int __far *)&MapPnt, 0);
            v1 = win_IsWinInFront(0, copy_a1, copy_a1);
            if ((v1 == 0) || (v1 = win_IsWinExposed(0), v1 == 0)) {
                DoEditScrollLine(0x6c);
                goto switchD_1010_5ca9_default;
            }
            *(int __far *)&editBufInvalidFlag = 1;
            EditScrollLeftAsm(g_1048_143e, g_1048_1440, g_1048_1442, g_1048_1444, editHeight, editWidth);
        } else {
            if (*(int *)0x7d30 <= (int)l6) {
                goto switchD_1010_5ca9_default;
            }
            *(int *)0x7d30 = *(int *)0x7d30 + -1;
            SetScrollPos((char *)"lu %#lx\n", 1, *(int *)0x7d30, 1);
            v1 = win_IsWinInFront(0, copy_a1, copy_a1);
            if ((v1 == 0) || (v1 = win_IsWinExposed(0), v1 == 0)) {
                v7 = 0x75;
                goto code_r0x10105dc9;
            }
            *(int __far *)&editBufInvalidFlag = 1;
            EditScrollUpAsm(g_1048_143e, g_1048_1440, g_1048_1442, g_1048_1444, editHeight, editWidth);
        }
        goto LAB_1010_5d3b;
    case 1:
        if (a2 == 0x114) {
            if ((int)l8 <= MapPnt) {
                goto switchD_1010_5ca9_default;
            }
            MapPnt = MapPnt + 1;
            SetScrollPos((char *)"lu %#lx\n", 1, *(int __far *)&MapPnt, 0);
            v1 = win_IsWinInFront(0, copy_a1, copy_a1);
            if ((v1 == 0) || (v1 = win_IsWinExposed(0), v1 == 0)) {
                v7 = 0x72;
code_r0x10105dc9:
                DoEditScrollLine(v7);
                v2 = 1;
                goto switchD_1010_5ca9_default;
            }
            *(int __far *)&editBufInvalidFlag = 1;
            EditScrollRightAsm(g_1048_143e, g_1048_1440, g_1048_1442, g_1048_1444, editHeight, editWidth);
        } else {
            if ((int)l8 <= *(int *)0x7d30) {
                goto switchD_1010_5ca9_default;
            }
            *(int *)0x7d30 = *(int *)0x7d30 + 1;
            SetScrollPos((char *)"lu %#lx\n", 1, *(int *)0x7d30, 1);
            v1 = win_IsWinInFront(0, copy_a1, copy_a1);
            if ((v1 == 0) || (v1 = win_IsWinExposed(0), v1 == 0)) {
                v7 = 100;
                goto code_r0x10105dc9;
            }
            *(int __far *)&editBufInvalidFlag = 1;
            EditScrollDownAsm(g_1048_143e, g_1048_1440, g_1048_1442, g_1048_1444, editHeight, editWidth);
        }
LAB_1010_5d3b:
        scrollBarFlag = 1;
        v2 = 1;
        goto switchD_1010_5ca9_default;
    case 2:
        l8 = l6;
        if (a2 != 0x114) {
            g_1040_7d30 = g_1040_7d30 + -editHeight;
            if ((int)g_1040_7d30 < (int)l6) {
LAB_1010_5f50:
                g_1040_7d30 = l8;
            }
            goto LAB_1010_601e;
        }
        MapPnt = MapPnt + -editWidth;
        if ((int)MapPnt < (int)l6) {
LAB_1010_5f22:
            MapPnt = l8;
        }
LAB_1010_5f26:
        v6 = (char **)MapPnt;
        break;
    case 3:
        if (a2 == 0x114) {
            MapPnt = MapPnt + editWidth;
            if ((int)l8 < (int)MapPnt) {
                goto LAB_1010_5f22;
            }
            goto LAB_1010_5f26;
        }
        g_1040_7d30 = g_1040_7d30 + editHeight;
        if ((int)l8 < (int)g_1040_7d30) {
            goto LAB_1010_5f50;
        }
        goto LAB_1010_601e;
    case 4:
    case 5:
        v4 = 0;
        if ((OptionStates != 0) || (a3 == 4)) {
            if (a2 == 0x114) {
                v2 = (unsigned)(MapPnt != a4);
                MapPnt = a4;
                if (a3 != 4) {
                    goto switchD_1010_5ca9_default;
                }
                v7 = 0;
            } else {
                v2 = (unsigned)(g_1040_7d30 != a4);
                g_1040_7d30 = a4;
                if (a3 != 4) {
                    goto switchD_1010_5ca9_default;
                }
                v7 = 1;
            }
            SetScrollPos((char *)"lu %#lx\n", 1, a4, v7);
        }
        goto switchD_1010_5ca9_default;
    case 6:
        *(int *)0x7d30 = l6;
        *(int __far *)&MapPnt = l6;
        v3 = (char *)")(%#x)\n";
        SetScrollPos((char *)"lu %#lx\n", 1, l6, 1);
        v6 = (char **)0x0;
        v5 = l6;
        break;
    case 7:
        *(int *)0x7d30 = l8;
        *(int __far *)&MapPnt = l8;
        v3 = (char *)")(%#x)\n";
        SetScrollPos((char *)"lu %#lx\n", 1, l8, 1);
        v6 = (char **)0x0;
LAB_1010_601e:
        v5 = (char *)*(int *)0x7d30;
        break;
    default:
        goto switchD_1010_5ca9_default;
    }
    SetScrollPos(v3, 1, v5, v6);
    v2 = 1;
switchD_1010_5ca9_default:
    if (v2 != 0) {
        UpdateEdit();
        v1 = win_IsWinOpen(0x100);
        if (v1 != 0) {
            MSClipStart(*(int *)&g_1048_bca8);
            EraseMapCursor();
            DrawMapCursor();
            MSClipEnd();
        }
    }
    *(int *)&scrollBarFlag = 0;
    if (TutLesson == 0x32) {
        *(int __far *)&LessonTemp = 1;
    }
}
