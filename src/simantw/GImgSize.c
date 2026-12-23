// 2:3dd6 MATCH flags=/AM /G2 /Ox /Gs size=35
int __far GImgSize(int left, int top, int right, int bottom)
{
    return ((right - left + 8) / 8) * (bottom - top + 1) + 4;
}
