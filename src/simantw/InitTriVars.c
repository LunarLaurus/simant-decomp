// 1:b324 MATCH flags=/AM /G2 /Ox /Gs size=152
struct rect {
    int left, top, right, bottom;
};

struct point {
    int x, y;
};

extern unsigned __far triWidth;
extern unsigned __far triWidthR;
extern unsigned __far triWidthL;
extern unsigned __far triHeight;
extern long __far leftYSlope;
extern void __far win_GetObjRect(int obj, struct rect __far *r);

void __far InitTriVars(int obj, struct point __far *points)
{
    struct rect r;

    win_GetObjRect(obj, &r);
    triWidth = r.right - r.left;
    triWidthL = triWidthR = triWidth >> 1;
    triHeight = r.bottom - r.top;
    leftYSlope = ((long)triWidthL << 8) / triHeight;
    points[0].x = triWidthL + r.left;
    points[0].y = r.top;
    points[1].y = points[2].y = r.bottom;
    points[1].x = r.left;
    points[2].x = r.right;
}
