// 7:6efe MATCH flags=/AM /G2 /Ox /Gs size=181
#include "winapi.h"
extern POINT __far AMapPnt;
extern POINT __far BMapPnt;
extern int __far EditColumns;
extern int MapPlane;
extern POINT __far MapPnt;
extern POINT __far RMapPnt;
extern int __far hScrollMax;
extern void __far DrawEdit();
extern void __far ScrollRight();
extern void __far UpdateEdit();

int __far goStepRight(int a1)
{
    int v2;

    v2 = 0;
    MapPnt.x = MapPnt.x + a1;
    if (hScrollMax < MapPnt.x) {
        MapPnt.x = hScrollMax;
    } else {
        if (a1 == 1) {
            ScrollRight();
        }
        v2 = 1;
    }
    switch (MapPlane) {
    case 1:
        AMapPnt.x = EditColumns / 2 + MapPnt.x;
        break;
    case 2:
        BMapPnt.x = EditColumns / 2 + MapPnt.x;
        break;
    case 3:
        RMapPnt.x = EditColumns / 2 + MapPnt.x;
        break;
    }
    UpdateEdit();
    DrawEdit();
    return v2;
}
