// 7:b652 MATCH flags=/AM /G2 /Ox /Gs size=35
struct rect {
    int left, top, right, bottom;
};

extern void __far win_GetObjRect(int obj, struct rect __far *r);
extern void __far GRectFill(struct rect __far *r, int pattern);

void __far win_FillObjRect(int obj, int pattern)
{
    struct rect r;

    win_GetObjRect(obj, (struct rect __far *)&r);
    GRectFill((struct rect __far *)&r, pattern);
}
