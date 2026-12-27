// 2:0be0 MATCH flags=/AM /G2 /Ox /Gs size=48
struct rect {
    int left, top, right, bottom;
};

extern int _foreColor;
extern void __far GPatBox(int left, int top, int right, int bottom, int pattern);

void __far GRectChecker(struct rect __far *r)
{
    GPatBox(r->left, r->top, r->right, r->bottom, (((_foreColor >> 8) + 0x10) << 8) | 0x20);
}
