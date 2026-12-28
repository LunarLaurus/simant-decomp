// 7:754e OPEN flags=/AM /G2 /Ox /Gs
// A first attempt drafted by reddington-x86gate; names and types are guesses.
// OPEN: DIFFERENT size differs: the object's function "_goStepNW" is 216 bytes, declared 295
// DISTANCE order=30 size=79 slots=2 regs_local=0 regs_eval=0 bytes=132 (patch 0005)
struct point { int x, y; };
extern int MapPlane;
extern int __far EditColumns;
extern int __far EditRows;
extern struct point __far MapPnt;
extern struct point __far AMapPnt;
extern struct point __far BMapPnt;
extern struct point __far RMapPnt;
extern void __far UpdateEdit(void);
extern void __far DrawEdit(void);

void __far goStepNW(void)
{
    switch (MapPlane) {
    case 1:
        AMapPnt.x = MapPnt.x + EditColumns / 2;
        AMapPnt.y = MapPnt.y + EditRows / 2;
        break;
    case 2:
        BMapPnt.x = MapPnt.x + EditColumns / 2;
        BMapPnt.y = MapPnt.y + EditRows / 2;
        break;
    case 3:
        RMapPnt.x = MapPnt.x + EditColumns / 2;
        RMapPnt.y = MapPnt.y + EditRows / 2;
        break;
    }
    UpdateEdit();
    DrawEdit();
}
