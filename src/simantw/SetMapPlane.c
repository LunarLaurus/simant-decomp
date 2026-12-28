// 1:a5ca OPEN flags=/AM /G2 /Oxaz /Gs
// The point type and the names inside are guesses.
// OPEN: DIFFERENT size differs: the object's function "_SetMapPlane" is 280 bytes, declared 277
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=3 size=3 slots=0 regs_local=0 regs_eval=0 bytes=151 (patch 0005)
typedef struct { int x; int y; } POINT;
extern int MapPlane;
extern int OldMapPlane;
extern int __far EditColumns;
extern int __far EditRows;
extern int __far hScrollMax;
extern int __far CurEditMode;
extern int __far MapPlane2EditTab[];
extern POINT __far YMapPnt;
extern POINT __far AMapPnt;
extern POINT __far BMapPnt;
extern POINT __far RMapPnt;
extern void __far InvalEuMap(int x, int y, int columns, int rows);
extern void __far SetMapPlaneLocation(int plane, int x, int y);
extern int __far CenterEdit(int x, int y);
extern void __far UpdateEdit(void);
extern int __far win_IsWinOpen(int window);
extern void __far DrawMap(void);
extern void __far SetMapModeAnt(int plane);

void SetMapPlane(int plane)
{
    POINT pnt;

    if (plane) {
        InvalEuMap(0, 0, EditColumns, EditRows);
        MapPlane = plane;
    } else {
        OldMapPlane = MapPlane;
        MapPlane = plane;
    }
    hScrollMax = (plane == 1 ? 0x80 : 0x40) - EditColumns;
    CurEditMode = MapPlane2EditTab[MapPlane];
    switch (MapPlane) {
    case 3:
        pnt = RMapPnt;
        break;
    case 0:
        pnt = YMapPnt;
        break;
    case 1:
        pnt = AMapPnt;
        break;
    case 2:
        pnt = BMapPnt;
        break;
    }
    SetMapPlaneLocation(plane, pnt.x, pnt.y);
    if (MapPlane) {
        if (CenterEdit(pnt.x, pnt.y)) {
            UpdateEdit();
        }
        if (win_IsWinOpen(0x100)) {
            DrawMap();
        }
    }
    SetMapModeAnt(MapPlane);
    UpdateEdit();
}
