// 1:c438 MATCH flags=/AM /G2 /Oxaz /Gs size=176
struct point { int x, y; };
struct rect { int left, top, right, bottom; };

/* Moves the point into the triangle that stands on the bottom of the rectangle. */
void __far BoundPointToTri(struct point __far *pt, struct rect __far *r)
{
    int top = r->top;
    int bottom = r->bottom - 1;
    int right = r->right;
    int left = r->left;
    int mid = (right + left) / 2;
    int x = pt->x;
    int y = pt->y;
    int edge;

    if (y > bottom)
        y = bottom;
    else if (y < top)
        y = top;
    edge = (int)((long)(left - mid) * (y - bottom) / (bottom - top)) + left;
    if (edge > x) {
        x = edge;
    } else {
        edge = (int)((long)(mid - right) * (y - top) / (top - bottom)) + mid;
        if (edge < x)
            x = edge;
    }
    pt->x = x;
    pt->y = y;
}
