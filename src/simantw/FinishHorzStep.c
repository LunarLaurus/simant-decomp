// 7:774e MATCH flags=/AM /G2 /Ox /Gs size=119
struct point {
    int x, y;
};

extern int MapPlane;
extern int __far EditColumns;
extern struct point __far MapPnt;
extern struct point __far AMapPnt;
extern struct point __far BMapPnt;
extern struct point __far RMapPnt;
extern void __far UpdateEdit(void);
extern void __far DrawEdit(void);

/* Keeps the middle of the edit window as the plane's place. */
void __far FinishHorzStep(void)
{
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
}
