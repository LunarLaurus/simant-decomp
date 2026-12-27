// 5:10cc OPEN flags=/AM /G2 /Ox /Gs
// OPEN: first difference at byte 39: which of the two identical epilogues is shared by a jmp differs.
// DISTANCE order=6 size=0 slots=0 regs_local=0 regs_eval=0 bytes=4 (patch 0005)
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
    }
    if (dx > 0) {
        if (dy < 0)
            return 2;
        return dy == 0 ? 3 : 4;
    }
    if (dy > 0)
        return 6;
    return dy == 0 ? 7 : 8;
}
