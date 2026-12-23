// 5:56ba MATCH flags=/AM /G2 /Ox /Gs size=31
int __far SGetDis(int x1, int y1, int x2, int y2)
{
    int dx, dy;

    dy = y2 - y1;
    dx = x2 - x1;
    if (dx < 0)
        dx = -dx;
    if (dy < 0)
        dy = -dy;
    return dy + dx;
}
