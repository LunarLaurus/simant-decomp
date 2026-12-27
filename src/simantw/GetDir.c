// 5:10cc MATCH flags=/AM /G2 /Ox /Gs size=86
/* The compass direction from one cell to another: 1 is up, then clockwise to 8, and 0 for the same cell. */
int __far GetDir(int x1, int y1, int x2, int y2)
{
    int dx = x2 - x1;
    int dy = y2 - y1;

    if (dx == 0) {
        if (dy == 0)
            return 0;
        if (dy < 0)
            return 1;
        return 5;
    } else if (dx > 0) {
        if (dy < 0)
            return 2;
        if (dy == 0)
            return 3;
        return 4;
    } else {
        if (dy > 0)
            return 6;
        if (dy == 0)
            return 7;
        return 8;
    }
}
