// 7:6fb4 MATCH flags=/AM /G2 /Ox /Gs size=163
struct point {
    int x;
    int y;
};

extern struct point __far MapPnt;
extern struct point __far AMapPnt;
extern struct point __far BMapPnt;
extern struct point __far RMapPnt;
extern int MapPlane;
extern int __far EditColumns;
extern void __far ScrollLeft(void);
extern void __far UpdateEdit(void);
extern void __far DrawEdit(void);

int __far goStepLeft(int step)
{
    int scrolled = 0;

    MapPnt.x -= step;
    if (MapPnt.x < 0) {
        MapPnt.x = 0;
    } else {
        if (step == 1)
            ScrollLeft();
        scrolled = 1;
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
    return scrolled;
}
