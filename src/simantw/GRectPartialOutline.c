// 2:0cc2 MATCH flags=/AM /G2 /Ox /Gs size=200
// Draws the chosen sides of a rectangle's outline. Parameter and type names are guesses.
struct rect { int left, top, right, bottom; };

extern void __far GBoxFill(int left, int top, int right, int bottom, int color);

void __far GRectPartialOutline(struct rect __far *r, int width, char sides, int color)
{
    if (width && r) {
        if (sides & 2)
            GBoxFill(r->left + width, r->top + width, r->right - width, r->top, color);
        if (sides & 8)
            GBoxFill(r->left + width, r->bottom - width, r->right - width, r->bottom, color);
        if (sides & 1)
            GBoxFill(r->left + width, r->top, r->left, r->bottom, color);
        if (sides & 4)
            GBoxFill(r->right, r->top, r->right - width, r->bottom, color);
    }
}
