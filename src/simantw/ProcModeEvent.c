// 1:c07a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_ProcModeEvent" is 940 bytes, declared 769
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=14 size=171 slots=4 regs_local=0 regs_eval=0 bytes=595 (patch 0005)
extern int __far ModeAuto;
extern int __far modeLevels;
extern int modeSet;
extern int __far modeSetLevels;
static int g_1048_c144;
static int __far g_1040_9c76;
static int __far g_1040_9c78;
static int g_1048_bcca;
static int g_1048_15b2;
extern void __far BoundPointToTri();
extern void __far DoWinHelp();
extern void __far DrawControlLevels();
extern void __far GetMousePos();
extern void __far GetTriLatDist();
extern void __far MSClipEnd();
extern void __far MSClipStart();
extern int __far StillDown();
extern void __far UpdateModeWindow();
extern int __far _aFldiv();
extern void __far clip_Off();
extern void __far clip_SetWin();
extern void __far win_GetObjRect();
extern void __far win_MakeGroupInvisible();
extern void __far win_MakeGroupVisible();
extern void __far win_SetGroupSelectedObj();

void __far ProcModeEvent(long a1)
{
    int *v1;
    int *v2;
    int *v3;
    int v4;
    int v5;
    int *v6;
    int v7;
    int v8;
    int v9;
    long v10;
    int v11;
    unsigned l1a;
    int l18;
    int l16;
    int l12;
    int l10;
    unsigned lc;
    int l8;
    int l6;
    int l4;

    clip_SetWin((char *)"s)(%#x)\n");
    v7 = (int)((unsigned long)a1 >> 0x10);
    v5 = (int)a1;
    switch (*(int *)(v5 + 0xc)) {
    case 0x1203:
        DoWinHelp((char *)"inSound: Unable to prepare wave header.\n");
        break;
    case 0x1204:
        if (ModeAuto == 0) {
            *(int __far *)&ModeAuto = 1;
            win_MakeGroupInvisible((char *)"s)(%#x)\n", 4);
        }
        break;
    case 0x1206:
    case 0x1207:
    case 0x1208:
        win_SetGroupSelectedObj((char *)"s)(%#x)\n", 3, (char *)"x)\n");
        v11 = g_1048_c144;
        v4 = modeSet * 6;
        *(int __far *)((char __far *)&modeSetLevels + v4) = modeLevels;
        *(int *)(v4 + -0x79a6) = g_1040_9c76;
        *(int *)(v4 + -0x79a4) = g_1040_9c78;
        modeSet = *(int *)(v5 + 0xc) + -0x1206;
        v5 = modeSet * 6;
        modeLevels = *(int __far *)((char __far *)&modeSetLevels + v5);
        g_1040_9c76 = *(int *)(v5 + -0x79a6);
        g_1040_9c78 = *(int *)(v5 + -0x79a4);
        UpdateModeWindow();
    case 0x1205:
        if (ModeAuto != 0) {
            *(int __far *)&ModeAuto = 0;
            win_MakeGroupVisible((char *)"s)(%#x)\n", 4);
        }
        break;
    case 0x120d:
        win_GetObjRect((char *)"ginSound: Unable to prepare wave header.\n", &l1a);
        lc = l1a;
        l6 = (int)(l16 + l1a) / 2;
        l8 = *(int *)(v5 + 8);
        v4 = *(int *)(v5 + 10);
        if ((v4 < l4) && (l18 <= v4)) {
            v10 = _aFldiv((long)(int)(l1a - l6) * (long)(v4 - l4), l4 - l18, (l4 - l18) >> 0xf);
            if (((long)l8 < (v10 + (int)lc)) || (v10 = _aFldiv((long)(l6 - l16) * (long)(v4 - l18), l18 - l4, (l18 - l4) >> 0xf), (v10 + l6) < (long)l8)) {
                v4 = 0;
            } else {
                v4 = 1;
            }
        } else {
            v4 = 0;
        }
        if (v4 != 0) {
            if (ModeAuto != 0) {
                *(int __far *)&ModeAuto = 0;
                win_SetGroupSelectedObj((char *)"s)(%#x)\n", 3, (char *)"x)\n");
                win_MakeGroupVisible((char *)"s)(%#x)\n", 4);
            }
            l12 = -1;
            clip_SetWin((char *)"s)(%#x)\n");
            do {
                v3 = (int *)(v5 + 8);
                v6 = &l12;
                v4 = 2;
                v8 = 1;
                do {
                    if (v4 == 0) {
                        break;
                    }
                    v4 = v4 + -1;
                    v2 = v3;
                    v3 = v3 + 1;
                    v1 = v6;
                    v6 = v6 + 1;
                    v8 = *v1 == *v2;
                } while (v8);
                v9 = 0;
                if (v8) {
                    v9 = v4 == 0;
                    do {
                        if (v4 == 0) {
                            break;
                        }
                        v4 = v4 + -1;
                        v2 = v3;
                        v3 = (int *)((int)v3 + 1);
                        v1 = v6;
                        v6 = (int *)((int)v6 + 1);
                        v9 = (char)*v1 == (char)*v2;
                    } while (v9);
                }
                if (!v9) {
                    l12 = *(int *)(v5 + 8);
                    l10 = *(int *)(v5 + 10);
                    BoundPointToTri(v5 + 8, v7, &l1a);
                    GetTriLatDist(0x9c74, (char *)"ip track.\n", 0x80f8, (char *)"ip track.\n", v5 + 8, v7);
                    UpdateModeWindow();
                }
                GetMousePos(v5 + 8, v7);
                v11 = g_1048_bcca;
                SCREENTOCLIENT((char *)"Tempo: %lu %#lx\n", v5 + 8, v7);
                v4 = StillDown(v11);
                v11 = g_1048_c144;
            } while (v4 != 0);
            v5 = modeSet * 6;
            *(int __far *)((char __far *)&modeSetLevels + v5) = modeLevels;
            *(int *)(v5 + -0x79a6) = g_1040_9c76;
            *(int *)(v5 + -0x79a4) = g_1040_9c78;
        }
        break;
    case 0x120f:
    case 0x1210:
    case 0x1211:
        g_1048_15b2 = g_1048_15b2 ^ 1;
        MSClipStart(g_1048_bcca);
        DrawControlLevels((char *)"s)(%#x)\n", 0, g_1048_15b2);
        MSClipEnd();
    }
    clip_Off();
}
