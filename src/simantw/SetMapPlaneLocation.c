// 1:a386 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_SetMapPlaneLocation" is 410 bytes, declared 419
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=81 size=9 slots=6 regs_local=6 regs_eval=0 bytes=254 (patch 0005)
extern int __far CurYardPnt;
extern int __far EditColumns;
extern int __far EditRows;
extern int MapPlane;
extern int OldMapPlane;
extern int __far YMapPnt;
extern int __far hScrollMax;
extern int ribbonBarWnd;
static int g_1048_c0f4;
extern int __far CenterEdit();
extern void __far DrawMap();
extern void __far InvalEuMap();
extern void __far SetMapModeAnt();
extern void __far UpdateEdit();
extern void __far clip_Off();
extern void __far clip_SetWin();
extern int __far win_IsWinOpen();
extern void __far win_MakeGroupUnselected();
extern void __far win_MakeObjSelected();

void __far SetMapPlaneLocation(int a1, int a2, int a3)
{
    int v1;
    int v2;
    int v3;
    char *v4;
    char *l8;
    int l6;
    int l4;

    if (a1 == 0) {
        OldMapPlane = MapPlane;
    } else {
        InvalEuMap(0, 0, *(int __far *)&EditColumns, *(int __far *)&EditRows);
    }
    MapPlane = a1;
    if (a1 == 1) {
        v3 = 0x80;
    } else {
        v3 = 0x40;
    }
    hScrollMax = v3 - EditColumns;
    v2 = g_1048_c0f4;
    if (a1 == 0) {
        v1 = *(int *)0x7a62;
        *(int __far *)&YMapPnt = *(int __far *)&CurYardPnt;
        *(int *)0x78a0 = v1;
    } else {
        v3 = CenterEdit(a2, a3);
        if (v3 != 0) {
            UpdateEdit();
        }
        v3 = win_IsWinOpen(0x100);
        if (v3 != 0) {
            DrawMap();
        }
    }
    SetMapModeAnt(MapPlane);
    l8 = (char *)0x0;
    l6 = 0;
    l4 = 0;
    switch (MapPlane) {
    case 0:
        if (ribbonBarWnd == 0) {
            l6 = 0x105;
        }
        break;
    case 1:
        if (ribbonBarWnd == 0) {
            l4 = 8;
            l6 = 0x106;
        } else {
            l8 = (char *)"indow handle is NULL.\n\r";
        }
        break;
    case 2:
        if (ribbonBarWnd == 0) {
            l4 = 9;
            l6 = 0x107;
        } else {
            l8 = (char *)" window handle is NULL.\n\r";
        }
        break;
    case 3:
        if (ribbonBarWnd == 0) {
            l4 = 10;
            l6 = 0x108;
        } else {
            l8 = (char *)"window handle is NULL.\n\r";
        }
        break;
    }
    if (l4 != 0) {
        clip_SetWin(0);
        win_MakeObjSelected(l4);
        clip_Off();
    }
    if (l8 != (char *)0x0) {
        clip_SetWin(0);
        win_MakeObjSelected(l8);
        clip_Off();
    }
    if (l6 != 0) {
        clip_SetWin(0x100);
        win_MakeObjSelected(l6);
        if (ribbonBarWnd == 0) {
            v4 = (char *)0x100;
        } else {
            v4 = (char *)"Insane";
        }
        win_MakeGroupUnselected(v4, 2);
        clip_Off();
    }
}
