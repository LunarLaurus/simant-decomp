// 7:b69e MATCH flags=/AM /G2 /Ox /Gs size=19
extern void __far GRectOutline(int left, int top, int right);

void __far win_RectOutline(int left, int top, int right)
{
    GRectOutline(left, top, right);
}
