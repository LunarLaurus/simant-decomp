// 7:741c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_goStepSW" is 300 bytes, declared 306
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=29 size=6 slots=8 regs_local=0 regs_eval=1 bytes=188 (patch 0005)
struct point { int x; int y; };
extern struct point __far MapPnt;
extern struct point __far AMapPnt;
extern struct point __far BMapPnt;
extern struct point __far RMapPnt;
extern int MapPlane;
extern int __far EditColumns;
extern int __far EditRows;
extern int __far hScrollMax;
extern void __far ScrollUpS(void);
extern void __far ScrollRightS(void);
extern void __far UpdateEdit(void);
extern void __far DrawEdit(void);

int __far goStepSW(int step)
{
    int scrolled = 0;
    int v0;

    if ((v0 = MapPnt.y--) < 0) {
        MapPnt.y = 0;
    } else {
        if (step == 1) {
            ScrollUpS();
        }
        scrolled = 1;
    }
    if (MapPnt.x > hScrollMax) {
        MapPnt.x = hScrollMax;
    } else {
        if (step == 1) {
            ScrollRightS();
        }
        scrolled = 1;
    }
    switch (MapPlane) {
    case 2:
        BMapPnt.x = EditColumns / 2 + MapPnt.x;
        BMapPnt.y = EditRows / 2 + MapPnt.y;
        break;
    case 1:
        AMapPnt.x = EditColumns / 2 + MapPnt.x;
        AMapPnt.y = EditRows / 2 + MapPnt.y;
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
