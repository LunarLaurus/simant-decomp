// 7:6efe OPEN flags=/AM /G2 /Ox /Gs
// OPEN: the released gate says DIFFERENT: "_MapPnt is in segment 9, but this access goes through DS, which holds DGROUP"
// OPEN: (a gate gap, reddington/GAPS.md). The patched gate reads this source SAME, so it is not counted.
// DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=0 bytes=0 (patch 0005)
extern int __far AMapPnt;
extern int __far BMapPnt;
extern int __far EditColumns;
extern int MapPlane;
extern int __far MapPnt;
extern int __far RMapPnt;
extern int __far hScrollMax;
extern void __far DrawEdit();
extern void __far ScrollRight();
extern void __far UpdateEdit();

int __far goStepRight(int a1)
{
    int v2;

    v2 = 0;
    MapPnt = MapPnt + a1;
    if (hScrollMax < MapPnt) {
        MapPnt = hScrollMax;
    } else {
        if (a1 == 1) {
            ScrollRight();
        }
        v2 = 1;
    }
    switch (MapPlane) {
    case 1:
        AMapPnt = EditColumns / 2 + MapPnt;
        break;
    case 2:
        BMapPnt = EditColumns / 2 + MapPnt;
        break;
    case 3:
        RMapPnt = EditColumns / 2 + MapPnt;
        break;
    }
    UpdateEdit();
    DrawEdit();
    return v2;
}
