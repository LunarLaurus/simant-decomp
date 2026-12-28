// 1:a386 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_SetMapPlaneLocation" is 420 bytes, declared 419
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=37 size=1 slots=3 regs_local=2 regs_eval=0 bytes=247 (patch 0005)
extern int __far CurYardPnt;
extern int __far EditColumns;
extern int __far EditRows;
extern int MapPlane;
extern int OldMapPlane;
extern int __far YMapPnt;
extern int __far hScrollMax;
extern int ribbonBarWnd;
static int DAT_1048_c0f4;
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

void SetMapPlaneLocation(int param_1, unsigned short param_2, short param_3)
{
    int local_6;
    int v3;
    int uVar1;
    int uVar2;
    int iVar3;
    char *pcVar4;
    char *local_8;
    int v0;
    int local_4;

    v0 = param_1 == 0;
    if (!v0) {
        InvalEuMap(0, 0, *(int __far *)&EditColumns, *(int __far *)&EditRows);
    } else {
        OldMapPlane = MapPlane;
    }
    MapPlane = param_1;
    if (param_1 == 1) {
        iVar3 = 0x80;
    } else {
        iVar3 = 0x40;
    }
    uVar2 = DAT_1048_c0f4;
    hScrollMax = iVar3 - EditColumns;
    if (param_1 != 0) {
        if ((iVar3 = CenterEdit(param_2, param_3)) != 0) {
            UpdateEdit();
        }
        iVar3 = win_IsWinOpen(0x100);
        if (iVar3 != 0) {
            DrawMap();
        }
    } else {
        uVar1 = *(int *)0x7a62;
        *(int __far *)&YMapPnt = *(int __far *)&CurYardPnt;
        *(int *)0x78a0 = uVar1;
    }
    SetMapModeAnt(MapPlane);
    local_6 = 0;
    local_8 = (char *)0x0;
    local_4 = 0;
    switch (MapPlane) {
    case 3:
        if (ribbonBarWnd == 0) {
            local_4 = 10;
            local_6 = 0x108;
        } else {
            local_8 = (char *)"window handle is NULL.\n\r";
        }
        break;
    case 0:
        if (ribbonBarWnd == 0) {
            local_6 = 0x105;
        }
        break;
    case 1:
        if (ribbonBarWnd == 0) {
            local_4 = 8;
            local_6 = 0x106;
        } else {
            local_8 = (char *)"indow handle is NULL.\n\r";
        }
        break;
    case 2:
        if (ribbonBarWnd != 0) {
            local_8 = (char *)" window handle is NULL.\n\r";
        } else {
            v3 = 9;
            local_6 = 0x107;
        }
        break;
    }
    if (local_4 != 0) {
        clip_SetWin(0);
        win_MakeObjSelected(local_4);
        clip_Off();
    }
    if (local_8 != (char *)0x0) {
        clip_SetWin(0);
        win_MakeObjSelected(local_8);
        clip_Off();
    }
    if (local_6 != 0) {
        clip_SetWin(0x100);
        win_MakeObjSelected(local_6);
        win_MakeGroupUnselected(pcVar4 = ribbonBarWnd == 0 ? (char *)0x100 : (char *)"Insane", 2);
        clip_Off();
    }
}
