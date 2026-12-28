// 3:1620 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_CenterEdit" is 174 bytes, declared 874
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=278 size=700 slots=13 regs_local=0 regs_eval=3 bytes=129 (patch 0005)
extern int MapPlane;
extern int __far MapPnt;
extern int editHeight;
extern int editWidth;
static int __far g_1040_7d30;

int __far CenterEdit(int a1, int a2)
{
    int v1;

    v1 = FUN_1010_616c(a1 - MapPnt - editWidth / 2, a2 - *(int *)0x7d30 - editHeight / 2);
    if (v1 == 0) {
        return 0;
    }
    if ((MapPlane < 0) || (1 < MapPlane)) {
        v1 = 0x40;
    } else {
        v1 = 0x80;
    }
    if (MapPnt < 0) {
        MapPnt = 0;
    } else if (v1 < (MapPnt + editWidth)) {
        MapPnt = v1 - editWidth;
    }
    if (g_1040_7d30 < 0) {
        g_1040_7d30 = 0;
    } else if (0x40 < (g_1040_7d30 + editHeight)) {
        g_1040_7d30 = 0x40 - editHeight;
    }
    return 1;
}
