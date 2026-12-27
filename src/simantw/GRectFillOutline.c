// 2:0fc6 MATCH flags=/AM /G2 /Ox /Gs size=220
// Fills a rectangle with the background colour and draws its outline. Parameter and type names are guesses.
struct rect { int left, top, right, bottom; };

extern int _foreColor, _backColor;
extern void __far GBoxFill(int left, int top, int right, int bottom, int color);

void __far GRectFillOutline(struct rect __far *r, int width)
{
    int left, top, right, bottom;

    if (r) {
        GBoxFill(r->left, r->top, r->right, r->bottom, _backColor);
        left = r->left;
        top = r->top;
        right = r->right;
        bottom = r->bottom;
        if (width) {
            GBoxFill(left + width, top + width - 1, right - width - 1, top, _foreColor);
            GBoxFill(left + width, bottom - width, right - width - 1, bottom - 1, _foreColor);
            GBoxFill(left + width - 1, top, left, bottom - 1, _foreColor);
            GBoxFill(right - 1, top, right - width, bottom - 1, _foreColor);
        }
    }
}
