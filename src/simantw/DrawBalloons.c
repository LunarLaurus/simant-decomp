// 3:57aa OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_DrawBalloons" is 928 bytes, declared 897
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=272 size=31 slots=137 regs_local=21 regs_eval=13 bytes=748 (patch 0005)
extern int __far CurBalloonCnt;
extern int MapPlane;
extern int __far MapPnt;
extern int displayType;
extern int editHeight;
extern int __far editTileRect;
extern int editWidth;
extern int theEditBufPtr;
extern int tileHeight;
extern int tileWidth;
extern int win_hwnd;
static int g_1048_1454;
static int g_1048_caca;
static int g_1048_bfd0;
static int __far g_1040_7d30;
static int g_1048_1444;
static int g_1048_1442;
extern void __far ConvertMaskBitmap2();
extern void __far CopyMaskBitmap2();
extern void __far CopyMonoMaskBitmap();
extern int __far MakeBalloon();
extern void __far font_SetFont();
extern void __far mem_Free();
extern int __far mem_Lock();
extern void __far mem_Unlock();

void __far DrawBalloons(void)
{
    int v1;
    unsigned v2;
    int v3;
    int v4;
    unsigned v5;
    int v6;
    int v7;
    int v8;
    char *v9;
    int __far *l42;
    int __far *l36;
    int l32;
    int l30;
    int l2e;
    int l2c;
    int l2a;
    int l28;
    int l26;
    int l24;
    int l22;
    int l20;
    int l1e;
    int aiStack_1c[5];
    int l12;
    int l10;
    int le;
    unsigned lc;
    int la;
    int l8;
    int l6;
    int l4;

    l22 = theEditBufPtr;
    l20 = g_1048_1454;
    font_SetFont(2);
    g_1048_caca = 500;
    aiStack_1c[1] = 0;
    l24 = 0;
    l36 = (int __far *)&CurBalloonCnt;
    if (0 < CurBalloonCnt) {
        aiStack_1c[2] = 0;
        aiStack_1c[3] = 0;
        do {
            if ((0 < l24) || (l42 = (int __far *)(((long)g_1048_bfd0 << 16) | (unsigned)(int *)(aiStack_1c[3] + 0x7c24)), (*(int *)(aiStack_1c[3] + 0x7c26) == 0) && (*(int *)(aiStack_1c[3] + 0x7c24) == 0))) {
                break;
            }
            l4 = *(int *)(aiStack_1c[2] + 0x7d68);
            l2a = *(int *)(aiStack_1c[3] + -0x7f2a);
            l28 = *(int *)(aiStack_1c[3] + -0x7f28);
            if ((l4 == MapPlane) && ((MapPnt <= (l2a / (int)tileWidth)) && ((l2a / (int)tileWidth) < (MapPnt + editWidth)) && (g_1040_7d30 <= (l28 / (int)tileHeight + -3))) && ((l28 / (int)tileHeight) < (g_1040_7d30 + editHeight))) {
                v6 = 1;
            } else {
                v6 = 0;
            }
            if (v6 != 0) {
                l24 = l24 + 1;
                l1e = MakeBalloon(*l42, *(int *)(aiStack_1c[3] + 0x7c26), 0);
                *(int *)((int)aiStack_1c + aiStack_1c[2]) = l1e;
                v2 = mem_Lock(l1e);
                l12 = l2a + 4;
                v4 = l28 - (*(int *)(v2 + 10) + 4);
                l2a = l12 - MapPnt * tileWidth;
                v3 = g_1040_7d30 * tileHeight - v4;
                l28 = -v3;
                la = v6;
                if ((displayType & 1) == 0) {
                    if ((*(unsigned char *)(v2 + 2) & 0x80) == 0) {
                        v9 = (char *)"Tempo: %lu %#lx\n";
                        ConvertMaskBitmap2(l22, l20, v2 + 0xc, v6 + (unsigned)(0xfff3 < v2), tileHeight * editHeight, tileWidth * editWidth, *(int *)(v2 + 10), *(int *)(v2 + 8), l2a, tileHeight * editHeight - *(int *)(v2 + 10) + v3);
                    } else {
                        v9 = (char *)0x1030;
                        CopyMaskBitmap2(l22, l20, v2 + 0xc, v6 + (unsigned)(0xfff3 < v2), tileHeight * editHeight, tileWidth * editWidth, *(int *)(v2 + 10), *(int *)(v2 + 8), l2a, tileHeight * editHeight - *(int *)(v2 + 10) + v3);
                    }
                } else {
                    v9 = (char *)"Tempo: %lu %#lx\n";
                    CopyMonoMaskBitmap(l22, l20, v2 + 0xc, v6 + (unsigned)(0xfff3 < v2), tileHeight * editHeight, tileWidth * editWidth, *(int *)(v2 + 10), *(int *)(v2 + 8), l2a, tileHeight * editHeight - *(int *)(v2 + 10) + v3);
                }
                l32 = editTileRect + l2a;
                l30 = *(int *)0x9b0a + l28;
                l2e = l32 + *(int *)(v2 + 8);
                l2c = l30 + *(int *)(v2 + 10);
                INVALIDATERECT(v9, 0, &l32, win_hwnd);
                l26 = 0;
                aiStack_1c[4] = v4 / (int)tileHeight - g_1040_7d30;
                if (-1 < (int)((*(int *)(v2 + 10) + tileHeight - 1) / tileHeight)) {
                    l8 = aiStack_1c[4] * editWidth;
                    v4 = l12 / (int)tileWidth;
                    v5 = (*(int *)(v2 + 8) + tileWidth - 1) / tileWidth;
                    v6 = editHeight * editWidth;
                    v3 = v5 + 1;
                    le = (*(int *)(v2 + 10) + tileHeight - 1) / tileHeight + 1;
                    do {
                        v1 = g_1048_1444;
                        l4 = v4 - MapPnt + l8;
                        l10 = 0;
                        v7 = l4;
                        v8 = v3;
                        if (-1 < (int)v5) {
                            do {
                                if ((-1 < v7) && (v7 < v6)) {
                                    *(int *)(v7 * 2 + g_1048_1442) = 0xffff;
                                }
                                v8 = v8 + -1;
                                v7 = v7 + 1;
                                l6 = v3;
                            } while (v8 != 0);
                        }
                        l8 = l8 + editWidth;
                        le = le + -1;
                        lc = v2;
                    } while (le != 0);
                }
                mem_Unlock(l1e);
                mem_Free(l1e);
            }
            aiStack_1c[2] = aiStack_1c[2] + 2;
            aiStack_1c[3] = aiStack_1c[3] + 4;
            aiStack_1c[1] = aiStack_1c[1] + 1;
        } while (aiStack_1c[1] < *l36);
    }
    font_SetFont(0);
    *l36 = 0;
    return;
}
