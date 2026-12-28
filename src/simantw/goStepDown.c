// 7:7058 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_goStepDown" is 172 bytes, declared 181
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=18 size=9 slots=0 regs_local=3 regs_eval=1 bytes=99 (patch 0005)
struct point { int x; int y; };
extern struct point __far MapPnt;
extern struct point __far AMapPnt;
extern struct point __far BMapPnt;
extern struct point __far RMapPnt;
extern int MapPlane;
extern int __far EditRows;
extern void __far ScrollDown(void);
extern void __far UpdateEdit(void);
extern void __far DrawEdit(void);

int __far goStepDown(int step)
{
    int v0;
    short scrolled = 0;

    MapPnt.x = (v0 = MapPnt.x) - step;
    if (v0 <= -1) {
        MapPnt.x = 0;
    } else {
        if (step == 1) {
            ScrollDown();
        }
        scrolled = 1;
    }
    switch (MapPlane) {
    case 1:
        AMapPnt.x = EditRows / 2 + MapPnt.x;
        break;
    case 2:
        BMapPnt.x = EditRows / 2 + MapPnt.x;
        break;
    case 3:
        RMapPnt.x = EditRows / 2 + MapPnt.x;
        break;
    }
    UpdateEdit();
    DrawEdit();
    return scrolled;
}
