// 2:3db2 MATCH flags=/AM /G2 /Ox /Gs size=36
int __far GPicSize(int left, int top, int right, int bottom)
{
    return (((right - left + 8) / 8) * (bottom - top + 1) + 1) * 4;
}
