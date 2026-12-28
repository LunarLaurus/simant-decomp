// 3:004c OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_InvalEuMap" is 148 bytes, declared 168
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=24 size=20 slots=7 regs_local=4 regs_eval=2 bytes=125 (patch 0005)
extern int editWidth, editHeight;
static int __far *tileCache;

void InvalEuMap(int left, int top, int right, int bottom)
{
    int v0;
    int x;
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
