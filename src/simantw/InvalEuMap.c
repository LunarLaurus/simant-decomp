// 3:004c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_InvalEuMap" is 140 bytes, declared 168
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=40 size=28 slots=8 regs_local=8 regs_eval=0 bytes=71 (patch 0005)
extern int editWidth, editHeight;
static int __far *tileCache;

void InvalEuMap(int left, int top, int right, int bottom)
{
    int v0;
    unsigned char x;
    int y;

    if (left < 0) {
        left = 0;
    } else if (right > 127) {
        right = 127;
    }
    if (top < 0) {
        top = 0;
    } else if (bottom > 63) {
        bottom = 63;
    }
    for (y = top; y <= bottom; y++) {
        for (; left <= right; x++) {
            v0 = 0;
            if ((left >= 0) && (left < editWidth) && (y >= v0) && (y < editHeight)) {
                *(x + editWidth * y + tileCache) = -1;
            }
        }
    }
}
