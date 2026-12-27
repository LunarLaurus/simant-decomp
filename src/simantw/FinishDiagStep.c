// 7:7676 MATCH flags=/AM /G2 /Ox /Ow /Gs size=215
// Centres the edit window of the map in view on the shared map point.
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

void __far FinishDiagStep(void)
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
