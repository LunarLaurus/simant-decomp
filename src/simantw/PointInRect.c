// 2:497a MATCH flags=/AM /G2 /Ox /Gs size=106
struct point {
    int x, y;
};

struct rect {
    int left, top, right, bottom;
};

extern int __far ribbonBarHeight;

/* With the ribbon bar the right and bottom edges are outside the rectangle. */
int __far PointInRect(struct point __far *p, struct rect __far *r)
{
    if (ribbonBarHeight) {
        if (r->right > p->x && r->left <= p->x && r->top <= p->y && p->y < r->bottom)
            return 1;
    } else {
        if (r->right >= p->x && r->left <= p->x && r->top <= p->y && p->y <= r->bottom)
            return 1;
    }
    return 0;
}
