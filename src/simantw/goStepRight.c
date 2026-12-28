// 7:6efe MATCH flags=/AM /G2 /Ox /Gs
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
