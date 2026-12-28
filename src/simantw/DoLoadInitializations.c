// 3:9dbe OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoLoadInitializations" is 526 bytes, declared 481
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=108 size=45 slots=5 regs_local=4 regs_eval=3 bytes=298 (patch 0005)
extern int __far AMapPnt;
extern int __far AlistT;
extern int __far AlistX;
extern int __far AlistY;
extern int __far BMapPnt;
extern int __far BlistT;
extern int __far BlistX;
extern int __far BlistY;
extern int CTab[];
extern int __far CurGndTileID;
extern int LifeA[];
extern int LifeB[];
extern int LifeR[];
extern int __far ListIndexA;
extern int __far ListIndexB;
extern int __far ListIndexR;
extern int MapPlane;
extern int MeDir;
extern int MeLocX;
extern int MeLocY;
extern int __far MeMode;
extern int MePlane;
extern int MeType;
extern int __far RMapPnt;
extern int __far RlistT;
extern int __far RlistX;
extern int __far RlistY;
extern int __far TERRAINset;
extern int __far YMapPnt;
static int g_1048_c17e;
extern void __far CenterEdit();
extern void __far FullCount();
extern void __far OverlayTileSet();
extern void __far SetDefaultWindPrompt();
extern void __far SetDefaultWindows();
extern void __far SetMyLife();
extern void __far UpdateLayQueenModeDisplay();

void __far DoLoadInitializations(void)
{
    int v1;
    long v2;
    int v3;
    int *v4;
    char *v5;
    int v6;
    int *v7;
    int *v8;

    v2 = g_1048_c17e;
    if (TERRAINset == 1) {
        *(int __far *)&CurGndTileID = 0x3e9;
    } else {
        *(int __far *)&CurGndTileID = 1000;
    }
    OverlayTileSet(0, *(int __far *)&CurGndTileID);
    v7 = (int *)LifeA;
    do {
        v8 = v7;
        for (v6 = 0x20; v6 != 0; v6 = v6 + -1) {
            v4 = v8;
            v8 = v8 + 1;
            *v4 = 0;
        }
        v7 = v7 + 0x20;
    } while (v7 < (int *)LifeB);
    v7 = (int *)LifeB;
    do {
        v8 = v7;
        for (v6 = 0x20; v6 != 0; v6 = v6 + -1) {
            v4 = v8;
            v8 = v8 + 1;
            *v4 = 0;
        }
        v7 = v7 + 0x20;
    } while (v7 < (int *)LifeR);
    v7 = (int *)LifeR;
    do {
        v8 = v7;
        for (v6 = 0x20; v6 != 0; v6 = v6 + -1) {
            v4 = v8;
            v8 = v8 + 1;
            *v4 = 0;
        }
        v7 = v7 + 0x20;
    } while (v7 < (int *)CTab);
    v5 = (char *)".\n";
    for (v6 = ListIndexA; -1 < v6; v6 = v6 + -1) {
        ((unsigned char *)LifeA)[(unsigned)*(unsigned char __far *)((char __far *)&AlistX + v6) * 0x40 + (unsigned)*(unsigned char __far *)((char __far *)&AlistY + v6)] = *(unsigned char __far *)((char __far *)&AlistT + v6);
        v5 = 0;
    }
    v6 = ListIndexB;
    for (; -1 < v6; v6 = v6 + -1) {
        ((unsigned char *)LifeB)[(unsigned)*(unsigned char __far *)((char __far *)&BlistX + v6) * 0x40 + (unsigned)*(unsigned char __far *)((char __far *)&BlistY + v6)] = *(unsigned char __far *)((char __far *)&BlistT + v6);
        v5 = 0;
    }
    v6 = ListIndexR;
    for (; -1 < v6; v6 = v6 + -1) {
        ((unsigned char *)LifeR)[(unsigned)*(unsigned char __far *)((char __far *)&RlistX + v6) * 0x40 + (unsigned)*(unsigned char __far *)((char __far *)&RlistY + v6)] = *(unsigned char __far *)((char __far *)&RlistT + v6);
        v5 = 0;
    }
    if (MeMode == 0) {
        SetMyLife(*(int *)&MePlane, *(int *)&MeLocX, *(int *)&MeLocY, *(int *)&MeType, *(int *)&MeDir, 0xff);
    }
    FullCount();
    v2 = *(int *)&MeLocX;
    v3 = *(int *)&MeLocY;
    v6 = MePlane;
    switch (v6) {
    case 0:
        v1 = *(int *)0xc188;
        *(int __far *)&YMapPnt = v2;
        *(int *)0x78a0 = v3;
        break;
    case 1:
        v1 = *(int *)0xc18a;
        *(int __far *)&AMapPnt = v2;
        *(int *)0x9f2e = v3;
        break;
    case 2:
        v1 = *(int *)0xc18c;
        *(int __far *)&BMapPnt = v2;
        *(int *)0x9fb4 = v3;
        break;
    case 3:
        v1 = *(int *)0xc18e;
        *(int __far *)&RMapPnt = v2;
        *(int *)0x72f8 = v3;
        break;
    }
    SetDefaultWindows();
    if (MePlane == MapPlane) {
        CenterEdit(*(int *)&MeLocX, *(int *)&MeLocY);
    }
    UpdateLayQueenModeDisplay();
    SetDefaultWindPrompt(1);
    return 1;
}
