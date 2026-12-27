// 2:0e0a MATCH flags=/AM /G2 /Ox /Gs size=167
extern void __far GInvBox(int left, int top, int right, int bottom);

void __far GRectInvOutline(void __far *area, int width)
{
    int __far *rect = area;
    int left, top, right, bottom;

    if (!rect)
        return;
    left = rect[0];
    top = rect[1];
    right = rect[2];
    bottom = rect[3];
    if (width) {
        GInvBox(left + width, top + width - 1, right - width - 1, top);
        GInvBox(left + width, bottom - width, right - width - 1, bottom - 1);
        GInvBox(left + width - 1, top, left, bottom - 1);
        GInvBox(right - 1, top, right - width, bottom - 1);
    }
}
