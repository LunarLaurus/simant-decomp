// 1:c37c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 196 bytes against 188. The program loads the rectangle pointer with les and keeps top in a register; this
// loads the two words apart and enregisters the bottom too. Declaration orders, a copied struct and uncached fields
// did not move it.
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

    if (y < bottom && y >= top
        && (long)(left - mid) * (y - bottom) / (bottom - top) + left <= x
        && (long)(mid - right) * (y - top) / (top - bottom) + mid >= x)
        return 1;
    return 0;
}
