// 7:72de OPEN flags=/AM /G2 /Ox /Gs
// One step of the map view diagonally. The names inside are guesses.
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
extern int __far EditRows;
extern int __far vScrollMax;
extern int __far hScrollMax;
extern void __far ScrollDownS(void);
extern void __far ScrollRightS(void);
extern void __far UpdateEdit(void);
extern void __far DrawEdit(void);

int __far goStepSE(int step)
{
    int scrolled = 0;

    MapPnt.y++;
    if (MapPnt.y > vScrollMax) {
        MapPnt.y = vScrollMax;
    } else {
        if (step == 1)
            ScrollDownS();
        scrolled = 1;
    }
    MapPnt.x++;
    if (MapPnt.x > hScrollMax) {
        MapPnt.x = hScrollMax;
    } else {
        if (step == 1)
            ScrollRightS();
        scrolled = 1;
    }
    switch (MapPlane) {
    case 1:
        AMapPnt.x = EditColumns / 2 + MapPnt.x;
        AMapPnt.y = EditRows / 2 + MapPnt.y;
        break;
    case 2:
        BMapPnt.x = EditColumns / 2 + MapPnt.x;
        BMapPnt.y = EditRows / 2 + MapPnt.y;
        break;
    case 3:
        RMapPnt.x = EditColumns / 2 + MapPnt.x;
        RMapPnt.y = EditRows / 2 + MapPnt.y;
        break;
    }
    UpdateEdit();
    DrawEdit();
    return scrolled;
}
