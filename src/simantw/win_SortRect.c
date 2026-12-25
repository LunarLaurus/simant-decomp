// 7:e3ae OPEN flags=/AM /G2 /Ox /Gs size=50
// OPEN: first difference at byte 8: the exe loads left straight into cx (mov cx, es:[bx]; cmp cx, es:[bx+4]) and
// swaps through ax; the compiler loads it into ax, compares memory with ax and copies to cx only for the swap.
// Tried: one temp assigned before each test, two temps, the test written as right < t, a temp assigned inside the
// test, a register temp, and a swap that reads the temp inside the block. The struct and parameter names are guesses.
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
