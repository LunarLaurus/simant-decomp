// 2:0eb2 MATCH flags=/AM /G2 /Ox /Gs size=43
// The struct and parameter names are guesses.
struct rect {
    int left, top, right, bottom;
};

extern void __far GInvBox(int left, int top, int right, int bottom);

void __far GRectInv(struct rect __far *r)
{
    if (r != 0)
        GInvBox(r->left, r->top, r->right, r->bottom);
}
