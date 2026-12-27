// 1:cba6 MATCH flags=/AM /G2 /Ox /Ow /Gs size=221
// Places a point inside the triangle of a tri-lateral control. Names are guesses.
struct lat { unsigned a, b, c; };
struct origin { int left, x, y; };

extern unsigned __far triHeight;
extern unsigned __far triWidthL;
extern unsigned __far triWidth;

void __far SetTriLatPoint(struct lat __far *value, struct origin __far *origin, int __far *point)
{
    unsigned a = value->a;
    unsigned side;
    int width;

    point[1] = (unsigned)((0xffffUL - a) * (triHeight - 2) / 0xffffUL) + origin->x;
    side = (unsigned long)a * triWidthL / 0xffffUL;
    width = triWidth - 2 * side;
    if (a != 0xffff && width >= 3)
        point[0] = (int)((long)(width - 3) * value->c / (long)(unsigned)(0xffffU - value->a)) + origin->y + side + 2;
    else
        point[0] = origin->left + 2;
}
