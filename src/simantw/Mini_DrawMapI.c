// 3:d474 OPEN flags=/AM /G2 /Os /Gs
// OPEN: DIFFERENT size differs: the object's function "_Mini_DrawMapI" is 834 bytes, declared 1961
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=303 size=1127 slots=65 regs_local=7 regs_eval=8 bytes=621 (patch 0005)
extern int MapPlane;
extern int displayType;
extern int __far mapMapBuf;
extern int mapMem;
extern int __far mapOutBuf;
extern int __far miniJust;
extern int __far miniMapRect;
extern int __far miniXSize;
extern int __far miniYSize;
extern int __far multiplier;
static int g_1048_bcce;
extern int __far BitmapImageSize();
extern int __far ConvColor();
extern void __far DoFastBitmap();
extern void __far DoFastMonoBitmap();
extern void __far GBoxFill();
extern void __far MSClipEnd();
extern void __far MSClipStart();
extern void __far Mini_MakeTable();
extern int __far mem_Alloc();
extern void __far mem_Free();
extern int __far mem_Lock();
extern void __far mem_Unlock();
extern void __far win_GetObjRect();

void __far Mini_DrawMapI(void)
{
    int v1;
    int v2;
    unsigned v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int __far *l2c;
    int __far *l28;
    int __far *l24;
    int __far *l20;
    int __far *l1c;

    win_GetObjRect((char *)"yMemUnFormat(done)\n", 0x7ef6, (char *)"ip track.\n");
    l1c = (int __far *)&multiplier;
    *(int __far *)&multiplier = 0x80;
    l20 = (int __far *)&miniJust;
    *(int __far *)&miniJust = 0;
    if (mapMem == 0) {
        v1 = mem_Alloc(0x400, 0, 1, (char *)"Map window image", (char *)".\n");
        *(int __far *)&mapOutBuf = v1;
        v1 = mem_Alloc(0x2000, 0, 1, (char *)"Generated map window", (char *)".\n");
        *(int __far *)&mapMapBuf = v1;
    }
    if (MapPlane < 2) {
        FUN_1010_c854();
    }
    if ((1 < MapPlane) && (MapPlane < 4)) {
        FUN_1010_ca66();
        *l1c = 0x40;
        *l20 = miniXSize << 5;
    }
    v6 = MapPlane;
    if ((1 < MapPlane) && (MapPlane < 4)) {
        MSClipStart(g_1048_bcce);
        v1 = ConvColor(0xf);
        GBoxFill(miniMapRect, *(int *)0x7ef8, *l20 + miniMapRect, *(int *)0x7efc, v1);
        v1 = ConvColor(0xf);
        GBoxFill(*(int *)0x7efa - *l20 + -1, *(int *)0x7ef8, *(int *)0x7efa, *(int *)0x7efc, v1);
        MSClipEnd();
    }
    l24 = (int __far *)&mapMapBuf;
    v2 = mem_Lock(*(int __far *)&mapMapBuf);
    l28 = (int __far *)&mapOutBuf;
    mem_Lock(*(int __far *)&mapOutBuf);
    v9 = *(int *)0x7ef8;
    l2c = (int __far *)&miniYSize;
    v7 = (int)((unsigned long)((long)miniXSize * (long)*l1c) >> 0x10);
    v3 = BitmapImageSize((int)((long)miniXSize * (long)*l1c), miniYSize << 6, (-((displayType & 1) == 0) & 3U) + 1, 1, 0x1a2f, (char *)".\n");
    v7 = v7 + (unsigned)(0xffdf < v3);
    v1 = mem_Alloc(v3 + 0x20, v7);
    v4 = mem_Lock(v1);
    v5 = ((-(unsigned)((displayType & 1) == 0) & 3) + 1) * miniXSize * *l1c + 0x1f;
    v8 = 0;
    do {
        Mini_MakeTable(*l1c * v8 + v2, v6, *l2c * (0x3f - v8) * ((int)(v5 + ((v5 >> 0xf) & 0x1fU)) >> 5) * 4 + v4, v7, v9);
        v9 = v9 + *l2c;
        v8 = v8 + 1;
    } while (v8 < 0x40);
    v6 = *l20;
    MSClipStart(g_1048_bcce);
    if ((displayType & 1) == 0) {
        DoFastBitmap(v6, 0, miniXSize * *l1c, *l2c << 6, v4, v7, 0);
    } else {
        DoFastMonoBitmap(v6, 0, miniXSize * *l1c, *l2c << 6, v4, v7);
    }
    MSClipEnd();
    mem_Unlock(v1);
    mem_Free(v1);
    mem_Unlock(*l28);
    mem_Unlock(*l24);
    if (mapMem == 0) {
        mem_Free(*l28);
        mem_Free(*l24);
    }
    return;
}
