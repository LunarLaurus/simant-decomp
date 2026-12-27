// 2:131c MATCH flags=/AM /G2 /Ox /Gs size=130
extern char displayType;
extern int _foreColor;
extern void __far GSetAttrib(int first, int second, int mode);
extern void __far GPatBox(int left, int top, int right, int bottom, int pattern);
extern void __far GBoxFill(int left, int top, int right, int bottom, int color);

struct rect {
    int left, top, right, bottom;
};

/* Fills the rectangle in two colors by a pattern, or flat where the two cannot be told apart. */
void __far GMixedFill(struct rect __far *r, int first, int second)
{
    if (displayType & 1) {
        if ((first ^ second) & 0xf0) {
            GSetAttrib(first, second, 0x20);
            GPatBox(r->left, r->top, r->right, r->bottom, (((_foreColor >> 8) + 0x10) << 8) | 0x20);
        } else if (r)
            GBoxFill(r->left, r->top, r->right, r->bottom, first);
    } else if (first != second) {
            GSetAttrib(first, second, 0x20);
            GPatBox(r->left, r->top, r->right, r->bottom, (((_foreColor >> 8) + 0x10) << 8) | 0x20);
    } else if (r)
            GBoxFill(r->left, r->top, r->right, r->bottom, first);
}
