// 7:f742 MATCH flags=/AM /G2 /Ox /Gs size=50
// The struct and parameter names are guesses.
struct rect {
    int left, top, right, bottom;
};

struct point {
    int x, y;
};

extern void __far win_GetObjRect(int obj, struct rect __far *r);
extern void __far GetMousePos(struct point __far *p);
extern int __far PointInRect(struct point __far *p, struct rect __far *r);

int __far win_IsCursorInObj(int obj)
{
    struct rect r;
    struct point p;

    win_GetObjRect(obj, (struct rect __far *)&r);
    GetMousePos((struct point __far *)&p);
    return PointInRect((struct point __far *)&p, (struct rect __far *)&r);
}
