// 1:c37c MATCH flags=/AM /G2 /Oxaz /Gs size=188
struct point { int x, y; };
struct rect { int left, top, right, bottom; };

/* Whether the point lies in the triangle that stands on the bottom of the rectangle, its tip at the middle top. */
int __far IsPointInIsoTri(struct point __far *pt, struct rect __far *r)
{
    int top = r->top;
    int bottom = r->bottom;
    int right = r->right;
    int left = r->left;
    int mid = (right + left) / 2;
    int x = pt->x;
    int y = pt->y;

    if (y >= bottom || y < top)
        return 0;
    if ((long)(left - mid) * (y - bottom) / (bottom - top) + left > x)
        return 0;
    if ((long)(mid - right) * (y - top) / (top - bottom) + mid < x)
        return 0;
    return 1;
}
