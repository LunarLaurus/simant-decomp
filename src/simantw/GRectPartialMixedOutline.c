// 2:13ea MATCH flags=/AM /G2 /Ox /Gs size=291
// Draws the chosen sides of a rectangle's outline in a mix of two colours. Parameter, macro and type names are
// guesses.
struct rect { int left, top, right, bottom; };

extern char displayType;
extern int _foreColor;
extern void __far GSetAttrib(int first, int second, int mode);
extern void __far GPatBox(int left, int top, int right, int bottom, int pattern);
extern void __far GRectPartialOutline(struct rect __far *r, int width, char sides, int color);

#define MIXED ((((_foreColor >> 8) + 0x10) << 8) | 0x20)

void __far GRectPartialMixedOutline(struct rect __far *r, int width, char sides, int color, int other)
{
    if (width) {
        if (other != color && !(displayType & 1)) {
            GSetAttrib(color, other, 0x20);
            if (sides & 2)
                GPatBox(r->left + width, r->top + width, r->right - width, r->top, MIXED);
            if (sides & 8)
                GPatBox(r->left + width, r->bottom - width, r->right - width, r->bottom, MIXED);
            if (sides & 1)
                GPatBox(r->left + width, r->top, r->left, r->bottom, MIXED);
            if (sides & 4)
                GPatBox(r->right, r->top, r->right - width, r->bottom, MIXED);
        } else
            GRectPartialOutline(r, width, sides, color);
    }
}
