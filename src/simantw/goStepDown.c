// 7:7058 MATCH flags=/AM /G2 /Ox /Gs size=181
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
