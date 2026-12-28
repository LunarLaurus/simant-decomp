// 7:7058 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: the released gate says DIFFERENT: "_MapPnt is in segment 9, but this access goes through DS, which holds DGROUP"
// OPEN: (a gate gap, reddington/GAPS.md). The patched gate reads this source SAME 181 bytes, so it is not counted.
// DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=0 bytes=0 (patch 0005)
struct point { int x, y; };   /* a guess */
extern struct point __far AMapPnt;
extern struct point __far BMapPnt;
extern int __far EditRows;
extern int MapPlane;
extern struct point __far MapPnt;
extern struct point __far RMapPnt;
extern int __far vScrollMax;
extern void __far DrawEdit();
extern void __far ScrollDown();
extern void __far UpdateEdit();

int __far goStepDown(int a1)
{
    int v2;

    v2 = 0;
    MapPnt.y = MapPnt.y + a1;
    if (vScrollMax < MapPnt.y) {
        MapPnt.y = vScrollMax;
    } else {
        if (a1 == 1) {
            ScrollDown();
        }
        v2 = 1;
    }
    switch (MapPlane) {
    case 1:
        AMapPnt.y = EditRows / 2 + MapPnt.y;
        break;
    case 2:
        BMapPnt.y = EditRows / 2 + MapPnt.y;
        break;
    case 3:
        RMapPnt.y = EditRows / 2 + MapPnt.y;
        break;
    }
    UpdateEdit();
    DrawEdit();
    return v2;
}
