// 3:22fa OPEN flags=/AM /G2 /Os /Gs
// OPEN: DIFFERENT size differs: the object's function "_ed_LineTo" is 818 bytes, declared 665
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=250 size=153 slots=68 regs_local=10 regs_eval=26 bytes=526 (patch 0005)
extern int _foreColor;
extern int displayType;
extern int editHeight;
extern int editWidth;
extern int theEditBufPtr;
extern int tileHeight;
extern int tileWidth;
static int g_1048_bf8a;
static int g_1048_1454;
static int g_1048_cad2;
extern void __far PlotLine();
extern void __far PlotMonoLine();

void __far ed_LineTo(int a1, int a2)
{
    int copy_a1 = a1;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    unsigned v10;
    unsigned v11;
    int v12;
    int __far *la;

    v3 = g_1048_bf8a;
    v2 = g_1048_1454;
    v1 = theEditBufPtr;
    if ((displayType & 1) == 0) {
        v10 = (g_1048_cad2 - a2) >> 0xf;
        la = (int __far *)0x8df0;
        v11 = (*(int *)0x8df0 - copy_a1) >> 0xf;
        if ((int)(((g_1048_cad2 - a2) ^ v10) - v10) < (int)(((*(int *)0x8df0 - copy_a1) ^ v11) - v11)) {
            v5 = tileWidth * editWidth * 4 + 0x1f;
            PlotLine(*(int *)0x8df0, g_1048_cad2, copy_a1, a2, _foreColor, theEditBufPtr, g_1048_1454, tileHeight * editHeight, tileWidth * editWidth, ((int)(v5 + ((v5 >> 0xf) & 0x1fU)) >> 5) << 2);
            v6 = tileWidth * editWidth;
            v7 = v6 * 4 + 0x1f;
            v7 = v7 + ((v7 >> 0xf) & 0x1fU);
            v8 = tileHeight * editHeight;
            v4 = a2 + 1;
            v9 = g_1048_cad2 + 1;
            v5 = *la;
            v12 = copy_a1;
        } else {
            v5 = tileWidth * editWidth * 4 + 0x1f;
            PlotLine(*la, g_1048_cad2, copy_a1, a2, _foreColor, theEditBufPtr, g_1048_1454, tileHeight * editHeight, tileWidth * editWidth, ((int)(v5 + ((v5 >> 0xf) & 0x1fU)) >> 5) << 2);
            v6 = tileWidth * editWidth;
            v7 = v6 * 4 + 0x1f;
            v7 = v7 + ((v7 >> 0xf) & 0x1fU);
            v8 = tileHeight * editHeight;
            v5 = *la + 1;
            v9 = g_1048_cad2;
            v12 = copy_a1 + 1;
            v4 = a2;
        }
        PlotLine(v5, v9, v12, v4, _foreColor, v1, v2, v8, v6, (v7 >> 5) << 2);
    } else {
        v10 = (g_1048_cad2 - a2) >> 0xf;
        la = (int __far *)0x8df0;
        v11 = (*(int *)0x8df0 - copy_a1) >> 0xf;
        if ((int)(((g_1048_cad2 - a2) ^ v10) - v10) < (int)(((*(int *)0x8df0 - copy_a1) ^ v11) - v11)) {
            v5 = tileWidth * editWidth + 0x1f;
            PlotMonoLine(*(int *)0x8df0, g_1048_cad2, copy_a1, a2, _foreColor, theEditBufPtr, g_1048_1454, tileHeight * editHeight, tileWidth * editWidth, ((int)(v5 + ((v5 >> 0xf) & 0x1fU)) >> 5) << 2);
            v6 = tileWidth * editWidth;
            v7 = v6 + 0x1f + (((v6 + 0x1f) >> 0xf) & 0x1fU);
            v8 = tileHeight * editHeight;
            v9 = *la;
            v12 = g_1048_cad2 + 1;
            v5 = copy_a1;
            v4 = a2 + 1;
        } else {
            v5 = tileWidth * editWidth + 0x1f;
            PlotMonoLine(*la, g_1048_cad2, copy_a1, a2, _foreColor, theEditBufPtr, g_1048_1454, tileHeight * editHeight, tileWidth * editWidth, ((int)(v5 + ((v5 >> 0xf) & 0x1fU)) >> 5) << 2);
            v6 = tileWidth * editWidth;
            v7 = v6 + 0x1f + (((v6 + 0x1f) >> 0xf) & 0x1fU);
            v8 = tileHeight * editHeight;
            v5 = copy_a1 + 1;
            v9 = *la + 1;
            v12 = g_1048_cad2;
            v4 = a2;
        }
        PlotMonoLine(v9, v12, v5, v4, _foreColor, v1, v2, v8, v6, (v7 >> 5) << 2);
    }
    la = (int __far *)0x8df0;
    *la = copy_a1;
    g_1048_cad2 = a2;
    return;
}
