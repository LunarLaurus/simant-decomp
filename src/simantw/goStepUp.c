// 7:710e MATCH flags=/AM /G2 /Ox /Gs size=163
struct point {
    int x;
    int y;
};

extern struct point __far MapPnt;
extern struct point __far AMapPnt;
extern struct point __far BMapPnt;
extern struct point __far RMapPnt;
extern int MapPlane;
extern int __far EditRows;
extern void __far ScrollUp(void);
extern void __far UpdateEdit(void);
extern void __far DrawEdit(void);

int __far goStepUp(int step)
{
    int scrolled = 0;

    MapPnt.y -= step;
    if (MapPnt.y < 0) {
        MapPnt.y = 0;
    } else {
        if (step == 1)
            ScrollUp();
        scrolled = 1;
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
    return scrolled;
}
