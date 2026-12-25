// 2:0f98 MATCH flags=/AM /G2 /Ox /Gs size=46
// The struct and parameter names are guesses.
struct rect {
    int left, top, right, bottom;
};

extern void __far GBoxFill(int left, int top, int right, int bottom, int pattern);

void __far GRectFill(struct rect __far *r, int pattern)
{
    if (r != 0)
        GBoxFill(r->left, r->top, r->right, r->bottom, pattern);
}
