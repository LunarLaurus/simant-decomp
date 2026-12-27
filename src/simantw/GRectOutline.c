// 2:0ede MATCH flags=/AM /G2 /Oxaz /Gs size=186
struct rect { int left, top, right, bottom; };
extern int _foreColor;
extern void __far GBoxFill(int x1, int y1, int x2, int y2, int color);

/* Draws the frame of a rectangle, this many pixels wide, in the foreground colour. */
void __far GRectOutline(struct rect __far *r, int width)
{
    int left, top, right, bottom;

    if (!r)
        return;
    left = r->left;
    top = r->top;
    right = r->right;
    bottom = r->bottom;
    if (!width)
        return;
    GBoxFill(left + width, top + width - 1, right - width - 1, top, _foreColor);
    GBoxFill(left + width, bottom - width, right - width - 1, bottom - 1, _foreColor);
    GBoxFill(left + width - 1, top, left, bottom - 1, _foreColor);
    GBoxFill(right - 1, top, right - width, bottom - 1, _foreColor);
}
