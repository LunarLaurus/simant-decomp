// 2:0d8a MATCH flags=/AM /G2 /Ox /Gs size=128
extern void __far GInvBox(int left, int top, int right, int bottom);

void __far GInvOutline(int left, int top, int right, int bottom, int width)
{
    if (width) {
        GInvBox(left + width, top + width - 1, right - width - 1, top);
        GInvBox(left + width, bottom - width, right - width - 1, bottom - 1);
        GInvBox(left + width - 1, top, left, bottom - 1);
        GInvBox(right - 1, top, right - width, bottom - 1);
    }
}
