// 1:c438 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 178 bytes against 176. As in IsPointInIsoTri, the rectangle pointer is loaded in two words here and with les
// in the program, and the bottom edge sits in another place.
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
