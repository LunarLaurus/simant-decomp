// 7:e3ae MATCH flags=/AM /G2 /Ox /Oa /Gs size=50
// With /Ox alone the exe's first difference was at byte 8 (the exe loads left straight into cx; the compiler goes
// through ax); /Oa (and /Ow) gives the exe's load, found by a switch sweep. The struct and parameter names are
// guesses.
struct rect {
    int left, top, right, bottom;
};

void __far win_SortRect(struct rect __far *r)
{
    int t;

    t = r->left;
    if (t > r->right) {
        r->left = r->right;
        r->right = t;
    }
    t = r->top;
    if (t > r->bottom) {
        r->top = r->bottom;
        r->bottom = t;
    }
}
