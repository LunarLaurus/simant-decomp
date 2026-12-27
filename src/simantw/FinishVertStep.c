// 7:77c6 MATCH flags=/AM /G2 /Ox /Gs size=119
struct point {
    int x, y;
};

extern int MapPlane;
extern int __far EditRows;
extern struct point __far MapPnt;
extern struct point __far AMapPnt;
extern struct point __far BMapPnt;
extern struct point __far RMapPnt;
extern void __far UpdateEdit(void);
extern void __far DrawEdit(void);

/* Keeps the middle of the edit window as the plane's place. */
void __far FinishVertStep(void)
{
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
}
