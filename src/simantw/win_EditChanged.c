// 3:0c62 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_EditChanged" is 528 bytes, declared 458
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=153 size=70 slots=15 regs_local=11 regs_eval=7 bytes=336 (patch 0005)
extern int MapPlane;
extern int __far MapPnt;
extern int __far editBufInvalidFlag;
extern int editHeight;
extern int __far editTileRect;
extern int editWidth;
extern int tileHeight;
extern int tileWidth;
static int g_1048_bf90;
static int g_1048_143e;
static int g_1048_1440;
static int g_1048_1442;
static int g_1048_1444;
static int __far g_1040_7d30;
extern void __far ResetEditScrollRange();
extern int __far mem_Alloc();
extern void __far mem_Free();
extern int __far mem_Lock();
extern void __far mem_Unlock();
extern void __far win_GetObjRect();

void __far win_EditChanged(void)
{
    unsigned char *v1;
    int v2;
    int v3;
    unsigned char *v4;
    int v5;
    unsigned v6;
    int __far *lc;
    int __far *l8;

    win_GetObjRect(4, 0x9b08, (char *)"ip track.\n");
    v3 = g_1048_bf90;
    v2 = (*(int *)0x9b0e - *(int *)0x9b0a + tileHeight + -1) / tileHeight;
    editWidth = (*(int *)0x9b0c - editTileRect + tileWidth + -1) / tileWidth;
    editHeight = v2;
    *(int *)0x9b0c = editWidth * tileWidth + editTileRect;
    *(int *)0x9b0e = v2 * tileHeight + *(int *)0x9b0a;
    l8 = (int __far *)0x8df2;
    if (*(int *)0x8df2 != 0) {
        mem_Unlock(*(int *)0x8df2);
        mem_Free(*l8);
        *l8 = 0;
    }
    lc = (int __far *)0x8df4;
    if (*(int *)0x8df4 != 0) {
        mem_Unlock(*(int *)0x8df4);
        mem_Free(*lc);
        *lc = 0;
    }
    v5 = (int)((unsigned long)((long)editHeight * (long)editWidth) >> 0x10);
    v3 = mem_Alloc((long)editHeight * (long)editWidth, 1, (char *)"editdisptile", (char *)".\n");
    *l8 = v3;
    g_1048_143e = mem_Lock(v3);
    v2 = (int)((long)editHeight * (long)editWidth);
    v6 = (unsigned)(((unsigned long)((long)editHeight * (long)editWidth) >> 0x10) << 1) | (unsigned)(v2 < 0);
    g_1048_1440 = v5;
    v3 = mem_Alloc(v2 << 1, v6, 1, (char *)"editdisplife", (char *)".\n");
    *lc = v3;
    v4 = (unsigned char *)mem_Lock(v3);
    g_1048_1442 = v4;
    g_1048_1444 = v6;
    for (v2 = editHeight * editWidth * 2; v2 != 0; v2 = v2 + -1) {
        v1 = v4;
        v4 = v4 + 1;
        *v1 = 0xff;
    }
    *(int __far *)&editBufInvalidFlag = 0;
    if ((MapPlane < 0) || (1 < MapPlane)) {
        v2 = 0x40;
    } else {
        v2 = 0x80;
    }
    if (MapPnt < 0) {
        MapPnt = 0;
    } else if (v2 < (MapPnt + editWidth)) {
        MapPnt = v2 - editWidth;
    }
    if (g_1040_7d30 < 0) {
        g_1040_7d30 = 0;
    } else if (0x40 < (g_1040_7d30 + editHeight)) {
        g_1040_7d30 = 0x40 - editHeight;
    }
    ResetEditScrollRange();
    return;
}
