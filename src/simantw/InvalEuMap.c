// 3:004c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 168 bytes in the program, 156 to 166 here: the row index kept beside the tile pointer is not reproduced.
// DISTANCE order=42 size=36 slots=7 regs_local=11 regs_eval=0 bytes=82 (patch 0005)
extern int editWidth, editHeight;

/* The tile cache of the edit window; the name is a guess. */
static int __far *tileCache;

void __far InvalEuMap(int left, int top, int right, int bottom)
{
    int x, y;

    if (left < 0)
        left = 0;
    else if (right > 127)
        right = 127;
    if (top < 0)
        top = 0;
    else if (bottom > 63)
        bottom = 63;
    for (y = top; y <= bottom; y++) {
        for (x = left; x <= right; x++) {
            if (x >= 0 && x < editWidth && y >= 0 && y < editHeight)
                tileCache[editWidth * y + x] = -1;
        }
    }
}
